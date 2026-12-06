// Address: 0x16cb140 | Name: _ZN3RBX6Solver7Kernels3addEPNS0_6VecVPDEPKS2_m
void __fastcall RBX::Solver::Kernels::add(RBX::Solver::VecVPD_0 *_dst, const RBX::Solver::VecVPD_0 *_src, size_t size)
{
  size_t v3; // r8
  __int64 v4; // rcx
  size_t v5; // rdx
  __int64 v6; // rax
  __m128d v7; // xmm1

  if ( size )
  {
    v3 = size & 1;
    if ( size == 1 )
    {
      v4 = 0;
LABEL_7:
      _dst[v4].v = _mm_add_pd(_dst[v4].v, _src[v4].v);
      return;
    }
    v5 = size - v3;
    v4 = 0;
    v6 = 1;
    do
    {
      v7 = (__m128d)_dst[v6];
      _dst[v6 - 1].v = _mm_add_pd(_dst[v6 - 1].v, _src[v6 - 1].v);
      _dst[v6].v = _mm_add_pd(v7, _src[v6].v);
      v4 += 2;
      v6 += 2;
    }
    while ( v5 != v4 );
    if ( v3 )
      goto LABEL_7;
  }
}


// Address: 0x16cb1c0 | Name: _ZN3RBX6Solver7Kernels3addERNS_9ArrayBaseINS0_6VecVPDEEERKS4_
void __fastcall RBX::Solver::Kernels::add(
        RBX::ArrayBase<RBX::Solver::VecVPD> *_dst,
        const RBX::ArrayBase<RBX::Solver::VecVPD> *_src)
{
  RBX::Solver::VecVPD_0 *mData; // rax
  RBX::Solver::VecVPD_0 *v3; // rcx
  __int64 v4; // rdx
  size_t v5; // rsi

  if ( _dst->mSize )
  {
    mData = _dst->mData;
    v3 = _src->mData;
    v4 = 0;
    v5 = 0;
    do
    {
      mData[v4].v = _mm_add_pd(mData[v4].v, v3[v4].v);
      ++v5;
      ++v4;
    }
    while ( v5 < _dst->mSize );
  }
}


// Address: 0x16cb200 | Name: _ZN3RBX6Solver7Kernels11unrollPairsERNS_12ArrayDynamicINS0_15BodyPairIndicesEEERKNS_9ArrayBaseIS3_EERKNS6_IhEEm
void __fastcall RBX::Solver::Kernels::unrollPairs(
        RBX::ArrayDynamic<RBX::Solver::BodyPairIndices>_0 *_unrolledPairs,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairs,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        size_t _totalDimension)
{
  RBX::Solver::BodyPairIndices *Aligned; // rax
  RBX::Solver::BodyPairIndices *v7; // r13
  size_t mSize; // rax
  unsigned __int8 *mData; // rcx
  size_t i; // r13
  size_t v11; // rax
  unsigned __int8 v12; // bp
  RBX::Solver::BodyPairIndices *v13; // r14
  __int64 v14; // rdi
  size_t v15; // r15
  RBX::Solver::BodyPairIndices *v16; // rax
  RBX::Solver::BodyPairIndices *v17; // rbx
  const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *v18; // [rsp+8h] [rbp-40h]
  const RBX::ArrayBase<unsigned char> *v19; // [rsp+10h] [rbp-38h]

  v19 = _dimensions;
  v18 = _pairs;
  if ( _unrolledPairs->mCapacity < _totalDimension )
  {
    if ( 8 * _totalDimension )
    {
      Aligned = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(
                                                  8 * _totalDimension,
                                                  _unrolledPairs->mAlignment);
      v7 = Aligned;
      _dimensions = v19;
      if ( Aligned )
      {
        memcpy(Aligned, _unrolledPairs->mData, 8 * _unrolledPairs->mSize);
        if ( _unrolledPairs->mCapacity )
          RBX::Memory::deallocateAligned(_unrolledPairs->mData);
        _unrolledPairs->mData = v7;
        _unrolledPairs->mCapacity = _totalDimension;
        _dimensions = v19;
      }
    }
  }
  mSize = _dimensions->mSize;
  if ( mSize )
  {
    mData = _dimensions->mData;
    for ( i = 0; i < mSize; ++i )
    {
      if ( mData[i] )
      {
        v11 = _unrolledPairs->mSize;
        v12 = 0;
        do
        {
          v13 = _pairs->mData;
          if ( _unrolledPairs->mCapacity == v11 )
          {
            v14 = 2 * v11;
            if ( !v11 )
              v14 = 2;
            do
            {
              v15 = v14;
              v14 *= 2;
            }
            while ( v15 < v11 + 1 );
            if ( v11 < v15 )
            {
              if ( 8 * v15 )
              {
                v16 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v15, _unrolledPairs->mAlignment);
                v17 = v16;
                _dimensions = v19;
                _pairs = v18;
                if ( v16 )
                {
                  memcpy(v16, _unrolledPairs->mData, 8 * _unrolledPairs->mSize);
                  if ( _unrolledPairs->mCapacity )
                    RBX::Memory::deallocateAligned(_unrolledPairs->mData);
                  _unrolledPairs->mData = v17;
                  _unrolledPairs->mCapacity = v15;
                  _dimensions = v19;
                  _pairs = v18;
                }
              }
            }
          }
          _unrolledPairs->mData[_unrolledPairs->mSize] = v13[i];
          v11 = _unrolledPairs->mSize + 1;
          _unrolledPairs->mSize = v11;
          ++v12;
          mData = _dimensions->mData;
        }
        while ( v12 < _dimensions->mData[i] );
        mSize = _dimensions->mSize;
      }
    }
  }
}


// Address: 0x16cb3e0 | Name: _ZN3RBX6Solver7Kernels13packJacobiansERNS_12ArrayDynamicINS0_28ConstraintJacobianPairPackedEEERKNS_9ArrayBaseINS0_22ConstraintJacobianPairEEE
void __fastcall RBX::Solver::Kernels::packJacobians(
        RBX::ArrayDynamic<RBX::Solver::ConstraintJacobianPairPacked> *_jacobiansPacked,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPair> *_jacobians)
{
  size_t mSize; // r12
  size_t mCapacity; // rax
  RBX::Solver::ConstraintJacobianPairPacked *Aligned; // r15
  size_t v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  RBX::Solver::ConstraintJacobianPairPacked *mData; // rsi
  RBX::Solver::ConstraintJacobianPair *v11; // rdi

  mSize = _jacobians->mSize;
  if ( _jacobiansPacked->mSize < mSize )
  {
    mCapacity = _jacobiansPacked->mCapacity;
    if ( mCapacity < mSize )
    {
      if ( 96 * mSize )
      {
        Aligned = (RBX::Solver::ConstraintJacobianPairPacked *)RBX::Memory::allocateAligned(
                                                                 96 * mSize,
                                                                 _jacobiansPacked->mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, _jacobiansPacked->mData, 96 * _jacobiansPacked->mSize);
          if ( _jacobiansPacked->mCapacity )
            RBX::Memory::deallocateAligned(_jacobiansPacked->mData);
          _jacobiansPacked->mData = Aligned;
          _jacobiansPacked->mCapacity = mSize;
          goto LABEL_10;
        }
        mCapacity = _jacobiansPacked->mCapacity;
      }
      if ( mCapacity < mSize )
        goto LABEL_11;
    }
  }
LABEL_10:
  _jacobiansPacked->mSize = mSize;
LABEL_11:
  if ( _jacobians->mSize )
  {
    v7 = 0;
    v8 = 48;
    v9 = 80;
    do
    {
      mData = _jacobiansPacked->mData;
      v11 = _jacobians->mData;
      *(__m128 *)&mData->a.gap0[v9 - 80] = _mm_shuffle_ps(
                                             *(__m128 *)((char *)&_jacobians->mData->a.linV4 + v8 - 48),
                                             *(__m128 *)((char *)&_jacobians->mData->a.linV4 + v8 - 32),
                                             0);
      *(__m128 *)&mData->a.gap0[v9 - 64] = _mm_shuffle_ps(
                                             *(__m128 *)((char *)&v11->a.linV4 + v8 - 48),
                                             *(__m128 *)((char *)&v11->a.linV4 + v8 - 32),
                                             85);
      *(__m128 *)&mData->a.gap0[v9 - 48] = _mm_shuffle_ps(
                                             *(__m128 *)((char *)&v11->a.linV4 + v8 - 48),
                                             *(__m128 *)((char *)&v11->a.linV4 + v8 - 32),
                                             170);
      *(__m128 *)&mData->a.gap0[v9 - 32] = _mm_shuffle_ps(
                                             *(__m128 *)((char *)&v11->a.linV4 + v8 - 16),
                                             *(__m128 *)((char *)&v11->a.linV4 + v8),
                                             0);
      *(__m128 *)&mData->a.gap0[v9 - 16] = _mm_shuffle_ps(
                                             *(__m128 *)((char *)&v11->a.linV4 + v8 - 16),
                                             *(__m128 *)((char *)&v11->a.linV4 + v8),
                                             85);
      *(__m128 *)&mData->a.gap0[v9] = _mm_shuffle_ps(
                                        *(__m128 *)((char *)&v11->a.linV4 + v8 - 16),
                                        *(__m128 *)((char *)&v11->a.linV4 + v8),
                                        170);
      ++v7;
      v8 += 64;
      v9 += 96;
    }
    while ( v7 < _jacobians->mSize );
  }
}


// Address: 0x16cb510 | Name: _ZN3RBX6Solver7Kernels22computeEffectiveMassesERNS_12ArrayDynamicINS0_23EffectiveMassPairPackedEEERKNS_9ArrayBaseINS0_28ConstraintJacobianPairPackedEEERKNS6_INS0_15BodyPairIndicesEEERKNS6_INS0_25SolverBodyMassAndInertia2EEE
void __fastcall RBX::Solver::Kernels::computeEffectiveMasses(
        RBX::ArrayDynamic<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_jacobians,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairsUnrolled,
        const RBX::ArrayBase<RBX::Solver::SolverBodyMassAndInertia2> *_massAndInertia)
{
  size_t mSize; // r13
  size_t mCapacity; // rax
  RBX::Solver::EffectiveMassPairPacked *Aligned; // rbp
  RBX::Solver::EffectiveMassPairPacked *mData; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v10; // rcx
  RBX::Solver::BodyPairIndices *v11; // rdx
  RBX::Solver::SolverBodyMassAndInertia2 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 first; // rbp
  __int64 second; // rbp

  mSize = _jacobians->mSize;
  if ( _effectiveMasses->mSize < mSize )
  {
    mCapacity = _effectiveMasses->mCapacity;
    if ( mCapacity < mSize )
    {
      if ( 96 * mSize )
      {
        Aligned = (RBX::Solver::EffectiveMassPairPacked *)RBX::Memory::allocateAligned(
                                                            96 * mSize,
                                                            _effectiveMasses->mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, _effectiveMasses->mData, 96 * _effectiveMasses->mSize);
          if ( _effectiveMasses->mCapacity )
            RBX::Memory::deallocateAligned(_effectiveMasses->mData);
          _effectiveMasses->mData = Aligned;
          _effectiveMasses->mCapacity = mSize;
          goto LABEL_10;
        }
        mCapacity = _effectiveMasses->mCapacity;
      }
      if ( mCapacity < mSize )
        goto LABEL_11;
    }
  }
LABEL_10:
  _effectiveMasses->mSize = mSize;
LABEL_11:
  if ( mSize )
  {
    mData = _effectiveMasses->mData;
    v10 = _jacobians->mData;
    v11 = _pairsUnrolled->mData;
    v12 = _massAndInertia->mData;
    v13 = 0;
    v14 = 10;
    do
    {
      first = v11[v13].first;
      *(__m128 *)&mData->a.gap0[8 * v14 - 80] = _mm_add_ps(
                                                  _mm_mul_ps(
                                                    *(__m128 *)&v10->a.gap0[8 * v14 - 48],
                                                    *(__m128 *)&v12[first].Ixz0),
                                                  _mm_add_ps(
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 64],
                                                      *(__m128 *)&v12[first].Ixy0),
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 80],
                                                      (__m128)v12[first].Ixx)));
      *(__m128 *)&mData->a.gap0[8 * v14 - 64] = _mm_add_ps(
                                                  _mm_mul_ps(
                                                    *(__m128 *)&v10->a.gap0[8 * v14 - 48],
                                                    *(__m128 *)&v12[first].Iyz0),
                                                  _mm_add_ps(
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 64],
                                                      *(__m128 *)&v12[first].Iyy0),
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 80],
                                                      *(__m128 *)&v12[first].Ixy0)));
      *(__m128 *)&mData->a.gap0[8 * v14 - 48] = _mm_add_ps(
                                                  _mm_mul_ps(
                                                    *(__m128 *)&v10->a.gap0[8 * v14 - 48],
                                                    *(__m128 *)&v12[first].Izz0),
                                                  _mm_add_ps(
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 64],
                                                      *(__m128 *)&v12[first].Iyz0),
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 80],
                                                      *(__m128 *)&v12[first].Ixz0)));
      second = v11[v13].second;
      *(__m128 *)&mData->a.gap0[8 * v14 - 32] = _mm_add_ps(
                                                  _mm_mul_ps(
                                                    *(__m128 *)&v10->a.gap0[8 * v14],
                                                    *(__m128 *)&v12[second].Ixz0),
                                                  _mm_add_ps(
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 16],
                                                      *(__m128 *)&v12[second].Ixy0),
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 32],
                                                      (__m128)v12[second].Ixx)));
      *(__m128 *)&mData->a.gap0[8 * v14 - 16] = _mm_add_ps(
                                                  _mm_mul_ps(
                                                    *(__m128 *)&v10->a.gap0[8 * v14],
                                                    *(__m128 *)&v12[second].Iyz0),
                                                  _mm_add_ps(
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 16],
                                                      *(__m128 *)&v12[second].Iyy0),
                                                    _mm_mul_ps(
                                                      *(__m128 *)&v10->a.gap0[8 * v14 - 32],
                                                      *(__m128 *)&v12[second].Ixy0)));
      *(__m128 *)&mData->a.gap0[8 * v14] = _mm_add_ps(
                                             _mm_mul_ps(*(__m128 *)&v10->a.gap0[8 * v14], *(__m128 *)&v12[second].Izz0),
                                             _mm_add_ps(
                                               _mm_mul_ps(
                                                 *(__m128 *)&v10->a.gap0[8 * v14 - 16],
                                                 *(__m128 *)&v12[second].Iyz0),
                                               _mm_mul_ps(
                                                 *(__m128 *)&v10->a.gap0[8 * v14 - 32],
                                                 *(__m128 *)&v12[second].Ixz0)));
      ++v13;
      v14 += 12;
    }
    while ( mSize != v13 );
  }
}


// Address: 0x16cb7a0 | Name: _ZN3RBX6Solver7Kernels15computeStiffnesERNS_12ArrayDynamicINS0_6VecVPDEEERKNS_9ArrayBaseINS0_5VecVPEEERKNS6_IhEERKS7_mm
void __fastcall RBX::Solver::Kernels::computeStiffnes(
        RBX::ArrayDynamic<RBX::Solver::VecVPD>_0 *_stiffness,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_compliance,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::Solver::VecVP *_minCompliance,
        size_t _constraintCount,
        size_t _totalDimension)
{
  size_t mCapacity; // rax
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v14; // r8
  RBX::Solver::VecVPD_0 *mData; // rsi
  size_t mSize; // rdx
  unsigned __int8 *v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  __m128d v20; // xmm1
  unsigned int v21; // esi
  size_t v22; // rax
  __int64 v23; // rcx
  size_t v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rax
  RBX::Solver::VecVPD_0 *v28; // [rsp+0h] [rbp-38h]

  if ( _stiffness->mSize < _totalDimension )
  {
    mCapacity = _stiffness->mCapacity;
    if ( mCapacity < _totalDimension )
    {
      if ( 16 * _totalDimension )
      {
        Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * _totalDimension, _stiffness->mAlignment);
        v14 = Aligned;
        if ( Aligned )
        {
          mData = _stiffness->mData;
          mSize = _stiffness->mSize;
          v28 = Aligned;
          if ( _stiffness->mNoInit )
          {
            memcpy(Aligned, mData, 16 * mSize);
            v14 = v28;
          }
          else if ( mSize )
          {
            v22 = _stiffness->mSize & 3;
            if ( mSize - 1 >= 3 )
            {
              v24 = mSize - v22;
              v23 = 0;
              v25 = 3;
              do
              {
                v14[v25 - 3] = mData[v25 - 3];
                v14[v25 - 2] = mData[v25 - 2];
                v14[v25 - 1] = mData[v25 - 1];
                v14[v25] = mData[v25];
                v23 += 4;
                v25 += 4;
              }
              while ( v24 != v23 );
              if ( !v22 )
                goto LABEL_7;
            }
            else
            {
              v23 = 0;
              if ( (mSize & 3) == 0 )
                goto LABEL_7;
            }
            v26 = v23;
            v27 = -(__int64)v22;
            do
            {
              v14[v26] = mData[v26];
              ++v26;
              ++v27;
            }
            while ( v27 );
          }
LABEL_7:
          if ( _stiffness->mCapacity )
          {
            RBX::Memory::deallocateAligned(_stiffness->mData);
            v14 = v28;
          }
          _stiffness->mData = v14;
          _stiffness->mCapacity = _totalDimension;
          goto LABEL_12;
        }
        mCapacity = _stiffness->mCapacity;
      }
      if ( mCapacity < _totalDimension )
        goto LABEL_13;
    }
  }
LABEL_12:
  _stiffness->mSize = _totalDimension;
LABEL_13:
  if ( _constraintCount )
  {
    v17 = _dimensions->mData;
    v18 = 0;
    v19 = 0;
    do
    {
      if ( v17[v18] )
      {
        v20 = _mm_cvtps_pd(
                _mm_div_ps(
                  *(__m128 *)&stru_3E5440.x,
                  _mm_add_ps(
                    _mm_max_ps((__m128)(unsigned __int64)_compliance->mData[v18], (__m128)*(_QWORD *)_minCompliance),
                    *(__m128 *)&stru_3E5440.x)));
        v21 = 0;
        do
        {
          _stiffness->mData[v19 + v21++].v = v20;
          v17 = _dimensions->mData;
        }
        while ( v21 < _dimensions->mData[v18] );
        v19 += v21;
      }
      ++v18;
    }
    while ( v18 != _constraintCount );
  }
}


// Address: 0x16cb970 | Name: _ZN3RBX6Solver7Kernels27applyDiagonalPreconditionerERNS_12ArrayDynamicINS0_22PGSConstraintVariablesEEERNS2_INS0_28ConstraintJacobianPairPackedEEERKNS_9ArrayBaseINS0_5VecVPEEERKNS9_IS6_EERKNS9_INS0_23EffectiveMassPairPackedEEE
void __fastcall RBX::Solver::Kernels::applyDiagonalPreconditioner(
        RBX::ArrayDynamic<RBX::Solver::PGSConstraintVariables> *_vars,
        RBX::ArrayDynamic<RBX::Solver::ConstraintJacobianPairPacked> *_preJacobians,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_sor,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_jacobians,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses)
{
  size_t mSize; // r14
  size_t mCapacity; // rax
  RBX::Solver::ConstraintJacobianPairPacked *Aligned; // rax
  RBX::Solver::ConstraintJacobianPairPacked *mData; // rcx
  RBX::Solver::VecVP *v13; // rdx
  RBX::Solver::ConstraintJacobianPairPacked *v14; // rsi
  RBX::Solver::EffectiveMassPairPacked *v15; // rdi
  RBX::Solver::VecVPD_0 *p_reaction; // rax
  __int64 v17; // rbx
  __int64 v18; // rbp
  __m128 v19; // xmm13
  __m128 v20; // xmm14
  __m128 v21; // xmm7
  __m128 v22; // xmm12
  __m128 v23; // xmm0
  __m128 v24; // xmm3
  __m128 v25; // xmm4
  __m128 v26; // xmm1
  __m128 v27; // xmm2
  __m128 v28; // xmm5
  __m128 v29; // xmm4
  __m128 v30; // xmm6
  __m128 v31; // xmm2
  __m128 pos_low; // xmm4
  __m128 v33; // xmm1
  RBX::Solver::ConstraintJacobianPairPacked *v34; // [rsp+0h] [rbp-38h]

  mSize = _vars->mSize;
  if ( _preJacobians->mSize < mSize )
  {
    mCapacity = _preJacobians->mCapacity;
    if ( mCapacity < mSize )
    {
      if ( 96 * mSize )
      {
        Aligned = (RBX::Solver::ConstraintJacobianPairPacked *)RBX::Memory::allocateAligned(
                                                                 96 * mSize,
                                                                 _preJacobians->mAlignment);
        if ( Aligned )
        {
          v34 = Aligned;
          memcpy(Aligned, _preJacobians->mData, 96 * _preJacobians->mSize);
          if ( _preJacobians->mCapacity )
            RBX::Memory::deallocateAligned(_preJacobians->mData);
          _preJacobians->mData = v34;
          _preJacobians->mCapacity = mSize;
          goto LABEL_10;
        }
        mCapacity = _preJacobians->mCapacity;
      }
      if ( mCapacity < mSize )
        goto LABEL_11;
    }
  }
LABEL_10:
  _preJacobians->mSize = mSize;
LABEL_11:
  if ( mSize )
  {
    mData = _preJacobians->mData;
    v13 = _sor->mData;
    v14 = _jacobians->mData;
    v15 = _effectiveMasses->mData;
    p_reaction = &_vars->mData->reaction;
    v17 = 0;
    v18 = 10;
    do
    {
      v19 = *(__m128 *)&v14->a.gap0[8 * v18 - 80];
      v20 = *(__m128 *)&v14->a.gap0[8 * v18 - 64];
      v21 = *(__m128 *)&v14->a.gap0[8 * v18 - 48];
      v22 = *(__m128 *)&v14->a.gap0[8 * v18 - 32];
      v23 = *(__m128 *)&v14->a.gap0[8 * v18 - 16];
      v24 = *(__m128 *)&v14->a.gap0[8 * v18];
      v25 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v15->a.gap0[8 * v18], v24),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v15->a.gap0[8 * v18 - 16], v23),
                  _mm_mul_ps(*(__m128 *)&v15->a.gap0[8 * v18 - 32], v22))),
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v15->a.gap0[8 * v18 - 48], v21),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v15->a.gap0[8 * v18 - 64], v20),
                  _mm_mul_ps(*(__m128 *)&v15->a.gap0[8 * v18 - 80], v19))));
      v26 = _mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v25, (__m128d)v25, 1), v25);
      v27 = _mm_rcp_ps(v26);
      v28 = _mm_mul_ps(_mm_sub_ps((__m128)xmmword_3E9290, _mm_mul_ps(v27, v26)), v27);
      v29 = _mm_and_ps(v28, (__m128)xmmword_3E5B40);
      v30 = _mm_or_ps(
              _mm_and_ps(_mm_cmpnlt_ps(v29, (__m128)xmmword_3EB1D0), v27),
              _mm_and_ps(_mm_cmplt_ps(v29, (__m128)xmmword_3EB1D0), v28));
      v31 = _mm_and_ps(v26, (__m128)xmmword_3E5B40);
      pos_low = (__m128)LODWORD(v13[v17].pos);
      v33 = _mm_mul_ps(
              _mm_unpacklo_ps(
                _mm_shuffle_ps((__m128)LODWORD(v13[v17].vel), (__m128)LODWORD(v13[v17].vel), 0),
                _mm_shuffle_ps(pos_low, pos_low, 0)),
              _mm_or_ps(
                _mm_and_ps(_mm_cmpneq_ps(v31, (__m128)xmmword_3EB1D0), v30),
                _mm_and_ps(_mm_and_ps(_mm_cmpeq_ps(v31, (__m128)xmmword_3EB1D0), v26), *(__m128 *)&stru_3E4970.x)));
      *(__m128 *)&mData->a.gap0[8 * v18 - 80] = _mm_mul_ps(v19, v33);
      *(__m128 *)&mData->a.gap0[8 * v18 - 64] = _mm_mul_ps(v20, v33);
      *(__m128 *)&mData->a.gap0[8 * v18 - 48] = _mm_mul_ps(v21, v33);
      *(__m128 *)&mData->a.gap0[8 * v18 - 32] = _mm_mul_ps(v22, v33);
      *(__m128 *)&mData->a.gap0[8 * v18 - 16] = _mm_mul_ps(v23, v33);
      *(__m128 *)&mData->a.gap0[8 * v18] = _mm_mul_ps(v24, v33);
      p_reaction->v = _mm_mul_pd(_mm_cvtps_pd(v33), p_reaction->v);
      ++v17;
      v18 += 12;
      p_reaction += 4;
    }
    while ( mSize != v17 );
  }
}


// Address: 0x16cbba0 | Name: _ZN3RBX6Solver7Kernels38applyRegularizedDiagonalPreconditionerERNS_12ArrayDynamicINS0_6VecVPDEEERNS2_INS0_28ConstraintJacobianPairPackedEEES5_RKNS_9ArrayBaseINS0_5VecVPEEERKNS9_IS6_EESD_SD_
void __fastcall RBX::Solver::Kernels::applyRegularizedDiagonalPreconditioner(
        RBX::ArrayDynamic<RBX::Solver::VecVPD>_0 *_preReactions,
        RBX::ArrayDynamic<RBX::Solver::ConstraintJacobianPairPacked> *_preJacobians,
        RBX::ArrayDynamic<RBX::Solver::VecVPD>_0 *_preRegularization,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_reactions,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_jacobians,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_regularization,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_diagonals)
{
  const RBX::ArrayBase<RBX::Solver::VecVP> *v7; // r14
  size_t mSize; // r12
  size_t mCapacity; // rax
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v15; // r14
  RBX::Solver::VecVPD_0 *mData; // rsi
  size_t v17; // rdx
  size_t v18; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v19; // rbx
  size_t v20; // rax
  RBX::Solver::VecVPD_0 *v21; // rax
  RBX::Solver::VecVPD_0 *v22; // rbx
  RBX::Solver::VecVPD_0 *v23; // rsi
  size_t v24; // rdx
  RBX::Solver::VecVPD_0 *v25; // r10
  RBX::Solver::ConstraintJacobianPairPacked *v26; // rsi
  RBX::Solver::VecVPD_0 *v27; // r9
  RBX::Solver::VecVP *v28; // rcx
  RBX::Solver::ConstraintJacobianPairPacked *v29; // rdi
  RBX::Solver::VecVP *v30; // rbp
  RBX::Solver::VecVP *v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rdx
  __m128 v34; // xmm4
  __m128 v35; // xmm6
  __m128 v36; // xmm5
  __m128 v37; // xmm0
  __m128 v38; // xmm7
  __m128 v39; // xmm3
  __m128 v40; // xmm5
  __m128 v41; // xmm5
  __m128 v42; // xmm3
  __m128 v43; // xmm6
  __m128 v44; // xmm0
  __m128 v45; // xmm3
  __m128 v46; // xmm4
  __m128 v47; // xmm5
  size_t v48; // rax
  __int64 v49; // rcx
  size_t v50; // rax
  __int64 v51; // rcx
  size_t v52; // rdx
  __int64 v53; // rdi
  __int64 v54; // rcx
  __int64 v55; // rax
  size_t v56; // rdx
  __int64 v57; // rdi
  __int64 v58; // rcx
  __int64 v59; // rax
  const RBX::ArrayBase<RBX::Solver::VecVP> *v60; // [rsp+8h] [rbp-40h]
  const RBX::ArrayBase<RBX::Solver::VecVP> *v61; // [rsp+8h] [rbp-40h]
  const RBX::ArrayBase<RBX::Solver::VecVP> *v62; // [rsp+8h] [rbp-40h]
  const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *v63; // [rsp+10h] [rbp-38h]
  const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *v64; // [rsp+10h] [rbp-38h]
  const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *v65; // [rsp+10h] [rbp-38h]

  v7 = _regularization;
  mSize = _reactions->mSize;
  if ( _preReactions->mSize < mSize )
  {
    mCapacity = _preReactions->mCapacity;
    if ( mCapacity < mSize )
    {
      if ( 16 * mSize )
      {
        v60 = _reactions;
        v63 = _jacobians;
        Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * mSize, _preReactions->mAlignment);
        v15 = Aligned;
        if ( Aligned )
        {
          mData = _preReactions->mData;
          v17 = _preReactions->mSize;
          if ( _preReactions->mNoInit )
          {
            memcpy(Aligned, mData, 16 * v17);
          }
          else if ( v17 )
          {
            v48 = _preReactions->mSize & 3;
            if ( v17 - 1 >= 3 )
            {
              v52 = v17 - v48;
              v49 = 0;
              v53 = 3;
              do
              {
                v15[v53 - 3] = mData[v53 - 3];
                v15[v53 - 2] = mData[v53 - 2];
                v15[v53 - 1] = mData[v53 - 1];
                v15[v53] = mData[v53];
                v49 += 4;
                v53 += 4;
              }
              while ( v52 != v49 );
              if ( !v48 )
                goto LABEL_7;
            }
            else
            {
              v49 = 0;
              if ( (v17 & 3) == 0 )
                goto LABEL_7;
            }
            v54 = v49;
            v55 = -(__int64)v48;
            do
            {
              v15[v54] = mData[v54];
              ++v54;
              ++v55;
            }
            while ( v55 );
          }
LABEL_7:
          if ( _preReactions->mCapacity )
            RBX::Memory::deallocateAligned(_preReactions->mData);
          _preReactions->mData = v15;
          _preReactions->mCapacity = mSize;
          v7 = _regularization;
          _jacobians = v63;
          _reactions = v60;
          goto LABEL_12;
        }
        mCapacity = _preReactions->mCapacity;
        v7 = _regularization;
        _jacobians = v63;
        _reactions = v60;
      }
      if ( mCapacity < mSize )
        goto LABEL_13;
    }
  }
LABEL_12:
  _preReactions->mSize = mSize;
LABEL_13:
  if ( _preJacobians->mSize >= mSize )
    goto LABEL_22;
  v18 = _preJacobians->mCapacity;
  if ( v18 >= mSize )
    goto LABEL_22;
  if ( 96 * mSize )
  {
    v61 = _reactions;
    v64 = _jacobians;
    v19 = (RBX::Solver::ConstraintJacobianPairPacked *)RBX::Memory::allocateAligned(
                                                         96 * mSize,
                                                         _preJacobians->mAlignment);
    if ( v19 )
    {
      memcpy(v19, _preJacobians->mData, 96 * _preJacobians->mSize);
      if ( _preJacobians->mCapacity )
        RBX::Memory::deallocateAligned(_preJacobians->mData);
      _preJacobians->mData = v19;
      _preJacobians->mCapacity = mSize;
      _jacobians = v64;
      _reactions = v61;
      goto LABEL_22;
    }
    v18 = _preJacobians->mCapacity;
    _jacobians = v64;
    _reactions = v61;
  }
  if ( v18 >= mSize )
LABEL_22:
    _preJacobians->mSize = mSize;
  if ( _preRegularization->mSize < mSize )
  {
    v20 = _preRegularization->mCapacity;
    if ( v20 < mSize )
    {
      if ( 16 * mSize )
      {
        v62 = _reactions;
        v65 = _jacobians;
        v21 = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * mSize, _preRegularization->mAlignment);
        v22 = v21;
        if ( v21 )
        {
          v23 = _preRegularization->mData;
          v24 = _preRegularization->mSize;
          if ( _preRegularization->mNoInit )
          {
            memcpy(v21, v23, 16 * v24);
          }
          else if ( v24 )
          {
            v50 = _preRegularization->mSize & 3;
            if ( v24 - 1 >= 3 )
            {
              v56 = v24 - v50;
              v51 = 0;
              v57 = 3;
              do
              {
                v22[v57 - 3] = v23[v57 - 3];
                v22[v57 - 2] = v23[v57 - 2];
                v22[v57 - 1] = v23[v57 - 1];
                v22[v57] = v23[v57];
                v51 += 4;
                v57 += 4;
              }
              while ( v56 != v51 );
              if ( !v50 )
                goto LABEL_29;
            }
            else
            {
              v51 = 0;
              if ( (v24 & 3) == 0 )
                goto LABEL_29;
            }
            v58 = v51;
            v59 = -(__int64)v50;
            do
            {
              v22[v58] = v23[v58];
              ++v58;
              ++v59;
            }
            while ( v59 );
          }
LABEL_29:
          if ( _preRegularization->mCapacity )
            RBX::Memory::deallocateAligned(_preRegularization->mData);
          _preRegularization->mData = v22;
          _preRegularization->mCapacity = mSize;
          _jacobians = v65;
          _reactions = v62;
          goto LABEL_34;
        }
        v20 = _preRegularization->mCapacity;
        _jacobians = v65;
        _reactions = v62;
      }
      if ( v20 < mSize )
        goto LABEL_35;
    }
  }
LABEL_34:
  _preRegularization->mSize = mSize;
LABEL_35:
  if ( mSize )
  {
    v25 = _preReactions->mData;
    v26 = _preJacobians->mData;
    v27 = _preRegularization->mData;
    v28 = _reactions->mData;
    v29 = _jacobians->mData;
    v30 = v7->mData;
    v31 = _diagonals->mData;
    v32 = 0;
    v33 = 40;
    do
    {
      v34 = _mm_unpacklo_ps(
              _mm_shuffle_ps((__m128)LODWORD(v30[v32].vel), (__m128)LODWORD(v30[v32].vel), 0),
              _mm_shuffle_ps((__m128)LODWORD(v30[v32].pos), (__m128)LODWORD(v30[v32].pos), 0));
      v35 = _mm_add_ps(
              _mm_unpacklo_ps(
                _mm_shuffle_ps((__m128)LODWORD(v31[v32].vel), (__m128)LODWORD(v31[v32].vel), 0),
                _mm_shuffle_ps((__m128)LODWORD(v31[v32].pos), (__m128)LODWORD(v31[v32].pos), 0)),
              v34);
      v36 = _mm_rcp_ps(v35);
      v37 = _mm_mul_ps(_mm_sub_ps((__m128)xmmword_3E9290, _mm_mul_ps(v36, v35)), v36);
      v38 = _mm_and_ps(v37, (__m128)xmmword_3E5B40);
      v39 = _mm_or_ps(
              _mm_and_ps(_mm_cmpnlt_ps(v38, (__m128)xmmword_3EB1D0), v36),
              _mm_and_ps(_mm_cmplt_ps(v38, (__m128)xmmword_3EB1D0), v37));
      v40 = _mm_and_ps(v35, (__m128)xmmword_3E5B40);
      v41 = _mm_or_ps(
              _mm_and_ps(_mm_cmpneq_ps(v40, (__m128)xmmword_3EB1D0), v39),
              _mm_and_ps(_mm_and_ps(_mm_cmpeq_ps(v40, (__m128)xmmword_3EB1D0), v35), *(__m128 *)&stru_3E4970.x));
      v25[v32].v = _mm_mul_pd(_mm_cvtps_pd((__m64)v28[v32]), _mm_cvtps_pd(v41));
      v42 = _mm_mul_ps(*(__m128 *)&v29->a.gap0[2 * v33 - 64], v41);
      v43 = _mm_mul_ps(*(__m128 *)&v29->a.gap0[2 * v33 - 48], v41);
      *(__m128 *)&v26->a.gap0[2 * v33 - 80] = _mm_mul_ps(*(__m128 *)&v29->a.gap0[2 * v33 - 80], v41);
      *(__m128 *)&v26->a.gap0[2 * v33 - 64] = v42;
      *(__m128 *)&v26->a.gap0[2 * v33 - 48] = v43;
      v44 = _mm_mul_ps(*(__m128 *)&v29->a.gap0[2 * v33 - 32], v41);
      v45 = _mm_mul_ps(*(__m128 *)&v29->a.gap0[2 * v33 - 16], v41);
      v46 = _mm_mul_ps(v34, v41);
      v47 = _mm_mul_ps(v41, *(__m128 *)&v29->a.gap0[2 * v33]);
      *(__m128 *)&v26->a.gap0[2 * v33 - 32] = v44;
      *(__m128 *)&v26->a.gap0[2 * v33 - 16] = v45;
      *(__m128 *)&v26->a.gap0[2 * v33] = v47;
      v27[v32++].v = _mm_cvtps_pd(v46);
      v33 += 48;
      --mSize;
    }
    while ( mSize );
  }
}


// Address: 0x16cc050 | Name: _ZN3RBX6Solver7Kernels15computeDiagonalERNS_12ArrayDynamicINS0_5VecVPEEERKNS_9ArrayBaseINS0_28ConstraintJacobianPairPackedEEERKNS6_INS0_23EffectiveMassPairPackedEEE
void __fastcall RBX::Solver::Kernels::computeDiagonal(
        RBX::ArrayDynamic<RBX::Solver::VecVP> *_diagonals,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_jacobians,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses)
{
  size_t mSize; // rbx
  size_t mCapacity; // rax
  RBX::Solver::VecVP *Aligned; // rax
  RBX::Solver::VecVP *v8; // r12
  RBX::Solver::VecVP *mData; // rsi
  size_t v10; // rdx
  RBX::Solver::VecVP *v11; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v12; // rcx
  RBX::Solver::EffectiveMassPairPacked *v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rdi
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  size_t v18; // rax
  __int64 v19; // rcx
  size_t v20; // rdx
  __int64 p_pos; // rdx
  __int64 v22; // rcx
  __int64 v23; // rsi

  mSize = _jacobians->mSize;
  if ( _diagonals->mSize < mSize )
  {
    mCapacity = _diagonals->mCapacity;
    if ( mCapacity < mSize )
    {
      if ( 8 * mSize )
      {
        Aligned = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * mSize, _diagonals->mAlignment);
        v8 = Aligned;
        if ( Aligned )
        {
          mData = _diagonals->mData;
          v10 = _diagonals->mSize;
          if ( _diagonals->mNoInit )
          {
            memcpy(Aligned, mData, 8 * v10);
          }
          else if ( v10 )
          {
            v18 = _diagonals->mSize & 3;
            if ( v10 - 1 >= 3 )
            {
              v20 = v10 - v18;
              v19 = 0;
              do
              {
                v8[v19].vel = mData[v19].vel;
                v8[v19].pos = mData[v19].pos;
                v8[v19 + 1].vel = mData[v19 + 1].vel;
                v8[v19 + 1].pos = mData[v19 + 1].pos;
                v8[v19 + 2].vel = mData[v19 + 2].vel;
                v8[v19 + 2].pos = mData[v19 + 2].pos;
                v8[v19 + 3].vel = mData[v19 + 3].vel;
                v8[v19 + 3].pos = mData[v19 + 3].pos;
                v19 += 4;
              }
              while ( v20 != v19 );
              if ( !v18 )
                goto LABEL_7;
            }
            else
            {
              v19 = 0;
              if ( (v10 & 3) == 0 )
                goto LABEL_7;
            }
            p_pos = (__int64)&mData[v19].pos;
            v22 = (__int64)&v8[v19].pos;
            v23 = 0;
            do
            {
              *(_DWORD *)(v22 + 8 * v23 - 4) = *(_DWORD *)(p_pos + 8 * v23 - 4);
              *(_DWORD *)(v22 + 8 * v23) = *(_DWORD *)(p_pos + 8 * v23);
              ++v23;
            }
            while ( v18 != v23 );
          }
LABEL_7:
          if ( _diagonals->mCapacity )
            RBX::Memory::deallocateAligned(_diagonals->mData);
          _diagonals->mData = v8;
          _diagonals->mCapacity = mSize;
          goto LABEL_12;
        }
        mCapacity = _diagonals->mCapacity;
      }
      if ( mCapacity < mSize )
        goto LABEL_13;
    }
  }
LABEL_12:
  _diagonals->mSize = mSize;
LABEL_13:
  if ( mSize )
  {
    v11 = _diagonals->mData;
    v12 = _jacobians->mData;
    v13 = _effectiveMasses->mData;
    v14 = 0;
    v15 = 10;
    do
    {
      v16 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v12->a.gap0[8 * v15], *(__m128 *)&v13->a.gap0[8 * v15]),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[8 * v15 - 16], *(__m128 *)&v13->a.gap0[8 * v15 - 16]),
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[8 * v15 - 32], *(__m128 *)&v13->a.gap0[8 * v15 - 32]))),
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v12->a.gap0[8 * v15 - 48], *(__m128 *)&v13->a.gap0[8 * v15 - 48]),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[8 * v15 - 64], *(__m128 *)&v13->a.gap0[8 * v15 - 64]),
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[8 * v15 - 80], *(__m128 *)&v13->a.gap0[8 * v15 - 80]))));
      v17 = _mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v16, (__m128d)v16, 1), v16);
      LODWORD(v11[v14].vel) = v17.m128_i32[0];
      LODWORD(v11[v14++].pos) = _mm_shuffle_ps(v17, v17, 229).m128_u32[0];
      v15 += 12;
    }
    while ( mSize != v14 );
  }
}


// Address: 0x16cc250 | Name: _ZN3RBX6Solver7Kernels26computeTraceRegularizationERNS_12ArrayDynamicINS0_5VecVPEEERKNS_9ArrayBaseIS3_EERKNS6_IhEES9_RKS3_
void __fastcall RBX::Solver::Kernels::computeTraceRegularization(
        RBX::ArrayDynamic<RBX::Solver::VecVP> *_regularization,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_diagonals,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_compliance,
        const RBX::Solver::VecVP *_minCompliance)
{
  size_t mSize; // rbx
  size_t mCapacity; // rax
  RBX::Solver::VecVP *Aligned; // rax
  RBX::Solver::VecVP *v12; // rbp
  RBX::Solver::VecVP *mData; // rsi
  size_t v14; // rdx
  size_t v15; // r9
  unsigned __int8 *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rbp
  __int64 v20; // rbx
  RBX::Solver::VecVP *v21; // r10
  float v22; // xmm3_4
  __int64 v23; // rcx
  float v24; // xmm4_4
  __m128 v25; // xmm1
  __int64 v26; // rcx
  __m128 v27; // xmm2
  RBX::Solver::VecVP *v28; // r10
  __int64 i; // rdi
  __m128 v30; // xmm3
  __m128 v31; // xmm4
  __m128 v32; // xmm5
  __m128 v33; // xmm6
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rbp
  __m128 v38; // xmm5
  __m128 v39; // xmm3
  size_t v40; // rax
  __int64 v41; // rcx
  size_t v42; // rdx
  __int64 p_pos; // rdx
  float *v44; // rcx
  __int64 v45; // rsi
  const RBX::ArrayBase<unsigned char> *v46; // [rsp+0h] [rbp-38h]

  mSize = _diagonals->mSize;
  if ( _regularization->mSize < mSize )
  {
    mCapacity = _regularization->mCapacity;
    if ( mCapacity < mSize )
    {
      if ( 8 * mSize )
      {
        v46 = _dimensions;
        Aligned = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * mSize, _regularization->mAlignment);
        v12 = Aligned;
        if ( Aligned )
        {
          mData = _regularization->mData;
          v14 = _regularization->mSize;
          if ( _regularization->mNoInit )
          {
            memcpy(Aligned, mData, 8 * v14);
          }
          else if ( v14 )
          {
            v40 = _regularization->mSize & 3;
            if ( v14 - 1 >= 3 )
            {
              v42 = v14 - v40;
              v41 = 0;
              do
              {
                v12[v41].vel = mData[v41].vel;
                v12[v41].pos = mData[v41].pos;
                v12[v41 + 1].vel = mData[v41 + 1].vel;
                v12[v41 + 1].pos = mData[v41 + 1].pos;
                v12[v41 + 2].vel = mData[v41 + 2].vel;
                v12[v41 + 2].pos = mData[v41 + 2].pos;
                v12[v41 + 3].vel = mData[v41 + 3].vel;
                v12[v41 + 3].pos = mData[v41 + 3].pos;
                v41 += 4;
              }
              while ( v42 != v41 );
              if ( !v40 )
                goto LABEL_7;
            }
            else
            {
              v41 = 0;
              if ( (v14 & 3) == 0 )
                goto LABEL_7;
            }
            p_pos = (__int64)&mData[v41].pos;
            v44 = &v12[v41].pos;
            v45 = 0;
            do
            {
              v44[2 * v45 - 1] = *(float *)(p_pos + 8 * v45 - 4);
              v44[2 * v45] = *(float *)(p_pos + 8 * v45);
              ++v45;
            }
            while ( v40 != v45 );
          }
LABEL_7:
          if ( _regularization->mCapacity )
            RBX::Memory::deallocateAligned(_regularization->mData);
          _regularization->mData = v12;
          _regularization->mCapacity = mSize;
          _dimensions = v46;
          goto LABEL_12;
        }
        mCapacity = _regularization->mCapacity;
        _dimensions = v46;
      }
      if ( mCapacity < mSize )
        goto LABEL_13;
    }
  }
LABEL_12:
  _regularization->mSize = mSize;
LABEL_13:
  v15 = _dimensions->mSize;
  if ( v15 )
  {
    v16 = _dimensions->mData;
    v17 = 0;
    v18 = 0;
    while ( 1 )
    {
      v20 = v16[v18];
      if ( !v16[v18] )
        goto LABEL_34;
      v21 = _diagonals->mData;
      if ( (_BYTE)v20 == 1 )
        break;
      v22 = 0.0;
      v23 = 0;
      v24 = 0.0;
      v25 = 0;
      do
      {
        v25.m128_f32[0] = (float)(v25.m128_f32[0] + v21[v17 + v23].vel) + v21[v17 + 1 + v23].vel;
        v24 = (float)(v24 + v21[v17 + v23].pos) + v21[v17 + 1 + v23].pos;
        v22 = (float)(v22 + 1.0) + 1.0;
        v23 += 2;
      }
      while ( v20 - (v20 & 1) != v23 );
      if ( (v20 & 1) != 0 )
        goto LABEL_23;
LABEL_24:
      if ( !(_BYTE)v20 )
        goto LABEL_34;
      v27 = (__m128)0x3F800000u;
      v25.m128_f32[0] = (float)(v25.m128_f32[0] * fmaxf(_compliance->mData[v18].vel, _minCompliance->vel))
                      * (float)(1.0 / v22);
      v27.m128_f32[0] = (float)(1.0 / v22) * (float)(v24 * fmaxf(_compliance->mData[v18].pos, _minCompliance->pos));
      v28 = _regularization->mData;
      if ( (unsigned __int8)v20 <= 7u )
      {
        for ( i = 0; i != v20; ++i )
        {
LABEL_33:
          LODWORD(v28[v17 + i].vel) = v25.m128_i32[0];
          LODWORD(v28[v17 + i].pos) = v27.m128_i32[0];
        }
        goto LABEL_34;
      }
      i = (unsigned int)v20 & 0xFFFFFFF8;
      v30 = _mm_shuffle_ps(v25, v25, 0);
      v31 = _mm_shuffle_ps(v27, v27, 0);
      if ( i == 8 )
      {
        v19 = 0;
LABEL_31:
        v36 = v17 + v19;
        v37 = v17 + (v19 | 4);
        v38 = _mm_unpacklo_ps(v30, v31);
        v39 = _mm_unpackhi_ps(v30, v31);
        *(__m128 *)&v28[v36 + 2].vel = v39;
        *(__m128 *)&v28[v36].vel = v38;
        *(__m128 *)&v28[v37 + 2].vel = v39;
        *(__m128 *)&v28[v37].vel = v38;
        goto LABEL_32;
      }
      v32 = _mm_unpackhi_ps(v30, v31);
      v33 = _mm_unpacklo_ps(v30, v31);
      v34 = (__int64)&v28[v17 + 12];
      v35 = (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) - (((unsigned __int64)(i - 8) >> 3) + 1);
      v19 = 0;
      do
      {
        *(__m128 *)&v28[v17 + v19].vel = v33;
        *(__m128 *)(v34 + 8 * v19 - 80) = v32;
        *(__m128 *)(v34 + 8 * v19 - 64) = v33;
        *(__m128 *)(v34 + 8 * v19 - 48) = v32;
        *(__m128 *)(v34 + 8 * v19 - 32) = v33;
        *(__m128 *)(v34 + 8 * v19 - 16) = v32;
        *(__m128 *)(v34 + 8 * v19) = v33;
        *(__m128 *)(v34 + 8 * v19 + 16) = v32;
        v19 += 16;
        v35 += 2LL;
      }
      while ( v35 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_31;
LABEL_32:
      if ( i != v20 )
        goto LABEL_33;
LABEL_34:
      v17 += v20;
      if ( ++v18 == v15 )
        return;
    }
    v22 = 0.0;
    v23 = 0;
    v24 = 0.0;
    v25 = 0;
LABEL_23:
    v26 = v17 + v23;
    v22 = v22 + 1.0;
    v24 = v24 + v21[v26].pos;
    v25.m128_f32[0] = v25.m128_f32[0] + v21[v26].vel;
    goto LABEL_24;
  }
}


// Address: 0x16cc780 | Name: _ZN3RBX6Solver7Kernels16computeResidualsERNS_9ArrayBaseINS0_6VecVPDEEERKNS2_INS0_25VirtualDisplacementPackedEEERKNS2_INS0_28ConstraintJacobianPairPackedEEERKNS2_INS0_5VecVPEEERKS4_SH_RKNS2_INS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::Kernels::computeResiduals(
        RBX::ArrayBase<RBX::Solver::VecVPD> *_residuals,
        const RBX::ArrayBase<RBX::Solver::VirtualDisplacementPacked> *_virD,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_jacobians,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_reactions,
        const RBX::ArrayBase<RBX::Solver::VecVPD> *_impulses,
        const RBX::ArrayBase<RBX::Solver::VecVP> *_regularization,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairsUnrolled)
{
  size_t mSize; // rax
  RBX::Solver::VecVPD_0 *mData; // r8
  RBX::Solver::VecVPD_0 *v9; // r10
  RBX::Solver::VirtualDisplacementPacked *v10; // rsi
  RBX::Solver::VecVP *v11; // r11
  RBX::Solver::VecVP *v12; // r9
  RBX::Solver::BodyPairIndices *v13; // r14
  __m128 *p_vBLinZ; // rdx
  __int64 v15; // rdi
  __int64 second; // rcx
  __m128 v17; // xmm1

  mSize = _impulses->mSize;
  if ( mSize )
  {
    mData = _impulses->mData;
    v9 = _residuals->mData;
    v10 = _virD->mData;
    v11 = _reactions->mData;
    v12 = _regularization->mData;
    v13 = _pairsUnrolled->mData;
    p_vBLinZ = (__m128 *)&_jacobians->mData->vBLinZ;
    v15 = 0;
    do
    {
      second = v13[v15].second;
      v17 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*p_vBLinZ, *(__m128 *)&v10[second].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(p_vBLinZ[-1], *(__m128 *)&v10[second].vLinY),
                  _mm_mul_ps(p_vBLinZ[-2], *(__m128 *)v10[second].v.gap0))),
              _mm_add_ps(
                _mm_mul_ps(p_vBLinZ[-3], *(__m128 *)&v10[v13[v15].first].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(p_vBLinZ[-4], *(__m128 *)&v10[v13[v15].first].vLinY),
                  _mm_mul_ps(p_vBLinZ[-5], *(__m128 *)v10[v13[v15].first].v.gap0))));
      v9[v15].v = _mm_sub_pd(
                    _mm_sub_pd(
                      _mm_cvtps_pd((__m64)v11[v15]),
                      _mm_cvtps_pd(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v17, (__m128d)v17, 1), v17))),
                    _mm_mul_pd(_mm_cvtps_pd((__m64)v12[v15]), mData[v15].v));
      ++v15;
      p_vBLinZ += 6;
      --mSize;
    }
    while ( mSize );
  }
}


// Address: 0x16cc850 | Name: _GLOBAL__sub_I_SolverKernels.cpp
void __cdecl GLOBAL__sub_I_SolverKernels_cpp()
{
  qword_2A37070 = (__int64)boost::system::generic_category();
  qword_2A37078 = (__int64)boost::system::generic_category();
  qword_2A37080 = (__int64)boost::system::system_category();
}


