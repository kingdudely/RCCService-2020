// Address: 0x166d660 | Name: _ZN3RBX6Solver24ConstraintLinearVelocity16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLinearVelocity::buildEquationLDL(
        RBX::Solver::ConstraintLinearVelocity *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm0_4

  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 1065353216;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 3212836864LL;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  mData->jacobian.a.angV4.m128_u64[0] = 0;
  mData->jacobian.a.angV4.m128_i32[2] = 0;
  mData->jacobian.b.angV4.m128_u64[0] = 0;
  mData->jacobian.b.angV4.m128_i32[2] = 0;
  mData[1].jacobian.a.linV4.m128_u64[0] = 0x3F80000000000000LL;
  mData[1].jacobian.a.linV4.m128_i32[2] = 0;
  mData[1].jacobian.b.linV4.m128_u64[0] = 0xBF80000000000000LL;
  mData[1].jacobian.b.linV4.m128_i32[2] = 0;
  mData[1].jacobian.a.angV4.m128_u64[0] = 0;
  mData[1].jacobian.a.angV4.m128_i32[2] = 0;
  mData[1].jacobian.b.angV4.m128_u64[0] = 0;
  mData[1].jacobian.b.angV4.m128_i32[2] = 0;
  mData[2].jacobian.a.linV4.m128_u64[0] = 0;
  mData[2].jacobian.a.linV4.m128_i32[2] = 1065353216;
  mData[2].jacobian.b.linV4.m128_u64[0] = 0;
  mData[2].jacobian.b.linV4.m128_i32[2] = -1082130432;
  mData[2].jacobian.a.angV4.m128_u64[0] = 0;
  mData[2].jacobian.a.angV4.m128_i32[2] = 0;
  mData[2].jacobian.b.angV4.m128_u64[0] = 0;
  mData[2].jacobian.b.angV4.m128_i32[2] = 0;
  v8 = (float)(_bodyB->integratedLinearVelocity.y - _bodyA->integratedLinearVelocity.y) + this->desiredVelocity.y;
  v9 = (float)(_bodyB->integratedLinearVelocity.z - _bodyA->integratedLinearVelocity.z) + this->desiredVelocity.z;
  mData->reaction.vel = (float)(_bodyB->integratedLinearVelocity.x - _bodyA->integratedLinearVelocity.x)
                      + this->desiredVelocity.x;
  mData[1].reaction.vel = v8;
  mData[2].reaction.vel = v9;
  v10 = this->maxForce.x * _dt;
  v11 = this->maxForce.y * _dt;
  v12 = _dt * this->maxForce.z;
  mData->minImpulse.vel = -v10;
  mData[1].minImpulse.vel = -v11;
  mData[2].minImpulse.vel = -v12;
  mData->maxImpulse.vel = v10;
  mData[1].maxImpulse.vel = v11;
  mData[2].maxImpulse.vel = v12;
  mData->reaction.pos = 0.0;
  mData[1].reaction.pos = 0.0;
  mData[2].reaction.pos = 0.0;
  mData->minImpulse.pos = 0.0;
  mData[1].minImpulse.pos = 0.0;
  mData[2].minImpulse.pos = 0.0;
  mData->maxImpulse.pos = 0.0;
  mData[1].maxImpulse.pos = 0.0;
  mData[2].maxImpulse.pos = 0.0;
}


// Address: 0x16777f0 | Name: _ZN3RBX6Solver35ConstraintLegacyGyroAngularVelocity16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLegacyGyroAngularVelocity::buildEquationLDL(
        RBX::Solver::ConstraintLegacyGyroAngularVelocity *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  __m128 v8; // xmm1
  float *p_z; // rcx
  float *v10; // rdx
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm0_4

  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 0;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 0;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  mData->jacobian.a.angV4.m128_u64[0] = 1065353216;
  mData->jacobian.a.angV4.m128_i32[2] = 0;
  mData->jacobian.b.angV4.m128_u64[0] = 3212836864LL;
  mData->jacobian.b.angV4.m128_i32[2] = 0;
  mData[1].jacobian.a.linV4.m128_u64[0] = 0;
  mData[1].jacobian.a.linV4.m128_i32[2] = 0;
  mData[1].jacobian.b.linV4.m128_u64[0] = 0;
  mData[1].jacobian.b.linV4.m128_i32[2] = 0;
  mData[1].jacobian.a.angV4.m128_u64[0] = 0x3F80000000000000LL;
  mData[1].jacobian.a.angV4.m128_i32[2] = 0;
  mData[1].jacobian.b.angV4.m128_u64[0] = 0xBF80000000000000LL;
  mData[1].jacobian.b.angV4.m128_i32[2] = 0;
  mData[2].jacobian.a.linV4.m128_u64[0] = 0;
  mData[2].jacobian.a.linV4.m128_i32[2] = 0;
  mData[2].jacobian.b.linV4.m128_u64[0] = 0;
  mData[2].jacobian.b.linV4.m128_i32[2] = 0;
  mData[2].jacobian.a.angV4.m128_u64[0] = 0;
  mData[2].jacobian.a.angV4.m128_i32[2] = 1065353216;
  mData[2].jacobian.b.angV4.m128_u64[0] = 0;
  mData[2].jacobian.b.angV4.m128_i32[2] = -1082130432;
  if ( this->useIntegratedVelocities )
  {
    v8 = _mm_sub_ps(
           (__m128)*(unsigned __int64 *)&_bodyB->integratedAngularVelocity.x,
           (__m128)*(unsigned __int64 *)&_bodyA->integratedAngularVelocity.x);
    p_z = &_bodyB->integratedAngularVelocity.z;
    v10 = &_bodyA->integratedAngularVelocity.z;
  }
  else
  {
    v8 = _mm_sub_ps(
           (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x,
           (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x);
    p_z = &_bodyB->angularVelocity.z;
    v10 = &_bodyA->angularVelocity.z;
  }
  v11 = this->targetAngularVelocity.x + v8.m128_f32[0];
  v12 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + this->targetAngularVelocity.y;
  v13 = (float)(*p_z - *v10) + this->targetAngularVelocity.z;
  mData->reaction.vel = v11;
  mData[1].reaction.vel = v12;
  mData[2].reaction.vel = v13;
  v14 = this->minTorque.y * _dt;
  v15 = this->minTorque.z * _dt;
  mData->minImpulse.vel = this->minTorque.x * _dt;
  mData[1].minImpulse.vel = v14;
  mData[2].minImpulse.vel = v15;
  v16 = this->maxTorque.x * _dt;
  v17 = this->maxTorque.y * _dt;
  v18 = _dt * this->maxTorque.z;
  mData->maxImpulse.vel = v16;
  mData[1].maxImpulse.vel = v17;
  mData[2].maxImpulse.vel = v18;
  mData->reaction.pos = 0.0;
  mData[1].reaction.pos = 0.0;
  mData[2].reaction.pos = 0.0;
  mData->minImpulse.pos = 0.0;
  mData[1].minImpulse.pos = 0.0;
  mData[2].minImpulse.pos = 0.0;
  mData->maxImpulse.pos = 0.0;
  mData[1].maxImpulse.pos = 0.0;
  mData[2].maxImpulse.pos = 0.0;
}


// Address: 0x167e8e0 | Name: _ZN3RBX6Solver18ConnectedComponentC2EOS1_
void __fastcall RBX::Solver::ConnectedComponent::ConnectedComponent(
        RBX::Solver::ConnectedComponent *this,
        RBX::Solver::ConnectedComponent *r)
{
  this->bundleList.RBX::ArrayBase<unsigned int> = r->bundleList.RBX::ArrayBase<unsigned int>;
  this->bundleList.mCapacity = r->bundleList.mCapacity;
  this->bundleList.mNoInit = r->bundleList.mNoInit;
  this->bundleList.mAlignment = r->bundleList.mAlignment;
  r->bundleList.RBX::ArrayBase<unsigned int> = 0;
  r->bundleList.mCapacity = 0;
  this->bodyList = r->bodyList;
  r->bodyList.RBX::ArrayBase<unsigned int> = 0;
  r->bodyList.mCapacity = 0;
  this->dimensions = r->dimensions;
  r->dimensions.RBX::ArrayBase<unsigned char> = 0;
  r->dimensions.mCapacity = 0;
  this->pairs = r->pairs;
  r->pairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  r->pairs.mCapacity = 0;
  this->totalDimension = r->totalDimension;
  this->maxDimension = r->maxDimension;
  this->constraintLists.partitionFirst.RBX::ArrayBase<unsigned int> = r->constraintLists.partitionFirst.RBX::ArrayBase<unsigned int>;
  this->constraintLists.partitionFirst.mCapacity = r->constraintLists.partitionFirst.mCapacity;
  this->constraintLists.partitionFirst.mNoInit = r->constraintLists.partitionFirst.mNoInit;
  this->constraintLists.partitionFirst.mAlignment = r->constraintLists.partitionFirst.mAlignment;
  r->constraintLists.partitionFirst.RBX::ArrayBase<unsigned int> = 0;
  r->constraintLists.partitionFirst.mCapacity = 0;
  this->constraintLists.partitionSize = r->constraintLists.partitionSize;
  r->constraintLists.partitionSize.RBX::ArrayBase<unsigned int> = 0;
  r->constraintLists.partitionSize.mCapacity = 0;
  this->constraintLists.data = r->constraintLists.data;
  r->constraintLists.data.RBX::ArrayBase<unsigned long> = 0;
  r->constraintLists.data.mCapacity = 0;
}


// Address: 0x1683680 | Name: _ZN3RBX12ArrayDynamicIjE7reserveEm
void __fastcall RBX::ArrayDynamic<unsigned int>::reserve(RBX::ArrayDynamic<unsigned int> *this, size_t _capacity)
{
  unsigned int *Aligned; // rax
  unsigned int *v5; // rbx
  unsigned int *mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(4 * _capacity) )
    return;
  Aligned = (unsigned int *)RBX::Memory::allocateAligned(4 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 7 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x18;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 4] = v27;
        v28 = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 12] = v28;
        v29 = *(_OWORD *)&mData[v17 + 20];
        *(_OWORD *)&v5[v17 + 16] = *(_OWORD *)&mData[v17 + 16];
        *(_OWORD *)&v5[v17 + 20] = v29;
        v30 = *(_OWORD *)&mData[v17 + 28];
        *(_OWORD *)&v5[v17 + 24] = *(_OWORD *)&mData[v17 + 24];
        *(_OWORD *)&v5[v17 + 28] = v30;
        v17 += 32;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 4 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 4 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 7 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x18;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 4] = v19;
    v20 = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 12] = v20;
    v21 = *(_OWORD *)&mData[v15 + 20];
    *(_OWORD *)&v5[v15 + 16] = *(_OWORD *)&mData[v15 + 16];
    *(_OWORD *)&v5[v15 + 20] = v21;
    v22 = *(_OWORD *)&mData[v15 + 28];
    *(_OWORD *)&v5[v15 + 24] = *(_OWORD *)&mData[v15 + 24];
    *(_OWORD *)&v5[v15 + 28] = v22;
    v15 += 32;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 4 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16839f0 | Name: _ZN3RBX12ArrayDynamicImE7reserveEm
void __fastcall RBX::ArrayDynamic<unsigned long>::reserve(RBX::ArrayDynamic<unsigned long> *this, size_t _capacity)
{
  unsigned __int64 *Aligned; // rax
  unsigned __int64 *v5; // rbx
  unsigned __int64 *mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (unsigned __int64 *)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x1684bd0 | Name: _ZN3RBX12ArrayDynamicIiE7reserveEm
void __fastcall RBX::ArrayDynamic<int>::reserve(RBX::ArrayDynamic<int> *this, size_t _capacity)
{
  int *Aligned; // rax
  int *v5; // rbx
  int *mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(4 * _capacity) )
    return;
  Aligned = (int *)RBX::Memory::allocateAligned(4 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 7 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x18;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 4] = v27;
        v28 = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 12] = v28;
        v29 = *(_OWORD *)&mData[v17 + 20];
        *(_OWORD *)&v5[v17 + 16] = *(_OWORD *)&mData[v17 + 16];
        *(_OWORD *)&v5[v17 + 20] = v29;
        v30 = *(_OWORD *)&mData[v17 + 28];
        *(_OWORD *)&v5[v17 + 24] = *(_OWORD *)&mData[v17 + 24];
        *(_OWORD *)&v5[v17 + 28] = v30;
        v17 += 32;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 4 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 4 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 7 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x18;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 4] = v19;
    v20 = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 12] = v20;
    v21 = *(_OWORD *)&mData[v15 + 20];
    *(_OWORD *)&v5[v15 + 16] = *(_OWORD *)&mData[v15 + 16];
    *(_OWORD *)&v5[v15 + 20] = v21;
    v22 = *(_OWORD *)&mData[v15 + 28];
    *(_OWORD *)&v5[v15 + 24] = *(_OWORD *)&mData[v15 + 24];
    *(_OWORD *)&v5[v15 + 28] = v22;
    v15 += 32;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 4 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16850f0 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver12LDLComponentEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::LDLComponent *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *this,
        size_t _capacity)
{
  RBX::Solver::LDLComponent **Aligned; // rax
  RBX::Solver::LDLComponent **v5; // rbx
  RBX::Solver::LDLComponent **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::LDLComponent **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x1685470 | Name: _ZN3RBX12ArrayDynamicImE12insert_countIPKmEEvPmT_m
void __fastcall RBX::ArrayDynamic<unsigned long>::insert_count<unsigned long const*>(
        RBX::ArrayDynamic<unsigned long> *this,
        unsigned __int64 *it,
        const unsigned __int64 *first,
        size_t count)
{
  unsigned __int64 *mData; // rdx
  signed __int64 mSize; // rsi
  signed __int64 v10; // r12
  size_t mCapacity; // rcx
  size_t v12; // rax
  bool v13; // zf
  __int64 v14; // rcx
  size_t v15; // rsi
  unsigned __int64 *v16; // r13
  unsigned __int64 *v17; // rcx
  signed __int64 v18; // rbp
  unsigned __int64 v19; // r10
  size_t v20; // r8
  __int64 v21; // r11
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 *v24; // rdx
  unsigned __int64 *v25; // rcx
  __int64 v26; // rsi
  size_t v27; // r8
  __int64 v28; // r11
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int64 *v31; // rdx
  unsigned __int64 *v32; // rcx
  __int64 v33; // rsi
  size_t v34; // rax
  size_t v35; // rcx
  __int64 v36; // rdx
  unsigned __int64 *v37; // rcx
  size_t v38; // rax
  size_t v39; // rcx
  __int64 v40; // rdx
  unsigned __int64 *v41; // rcx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r9
  __int64 v44; // rax
  size_t v45; // rdx
  unsigned __int64 v46; // rdi
  __int64 v47; // rcx
  __int128 v48; // xmm0
  __int128 v49; // xmm0
  __int64 v50; // rcx
  size_t v51; // rdx
  unsigned __int64 v52; // rcx
  __int128 v53; // xmm0
  __int64 v54; // rcx
  __int64 v55; // rdx
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // r9
  __int64 v58; // rax
  size_t v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rcx
  __int128 v62; // xmm0
  __int128 v63; // xmm0
  __int64 v64; // rcx
  size_t v65; // rdx
  unsigned __int64 v66; // rcx
  __int128 v67; // xmm0
  __int64 v68; // rcx
  __int64 v69; // rdx
  unsigned __int64 *v70; // rsi
  size_t v71; // rdi
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  const unsigned __int64 *v76; // rsi
  unsigned __int64 *v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdi
  __int128 v80; // xmm1
  unsigned __int64 *v81; // rsi
  size_t v82; // rdi
  __int128 v83; // xmm1
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  const unsigned __int64 *v87; // rsi
  unsigned __int64 *v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rdi
  __int128 v91; // xmm1
  unsigned __int64 *v92; // [rsp+8h] [rbp-40h]

  mData = this->mData;
  mSize = this->mSize;
  v10 = it - this->mData;
  mCapacity = this->mCapacity;
  v12 = mSize + count;
  if ( mCapacity < mSize + count )
  {
    v13 = mCapacity == 0;
    v14 = 2 * mCapacity;
    if ( v13 )
      v14 = 2;
    do
    {
      v15 = v14;
      v14 *= 2;
    }
    while ( v15 < v12 );
    RBX::ArrayDynamic<unsigned long>::reserve(this, v15);
    mData = this->mData;
    mSize = this->mSize;
  }
  v92 = mData;
  v16 = &mData[v10];
  if ( v10 < mSize )
  {
    v17 = &mData[mSize];
    v18 = 8 * mSize - 8 * v10;
    v19 = v18 >> 3;
    if ( this->mNoInit )
    {
      if ( v19 <= 0xF )
      {
        if ( !v18 )
          goto LABEL_29;
        v20 = (size_t)&v17[count - 1];
        if ( v19 < 4 )
          goto LABEL_11;
        v42 = 8 * (v19 - 1);
        v21 = 0;
        if ( v42 > v20 )
          goto LABEL_12;
        if ( !is_mul_ok(8u, v19 - 1) )
          goto LABEL_12;
        v43 = v10 + v19;
        if ( v42 > (unsigned __int64)&mData[v10 - 1 + v19] || !is_mul_ok(8u, v19 - 1) )
          goto LABEL_12;
        if ( &mData[mSize + count - v19] < &mData[v43] && v16 < &v17[count] )
        {
LABEL_11:
          v21 = 0;
LABEL_12:
          v22 = v21;
          if ( (v18 & 8) != 0 )
          {
            *(_QWORD *)(v20 - 8 * v21) = v16[v19 + ~v21];
            v22 = v21 | 1;
          }
          if ( v19 != (v21 | 1) )
          {
            v23 = v22 - v19;
            v24 = &v92[v19 + v10 - 1 - v22];
            v25 = &v92[count + mSize - 1 - v22];
            v26 = 0;
            do
            {
              v25[v26] = v24[v26];
              v25[v26 - 1] = v24[v26 - 1];
              v26 -= 2;
            }
            while ( v23 != v26 );
          }
          goto LABEL_29;
        }
        v21 = (v18 >> 3) & 0xC;
        if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v50 = 0;
          if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_68:
            v51 = v20 - 8 * v50;
            v52 = v19 + ~v50;
            v53 = *(_OWORD *)&v16[v52 - 3];
            *(_OWORD *)(v51 - 8) = *(_OWORD *)&v16[v52 - 1];
            *(_OWORD *)(v51 - 24) = v53;
          }
        }
        else
        {
          v44 = (__int64)&mData[v43 - 2];
          v45 = (size_t)&mData[mSize - 2 + count];
          v46 = (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v47 = 0;
          do
          {
            v48 = *(_OWORD *)(v44 + 8 * v47 - 16);
            *(_OWORD *)(v45 + 8 * v47) = *(_OWORD *)(v44 + 8 * v47);
            *(_OWORD *)(v45 + 8 * v47 - 16) = v48;
            v49 = *(_OWORD *)(v44 + 8 * v47 - 48);
            *(_OWORD *)(v45 + 8 * v47 - 32) = *(_OWORD *)(v44 + 8 * v47 - 32);
            *(_OWORD *)(v45 + 8 * v47 - 48) = v49;
            v47 -= 8;
            v46 += 2LL;
          }
          while ( v46 );
          v50 = -v47;
          if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_68;
        }
        if ( v19 == v21 )
          goto LABEL_29;
        goto LABEL_12;
      }
LABEL_28:
      memmove(&v16[count], &mData[v10], v18);
      goto LABEL_29;
    }
    if ( v19 > 0xF )
      goto LABEL_28;
    if ( !v18 )
      goto LABEL_29;
    v27 = (size_t)&v17[count - 1];
    if ( v19 < 4 )
      goto LABEL_21;
    v56 = 8 * (v19 - 1);
    v28 = 0;
    if ( v56 > v27 )
      goto LABEL_22;
    if ( !is_mul_ok(8u, v19 - 1) )
      goto LABEL_22;
    v57 = v10 + v19;
    if ( v56 > (unsigned __int64)&mData[v10 - 1 + v19] || !is_mul_ok(8u, v19 - 1) )
      goto LABEL_22;
    if ( &mData[mSize + count - v19] < &mData[v57] && v16 < &v17[count] )
    {
LABEL_21:
      v28 = 0;
LABEL_22:
      v29 = v28;
      if ( (v18 & 8) != 0 )
      {
        *(_QWORD *)(v27 - 8 * v28) = v16[v19 + ~v28];
        v29 = v28 | 1;
      }
      if ( v19 != (v28 | 1) )
      {
        v30 = v29 - v19;
        v31 = &v92[v19 + v10 - 1 - v29];
        v32 = &v92[count + mSize - 1 - v29];
        v33 = 0;
        do
        {
          v32[v33] = v31[v33];
          v32[v33 - 1] = v31[v33 - 1];
          v33 -= 2;
        }
        while ( v30 != v33 );
      }
      goto LABEL_29;
    }
    v28 = (v18 >> 3) & 0xC;
    if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v64 = 0;
      if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_84:
        v65 = v27 - 8 * v64;
        v66 = v19 + ~v64;
        v67 = *(_OWORD *)&v16[v66 - 3];
        *(_OWORD *)(v65 - 8) = *(_OWORD *)&v16[v66 - 1];
        *(_OWORD *)(v65 - 24) = v67;
      }
    }
    else
    {
      v58 = (__int64)&mData[v57 - 2];
      v59 = (size_t)&mData[mSize - 2 + count];
      v60 = (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v61 = 0;
      do
      {
        v62 = *(_OWORD *)(v58 + 8 * v61 - 16);
        *(_OWORD *)(v59 + 8 * v61) = *(_OWORD *)(v58 + 8 * v61);
        *(_OWORD *)(v59 + 8 * v61 - 16) = v62;
        v63 = *(_OWORD *)(v58 + 8 * v61 - 48);
        *(_OWORD *)(v59 + 8 * v61 - 32) = *(_OWORD *)(v58 + 8 * v61 - 32);
        *(_OWORD *)(v59 + 8 * v61 - 48) = v63;
        v61 -= 8;
        v60 += 2LL;
      }
      while ( v60 );
      v64 = -v61;
      if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_84;
    }
    if ( v19 == v28 )
      goto LABEL_29;
    goto LABEL_22;
  }
LABEL_29:
  if ( this->mNoInit )
  {
    if ( count <= 0x10 )
    {
      if ( !count )
        goto LABEL_45;
      if ( count <= 3 || v16 < &first[count] && &v92[v10 + count] > first )
      {
        v34 = 0;
LABEL_36:
        v35 = count + ~v34;
        if ( (count & 3) != 0 )
        {
          v36 = -(__int64)(count & 3);
          do
          {
            v16[v34] = first[v34];
            ++v34;
            ++v36;
          }
          while ( v36 );
        }
        if ( v35 >= 3 )
        {
          v37 = &v92[v10 + 3];
          do
          {
            v92[v10 + v34] = first[v34];
            v37[v34 - 2] = first[v34 + 1];
            v37[v34 - 1] = first[v34 + 2];
            v37[v34] = first[v34 + 3];
            v34 += 4LL;
          }
          while ( count != v34 );
        }
        goto LABEL_45;
      }
      v34 = count & 0x1C;
      v54 = ((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (count & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v70 = &v92[v10 + 14];
        v71 = v54 - ((((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v55 = 0;
        do
        {
          v72 = *(_OWORD *)&first[v55 + 2];
          *(_OWORD *)&v92[v10 + v55] = *(_OWORD *)&first[v55];
          *(_OWORD *)&v70[v55 - 12] = v72;
          v73 = *(_OWORD *)&first[v55 + 6];
          *(_OWORD *)&v70[v55 - 10] = *(_OWORD *)&first[v55 + 4];
          *(_OWORD *)&v70[v55 - 8] = v73;
          v74 = *(_OWORD *)&first[v55 + 10];
          *(_OWORD *)&v70[v55 - 6] = *(_OWORD *)&first[v55 + 8];
          *(_OWORD *)&v70[v55 - 4] = v74;
          v75 = *(_OWORD *)&first[v55 + 14];
          *(_OWORD *)&v70[v55 - 2] = *(_OWORD *)&first[v55 + 12];
          *(_OWORD *)&v70[v55] = v75;
          v55 += 16;
          v71 += 4LL;
        }
        while ( v71 );
        if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_95:
          if ( v34 == count )
            goto LABEL_45;
          goto LABEL_36;
        }
      }
      else
      {
        v55 = 0;
        if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_95;
      }
      v76 = &first[v55 + 2];
      v77 = &v92[v10 + 2 + v55];
      v78 = -v54;
      v79 = 0;
      do
      {
        v80 = *(_OWORD *)&v76[v79];
        *(_OWORD *)&v77[v79 - 2] = *(_OWORD *)&v76[v79 - 2];
        *(_OWORD *)&v77[v79] = v80;
        v79 += 4;
        ++v78;
      }
      while ( v78 );
      goto LABEL_95;
    }
LABEL_44:
    memcpy(v16, first, 8 * count);
    goto LABEL_45;
  }
  if ( count > 0x10 )
    goto LABEL_44;
  if ( !count )
    goto LABEL_45;
  if ( count > 3 && (v16 >= &first[count] || &v92[v10 + count] <= first) )
  {
    v38 = count & 0x1C;
    v68 = ((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (count & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v81 = &v92[v10 + 14];
      v82 = v68 - ((((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v69 = 0;
      do
      {
        v83 = *(_OWORD *)&first[v69 + 2];
        *(_OWORD *)&v92[v10 + v69] = *(_OWORD *)&first[v69];
        *(_OWORD *)&v81[v69 - 12] = v83;
        v84 = *(_OWORD *)&first[v69 + 6];
        *(_OWORD *)&v81[v69 - 10] = *(_OWORD *)&first[v69 + 4];
        *(_OWORD *)&v81[v69 - 8] = v84;
        v85 = *(_OWORD *)&first[v69 + 10];
        *(_OWORD *)&v81[v69 - 6] = *(_OWORD *)&first[v69 + 8];
        *(_OWORD *)&v81[v69 - 4] = v85;
        v86 = *(_OWORD *)&first[v69 + 14];
        *(_OWORD *)&v81[v69 - 2] = *(_OWORD *)&first[v69 + 12];
        *(_OWORD *)&v81[v69] = v86;
        v69 += 16;
        v82 += 4LL;
      }
      while ( v82 );
      if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_102:
        if ( v38 == count )
          goto LABEL_45;
        goto LABEL_51;
      }
    }
    else
    {
      v69 = 0;
      if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_102;
    }
    v87 = &first[v69 + 2];
    v88 = &v92[v10 + 2 + v69];
    v89 = -v68;
    v90 = 0;
    do
    {
      v91 = *(_OWORD *)&v87[v90];
      *(_OWORD *)&v88[v90 - 2] = *(_OWORD *)&v87[v90 - 2];
      *(_OWORD *)&v88[v90] = v91;
      v90 += 4;
      ++v89;
    }
    while ( v89 );
    goto LABEL_102;
  }
  v38 = 0;
LABEL_51:
  v39 = count + ~v38;
  if ( (count & 3) != 0 )
  {
    v40 = -(__int64)(count & 3);
    do
    {
      v16[v38] = first[v38];
      ++v38;
      ++v40;
    }
    while ( v40 );
  }
  if ( v39 >= 3 )
  {
    v41 = &v92[v10 + 3];
    do
    {
      v92[v10 + v38] = first[v38];
      v41[v38 - 2] = first[v38 + 1];
      v41[v38 - 1] = first[v38 + 2];
      v41[v38] = first[v38 + 3];
      v38 += 4LL;
    }
    while ( count != v38 );
  }
LABEL_45:
  this->mSize += count;
}


// Address: 0x1685cd0 | Name: _ZN3RBX12ArrayDynamicINSt3__110shared_ptrINS_6Solver12LDLComponentEEEE7reserveEm
void __fastcall RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent>>::reserve(
        RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent> > *this,
        size_t _capacity)
{
  std::shared_ptr<RBX::Solver::LDLComponent> *Aligned; // rax
  std::shared_ptr<RBX::Solver::LDLComponent> *v5; // r12
  std::shared_ptr<RBX::Solver::LDLComponent> *mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  size_t v12; // rbx
  std::__shared_weak_count **p_cntrl; // rbp
  volatile signed __int64 *v14; // r13

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(16 * _capacity) )
    return;
  Aligned = (std::shared_ptr<RBX::Solver::LDLComponent> *)RBX::Memory::allocateAligned(16 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( !mSize )
      goto LABEL_6;
    v8 = this->mSize & 3;
    if ( mSize - 1 >= 3 )
    {
      mSize -= v8;
      v9 = 0;
      v10 = 3;
      do
      {
        v5[v10 - 3] = mData[v10 - 3];
        mData[v10 - 3] = 0;
        v5[v10 - 2] = mData[v10 - 2];
        mData[v10 - 2] = 0;
        v5[v10 - 1] = mData[v10 - 1];
        mData[v10 - 1] = 0;
        v5[v10] = mData[v10];
        mData[v10] = 0;
        v9 += 4;
        v10 += 4;
      }
      while ( mSize != v9 );
      if ( !v8 )
      {
LABEL_19:
        v12 = this->mSize;
        if ( v12 )
        {
          p_cntrl = &this->mData->__cntrl_;
          do
          {
            v14 = (volatile signed __int64 *)*p_cntrl;
            if ( *p_cntrl && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
            {
              (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<RBX::Solver::LDLComponent> *, size_t, __int64))(*v14 + 16))(
                v14,
                mData,
                mSize,
                v9);
              std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
            }
            p_cntrl += 2;
            --v12;
          }
          while ( v12 );
        }
        goto LABEL_6;
      }
    }
    else
    {
      v9 = 0;
      if ( (mSize & 3) == 0 )
        goto LABEL_19;
    }
    v9 *= 16;
    v11 = -(__int64)v8;
    do
    {
      *(std::shared_ptr<RBX::Solver::LDLComponent> *)((char *)v5 + v9) = *(std::shared_ptr<RBX::Solver::LDLComponent> *)((char *)mData + v9);
      *(std::shared_ptr<RBX::Solver::LDLComponent> *)((char *)mData + v9) = 0;
      v9 += 16;
      ++v11;
    }
    while ( v11 );
    goto LABEL_19;
  }
  memcpy(Aligned, mData, 16 * mSize);
LABEL_6:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x1686c30 | Name: _ZN3RBX6Solver10LDLProgramC2Ev
void __fastcall RBX::Solver::LDLProgram::LDLProgram(RBX::Solver::LDLProgram_2 *this)
{
  this->lMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::LMatrixDescription_Deprecated> = 0;
  this->lMatrixDescriptions_deprecated.mCapacity = 0;
  this->lMatrixDescriptions_deprecated.mNoInit = 1;
  this->lMatrixDescriptions_deprecated.mAlignment = 16;
  this->lMatrixDescriptions_deprecated.mSize = 0;
  this->dMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::DMatrixDescription_Deprecated> = 0;
  this->dMatrixDescriptions_deprecated.mCapacity = 0;
  this->dMatrixDescriptions_deprecated.mNoInit = 1;
  this->dMatrixDescriptions_deprecated.mAlignment = 16;
  this->dMatrixDescriptions_deprecated.mSize = 0;
  *(_OWORD *)((char *)&this->edgeMatrixDescriptions.mSize + 1) = 0;
  this->edgeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::EdgeMatrixDescription> = 0;
  this->edgeMatrixDescriptions.mAlignment = 16;
  *(_OWORD *)((char *)&this->nodeMatrixDescriptions.mSize + 1) = 0;
  this->nodeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::NodeMatrixDescription> = 0;
  this->nodeMatrixDescriptions.mAlignment = 16;
  this->workspaceMemory.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->workspaceMemory.mCapacity = 0;
  this->workspaceMemory.mNoInit = 1;
  this->workspaceMemory.mAlignment = 16;
  this->workspaceMemory.mSize = 0;
  this->rowEliminations_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated> = 0;
  this->rowEliminations_deprecated.mCapacity = 0;
  this->rowEliminations_deprecated.mNoInit = 1;
  this->rowEliminations_deprecated.mAlignment = 16;
  this->rowEliminations_deprecated.mSize = 0;
  this->pivotEliminations.RBX::ArrayBase<RBX::Solver::LDLProgram::PivotEliminationDescription> = 0;
  this->pivotEliminations.mCapacity = 0;
  this->pivotEliminations.mNoInit = 1;
  this->pivotEliminations.mAlignment = 16;
  this->pivotEliminations.mSize = 0;
  this->elementaryOperations.RBX::ArrayBase<RBX::Solver::TernaryOperationArgs> = 0;
  this->elementaryOperations.mCapacity = 0;
  this->elementaryOperations.mNoInit = 1;
  this->elementaryOperations.mAlignment = 16;
  this->elementaryOperations.mSize = 0;
  this->decompositionFlops = 0;
  *(_OWORD *)((char *)&this->totalDMatrixUnpackedSize + 4) = 0;
  *(_OWORD *)&this->totalLMatrixSize = 0;
  this->failed = 1;
}


// Address: 0x168e440 | Name: _ZNK3RBX6Solver10LDLProgram18getMemoryAllocatedEv
size_t __fastcall RBX::Solver::LDLProgram::getMemoryAllocated(const RBX::Solver::LDLProgram_2 *this)
{
  return 16 * this->workspaceMemory.mCapacity
       + 20 * this->edgeMatrixDescriptions.mCapacity
       + 24 * this->nodeMatrixDescriptions.mCapacity
       + 8 * (this->pivotEliminations.mCapacity + this->dMatrixDescriptions_deprecated.mCapacity)
       + 12
       * (this->rowEliminations_deprecated.mCapacity
        + this->elementaryOperations.mCapacity
        + this->lMatrixDescriptions_deprecated.mCapacity);
}


// Address: 0x168e490 | Name: _ZNK3RBX6Solver20LDLDecompositionData18getMemoryAllocatedEv
size_t __fastcall RBX::Solver::LDLDecompositionData::getMemoryAllocated(const RBX::Solver::LDLDecompositionData *this)
{
  return 16 * (this->lMatrices.mCapacity + this->dMatrices.mCapacity);
}


// Address: 0x1690ba0 | Name: _ZN3RBX12ArrayDynamicINS_6Solver20TernaryOperationArgsEE9push_backEOS2_
void __fastcall RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(
        RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *this,
        RBX::Solver::TernaryOperationArgs *_a)
{
  size_t mCapacity; // rax
  __int64 v5; // rdx
  size_t v6; // rbx
  RBX::Solver::TernaryOperationArgs *Aligned; // r15
  RBX::Solver::TernaryOperationArgs *mData; // rsi
  size_t mSize; // rax
  RBX::Solver::TernaryOperationArgs *v10; // rax
  size_t v11; // rcx
  __int64 v12; // rdx
  size_t v13; // r8
  __int64 v14; // rdx
  size_t v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rax

  mCapacity = this->mCapacity;
  if ( mCapacity == this->mSize )
  {
    v5 = 2;
    if ( mCapacity )
      v5 = 2 * mCapacity;
    do
    {
      v6 = v5;
      v5 *= 2;
    }
    while ( v6 < mCapacity + 1 );
    if ( mCapacity < v6 )
    {
      if ( 12 * v6 )
      {
        Aligned = (RBX::Solver::TernaryOperationArgs *)RBX::Memory::allocateAligned(12 * v6, this->mAlignment);
        if ( Aligned )
        {
          mData = this->mData;
          mSize = this->mSize;
          if ( this->mNoInit )
          {
            memcpy(Aligned, mData, 12 * mSize);
            goto LABEL_10;
          }
          if ( mSize )
          {
            v13 = this->mSize & 1;
            if ( mSize == 1 )
            {
              v14 = 0;
              if ( v13 )
                goto LABEL_21;
            }
            else
            {
              v15 = mSize - v13;
              v14 = 0;
              v16 = 20;
              do
              {
                *(_DWORD *)((char *)&Aligned[-1] + v16 - 8) = *(_DWORD *)((char *)&mData[-1] + v16 - 8);
                *(_DWORD *)((char *)&Aligned[-1] + v16 - 4) = *(_DWORD *)((char *)&mData[-1] + v16 - 4);
                *(uint32_t *)((char *)&Aligned[-1].i + v16) = *(uint32_t *)((char *)&mData[-1].i + v16);
                *(_DWORD *)((char *)Aligned + v16 - 8) = *(_DWORD *)((char *)mData + v16 - 8);
                *(_DWORD *)((char *)Aligned + v16 - 4) = *(_DWORD *)((char *)mData + v16 - 4);
                *(uint32_t *)((char *)&Aligned->i + v16) = *(uint32_t *)((char *)&mData->i + v16);
                v14 += 2;
                v16 += 24;
              }
              while ( v15 != v14 );
              if ( v13 )
              {
LABEL_21:
                v17 = v14;
                Aligned[v17].i = mData[v17].i;
                Aligned[v17].j = mData[v17].j;
                Aligned[v17].k = mData[v14].k;
                if ( !this->mCapacity )
                  goto LABEL_12;
                goto LABEL_11;
              }
            }
          }
LABEL_10:
          if ( !this->mCapacity )
          {
LABEL_12:
            this->mData = Aligned;
            this->mCapacity = v6;
            goto LABEL_13;
          }
LABEL_11:
          RBX::Memory::deallocateAligned(this->mData);
          goto LABEL_12;
        }
      }
    }
  }
LABEL_13:
  v10 = this->mData;
  v11 = this->mSize;
  v12 = v11;
  v10[v12].i = _a->i;
  v10[v12].j = _a->j;
  v10[v12].k = _a->k;
  this->mSize = v11 + 1;
}


// Address: 0x1690d30 | Name: _ZN3RBX12ArrayDynamicINS_6Solver20TernaryOperationArgsEE6resizeEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::resize(
        RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *this,
        size_t _size)
{
  size_t mCapacity; // rax
  RBX::Solver::TernaryOperationArgs *Aligned; // r15
  RBX::Solver::TernaryOperationArgs *mData; // rsi
  size_t mSize; // rax
  size_t v8; // r8
  __int64 v9; // rdx
  size_t v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax

  if ( this->mSize >= _size )
    goto LABEL_12;
  mCapacity = this->mCapacity;
  if ( mCapacity >= _size )
    goto LABEL_12;
  if ( !(12 * _size) )
  {
LABEL_11:
    if ( mCapacity < _size )
      return;
    goto LABEL_12;
  }
  Aligned = (RBX::Solver::TernaryOperationArgs *)RBX::Memory::allocateAligned(12 * _size, this->mAlignment);
  if ( !Aligned )
  {
    mCapacity = this->mCapacity;
    goto LABEL_11;
  }
  mData = this->mData;
  mSize = this->mSize;
  if ( this->mNoInit )
  {
    memcpy(Aligned, mData, 12 * mSize);
    goto LABEL_7;
  }
  if ( mSize )
  {
    v8 = this->mSize & 1;
    if ( mSize == 1 )
    {
      v9 = 0;
      if ( v8 )
        goto LABEL_21;
    }
    else
    {
      v10 = mSize - v8;
      v9 = 0;
      v11 = 20;
      do
      {
        *(_DWORD *)((char *)&Aligned[-1] + v11 - 8) = *(_DWORD *)((char *)&mData[-1] + v11 - 8);
        *(_DWORD *)((char *)&Aligned[-1] + v11 - 4) = *(_DWORD *)((char *)&mData[-1] + v11 - 4);
        *(uint32_t *)((char *)&Aligned[-1].i + v11) = *(uint32_t *)((char *)&mData[-1].i + v11);
        *(_DWORD *)((char *)Aligned + v11 - 8) = *(_DWORD *)((char *)mData + v11 - 8);
        *(_DWORD *)((char *)Aligned + v11 - 4) = *(_DWORD *)((char *)mData + v11 - 4);
        *(uint32_t *)((char *)&Aligned->i + v11) = *(uint32_t *)((char *)&mData->i + v11);
        v9 += 2;
        v11 += 24;
      }
      while ( v10 != v9 );
      if ( v8 )
      {
LABEL_21:
        v12 = v9;
        Aligned[v12].i = mData[v12].i;
        Aligned[v12].j = mData[v12].j;
        Aligned[v12].k = mData[v9].k;
        if ( !this->mCapacity )
          goto LABEL_9;
        goto LABEL_8;
      }
    }
  }
LABEL_7:
  if ( this->mCapacity )
LABEL_8:
    RBX::Memory::deallocateAligned(this->mData);
LABEL_9:
  this->mData = Aligned;
  this->mCapacity = _size;
LABEL_12:
  this->mSize = _size;
}


// Address: 0x1692fc0 | Name: _ZNK3RBX6Solver13LDLMxVProgram18getMemoryAllocatedEv
size_t __fastcall RBX::Solver::LDLMxVProgram::getMemoryAllocated(const RBX::Solver::LDLMxVProgram_0 *this)
{
  return 16 * (this->inputExtendedWorkspace.mCapacity + this->outputExtendedWorkspace.mCapacity)
       + 4 * this->rowIndexation.mCapacity
       + 8 * (this->lOperatorCoords_deprecated.mCapacity + this->dOperatorCoords_deprecated.mCapacity)
       + 12 * this->lColumnDescriptions.mCapacity;
}


// Address: 0x1693000 | Name: _ZN3RBX12ArrayDynamicINS_6Solver19BinaryOperationArgsEE9push_backEOS2_
void __fastcall RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs>::push_back(
        RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs> *this,
        RBX::Solver::BinaryOperationArgs *_a)
{
  size_t mCapacity; // rax
  __int64 v4; // rdx
  size_t v5; // rbx
  RBX::Solver::BinaryOperationArgs *Aligned; // rax
  RBX::Solver::BinaryOperationArgs *v7; // r15
  RBX::Solver::BinaryOperationArgs *mData; // rsi
  size_t mSize; // rdx
  size_t v10; // rcx
  size_t v11; // rax
  __int64 v12; // rcx
  size_t v13; // rdx
  __int64 p_j; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi

  mCapacity = this->mCapacity;
  if ( mCapacity == this->mSize )
  {
    v4 = 2;
    if ( mCapacity )
      v4 = 2 * mCapacity;
    do
    {
      v5 = v4;
      v4 *= 2;
    }
    while ( v5 < mCapacity + 1 );
    if ( mCapacity < v5 )
    {
      if ( 8 * v5 )
      {
        Aligned = (RBX::Solver::BinaryOperationArgs *)RBX::Memory::allocateAligned(8 * v5, this->mAlignment);
        v7 = Aligned;
        if ( Aligned )
        {
          mData = this->mData;
          mSize = this->mSize;
          if ( this->mNoInit )
          {
            memcpy(Aligned, mData, 8 * mSize);
          }
          else if ( mSize )
          {
            v11 = this->mSize & 3;
            if ( mSize - 1 >= 3 )
            {
              v13 = mSize - v11;
              v12 = 0;
              do
              {
                v7[v12].i = mData[v12].i;
                v7[v12].j = mData[v12].j;
                v7[v12 + 1].i = mData[v12 + 1].i;
                v7[v12 + 1].j = mData[v12 + 1].j;
                v7[v12 + 2].i = mData[v12 + 2].i;
                v7[v12 + 2].j = mData[v12 + 2].j;
                v7[v12 + 3].i = mData[v12 + 3].i;
                v7[v12 + 3].j = mData[v12 + 3].j;
                v12 += 4;
              }
              while ( v13 != v12 );
              if ( !v11 )
                goto LABEL_10;
            }
            else
            {
              v12 = 0;
              if ( (mSize & 3) == 0 )
                goto LABEL_10;
            }
            p_j = (__int64)&mData[v12].j;
            v15 = (__int64)&v7[v12].j;
            v16 = 0;
            do
            {
              *(_DWORD *)(v15 + 8 * v16 - 4) = *(_DWORD *)(p_j + 8 * v16 - 4);
              *(_DWORD *)(v15 + 8 * v16) = *(_DWORD *)(p_j + 8 * v16);
              ++v16;
            }
            while ( v11 != v16 );
          }
LABEL_10:
          if ( this->mCapacity )
            RBX::Memory::deallocateAligned(this->mData);
          this->mData = v7;
          this->mCapacity = v5;
        }
      }
    }
  }
  v10 = this->mSize;
  this->mData[v10] = *_a;
  this->mSize = v10 + 1;
}


// Address: 0x169a8c0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTaskC2EPNS_9TaskQueueERNS0_14LFStackNoGuardIPNS1_17SolveBatchBuffersEEERKNS1_28LDLComponentCache_DeprecatedERKNS0_17LDLComponentCacheERNS1_29BodyCacheTypeModifyValuesOnlyE
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::SolveBatchTask(
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask *this,
        RBX::TaskQueue *_queue,
        RBX::Solver::LFStackNoGuard<RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *> *_islandBufferPool,
        const RBX::Solver::LDLPGSSolverMT::LDLComponentCache_Deprecated *_ldlComponentCache_deprecated,
        const RBX::Solver::LDLComponentCache *_ldlComponentCache,
        RBX::Solver::LDLPGSSolverMT::BodyCacheTypeModifyValuesOnly *_bodyCache)
{
  *(_OWORD *)((char *)&this->simBodies.mSize + 1) = 0;
  this->simBodies.RBX::ArrayBase<RBX::Solver::SolverRigidBody *> = 0;
  this->simBodies.mAlignment = 16;
  *(_OWORD *)((char *)&this->anchoredBodies.mSize + 1) = 0;
  this->anchoredBodies.RBX::ArrayBase<RBX::Solver::SolverRigidBody *> = 0;
  this->anchoredBodies.mAlignment = 16;
  *(_OWORD *)((char *)&this->constraints.mSize + 1) = 0;
  this->constraints.RBX::ArrayBase<RBX::Solver::Constraint *> = 0;
  this->constraints.mAlignment = 16;
  *(_OWORD *)((char *)&this->simBodyPairs.mSize + 1) = 0;
  this->simBodyPairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->simBodyPairs.mAlignment = 16;
  this->runningTaskCountInBatch.__a_ = 0;
  this->solveBatchTempBufferPool = _islandBufferPool;
  this->ldlComponentCache_deprecated = _ldlComponentCache_deprecated;
  this->ldlComponentCache = _ldlComponentCache;
  this->bodyCache = _bodyCache;
  this->taskQueue = _queue;
  *(_OWORD *)((char *)&this->ldlTaskPool.mSize + 1) = 0;
  this->ldlTaskPool.RBX::ArrayBase<RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *> = 0;
  this->ldlTaskPool.mAlignment = 16;
  this->solverConfig = 0;
  this->forceSingleThreaded = 0;
  this->simBodies.mSize = 0;
  this->anchoredBodies.mSize = 0;
  this->constraints.mSize = 0;
  this->simBodyPairs.mSize = 0;
  *(_OWORD *)&this->buffers = 0;
  *(_OWORD *)((char *)&this->newComponents_deprectated + 4) = 0;
  *(_OWORD *)&this->newComponents = 0;
}


// Address: 0x169d230 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT22PGSBatchContextBuffers13getMemoryUsedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers::getMemoryUsed(
        const RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers *this)
{
  return 96
       * (this->effectiveMassesPacked.mCapacity + this->jacobiansPacked.mCapacity + this->preJacobiansPacked.mCapacity)
       + this->dimensions.mCapacity
       + 16 * this->stiffness.mCapacity
       + (this->vars.mCapacity << 6)
       + 8 * (this->pairsUnrolled.mCapacity + this->pairs.mCapacity + this->compliance.mCapacity + this->sor.mCapacity);
}


// Address: 0x169d290 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT22LDLBatchContextBuffers13getMemoryUsedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers::getMemoryUsed(
        const RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers *this)
{
  return 16
       * (this->residuals.mCapacity
        + this->deltaImpulses.mCapacity
        + this->preRegularization.mCapacity
        + this->preReactions.mCapacity
        + this->impulses.mCapacity)
       + this->dimensions.mCapacity
       + 56 * this->componentContexts.mCapacity
       + 96
       * (this->effectiveMassesCollapsedPacked.mCapacity
        + this->effectiveMassesPacked.mCapacity
        + this->jacobiansPacked.mCapacity
        + this->preJacobiansPacked.mCapacity)
       + 8
       * (this->pairsUnrolled.mCapacity
        + this->regularization.mCapacity
        + this->diagonals.mCapacity
        + this->pairs.mCapacity
        + this->components.mCapacity
        + this->compliance.mCapacity
        + this->reactions.mCapacity);
}


// Address: 0x169d320 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT21GetLDLProgramsBuffers13getMemoryUsedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::GetLDLProgramsBuffers::getMemoryUsed(
        const RBX::Solver::LDLPGSSolverMT::GetLDLProgramsBuffers *this)
{
  return this->constraintsInCachedComponents.mCapacity + 4 * this->newConstraints.mCapacity;
}


// Address: 0x169d330 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT31InitializePGSLDLContextsBuffers13getMemoryUsedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::InitializePGSLDLContextsBuffers::getMemoryUsed(
        const RBX::Solver::LDLPGSSolverMT::InitializePGSLDLContextsBuffers *this)
{
  return this->ldlTempDimensions.mCapacity
       + 4 * (this->ldlOriginalIndexation.mCapacity + this->ldlConstraintIndicesOrderedByComponents.mCapacity)
       + 8 * (this->ldlCompliance.mCapacity + this->ldlConstraintsUIDs.mCapacity + this->ldlTempPairs.mCapacity);
}


// Address: 0x169d360 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT17SolveBatchBuffers13getMemoryUsedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::getMemoryUsed(
        const RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *this)
{
  __int64 v1; // r10

  v1 = 96LL
     * (*((_QWORD *)this + 133)
      + *((_QWORD *)this + 129)
      + *((_QWORD *)this + 125)
      + *((_QWORD *)this + 53)
      + *((_QWORD *)this + 49)
      + *((_QWORD *)this + 45)
      + *((_QWORD *)this + 41)
      + *((_QWORD *)this + 149)
      + *((_QWORD *)this + 157));
  return v1
       + *((_QWORD *)this + 137)
       + 16LL
       * (*((_QWORD *)this + 113)
        + *((_QWORD *)this + 105)
        + *((_QWORD *)this + 101)
        + *((_QWORD *)this + 93)
        + *((_QWORD *)this + 65)
        + *((_QWORD *)this + 153)
        + *((_QWORD *)this + 61))
       + (*((_QWORD *)this + 117) << 6)
       + *((_QWORD *)this + 77)
       + 56LL * *((_QWORD *)this + 73)
       + *((_QWORD *)this + 18)
       + *((_QWORD *)this + 6)
       + 48LL * *((_QWORD *)this + 165)
       + 32LL * *((_QWORD *)this + 177)
       + 4LL
       * (*((_QWORD *)this + 26)
        + *((_QWORD *)this + 10)
        + *((_QWORD *)this + 2)
        + *((_QWORD *)this + 173)
        + *((_QWORD *)this + 161)
        + *((_QWORD *)this + 169))
       + 8LL
       * (*((_QWORD *)this + 145)
        + *((_QWORD *)this + 141)
        + *((_QWORD *)this + 121)
        + *((_QWORD *)this + 109)
        + *((_QWORD *)this + 97)
        + *((_QWORD *)this + 89)
        + *((_QWORD *)this + 85)
        + *((_QWORD *)this + 81)
        + *((_QWORD *)this + 69)
        + *((_QWORD *)this + 57)
        + *((_QWORD *)this + 37)
        + *((_QWORD *)this + 30)
        + *((_QWORD *)this + 14)
        + *((_QWORD *)this + 22));
}


// Address: 0x169f7c0 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT14SolveBatchTask13getMemoryUsedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::getMemoryUsed(
        const RBX::Solver::LDLPGSSolverMT::SolveBatchTask *this)
{
  return 80 * this->ldlTaskPool.mCapacity
       + 8
       * (this->ldlTaskPool.mCapacity
        + this->simBodyPairs.mCapacity
        + this->constraints.mCapacity
        + this->simBodies.mCapacity
        + this->anchoredBodies.mCapacity);
}


// Address: 0x16a5b20 | Name: _ZN3RBX6Solver14LDLPGSSolverMT22PGSBatchContextBuffersC2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers::PGSBatchContextBuffers(
        RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers *this)
{
  this->compliance.RBX::ArrayBase<RBX::Solver::VecVP> = 0;
  this->compliance.mCapacity = 0;
  this->compliance.mNoInit = 1;
  this->compliance.mAlignment = 16;
  this->stiffness.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->stiffness.mCapacity = 0;
  this->stiffness.mNoInit = 1;
  this->stiffness.mAlignment = 16;
  this->vars.RBX::ArrayBase<RBX::Solver::PGSConstraintVariables> = 0;
  this->vars.mCapacity = 0;
  this->vars.mNoInit = 1;
  this->vars.mAlignment = 16;
  this->sor.RBX::ArrayBase<RBX::Solver::VecVP> = 0;
  this->sor.mCapacity = 0;
  this->sor.mNoInit = 1;
  this->sor.mAlignment = 16;
  this->jacobiansPacked.RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> = 0;
  this->jacobiansPacked.mCapacity = 0;
  this->jacobiansPacked.mNoInit = 1;
  this->jacobiansPacked.mAlignment = 64;
  this->preJacobiansPacked.RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> = 0;
  this->preJacobiansPacked.mCapacity = 0;
  this->preJacobiansPacked.mNoInit = 1;
  this->preJacobiansPacked.mAlignment = 64;
  this->effectiveMassesPacked.RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> = 0;
  this->effectiveMassesPacked.mCapacity = 0;
  this->effectiveMassesPacked.mNoInit = 1;
  this->effectiveMassesPacked.mAlignment = 64;
  this->dimensions.RBX::ArrayBase<unsigned char> = 0;
  this->dimensions.mCapacity = 0;
  this->dimensions.mNoInit = 1;
  this->dimensions.mAlignment = 16;
  this->pairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->pairs.mCapacity = 0;
  this->pairs.mNoInit = 1;
  this->pairs.mAlignment = 16;
  this->pairsUnrolled.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->pairsUnrolled.mCapacity = 0;
  this->pairsUnrolled.mNoInit = 1;
  this->pairsUnrolled.mAlignment = 16;
}


// Address: 0x16a6bd0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT22LDLBatchContextBuffersC2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers::LDLBatchContextBuffers(
        RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers *this)
{
  this->compliance.RBX::ArrayBase<RBX::Solver::VecVP> = 0;
  this->compliance.mCapacity = 0;
  this->compliance.mNoInit = 1;
  this->compliance.mAlignment = 16;
  this->jacobiansPacked.RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> = 0;
  this->jacobiansPacked.mCapacity = 0;
  this->jacobiansPacked.mNoInit = 1;
  this->jacobiansPacked.mAlignment = 64;
  this->preJacobiansPacked.RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> = 0;
  this->preJacobiansPacked.mCapacity = 0;
  this->preJacobiansPacked.mNoInit = 1;
  this->preJacobiansPacked.mAlignment = 64;
  this->effectiveMassesPacked.RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> = 0;
  this->effectiveMassesPacked.mCapacity = 0;
  this->effectiveMassesPacked.mNoInit = 1;
  this->effectiveMassesPacked.mAlignment = 64;
  this->effectiveMassesCollapsedPacked.RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> = 0;
  this->effectiveMassesCollapsedPacked.mCapacity = 0;
  this->effectiveMassesCollapsedPacked.mNoInit = 1;
  this->effectiveMassesCollapsedPacked.mAlignment = 64;
  this->reactions.RBX::ArrayBase<RBX::Solver::VecVP> = 0;
  this->reactions.mCapacity = 0;
  this->reactions.mNoInit = 1;
  this->reactions.mAlignment = 16;
  this->preReactions.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->preReactions.mCapacity = 0;
  this->preReactions.mNoInit = 1;
  this->preReactions.mAlignment = 16;
  this->impulses.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->impulses.mCapacity = 0;
  this->impulses.mNoInit = 1;
  this->impulses.mAlignment = 16;
  this->components.RBX::ArrayBase<RBX::Solver::LDLComponent *> = 0;
  this->components.mCapacity = 0;
  this->components.mNoInit = 1;
  this->components.mAlignment = 16;
  this->componentContexts.RBX::ArrayBase<RBX::Solver::LDLComponentContext> = 0;
  this->componentContexts.mCapacity = 0;
  this->componentContexts.mNoInit = 1;
  this->componentContexts.mAlignment = 16;
  this->dimensions.RBX::ArrayBase<unsigned char> = 0;
  this->dimensions.mCapacity = 0;
  this->dimensions.mNoInit = 1;
  this->dimensions.mAlignment = 16;
  this->pairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->pairs.mCapacity = 0;
  this->pairs.mNoInit = 1;
  this->pairs.mAlignment = 16;
  this->diagonals.RBX::ArrayBase<RBX::Solver::VecVP> = 0;
  this->diagonals.mCapacity = 0;
  this->diagonals.mNoInit = 1;
  this->diagonals.mAlignment = 16;
  this->regularization.RBX::ArrayBase<RBX::Solver::VecVP> = 0;
  this->regularization.mCapacity = 0;
  this->regularization.mNoInit = 1;
  this->regularization.mAlignment = 16;
  this->preRegularization.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->preRegularization.mCapacity = 0;
  this->preRegularization.mNoInit = 1;
  this->preRegularization.mAlignment = 16;
  this->pairsUnrolled.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->pairsUnrolled.mCapacity = 0;
  this->pairsUnrolled.mNoInit = 1;
  this->pairsUnrolled.mAlignment = 16;
  this->deltaImpulses.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->deltaImpulses.mCapacity = 0;
  this->deltaImpulses.mNoInit = 1;
  this->deltaImpulses.mAlignment = 16;
  this->residuals.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->residuals.mCapacity = 0;
  this->residuals.mNoInit = 1;
  this->residuals.mAlignment = 16;
}


// Address: 0x16a8a70 | Name: _ZN3RBX6Solver14LDLPGSSolverMT17SolveBatchBuffersC2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::SolveBatchBuffers(
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_BYTE *)this + 24) = 1;
  *((_DWORD *)this + 7) = 16;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_BYTE *)this + 56) = 1;
  *((_DWORD *)this + 15) = 16;
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_BYTE *)this + 88) = 1;
  *((_DWORD *)this + 23) = 16;
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_BYTE *)this + 120) = 1;
  *((_DWORD *)this + 31) = 16;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_BYTE *)this + 152) = 1;
  *((_DWORD *)this + 39) = 16;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_BYTE *)this + 184) = 1;
  *((_DWORD *)this + 47) = 16;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_BYTE *)this + 216) = 1;
  *((_DWORD *)this + 55) = 16;
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_BYTE *)this + 248) = 1;
  *((_DWORD *)this + 63) = 16;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_BYTE *)this + 304) = 1;
  *((_DWORD *)this + 77) = 16;
  *(_OWORD *)((char *)this + 312) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_BYTE *)this + 336) = 1;
  *((_DWORD *)this + 85) = 64;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_BYTE *)this + 368) = 1;
  *((_DWORD *)this + 93) = 64;
  *(_OWORD *)((char *)this + 376) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_BYTE *)this + 400) = 1;
  *((_DWORD *)this + 101) = 64;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_BYTE *)this + 432) = 1;
  *((_DWORD *)this + 109) = 64;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_BYTE *)this + 464) = 1;
  *((_DWORD *)this + 117) = 16;
  *(_OWORD *)((char *)this + 472) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_BYTE *)this + 496) = 1;
  *((_DWORD *)this + 125) = 16;
  *(_OWORD *)((char *)this + 504) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_BYTE *)this + 528) = 1;
  *((_DWORD *)this + 133) = 16;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_QWORD *)this + 69) = 0;
  *((_BYTE *)this + 560) = 1;
  *((_DWORD *)this + 141) = 16;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_BYTE *)this + 592) = 1;
  *((_DWORD *)this + 149) = 16;
  *(_OWORD *)((char *)this + 600) = 0;
  *((_QWORD *)this + 77) = 0;
  *((_BYTE *)this + 624) = 1;
  *((_DWORD *)this + 157) = 16;
  *(_OWORD *)((char *)this + 632) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_BYTE *)this + 656) = 1;
  *((_DWORD *)this + 165) = 16;
  *(_OWORD *)((char *)this + 664) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_BYTE *)this + 688) = 1;
  *((_DWORD *)this + 173) = 16;
  *(_OWORD *)((char *)this + 696) = 0;
  *((_QWORD *)this + 89) = 0;
  *((_BYTE *)this + 720) = 1;
  *((_DWORD *)this + 181) = 16;
  *(_OWORD *)((char *)this + 728) = 0;
  *((_QWORD *)this + 93) = 0;
  *((_BYTE *)this + 752) = 1;
  *((_DWORD *)this + 189) = 16;
  *(_OWORD *)((char *)this + 760) = 0;
  *((_QWORD *)this + 97) = 0;
  *((_BYTE *)this + 784) = 1;
  *((_DWORD *)this + 197) = 16;
  *(_OWORD *)((char *)this + 792) = 0;
  *((_QWORD *)this + 101) = 0;
  *((_BYTE *)this + 816) = 1;
  *((_DWORD *)this + 205) = 16;
  *(_OWORD *)((char *)this + 824) = 0;
  *((_QWORD *)this + 105) = 0;
  *((_BYTE *)this + 848) = 1;
  *((_DWORD *)this + 213) = 16;
  *(_OWORD *)((char *)this + 856) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_BYTE *)this + 880) = 1;
  *((_DWORD *)this + 221) = 16;
  *(_OWORD *)((char *)this + 888) = 0;
  *((_QWORD *)this + 113) = 0;
  *((_BYTE *)this + 912) = 1;
  *((_DWORD *)this + 229) = 16;
  *(_OWORD *)((char *)this + 920) = 0;
  *((_QWORD *)this + 117) = 0;
  *((_BYTE *)this + 944) = 1;
  *((_DWORD *)this + 237) = 16;
  *(_OWORD *)((char *)this + 952) = 0;
  *((_QWORD *)this + 121) = 0;
  *((_BYTE *)this + 976) = 1;
  *((_DWORD *)this + 245) = 16;
  *(_OWORD *)((char *)this + 984) = 0;
  *((_QWORD *)this + 125) = 0;
  *((_BYTE *)this + 1008) = 1;
  *((_DWORD *)this + 253) = 64;
  *(_OWORD *)((char *)this + 1016) = 0;
  *((_QWORD *)this + 129) = 0;
  *((_BYTE *)this + 1040) = 1;
  *((_DWORD *)this + 261) = 64;
  *(_OWORD *)((char *)this + 1048) = 0;
  *((_QWORD *)this + 133) = 0;
  *((_BYTE *)this + 1072) = 1;
  *((_DWORD *)this + 269) = 64;
  *(_OWORD *)((char *)this + 1080) = 0;
  *((_QWORD *)this + 137) = 0;
  *((_BYTE *)this + 1104) = 1;
  *((_DWORD *)this + 277) = 16;
  *(_OWORD *)((char *)this + 1112) = 0;
  *((_QWORD *)this + 141) = 0;
  *((_BYTE *)this + 1136) = 1;
  *((_DWORD *)this + 285) = 16;
  *(_OWORD *)((char *)this + 1144) = 0;
  *((_QWORD *)this + 145) = 0;
  *((_BYTE *)this + 1168) = 1;
  *((_DWORD *)this + 293) = 16;
  *(_OWORD *)((char *)this + 1176) = 0;
  *((_QWORD *)this + 149) = 0;
  *((_BYTE *)this + 1200) = 1;
  *((_DWORD *)this + 301) = 16;
  *(_OWORD *)((char *)this + 1208) = 0;
  *((_QWORD *)this + 153) = 0;
  *((_BYTE *)this + 1232) = 1;
  *((_DWORD *)this + 309) = 16;
  *(_OWORD *)((char *)this + 1240) = 0;
  *((_QWORD *)this + 157) = 0;
  *((_BYTE *)this + 1264) = 1;
  *((_DWORD *)this + 317) = 16;
  *(_OWORD *)((char *)this + 1272) = 0;
  *((_QWORD *)this + 161) = 0;
  *((_BYTE *)this + 1296) = 1;
  *((_DWORD *)this + 325) = 16;
  *(_OWORD *)((char *)this + 1304) = 0;
  *((_QWORD *)this + 165) = 0;
  *((_BYTE *)this + 1328) = 1;
  *((_DWORD *)this + 333) = 16;
  *(_OWORD *)((char *)this + 1336) = 0;
  *((_QWORD *)this + 169) = 0;
  *((_BYTE *)this + 1360) = 1;
  *((_DWORD *)this + 341) = 16;
  *(_OWORD *)((char *)this + 1368) = 0;
  *((_QWORD *)this + 173) = 0;
  *((_BYTE *)this + 1392) = 1;
  *((_DWORD *)this + 349) = 16;
  *(_OWORD *)((char *)this + 1409) = 0;
  *(_OWORD *)((char *)this + 1400) = 0;
  *((_DWORD *)this + 357) = 16;
}


// Address: 0x16aa540 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver19ConstraintCollisionEED2Ev
void __fastcall RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *>::~ArrayDynamic(
        RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x16ace60 | Name: _ZN3RBX12ArrayDynamicIN5boost8functionIFvvEEEE7reserveEm
void __fastcall RBX::ArrayDynamic<boost::function<void ()(void)>>::reserve(
        RBX::ArrayDynamic<boost::function<void ()> > *this,
        size_t _capacity)
{
  boost::function<void ()> *Aligned; // rax
  boost::function<void ()> *v3; // r15
  boost::function<void ()> *mData; // rbx
  size_t mSize; // r13
  boost::function0<void>_0 *v6; // rbp
  size_t v7; // r13
  boost::detail::function::function_buffer *p_functor; // rbx
  size_t i; // rbp
  unsigned __int64 obj_ptr; // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  if ( this->mCapacity < _capacity )
  {
    if ( 32 * _capacity )
    {
      Aligned = (boost::function<void ()> *)RBX::Memory::allocateAligned(32 * _capacity, this->mAlignment);
      v3 = Aligned;
      if ( Aligned )
      {
        mData = this->mData;
        mSize = this->mSize;
        if ( this->mNoInit )
        {
          memcpy(Aligned, this->mData, 32 * mSize);
        }
        else if ( mSize )
        {
          v6 = Aligned;
          do
          {
            v6->vtable = 0;
            boost::function0<void>::move_assign(v6++, mData++);
            --mSize;
          }
          while ( mSize );
          v7 = this->mSize;
          if ( v7 )
          {
            p_functor = &this->mData->functor;
            for ( i = 0; i < v7; ++i )
            {
              obj_ptr = (unsigned __int64)p_functor[-1].bound_memfunc_ptr.obj_ptr;
              if ( obj_ptr )
              {
                if ( (obj_ptr & 1) == 0 )
                {
                  v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(obj_ptr & 0xFFFFFFFFFFFFFFFELL);
                  if ( v11 )
                    v11(p_functor, p_functor, 2);
                }
                p_functor[-1].bound_memfunc_ptr.obj_ptr = 0;
              }
              p_functor = (boost::detail::function::function_buffer *)((char *)p_functor + 32);
            }
          }
        }
        if ( this->mCapacity )
          RBX::Memory::deallocateAligned(this->mData);
        this->mData = v3;
        this->mCapacity = _capacity;
      }
    }
  }
}


// Address: 0x16ada80 | Name: _ZN3RBX12ArrayDynamicIPvE7reserveEm
void __fastcall RBX::ArrayDynamic<void *>::reserve(RBX::ArrayDynamic<void *> *this, size_t _capacity)
{
  void **Aligned; // rax
  void **v5; // rbx
  void **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (void **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16adf30 | Name: _ZN3RBX12ArrayDynamicIPA104_cE7reserveEm
void __fastcall RBX::ArrayDynamic<char (*)[104]>::reserve(RBX::ArrayDynamic<char (*)[104]> *this, size_t _capacity)
{
  char (**Aligned)[104]; // rax
  char (**v5)[104]; // rbx
  char (**mData)[104]; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (char (**)[104])RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16ae2b0 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver19ConstraintCollisionEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *> *this,
        size_t _capacity)
{
  RBX::Solver::ConstraintCollision **Aligned; // rax
  RBX::Solver::ConstraintCollision **v5; // rbx
  RBX::Solver::ConstraintCollision **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::ConstraintCollision **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16ae630 | Name: _ZN3RBX12ArrayDynamicINS_6Solver25SolverBodyMassAndInertia2EE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2>::reserve(
        RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2> *this,
        size_t _capacity)
{
  RBX::Solver::SolverBodyMassAndInertia2 *Aligned; // rbx
  RBX::Solver::SolverBodyMassAndInertia2 *mData; // rsi
  size_t mSize; // rax
  __int64 v6; // rcx

  if ( this->mCapacity < _capacity )
  {
    if ( 96 * _capacity )
    {
      Aligned = (RBX::Solver::SolverBodyMassAndInertia2 *)RBX::Memory::allocateAligned(96 * _capacity, this->mAlignment);
      if ( Aligned )
      {
        mData = this->mData;
        mSize = this->mSize;
        if ( this->mNoInit )
        {
          memcpy(Aligned, mData, 96 * mSize);
          if ( !this->mCapacity )
            goto LABEL_12;
        }
        else
        {
          if ( mSize )
          {
            v6 = 80;
            do
            {
              *(RBX::simd::v4f_0 *)((char *)&Aligned->Ixx + v6 - 80) = *(RBX::simd::v4f_0 *)((char *)&mData->Ixx
                                                                                           + v6
                                                                                           - 80);
              *(RBX::simd::v4f_0 *)((char *)&Aligned->Ixx + v6 - 64) = *(RBX::simd::v4f_0 *)((char *)&mData->Ixx
                                                                                           + v6
                                                                                           - 64);
              *(RBX::simd::v4f_0 *)((char *)&Aligned->Ixx + v6 - 48) = *(RBX::simd::v4f_0 *)((char *)&mData->Ixx
                                                                                           + v6
                                                                                           - 48);
              *(RBX::simd::v4f_0 *)((char *)&Aligned->Ixx + v6 - 32) = *(RBX::simd::v4f_0 *)((char *)&mData->Ixx
                                                                                           + v6
                                                                                           - 32);
              *(RBX::simd::v4f_0 *)((char *)&Aligned->Ixx + v6 - 16) = *(RBX::simd::v4f_0 *)((char *)&mData->Ixx
                                                                                           + v6
                                                                                           - 16);
              *(RBX::simd::v4f_0 *)((char *)&Aligned->Ixx + v6) = *(RBX::simd::v4f_0 *)((char *)&mData->Ixx + v6);
              v6 += 96;
              --mSize;
            }
            while ( mSize );
          }
          if ( !this->mCapacity )
            goto LABEL_12;
        }
        RBX::Memory::deallocateAligned(this->mData);
LABEL_12:
        this->mData = Aligned;
        this->mCapacity = _capacity;
      }
    }
  }
}


// Address: 0x16ae710 | Name: _ZN3RBX12ArrayDynamicIfE7reserveEm
void __fastcall RBX::ArrayDynamic<float>::reserve(RBX::ArrayDynamic<float> *this, size_t _capacity)
{
  float *Aligned; // rax
  float *v5; // rbx
  float *mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(4 * _capacity) )
    return;
  Aligned = (float *)RBX::Memory::allocateAligned(4 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 7 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x18;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 4] = v27;
        v28 = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 12] = v28;
        v29 = *(_OWORD *)&mData[v17 + 20];
        *(_OWORD *)&v5[v17 + 16] = *(_OWORD *)&mData[v17 + 16];
        *(_OWORD *)&v5[v17 + 20] = v29;
        v30 = *(_OWORD *)&mData[v17 + 28];
        *(_OWORD *)&v5[v17 + 24] = *(_OWORD *)&mData[v17 + 24];
        *(_OWORD *)&v5[v17 + 28] = v30;
        v17 += 32;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 4 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 4 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 7 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x18;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 4] = v19;
    v20 = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 12] = v20;
    v21 = *(_OWORD *)&mData[v15 + 20];
    *(_OWORD *)&v5[v15 + 16] = *(_OWORD *)&mData[v15 + 16];
    *(_OWORD *)&v5[v15 + 20] = v21;
    v22 = *(_OWORD *)&mData[v15 + 28];
    *(_OWORD *)&v5[v15 + 24] = *(_OWORD *)&mData[v15 + 24];
    *(_OWORD *)&v5[v15 + 28] = v22;
    v15 += 32;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 4 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16aea80 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver14LDLPGSSolverMT15ContactManifoldEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *this,
        size_t _capacity)
{
  RBX::Solver::LDLPGSSolverMT::ContactManifold **Aligned; // rax
  RBX::Solver::LDLPGSSolverMT::ContactManifold **v5; // rbx
  RBX::Solver::LDLPGSSolverMT::ContactManifold **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::LDLPGSSolverMT::ContactManifold **)RBX::Memory::allocateAligned(
                                                               8 * _capacity,
                                                               this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16aee00 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver10ConstraintEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::Constraint *> *this,
        size_t _capacity)
{
  RBX::Solver::Constraint **Aligned; // rax
  RBX::Solver::Constraint **v5; // rbx
  RBX::Solver::Constraint **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::Constraint **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16af180 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver5ForceEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::Force *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::Force *> *this,
        size_t _capacity)
{
  RBX::Solver::Force **Aligned; // rax
  RBX::Solver::Force **v5; // rbx
  RBX::Solver::Force **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::Force **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16af500 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver17IslandDescriptionEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::IslandDescription *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::IslandDescription *> *this,
        size_t _capacity)
{
  RBX::Solver::IslandDescription **Aligned; // rax
  RBX::Solver::IslandDescription **v5; // rbx
  RBX::Solver::IslandDescription **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::IslandDescription **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16af880 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver14LDLPGSSolverMT14SolveBatchTaskEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask *> *this,
        size_t _capacity)
{
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask **Aligned; // rax
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask **v5; // rbx
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::LDLPGSSolverMT::SolveBatchTask **)RBX::Memory::allocateAligned(
                                                              8 * _capacity,
                                                              this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16afc90 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver14LDLPGSSolverMT14SolveBatchTask12LDLBatchTaskEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *> *this,
        size_t _capacity)
{
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask **Aligned; // rax
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask **v5; // rbx
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask **)RBX::Memory::allocateAligned(
                                                                            8 * _capacity,
                                                                            this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16b00a0 | Name: _ZN3RBX12ArrayDynamicINS_6Solver22PGSConstraintVariablesEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::PGSConstraintVariables>::reserve(
        RBX::ArrayDynamic<RBX::Solver::PGSConstraintVariables> *this,
        size_t _capacity)
{
  RBX::Solver::PGSConstraintVariables *Aligned; // rax
  RBX::Solver::PGSConstraintVariables *v4; // rbx
  RBX::Solver::PGSConstraintVariables *mData; // rsi
  size_t mSize; // rdx
  __int64 v7; // rax

  if ( this->mCapacity < _capacity )
  {
    if ( _capacity << 6 )
    {
      Aligned = (RBX::Solver::PGSConstraintVariables *)RBX::Memory::allocateAligned(_capacity << 6, this->mAlignment);
      v4 = Aligned;
      if ( Aligned )
      {
        mData = this->mData;
        mSize = this->mSize;
        if ( this->mNoInit )
        {
          memcpy(Aligned, mData, mSize << 6);
          if ( !this->mCapacity )
            goto LABEL_12;
        }
        else
        {
          if ( mSize )
          {
            v7 = 48;
            do
            {
              *(RBX::Solver::VecVPD_0 *)((char *)&v4->minImpulse + v7 - 48) = *(RBX::Solver::VecVPD_0 *)((char *)&mData->minImpulse + v7 - 48);
              *(RBX::Solver::VecVPD_0 *)((char *)&v4->minImpulse + v7 - 32) = *(RBX::Solver::VecVPD_0 *)((char *)&mData->minImpulse + v7 - 32);
              *(RBX::Solver::VecVPD_0 *)((char *)&v4->minImpulse + v7 - 16) = *(RBX::Solver::VecVPD_0 *)((char *)&mData->minImpulse + v7 - 16);
              *(RBX::Solver::VecVPD_0 *)((char *)&v4->minImpulse + v7) = *(RBX::Solver::VecVPD_0 *)((char *)&mData->minImpulse
                                                                                                  + v7);
              v7 += 64;
              --mSize;
            }
            while ( mSize );
          }
          if ( !this->mCapacity )
            goto LABEL_12;
        }
        RBX::Memory::deallocateAligned(this->mData);
LABEL_12:
        this->mData = v4;
        this->mCapacity = _capacity;
      }
    }
  }
}


// Address: 0x16b2d40 | Name: _ZN3RBX6Solver10IslandizerC2Ev
void __fastcall RBX::Solver::Islandizer::Islandizer(RBX::Solver::Islandizer *this)
{
  this->tempSimBodyPtrBuffer3.RBX::ArrayBase<RBX::Solver::SolverRigidBody *> = 0;
  this->tempSimBodyPtrBuffer3.mCapacity = 0;
  this->tempSimBodyPtrBuffer3.mNoInit = 1;
  this->tempSimBodyPtrBuffer3.mAlignment = 16;
  this->tempSimBodyPtrBuffer3.mSize = 0;
  this->constraintDescriptionPtrBuffer.RBX::ArrayBase<RBX::Solver::ConstraintDescription *> = 0;
  this->constraintDescriptionPtrBuffer.mCapacity = 0;
  this->constraintDescriptionPtrBuffer.mNoInit = 1;
  this->constraintDescriptionPtrBuffer.mAlignment = 16;
  this->constraintDescriptionPtrBuffer.mSize = 0;
  this->bodyIndexPairsBuffer.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->bodyIndexPairsBuffer.mCapacity = 0;
  this->bodyIndexPairsBuffer.mNoInit = 1;
  this->bodyIndexPairsBuffer.mAlignment = 16;
  this->bodyIndexPairsBuffer.mSize = 0;
  this->tempUInt8Buffer.RBX::ArrayBase<unsigned char> = 0;
  this->tempUInt8Buffer.mCapacity = 0;
  this->tempUInt8Buffer.mNoInit = 1;
  this->tempUInt8Buffer.mAlignment = 16;
  this->tempUInt8Buffer.mSize = 0;
  this->tempUInt8Buffer2.RBX::ArrayBase<unsigned char> = 0;
  this->tempUInt8Buffer2.mCapacity = 0;
  this->tempUInt8Buffer2.mNoInit = 1;
  this->tempUInt8Buffer2.mAlignment = 16;
  this->tempUInt8Buffer2.mSize = 0;
  this->tempUInt32Buffer.RBX::ArrayBase<unsigned int> = 0;
  this->tempUInt32Buffer.mCapacity = 0;
  this->tempUInt32Buffer.mNoInit = 1;
  this->tempUInt32Buffer.mAlignment = 16;
  this->tempUInt32Buffer.mSize = 0;
  this->tempInt32Buffer.RBX::ArrayBase<int> = 0;
  this->tempInt32Buffer.mCapacity = 0;
  this->tempInt32Buffer.mNoInit = 1;
  this->tempInt32Buffer.mAlignment = 16;
  this->tempInt32Buffer.mSize = 0;
}


// Address: 0x16b5d10 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver15SolverRigidBodyEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *this,
        size_t _capacity)
{
  RBX::Solver::SolverRigidBody **Aligned; // rax
  RBX::Solver::SolverRigidBody **v5; // rbx
  RBX::Solver::SolverRigidBody **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::SolverRigidBody **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16b63d0 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver15SolverRigidBodyEE12insert_countIPKS3_EEvPS3_T_m
void __fastcall RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::insert_count<RBX::Solver::SolverRigidBody * const*>(
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *this,
        RBX::Solver::SolverRigidBody **it,
        RBX::Solver::SolverRigidBody *const *first,
        size_t count)
{
  RBX::Solver::SolverRigidBody **mData; // rbp
  signed __int64 mSize; // rcx
  signed __int64 v9; // r12
  size_t mCapacity; // rdx
  size_t v11; // rax
  __int64 v12; // rcx
  size_t v13; // rsi
  RBX::Solver::SolverRigidBody **v14; // r13
  RBX::Solver::SolverRigidBody **v15; // rdi
  signed __int64 v16; // rdx
  unsigned __int64 v17; // r10
  __int64 v18; // r11
  unsigned __int64 v19; // r8
  RBX::Solver::SolverRigidBody **v20; // rdi
  RBX::Solver::SolverRigidBody **v21; // r9
  RBX::Solver::SolverRigidBody **v22; // rbp
  __int64 v23; // rsi
  RBX::Solver::SolverRigidBody **v24; // rdx
  RBX::Solver::SolverRigidBody **v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // r11
  unsigned __int64 v28; // r8
  RBX::Solver::SolverRigidBody **v29; // rdi
  RBX::Solver::SolverRigidBody **v30; // r9
  RBX::Solver::SolverRigidBody **v31; // rbp
  __int64 v32; // rsi
  RBX::Solver::SolverRigidBody **v33; // rdx
  RBX::Solver::SolverRigidBody **v34; // rcx
  __int64 v35; // rsi
  size_t v36; // rax
  size_t v37; // rcx
  __int64 v38; // rdx
  RBX::Solver::SolverRigidBody **v39; // rcx
  size_t v40; // rax
  size_t v41; // rcx
  __int64 v42; // rdx
  RBX::Solver::SolverRigidBody **v43; // rcx
  unsigned __int64 v44; // rax
  size_t v45; // r8
  unsigned __int64 v46; // r9
  RBX::Solver::SolverRigidBody **v47; // rax
  RBX::Solver::SolverRigidBody **v48; // r9
  RBX::Solver::SolverRigidBody **v49; // rdx
  unsigned __int64 v50; // rbp
  __int64 v51; // rdi
  __int128 v52; // xmm0
  __int128 v53; // xmm0
  __int64 v54; // rdi
  size_t v55; // r8
  unsigned __int64 v56; // rdi
  __int128 v57; // xmm0
  __int64 v58; // rcx
  __int64 v59; // rdx
  unsigned __int64 v60; // rax
  size_t v61; // r8
  unsigned __int64 v62; // r9
  RBX::Solver::SolverRigidBody **v63; // rax
  RBX::Solver::SolverRigidBody **v64; // r9
  RBX::Solver::SolverRigidBody **v65; // rdx
  unsigned __int64 v66; // rbp
  __int64 v67; // rdi
  __int128 v68; // xmm0
  __int128 v69; // xmm0
  __int64 v70; // rdi
  size_t v71; // r8
  unsigned __int64 v72; // rdi
  __int128 v73; // xmm0
  __int64 v74; // rcx
  __int64 v75; // rdx
  RBX::Solver::SolverRigidBody **v76; // rsi
  size_t v77; // rdi
  __int128 v78; // xmm1
  __int128 v79; // xmm1
  __int128 v80; // xmm1
  __int128 v81; // xmm1
  RBX::Solver::SolverRigidBody *const *v82; // rsi
  RBX::Solver::SolverRigidBody **v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdi
  __int128 v86; // xmm1
  RBX::Solver::SolverRigidBody **v87; // rsi
  size_t v88; // rdi
  __int128 v89; // xmm1
  __int128 v90; // xmm1
  __int128 v91; // xmm1
  __int128 v92; // xmm1
  RBX::Solver::SolverRigidBody *const *v93; // rsi
  RBX::Solver::SolverRigidBody **v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rdi
  __int128 v97; // xmm1

  mData = this->mData;
  mSize = this->mSize;
  v9 = it - this->mData;
  mCapacity = this->mCapacity;
  v11 = mSize + count;
  if ( mCapacity < mSize + count )
  {
    v12 = 2 * mCapacity;
    if ( !mCapacity )
      v12 = 2;
    do
    {
      v13 = v12;
      v12 *= 2;
    }
    while ( v13 < v11 );
    RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(this, v13);
    mData = this->mData;
    mSize = this->mSize;
  }
  v14 = &mData[v9];
  if ( v9 < mSize )
  {
    v15 = &mData[mSize];
    v16 = 8 * mSize - 8 * v9;
    v17 = v16 >> 3;
    if ( this->mNoInit )
    {
      if ( v17 <= 0xF )
      {
        if ( !v16 )
          goto LABEL_33;
        if ( v17 < 4 )
          goto LABEL_11;
        v44 = 8 * (v17 - 1);
        v45 = (size_t)&v15[count - 1];
        v18 = 0;
        if ( v44 > v45 )
          goto LABEL_12;
        if ( !is_mul_ok(8u, v17 - 1) )
          goto LABEL_12;
        v46 = v9 + v17;
        if ( v44 > (unsigned __int64)(&mData[v9 - 1] + v17) || !is_mul_ok(8u, v17 - 1) )
          goto LABEL_12;
        if ( &mData[mSize + count - v17] < &mData[v46] && v14 < &v15[count] )
        {
LABEL_11:
          v18 = 0;
LABEL_12:
          v19 = v17 + ~v18;
          if ( (v17 & 3) != 0 )
          {
            v20 = &mData[v17 + v9 - 1 - v18];
            v21 = mData;
            v22 = &mData[mSize + count - 1 - v18];
            v23 = 0;
            do
            {
              v22[v23] = v20[v23];
              --v23;
            }
            while ( -(__int64)(v17 & 3) != v23 );
            v18 -= v23;
            mData = v21;
          }
          if ( v19 >= 3 )
          {
            v24 = &mData[v17 + v9 - 1 - v18];
            v25 = &mData[count + mSize - 1 - v18];
            v26 = 0;
            do
            {
              v25[v26] = v24[v26];
              v25[v26 - 1] = v24[v26 - 1];
              v25[v26 - 2] = v24[v26 - 2];
              v25[v26 - 3] = v24[v26 - 3];
              v26 -= 4;
            }
            while ( v18 - v17 != v26 );
          }
          goto LABEL_33;
        }
        v18 = (v16 >> 3) & 0xC;
        if ( (v17 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v54 = 0;
          if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_72:
            v55 = v45 - 8 * v54;
            v56 = v17 + ~v54;
            v57 = *(_OWORD *)&v14[v56 - 3];
            *(_OWORD *)(v55 - 8) = *(_OWORD *)&v14[v56 - 1];
            *(_OWORD *)(v55 - 24) = v57;
          }
        }
        else
        {
          v47 = &mData[v46 - 2];
          v48 = mData;
          v49 = &mData[mSize - 2] + count;
          v50 = (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v51 = 0;
          do
          {
            v52 = *(_OWORD *)&v47[v51 - 2];
            *(_OWORD *)&v49[v51] = *(_OWORD *)&v47[v51];
            *(_OWORD *)&v49[v51 - 2] = v52;
            v53 = *(_OWORD *)&v47[v51 - 6];
            *(_OWORD *)&v49[v51 - 4] = *(_OWORD *)&v47[v51 - 4];
            *(_OWORD *)&v49[v51 - 6] = v53;
            v51 -= 8;
            v50 += 2LL;
          }
          while ( v50 );
          v54 = -v51;
          mData = v48;
          if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_72;
        }
        if ( v17 == v18 )
          goto LABEL_33;
        goto LABEL_12;
      }
LABEL_32:
      memmove(&v14[count], &mData[v9], v16);
      goto LABEL_33;
    }
    if ( v17 > 0xF )
      goto LABEL_32;
    if ( !v16 )
      goto LABEL_33;
    if ( v17 < 4 )
      goto LABEL_23;
    v60 = 8 * (v17 - 1);
    v61 = (size_t)&v15[count - 1];
    v27 = 0;
    if ( v60 > v61 )
      goto LABEL_24;
    if ( !is_mul_ok(8u, v17 - 1) )
      goto LABEL_24;
    v62 = v9 + v17;
    if ( v60 > (unsigned __int64)(&mData[v9 - 1] + v17) || !is_mul_ok(8u, v17 - 1) )
      goto LABEL_24;
    if ( &mData[mSize + count - v17] < &mData[v62] && v14 < &v15[count] )
    {
LABEL_23:
      v27 = 0;
LABEL_24:
      v28 = v17 + ~v27;
      if ( (v17 & 3) != 0 )
      {
        v29 = &mData[v17 + v9 - 1 - v27];
        v30 = mData;
        v31 = &mData[mSize + count - 1 - v27];
        v32 = 0;
        do
        {
          v31[v32] = v29[v32];
          --v32;
        }
        while ( -(__int64)(v17 & 3) != v32 );
        v27 -= v32;
        mData = v30;
      }
      if ( v28 >= 3 )
      {
        v33 = &mData[v17 + v9 - 1 - v27];
        v34 = &mData[count + mSize - 1 - v27];
        v35 = 0;
        do
        {
          v34[v35] = v33[v35];
          v34[v35 - 1] = v33[v35 - 1];
          v34[v35 - 2] = v33[v35 - 2];
          v34[v35 - 3] = v33[v35 - 3];
          v35 -= 4;
        }
        while ( v27 - v17 != v35 );
      }
      goto LABEL_33;
    }
    v27 = (v16 >> 3) & 0xC;
    if ( (v17 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v70 = 0;
      if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_88:
        v71 = v61 - 8 * v70;
        v72 = v17 + ~v70;
        v73 = *(_OWORD *)&v14[v72 - 3];
        *(_OWORD *)(v71 - 8) = *(_OWORD *)&v14[v72 - 1];
        *(_OWORD *)(v71 - 24) = v73;
      }
    }
    else
    {
      v63 = &mData[v62 - 2];
      v64 = mData;
      v65 = &mData[mSize - 2] + count;
      v66 = (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v67 = 0;
      do
      {
        v68 = *(_OWORD *)&v63[v67 - 2];
        *(_OWORD *)&v65[v67] = *(_OWORD *)&v63[v67];
        *(_OWORD *)&v65[v67 - 2] = v68;
        v69 = *(_OWORD *)&v63[v67 - 6];
        *(_OWORD *)&v65[v67 - 4] = *(_OWORD *)&v63[v67 - 4];
        *(_OWORD *)&v65[v67 - 6] = v69;
        v67 -= 8;
        v66 += 2LL;
      }
      while ( v66 );
      v70 = -v67;
      mData = v64;
      if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_88;
    }
    if ( v17 == v27 )
      goto LABEL_33;
    goto LABEL_24;
  }
LABEL_33:
  if ( this->mNoInit )
  {
    if ( count <= 0x10 )
    {
      if ( !count )
        goto LABEL_49;
      if ( count <= 3 || v14 < &first[count] && &mData[v9] + count > first )
      {
        v36 = 0;
LABEL_40:
        v37 = count + ~v36;
        if ( (((_BYTE)count - (_BYTE)v36) & 7) != 0 )
        {
          v38 = -(__int64)(((_BYTE)count - (_BYTE)v36) & 7);
          do
          {
            v14[v36] = first[v36];
            ++v36;
            ++v38;
          }
          while ( v38 );
        }
        if ( v37 >= 7 )
        {
          v39 = &mData[v9 + 7];
          do
          {
            *(&mData[v9] + v36) = first[v36];
            v39[v36 - 6] = first[v36 + 1];
            v39[v36 - 5] = first[v36 + 2];
            v39[v36 - 4] = first[v36 + 3];
            v39[v36 - 3] = first[v36 + 4];
            v39[v36 - 2] = first[v36 + 5];
            v39[v36 - 1] = first[v36 + 6];
            v39[v36] = first[v36 + 7];
            v36 += 8LL;
          }
          while ( count != v36 );
        }
        goto LABEL_49;
      }
      v36 = count & 0x1C;
      v58 = ((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (count & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v76 = &mData[v9 + 14];
        v77 = v58 - ((((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v59 = 0;
        do
        {
          v78 = *(_OWORD *)&first[v59 + 2];
          *(_OWORD *)(&mData[v9] + v59) = *(_OWORD *)&first[v59];
          *(_OWORD *)&v76[v59 - 12] = v78;
          v79 = *(_OWORD *)&first[v59 + 6];
          *(_OWORD *)&v76[v59 - 10] = *(_OWORD *)&first[v59 + 4];
          *(_OWORD *)&v76[v59 - 8] = v79;
          v80 = *(_OWORD *)&first[v59 + 10];
          *(_OWORD *)&v76[v59 - 6] = *(_OWORD *)&first[v59 + 8];
          *(_OWORD *)&v76[v59 - 4] = v80;
          v81 = *(_OWORD *)&first[v59 + 14];
          *(_OWORD *)&v76[v59 - 2] = *(_OWORD *)&first[v59 + 12];
          *(_OWORD *)&v76[v59] = v81;
          v59 += 16;
          v77 += 4LL;
        }
        while ( v77 );
        if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_99:
          if ( v36 == count )
            goto LABEL_49;
          goto LABEL_40;
        }
      }
      else
      {
        v59 = 0;
        if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_99;
      }
      v82 = &first[v59 + 2];
      v83 = &mData[v9 + 2] + v59;
      v84 = -v58;
      v85 = 0;
      do
      {
        v86 = *(_OWORD *)&v82[v85];
        *(_OWORD *)&v83[v85 - 2] = *(_OWORD *)&v82[v85 - 2];
        *(_OWORD *)&v83[v85] = v86;
        v85 += 4;
        ++v84;
      }
      while ( v84 );
      goto LABEL_99;
    }
LABEL_48:
    memcpy(v14, first, 8 * count);
    goto LABEL_49;
  }
  if ( count > 0x10 )
    goto LABEL_48;
  if ( !count )
    goto LABEL_49;
  if ( count > 3 && (v14 >= &first[count] || &mData[v9] + count <= first) )
  {
    v40 = count & 0x1C;
    v74 = ((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (count & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v87 = &mData[v9 + 14];
      v88 = v74 - ((((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v75 = 0;
      do
      {
        v89 = *(_OWORD *)&first[v75 + 2];
        *(_OWORD *)(&mData[v9] + v75) = *(_OWORD *)&first[v75];
        *(_OWORD *)&v87[v75 - 12] = v89;
        v90 = *(_OWORD *)&first[v75 + 6];
        *(_OWORD *)&v87[v75 - 10] = *(_OWORD *)&first[v75 + 4];
        *(_OWORD *)&v87[v75 - 8] = v90;
        v91 = *(_OWORD *)&first[v75 + 10];
        *(_OWORD *)&v87[v75 - 6] = *(_OWORD *)&first[v75 + 8];
        *(_OWORD *)&v87[v75 - 4] = v91;
        v92 = *(_OWORD *)&first[v75 + 14];
        *(_OWORD *)&v87[v75 - 2] = *(_OWORD *)&first[v75 + 12];
        *(_OWORD *)&v87[v75] = v92;
        v75 += 16;
        v88 += 4LL;
      }
      while ( v88 );
      if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_106:
        if ( v40 == count )
          goto LABEL_49;
        goto LABEL_55;
      }
    }
    else
    {
      v75 = 0;
      if ( (((unsigned __int8)(((count & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_106;
    }
    v93 = &first[v75 + 2];
    v94 = &mData[v9 + 2] + v75;
    v95 = -v74;
    v96 = 0;
    do
    {
      v97 = *(_OWORD *)&v93[v96];
      *(_OWORD *)&v94[v96 - 2] = *(_OWORD *)&v93[v96 - 2];
      *(_OWORD *)&v94[v96] = v97;
      v96 += 4;
      ++v95;
    }
    while ( v95 );
    goto LABEL_106;
  }
  v40 = 0;
LABEL_55:
  v41 = count + ~v40;
  if ( (((_BYTE)count - (_BYTE)v40) & 7) != 0 )
  {
    v42 = -(__int64)(((_BYTE)count - (_BYTE)v40) & 7);
    do
    {
      v14[v40] = first[v40];
      ++v40;
      ++v42;
    }
    while ( v42 );
  }
  if ( v41 >= 7 )
  {
    v43 = &mData[v9 + 7];
    do
    {
      *(&mData[v9] + v40) = first[v40];
      v43[v40 - 6] = first[v40 + 1];
      v43[v40 - 5] = first[v40 + 2];
      v43[v40 - 4] = first[v40 + 3];
      v43[v40 - 3] = first[v40 + 4];
      v43[v40 - 2] = first[v40 + 5];
      v43[v40 - 1] = first[v40 + 6];
      v43[v40] = first[v40 + 7];
      v40 += 8LL;
    }
    while ( count != v40 );
  }
LABEL_49:
  this->mSize += count;
}


// Address: 0x16b7180 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver21ConstraintDescriptionEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::ConstraintDescription *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::ConstraintDescription *> *this,
        size_t _capacity)
{
  RBX::Solver::ConstraintDescription **Aligned; // rax
  RBX::Solver::ConstraintDescription **v5; // rbx
  RBX::Solver::ConstraintDescription **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::ConstraintDescription **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16c10c0 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated2C2EOS1_
void __fastcall RBX::Solver::GraphElimination_Deprecated2::GraphElimination_Deprecated2(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        RBX::Solver::GraphElimination_Deprecated2 *other)
{
  this->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::Pivot> = other->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::Pivot>;
  this->pivots.mCapacity = other->pivots.mCapacity;
  this->pivots.mNoInit = other->pivots.mNoInit;
  this->pivots.mAlignment = other->pivots.mAlignment;
  other->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::Pivot> = 0;
  other->pivots.mCapacity = 0;
  this->nodeOrdering = other->nodeOrdering;
  other->nodeOrdering.RBX::ArrayBase<unsigned int> = 0;
  other->nodeOrdering.mCapacity = 0;
  this->edgeEliminations = other->edgeEliminations;
  other->edgeEliminations.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::EdgeElimination> = 0;
  other->edgeEliminations.mCapacity = 0;
  this->edgeReductions = other->edgeReductions;
  other->edgeReductions.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::EdgeReduction> = 0;
  other->edgeReductions.mCapacity = 0;
  this->edgeEliminationsCounter = other->edgeEliminationsCounter;
  this->edgeReductionsCounter = other->edgeReductionsCounter;
  this->failedToAllocate = other->failedToAllocate;
}


// Address: 0x16c1a80 | Name: _ZN3RBX6Solver20GraphElimination_NewC2EOS1_
void __fastcall RBX::Solver::GraphElimination_New::GraphElimination_New(
        RBX::Solver::GraphElimination_New *this,
        RBX::Solver::GraphElimination_New *other)
{
  this->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_New::Pivot> = other->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_New::Pivot>;
  this->pivots.mCapacity = other->pivots.mCapacity;
  this->pivots.mNoInit = other->pivots.mNoInit;
  this->pivots.mAlignment = other->pivots.mAlignment;
  other->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_New::Pivot> = 0;
  other->pivots.mCapacity = 0;
  this->nodeOrdering = other->nodeOrdering;
  other->nodeOrdering.RBX::ArrayBase<unsigned int> = 0;
  other->nodeOrdering.mCapacity = 0;
  this->edgeEliminations = other->edgeEliminations;
  other->edgeEliminations.RBX::ArrayBase<RBX::Solver::GraphElimination_New::EdgeElimination> = 0;
  other->edgeEliminations.mCapacity = 0;
  this->edgeReductions = other->edgeReductions;
  other->edgeReductions.RBX::ArrayBase<RBX::Solver::GraphElimination_New::EdgeReduction> = 0;
  other->edgeReductions.mCapacity = 0;
  this->failedToAllocate = other->failedToAllocate;
}


// Address: 0x16c38e0 | Name: _ZN3RBX12ArrayDynamicIhE9push_backEOh
void __fastcall RBX::ArrayDynamic<unsigned char>::push_back(
        RBX::ArrayDynamic<unsigned char> *this,
        unsigned __int8 *_a)
{
  size_t mCapacity; // rax
  __int64 v5; // rdx
  size_t v6; // rbx
  unsigned __int8 *Aligned; // rax
  unsigned __int8 *v8; // r12
  unsigned __int8 *mData; // rsi
  size_t mSize; // rdx
  __int64 v11; // rax
  size_t v12; // rdi
  __int64 v13; // rax
  size_t v14; // rdi

  mCapacity = this->mCapacity;
  if ( mCapacity == this->mSize )
  {
    v5 = 2;
    if ( mCapacity )
      v5 = 2 * mCapacity;
    do
    {
      v6 = v5;
      v5 *= 2;
    }
    while ( v6 < mCapacity + 1 );
    if ( mCapacity < v6 )
    {
      Aligned = (unsigned __int8 *)RBX::Memory::allocateAligned(v6, this->mAlignment);
      v8 = Aligned;
      if ( Aligned )
      {
        mData = this->mData;
        mSize = this->mSize;
        if ( this->mNoInit )
        {
          if ( mSize <= 0x10 )
          {
            if ( mSize )
            {
              v11 = 0;
              if ( (mSize & 3) != 0 )
              {
                v12 = -(this->mSize & 3);
                do
                {
                  v8[v11] = mData[v11];
                  ++v11;
                  ++v12;
                }
                while ( v12 );
              }
              if ( mSize - 1 >= 3 )
              {
                do
                {
                  v8[v11] = mData[v11];
                  v8[v11 + 1] = mData[v11 + 1];
                  v8[v11 + 2] = mData[v11 + 2];
                  v8[v11 + 3] = mData[v11 + 3];
                  v11 += 4;
                }
                while ( mSize != v11 );
              }
            }
            goto LABEL_18;
          }
        }
        else if ( mSize <= 0x10 )
        {
          if ( mSize )
          {
            v13 = 0;
            if ( (mSize & 3) != 0 )
            {
              v14 = -(this->mSize & 3);
              do
              {
                v8[v13] = mData[v13];
                ++v13;
                ++v14;
              }
              while ( v14 );
            }
            if ( mSize - 1 >= 3 )
            {
              do
              {
                v8[v13] = mData[v13];
                v8[v13 + 1] = mData[v13 + 1];
                v8[v13 + 2] = mData[v13 + 2];
                v8[v13 + 3] = mData[v13 + 3];
                v13 += 4;
              }
              while ( mSize != v13 );
            }
          }
          goto LABEL_18;
        }
        memcpy(Aligned, mData, mSize);
LABEL_18:
        if ( this->mCapacity )
          RBX::Memory::deallocateAligned(this->mData);
        this->mData = v8;
        this->mCapacity = v6;
      }
    }
  }
  this->mData[this->mSize++] = *_a;
}


// Address: 0x16c4c70 | Name: _ZN3RBX6Solver19GraphAdjacencyListsC2EOS1_
void __fastcall RBX::Solver::GraphAdjacencyLists::GraphAdjacencyLists(
        RBX::Solver::GraphAdjacencyLists *this,
        RBX::Solver::GraphAdjacencyLists *other)
{
  this->adjacencyLists.first.RBX::ArrayBase<int> = other->adjacencyLists.first.RBX::ArrayBase<int>;
  this->adjacencyLists.first.mCapacity = other->adjacencyLists.first.mCapacity;
  this->adjacencyLists.first.mNoInit = other->adjacencyLists.first.mNoInit;
  this->adjacencyLists.first.mAlignment = other->adjacencyLists.first.mAlignment;
  other->adjacencyLists.first.RBX::ArrayBase<int> = 0;
  other->adjacencyLists.first.mCapacity = 0;
  this->adjacencyLists.nodes = other->adjacencyLists.nodes;
  other->adjacencyLists.nodes.RBX::ArrayBase<RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node> = 0;
  other->adjacencyLists.nodes.mCapacity = 0;
  this->adjacencyCounts.weightLists.first.RBX::ArrayBase<int> = other->adjacencyCounts.weightLists.first.RBX::ArrayBase<int>;
  this->adjacencyCounts.weightLists.first.mCapacity = other->adjacencyCounts.weightLists.first.mCapacity;
  this->adjacencyCounts.weightLists.first.mNoInit = other->adjacencyCounts.weightLists.first.mNoInit;
  this->adjacencyCounts.weightLists.first.mAlignment = other->adjacencyCounts.weightLists.first.mAlignment;
  other->adjacencyCounts.weightLists.first.RBX::ArrayBase<int> = 0;
  other->adjacencyCounts.weightLists.first.mCapacity = 0;
  this->adjacencyCounts.weightLists.nodes = other->adjacencyCounts.weightLists.nodes;
  other->adjacencyCounts.weightLists.nodes.RBX::ArrayBase<RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node> = 0;
  other->adjacencyCounts.weightLists.nodes.mCapacity = 0;
  this->adjacencyCounts.maxPositiveWeight = other->adjacencyCounts.maxPositiveWeight;
  other->adjacencyCounts.maxPositiveWeight = 0;
  this->nodeCount = other->nodeCount;
  this->adjacencyCount = other->adjacencyCount;
  *(_QWORD *)&other->nodeCount = 0;
}


// Address: 0x16c5db0 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArrayC2EOS2_
void __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *other)
{
  this->first.RBX::ArrayBase<int> = other->first.RBX::ArrayBase<int>;
  this->first.mCapacity = other->first.mCapacity;
  this->first.mNoInit = other->first.mNoInit;
  this->first.mAlignment = other->first.mAlignment;
  other->first.RBX::ArrayBase<int> = 0;
  other->first.mCapacity = 0;
  this->nodes = other->nodes;
  other->nodes.RBX::ArrayBase<RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node> = 0;
  other->nodes.mCapacity = 0;
}


// Address: 0x16cb700 | Name: _ZN3RBX6Solver7Kernels29applyEffectiveMassMultipliersERNS_9ArrayBaseINS0_23EffectiveMassPairPackedEEERKS4_RKNS2_IfEERKNS2_INS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::Kernels::applyEffectiveMassMultipliers(
        RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMassesCollapsed,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses,
        const RBX::ArrayBase<float> *_multipliers,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairsUnrolled)
{
  size_t mSize; // r8
  RBX::Solver::EffectiveMassPairPacked *mData; // rsi
  RBX::Solver::EffectiveMassPairPacked *v6; // rdi
  float *v7; // r9
  RBX::Solver::BodyPairIndices *v8; // r10
  __int64 v9; // rax
  __int64 v10; // rdx
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  __int64 second; // rcx
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm2
  __m128 v20; // xmm1

  mSize = _effectiveMasses->mSize;
  if ( mSize )
  {
    mData = _effectiveMasses->mData;
    v6 = _effectiveMassesCollapsed->mData;
    v7 = _multipliers->mData;
    v8 = _pairsUnrolled->mData;
    v9 = 0;
    v10 = 10;
    do
    {
      v11 = (__m128)LODWORD(v7[v8[v9].first]);
      v12 = _mm_shuffle_ps(v11, v11, 0);
      second = v8[v9].second;
      v14 = _mm_mul_ps(*(__m128 *)&mData->a.gap0[8 * v10 - 80], v12);
      v15 = _mm_mul_ps(*(__m128 *)&mData->a.gap0[8 * v10 - 64], v12);
      v16 = _mm_mul_ps(v12, *(__m128 *)&mData->a.gap0[8 * v10 - 48]);
      v17 = _mm_shuffle_ps((__m128)LODWORD(v7[second]), (__m128)LODWORD(v7[second]), 0);
      *(__m128 *)&v6->a.gap0[8 * v10 - 80] = v14;
      *(__m128 *)&v6->a.gap0[8 * v10 - 64] = v15;
      *(__m128 *)&v6->a.gap0[8 * v10 - 48] = v16;
      v18 = _mm_mul_ps(*(__m128 *)&mData->a.gap0[8 * v10 - 32], v17);
      v19 = _mm_mul_ps(*(__m128 *)&mData->a.gap0[8 * v10 - 16], v17);
      v20 = _mm_mul_ps(v17, *(__m128 *)&mData->a.gap0[8 * v10]);
      *(__m128 *)&v6->a.gap0[8 * v10 - 32] = v18;
      *(__m128 *)&v6->a.gap0[8 * v10 - 16] = v19;
      *(__m128 *)&v6->a.gap0[8 * v10] = v20;
      ++v9;
      v10 += 12;
    }
    while ( mSize != v9 );
  }
}


// Address: 0x16cc5f0 | Name: _ZN3RBX6Solver7Kernels26updateVirtualDisplacementsERNS_9ArrayBaseINS0_25VirtualDisplacementPackedEEERKNS2_INS0_23EffectiveMassPairPackedEEERKNS2_INS0_6VecVPDEEERKNS2_INS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::Kernels::updateVirtualDisplacements(
        RBX::ArrayBase<RBX::Solver::VirtualDisplacementPacked> *_virD,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses,
        const RBX::ArrayBase<RBX::Solver::VecVPD> *_impulses,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairs)
{
  size_t mSize; // r8
  RBX::Solver::VecVPD_0 *mData; // rdx
  RBX::Solver::BodyPairIndices *v6; // r9
  RBX::Solver::VirtualDisplacementPacked *v7; // rdi
  __m128 *p_vBLinZ; // rsi
  __int64 i; // rax
  __int64 second; // r10
  __m128d v11; // xmm0
  __m128 v12; // xmm0
  __int64 first; // rcx
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm1
  __int64 v17; // rcx
  __m128 v18; // xmm2
  __m128 v19; // xmm0

  mSize = _impulses->mSize;
  if ( mSize )
  {
    mData = _impulses->mData;
    v6 = _pairs->mData;
    v7 = _virD->mData;
    p_vBLinZ = (__m128 *)&_effectiveMasses->mData->vBLinZ;
    for ( i = 0; i != mSize; ++i )
    {
      second = v6[i].second;
      v11 = (__m128d)_mm_cvtpd_ps(mData->v);
      v12 = (__m128)_mm_unpacklo_pd(v11, v11);
      first = v6[i].first;
      v14 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-4], v12), *(__m128 *)&v7[first].vLinY);
      v15 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-3], v12), *(__m128 *)&v7[first].vLinZ);
      *(__m128 *)v7[first].v.gap0 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-5], v12), *(__m128 *)v7[first].v.gap0);
      *(__m128 *)&v7[first].vLinY = v14;
      *(__m128 *)&v7[first].vLinZ = v15;
      v16 = _mm_mul_ps(p_vBLinZ[-2], v12);
      v17 = second;
      v18 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-1], v12), *(__m128 *)&v7[second].vLinY);
      v19 = _mm_add_ps(_mm_mul_ps(v12, *p_vBLinZ), *(__m128 *)&v7[second].vLinZ);
      *(__m128 *)v7[v17].v.gap0 = _mm_add_ps(v16, *(__m128 *)v7[second].v.gap0);
      *(__m128 *)&v7[v17].vLinY = v18;
      *(__m128 *)&v7[v17].vLinZ = v19;
      p_vBLinZ += 6;
      ++mData;
    }
  }
}


// Address: 0x16cc6b0 | Name: _ZN3RBX6Solver7Kernels26updateVirtualDisplacementsERNS_9ArrayBaseINS0_25VirtualDisplacementPackedEEERKNS2_INS0_23EffectiveMassPairPackedEEERKNS2_INS0_22PGSConstraintVariablesEEERKNS2_INS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::Kernels::updateVirtualDisplacements(
        RBX::ArrayBase<RBX::Solver::VirtualDisplacementPacked> *_virD,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses,
        const RBX::ArrayBase<RBX::Solver::PGSConstraintVariables> *_vars,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairs)
{
  size_t mSize; // r8
  RBX::Solver::VirtualDisplacementPacked *mData; // rdi
  RBX::Solver::BodyPairIndices *v6; // r9
  RBX::Solver::VecVPD_0 *p_impulse; // rdx
  __m128 *p_vBLinZ; // rsi
  __int64 i; // rax
  __int64 second; // r10
  __m128d v11; // xmm0
  __m128 v12; // xmm0
  __int64 first; // rcx
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm1
  __int64 v17; // rcx
  __m128 v18; // xmm2
  __m128 v19; // xmm0

  mSize = _effectiveMasses->mSize;
  if ( mSize )
  {
    mData = _virD->mData;
    v6 = _pairs->mData;
    p_impulse = &_vars->mData->impulse;
    p_vBLinZ = (__m128 *)&_effectiveMasses->mData->vBLinZ;
    for ( i = 0; i != mSize; ++i )
    {
      second = v6[i].second;
      v11 = (__m128d)_mm_cvtpd_ps(p_impulse->v);
      v12 = (__m128)_mm_unpacklo_pd(v11, v11);
      first = v6[i].first;
      v14 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-4], v12), *(__m128 *)&mData[first].vLinY);
      v15 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-3], v12), *(__m128 *)&mData[first].vLinZ);
      *(__m128 *)mData[first].v.gap0 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-5], v12), *(__m128 *)mData[first].v.gap0);
      *(__m128 *)&mData[first].vLinY = v14;
      *(__m128 *)&mData[first].vLinZ = v15;
      v16 = _mm_mul_ps(p_vBLinZ[-2], v12);
      v17 = second;
      v18 = _mm_add_ps(_mm_mul_ps(p_vBLinZ[-1], v12), *(__m128 *)&mData[second].vLinY);
      v19 = _mm_add_ps(_mm_mul_ps(v12, *p_vBLinZ), *(__m128 *)&mData[second].vLinZ);
      *(__m128 *)mData[v17].v.gap0 = _mm_add_ps(v16, *(__m128 *)mData[second].v.gap0);
      *(__m128 *)&mData[v17].vLinY = v18;
      *(__m128 *)&mData[v17].vLinZ = v19;
      p_impulse += 4;
      p_vBLinZ += 6;
    }
  }
}


// Address: 0x16e1f00 | Name: _ZN3RBX12ArrayDynamicIPNS_6Solver15ContactManifoldEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::ContactManifold *>::reserve(
        RBX::ArrayDynamic<RBX::Solver::ContactManifold *> *this,
        size_t _capacity)
{
  RBX::Solver::ContactManifold **Aligned; // rax
  RBX::Solver::ContactManifold **v5; // rbx
  RBX::Solver::ContactManifold **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Solver::ContactManifold **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x16e2280 | Name: _ZN3RBX12ArrayDynamicINS_6Solver17EffectiveMassPairEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair>::reserve(
        RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *this,
        size_t _capacity)
{
  RBX::Solver::EffectiveMassPair *Aligned; // rax
  RBX::Solver::EffectiveMassPair *v4; // rbx
  RBX::Solver::EffectiveMassPair *mData; // rsi
  size_t mSize; // rdx
  __int64 v7; // rax

  if ( this->mCapacity < _capacity )
  {
    if ( _capacity << 6 )
    {
      Aligned = (RBX::Solver::EffectiveMassPair *)RBX::Memory::allocateAligned(_capacity << 6, this->mAlignment);
      v4 = Aligned;
      if ( Aligned )
      {
        mData = this->mData;
        mSize = this->mSize;
        if ( this->mNoInit )
        {
          memcpy(Aligned, mData, mSize << 6);
          if ( !this->mCapacity )
            goto LABEL_12;
        }
        else
        {
          if ( mSize )
          {
            v7 = 48;
            do
            {
              *(RBX::simd::v4f *)((char *)&v4->a.lin + v7 - 48) = *(RBX::simd::v4f *)((char *)&mData->a.lin + v7 - 48);
              *(RBX::simd::v4f *)((char *)&v4->a.lin + v7 - 32) = *(RBX::simd::v4f *)((char *)&mData->a.lin + v7 - 32);
              *(RBX::simd::v4f *)((char *)&v4->a.lin + v7 - 16) = *(RBX::simd::v4f *)((char *)&mData->a.lin + v7 - 16);
              *(RBX::simd::v4f *)((char *)&v4->a.lin + v7) = *(RBX::simd::v4f *)((char *)&mData->a.lin + v7);
              v7 += 64;
              --mSize;
            }
            while ( mSize );
          }
          if ( !this->mCapacity )
            goto LABEL_12;
        }
        RBX::Memory::deallocateAligned(this->mData);
LABEL_12:
        this->mData = v4;
        this->mCapacity = _capacity;
      }
    }
  }
}


// Address: 0x16e2400 | Name: _ZN3RBX12ArrayDynamicINS0_IfEEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::ArrayDynamic<float>>::reserve(
        RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *this,
        size_t _capacity)
{
  RBX::ArrayDynamic<float> *Aligned; // rax
  RBX::ArrayDynamic<float> *v4; // r13
  RBX::ArrayDynamic<float> *mData; // rsi
  size_t mSize; // rdx
  __int64 v7; // rax
  size_t v8; // r12
  size_t *p_mCapacity; // rbx
  size_t i; // rbp

  if ( this->mCapacity < _capacity )
  {
    if ( 32 * _capacity )
    {
      Aligned = (RBX::ArrayDynamic<float> *)RBX::Memory::allocateAligned(32 * _capacity, this->mAlignment);
      v4 = Aligned;
      if ( Aligned )
      {
        mData = this->mData;
        mSize = this->mSize;
        if ( this->mNoInit )
        {
          memcpy(Aligned, mData, 32 * mSize);
        }
        else if ( mSize )
        {
          v7 = 0;
          do
          {
            v4[v7].RBX::ArrayBase<float> = mData[v7].RBX::ArrayBase<float>;
            v4[v7].mCapacity = mData[v7].mCapacity;
            v4[v7].mNoInit = mData[v7].mNoInit;
            v4[v7].mAlignment = mData[v7].mAlignment;
            mData[v7].RBX::ArrayBase<float> = 0;
            mData[v7++].mCapacity = 0;
            --mSize;
          }
          while ( mSize );
          v8 = this->mSize;
          if ( v8 )
          {
            p_mCapacity = &this->mData->mCapacity;
            for ( i = 0; i < v8; ++i )
            {
              *(p_mCapacity - 1) = 0;
              if ( *p_mCapacity )
              {
                RBX::Memory::deallocateAligned((void *)*(p_mCapacity - 2));
                *p_mCapacity = 0;
                *(p_mCapacity - 2) = 0;
              }
              p_mCapacity += 4;
            }
          }
        }
        if ( this->mCapacity )
          RBX::Memory::deallocateAligned(this->mData);
        this->mData = v4;
        this->mCapacity = _capacity;
      }
    }
  }
}


// Address: 0x1df2bb0 | Name: _ZNK3RBX9Collision9LevelGrid16firstNonEmptyBinERNS1_8BinIndexE
bool __fastcall RBX::Collision::LevelGrid::firstNonEmptyBin(
        const RBX::Collision::LevelGrid *this,
        RBX::Collision::LevelGrid::BinIndex *bin)
{
  size_t mSize; // rax
  __int64 v3; // rcx

  mSize = this->sizes.mSize;
  if ( !mSize )
    return 0;
  v3 = 0;
  while ( !this->sizes.mData[v3] )
  {
    if ( ++v3 >= mSize )
      return 0;
  }
  bin->data = v3;
  return 1;
}


// Address: 0x1df3110 | Name: _ZNK3RBX9Collision9LevelGrid13getMaxBinSizeEv
size_t __fastcall RBX::Collision::LevelGrid::getMaxBinSize(const RBX::Collision::LevelGrid *this)
{
  size_t mSize; // rax
  unsigned __int8 *mData; // rcx
  size_t v3; // rdx
  size_t result; // rax
  size_t v5; // rsi
  __int64 i; // rsi

  mSize = this->sizes.mSize;
  if ( !mSize )
    return 0;
  mData = this->sizes.mData;
  v3 = this->sizes.mSize & 7;
  if ( mSize - 1 < 7 )
  {
    result = 0;
    if ( !v3 )
      return result;
    goto LABEL_25;
  }
  v5 = v3 - mSize;
  result = 0;
  do
  {
    if ( result <= *mData )
      result = *mData;
    if ( result <= mData[1] )
      result = mData[1];
    if ( result <= mData[2] )
      result = mData[2];
    if ( result <= mData[3] )
      result = mData[3];
    if ( result <= mData[4] )
      result = mData[4];
    if ( result <= mData[5] )
      result = mData[5];
    if ( result <= mData[6] )
      result = mData[6];
    if ( result <= mData[7] )
      result = mData[7];
    mData += 8;
    v5 += 8LL;
  }
  while ( v5 );
  if ( v3 )
  {
LABEL_25:
    for ( i = 0; i != v3; ++i )
    {
      if ( result <= mData[i] )
        result = mData[i];
    }
  }
  return result;
}


// Address: 0x1df3a70 | Name: _ZNK3RBX9Collision9LevelGrid11findCellImpERKNS0_16CellCoordAndHashE
__int64 __fastcall RBX::Collision::LevelGrid::findCellImp(
        __int64 a1,
        const RBX::Collision::LevelGrid *this,
        const RBX::Collision::CellCoordAndHash *coord)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  int32_t v5; // eax
  int32_t v6; // r9d
  int32_t v7; // r10d
  int32_t *v8; // rsi
  unsigned __int64 v9; // rdx

  v3 = coord->hashData.h & (unsigned int)(LODWORD(this->sizes.mSize) - 1);
  v4 = this->sizes.mData[v3];
  if ( this->sizes.mData[v3] )
  {
    v5 = coord->coordData.v[0];
    v6 = coord->coordData.v[1];
    v7 = coord->coordData.v[2];
    v8 = &this->bins.mData[v3].coords->v[2];
    v9 = 0;
    while ( *(v8 - 2) != v5 || *(v8 - 1) != v6 || *v8 != v7 )
    {
      ++v9;
      v8 += 3;
      if ( v9 >= v4 )
        goto LABEL_7;
    }
    *(_BYTE *)a1 = 1;
    *(_DWORD *)(a1 + 4) = v3;
    *(_BYTE *)(a1 + 8) = v9;
    return a1;
  }
  else
  {
LABEL_7:
    *(_BYTE *)a1 = 0;
    return a1;
  }
}


// Address: 0x1df3af0 | Name: _ZNK3RBX9Collision9LevelGrid20firstNonEmptyCellImpEv
__int64 __fastcall RBX::Collision::LevelGrid::firstNonEmptyCellImp(__int64 a1, const RBX::Collision::LevelGrid *this)
{
  size_t mSize; // rax
  __int64 v3; // rcx
  _BYTE *v4; // rax

  mSize = this->sizes.mSize;
  if ( mSize )
  {
    v3 = 0;
    while ( !this->sizes.mData[v3] )
    {
      if ( ++v3 >= mSize )
        goto LABEL_5;
    }
    *(_BYTE *)a1 = 1;
    *(_DWORD *)(a1 + 4) = v3;
    v4 = (_BYTE *)(a1 + 8);
  }
  else
  {
LABEL_5:
    v4 = (_BYTE *)a1;
  }
  *v4 = 0;
  return a1;
}


// Address: 0x1dfebc0 | Name: _ZN3RBX12ArrayDynamicINS_9Collision9LevelGrid3BinEED2Ev
void __fastcall RBX::ArrayDynamic<RBX::Collision::LevelGrid::Bin>::~ArrayDynamic(
        RBX::ArrayDynamic<RBX::Collision::LevelGrid::Bin> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1dfec00 | Name: _ZN3RBX12ArrayDynamicIhED2Ev
void __fastcall RBX::ArrayDynamic<unsigned char>::~ArrayDynamic(RBX::ArrayDynamic<unsigned char> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1dff590 | Name: _ZN3RBX12ArrayDynamicIPvED2Ev
void __fastcall RBX::ArrayDynamic<void *>::~ArrayDynamic(RBX::ArrayDynamic<void *> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1dff5d0 | Name: _ZN3RBX12ArrayDynamicINS_9Collision9ArrayPoolINS1_14CellPrimitivesEE4Pool6BucketEED2Ev
void __fastcall RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool::Bucket>::~ArrayDynamic(
        RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool::Bucket> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1dff6d0 | Name: _ZN3RBX12ArrayDynamicINS_9Collision9ArrayPoolINS1_9CellCoordEE4Pool6BucketEED2Ev
void __fastcall RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool::Bucket>::~ArrayDynamic(
        RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool::Bucket> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1dff7d0 | Name: _ZN3RBX12ArrayDynamicINS_9Collision9ArrayPoolIPNS_9PrimitiveEE4Pool6BucketEED2Ev
void __fastcall RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Primitive *>::Pool::Bucket>::~ArrayDynamic(
        RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Primitive *>::Pool::Bucket> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1dffc10 | Name: _ZN3RBX12ArrayDynamicIPNS_9Collision9ArrayPoolIPNS_9PrimitiveEE4PoolEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Primitive *>::Pool *>::reserve(
        RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Primitive *>::Pool *> *this,
        size_t _capacity)
{
  RBX::Collision::ArrayPool<RBX::Primitive *>::Pool **Aligned; // rax
  RBX::Collision::ArrayPool<RBX::Primitive *>::Pool **v5; // rbx
  RBX::Collision::ArrayPool<RBX::Primitive *>::Pool **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Collision::ArrayPool<RBX::Primitive *>::Pool **)RBX::Memory::allocateAligned(
                                                                    8 * _capacity,
                                                                    this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x1e00170 | Name: _ZN3RBX12ArrayDynamicINSt3__15arrayINS_9Collision12CellChildrenELm2EEEED2Ev
void __fastcall RBX::ArrayDynamic<std::array<RBX::Collision::CellChildren,2ul>>::~ArrayDynamic(
        RBX::ArrayDynamic<std::array<RBX::Collision::CellChildren,2> > *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1e001b0 | Name: _ZN3RBX12ArrayDynamicINS_9Collision12CellChildrenEED2Ev
void __fastcall RBX::ArrayDynamic<RBX::Collision::CellChildren>::~ArrayDynamic(
        RBX::ArrayDynamic<RBX::Collision::CellChildren> *this)
{
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1e004f0 | Name: _ZN3RBX12ArrayDynamicIPNS_9Collision9ArrayPoolINS1_9CellCoordEE4PoolEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool *>::reserve(
        RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool *> *this,
        size_t _capacity)
{
  RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool **Aligned; // rax
  RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool **v5; // rbx
  RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Collision::ArrayPool<RBX::Collision::CellCoord>::Pool **)RBX::Memory::allocateAligned(
                                                                             8 * _capacity,
                                                                             this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x1e00b60 | Name: _ZN3RBX12ArrayDynamicIPNS_9Collision9ArrayPoolINS1_14CellPrimitivesEE4PoolEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool *>::reserve(
        RBX::ArrayDynamic<RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool *> *this,
        size_t _capacity)
{
  RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool **Aligned; // rax
  RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool **v5; // rbx
  RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Collision::ArrayPool<RBX::Collision::CellPrimitives>::Pool **)RBX::Memory::allocateAligned(
                                                                                  8 * _capacity,
                                                                                  this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x1e013b0 | Name: _ZN3RBX12ArrayDynamicIPNS_9Collision9LevelGridEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::Collision::LevelGrid *>::reserve(
        RBX::ArrayDynamic<RBX::Collision::LevelGrid *> *this,
        size_t _capacity)
{
  RBX::Collision::LevelGrid **Aligned; // rax
  RBX::Collision::LevelGrid **v5; // rbx
  RBX::Collision::LevelGrid **mData; // rsi
  size_t mSize; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rdi
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  size_t v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // xmm1
  size_t v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(8 * _capacity) )
    return;
  Aligned = (RBX::Collision::LevelGrid **)RBX::Memory::allocateAligned(8 * _capacity, this->mAlignment);
  v5 = Aligned;
  if ( !Aligned )
    return;
  mData = this->mData;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( mSize > 0x10 )
      goto LABEL_18;
    if ( !mSize )
      goto LABEL_19;
    if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v11 = this->mSize & 0x1C;
    v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v26 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = 0;
      do
      {
        v27 = *(_OWORD *)&mData[v17 + 2];
        *(_OWORD *)&v5[v17] = *(_OWORD *)&mData[v17];
        *(_OWORD *)&v5[v17 + 2] = v27;
        v28 = *(_OWORD *)&mData[v17 + 6];
        *(_OWORD *)&v5[v17 + 4] = *(_OWORD *)&mData[v17 + 4];
        *(_OWORD *)&v5[v17 + 6] = v28;
        v29 = *(_OWORD *)&mData[v17 + 10];
        *(_OWORD *)&v5[v17 + 8] = *(_OWORD *)&mData[v17 + 8];
        *(_OWORD *)&v5[v17 + 10] = v29;
        v30 = *(_OWORD *)&mData[v17 + 14];
        *(_OWORD *)&v5[v17 + 12] = *(_OWORD *)&mData[v17 + 12];
        *(_OWORD *)&v5[v17 + 14] = v30;
        v17 += 16;
        v26 += 4LL;
      }
      while ( v26 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_52:
        if ( mSize == v11 )
          goto LABEL_19;
LABEL_28:
        v12 = mSize + ~v11;
        if ( (mSize & 3) != 0 )
        {
          v13 = -(__int64)(mSize & 3);
          do
          {
            v5[v11] = mData[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            v5[v11] = mData[v11];
            v5[v11 + 1] = mData[v11 + 1];
            v5[v11 + 2] = mData[v11 + 2];
            v5[v11 + 3] = mData[v11 + 3];
            v11 += 4LL;
          }
          while ( mSize != v11 );
        }
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_52;
    }
    v31 = 8 * v17 + 16;
    v32 = -v16;
    do
    {
      v33 = *(_OWORD *)((char *)mData + v31);
      *(_OWORD *)((char *)v5 + v31 - 16) = *(_OWORD *)((char *)mData + v31 - 16);
      *(_OWORD *)((char *)v5 + v31) = v33;
      v31 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_52;
  }
  if ( mSize > 0x10 )
  {
LABEL_18:
    memcpy(Aligned, mData, 8 * mSize);
    goto LABEL_19;
  }
  if ( !mSize )
    goto LABEL_19;
  if ( mSize <= 3 || Aligned < &mData[mSize] && &Aligned[mSize] > mData )
  {
    v8 = 0;
LABEL_11:
    v9 = mSize + ~v8;
    if ( (mSize & 3) != 0 )
    {
      v10 = -(__int64)(mSize & 3);
      do
      {
        v5[v8] = mData[v8];
        ++v8;
        ++v10;
      }
      while ( v10 );
    }
    if ( v9 >= 3 )
    {
      do
      {
        v5[v8] = mData[v8];
        v5[v8 + 1] = mData[v8 + 1];
        v5[v8 + 2] = mData[v8 + 2];
        v5[v8 + 3] = mData[v8 + 3];
        v8 += 4LL;
      }
      while ( mSize != v8 );
    }
    goto LABEL_19;
  }
  v8 = this->mSize & 0x1C;
  v14 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v15 = 0;
    if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v18 = v14 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v15 = 0;
  do
  {
    v19 = *(_OWORD *)&mData[v15 + 2];
    *(_OWORD *)&v5[v15] = *(_OWORD *)&mData[v15];
    *(_OWORD *)&v5[v15 + 2] = v19;
    v20 = *(_OWORD *)&mData[v15 + 6];
    *(_OWORD *)&v5[v15 + 4] = *(_OWORD *)&mData[v15 + 4];
    *(_OWORD *)&v5[v15 + 6] = v20;
    v21 = *(_OWORD *)&mData[v15 + 10];
    *(_OWORD *)&v5[v15 + 8] = *(_OWORD *)&mData[v15 + 8];
    *(_OWORD *)&v5[v15 + 10] = v21;
    v22 = *(_OWORD *)&mData[v15 + 14];
    *(_OWORD *)&v5[v15 + 12] = *(_OWORD *)&mData[v15 + 12];
    *(_OWORD *)&v5[v15 + 14] = v22;
    v15 += 16;
    v18 += 4LL;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_43:
    v23 = 8 * v15 + 16;
    v24 = -v14;
    do
    {
      v25 = *(_OWORD *)((char *)mData + v23);
      *(_OWORD *)((char *)v5 + v23 - 16) = *(_OWORD *)((char *)mData + v23 - 16);
      *(_OWORD *)((char *)v5 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
  }
LABEL_45:
  if ( mSize != v8 )
    goto LABEL_11;
LABEL_19:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v5;
  this->mCapacity = _capacity;
}


// Address: 0x1e01890 | Name: _ZN3RBX12ArrayDynamicINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS1_8functionIFdvEEEEEE7reserveEm
void __fastcall RBX::ArrayDynamic<std::pair<std::string,std::function<double ()(void)>>>::reserve(
        RBX::ArrayDynamic<std::pair<std::string,std::function<double ()> > > *this,
        size_t _capacity)
{
  std::pair<std::string,std::function<double ()> > *Aligned; // rax
  std::pair<std::string,std::function<double ()> > *v4; // r13
  size_t mSize; // rbp
  char *v6; // rbx
  char *v7; // r13
  size_t v8; // r15
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  char *v11; // rax
  size_t v12; // rbx
  char *v13; // rbp
  char *v14; // rdi
  std::pair<std::string,std::function<double ()> > *v15; // [rsp+0h] [rbp-38h]

  if ( this->mCapacity >= _capacity )
    return;
  if ( !(80 * _capacity) )
    return;
  Aligned = (std::pair<std::string,std::function<double ()> > *)RBX::Memory::allocateAligned(
                                                                  80 * _capacity,
                                                                  this->mAlignment);
  v4 = Aligned;
  if ( !Aligned )
    return;
  mSize = this->mSize;
  if ( !this->mNoInit )
  {
    if ( !mSize )
      goto LABEL_6;
    v6 = (char *)this->mData + 32;
    v15 = Aligned;
    v7 = (char *)Aligned + 32;
    v8 = 0;
    v9 = 0;
    do
    {
      *((_QWORD *)v7 - 2) = *((_QWORD *)v6 - 2);
      v10 = *((_OWORD *)v6 - 2);
      *((_OWORD *)v7 - 2) = v10;
      *((_OWORD *)v6 - 2) = v9;
      *((_QWORD *)v6 - 2) = 0;
      v11 = (char *)*((_QWORD *)v6 + 4);
      if ( v11 )
      {
        if ( v6 == v11 )
        {
          *((_QWORD *)v7 + 4) = v7;
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v6 + 4) + 24LL))(*((_QWORD *)v6 + 4), v7);
          v9 = 0;
        }
        else
        {
          *((_QWORD *)v7 + 4) = v11;
          *((_QWORD *)v6 + 4) = 0;
        }
      }
      else
      {
        *((_QWORD *)v7 + 4) = 0;
      }
      ++v8;
      v6 += 80;
      v7 += 80;
    }
    while ( v8 < mSize );
    v12 = this->mSize;
    v4 = v15;
    if ( !v12 )
      goto LABEL_6;
    v13 = (char *)this->mData + 32;
    while ( 1 )
    {
      v14 = (char *)*((_QWORD *)v13 + 4);
      if ( v13 == v14 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 32LL))(v14);
        if ( (*(v13 - 32) & 1) == 0 )
          goto LABEL_27;
      }
      else
      {
        if ( v14 )
          (*(void (__fastcall **)(char *, double, double))(*(_QWORD *)v14 + 40LL))(v14, *(double *)&v10, *(double *)&v9);
        if ( (*(v13 - 32) & 1) == 0 )
          goto LABEL_27;
      }
      operator delete(*((void **)v13 - 2));
LABEL_27:
      v13 += 80;
      if ( !--v12 )
        goto LABEL_6;
    }
  }
  memcpy(Aligned, this->mData, 80 * mSize);
LABEL_6:
  if ( this->mCapacity )
    RBX::Memory::deallocateAligned(this->mData);
  this->mData = v4;
  this->mCapacity = _capacity;
}


// Address: 0x1e5c5e0 | Name: _ZN3RBX9CSGConvexC2EOS0_
void __fastcall RBX::CSGConvex::CSGConvex(RBX::CSGConvex *this, RBX::CSGConvex *other)
{
  *(_OWORD *)this = *(_OWORD *)other;
  *((_QWORD *)this + 2) = *((_QWORD *)other + 2);
  *((_BYTE *)this + 24) = *((_BYTE *)other + 24);
  *((_DWORD *)this + 7) = *((_DWORD *)other + 7);
  *(_OWORD *)other = 0;
  *((_QWORD *)other + 2) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_OWORD *)this + 2) = *((_OWORD *)other + 2);
  *((_QWORD *)this + 6) = *((_QWORD *)other + 6);
  *((_OWORD *)other + 2) = 0;
  *((_QWORD *)other + 6) = 0;
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)other + 56);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)other + 72);
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)other + 88);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)other + 104);
}


// Address: 0x1e65f20 | Name: _ZN3RBX12ArrayDynamicINS_9CSGConvexEED2Ev
void __fastcall RBX::ArrayDynamic<RBX::CSGConvex>::~ArrayDynamic(RBX::ArrayDynamic<RBX::CSGConvex> *this)
{
  size_t mSize; // r15
  RBX::CSGConvex *mData; // rbx
  size_t i; // r12
  void *v5; // rdi

  if ( !this->mNoInit )
  {
    mSize = this->mSize;
    if ( mSize )
    {
      mData = this->mData;
      for ( i = 0; i < mSize; ++i )
      {
        v5 = (void *)*((_QWORD *)mData + 4);
        if ( v5 )
        {
          *((_QWORD *)mData + 5) = v5;
          operator delete(v5);
        }
        *((_QWORD *)mData + 1) = 0;
        if ( *((_QWORD *)mData + 2) )
        {
          RBX::Memory::deallocateAligned(*(void **)mData);
          *((_QWORD *)mData + 2) = 0;
          *(_QWORD *)mData = 0;
        }
        mData = (RBX::CSGConvex *)((char *)mData + 120);
      }
    }
  }
  this->mSize = 0;
  if ( this->mCapacity )
  {
    RBX::Memory::deallocateAligned(this->mData);
    this->mCapacity = 0;
    this->mData = 0;
  }
}


// Address: 0x1e67570 | Name: _ZN3RBX12ArrayDynamicINS_9CSGConvexEE7reserveEm
void __fastcall RBX::ArrayDynamic<RBX::CSGConvex>::reserve(RBX::ArrayDynamic<RBX::CSGConvex> *this, size_t _capacity)
{
  char *Aligned; // r13
  RBX::CSGConvex *mData; // rsi
  size_t mSize; // rax
  __int64 v7; // rcx
  size_t v8; // r12
  RBX::CSGConvex *v9; // rbx
  size_t i; // rbp
  void *v11; // rdi

  if ( this->mCapacity < _capacity )
  {
    if ( 120 * _capacity )
    {
      Aligned = (char *)RBX::Memory::allocateAligned(120 * _capacity, this->mAlignment);
      if ( Aligned )
      {
        mData = this->mData;
        mSize = this->mSize;
        if ( this->mNoInit )
        {
          memcpy(Aligned, mData, 120 * mSize);
        }
        else if ( mSize )
        {
          v7 = 0;
          do
          {
            *(_OWORD *)&Aligned[v7] = *(_OWORD *)((char *)mData + v7);
            *(_QWORD *)&Aligned[v7 + 16] = *(_QWORD *)((char *)mData + v7 + 16);
            Aligned[v7 + 24] = *((_BYTE *)mData + v7 + 24);
            *(_DWORD *)&Aligned[v7 + 28] = *(_DWORD *)((char *)mData + v7 + 28);
            *(_OWORD *)((char *)mData + v7) = 0;
            *(_QWORD *)((char *)mData + v7 + 16) = 0;
            *(_OWORD *)&Aligned[v7 + 32] = 0;
            *(_QWORD *)&Aligned[v7 + 48] = 0;
            *(_OWORD *)&Aligned[v7 + 32] = *(_OWORD *)((char *)mData + v7 + 32);
            *(_QWORD *)&Aligned[v7 + 48] = *(_QWORD *)((char *)mData + v7 + 48);
            *(_OWORD *)((char *)mData + v7 + 32) = 0;
            *(_QWORD *)((char *)mData + v7 + 48) = 0;
            *(_OWORD *)&Aligned[v7 + 56] = *(_OWORD *)((char *)mData + v7 + 56);
            *(_OWORD *)&Aligned[v7 + 72] = *(_OWORD *)((char *)mData + v7 + 72);
            *(_OWORD *)&Aligned[v7 + 88] = *(_OWORD *)((char *)mData + v7 + 88);
            *(_OWORD *)&Aligned[v7 + 104] = *(_OWORD *)((char *)mData + v7 + 104);
            v7 += 120;
            --mSize;
          }
          while ( mSize );
          v8 = this->mSize;
          if ( v8 )
          {
            v9 = this->mData;
            for ( i = 0; i < v8; ++i )
            {
              v11 = (void *)*((_QWORD *)v9 + 4);
              if ( v11 )
              {
                *((_QWORD *)v9 + 5) = v11;
                operator delete(v11);
              }
              *((_QWORD *)v9 + 1) = 0;
              if ( *((_QWORD *)v9 + 2) )
              {
                RBX::Memory::deallocateAligned(*(void **)v9);
                *((_QWORD *)v9 + 2) = 0;
                *(_QWORD *)v9 = 0;
              }
              v9 = (RBX::CSGConvex *)((char *)v9 + 120);
            }
          }
        }
        if ( this->mCapacity )
          RBX::Memory::deallocateAligned(this->mData);
        this->mData = (RBX::CSGConvex *)Aligned;
        this->mCapacity = _capacity;
      }
    }
  }
}


