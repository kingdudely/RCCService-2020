// Address: 0x16931f0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT15ContactManifoldD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::ContactManifold::~ContactManifold(
        RBX::Solver::LDLPGSSolverMT::ContactManifold *this)
{
  RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *> *p_collisions; // r14
  size_t v3; // rbx
  RBX::Solver::ConstraintCollision *v4; // rdi
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *pool; // r13
  RBX::Solver::ConstraintCollision *v6; // rbp
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v9; // zf
  size_t v10; // rax
  __int64 v11; // rcx
  size_t v12; // rsi

  p_collisions = &this->collisions;
  if ( this->collisions.mSize )
  {
    v3 = 0;
    do
    {
      v4 = this->collisions.mData[v3];
      (*(void (__fastcall **)(RBX::Solver::ConstraintCollision *))v4->_vptr$InteractingPair)(v4);
      pool = this->pool;
      v6 = this->collisions.mData[v3];
      mSize = pool->freePool.mSize;
      mCapacity = pool->freePool.mCapacity;
      if ( mCapacity == mSize )
      {
        v9 = mCapacity == 0;
        v10 = mCapacity + 1;
        v11 = 2 * mCapacity;
        if ( v9 )
          v11 = 2;
        do
        {
          v12 = v11;
          v11 *= 2;
        }
        while ( v12 < v10 );
        RBX::ArrayDynamic<void *>::reserve(&pool->freePool, v12);
        mSize = pool->freePool.mSize;
      }
      pool->freePool.mData[mSize] = v6;
      pool->freePool.mSize = mSize + 1;
      ++v3;
    }
    while ( v3 < this->collisions.mSize );
  }
  this->collisions.mSize = 0;
  if ( this->collisions.mCapacity )
  {
    RBX::Memory::deallocateAligned(p_collisions->mData);
    this->collisions.mCapacity = 0;
    this->collisions.mData = 0;
  }
}


// Address: 0x16932e0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT15ContactManifold12newCollisionEPNS_4BodyES4_
RBX::Solver::ConstraintCollision *__fastcall RBX::Solver::LDLPGSSolverMT::ContactManifold::newCollision(
        RBX::Solver::LDLPGSSolverMT::ContactManifold *this,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *pool; // rbx
  size_t mSize; // rax
  RBX::Solver::ConstraintCollision *v6; // r14
  size_t v7; // rax
  size_t mCapacity; // rcx
  bool v9; // zf
  size_t v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  size_t v13; // rsi

  pool = this->pool;
  mSize = pool->freePool.mSize;
  if ( !mSize )
  {
    RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::allocateBucket(this->pool);
    mSize = pool->freePool.mSize;
  }
  v6 = (RBX::Solver::ConstraintCollision *)pool->freePool.mData[mSize - 1];
  pool->freePool.mSize = mSize - 1;
  RBX::Solver::ConstraintCollision::ConstraintCollision(v6, _bodyA, _bodyB);
  v7 = this->collisions.mSize;
  mCapacity = this->collisions.mCapacity;
  if ( mCapacity == v7 )
  {
    v9 = mCapacity == 0;
    v10 = mCapacity + 1;
    v11 = 2 * mCapacity;
    v12 = 2;
    if ( !v9 )
      v12 = v11;
    do
    {
      v13 = v12;
      v12 *= 2;
    }
    while ( v13 < v10 );
    RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *>::reserve(&this->collisions, v13);
    v7 = this->collisions.mSize;
  }
  this->collisions.mData[v7] = v6;
  this->collisions.mSize = v7 + 1;
  return v6;
}


// Address: 0x1693390 | Name: _ZN3RBX6Solver14LDLPGSSolverMT15ContactManifold6resizeEm
void __fastcall RBX::Solver::LDLPGSSolverMT::ContactManifold::resize(
        RBX::Solver::LDLPGSSolverMT::ContactManifold *this,
        size_t newSize)
{
  size_t v4; // rbx
  RBX::Solver::ConstraintCollision *v5; // rdi
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *pool; // rbp
  RBX::Solver::ConstraintCollision *v7; // r15
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v10; // zf
  size_t v11; // rax
  __int64 v12; // rcx
  size_t v13; // rsi
  size_t v14; // rax
  RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *> *p_collisions; // [rsp+0h] [rbp-38h]

  if ( this->collisions.mSize > newSize )
  {
    p_collisions = &this->collisions;
    v4 = newSize;
    do
    {
      v5 = this->collisions.mData[v4];
      (*(void (__fastcall **)(RBX::Solver::ConstraintCollision *))v5->_vptr$InteractingPair)(v5);
      pool = this->pool;
      v7 = this->collisions.mData[v4];
      mSize = pool->freePool.mSize;
      mCapacity = pool->freePool.mCapacity;
      if ( mCapacity == mSize )
      {
        v10 = mCapacity == 0;
        v11 = mCapacity + 1;
        v12 = 2 * mCapacity;
        if ( v10 )
          v12 = 2;
        do
        {
          v13 = v12;
          v12 *= 2;
        }
        while ( v13 < v11 );
        RBX::ArrayDynamic<void *>::reserve(&pool->freePool, v13);
        mSize = pool->freePool.mSize;
      }
      pool->freePool.mData[mSize] = v7;
      pool->freePool.mSize = mSize + 1;
      ++v4;
      v14 = this->collisions.mSize;
    }
    while ( v4 < v14 );
    if ( v14 >= newSize
      || this->collisions.mCapacity >= newSize
      || (RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *>::reserve(p_collisions, newSize),
          this->collisions.mCapacity >= newSize) )
    {
      this->collisions.mSize = newSize;
    }
  }
}


// Address: 0x1693470 | Name: _ZN3RBX6Solver14LDLPGSSolverMT19initAnchoredObjectsERNS_12ArrayDynamicINS0_27SolverBodyDynamicPropertiesEEERNS2_INS0_26SolverBodyStaticPropertiesEEERNS2_INS0_25SolverBodyMassAndInertia2EEERNS2_IfEERNS_9ArrayBaseINS0_25VirtualDisplacementPackedEEERKNS1_29BodyCacheTypeModifyValuesOnlyEmRKNSE_IPNS0_15SolverRigidBodyEEERKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::initAnchoredObjects(
        RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *_dynamicProps,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_staticProps,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2> *_massAndInertia,
        RBX::ArrayDynamic<float> *_effectiveMassMultipliers,
        RBX::ArrayBase<RBX::Solver::VirtualDisplacementPacked> *_virD,
        const RBX::Solver::LDLPGSSolverMT::BodyCacheTypeModifyValuesOnly *_bodyCache,
        size_t offsetToAnchoredObjects,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodyList,
        const RBX::SolverConfig *_config)
{
  const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v10; // rcx
  const RBX::Solver::LDLPGSSolverMT::BodyCacheTypeModifyValuesOnly *v11; // r15
  __int64 v12; // r13
  RBX::Solver::SolverRigidBody *v13; // rbx
  uint64_t uid; // r14
  size_t bucket_count; // rdi
  _QWORD *p_next; // rax
  __int64 *v17; // rsi
  float v18; // ebp
  __m128 massRecip_low; // xmm0
  __m128 v20; // xmm2
  __m128 v21; // xmm6
  RBX::Body *body; // rax
  __m128 v23; // xmm8
  __m128 v24; // xmm9
  __m128 v25; // xmm15
  __m128 v26; // xmm7
  __m128 v27; // xmm3
  __m128 v28; // xmm4
  float z; // r9d
  float y; // r8d
  __int128 v31; // xmm10
  float v32; // r10d
  __int128 v33; // xmm11
  float v34; // xmm12_4
  float v35; // xmm13_4
  float x; // xmm14_4
  uint32_t guidIndex; // r11d
  size_t mCapacity; // rax
  __int64 v39; // rdx
  size_t v40; // rbx
  RBX::Solver::SolverBodyDynamicProperties *Aligned; // r15
  RBX::Solver::SolverBodyDynamicProperties *mData; // rax
  size_t mSize; // rcx
  size_t v44; // rax
  __int64 v45; // rdx
  size_t v46; // rbp
  uint32_t v47; // r12d
  RBX::Solver::SolverBodyStaticProperties *v48; // rax
  RBX::Solver::SolverBodyStaticProperties *v49; // r15
  RBX::Solver::SolverBodyStaticProperties *v50; // rax
  size_t v51; // rcx
  __m128 v52; // xmm0
  __m128 v53; // xmm2
  __m128 v54; // xmm1
  __m128 v55; // xmm1
  __m128 v56; // xmm7
  __m128 v57; // xmm7
  __m128 v58; // xmm4
  __m128 v59; // xmm4
  __m128 v60; // xmm3
  __m128 v61; // xmm3
  __m128 v62; // xmm5
  __m128 v63; // xmm5
  __m128 v64; // xmm2
  __m128 v65; // xmm2
  size_t v66; // rax
  size_t v67; // rcx
  bool v68; // zf
  size_t v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  size_t v72; // rsi
  RBX::Solver::SolverBodyMassAndInertia2 *v73; // rcx
  __int64 v74; // rax
  size_t v75; // rax
  size_t v76; // rcx
  size_t v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  size_t v80; // rsi
  RBX::Solver::VirtualDisplacementPacked *v81; // rcx
  __m128 v82; // xmm0
  __m128 v83; // xmm1
  size_t v84; // rax
  float v85; // [rsp+8h] [rbp-1B0h]
  float v86; // [rsp+8h] [rbp-1B0h]
  float v87; // [rsp+Ch] [rbp-1ACh]
  float v88; // [rsp+Ch] [rbp-1ACh]
  float v89; // [rsp+10h] [rbp-1A8h]
  float v90; // [rsp+10h] [rbp-1A8h]
  __int16 v91; // [rsp+1Dh] [rbp-19Bh]
  bool v92; // [rsp+1Fh] [rbp-199h]
  __m128 v93; // [rsp+20h] [rbp-198h]
  __m128 v94; // [rsp+20h] [rbp-198h]
  __m128 v95; // [rsp+30h] [rbp-188h]
  __m128 v96; // [rsp+40h] [rbp-178h]
  __m128 v97; // [rsp+40h] [rbp-178h]
  __m128 v98; // [rsp+50h] [rbp-168h]
  __m128 v99; // [rsp+60h] [rbp-158h]
  __m128 v100; // [rsp+70h] [rbp-148h]
  __m128 v101; // [rsp+80h] [rbp-138h]
  __m128 v102; // [rsp+90h] [rbp-128h]
  __m128 v103; // [rsp+90h] [rbp-128h]
  __m128 v104; // [rsp+90h] [rbp-128h]
  __m128 v105; // [rsp+A0h] [rbp-118h]
  __m128 v106; // [rsp+A0h] [rbp-118h]
  __m128 v107; // [rsp+B0h] [rbp-108h]
  __m128 v108; // [rsp+B0h] [rbp-108h]
  __m128 v109; // [rsp+C0h] [rbp-F8h]
  __m128 v110; // [rsp+C0h] [rbp-F8h]
  __m128 v111; // [rsp+D0h] [rbp-E8h]
  __m128 v112; // [rsp+D0h] [rbp-E8h]
  __m128 v113; // [rsp+E0h] [rbp-D8h]
  __m128 v114; // [rsp+F0h] [rbp-C8h]
  uint32_t v115; // [rsp+F0h] [rbp-C8h]
  __m128 v116; // [rsp+100h] [rbp-B8h]
  __int128 v117; // [rsp+110h] [rbp-A8h]
  __int128 v118; // [rsp+120h] [rbp-98h]
  __int128 v119; // [rsp+130h] [rbp-88h]
  __int128 v120; // [rsp+140h] [rbp-78h]
  int v121; // [rsp+150h] [rbp-68h]
  RBX::ArrayDynamic<float> *v123; // [rsp+160h] [rbp-58h]

  v10 = _anchoredBodyList;
  if ( SLODWORD(_anchoredBodyList->mSize) > 0 )
  {
    v11 = _bodyCache;
    v12 = 0;
    v123 = _effectiveMassMultipliers;
    do
    {
      v13 = v10->mData[v12];
      if ( v13 )
        uid = v13->uid;
      else
        uid = 0;
      bucket_count = v11->data.table_.bucket_count_;
      if ( v11->data.table_.size_ )
      {
        p_next = &v11->data.table_.buckets_[uid % bucket_count].next_->next_;
        if ( p_next )
        {
          v17 = (__int64 *)*p_next;
          if ( *p_next )
          {
            do
            {
              if ( v17[1] == uid )
              {
                if ( v17[2] == uid )
                  goto LABEL_16;
              }
              else if ( v17[1] % bucket_count != uid % bucket_count )
              {
                break;
              }
              v17 = (__int64 *)*v17;
            }
            while ( v17 );
          }
        }
      }
      v17 = 0;
LABEL_16:
      if ( v13 )
      {
        if ( v17 && _config->virtualMassesEnabled )
        {
          v117 = *(_OWORD *)(v17 + 9);
          v87 = *((float *)v17 + 22);
          v89 = *((float *)v17 + 23);
          v118 = *((_OWORD *)v17 + 6);
          v85 = *((float *)v17 + 28);
          v18 = *((float *)v17 + 29);
          v101 = (__m128)*((unsigned int *)v17 + 13);
          v111 = _mm_unpacklo_ps((__m128)*((unsigned int *)v17 + 12), (__m128)*((unsigned int *)v17 + 14));
          v116 = (__m128)*((unsigned int *)v17 + 16);
          v107 = _mm_unpacklo_ps((__m128)*((unsigned int *)v17 + 15), (__m128)*((unsigned int *)v17 + 17));
          v114 = (__m128)*((unsigned int *)v17 + 7);
          v109 = _mm_unpacklo_ps((__m128)*((unsigned int *)v17 + 6), (__m128)*((unsigned int *)v17 + 8));
          v113 = (__m128)*((unsigned int *)v17 + 10);
          v105 = _mm_unpacklo_ps((__m128)*((unsigned int *)v17 + 9), (__m128)*((unsigned int *)v17 + 11));
          v95 = (__m128)LODWORD(v13->momentRecipWorld.elt[0][0]);
          v102 = (__m128)LODWORD(v13->momentRecipWorld.elt[0][1]);
          v98 = (__m128)LODWORD(v13->momentRecipWorld.elt[1][1]);
          v99 = (__m128)LODWORD(v13->momentRecipWorld.elt[2][2]);
          v93 = (__m128)LODWORD(v13->momentRecipWorld.elt[0][2]);
          v96 = (__m128)LODWORD(v13->momentRecipWorld.elt[1][2]);
          massRecip_low = (__m128)LODWORD(v13->massRecip);
          v100 = massRecip_low;
          massRecip_low.m128_f32[0] = powf(massRecip_low.m128_f32[0], _config->stabilizationMassReductionPower);
          v20 = v100;
          v21 = 0;
          if ( v100.m128_f32[0] > 0.0 )
          {
            massRecip_low.m128_f32[0] = massRecip_low.m128_f32[0] / v100.m128_f32[0];
            v21 = massRecip_low;
          }
          v112 = _mm_unpacklo_ps(v111, v101);
          v108 = _mm_unpacklo_ps(v107, v116);
          v110 = _mm_unpacklo_ps(v109, v114);
          v106 = _mm_unpacklo_ps(v105, v113);
          body = v13->body;
          v23 = v99;
          v24 = v98;
          v25 = v96;
          v26 = v95;
          v27 = v93;
          v28 = v102;
          z = v89;
          y = v87;
          v31 = v118;
          v32 = v85;
          v33 = v117;
        }
        else
        {
          body = v13->body;
          v31 = *(_OWORD *)&body->pv.velocity.linear.x;
          y = body->pv.velocity.rotational.y;
          z = body->pv.velocity.rotational.z;
          v26 = 0;
          v112 = 0;
          v106 = 0;
          v110 = 0;
          v108 = 0;
          v32 = y;
          v18 = z;
          v24 = 0;
          v23 = 0;
          v28 = 0;
          v27 = 0;
          v25 = 0;
          v21 = 0;
          v20 = 0;
          v33 = v31;
        }
        v121 = LODWORD(v13->pv.position.rotation.elt[2][2]);
        v120 = *(_OWORD *)&v13->pv.position.rotation.elt[1][1];
        v119 = *(_OWORD *)&v13->pv.position.rotation.elt[0][0];
        x = v13->pv.position.translation.x;
        v35 = v13->pv.position.translation.y;
        v34 = v13->pv.position.translation.z;
        guidIndex = body->guidIndex;
      }
      else
      {
        v121 = 1065353216;
        v120 = xmmword_58DFA0;
        v119 = xmmword_58DF90;
        v112 = 0;
        y = 0.0;
        v34 = 0.0;
        v35 = 0.0;
        x = 0.0;
        v106 = 0;
        v110 = 0;
        v108 = 0;
        z = 0.0;
        v32 = 0.0;
        v18 = 0.0;
        v26 = 0;
        v24 = 0;
        v23 = 0;
        v28 = 0;
        v27 = 0;
        v25 = 0;
        v21 = 0;
        v20 = 0;
        guidIndex = 0;
        v31 = 0;
        v33 = 0;
      }
      mCapacity = _dynamicProps->mCapacity;
      if ( mCapacity == _dynamicProps->mSize )
      {
        v39 = 2 * mCapacity;
        if ( !mCapacity )
          v39 = 2;
        do
        {
          v40 = v39;
          v39 *= 2;
        }
        while ( v40 < mCapacity + 1 );
        if ( mCapacity < v40 )
        {
          if ( 96 * v40 )
          {
            v115 = guidIndex;
            v86 = v32;
            v88 = y;
            v90 = z;
            v103 = v28;
            Aligned = (RBX::Solver::SolverBodyDynamicProperties *)RBX::Memory::allocateAligned(
                                                                    96 * v40,
                                                                    _dynamicProps->mAlignment);
            v28 = v103;
            z = v90;
            y = v88;
            v32 = v86;
            guidIndex = v115;
            if ( Aligned )
            {
              memcpy(Aligned, _dynamicProps->mData, 96 * _dynamicProps->mSize);
              if ( _dynamicProps->mCapacity )
                RBX::Memory::deallocateAligned(_dynamicProps->mData);
              _dynamicProps->mData = Aligned;
              _dynamicProps->mCapacity = v40;
              v28 = v103;
              z = v90;
              y = v88;
              v32 = v86;
              guidIndex = v115;
            }
          }
        }
      }
      mData = _dynamicProps->mData;
      mSize = _dynamicProps->mSize;
      *(_OWORD *)&mData[mSize].integratedLinearVelocity.x = v31;
      mData[mSize].integratedAngularVelocity.y = v32;
      mData[mSize].integratedAngularVelocity.z = v18;
      LODWORD(mData[mSize].orientation.elt[2][2]) = v121;
      *(_OWORD *)&mData[mSize].orientation.elt[1][1] = v120;
      *(_OWORD *)&mData[mSize].orientation.elt[0][0] = v119;
      mData[mSize].position.x = x;
      mData[mSize].position.y = v35;
      mData[mSize].position.z = v34;
      *(_OWORD *)&mData[mSize].linearVelocity.x = v33;
      mData[mSize].angularVelocity.y = y;
      mData[mSize].angularVelocity.z = z;
      ++_dynamicProps->mSize;
      v44 = _staticProps->mCapacity;
      if ( v44 == _staticProps->mSize )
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
          if ( 16 * v46 )
          {
            v47 = guidIndex;
            v104 = v28;
            v48 = (RBX::Solver::SolverBodyStaticProperties *)RBX::Memory::allocateAligned(
                                                               16 * v46,
                                                               _staticProps->mAlignment);
            v49 = v48;
            v28 = v104;
            guidIndex = v47;
            if ( v48 )
            {
              memcpy(v48, _staticProps->mData, 16 * _staticProps->mSize);
              if ( _staticProps->mCapacity )
                RBX::Memory::deallocateAligned(_staticProps->mData);
              _staticProps->mData = v49;
              _staticProps->mCapacity = v46;
              v28 = v104;
              guidIndex = v47;
            }
          }
        }
      }
      v50 = _staticProps->mData;
      v51 = _staticProps->mSize;
      v50[v51].bodyUID = uid;
      v50[v51].guid = guidIndex;
      v50[v51].isStatic = 1;
      *(&v50[v51].isStatic + 3) = v92;
      *(_WORD *)(&v50[v51].isStatic + 1) = v91;
      ++_staticProps->mSize;
      v52 = v21;
      v52.m128_f32[0] = v21.m128_f32[0] * v20.m128_f32[0];
      v21.m128_f32[0] = v21.m128_f32[0] * _config->stabilizationInertiaScale;
      v53 = _mm_unpacklo_ps(v20, v52);
      v54 = _mm_shuffle_ps(v53, _mm_shuffle_ps(v26, v53, 48), 132);
      v26.m128_f32[0] = v26.m128_f32[0] * v21.m128_f32[0];
      v55 = _mm_shuffle_ps(v54, _mm_shuffle_ps(v26, v54, 32), 36);
      v56 = _mm_movelh_ps((__m128)0LL, v28);
      v28.m128_f32[0] = v28.m128_f32[0] * v21.m128_f32[0];
      v57 = _mm_shuffle_ps(v56, _mm_shuffle_ps(v28, v56, 32), 36);
      v58 = _mm_movelh_ps((__m128)0LL, v27);
      v27.m128_f32[0] = v27.m128_f32[0] * v21.m128_f32[0];
      v59 = _mm_shuffle_ps(v58, _mm_shuffle_ps(v27, v58, 32), 36);
      v60 = _mm_shuffle_ps(v53, _mm_shuffle_ps(v24, v53, 48), 132);
      v24.m128_f32[0] = v24.m128_f32[0] * v21.m128_f32[0];
      v61 = _mm_shuffle_ps(v60, _mm_shuffle_ps(v24, v60, 32), 36);
      v62 = _mm_movelh_ps((__m128)0LL, v25);
      v25.m128_f32[0] = v25.m128_f32[0] * v21.m128_f32[0];
      v63 = _mm_shuffle_ps(v62, _mm_shuffle_ps(v25, v62, 32), 36);
      v64 = _mm_shuffle_ps(v53, _mm_shuffle_ps(v23, v53, 48), 132);
      v21.m128_f32[0] = v21.m128_f32[0] * v23.m128_f32[0];
      v65 = _mm_shuffle_ps(v64, _mm_shuffle_ps(v21, v64, 32), 36);
      v66 = _massAndInertia->mSize;
      v67 = _massAndInertia->mCapacity;
      v11 = _bodyCache;
      if ( v67 == v66 )
      {
        v94 = v63;
        v97 = v59;
        v68 = v67 == 0;
        v69 = v67 + 1;
        v70 = 2 * v67;
        v71 = 2;
        if ( !v68 )
          v71 = v70;
        do
        {
          v72 = v71;
          v71 *= 2;
        }
        while ( v72 < v69 );
        RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2>::reserve(_massAndInertia, v72);
        v66 = _massAndInertia->mSize;
        v59 = v97;
        v63 = v94;
      }
      v73 = _massAndInertia->mData;
      v74 = v66;
      v73[v74].Ixx = (RBX::simd::v4f_0)v55;
      *(__m128 *)&v73[v74].Ixy0 = v57;
      *(__m128 *)&v73[v74].Ixz0 = v59;
      *(__m128 *)&v73[v74].Iyy0 = v61;
      *(__m128 *)&v73[v74].Iyz0 = v63;
      *(__m128 *)&v73[v74].Izz0 = v65;
      ++_massAndInertia->mSize;
      v75 = v123->mSize;
      v76 = v123->mCapacity;
      if ( v76 == v75 )
      {
        v68 = v76 == 0;
        v77 = v76 + 1;
        v78 = 2 * v76;
        v79 = 2;
        if ( !v68 )
          v79 = v78;
        do
        {
          v80 = v79;
          v79 *= 2;
        }
        while ( v80 < v77 );
        RBX::ArrayDynamic<float>::reserve(v123, v80);
        v75 = v123->mSize;
      }
      v123->mData[v75] = 0.0;
      v123->mSize = v75 + 1;
      v81 = _virD->mData;
      v82 = _mm_unpacklo_ps(v112, v108);
      v83 = _mm_unpacklo_ps(v110, v106);
      v84 = v12 + offsetToAnchoredObjects;
      *(__m128 *)v81[v84].v.gap0 = _mm_unpacklo_ps(v82, v83);
      *(__m128 *)&v81[v84].vLinY = _mm_unpackhi_ps(v82, v83);
      *(__m128 *)&v81[v84].vLinZ = _mm_unpacklo_ps(_mm_unpackhi_ps(v112, v108), _mm_unpackhi_ps(v110, v106));
      ++v12;
      v10 = _anchoredBodyList;
    }
    while ( v12 < SLODWORD(_anchoredBodyList->mSize) );
  }
}


// Address: 0x1693f10 | Name: _ZN3RBX6Solver14LDLPGSSolverMT36integratePositionsAndUpdateSimBodiesERNS0_15ThreadSafeStackINS1_15SolverBodyCacheEEERNS1_29BodyCacheTypeModifyValuesOnlyEPKPNS0_15SolverRigidBodyEPNS0_27SolverBodyDynamicPropertiesEPKNS0_26SolverBodyStaticPropertiesEmPKNS0_25VirtualDisplacementPackedEfRKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::integratePositionsAndUpdateSimBodies(
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *_newBodyCaches,
        RBX::Solver::LDLPGSSolverMT::BodyCacheTypeModifyValuesOnly *_bodyCache,
        RBX::Solver::SolverRigidBody *const *_simBodies,
        RBX::Solver::SolverBodyDynamicProperties *const _bodyVariableData,
        const RBX::Solver::SolverBodyStaticProperties *const _bodyStaticData,
        size_t _simBodyCount,
        float _dt,
        const RBX::Solver::VirtualDisplacementPacked *_virD,
        const RBX::SolverConfig *_configs)
{
  RBX::Solver::SolverBodyDynamicProperties *v9; // rbx
  const RBX::Solver::VirtualDisplacementPacked *v10; // r14
  __int64 v11; // r12
  __m128 *p_vLinZ; // r14
  __int64 v13; // r13
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm4
  __m128 v17; // xmm1
  const RBX::Solver::SolverBodyStaticProperties *v18; // rbp
  RBX::Solver::SolverRigidBody *v19; // rdi
  const RBX::SolverConfig *v20; // r12
  __int64 v21; // r15
  __int128 *v22; // rax
  __m128 v23; // xmm2
  __m128 v24; // xmm3
  __m128 v25; // xmm0
  __m128 v26; // xmm4
  __m128 v27; // xmm1
  const RBX::Solver::SolverBodyStaticProperties *v28; // r13
  RBX::Solver::SolverRigidBody *const *v29; // r14
  uint64_t uid; // rcx
  size_t bucket_count; // rbp
  uint64_t v32; // rsi
  _QWORD *p_next; // rax
  __int64 v34; // r8
  _QWORD *v35; // rdi
  __int32 v36; // edx
  __int32 v37; // edx
  __int32 v38; // edx
  __int32 v39; // edx
  RBX::Solver::SolverRigidBody *const *v40; // rbx
  RBX::Solver::SolverRigidBody *v41; // rdx
  RBX::Solver::SolverRigidBody *v42; // rdx
  RBX::Solver::SolverBodyDynamicProperties *v43; // rbp
  RBX::Solver::ThreadSafeStack<RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *v44; // r12
  size_t mCapacity; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // r13
  RBX::Solver::LDLPGSSolverMT::SolverBodyCache *Aligned; // rax
  RBX::Solver::LDLPGSSolverMT::SolverBodyCache *v49; // rbx
  RBX::Solver::LDLPGSSolverMT::SolverBodyCache *mData; // rax
  __int64 mSize; // rcx
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm2
  RBX::Solver::SolverRigidBody *const *v56; // [rsp+10h] [rbp-158h]
  RBX::Solver::VirtualDisplacementPOD _posStageVirD; // [rsp+30h] [rbp-138h] BYREF
  RBX::Solver::VirtualDisplacementPOD _velStageVirD; // [rsp+50h] [rbp-118h] BYREF
  __int64 v61; // [rsp+70h] [rbp-F8h]
  const RBX::Solver::SolverBodyStaticProperties *v62; // [rsp+78h] [rbp-F0h]
  RBX::Solver::LDLPGSSolverMT::BodyCacheTypeModifyValuesOnly *v63; // [rsp+80h] [rbp-E8h]
  RBX::Solver::SolverBodyDynamicProperties *v64; // [rsp+88h] [rbp-E0h]
  RBX::Vector3 newAngularVelocity; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v66; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v67; // [rsp+B0h] [rbp-B8h]
  __int128 v68; // [rsp+C0h] [rbp-A8h]
  __int128 v69; // [rsp+D0h] [rbp-98h]
  __int128 v70; // [rsp+E0h] [rbp-88h]
  __int128 v71; // [rsp+F0h] [rbp-78h]
  __int128 v72; // [rsp+100h] [rbp-68h]
  RBX::Matrix3 inertiaInBody; // [rsp+110h] [rbp-58h] BYREF

  v9 = _bodyVariableData;
  v10 = _virD;
  v71 = 0;
  v70 = 0;
  v69 = 0;
  v68 = 0;
  v67 = 0;
  v66 = 0;
  v56 = _simBodies;
  if ( _configs->integrateOnlyPositions )
  {
    if ( (int)_simBodyCount > 0 )
    {
      v11 = (unsigned int)_simBodyCount;
      p_vLinZ = (__m128 *)&_virD->vLinZ;
      v13 = 0;
      do
      {
        v14 = _mm_unpacklo_ps(p_vLinZ[-2], *p_vLinZ);
        v15 = _mm_unpackhi_ps(p_vLinZ[-2], *p_vLinZ);
        v16 = _mm_unpacklo_ps(p_vLinZ[-1], *p_vLinZ);
        v17 = _mm_unpackhi_ps(p_vLinZ[-1], *p_vLinZ);
        _velStageVirD.linV4 = _mm_unpacklo_ps(v14, v16);
        _posStageVirD.linV4 = _mm_unpackhi_ps(v14, v16);
        _velStageVirD.angV4 = _mm_unpacklo_ps(v15, v17);
        _posStageVirD.angV4 = _mm_unpackhi_ps(v15, v17);
        v18 = _bodyStaticData;
        RBX::Solver::SolverRigidBody::getInertiaInBody(&inertiaInBody, _simBodies[v13]);
        RBX::Solver::integratePositionalCorrectionOnly(v9, v18, &_posStageVirD, &inertiaInBody, _configs);
        v19 = v56[v13];
        _mm_storel_ps((double *)&inertiaInBody, (__m128)0LL);
        inertiaInBody.elt[0][2] = 0.0;
        _mm_storel_ps((double *)&newAngularVelocity.x, (__m128)0LL);
        newAngularVelocity.z = 0.0;
        RBX::Solver::SolverRigidBody::updateFromSolver(
          v19,
          &v9->position,
          &v9->orientation,
          (const RBX::Vector3 *)&inertiaInBody,
          &newAngularVelocity);
        _simBodies = v56;
        ++v13;
        _bodyStaticData = v18 + 1;
        ++v9;
        p_vLinZ += 3;
      }
      while ( v11 != v13 );
    }
  }
  else
  {
    v63 = _bodyCache;
    v20 = _configs;
    if ( (int)_simBodyCount > 0 )
    {
      v61 = (int)_simBodyCount;
      v21 = 0;
      v62 = _bodyStaticData;
      do
      {
        v23 = *(__m128 *)&v10[v21].vLinZ;
        v24 = _mm_unpacklo_ps(*(__m128 *)v10[v21].v.gap0, v23);
        v25 = _mm_unpackhi_ps(*(__m128 *)v10[v21].v.gap0, v23);
        v26 = _mm_unpacklo_ps(*(__m128 *)&v10[v21].vLinY, v23);
        v27 = _mm_unpackhi_ps(*(__m128 *)&v10[v21].vLinY, v23);
        _velStageVirD.linV4 = _mm_unpacklo_ps(v24, v26);
        _posStageVirD.linV4 = _mm_unpackhi_ps(v24, v26);
        _velStageVirD.angV4 = _mm_unpacklo_ps(v25, v27);
        _posStageVirD.angV4 = _mm_unpackhi_ps(v25, v27);
        v28 = &_bodyStaticData[v21];
        v29 = _simBodies;
        RBX::Solver::SolverRigidBody::getInertiaInBody(&inertiaInBody, _simBodies[v21]);
        v64 = &v9[v21];
        RBX::Solver::integratePositions(v64, v28, &_velStageVirD, &_posStageVirD, &inertiaInBody, _dt, v20);
        uid = v29[v21]->uid;
        bucket_count = v63->data.table_.bucket_count_;
        if ( v63->data.table_.size_ )
        {
          v32 = v29[v21]->uid % bucket_count;
          p_next = &v63->data.table_.buckets_[v32].next_->next_;
          v10 = _virD;
          v34 = v21;
          if ( p_next )
          {
            v35 = (_QWORD *)*p_next;
            if ( *p_next )
            {
              do
              {
                if ( v35[1] == uid )
                {
                  if ( v35[2] == uid )
                  {
                    v22 = (__int128 *)(v35 + 3);
                    goto LABEL_19;
                  }
                }
                else if ( v35[1] % bucket_count != v32 )
                {
                  break;
                }
                v35 = (_QWORD *)*v35;
              }
              while ( v35 );
            }
          }
          v35 = 0;
          v22 = &v66;
        }
        else
        {
          v35 = 0;
          v22 = &v66;
          v10 = _virD;
          v34 = v21;
        }
LABEL_19:
        v36 = _posStageVirD.linV4.m128_i32[2];
        _mm_storel_ps((double *)v22, (__m128)_posStageVirD.linV4.m128_u64[0]);
        *((_DWORD *)v22 + 2) = v36;
        v37 = _posStageVirD.angV4.m128_i32[2];
        _mm_storel_ps((double *)((char *)v22 + 12), (__m128)_posStageVirD.angV4.m128_u64[0]);
        *((_DWORD *)v22 + 5) = v37;
        v38 = _velStageVirD.linV4.m128_i32[2];
        _mm_storel_ps((double *)v22 + 3, (__m128)_velStageVirD.linV4.m128_u64[0]);
        *((_DWORD *)v22 + 8) = v38;
        v39 = _velStageVirD.angV4.m128_i32[2];
        _mm_storel_ps((double *)((char *)v22 + 36), (__m128)_velStageVirD.angV4.m128_u64[0]);
        *((_DWORD *)v22 + 11) = v39;
        v40 = v56;
        v41 = v56[v21];
        *((_DWORD *)v22 + 14) = LODWORD(v41->pv.velocity.linear.z);
        *((_QWORD *)v22 + 6) = *(_QWORD *)&v41->pv.velocity.linear.x;
        v42 = v56[v21];
        *((_DWORD *)v22 + 17) = LODWORD(v42->pv.velocity.rotational.z);
        *(_QWORD *)((char *)v22 + 60) = *(_QWORD *)&v42->pv.velocity.rotational.x;
        *((RBX::Vector3 *)v22 + 6) = v64->integratedLinearVelocity;
        v43 = _bodyVariableData;
        *((_DWORD *)v22 + 23) = LODWORD(_bodyVariableData[v34].integratedAngularVelocity.z);
        *(_QWORD *)((char *)v22 + 84) = *(_QWORD *)&_bodyVariableData[v34].integratedAngularVelocity.x;
        if ( !v35 )
        {
          *((_QWORD *)v22 + 12) = uid;
          *((RBX::Solver::SolverRigidBody **)v22 + 13) = v56[v21];
          v44 = _newBodyCaches;
          std::mutex::lock(&_newBodyCaches->mx);
          mCapacity = _newBodyCaches->data.mCapacity;
          if ( mCapacity == _newBodyCaches->data.mSize )
          {
            v46 = 2 * mCapacity;
            if ( !mCapacity )
              v46 = 2;
            do
            {
              v47 = v46;
              v46 *= 2;
            }
            while ( v47 < mCapacity + 1 );
            if ( mCapacity < v47 )
            {
              if ( 112 * v47 )
              {
                Aligned = (RBX::Solver::LDLPGSSolverMT::SolverBodyCache *)RBX::Memory::allocateAligned(
                                                                            112 * v47,
                                                                            _newBodyCaches->data.mAlignment);
                v49 = Aligned;
                v44 = _newBodyCaches;
                if ( Aligned )
                {
                  memcpy(Aligned, _newBodyCaches->data.mData, 112 * _newBodyCaches->data.mSize);
                  v44 = _newBodyCaches;
                  if ( _newBodyCaches->data.mCapacity )
                  {
                    RBX::Memory::deallocateAligned(_newBodyCaches->data.mData);
                    v44 = _newBodyCaches;
                  }
                  v44->data.mData = v49;
                  v44->data.mCapacity = v47;
                }
              }
            }
          }
          mData = v44->data.mData;
          mSize = v44->data.mSize;
          *(_OWORD *)&mData[mSize].uid = v72;
          *(_OWORD *)&mData[mSize].integratedLinearVelocity.z = v71;
          *(_OWORD *)&mData[mSize].angularVelocity.y = v70;
          v52 = v66;
          v53 = v67;
          v54 = v68;
          *(_OWORD *)&mData[mSize].linearVelocity.x = v69;
          *(_OWORD *)&mData[mSize].virDVelStageLin.z = v54;
          *(_OWORD *)&mData[mSize].virDPosStageAng.y = v53;
          *(_OWORD *)&mData[mSize].virDPosStageLin.x = v52;
          ++v44->data.mSize;
          std::mutex::unlock(&v44->mx);
          v34 = v21;
          v43 = _bodyVariableData;
          v40 = v56;
        }
        RBX::Solver::SolverRigidBody::updateFromSolver(
          v40[v21],
          &v43[v34].position,
          &v43[v34].orientation,
          &v43[v34].linearVelocity,
          &v43[v34].angularVelocity);
        _simBodies = v40;
        ++v21;
        _bodyStaticData = v62;
        v20 = _configs;
        v9 = v43;
      }
      while ( v21 < v61 );
    }
  }
}


// Address: 0x1694470 | Name: _ZN3RBX6Solver14LDLPGSSolverMT52integratePositionsIgnoreVelocitiesAndUpdateSimBodiesEPKPNS0_15SolverRigidBodyEPNS0_27SolverBodyDynamicPropertiesEPKNS0_26SolverBodyStaticPropertiesEmPKNS0_25VirtualDisplacementPackedEf
void __fastcall RBX::Solver::LDLPGSSolverMT::integratePositionsIgnoreVelocitiesAndUpdateSimBodies(
        RBX::Solver::SolverRigidBody *const *_simBodies,
        RBX::Solver::SolverBodyDynamicProperties *const _bodyVariableData,
        const RBX::Solver::SolverBodyStaticProperties *const _bodyStaticData,
        size_t _simBodyCount,
        const RBX::Solver::VirtualDisplacementPacked *_virD,
        float _dt)
{
  RBX::Vector3 *p_position; // rbx
  float *p_vLinZ; // r14
  __int64 i; // r15
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm3
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  float v14; // xmm3_4
  float v15; // xmm0_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  __int128 v18; // xmm0
  RBX::Solver::SolverRigidBody *v19; // rdi
  __int64 v20; // [rsp+8h] [rbp-90h]
  G3D::Matrix3 v22; // [rsp+18h] [rbp-80h] BYREF
  G3D::Matrix3 v23; // [rsp+40h] [rbp-58h] BYREF

  if ( (int)_simBodyCount > 0 )
  {
    v20 = (unsigned int)_simBodyCount;
    p_position = &_bodyVariableData->position;
    p_vLinZ = &_virD->vLinZ;
    for ( i = 0; i != v20; ++i )
    {
      v9 = *(__m128 *)(p_vLinZ - 8);
      v10 = *(__m128 *)(p_vLinZ - 4);
      v11 = *(__m128 *)p_vLinZ;
      p_position->x = _mm_shuffle_ps(v9, v9, 229).m128_f32[0] + p_position->x;
      p_position->y = _mm_shuffle_ps(v10, v10, 229).m128_f32[0] + p_position->y;
      p_position->z = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + p_position->z;
      v12 = _mm_shuffle_ps(v9, v9, 231);
      v13 = _mm_shuffle_ps(v10, v10, 231);
      v14 = _mm_shuffle_ps(v11, v11, 231).m128_f32[0];
      v15 = fsqrt(
              (float)(v14 * v14)
            + (float)((float)(v13.m128_f32[0] * v13.m128_f32[0]) + (float)(v12.m128_f32[0] * v12.m128_f32[0])));
      if ( v15 <= 0.0 )
      {
        v23.elt[2][2] = 1.0;
        *(_OWORD *)&v23.elt[1][1] = xmmword_58DFA0;
        *(_OWORD *)&v23.elt[0][0] = xmmword_58DF90;
      }
      else
      {
        v12.m128_f32[0] = v12.m128_f32[0] * (float)(1.0 / v15);
        v13.m128_f32[0] = v13.m128_f32[0] * (float)(1.0 / v15);
        v16 = (float)(1.0 / v15) * v14;
        v17 = fsqrt(
                (float)(v16 * v16)
              + (float)((float)(v13.m128_f32[0] * v13.m128_f32[0]) + (float)(v12.m128_f32[0] * v12.m128_f32[0])));
        v12.m128_f32[0] = v12.m128_f32[0] * (float)(1.0 / v17);
        v13.m128_f32[0] = v13.m128_f32[0] * (float)(1.0 / v17);
        _mm_storel_ps((double *)&v22, _mm_unpacklo_ps(v12, v13));
        v22.elt[0][2] = (float)(1.0 / v17) * v16;
        G3D::Matrix3::fromAxisAngleFast(&v23, (const G3D::Vector3 *)&v22, v15);
      }
      G3D::Matrix3::operator*(&v22, &v23, (const G3D::Matrix3 *)&p_position[-3]);
      p_position[-1].z = v22.elt[2][2];
      v18 = *(_OWORD *)&v22.elt[0][0];
      *(_OWORD *)&p_position[-2].y = *(_OWORD *)&v22.elt[1][1];
      *(_OWORD *)&p_position[-3].x = v18;
      G3D::Matrix3::orthonormalize((G3D::Matrix3 *)&p_position[-3]);
      v19 = _simBodies[i];
      *(_QWORD *)&v23.elt[0][0] = 0;
      v23.elt[0][2] = 0.0;
      *(_QWORD *)&v22.elt[0][0] = 0;
      v22.elt[0][2] = 0.0;
      RBX::Solver::SolverRigidBody::updateFromSolver(
        v19,
        p_position,
        (const RBX::Matrix3 *)&p_position[-3],
        (const RBX::Vector3 *)&v23,
        (const RBX::Vector3 *)&v22);
      p_position += 8;
      p_vLinZ += 12;
    }
  }
}


// Address: 0x1694650 | Name: _ZN3RBX6Solver14LDLPGSSolverMTC2Ei
void __fastcall RBX::Solver::LDLPGSSolverMT::LDLPGSSolverMT(
        RBX::Solver::LDLPGSSolverMT *this,
        int collisionPoolBucketSize)
{
  char *v4; // rbx
  const boost::unordered::detail::false_type *v5; // rdx
  __int64 v6; // rax
  const boost::unordered::detail::false_type *v7; // rcx
  __int64 v8; // rsi
  const boost::unordered::detail::false_type *v9; // rcx
  const boost::unordered::detail::false_type *v10; // rsi
  __int64 v11; // rdx
  const boost::unordered::detail::false_type *v12; // rsi
  __int64 v13; // rdi
  const boost::unordered::detail::false_type *v14; // rdx
  const boost::unordered::detail::false_type *v15; // rsi
  __int64 v16; // rcx
  const boost::unordered::detail::false_type *v17; // rsi
  __int64 v18; // rdi
  const boost::unordered::detail::false_type *v19; // rcx
  const __m128i *v20; // rax
  __int64 v21; // rax
  const __m128i *v22; // rax
  __int64 v23; // rax
  const __m128i *v24; // rax
  __int64 v25; // rax
  const __m128i *v26; // rax
  __int64 v27; // rax
  const __m128i *v28; // rax
  __int64 v29; // rax
  const __m128i *v30; // rax
  __int64 v31; // rax
  const __m128i *v32; // rax
  __int64 v33; // rax
  const __m128i *v34; // rax
  __int64 v35; // rax
  const __m128i *v36; // rax
  __int64 v37; // rax
  RBX::SharedTaskQueue v38; // rax
  __int128 v39; // xmm0
  volatile signed __int32 *v40; // rbp
  volatile signed __int32 *v41; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::TaskQueueSettings settings; // [rsp+10h] [rbp-1F8h] BYREF
  __int128 v44; // [rsp+30h] [rbp-1D8h] BYREF
  void *ptr; // [rsp+40h] [rbp-1C8h]
  __int128 v46; // [rsp+50h] [rbp-1B8h] BYREF
  void *v47; // [rsp+60h] [rbp-1A8h]
  __int128 v48; // [rsp+70h] [rbp-198h] BYREF
  void *v49; // [rsp+80h] [rbp-188h]
  __int128 v50; // [rsp+90h] [rbp-178h] BYREF
  void *v51; // [rsp+A0h] [rbp-168h]
  __int128 v52; // [rsp+B0h] [rbp-158h] BYREF
  void *v53; // [rsp+C0h] [rbp-148h]
  __int128 v54; // [rsp+D0h] [rbp-138h] BYREF
  void *v55; // [rsp+E0h] [rbp-128h]
  __int128 v56; // [rsp+F0h] [rbp-118h] BYREF
  void *v57; // [rsp+100h] [rbp-108h]
  __int128 v58; // [rsp+110h] [rbp-F8h] BYREF
  void *v59; // [rsp+120h] [rbp-E8h]
  __int128 v60; // [rsp+130h] [rbp-D8h] BYREF
  void *v61; // [rsp+140h] [rbp-C8h]
  __int128 v62; // [rsp+150h] [rbp-B8h] BYREF
  void *v63; // [rsp+160h] [rbp-A8h]
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+170h] [rbp-98h] BYREF
  char *v65; // [rsp+188h] [rbp-80h]
  char *v66; // [rsp+190h] [rbp-78h]
  char *v67; // [rsp+198h] [rbp-70h]
  char *v68; // [rsp+1A0h] [rbp-68h]
  char *v69; // [rsp+1A8h] [rbp-60h]
  char *v70; // [rsp+1B0h] [rbp-58h]
  char *v71; // [rsp+1B8h] [rbp-50h]
  std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > > *v72; // [rsp+1C0h] [rbp-48h]
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *> > > *v73; // [rsp+1C8h] [rbp-40h]
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > > *v74; // [rsp+1D0h] [rbp-38h]

  *(_QWORD *)this = off_28D31B0;
  *(_OWORD *)((char *)this + 17) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_DWORD *)this + 9) = 16;
  v4 = (char *)this + 40;
  RBX::Solver::LFStackNoGuard<RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *>::LFStackNoGuard(
    (RBX::Solver::LFStackNoGuard<RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *> *)((char *)this + 40),
    dword_285E580 + 1LL);
  v65 = (char *)this + 168;
  *(_OWORD *)((char *)this + 177) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_DWORD *)this + 49) = 16;
  v74 = (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > > *)((char *)this + 232);
  *((_OWORD *)this + 15) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 29) = (char *)this + 240;
  *((_BYTE *)this + 256) = 0;
  *(_OWORD *)((char *)this + 264) = 0x10u;
  *((_DWORD *)this + 70) = 1065353216;
  v71 = (char *)this + 288;
  *((_OWORD *)this + 18) = 0;
  v73 = (std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *> > > *)((char *)this + 304);
  *(_OWORD *)((char *)this + 312) = 0;
  *((_QWORD *)this + 38) = (char *)this + 312;
  *((_BYTE *)this + 328) = 0;
  v5 = &stru_495510;
  v6 = 38;
  do
  {
    v7 = v5;
    v8 = v6 + ~(v6 / 2);
    if ( *(_QWORD *)&v5[8 * (v6 / 2)].gap0 >= 0xBu )
      v8 = v6 / 2;
    v5 += 8 * (v6 / 2) + 8;
    if ( *(_QWORD *)&v7[8 * (v6 / 2)].gap0 >= 0xBu )
      v5 = v7;
    v6 = v8;
  }
  while ( v8 );
  v9 = &stru_495510;
  v10 = v5 - 8;
  if ( v5 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v10 = v5;
  *((_QWORD *)this + 42) = *(_QWORD *)&v10->gap0;
  *((_QWORD *)this + 43) = 0;
  *((_DWORD *)this + 88) = 1065353216;
  v70 = (char *)this + 360;
  *(_OWORD *)((char *)this + 360) = 0;
  *((_BYTE *)this + 376) = 0;
  *((_OWORD *)this + 24) = 0x10u;
  *((_DWORD *)this + 100) = 1065353216;
  v69 = (char *)this + 408;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_BYTE *)this + 424) = 0;
  *((_OWORD *)this + 27) = 0x10u;
  *((_DWORD *)this + 112) = 1065353216;
  v68 = (char *)this + 456;
  *(_OWORD *)((char *)this + 456) = 0;
  *((_BYTE *)this + 472) = 0;
  v11 = 38;
  do
  {
    v12 = v9;
    v13 = v11 + ~(v11 / 2);
    if ( *(_QWORD *)&v9[8 * (v11 / 2)].gap0 >= 0xBu )
      v13 = v11 / 2;
    v9 += 8 * (v11 / 2) + 8;
    if ( *(_QWORD *)&v12[8 * (v11 / 2)].gap0 >= 0xBu )
      v9 = v12;
    v11 = v13;
  }
  while ( v13 );
  v66 = v4;
  v14 = &stru_495510;
  v15 = v9 - 8;
  if ( v9 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v15 = v9;
  *((_QWORD *)this + 60) = *(_QWORD *)&v15->gap0;
  *((_QWORD *)this + 61) = 0;
  *((_DWORD *)this + 124) = 1065353216;
  v67 = (char *)this + 504;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *((_DWORD *)this + 138) = 1065353216;
  v72 = (std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > > *)((char *)this + 560);
  *((_OWORD *)this + 36) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_DWORD *)this + 148) = 1065353216;
  *((_QWORD *)this + 75) = 0;
  *((_BYTE *)this + 608) = 0;
  v16 = 38;
  do
  {
    v17 = v14;
    v18 = v16 + ~(v16 / 2);
    if ( *(_QWORD *)&v14[8 * (v16 / 2)].gap0 >= 0xBu )
      v18 = v16 / 2;
    v14 += 8 * (v16 / 2) + 8;
    if ( *(_QWORD *)&v17[8 * (v16 / 2)].gap0 >= 0xBu )
      v14 = v17;
    v16 = v18;
  }
  while ( v18 );
  v19 = v14 - 8;
  if ( v14 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0"
                                                            "_5list1INS0_5valueIPS5_EEEEEE" )
    v19 = v14;
  *((_QWORD *)this + 77) = *(_QWORD *)&v19->gap0;
  *((_QWORD *)this + 78) = 0;
  *((_DWORD *)this + 158) = 1065353216;
  *((_OWORD *)this + 40) = 0;
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::DenseObjectPool(
    (RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *)((char *)this + 656),
    collisionPoolBucketSize);
  *(_OWORD *)((char *)this + 728) = 0;
  *((_QWORD *)this + 93) = 0;
  *((_BYTE *)this + 752) = 1;
  *((_DWORD *)this + 189) = 16;
  *((_QWORD *)this + 92) = 0;
  *(_OWORD *)((char *)this + 760) = 0;
  *((_QWORD *)this + 97) = 0;
  *((_BYTE *)this + 784) = 1;
  *((_DWORD *)this + 197) = 16;
  *((_QWORD *)this + 96) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *((_QWORD *)this + 101) = 0;
  *((_BYTE *)this + 816) = 1;
  *((_DWORD *)this + 205) = 16;
  *((_QWORD *)this + 100) = 0;
  *(_OWORD *)((char *)this + 824) = 0;
  *((_QWORD *)this + 105) = 0;
  *((_BYTE *)this + 848) = 1;
  *((_DWORD *)this + 213) = 16;
  *((_QWORD *)this + 104) = 0;
  *(_OWORD *)((char *)this + 856) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_BYTE *)this + 880) = 1;
  *((_DWORD *)this + 221) = 16;
  *((_QWORD *)this + 108) = 0;
  *(_OWORD *)((char *)this + 888) = 0;
  *((_QWORD *)this + 113) = 0;
  *((_BYTE *)this + 912) = 1;
  *((_DWORD *)this + 229) = 16;
  *((_QWORD *)this + 112) = 0;
  RBX::Solver::Islandizer::Islandizer((RBX::Solver::Islandizer *)((char *)this + 920));
  *(_OWORD *)((char *)this + 1144) = 0;
  *((_QWORD *)this + 145) = 0;
  *((_BYTE *)this + 1168) = 1;
  *((_DWORD *)this + 293) = 16;
  *((_QWORD *)this + 144) = 0;
  *(_OWORD *)((char *)this + 1176) = 0;
  *((_QWORD *)this + 149) = 0;
  *((_BYTE *)this + 1200) = 1;
  *((_DWORD *)this + 301) = 16;
  *((_QWORD *)this + 148) = 0;
  *(_OWORD *)((char *)this + 1208) = 0;
  *((_QWORD *)this + 153) = 0;
  *((_BYTE *)this + 1232) = 1;
  *((_DWORD *)this + 309) = 16;
  *((_QWORD *)this + 152) = 0;
  *(_OWORD *)((char *)this + 1240) = 0;
  *((_QWORD *)this + 157) = 0;
  *((_BYTE *)this + 1264) = 1;
  *((_DWORD *)this + 317) = 16;
  *((_QWORD *)this + 156) = 0;
  *(_OWORD *)((char *)this + 1272) = 0;
  *((_QWORD *)this + 161) = 0;
  *((_BYTE *)this + 1296) = 1;
  *((_DWORD *)this + 325) = 16;
  *((_QWORD *)this + 160) = 0;
  *((_QWORD *)this + 163) = &off_2879458;
  *((_QWORD *)this + 185) = &off_2879480;
  std::ios_base::init((RBX::Solver::LDLPGSSolverMT *)((char *)this + 1480), (char *)this + 1312);
  *((_QWORD *)this + 202) = 0;
  *((_DWORD *)this + 406) = -1;
  *((_QWORD *)this + 163) = &off_28793E0;
  *((_QWORD *)this + 185) = off_2879408;
  std::filebuf::basic_filebuf((RBX::Solver::LDLPGSSolverMT *)((char *)this + 1312));
  *((_WORD *)this + 816) = 0;
  *((_QWORD *)this + 209) = 0;
  *(_OWORD *)((char *)this + 1649) = 0;
  *(_OWORD *)((char *)this + 1640) = 0;
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v20 = (const __m128i *)std::string::insert(&v44, 0, "Solver-Island-Count-");
  *(_QWORD *)&settings.reschedule = v20[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v20);
  *v20 = 0;
  v20[1].m128i_i64[0] = 0;
  v21 = std::string::append(&settings, "-RCC");
  v63 = *(void **)(v21 + 16);
  v62 = *(_OWORD *)v21;
  *(_OWORD *)v21 = 0;
  *(_QWORD *)(v21 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 1680,
    &v62,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v62 & 1) != 0 )
  {
    operator delete(v63);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_27:
      if ( (v44 & 1) == 0 )
        goto LABEL_29;
      goto LABEL_28;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_27;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_28:
    operator delete(ptr);
LABEL_29:
  *((_OWORD *)this + 109) = 0;
  *((__m128i *)this + 110) = _mm_load_si128((const __m128i *)&xmmword_3E6E10);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v22 = (const __m128i *)std::string::insert(&v44, 0, "Solver-Island-Batch-Count-");
  *(_QWORD *)&settings.reschedule = v22[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v22);
  *v22 = 0;
  v22[1].m128i_i64[0] = 0;
  v23 = std::string::append(&settings, "-RCC");
  v61 = *(void **)(v23 + 16);
  v60 = *(_OWORD *)v23;
  *(_OWORD *)v23 = 0;
  *(_QWORD *)(v23 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 1776,
    &v60,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v60 & 1) != 0 )
  {
    operator delete(v61);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_31:
      if ( (v44 & 1) == 0 )
        goto LABEL_33;
      goto LABEL_32;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_31;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_32:
    operator delete(ptr);
LABEL_33:
  *((_OWORD *)this + 115) = 0;
  *((__m128i *)this + 116) = _mm_load_si128((const __m128i *)&xmmword_3E6E10);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v24 = (const __m128i *)std::string::insert(&v44, 0, "Solver-Constraint-Count-");
  *(_QWORD *)&settings.reschedule = v24[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v24);
  *v24 = 0;
  v24[1].m128i_i64[0] = 0;
  v25 = std::string::append(&settings, "-RCC");
  v59 = *(void **)(v25 + 16);
  v58 = *(_OWORD *)v25;
  *(_OWORD *)v25 = 0;
  *(_QWORD *)(v25 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 1872,
    &v58,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v58 & 1) != 0 )
  {
    operator delete(v59);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_35:
      if ( (v44 & 1) == 0 )
        goto LABEL_37;
      goto LABEL_36;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_35;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_36:
    operator delete(ptr);
LABEL_37:
  *((_OWORD *)this + 121) = 0;
  *((__m128i *)this + 122) = _mm_load_si128((const __m128i *)&xmmword_3E6E10);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v26 = (const __m128i *)std::string::insert(&v44, 0, "Solver-Island-Processing-Time-");
  *(_QWORD *)&settings.reschedule = v26[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v26);
  *v26 = 0;
  v26[1].m128i_i64[0] = 0;
  v27 = std::string::append(&settings, "-RCC");
  v57 = *(void **)(v27 + 16);
  v56 = *(_OWORD *)v27;
  *(_OWORD *)v27 = 0;
  *(_QWORD *)(v27 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 1968,
    &v56,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v56 & 1) != 0 )
  {
    operator delete(v57);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_39:
      if ( (v44 & 1) == 0 )
        goto LABEL_41;
      goto LABEL_40;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_39;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_40:
    operator delete(ptr);
LABEL_41:
  *((_OWORD *)this + 127) = 0;
  *((__m128i *)this + 128) = _mm_load_si128((const __m128i *)&xmmword_3E6E10);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v28 = (const __m128i *)std::string::insert(&v44, 0, "Solver-Internal-Memory-MB-");
  *(_QWORD *)&settings.reschedule = v28[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v28);
  *v28 = 0;
  v28[1].m128i_i64[0] = 0;
  v29 = std::string::append(&settings, "-RCC");
  v55 = *(void **)(v29 + 16);
  v54 = *(_OWORD *)v29;
  *(_OWORD *)v29 = 0;
  *(_QWORD *)(v29 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 2064,
    &v54,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v54 & 1) != 0 )
  {
    operator delete(v55);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_43:
      if ( (v44 & 1) == 0 )
        goto LABEL_45;
      goto LABEL_44;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_43;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_44:
    operator delete(ptr);
LABEL_45:
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v30 = (const __m128i *)std::string::insert(&v44, 0, "Solver-LDLCache-Memory-MB-");
  *(_QWORD *)&settings.reschedule = v30[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v30);
  *v30 = 0;
  v30[1].m128i_i64[0] = 0;
  v31 = std::string::append(&settings, "-RCC");
  v53 = *(void **)(v31 + 16);
  v52 = *(_OWORD *)v31;
  *(_OWORD *)v31 = 0;
  *(_QWORD *)(v31 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 2128,
    &v52,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v52 & 1) != 0 )
  {
    operator delete(v53);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_47:
      if ( (v44 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_48;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_47;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_48:
    operator delete(ptr);
LABEL_49:
  *((_OWORD *)this + 137) = 0;
  *((__m128i *)this + 138) = _mm_load_si128((const __m128i *)&xmmword_3E6E10);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v32 = (const __m128i *)std::string::insert(&v44, 0, "Solver-Collisions-To-Contacts-");
  *(_QWORD *)&settings.reschedule = v32[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v32);
  *v32 = 0;
  v32[1].m128i_i64[0] = 0;
  v33 = std::string::append(&settings, "-RCC");
  v51 = *(void **)(v33 + 16);
  v50 = *(_OWORD *)v33;
  *(_OWORD *)v33 = 0;
  *(_QWORD *)(v33 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 2224,
    &v50,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v50 & 1) != 0 )
  {
    operator delete(v51);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_51:
      if ( (v44 & 1) == 0 )
        goto LABEL_53;
      goto LABEL_52;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_51;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_52:
    operator delete(ptr);
LABEL_53:
  *((_OWORD *)this + 143) = 0;
  *((__m128i *)this + 144) = _mm_load_si128((const __m128i *)&xmmword_3E6E10);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v34 = (const __m128i *)std::string::insert(&v44, 0, "Solver-Processing-Time-");
  *(_QWORD *)&settings.reschedule = v34[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v34);
  *v34 = 0;
  v34[1].m128i_i64[0] = 0;
  v35 = std::string::append(&settings, "-RCC");
  v49 = *(void **)(v35 + 16);
  v48 = *(_OWORD *)v35;
  *(_OWORD *)v35 = 0;
  *(_QWORD *)(v35 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 2320,
    &v48,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v48 & 1) != 0 )
  {
    operator delete(v49);
    if ( (settings.maxParallelTasks & 1) == 0 )
    {
LABEL_55:
      if ( (v44 & 1) == 0 )
        goto LABEL_57;
      goto LABEL_56;
    }
  }
  else if ( (settings.maxParallelTasks & 1) == 0 )
  {
    goto LABEL_55;
  }
  operator delete(*(void **)&settings.reschedule);
  if ( (v44 & 1) != 0 )
LABEL_56:
    operator delete(ptr);
LABEL_57:
  *((_OWORD *)this + 149) = 0;
  *((__m128i *)this + 150) = _mm_load_si128((const __m128i *)&xmmword_3E6E10);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v44);
  v36 = (const __m128i *)std::string::insert(&v44, 0, &stru_41313A.__base_.__value_.value.data[72]);
  *(_QWORD *)&settings.reschedule = v36[1].m128i_i64[0];
  *(__m128i *)&settings.maxParallelTasks = _mm_loadu_si128(v36);
  *v36 = 0;
  v36[1].m128i_i64[0] = 0;
  v37 = std::string::append(&settings, "-RCC");
  v47 = *(void **)(v37 + 16);
  v46 = *(_OWORD *)v37;
  *(_OWORD *)v37 = 0;
  *(_QWORD *)(v37 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(
    (char *)this + 2416,
    &v46,
    (double)dword_285E590,
    (double)dword_285E5A0);
  if ( (v46 & 1) == 0 )
  {
    if ( (settings.maxParallelTasks & 1) == 0 )
      goto LABEL_59;
LABEL_99:
    operator delete(*(void **)&settings.reschedule);
    if ( (v44 & 1) == 0 )
      goto LABEL_61;
    goto LABEL_60;
  }
  operator delete(v47);
  if ( (settings.maxParallelTasks & 1) != 0 )
    goto LABEL_99;
LABEL_59:
  if ( (v44 & 1) != 0 )
LABEL_60:
    operator delete(ptr);
LABEL_61:
  *((_OWORD *)this + 157) = 0;
  *((_OWORD *)this + 156) = 0;
  *((_OWORD *)this + 155) = 0;
  settings.maxTasksPerCycle = 0;
  settings.maxProcessingTimePerCycle.sec = 1.797693134862316e308;
  settings.maxParallelTasks = dword_285E580;
  *(_WORD *)&settings.reschedule = 1;
  arbiter = 0;
  v38 = RBX::TaskScheduler::createTaskQueue(&arbiter, RBX::JobPriority::JobPriority_Render, &settings);
  v39 = v44;
  v44 = 0;
  v40 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  *(_OWORD *)((char *)this + 200) = v39;
  if ( v40 )
  {
    if ( !_InterlockedSub(v40 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v40 + 16LL))(
        v40,
        &arbiter,
        v38.pn.pi_);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  v41 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
  if ( *((_QWORD *)&v44 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v41 + 16LL))(
        v41,
        &arbiter,
        v38.pn.pi_);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ && !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      &arbiter,
      v38.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x16965c0 | Name: _ZN3RBX6Solver14LDLPGSSolverMTD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::~LDLPGSSolverMT(RBX::Solver::LDLPGSSolverMT *this)
{
  signed __int32 v2; // eax
  signed __int64 v3; // rcx
  RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *v4; // r14
  signed __int64 v5; // rax
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rbx
  void *v10; // r14
  __int64 v11; // r14
  __int64 v12; // r14
  __int64 v13; // r14
  __int64 v14; // r14
  __int64 v15; // r14
  __int64 v16; // r14
  void *v17; // rdi
  _QWORD *v18; // r14
  __int64 v19; // rbx
  _QWORD *v20; // rdi
  void *v21; // rdi
  _QWORD *v22; // rbx
  _QWORD *v23; // r14
  volatile signed __int64 *v24; // r15
  void *v25; // rdi
  _QWORD *v26; // r14
  __int64 v27; // rbx
  _QWORD *v28; // r15
  volatile signed __int64 *v29; // r12
  _QWORD *v30; // r14
  __int64 v31; // rbx
  _QWORD *v32; // rdi
  _QWORD *v33; // r14
  __int64 v34; // rbx
  _QWORD *v35; // rdi
  _QWORD *v36; // r14
  __int64 v37; // rbx
  _QWORD *v38; // rdi
  _QWORD *v39; // r14
  __int64 v40; // rbx
  _QWORD *v41; // rdi
  volatile signed __int32 *v42; // r14
  unsigned __int64 v43; // r15
  __int64 v44; // r14
  unsigned __int64 i; // rbx
  __int64 v46; // rax
  void (__fastcall *v47)(__int64, __int64, __int64); // rax

  *(_QWORD *)this = off_28D31B0;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 20);
    if ( !v2 )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 20, v2 - 1, v2) )
    {
      do
        v3 = *((_QWORD *)this + 9);
      while ( v3 != _InterlockedCompareExchange64(
                      (volatile signed __int64 *)this + 9,
                      *(unsigned int *)(*((_QWORD *)this + 5) + 4LL * (int)v3)
                    | (v3 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                      v3) );
      *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * (int)v3) = -1;
      v4 = *(RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers **)(*((_QWORD *)this + 17) + 8LL * (int)v3);
      do
      {
        v5 = *((_QWORD *)this + 15);
        *(_DWORD *)(*((_QWORD *)this + 11) + 4LL * (int)v3) = v5;
      }
      while ( v5 != _InterlockedCompareExchange64(
                      (volatile signed __int64 *)this + 15,
                      (unsigned int)v3 | (v5 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                      v5) );
      _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
      if ( v4 )
      {
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::~SolveBatchBuffers(v4);
        operator delete(v4);
      }
    }
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 1);
    v8 = 8 * v6;
    v9 = 0;
    do
    {
      v10 = *(void **)(v7 + v9);
      if ( v10 )
      {
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask::~SolveBatchTask(*(RBX::Solver::LDLPGSSolverMT::SolveBatchTask **)(v7 + v9));
        operator delete(v10);
      }
      v9 += 8;
    }
    while ( v8 != v9 );
  }
  *((_QWORD *)this + 2) = 0;
  v11 = *((_QWORD *)this + 310);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v11 + 8) & 1) != 0 )
      operator delete(*(void **)(v11 + 24));
    operator delete((void *)v11);
  }
  v12 = *((_QWORD *)this + 311);
  if ( v12 )
  {
    if ( (*(_BYTE *)(v12 + 8) & 1) != 0 )
      operator delete(*(void **)(v12 + 24));
    operator delete((void *)v12);
  }
  v13 = *((_QWORD *)this + 312);
  if ( v13 )
  {
    if ( (*(_BYTE *)(v13 + 8) & 1) != 0 )
      operator delete(*(void **)(v13 + 24));
    operator delete((void *)v13);
  }
  v14 = *((_QWORD *)this + 313);
  if ( v14 )
  {
    if ( (*(_BYTE *)(v14 + 8) & 1) != 0 )
      operator delete(*(void **)(v14 + 24));
    operator delete((void *)v14);
  }
  v15 = *((_QWORD *)this + 314);
  if ( v15 )
  {
    if ( (*(_BYTE *)(v15 + 8) & 1) != 0 )
      operator delete(*(void **)(v15 + 24));
    operator delete((void *)v15);
  }
  v16 = *((_QWORD *)this + 315);
  if ( v16 )
  {
    if ( (*(_BYTE *)(v16 + 8) & 1) != 0 )
      operator delete(*(void **)(v16 + 24));
    operator delete((void *)v16);
  }
  if ( (*((_BYTE *)this + 2424) & 1) != 0 )
  {
    operator delete(*((void **)this + 305));
    if ( (*((_BYTE *)this + 2328) & 1) == 0 )
    {
LABEL_40:
      if ( (*((_BYTE *)this + 2232) & 1) == 0 )
        goto LABEL_41;
      goto LABEL_147;
    }
  }
  else if ( (*((_BYTE *)this + 2328) & 1) == 0 )
  {
    goto LABEL_40;
  }
  operator delete(*((void **)this + 293));
  if ( (*((_BYTE *)this + 2232) & 1) == 0 )
  {
LABEL_41:
    if ( (*((_BYTE *)this + 2136) & 1) == 0 )
      goto LABEL_42;
    goto LABEL_148;
  }
LABEL_147:
  operator delete(*((void **)this + 281));
  if ( (*((_BYTE *)this + 2136) & 1) == 0 )
  {
LABEL_42:
    if ( (*((_BYTE *)this + 2072) & 1) == 0 )
      goto LABEL_43;
    goto LABEL_149;
  }
LABEL_148:
  operator delete(*((void **)this + 269));
  if ( (*((_BYTE *)this + 2072) & 1) == 0 )
  {
LABEL_43:
    if ( (*((_BYTE *)this + 1976) & 1) == 0 )
      goto LABEL_44;
    goto LABEL_150;
  }
LABEL_149:
  operator delete(*((void **)this + 261));
  if ( (*((_BYTE *)this + 1976) & 1) == 0 )
  {
LABEL_44:
    if ( (*((_BYTE *)this + 1880) & 1) == 0 )
      goto LABEL_45;
    goto LABEL_151;
  }
LABEL_150:
  operator delete(*((void **)this + 249));
  if ( (*((_BYTE *)this + 1880) & 1) == 0 )
  {
LABEL_45:
    if ( (*((_BYTE *)this + 1784) & 1) == 0 )
      goto LABEL_46;
    goto LABEL_152;
  }
LABEL_151:
  operator delete(*((void **)this + 237));
  if ( (*((_BYTE *)this + 1784) & 1) == 0 )
  {
LABEL_46:
    if ( (*((_BYTE *)this + 1688) & 1) == 0 )
      goto LABEL_48;
    goto LABEL_47;
  }
LABEL_152:
  operator delete(*((void **)this + 225));
  if ( (*((_BYTE *)this + 1688) & 1) != 0 )
LABEL_47:
    operator delete(*((void **)this + 213));
LABEL_48:
  v17 = (void *)*((_QWORD *)this + 205);
  if ( v17 )
  {
    *((_QWORD *)this + 206) = v17;
    operator delete(v17);
  }
  *((_QWORD *)this + 163) = &off_28793E0;
  *((_QWORD *)this + 185) = off_2879408;
  std::filebuf::~filebuf((RBX::Solver::LDLPGSSolverMT *)((char *)this + 1312));
  std::ostream::~ostream((char *)this + 1304, off_2879428);
  std::ios::~ios();
  *((_QWORD *)this + 160) = 0;
  if ( *((_QWORD *)this + 161) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 159));
    *((_QWORD *)this + 161) = 0;
    *((_QWORD *)this + 159) = 0;
  }
  *((_QWORD *)this + 156) = 0;
  if ( *((_QWORD *)this + 157) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 155));
    *((_QWORD *)this + 157) = 0;
    *((_QWORD *)this + 155) = 0;
  }
  *((_QWORD *)this + 152) = 0;
  if ( *((_QWORD *)this + 153) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 151));
    *((_QWORD *)this + 153) = 0;
    *((_QWORD *)this + 151) = 0;
  }
  *((_QWORD *)this + 148) = 0;
  if ( *((_QWORD *)this + 149) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 147));
    *((_QWORD *)this + 149) = 0;
    *((_QWORD *)this + 147) = 0;
  }
  *((_QWORD *)this + 144) = 0;
  if ( *((_QWORD *)this + 145) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 143));
    *((_QWORD *)this + 145) = 0;
    *((_QWORD *)this + 143) = 0;
  }
  RBX::Solver::Islandizer::~Islandizer((RBX::Solver::Islandizer *)((char *)this + 920));
  *((_QWORD *)this + 112) = 0;
  if ( *((_QWORD *)this + 113) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 111));
    *((_QWORD *)this + 113) = 0;
    *((_QWORD *)this + 111) = 0;
  }
  *((_QWORD *)this + 108) = 0;
  if ( *((_QWORD *)this + 109) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 107));
    *((_QWORD *)this + 109) = 0;
    *((_QWORD *)this + 107) = 0;
  }
  *((_QWORD *)this + 104) = 0;
  if ( *((_QWORD *)this + 105) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 103));
    *((_QWORD *)this + 105) = 0;
    *((_QWORD *)this + 103) = 0;
  }
  *((_QWORD *)this + 100) = 0;
  if ( *((_QWORD *)this + 101) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 99));
    *((_QWORD *)this + 101) = 0;
    *((_QWORD *)this + 99) = 0;
  }
  *((_QWORD *)this + 96) = 0;
  if ( *((_QWORD *)this + 97) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 95));
    *((_QWORD *)this + 97) = 0;
    *((_QWORD *)this + 95) = 0;
  }
  *((_QWORD *)this + 92) = 0;
  if ( *((_QWORD *)this + 93) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 91));
    *((_QWORD *)this + 93) = 0;
    *((_QWORD *)this + 91) = 0;
  }
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::~DenseObjectPool((RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *)((char *)this + 656));
  v18 = (_QWORD *)*((_QWORD *)this + 81);
  if ( v18 )
  {
    if ( *((_QWORD *)this + 78) )
    {
      v19 = *((_QWORD *)this + 77);
      v20 = (_QWORD *)v18[v19];
      do
      {
        v18[v19] = *v20;
        operator delete(v20);
        --*((_QWORD *)this + 78);
        v20 = (_QWORD *)v18[v19];
      }
      while ( v20 );
      v18 = (_QWORD *)*((_QWORD *)this + 81);
    }
    operator delete(v18);
    *((_OWORD *)this + 40) = 0;
  }
  std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>>>::__deallocate_node(
    (std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > > *)this
  + 14,
    *((std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::__next_pointer *)this
    + 72));
  v21 = (void *)*((_QWORD *)this + 70);
  *((_QWORD *)this + 70) = 0;
  if ( v21 )
    operator delete(v21);
  v22 = (_QWORD *)*((_QWORD *)this + 67);
  while ( v22 )
  {
    v23 = v22;
    v22 = (_QWORD *)*v22;
    v24 = (volatile signed __int64 *)v23[4];
    if ( v24 && !_InterlockedExchangeAdd64(v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v24 + 16))(v24);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v24);
    }
    operator delete(v23);
  }
  v25 = (void *)*((_QWORD *)this + 65);
  *((_QWORD *)this + 65) = 0;
  if ( v25 )
    operator delete(v25);
  v26 = (_QWORD *)*((_QWORD *)this + 64);
  if ( v26 )
  {
    if ( *((_QWORD *)this + 61) )
    {
      v27 = *((_QWORD *)this + 60);
      v28 = (_QWORD *)v26[v27];
      do
      {
        v26[v27] = *v28;
        v29 = (volatile signed __int64 *)v28[4];
        if ( v29 && !_InterlockedExchangeAdd64(v29 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v29 + 16))(v29);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v29);
        }
        operator delete(v28);
        --*((_QWORD *)this + 61);
        v28 = (_QWORD *)v26[v27];
      }
      while ( v28 );
      v26 = (_QWORD *)*((_QWORD *)this + 64);
    }
    operator delete(v26);
    *(_OWORD *)((char *)this + 504) = 0;
  }
  v30 = (_QWORD *)*((_QWORD *)this + 58);
  if ( v30 )
  {
    if ( *((_QWORD *)this + 55) )
    {
      v31 = *((_QWORD *)this + 54);
      v32 = (_QWORD *)v30[v31];
      do
      {
        v30[v31] = *v32;
        operator delete(v32);
        --*((_QWORD *)this + 55);
        v32 = (_QWORD *)v30[v31];
      }
      while ( v32 );
      v30 = (_QWORD *)*((_QWORD *)this + 58);
    }
    operator delete(v30);
    *(_OWORD *)((char *)this + 456) = 0;
  }
  v33 = (_QWORD *)*((_QWORD *)this + 52);
  if ( v33 )
  {
    if ( *((_QWORD *)this + 49) )
    {
      v34 = *((_QWORD *)this + 48);
      v35 = (_QWORD *)v33[v34];
      do
      {
        v33[v34] = *v35;
        operator delete(v35);
        --*((_QWORD *)this + 49);
        v35 = (_QWORD *)v33[v34];
      }
      while ( v35 );
      v33 = (_QWORD *)*((_QWORD *)this + 52);
    }
    operator delete(v33);
    *(_OWORD *)((char *)this + 408) = 0;
  }
  v36 = (_QWORD *)*((_QWORD *)this + 46);
  if ( v36 )
  {
    if ( *((_QWORD *)this + 43) )
    {
      v37 = *((_QWORD *)this + 42);
      v38 = (_QWORD *)v36[v37];
      do
      {
        v36[v37] = *v38;
        operator delete(v38);
        --*((_QWORD *)this + 43);
        v38 = (_QWORD *)v36[v37];
      }
      while ( v38 );
      v36 = (_QWORD *)*((_QWORD *)this + 46);
    }
    operator delete(v36);
    *(_OWORD *)((char *)this + 360) = 0;
  }
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *>>>::destroy(
    (std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *> > > *)((char *)this + 304),
    *((std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *> > >::__node_pointer *)this
    + 39));
  v39 = (_QWORD *)*((_QWORD *)this + 37);
  if ( v39 )
  {
    if ( *((_QWORD *)this + 34) )
    {
      v40 = *((_QWORD *)this + 33);
      v41 = (_QWORD *)v39[v40];
      do
      {
        v39[v40] = *v41;
        operator delete(v41);
        --*((_QWORD *)this + 34);
        v41 = (_QWORD *)v39[v40];
      }
      while ( v41 );
      v39 = (_QWORD *)*((_QWORD *)this + 37);
    }
    operator delete(v39);
    *((_OWORD *)this + 18) = 0;
  }
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *>>>::destroy(
    (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > > *)((char *)this + 232),
    *((std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__node_pointer *)this
    + 30));
  v42 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v42 )
  {
    if ( !_InterlockedSub(v42 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
      if ( !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
    }
  }
  if ( !*((_BYTE *)this + 192) )
  {
    v43 = *((_QWORD *)this + 22);
    if ( v43 )
    {
      v44 = *((_QWORD *)this + 21) + 8LL;
      for ( i = 0; i < v43; ++i )
      {
        v46 = *(_QWORD *)(v44 - 8);
        if ( v46 )
        {
          if ( (v46 & 1) == 0 )
          {
            v47 = *(void (__fastcall **)(__int64, __int64, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
            if ( v47 )
              v47(v44, v44, 2);
          }
          *(_QWORD *)(v44 - 8) = 0;
        }
        v44 += 32;
      }
    }
  }
  *((_QWORD *)this + 22) = 0;
  if ( *((_QWORD *)this + 23) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 21));
    *((_QWORD *)this + 23) = 0;
    *((_QWORD *)this + 21) = 0;
  }
  *((_QWORD *)this + 18) = 0;
  if ( *((_QWORD *)this + 19) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 17));
    *((_QWORD *)this + 19) = 0;
    *((_QWORD *)this + 17) = 0;
  }
  *((_QWORD *)this + 12) = 0;
  if ( *((_QWORD *)this + 13) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 11));
    *((_QWORD *)this + 13) = 0;
    *((_QWORD *)this + 11) = 0;
  }
  *((_QWORD *)this + 6) = 0;
  if ( *((_QWORD *)this + 7) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 5));
    *((_QWORD *)this + 7) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  *((_QWORD *)this + 2) = 0;
  if ( *((_QWORD *)this + 3) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 1));
    *((_QWORD *)this + 3) = 0;
    *((_QWORD *)this + 1) = 0;
  }
}


// Address: 0x1697130 | Name: _ZN3RBX6Solver14LDLPGSSolverMT26deleteSolveBatchBufferPoolEv
void __fastcall RBX::Solver::LDLPGSSolverMT::deleteSolveBatchBufferPool(RBX::Solver::LDLPGSSolverMT *this)
{
  signed __int32 v1; // eax
  signed __int64 v2; // rcx
  RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *v3; // r14
  signed __int64 v4; // rax

  while ( 1 )
  {
    v1 = *((_DWORD *)this + 20);
    if ( !v1 )
      break;
    if ( v1 == _InterlockedCompareExchange((volatile signed __int32 *)this + 20, v1 - 1, v1) )
    {
      do
        v2 = *((_QWORD *)this + 9);
      while ( v2 != _InterlockedCompareExchange64(
                      (volatile signed __int64 *)this + 9,
                      *(unsigned int *)(*((_QWORD *)this + 5) + 4LL * (int)v2)
                    | (v2 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                      v2) );
      *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * (int)v2) = -1;
      v3 = *(RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers **)(*((_QWORD *)this + 17) + 8LL * (int)v2);
      do
      {
        v4 = *((_QWORD *)this + 15);
        *(_DWORD *)(*((_QWORD *)this + 11) + 4LL * (int)v2) = v4;
      }
      while ( v4 != _InterlockedCompareExchange64(
                      (volatile signed __int64 *)this + 15,
                      (unsigned int)v2 | (v4 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                      v4) );
      _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
      if ( v3 )
      {
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::~SolveBatchBuffers(v3);
        operator delete(v3);
      }
    }
  }
}


// Address: 0x1697210 | Name: _ZN3RBX6Solver14LDLPGSSolverMT25deleteSolveBatchTasksPoolEv
void __fastcall RBX::Solver::LDLPGSSolverMT::deleteSolveBatchTasksPool(RBX::Solver::LDLPGSSolverMT *this)
{
  __int64 v1; // r15
  __int64 v2; // r12
  __int64 v3; // r15
  __int64 v4; // rbx
  void *v5; // r13

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    v2 = *((_QWORD *)this + 1);
    v3 = 8 * v1;
    v4 = 0;
    do
    {
      v5 = *(void **)(v2 + v4);
      if ( v5 )
      {
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask::~SolveBatchTask(*(RBX::Solver::LDLPGSSolverMT::SolveBatchTask **)(v2 + v4));
        operator delete(v5);
      }
      v4 += 8;
    }
    while ( v3 != v4 );
  }
  *((_QWORD *)this + 2) = 0;
}


// Address: 0x1697270 | Name: _ZN3RBX6Solver14LDLPGSSolverMTD0Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::~LDLPGSSolverMT(RBX::Solver::LDLPGSSolverMT *this)
{
  RBX::Solver::LDLPGSSolverMT::~LDLPGSSolverMT(this);
  operator delete(this);
}


// Address: 0x1697290 | Name: _ZN3RBX6Solver14LDLPGSSolverMT5solveERKNSt3__16vectorIPNS_18CollisionConnectorENS2_9allocatorIS5_EEEEffmb
void __fastcall RBX::Solver::LDLPGSSolverMT::solve(
        RBX::Solver::LDLPGSSolverMT *this,
        const std::vector<RBX::CollisionConnector *> *_collisions,
        float _dt,
        float _gravity,
        uint64_t debugTime,
        _BOOL4 _throttled)
{
  bool v6; // r12
  const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *v8; // rbp
  RBX::SolverConfig _solverConfig; // [rsp+10h] [rbp-178h] BYREF

  v6 = _throttled;
  v8 = (const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *)((char *)this + 376);
  if ( _throttled )
    v8 = (const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *)((char *)this + 424);
  RBX::SolverConfig::SolverConfig(&_solverConfig);
  _solverConfig.useSimIslands = 1;
  _solverConfig.ldlDisabled = v6;
  RBX::Solver::LDLPGSSolverMT::solveInternal(
    this,
    _collisions,
    v8,
    (const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *)((char *)this + 232),
    _dt,
    _gravity,
    debugTime,
    v6,
    &_solverConfig);
}


// Address: 0x1697330 | Name: _ZN3RBX6Solver14LDLPGSSolverMT13solveInternalERKNSt3__16vectorIPNS_18CollisionConnectorENS2_9allocatorIS5_EEEERKN5boost9unordered13unordered_setIPNS0_15SolverRigidBodyENSB_4hashISF_EENS2_8equal_toISF_EENS6_ISF_EEEERKNS2_3mapImPNS0_10ConstraintENS2_4lessImEENS6_INS2_4pairIKmSQ_EEEEEEffmbRKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::solveInternal(
        RBX::Solver::LDLPGSSolverMT *this,
        const std::vector<RBX::CollisionConnector *> *_collisions,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *selectedSimBodies,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *selectedConstraints,
        __m128i _dt,
        float _gravity,
        uint64_t debugTime,
        bool _throttled,
        const RBX::SolverConfig *_solverConfig)
{
  RBX::Solver::LDLPGSSolverMT *v12; // r13
  RBX::Profiler::Token v13; // rbx
  uint64_t v14; // rbp
  const RBX::ArrayBase<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *v15; // r14
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  RBX::Solver::LDLPGSSolverMT::ContactManifold **mData; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rbp
  __m128i si128; // xmm0
  __m128i *v24; // rdi
  __int64 v25; // rsi
  __m128i v26; // xmm0
  size_t v27; // rax
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v28; // rbp
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rcx
  RBX::Solver::Constraint **v31; // rdx
  unsigned __int64 v32; // rsi
  __int64 v33; // rdi
  __int64 v34; // rbp
  __int64 v35; // rbx
  __m128i v36; // xmm0
  __m128i *v37; // rbp
  __int64 v38; // rdi
  __m128i v39; // xmm0
  bool v40; // bl
  const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *v41; // r15
  RBX::Profiler::Token v42; // r12
  RBX::ArrayDynamic<RBX::Solver::Force *> *v43; // r14
  unsigned __int64 manager; // rdx
  unsigned __int64 v45; // rax
  RBX::Solver::Force **v46; // rcx
  unsigned __int64 v47; // rdx
  __int64 v48; // rsi
  __int64 v49; // rdi
  __int64 v50; // rbp
  __m128i v51; // xmm0
  __m128i *v52; // rdi
  __int64 v53; // rsi
  __m128i v54; // xmm0
  boost::detail::function::vtable_base *v55; // rbp
  void (*v56)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbx
  const RBX::ArrayBase<RBX::Solver::Constraint *> *v57; // rbx
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v58; // rdx
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *v59; // rcx
  RBX::ArrayDynamic<RBX::Solver::IslandDescription> *v60; // r8
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rax
  RBX::Solver::SolverRigidBody **v63; // rcx
  unsigned __int64 v64; // rdx
  __int64 v65; // rsi
  __int64 v66; // rdi
  __int64 v67; // rbp
  __m128i v68; // xmm0
  __m128i *v69; // rdi
  __int64 v70; // rsi
  __m128i v71; // xmm0
  unsigned __int64 v72; // rsi
  unsigned __int64 v73; // rax
  RBX::Solver::SolverRigidBody **v74; // rcx
  unsigned __int64 v75; // rsi
  __int64 v76; // rdi
  __int64 v77; // rbp
  __int64 v78; // rbx
  __m128i v79; // xmm0
  __m128i *v80; // rbp
  __int64 v81; // rdi
  __m128i v82; // xmm0
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // r8
  RBX::Solver::ConstraintDescription *v85; // rsi
  unsigned __int64 v86; // rdi
  __int64 v87; // rbp
  __int64 v88; // rbx
  __int64 v89; // rax
  __m128i v90; // xmm0
  __m128i *v91; // rax
  __int64 v92; // rbp
  __m128i v93; // xmm0
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // r10
  RBX::Solver::IslandDescription *v96; // rsi
  unsigned __int64 v97; // rdi
  __int64 v98; // rbp
  __int64 v99; // rbx
  __int64 v100; // rax
  __m128i v101; // xmm0
  __m128i *v102; // rax
  __int64 v103; // rbp
  __m128i v104; // xmm0
  unsigned __int64 v105; // rdx
  void (*v106)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // r12
  void (*v107)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // r14
  __int64 v108; // r12
  __int64 v109; // rbp
  RBX::Solver::SolverRigidBody *v110; // rbx
  RBX::Solver::IslandDescription ***v111; // r12
  unsigned __int64 v112; // rax
  RBX::Solver::IslandDescription **v113; // rcx
  __int64 v114; // rsi
  __int64 v115; // rdi
  __int64 v116; // rbp
  __m128i v117; // xmm0
  __m128i *v118; // rdi
  __int64 v119; // rsi
  __m128i v120; // xmm0
  void (*v121)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (*v122)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbx
  void (*v123)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbp
  boost::detail::function::vtable_base *v124; // r15
  void (*v125)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rcx
  __int64 v126; // rax
  bool v127; // zf
  size_t v128; // rcx
  size_t v129; // rsi
  RBX::Solver::IslandDescription **v130; // r8
  void (*v131)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // r9
  __int64 v132; // rsi
  __int64 v133; // rcx
  __int64 v134; // rbp
  __int64 v135; // rdi
  unsigned __int64 v136; // r10
  unsigned __int64 v137; // r15
  unsigned __int64 v138; // r13
  __int64 v139; // rdx
  unsigned int *v140; // rsi
  size_t v141; // r14
  size_t taskCount; // rax
  char *v143; // rbx
  void (*v144)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  __int64 v145; // rax
  size_t v146; // rsi
  __int64 vtable; // rdx
  size_t v148; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  void (__fastcall *v150)(__m128i *, __m128i *, __int64); // rax
  __int64 v151; // rbx
  double v152; // xmm0_8
  double v153; // xmm1_8
  double v154; // xmm2_8
  double v155; // xmm3_8
  double v156; // xmm1_8
  __int128 *v157; // rax
  __int128 *v158; // rcx
  __m128i v159; // xmm1
  double v160; // xmm2_8
  double v161; // xmm3_8
  double v162; // xmm4_8
  __int128 *v163; // rax
  __int128 *v164; // rax
  __m128i v165; // xmm1
  double v166; // xmm2_8
  double v167; // xmm3_8
  double v168; // xmm4_8
  __int128 *v169; // rax
  __int128 *v170; // rax
  __m128i v171; // xmm1
  double v172; // xmm0_8
  double v173; // xmm2_8
  double v174; // xmm3_8
  __int128 *v175; // rax
  __int128 *v176; // rax
  __m128i v177; // xmm0
  double v178; // xmm1_8
  double v179; // xmm2_8
  double v180; // xmm3_8
  __int128 *v181; // rax
  __int128 *v182; // rcx
  __m128i v183; // xmm0
  double v184; // xmm1_8
  double v185; // xmm2_8
  double v186; // xmm3_8
  void (**v187)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (**v188)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rcx
  std::__shared_weak_count *v189; // rbp
  std::__shared_weak_count *v190; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *v191; // r13
  std::shared_ptr<RBX::Solver::LDLComponent>::element_type *v192; // rbp
  volatile signed __int64 *v193; // rbx
  size_t v194; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::value_type *v195; // rax
  volatile signed __int64 *cntrl; // r15
  __int64 v197; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache> >,unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *i; // r15
  __int128 v199; // xmm0
  __int128 v200; // xmm1
  __int128 v201; // xmm2
  size_t mSize; // rbp
  std::__shared_weak_count **p_cntrl; // rbx
  volatile signed __int64 *v204; // r15
  double v205; // xmm0_8
  double v206; // xmm1_8
  double v207; // xmm2_8
  double v208; // xmm3_8
  double v209; // xmm1_8
  std::pair<const unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *p_batch; // rax
  std::pair<const unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *v211; // rcx
  RBX::Task_0 v212; // [rsp+0h] [rbp-458h]
  __int128 v213; // [rsp+0h] [rbp-458h]
  RBX::Profiler::Token v214; // [rsp+20h] [rbp-438h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-430h]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *enterTimestampa; // [rsp+28h] [rbp-430h]
  RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *constraintsSeta; // [rsp+30h] [rbp-428h]
  int v219; // [rsp+38h] [rbp-420h]
  RBX::Solver::Islandizer *v221; // [rsp+48h] [rbp-410h]
  uint64_t v222; // [rsp+50h] [rbp-408h]
  RBX::Profiler::Token token; // [rsp+58h] [rbp-400h]
  RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > v224; // [rsp+60h] [rbp-3F8h] BYREF
  _BYTE v225[48]; // [rsp+B0h] [rbp-3A8h] BYREF
  __int128 v226; // [rsp+E0h] [rbp-378h]
  char v227; // [rsp+F0h] [rbp-368h]
  int v228; // [rsp+F4h] [rbp-364h]
  _BYTE v229[48]; // [rsp+100h] [rbp-358h] BYREF
  __int128 v230; // [rsp+130h] [rbp-328h]
  char v231; // [rsp+140h] [rbp-318h]
  int v232; // [rsp+144h] [rbp-314h]
  unsigned __int64 v233; // [rsp+150h] [rbp-308h]
  __m128i v234; // [rsp+158h] [rbp-300h] BYREF
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v235; // [rsp+168h] [rbp-2F0h]
  __int128 v236; // [rsp+170h] [rbp-2E8h] BYREF
  __int128 v237; // [rsp+180h] [rbp-2D8h]
  __int128 v238; // [rsp+190h] [rbp-2C8h]
  __int128 v239; // [rsp+1A0h] [rbp-2B8h]
  __int128 v240; // [rsp+1B0h] [rbp-2A8h]
  __int128 v241; // [rsp+1C0h] [rbp-298h]
  double sec; // [rsp+1D0h] [rbp-288h]
  double v243; // [rsp+1D8h] [rbp-280h]
  __int64 v244; // [rsp+1E0h] [rbp-278h]
  __int64 v245; // [rsp+1E8h] [rbp-270h]
  __int64 v246; // [rsp+1F0h] [rbp-268h]
  __int64 v247; // [rsp+1F8h] [rbp-260h]
  char *v248; // [rsp+200h] [rbp-258h]
  RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodies; // [rsp+208h] [rbp-250h]
  RBX::ArrayBase<RBX::Solver::ConstraintDescription> *_constraints; // [rsp+210h] [rbp-248h]
  RBX::Solver::EnqueueHelper v251; // [rsp+218h] [rbp-240h] BYREF
  std::pair<const unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache> _batch; // [rsp+250h] [rbp-208h] BYREF
  __m128i v253; // [rsp+2D0h] [rbp-188h] BYREF
  RBX::SolverConfig dest; // [rsp+2E0h] [rbp-178h] BYREF

  v219 = _mm_cvtsi128_si32(_dt);
  v12 = this;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v212.vtable = (boost::detail::function::vtable_base *)this;
  if ( !(_BYTE)byte_2A36D18 && __cxa_guard_acquire(&byte_2A36D18) )
  {
    qword_2A36D10 = RBX::Profiler::getToken("Physics", "LDLPGSSolver::solve", -1);
    __cxa_guard_release(&byte_2A36D18);
    v12 = this;
  }
  v13 = qword_2A36D10;
  v14 = RBX::Profiler::enterRegion(qword_2A36D10);
  if ( !(_BYTE)byte_2A36D28 && __cxa_guard_acquire(&byte_2A36D28) )
  {
    qword_2A36D20 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36D28);
    v12 = this;
  }
  RBX::Profiler::addLabelFormat(qword_2A36D20, "SolverRigidBodies: %u", LODWORD(selectedSimBodies->table_.size_));
  if ( !(_BYTE)byte_2A36D38 && __cxa_guard_acquire(&byte_2A36D38) )
  {
    qword_2A36D30 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36D38);
    v12 = this;
  }
  RBX::Profiler::addLabelFormat(
    qword_2A36D30,
    "Constraints: %u",
    LODWORD(selectedConstraints->__tree_.__pair3_.__value_));
  if ( !(_BYTE)byte_2A36D48 && __cxa_guard_acquire(&byte_2A36D48) )
  {
    qword_2A36D40 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36D48);
    v12 = this;
  }
  RBX::Profiler::addLabelFormat(
    qword_2A36D40,
    "Collisions: %u",
    (*((_QWORD *)_collisions + 1) - *(_QWORD *)_collisions) >> 3);
  RBX::Solver::SolverSerializer::update(
    (RBX::Solver::LDLPGSSolverMT *)((char *)v12 + 1304),
    *((_BYTE *)v12 + 1664),
    *((_QWORD *)v12 + 209),
    debugTime);
  v212.functor.bound_memfunc_ptr.obj_ptr = (void *)v14;
  v214 = v13;
  memcpy(&dest, _solverConfig, 0x144u);
  LODWORD(dest.gravity) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(_gravity)));
  v15 = (const RBX::ArrayBase<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *)((char *)v12 + 824);
  if ( !stru_2A11048.value )
  {
    v16 = *((_QWORD *)v12 + 105);
    if ( (v16 & 3) == 0 )
    {
      v17 = v16 >> 2;
      if ( v16 >> 2 )
      {
        mData = v15->mData;
        if ( v16 >= 0x20 )
        {
          v19 = v17 & 0xFFFFFFFFFFFFFFF8LL;
          v20 = ((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v17 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v22 = v20 - ((((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v21 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)&mData[v21] = si128;
              *(__m128i *)&mData[v21 + 2] = si128;
              *(__m128i *)&mData[v21 + 4] = si128;
              *(__m128i *)&mData[v21 + 6] = si128;
              *(__m128i *)&mData[v21 + 8] = si128;
              *(__m128i *)&mData[v21 + 10] = si128;
              *(__m128i *)&mData[v21 + 12] = si128;
              *(__m128i *)&mData[v21 + 14] = si128;
              *(__m128i *)&mData[v21 + 16] = si128;
              *(__m128i *)&mData[v21 + 18] = si128;
              *(__m128i *)&mData[v21 + 20] = si128;
              *(__m128i *)&mData[v21 + 22] = si128;
              *(__m128i *)&mData[v21 + 24] = si128;
              *(__m128i *)&mData[v21 + 26] = si128;
              *(__m128i *)&mData[v21 + 28] = si128;
              *(__m128i *)&mData[v21 + 30] = si128;
              v21 += 32;
              v22 += 8;
            }
            while ( v22 );
            if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_28;
          }
          else
          {
            v21 = 0;
            if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_28;
          }
          v24 = (__m128i *)&mData[v21 + 2];
          v25 = -v20;
          v26 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v24[-1] = v26;
            *v24 = v26;
            v24 += 2;
            ++v25;
          }
          while ( v25 );
          goto LABEL_28;
        }
        v19 = 0;
        do
        {
          *((_DWORD *)mData + v19++) = 2141192192;
LABEL_28:
          ;
        }
        while ( v17 != v19 );
      }
    }
  }
  RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *>::reserve(
    (RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *)((char *)v12 + 824),
    *((_QWORD *)v12 + 34));
  v27 = RBX::Solver::LDLPGSSolverMT::addContactConnectors(
          v12,
          (RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *)((char *)v12 + 824),
          _collisions,
          selectedSimBodies);
  v28 = (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)((char *)v12 + 856);
  if ( !stru_2A11048.value )
  {
    v29 = *((_QWORD *)v12 + 109);
    if ( (v29 & 3) == 0 )
    {
      v30 = v29 >> 2;
      if ( v29 >> 2 )
      {
        v31 = v28->mData;
        if ( v29 < 0x20 )
        {
          v32 = 0;
          do
LABEL_43:
            *((_DWORD *)v31 + v32++) = 2141192192;
          while ( v30 != v32 );
          goto LABEL_44;
        }
        v32 = v30 & 0xFFFFFFFFFFFFFFF8LL;
        v33 = ((unsigned __int8)(((v30 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v30 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v35 = v33 - ((((v30 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v34 = 0;
          v36 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            *(__m128i *)&v31[v34] = v36;
            *(__m128i *)&v31[v34 + 2] = v36;
            *(__m128i *)&v31[v34 + 4] = v36;
            *(__m128i *)&v31[v34 + 6] = v36;
            *(__m128i *)&v31[v34 + 8] = v36;
            *(__m128i *)&v31[v34 + 10] = v36;
            *(__m128i *)&v31[v34 + 12] = v36;
            *(__m128i *)&v31[v34 + 14] = v36;
            *(__m128i *)&v31[v34 + 16] = v36;
            *(__m128i *)&v31[v34 + 18] = v36;
            *(__m128i *)&v31[v34 + 20] = v36;
            *(__m128i *)&v31[v34 + 22] = v36;
            *(__m128i *)&v31[v34 + 24] = v36;
            *(__m128i *)&v31[v34 + 26] = v36;
            *(__m128i *)&v31[v34 + 28] = v36;
            *(__m128i *)&v31[v34 + 30] = v36;
            v34 += 32;
            v35 += 8;
          }
          while ( v35 );
          if ( (((unsigned __int8)(((v30 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          {
LABEL_42:
            v28 = (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)((char *)v12 + 856);
            if ( v30 == v32 )
              goto LABEL_44;
            goto LABEL_43;
          }
        }
        else
        {
          v34 = 0;
          if ( (((unsigned __int8)(((v30 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_42;
        }
        v37 = (__m128i *)&v31[v34 + 2];
        v38 = -v33;
        v39 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
        do
        {
          v37[-1] = v39;
          *v37 = v39;
          v37 += 2;
          ++v38;
        }
        while ( v38 );
        goto LABEL_42;
      }
    }
  }
LABEL_44:
  v40 = _throttled;
  RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(v28, selectedConstraints->__tree_.__pair3_.__value_ + v27);
  v41 = selectedSimBodies;
  if ( !(_BYTE)byte_2A36D58 && __cxa_guard_acquire(&byte_2A36D58) )
  {
    qword_2A36D50 = RBX::Profiler::getToken("Physics", "fillConstraintSet", -1);
    __cxa_guard_release(&byte_2A36D58);
    v28 = (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)((char *)v12 + 856);
  }
  v42 = qword_2A36D50;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36D50);
  RBX::Solver::LDLPGSSolverMT::gatherConstraints(
    (const RBX::Solver::LDLPGSSolverMT *)v212.vtable,
    selectedConstraints,
    v28,
    v40,
    v15);
  v43 = (RBX::ArrayDynamic<RBX::Solver::Force *> *)&v212.vtable[111];
  if ( !stru_2A11048.value )
  {
    manager = (unsigned __int64)v212.vtable[113].manager;
    if ( (manager & 3) == 0 )
    {
      v45 = manager >> 2;
      if ( manager >> 2 )
      {
        v46 = v43->mData;
        if ( manager >= 0x20 )
        {
          v47 = v45 & 0xFFFFFFFFFFFFFFF8LL;
          v48 = ((unsigned __int8)(((v45 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v45 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v50 = v48 - ((((v45 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v49 = 0;
            v51 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)&v46[v49] = v51;
              *(__m128i *)&v46[v49 + 2] = v51;
              *(__m128i *)&v46[v49 + 4] = v51;
              *(__m128i *)&v46[v49 + 6] = v51;
              *(__m128i *)&v46[v49 + 8] = v51;
              *(__m128i *)&v46[v49 + 10] = v51;
              *(__m128i *)&v46[v49 + 12] = v51;
              *(__m128i *)&v46[v49 + 14] = v51;
              *(__m128i *)&v46[v49 + 16] = v51;
              *(__m128i *)&v46[v49 + 18] = v51;
              *(__m128i *)&v46[v49 + 20] = v51;
              *(__m128i *)&v46[v49 + 22] = v51;
              *(__m128i *)&v46[v49 + 24] = v51;
              *(__m128i *)&v46[v49 + 26] = v51;
              *(__m128i *)&v46[v49 + 28] = v51;
              *(__m128i *)&v46[v49 + 30] = v51;
              v49 += 32;
              v50 += 8;
            }
            while ( v50 );
            if ( (((unsigned __int8)(((v45 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_62;
          }
          else
          {
            v49 = 0;
            if ( (((unsigned __int8)(((v45 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_62;
          }
          v52 = (__m128i *)&v46[v49 + 2];
          v53 = -v48;
          v54 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v52[-1] = v54;
            *v52 = v54;
            v52 += 2;
            ++v53;
          }
          while ( v53 );
          goto LABEL_62;
        }
        v47 = 0;
        do
        {
          *((_DWORD *)v46 + v47++) = 2141192192;
LABEL_62:
          ;
        }
        while ( v45 != v47 );
      }
    }
  }
  RBX::ArrayDynamic<RBX::Solver::Force *>::reserve(v43, (size_t)v212.vtable[40].manager);
  RBX::Solver::LDLPGSSolverMT::gatherForces((const RBX::Solver::LDLPGSSolverMT *)v212.vtable, v43, v40);
  v55 = v212.vtable + 112;
  if ( v212.vtable[112].manager )
  {
    v56 = 0;
    do
    {
      RBX::Solver::Force::computeForce(v43->mData[(_QWORD)v56], &dest, _gravity);
      v56 = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)v56 + 1);
    }
    while ( (char *)v56 < (char *)v55->manager );
  }
  v55->manager = 0;
  RBX::Profiler::leaveRegion(v42, enterTimestamp);
  v57 = (const RBX::ArrayBase<RBX::Solver::Constraint *> *)((char *)v12 + 856);
  RBX::Solver::SolverSerializer::serializeConstraints(
    (RBX::Solver::LDLPGSSolverMT *)((char *)v12 + 1304),
    (const RBX::ArrayBase<RBX::Solver::Constraint *> *)((char *)v12 + 856));
  enterTimestampa = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)&v212.vtable[143];
  if ( stru_2A11048.value )
  {
    v58 = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)&v212.vtable[147];
    v59 = (RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *)&v212.vtable[151];
    v60 = (RBX::ArrayDynamic<RBX::Solver::IslandDescription> *)&v212.vtable[155];
    goto LABEL_124;
  }
  v61 = (unsigned __int64)v212.vtable[145].manager;
  if ( (v61 & 3) == 0 )
  {
    v62 = v61 >> 2;
    if ( v61 >> 2 )
    {
      v63 = enterTimestampa->mData;
      if ( v61 < 0x20 )
      {
        v64 = 0;
        do
LABEL_81:
          *((_DWORD *)v63 + v64++) = 2141192192;
        while ( v62 != v64 );
        goto LABEL_82;
      }
      v64 = v62 & 0xFFFFFFFFFFFFFFF8LL;
      v65 = ((unsigned __int8)(((v62 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v62 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v67 = v65 - ((((v62 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v66 = 0;
        v68 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
        do
        {
          *(__m128i *)&v63[v66] = v68;
          *(__m128i *)&v63[v66 + 2] = v68;
          *(__m128i *)&v63[v66 + 4] = v68;
          *(__m128i *)&v63[v66 + 6] = v68;
          *(__m128i *)&v63[v66 + 8] = v68;
          *(__m128i *)&v63[v66 + 10] = v68;
          *(__m128i *)&v63[v66 + 12] = v68;
          *(__m128i *)&v63[v66 + 14] = v68;
          *(__m128i *)&v63[v66 + 16] = v68;
          *(__m128i *)&v63[v66 + 18] = v68;
          *(__m128i *)&v63[v66 + 20] = v68;
          *(__m128i *)&v63[v66 + 22] = v68;
          *(__m128i *)&v63[v66 + 24] = v68;
          *(__m128i *)&v63[v66 + 26] = v68;
          *(__m128i *)&v63[v66 + 28] = v68;
          *(__m128i *)&v63[v66 + 30] = v68;
          v66 += 32;
          v67 += 8;
        }
        while ( v67 );
        if ( (((unsigned __int8)(((v62 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_80:
          v57 = (const RBX::ArrayBase<RBX::Solver::Constraint *> *)((char *)v12 + 856);
          if ( v62 == v64 )
            goto LABEL_82;
          goto LABEL_81;
        }
      }
      else
      {
        v66 = 0;
        if ( (((unsigned __int8)(((v62 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_80;
      }
      v69 = (__m128i *)&v63[v66 + 2];
      v70 = -v65;
      v71 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
      do
      {
        v69[-1] = v71;
        *v69 = v71;
        v69 += 2;
        ++v70;
      }
      while ( v70 );
      goto LABEL_80;
    }
  }
LABEL_82:
  v58 = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)&v212.vtable[147];
  v72 = (unsigned __int64)v212.vtable[149].manager;
  if ( (v72 & 3) == 0 )
  {
    v73 = v72 >> 2;
    if ( v72 >> 2 )
    {
      v74 = v58->mData;
      if ( v72 < 0x20 )
      {
        v75 = 0;
        do
LABEL_95:
          *((_DWORD *)v74 + v75++) = 2141192192;
        while ( v73 != v75 );
        goto LABEL_96;
      }
      v75 = v73 & 0xFFFFFFFFFFFFFFF8LL;
      v76 = ((unsigned __int8)(((v73 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v73 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v78 = v76 - ((((v73 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v77 = 0;
        v79 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
        do
        {
          *(__m128i *)&v74[v77] = v79;
          *(__m128i *)&v74[v77 + 2] = v79;
          *(__m128i *)&v74[v77 + 4] = v79;
          *(__m128i *)&v74[v77 + 6] = v79;
          *(__m128i *)&v74[v77 + 8] = v79;
          *(__m128i *)&v74[v77 + 10] = v79;
          *(__m128i *)&v74[v77 + 12] = v79;
          *(__m128i *)&v74[v77 + 14] = v79;
          *(__m128i *)&v74[v77 + 16] = v79;
          *(__m128i *)&v74[v77 + 18] = v79;
          *(__m128i *)&v74[v77 + 20] = v79;
          *(__m128i *)&v74[v77 + 22] = v79;
          *(__m128i *)&v74[v77 + 24] = v79;
          *(__m128i *)&v74[v77 + 26] = v79;
          *(__m128i *)&v74[v77 + 28] = v79;
          *(__m128i *)&v74[v77 + 30] = v79;
          v77 += 32;
          v78 += 8;
        }
        while ( v78 );
        if ( (((unsigned __int8)(((v73 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_94:
          v57 = (const RBX::ArrayBase<RBX::Solver::Constraint *> *)((char *)v12 + 856);
          if ( v73 == v75 )
            goto LABEL_96;
          goto LABEL_95;
        }
      }
      else
      {
        v77 = 0;
        if ( (((unsigned __int8)(((v73 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_94;
      }
      v80 = (__m128i *)&v74[v77 + 2];
      v81 = -v76;
      v82 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
      do
      {
        v80[-1] = v82;
        *v80 = v82;
        v80 += 2;
        ++v81;
      }
      while ( v81 );
      goto LABEL_94;
    }
  }
LABEL_96:
  v59 = (RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *)&v212.vtable[151];
  v83 = (unsigned __int64)v212.vtable[153].manager;
  if ( (v83 & 3) == 0 )
  {
    v84 = v83 >> 2;
    if ( v83 >> 2 )
    {
      v85 = v59->mData;
      if ( v83 < 0x20 )
      {
        v86 = 0;
        do
LABEL_109:
          *((_DWORD *)&v85->constraint + v86++) = 2141192192;
        while ( v84 != v86 );
        goto LABEL_110;
      }
      v86 = v84 & 0xFFFFFFFFFFFFFFF8LL;
      v87 = ((unsigned __int8)(((v84 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v84 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v89 = v87 - ((((v84 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v88 = 0;
        v90 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
        do
        {
          *(__m128i *)((char *)&v85->constraint + 4 * v88) = v90;
          *(__m128i *)(&v85->originalIndex + v88) = v90;
          *(__m128i *)(&v85[1].pair.first + v88) = v90;
          *(__m128i *)((char *)&v85[2].constraint + 4 * v88) = v90;
          *(__m128i *)(&v85[2].originalIndex + v88) = v90;
          *(__m128i *)(&v85[3].pair.first + v88) = v90;
          *(__m128i *)((char *)&v85[4].constraint + 4 * v88) = v90;
          *(__m128i *)(&v85[4].originalIndex + v88) = v90;
          *(__m128i *)(&v85[5].pair.first + v88) = v90;
          *(__m128i *)((char *)&v85[6].constraint + 4 * v88) = v90;
          *(__m128i *)(&v85[6].originalIndex + v88) = v90;
          *(__m128i *)(&v85[7].pair.first + v88) = v90;
          *(__m128i *)((char *)&v85[8].constraint + 4 * v88) = v90;
          *(__m128i *)(&v85[8].originalIndex + v88) = v90;
          *(__m128i *)(&v85[9].pair.first + v88) = v90;
          *(__m128i *)((char *)&v85[10].constraint + 4 * v88) = v90;
          v88 += 64;
          v89 += 8;
        }
        while ( v89 );
        if ( (((unsigned __int8)(((v84 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_108:
          v57 = (const RBX::ArrayBase<RBX::Solver::Constraint *> *)((char *)v12 + 856);
          if ( v84 == v86 )
            goto LABEL_110;
          goto LABEL_109;
        }
      }
      else
      {
        v88 = 0;
        if ( (((unsigned __int8)(((v84 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_108;
      }
      v91 = (__m128i *)(&v85->originalIndex + v88);
      v92 = -v87;
      v93 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
      do
      {
        v91[-1] = v93;
        *v91 = v93;
        v91 += 2;
        ++v92;
      }
      while ( v92 );
      goto LABEL_108;
    }
  }
LABEL_110:
  v60 = (RBX::ArrayDynamic<RBX::Solver::IslandDescription> *)&v212.vtable[155];
  v94 = (unsigned __int64)v212.vtable[157].manager;
  if ( (v94 & 3) == 0 )
  {
    v95 = v94 >> 2;
    if ( v94 >> 2 )
    {
      v96 = v60->mData;
      if ( v94 < 0x20 )
      {
        v97 = 0;
        do
LABEL_123:
          *(&v96->firstSimBody + v97++) = 2141192192;
        while ( v95 != v97 );
        goto LABEL_124;
      }
      v97 = v95 & 0xFFFFFFFFFFFFFFF8LL;
      v98 = ((unsigned __int8)(((v95 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v95 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v100 = v98 - ((((v95 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v99 = 0;
        v101 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
        do
        {
          *(__m128i *)(&v96->firstSimBody + v99) = v101;
          *(__m128i *)(&v96->firstConstraint + v99) = v101;
          *(__m128i *)(&v96[1].firstAnchoredBody + v99) = v101;
          *(__m128i *)(&v96[2].firstSimBody + v99) = v101;
          *(__m128i *)(&v96[2].firstConstraint + v99) = v101;
          *(__m128i *)(&v96[3].firstAnchoredBody + v99) = v101;
          *(__m128i *)(&v96[4].firstSimBody + v99) = v101;
          *(__m128i *)(&v96[4].firstConstraint + v99) = v101;
          *(__m128i *)(&v96[5].firstAnchoredBody + v99) = v101;
          *(__m128i *)(&v96[6].firstSimBody + v99) = v101;
          *(__m128i *)(&v96[6].firstConstraint + v99) = v101;
          *(__m128i *)(&v96[7].firstAnchoredBody + v99) = v101;
          *(__m128i *)(&v96[8].firstSimBody + v99) = v101;
          *(__m128i *)(&v96[8].firstConstraint + v99) = v101;
          *(__m128i *)(&v96[9].firstAnchoredBody + v99) = v101;
          *(__m128i *)(&v96[10].firstSimBody + v99) = v101;
          v99 += 64;
          v100 += 8;
        }
        while ( v100 );
        if ( (((unsigned __int8)(((v95 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_122:
          v57 = (const RBX::ArrayBase<RBX::Solver::Constraint *> *)((char *)v12 + 856);
          if ( v95 == v97 )
            goto LABEL_124;
          goto LABEL_123;
        }
      }
      else
      {
        v99 = 0;
        if ( (((unsigned __int8)(((v95 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_122;
      }
      v102 = (__m128i *)(&v96->firstConstraint + v99);
      v103 = -v98;
      v104 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
      do
      {
        v102[-1] = v104;
        *v102 = v104;
        v102 += 2;
        ++v103;
      }
      while ( v103 );
      goto LABEL_122;
    }
  }
LABEL_124:
  v221 = (RBX::Solver::Islandizer *)&v212.vtable[115];
  RBX::Solver::Islandizer::breakIntoIslands(
    (RBX::Solver::Islandizer *)&v212.vtable[115],
    enterTimestampa,
    v58,
    v59,
    v60,
    v41,
    v57);
  v106 = v212.vtable[148].manager;
  if ( v106 )
  {
    v107 = v212.vtable[147].manager;
    v108 = 8LL * (_QWORD)v106;
    v109 = 0;
    do
    {
      v110 = *(RBX::Solver::SolverRigidBody **)((char *)v107 + v109);
      if ( v110 && v110 != RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() && v110->dirty )
        RBX::Solver::SolverRigidBody::update(v110);
      v109 += 8;
    }
    while ( v108 != v109 );
  }
  v111 = (RBX::Solver::IslandDescription ***)&v212.vtable[159];
  if ( !stru_2A11048.value )
  {
    v105 = (unsigned __int64)v212.vtable[161].manager;
    if ( (v105 & 3) == 0 )
    {
      v112 = v105 >> 2;
      if ( v105 >> 2 )
      {
        v113 = *v111;
        if ( v105 >= 0x20 )
        {
          v105 = v112 & 0xFFFFFFFFFFFFFFF8LL;
          v114 = ((unsigned __int8)(((v112 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v112 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v116 = v114 - ((((v112 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v115 = 0;
            v117 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)&v113[v115] = v117;
              *(__m128i *)&v113[v115 + 2] = v117;
              *(__m128i *)&v113[v115 + 4] = v117;
              *(__m128i *)&v113[v115 + 6] = v117;
              *(__m128i *)&v113[v115 + 8] = v117;
              *(__m128i *)&v113[v115 + 10] = v117;
              *(__m128i *)&v113[v115 + 12] = v117;
              *(__m128i *)&v113[v115 + 14] = v117;
              *(__m128i *)&v113[v115 + 16] = v117;
              *(__m128i *)&v113[v115 + 18] = v117;
              *(__m128i *)&v113[v115 + 20] = v117;
              *(__m128i *)&v113[v115 + 22] = v117;
              *(__m128i *)&v113[v115 + 24] = v117;
              *(__m128i *)&v113[v115 + 26] = v117;
              *(__m128i *)&v113[v115 + 28] = v117;
              *(__m128i *)&v113[v115 + 30] = v117;
              v115 += 32;
              v116 += 8;
            }
            while ( v116 );
            if ( (((unsigned __int8)(((v112 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_146;
          }
          else
          {
            v115 = 0;
            if ( (((unsigned __int8)(((v112 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_146;
          }
          v118 = (__m128i *)&v113[v115 + 2];
          v119 = -v114;
          v120 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v118[-1] = v120;
            *v118 = v120;
            v118 += 2;
            ++v119;
          }
          while ( v119 );
          goto LABEL_146;
        }
        v105 = 0;
        do
        {
          *((_DWORD *)v113 + v105++) = 2141192192;
LABEL_146:
          ;
        }
        while ( v112 != v105 );
      }
    }
  }
  v121 = v212.vtable[156].manager;
  if ( v121 )
  {
    v122 = v212.vtable[155].manager;
    v123 = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)v122 + 24 * (_QWORD)v121);
    v124 = v212.vtable + 160;
    v125 = v212.vtable[160].manager;
    do
    {
      if ( v212.vtable[161].manager == v125 )
      {
        v126 = 2LL * (_QWORD)v125;
        v127 = v125 == 0;
        v128 = (size_t)v125 + 1;
        if ( v127 )
          v126 = 2;
        do
        {
          v129 = v126;
          v126 *= 2;
        }
        while ( v129 < v128 );
        RBX::ArrayDynamic<RBX::Solver::IslandDescription *>::reserve(
          (RBX::ArrayDynamic<RBX::Solver::IslandDescription *> *)&v212.vtable[159],
          v129);
        v125 = v124->manager;
      }
      (*v111)[(_QWORD)v125] = (RBX::Solver::IslandDescription *)v122;
      v125 = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)v125 + 1);
      v124->manager = v125;
      v122 = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)v122 + 24);
    }
    while ( v122 != v123 );
  }
  else
  {
    v124 = v212.vtable + 160;
    v125 = v212.vtable[160].manager;
  }
  std::__sort<RBX::Solver::LDLPGSSolverMT::solveInternal(std::vector<RBX::CollisionConnector *> const&,boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *>> const&,std::map<unsigned long,RBX::Solver::Constraint *> const&,float,float,unsigned long,bool,RBX::SolverConfig const&)::$_0 &,RBX::Solver::IslandDescription **>(
    *v111,
    &(*v111)[(_QWORD)v125],
    (struct {_BYTE gap0;} *)v105);
  memset(&v224, 0, 65);
  v224.data.mAlignment = 16;
  v226 = 0;
  memset(v225, 0, sizeof(v225));
  v227 = 0;
  v228 = 16;
  v230 = 0;
  memset(v229, 0, sizeof(v229));
  v231 = 0;
  v232 = 16;
  *((_QWORD *)&v212.functor.data + 1) = v124;
  v251.firstTaskBatchEnqueued = 0;
  *(_OWORD *)&v251.taskCount = 0;
  v251.numberOfTasksInFirstBatch = RBX::TaskScheduler::getThreadCount();
  v251.singleThreading = RBX::TaskScheduler::getThreadCount() < 2;
  v251.taskQueue = (RBX::SharedTaskQueue *)&v212.vtable[25];
  v251.taskBatch = (RBX::ArrayDynamic<boost::function<void ()> > *)&v212.vtable[21];
  v243 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( !(_BYTE)byte_2A36D68 && __cxa_guard_acquire(&byte_2A36D68) )
  {
    qword_2A36D60 = RBX::Profiler::getToken("Physics", "Generating Tasks", -1);
    __cxa_guard_release(&byte_2A36D68);
  }
  token = qword_2A36D60;
  v222 = RBX::Profiler::enterRegion(qword_2A36D60);
  if ( !(_BYTE)byte_2A36D78 && __cxa_guard_acquire(&byte_2A36D78) )
  {
    qword_2A36D70 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36D78);
  }
  RBX::Profiler::addLabelFormat(qword_2A36D70, "Solver Islands: %u", LODWORD(v124->manager));
  v130 = *v111;
  _batch.first = (const unsigned __int64)*v111;
  memset(&_batch.second, 0, 32);
  v131 = v124->manager;
  if ( v124->manager )
  {
    constraintsSeta = (RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *)&v212.vtable[1];
    _constraints = (RBX::ArrayBase<RBX::Solver::ConstraintDescription> *)&v212.vtable[151];
    _anchoredBodies = (RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *)&v212.vtable[147];
    v247 = (__int64)&v212.vtable[5];
    v246 = (__int64)&v212.vtable[59];
    v245 = (__int64)&v212.vtable[65];
    v244 = (__int64)&v212.vtable[41];
    v132 = 0;
    v253 = (__m128i)(unsigned __int64)RBX::Solver::LDLPGSSolverMT::SolveBatchTask::start;
    v248 = (char *)off_28D33E8 + 1;
    v133 = 0;
    v134 = 0;
    v135 = 0;
    v136 = (unsigned __int64)v130;
    v137 = 0;
    while ( 1 )
    {
      v138 = v137;
      v139 = v132;
      v140 = *(unsigned int **)(v136 + 8 * v135);
      v134 += v140[1];
      *(_QWORD *)&_batch.second.virDPosStageAng.y = v134;
      v133 += v140[3];
      *(_QWORD *)&_batch.second.virDVelStageLin.x = v133;
      v132 = v139 + v140[5];
      *(_QWORD *)&_batch.second.virDPosStageLin.z = v132;
      *(_QWORD *)&_batch.second.virDPosStageLin.x = ++v135;
      if ( (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))++v137 == v131
        || v132 && v132 + (unsigned __int64)v130[v138 + 1]->constraintCount > dest.minConstraintCountForSolveBatchTask )
      {
        break;
      }
      if ( v134 )
      {
        if ( v134 + (unsigned __int64)v130[v138 + 1]->simBodyCount > dest.minBodyCountForSolveBatchTask )
          break;
LABEL_180:
        if ( v137 >= (unsigned __int64)v131 )
          goto LABEL_183;
      }
      else
      {
        v134 = 0;
        if ( v137 >= (unsigned __int64)v131 )
          goto LABEL_183;
      }
    }
    v141 = (size_t)v212.vtable[2].manager;
    taskCount = v251.taskCount;
    if ( v141 == v251.taskCount )
    {
      v143 = (char *)operator new(0x110u);
      v144 = v212.vtable[25].manager;
      *(_OWORD *)(v143 + 9) = 0;
      *(_OWORD *)v143 = 0;
      *((_DWORD *)v143 + 7) = 16;
      *(_OWORD *)(v143 + 41) = 0;
      *((_OWORD *)v143 + 2) = 0;
      *((_DWORD *)v143 + 15) = 16;
      *(_OWORD *)(v143 + 73) = 0;
      *((_OWORD *)v143 + 4) = 0;
      *((_DWORD *)v143 + 23) = 16;
      *(_OWORD *)(v143 + 105) = 0;
      *((_OWORD *)v143 + 6) = 0;
      *((_DWORD *)v143 + 31) = 16;
      *((_DWORD *)v143 + 36) = 0;
      *((_QWORD *)v143 + 19) = v247;
      *((_QWORD *)v143 + 20) = v246;
      *((_QWORD *)v143 + 21) = v245;
      *((_QWORD *)v143 + 22) = v244;
      *((_QWORD *)v143 + 23) = v144;
      *(_OWORD *)(v143 + 249) = 0;
      *((_OWORD *)v143 + 15) = 0;
      *((_DWORD *)v143 + 67) = 16;
      *((_QWORD *)v143 + 28) = 0;
      v143[232] = 0;
      *((_QWORD *)v143 + 1) = 0;
      *((_QWORD *)v143 + 5) = 0;
      *((_QWORD *)v143 + 9) = 0;
      *((_QWORD *)v143 + 13) = 0;
      *((_OWORD *)v143 + 8) = 0;
      *(_OWORD *)(v143 + 204) = 0;
      *((_OWORD *)v143 + 12) = 0;
      if ( v212.vtable[3].manager == (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))v141 )
      {
        v145 = 2 * v141;
        if ( !v141 )
          v145 = 2;
        do
        {
          v146 = v145;
          v145 *= 2;
        }
        while ( v146 < v141 + 1 );
        RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask *>::reserve(
          (RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask *> *)constraintsSeta,
          v146);
        vtable = (__int64)v212.vtable;
        v148 = (size_t)v212.vtable[2].manager;
        v141 = v251.taskCount;
      }
      else
      {
        v148 = v141;
        vtable = (__int64)v212.vtable;
      }
      *(_QWORD *)(*(_QWORD *)(vtable + 8) + 8 * v148) = v143;
      *(_QWORD *)(vtable + 16) = v148 + 1;
      taskCount = v141;
    }
    left = constraintsSeta->__tree_.__begin_node_[taskCount].__left_;
    left[6].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&v224;
    left[6].__right_ = (std::__tree_node_base<void *>::pointer)v225;
    left[6].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v229;
    LOBYTE(left[7].__right_) = 0;
    left[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&dest;
    *(_DWORD *)&left[6].__is_black_ = v219;
    RBX::Solver::Islandizer::expandIslandBatch(
      v221,
      (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)left,
      (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)&left[1],
      (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)&left[2],
      (RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *)&left[3],
      _constraints,
      enterTimestampa,
      _anchoredBodies,
      (const RBX::Solver::IslandBatch *)&_batch);
    v234 = _mm_load_si128(&v253);
    v235 = left;
    v233 = (unsigned __int64)v248;
    RBX::Solver::EnqueueHelper::addTask(&v251, v212);
    if ( v233 )
    {
      if ( (v233 & 1) == 0 )
      {
        v150 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v233 & 0xFFFFFFFFFFFFFFFELL);
        if ( v150 )
          v150(&v234, &v234, 2);
      }
      v233 = 0;
    }
    v130 = *v111;
    v136 = (unsigned __int64)&(*v111)[v138 + 1];
    _batch.first = v136;
    memset(&_batch.second, 0, 32);
    v131 = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))**((_QWORD **)&v212.functor.data + 1);
    v132 = 0;
    v133 = 0;
    v134 = 0;
    v135 = 0;
    goto LABEL_180;
  }
LABEL_183:
  v151 = (__int64)v212.vtable;
  RBX::Solver::EnqueueHelper::finalize(&v251);
  if ( !(_BYTE)byte_2A36D88 && __cxa_guard_acquire(&byte_2A36D88) )
  {
    qword_2A36D80 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36D88);
    v151 = (__int64)v212.vtable;
  }
  RBX::Profiler::addLabelFormat(qword_2A36D80, "Task Count: %u", LODWORD(v251.taskCount));
  v152 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v243) * 1000.0;
  *(double *)&v236 = v152;
  v153 = *(double *)(v151 + 2040);
  v154 = *(double *)(v151 + 2048);
  v155 = *(double *)(v151 + 2032) * v153 + v152;
  v156 = v153 + 1.0;
  *(double *)(v151 + 2040) = v156;
  *(double *)(v151 + 2032) = v155 / v156;
  v157 = (__int128 *)(v151 + 2056);
  if ( v152 > *(double *)(v151 + 2056) )
    v157 = &v236;
  v158 = (__int128 *)(v151 + 2048);
  if ( v154 > v152 )
    v158 = &v236;
  *(_QWORD *)(v151 + 2056) = *(_QWORD *)v157;
  *(_QWORD *)(v151 + 2048) = *(_QWORD *)v158;
  v159 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(v151 + 1280), (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
  v160 = *(double *)_mm_shuffle_epi32(v159, 78).m128i_i64 + *(double *)v159.m128i_i64;
  *(double *)&v236 = v160;
  v159.m128i_i64[0] = *(_QWORD *)(v151 + 1752);
  v161 = *(double *)(v151 + 1760);
  v162 = *(double *)(v151 + 1744) * *(double *)v159.m128i_i64 + v160;
  *(double *)v159.m128i_i64 = *(double *)v159.m128i_i64 + 1.0;
  *(_QWORD *)(v151 + 1752) = v159.m128i_i64[0];
  *(double *)(v151 + 1744) = v162 / *(double *)v159.m128i_i64;
  v163 = (__int128 *)(v151 + 1768);
  if ( v160 > *(double *)(v151 + 1768) )
    v163 = &v236;
  *(_QWORD *)(v151 + 1768) = *(_QWORD *)v163;
  v164 = (__int128 *)(v151 + 1760);
  if ( v161 > v160 )
    v164 = &v236;
  *(_QWORD *)(v151 + 1760) = *(_QWORD *)v164;
  v165 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)v251.taskCount, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
  v166 = *(double *)_mm_shuffle_epi32(v165, 78).m128i_i64 + *(double *)v165.m128i_i64;
  *(double *)&v236 = v166;
  v165.m128i_i64[0] = *(_QWORD *)(v151 + 1848);
  v167 = *(double *)(v151 + 1856);
  v168 = *(double *)(v151 + 1840) * *(double *)v165.m128i_i64 + v166;
  *(double *)v165.m128i_i64 = *(double *)v165.m128i_i64 + 1.0;
  *(_QWORD *)(v151 + 1848) = v165.m128i_i64[0];
  *(double *)(v151 + 1840) = v168 / *(double *)v165.m128i_i64;
  v169 = (__int128 *)(v151 + 1864);
  if ( v166 > *(double *)(v151 + 1864) )
    v169 = &v236;
  *(_QWORD *)(v151 + 1864) = *(_QWORD *)v169;
  v170 = (__int128 *)(v151 + 1856);
  if ( v167 > v166 )
    v170 = &v236;
  *(_QWORD *)(v151 + 1856) = *(_QWORD *)v170;
  v171 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(v151 + 1216), (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
  v172 = *(double *)_mm_shuffle_epi32(v171, 78).m128i_i64 + *(double *)v171.m128i_i64;
  *(double *)&v236 = v172;
  v171.m128i_i64[0] = *(_QWORD *)(v151 + 1944);
  v173 = *(double *)(v151 + 1952);
  v174 = *(double *)(v151 + 1936) * *(double *)v171.m128i_i64 + v172;
  *(double *)v171.m128i_i64 = *(double *)v171.m128i_i64 + 1.0;
  *(_QWORD *)(v151 + 1944) = v171.m128i_i64[0];
  *(double *)(v151 + 1936) = v174 / *(double *)v171.m128i_i64;
  v175 = (__int128 *)(v151 + 1960);
  if ( v172 > *(double *)(v151 + 1960) )
    v175 = &v236;
  *(_QWORD *)(v151 + 1960) = *(_QWORD *)v175;
  v176 = (__int128 *)(v151 + 1952);
  if ( v173 > v172 )
    v176 = &v236;
  *(_QWORD *)(v151 + 1952) = *(_QWORD *)v176;
  if ( stru_2A36CA8.value )
  {
    v177 = (__m128i)_mm_sub_pd(
                      (__m128d)_mm_unpacklo_epi32(
                                 (__m128i)(((__int64)(*((_QWORD *)_collisions + 1) - *(_QWORD *)_collisions) >> 3)
                                         / (unsigned __int64)(*(_QWORD *)(v151 + 272) + 1LL)),
                                 (__m128i)xmmword_3E4930),
                      *(__m128d *)(&errorFunction.functor.data + 8));
    v178 = *(double *)_mm_shuffle_epi32(v177, 78).m128i_i64 + *(double *)v177.m128i_i64;
    *(double *)&v236 = v178;
    v177.m128i_i64[0] = *(_QWORD *)(v151 + 2200);
    v179 = *(double *)(v151 + 2208);
    v180 = *(double *)(v151 + 2192) * *(double *)v177.m128i_i64 + v178;
    *(double *)v177.m128i_i64 = *(double *)v177.m128i_i64 + 1.0;
    *(_QWORD *)(v151 + 2200) = v177.m128i_i64[0];
    *(double *)(v151 + 2192) = v180 / *(double *)v177.m128i_i64;
    v181 = (__int128 *)(v151 + 2216);
    if ( v178 > *(double *)(v151 + 2216) )
      v181 = &v236;
    v182 = (__int128 *)(v151 + 2208);
    if ( v179 > v178 )
      v182 = &v236;
    *(_QWORD *)(v151 + 2216) = *(_QWORD *)v181;
    *(_QWORD *)(v151 + 2208) = *(_QWORD *)v182;
  }
  if ( !stru_2A36CC0.value )
    RBX::Solver::LDLPGSSolverMT::reportStats((RBX::Solver::LDLPGSSolverMT *)v151);
  RBX::Profiler::leaveRegion(token, v222);
  if ( stru_2A36B18.value )
  {
    while ( 1 )
    {
      *(_OWORD *)&_batch.first = 0;
      if ( !RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent>>::pop(
              &v224,
              (std::shared_ptr<RBX::Solver::LDLComponent> *)&_batch) )
        break;
      if ( _solverConfig->cacheLDLDecomposition )
      {
        RBX::Solver::LDLComponentCache::storeInLiveCache(
          (RBX::Solver::LDLComponentCache *)(v151 + 520),
          (std::shared_ptr<RBX::Solver::LDLComponent> *)&_batch);
        if ( stru_2A36CC0.value && RBX::Solver::LDLComponent::isBuilt((const RBX::Solver::LDLComponent *)_batch.first) )
        {
          v183 = (__m128i)_mm_sub_pd(
                            (__m128d)_mm_unpacklo_epi32(
                                       (__m128i)RBX::Solver::LDLComponent::getFlops((const RBX::Solver::LDLComponent *)_batch.first),
                                       (__m128i)xmmword_3E4930),
                            *(__m128d *)(&errorFunction.functor.data + 8));
          v184 = *(double *)_mm_shuffle_epi32(v183, 78).m128i_i64 + *(double *)v183.m128i_i64;
          *(double *)&v236 = v184;
          v183.m128i_i64[0] = (__int64)v212.vtable[299].manager;
          v185 = *(double *)&v212.vtable[300].manager;
          v186 = *(double *)&v212.vtable[298].manager * *(double *)v183.m128i_i64 + v184;
          *(double *)v183.m128i_i64 = *(double *)v183.m128i_i64 + 1.0;
          v212.vtable[299].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))v183.m128i_i64[0];
          *(double *)&v212.vtable[298].manager = v186 / *(double *)v183.m128i_i64;
          v187 = (void (**)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))(v151 + 2408);
          if ( v184 > *(double *)&v212.vtable[301].manager )
            v187 = (void (**)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))&v236;
          v188 = (void (**)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))(v151 + 2400);
          if ( v185 > v184 )
            v188 = (void (**)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))&v236;
          v212.vtable[301].manager = *v187;
          v212.vtable[300].manager = *v188;
        }
      }
      v189 = *(std::__shared_weak_count **)&_batch.second.virDPosStageLin.x;
      if ( *(_QWORD *)&_batch.second.virDPosStageLin.x )
      {
        if ( !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)&_batch.second.virDPosStageLin.x + 8LL),
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v189 + 16LL))(v189);
          std::__shared_weak_count::__release_weak(v189);
        }
      }
    }
    v190 = *(std::__shared_weak_count **)&_batch.second.virDPosStageLin.x;
    if ( *(_QWORD *)&_batch.second.virDPosStageLin.x
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)&_batch.second.virDPosStageLin.x + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v190 + 16LL))(v190);
      std::__shared_weak_count::__release_weak(v190);
    }
  }
  else
  {
    v191 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)(v151 + 472);
    while ( 1 )
    {
      std::mutex::lock((std::mutex *)v225);
      if ( !(_QWORD)v226 )
        break;
      v192 = *(std::shared_ptr<RBX::Solver::LDLComponent>::element_type **)(*(_QWORD *)&v225[40] + 8 * v226 - 8);
      *(_QWORD *)&v226 = v226 - 1;
      std::mutex::unlock((std::mutex *)v225);
      v193 = (volatile signed __int64 *)operator new(0x20u);
      *(_OWORD *)(v193 + 1) = 0;
      *v193 = (volatile signed __int64)&off_28D3158;
      *((_QWORD *)v193 + 3) = v192;
      if ( v192->constraintUIDs.mSize )
      {
        v194 = 0;
        do
        {
          _batch.first = v192->constraintUIDs.mData[v194];
          v195 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,std::shared_ptr<RBX::Solver::LDLComponent>>>,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
                   v191,
                   &_batch.first);
          _InterlockedAdd64(v193 + 1, 1u);
          v195->second.__ptr_ = v192;
          cntrl = (volatile signed __int64 *)v195->second.__cntrl_;
          v195->second.__cntrl_ = (std::__shared_weak_count *)v193;
          if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
          }
          ++v194;
        }
        while ( v194 < v192->constraintUIDs.mSize );
      }
      if ( !_InterlockedExchangeAdd64(v193 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v193 + 16))(v193);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v193);
      }
    }
    std::mutex::unlock((std::mutex *)v225);
  }
  v197 = (__int64)v212.vtable;
  for ( i = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache> >,unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)&v212.vtable[41];
        ;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Solver::LDLPGSSolverMT::SolverBodyCache>>,unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::emplace_impl<std::pair<unsigned long const,RBX::Solver::LDLPGSSolverMT::SolverBodyCache>>(
          i,
          &_batch.first,
          &_batch) )
  {
    v241 = 0;
    v240 = 0;
    v239 = 0;
    v238 = 0;
    v237 = 0;
    v236 = 0;
    std::mutex::lock((std::mutex *)v229);
    if ( !(_QWORD)v230 )
      break;
    v241 = *(_OWORD *)(*(_QWORD *)&v229[40] + 112 * (v230 - 1) + 80);
    v240 = *(_OWORD *)(*(_QWORD *)&v229[40] + 112 * (v230 - 1) + 64);
    v199 = *(_OWORD *)(*(_QWORD *)&v229[40] + 112 * (v230 - 1));
    v200 = *(_OWORD *)(*(_QWORD *)&v229[40] + 112 * (v230 - 1) + 16);
    v201 = *(_OWORD *)(*(_QWORD *)&v229[40] + 112 * (v230 - 1) + 32);
    v239 = *(_OWORD *)(*(_QWORD *)&v229[40] + 112 * (v230 - 1) + 48);
    v238 = v201;
    v237 = v200;
    v236 = v199;
    v213 = *(_OWORD *)(*(_QWORD *)&v229[40] + 112 * (v230 - 1) + 96);
    *(_QWORD *)&v230 = v230 - 1;
    std::mutex::unlock((std::mutex *)v229);
    _batch.first = v213;
    *(_OWORD *)&_batch.second.integratedLinearVelocity.z = v241;
    *(_OWORD *)&_batch.second.angularVelocity.y = v240;
    *(_OWORD *)&_batch.second.linearVelocity.x = v239;
    *(_OWORD *)&_batch.second.virDVelStageLin.z = v238;
    *(_OWORD *)&_batch.second.virDPosStageAng.y = v237;
    *(_OWORD *)&_batch.second.virDPosStageLin.x = v236;
    *(_OWORD *)&_batch.second.uid = v213;
  }
  std::mutex::unlock((std::mutex *)v229);
  *(_QWORD *)&v230 = 0;
  if ( *((_QWORD *)&v230 + 1) )
  {
    RBX::Memory::deallocateAligned(*(void **)&v229[40]);
    *((_QWORD *)&v230 + 1) = 0;
    *(_QWORD *)&v229[40] = 0;
  }
  std::mutex::~mutex((std::mutex *)v229);
  *(_QWORD *)&v226 = 0;
  if ( *((_QWORD *)&v226 + 1) )
  {
    RBX::Memory::deallocateAligned(*(void **)&v225[40]);
    *((_QWORD *)&v226 + 1) = 0;
    *(_QWORD *)&v225[40] = 0;
  }
  std::mutex::~mutex((std::mutex *)v225);
  if ( !v224.data.mNoInit )
  {
    mSize = v224.data.mSize;
    if ( v224.data.mSize )
    {
      p_cntrl = &v224.data.mData->__cntrl_;
      do
      {
        v204 = (volatile signed __int64 *)*p_cntrl;
        if ( *p_cntrl && !_InterlockedExchangeAdd64(v204 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v204 + 16))(v204);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v204);
        }
        p_cntrl += 2;
        --mSize;
      }
      while ( mSize );
    }
  }
  v224.data.mSize = 0;
  if ( v224.data.mCapacity )
  {
    RBX::Memory::deallocateAligned(v224.data.mData);
    v224.data.mCapacity = 0;
    v224.data.mData = 0;
  }
  std::mutex::~mutex(&v224.mx);
  *(_QWORD *)(v197 + 1280) = 0;
  *(_QWORD *)(v197 + 1248) = 0;
  *(_QWORD *)(v197 + 1216) = 0;
  *(_QWORD *)(v197 + 1184) = 0;
  *(_QWORD *)(v197 + 1152) = 0;
  if ( stru_2A36CC0.value )
  {
    v205 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
    *(double *)&_batch.first = v205;
    v206 = *(double *)(v197 + 2296);
    v207 = *(double *)(v197 + 2304);
    v208 = *(double *)(v197 + 2288) * v206 + v205;
    v209 = v206 + 1.0;
    *(double *)(v197 + 2296) = v209;
    *(double *)(v197 + 2288) = v208 / v209;
    p_batch = (std::pair<const unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *)(v197 + 2312);
    if ( v205 > *(double *)(v197 + 2312) )
      p_batch = &_batch;
    v211 = (std::pair<const unsigned long,RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *)(v197 + 2304);
    if ( v207 > v205 )
      v211 = &_batch;
    *(_QWORD *)(v197 + 2312) = p_batch->first;
    *(_QWORD *)(v197 + 2304) = v211->first;
    RBX::Solver::LDLPGSSolverMT::reportStats((RBX::Solver::LDLPGSSolverMT *)v197);
  }
  *(_QWORD *)(v197 + 864) = 0;
  *(_QWORD *)(v197 + 832) = 0;
  RBX::Profiler::leaveRegion(v214, (uint64_t)v212.functor.bound_memfunc_ptr.obj_ptr);
}


// Address: 0x1699820 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14solvePositionsERKNSt3__16vectorIPNS_18CollisionConnectorENS2_9allocatorIS5_EEEERKN5boost9unordered13unordered_setIPNS0_15SolverRigidBodyENSB_4hashISF_EENS2_8equal_toISF_EENS6_ISF_EEEERKNS2_3mapImPNS0_10ConstraintENS2_4lessImEENS6_INS2_4pairIKmSQ_EEEEEEf
void __fastcall RBX::Solver::LDLPGSSolverMT::solvePositions(
        RBX::Solver::LDLPGSSolverMT *this,
        const std::vector<RBX::CollisionConnector *> *_collisions,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *selectedSimBodies,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *selectedConstraints,
        float _gravity)
{
  RBX::SolverConfig _solverConfig; // [rsp+18h] [rbp-170h] BYREF

  RBX::SolverConfig::SolverConfig(&_solverConfig);
  RBX::SolverConfig::configure(&_solverConfig, RBX::SolverConfig::Type::Type_PositionalCorrection);
  RBX::Solver::LDLPGSSolverMT::solveInternal(
    this,
    _collisions,
    selectedSimBodies,
    selectedConstraints,
    (__m128i)0LL,
    _gravity,
    0,
    0,
    &_solverConfig);
}


// Address: 0x16998a0 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT17gatherConstraintsERKNSt3__13mapImPNS0_10ConstraintENS2_4lessImEENS2_9allocatorINS2_4pairIKmS5_EEEEEERNS_12ArrayDynamicIS5_EEbRKNS_9ArrayBaseIPNS1_15ContactManifoldEEE
void __fastcall RBX::Solver::LDLPGSSolverMT::gatherConstraints(
        const RBX::Solver::LDLPGSSolverMT *this,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *constraintsSet,
        RBX::ArrayDynamic<RBX::Solver::Constraint *> *constraints,
        bool _throttled,
        const RBX::ArrayBase<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *_activeManifolds)
{
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer begin_node; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r11
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rsi
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  std::__tree_node_base<void *>::__parent_pointer parent; // r8
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v25; // rsi
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v28; // zf
  size_t v29; // rax
  __int64 v30; // rcx
  size_t v31; // rsi
  _QWORD *p_left; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v35; // rdi
  std::__tree_node_base<void *>::__parent_pointer v36; // rax
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v37; // rsi
  size_t v38; // rax
  size_t v39; // rcx
  size_t v40; // rax
  __int64 v41; // rcx
  size_t v42; // rsi
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rbx
  size_t v46; // rax
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v47; // rbx
  RBX::Solver::LDLPGSSolverMT::ContactManifold **mData; // rbp
  size_t v49; // r15
  RBX::Solver::ConstraintCollision **v50; // r13
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rdx
  __int64 v54; // r10
  __int64 v55; // rdi
  __int64 v56; // rax
  unsigned __int64 v57; // rcx
  __int64 v58; // rdx
  __int128 v59; // xmm0
  __int128 v60; // xmm0
  __int64 v61; // rdx
  unsigned __int64 v62; // r9
  unsigned __int64 v63; // rdx
  __int128 v64; // xmm0
  unsigned __int64 v65; // r9
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rdx
  __int64 v68; // r10
  __int64 v69; // rdi
  __int64 v70; // rax
  unsigned __int64 v71; // rcx
  __int64 v72; // rdx
  __int128 v73; // xmm0
  __int128 v74; // xmm0
  __int64 v75; // rdx
  unsigned __int64 v76; // r9
  unsigned __int64 v77; // rdx
  __int128 v78; // xmm0
  size_t v79; // rcx
  size_t v80; // r12
  unsigned __int64 v81; // r14
  __int64 v82; // rcx
  size_t v83; // rsi
  RBX::Solver::Constraint **v84; // rdx
  signed __int64 v85; // rax
  __int64 v86; // r11
  __int64 v87; // rcx
  RBX::Solver::Constraint **v88; // rbx
  size_t v89; // rdx
  unsigned __int64 v90; // r8
  unsigned __int64 v91; // r9
  __int64 v92; // rsi
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rsi
  unsigned __int64 v96; // r9
  __int64 v97; // rsi
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rsi
  unsigned __int64 v101; // rax
  unsigned __int64 v102; // rcx
  __int64 v103; // rdx
  unsigned __int64 v104; // rcx
  unsigned __int64 v105; // r15
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rsi
  __int64 v111; // rdi
  __int128 v112; // xmm1
  __int128 v113; // xmm1
  __int128 v114; // xmm1
  __int128 v115; // xmm1
  __int64 v116; // rsi
  RBX::Solver::ConstraintCollision **v117; // rdx
  __int64 v118; // rcx
  unsigned __int64 v119; // rdi
  __int128 v120; // xmm1
  size_t v121; // r14
  RBX::Solver::Constraint **v122; // [rsp+0h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-40h]
  RBX::Solver::LDLPGSSolverMT::ContactManifold **v126; // [rsp+20h] [rbp-38h]

  if ( !(_BYTE)byte_2A36CF8 && __cxa_guard_acquire(&byte_2A36CF8) )
  {
    qword_2A36CF0 = RBX::Profiler::getToken("Physics", "gatherConstraints", -1);
    __cxa_guard_release(&byte_2A36CF8);
  }
  token = qword_2A36CF0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36CF0);
  begin_node = constraintsSet->__tree_.__begin_node_;
  p_pair1 = &constraintsSet->__tree_.__pair1_;
  if ( _throttled )
  {
    if ( begin_node != (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)p_pair1 )
    {
      do
      {
        left = begin_node[5].__left_;
        v11 = left->__right_[1].__parent_[8].__left_;
        v12 = *((_QWORD *)this + 55);
        v13 = *((_QWORD *)this + 54) - 1LL;
        if ( v12 )
        {
          v14 = (265
               * ((~((unsigned __int64)v11 + ((unsigned __int64)v11 >> 3))
                 + (((_QWORD)v11 + ((unsigned __int64)v11 >> 3)) << 21))
                ^ ((~((unsigned __int64)v11 + ((unsigned __int64)v11 >> 3))
                  + (((_QWORD)v11 + ((unsigned __int64)v11 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)v11 + ((unsigned __int64)v11 >> 3))
                  + (((_QWORD)v11 + ((unsigned __int64)v11 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v11 + ((unsigned __int64)v11 >> 3))
                   + (((_QWORD)v11 + ((unsigned __int64)v11 >> 3)) << 21)) >> 24))) >> 14);
          v15 = 2147483649u * ((21 * v14) ^ ((21 * v14) >> 28));
          v16 = *(_QWORD **)(*((_QWORD *)this + 58) + 8 * (v13 & v15));
          if ( v16 )
          {
            while ( 1 )
            {
              v16 = (_QWORD *)*v16;
              if ( !v16 )
                break;
              v17 = v16[1];
              if ( v17 == v15 )
              {
                if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v16[2] == v11 )
                {
                  parent = left->__parent_;
LABEL_21:
                  if ( (!parent || v11 != parent[6].__left_[2].__left_)
                    && (*(_WORD *)((_BYTE *)&left[1].__left_ + 3) & 0x100) == 0 )
                  {
                    if ( (*(_WORD *)((_BYTE *)&left[1].__left_ + 3) & 0x200) != 0 )
                      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer))left->__left_[1].__left_)(left);
                    v25 = constraints;
                    mSize = constraints->mSize;
                    mCapacity = constraints->mCapacity;
                    if ( mCapacity == mSize )
                    {
                      v28 = mCapacity == 0;
                      v29 = mCapacity + 1;
                      v30 = 2 * mCapacity;
                      if ( v28 )
                        v30 = 2;
                      do
                      {
                        v31 = v30;
                        v30 *= 2;
                      }
                      while ( v31 < v29 );
                      RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(constraints, v31);
                      v25 = constraints;
                      mSize = constraints->mSize;
                    }
                    v25->mData[mSize] = (RBX::Solver::Constraint *)begin_node[5].__left_;
                    v25->mSize = mSize + 1;
                  }
                  goto LABEL_32;
                }
              }
              else if ( (v13 & v17) != (v13 & v15) )
              {
                break;
              }
            }
          }
        }
        parent = left->__parent_;
        if ( parent )
        {
          if ( v12 )
          {
            v18 = parent[6].__left_[2].__left_;
            v19 = (265
                 * ((~((unsigned __int64)v18 + ((unsigned __int64)v18 >> 3))
                   + (((_QWORD)v18 + ((unsigned __int64)v18 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v18 + ((unsigned __int64)v18 >> 3))
                    + (((_QWORD)v18 + ((unsigned __int64)v18 >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~((unsigned __int64)v18 + ((unsigned __int64)v18 >> 3))
                    + (((_QWORD)v18 + ((unsigned __int64)v18 >> 3)) << 21))
                   ^ ((~((unsigned __int64)v18 + ((unsigned __int64)v18 >> 3))
                     + (((_QWORD)v18 + ((unsigned __int64)v18 >> 3)) << 21)) >> 24))) >> 14);
            v20 = 2147483649u * ((21 * v19) ^ ((21 * v19) >> 28));
            v21 = *(_QWORD **)(*((_QWORD *)this + 58) + 8 * (v13 & v20));
            if ( v21 )
            {
              v22 = (_QWORD *)*v21;
              if ( *v21 )
              {
                do
                {
                  v23 = v22[1];
                  if ( v23 == v20 )
                  {
                    if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v22[2] == v18 )
                      goto LABEL_21;
                  }
                  else if ( (v13 & v23) != (v13 & v20) )
                  {
                    break;
                  }
                  v22 = (_QWORD *)*v22;
                }
                while ( v22 );
              }
            }
          }
        }
LABEL_32:
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v33 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v33 = &begin_node[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)*v33 != begin_node )
          {
            v34 = (__int64)&begin_node[2];
            do
            {
              v33 = *(_QWORD **)(*(_QWORD *)v34 + 16LL);
              v28 = *v33 == *(_QWORD *)v34;
              v34 = *(_QWORD *)v34 + 16LL;
            }
            while ( !v28 );
          }
        }
        begin_node = (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)v33;
      }
      while ( v33 != (_QWORD *)p_pair1 );
    }
  }
  else if ( begin_node != (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)p_pair1 )
  {
    do
    {
      v35 = begin_node[5].__left_;
      v36 = v35->__parent_;
      if ( (!v36 || v35->__right_[1].__parent_[8].__left_ != v36[6].__left_[2].__left_)
        && (*(_WORD *)((_BYTE *)&v35[1].__left_ + 3) & 0x100) == 0 )
      {
        if ( (*(_WORD *)((_BYTE *)&v35[1].__left_ + 3) & 0x200) != 0 )
          ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer))v35->__left_[1].__left_)(v35);
        v37 = constraints;
        v38 = constraints->mSize;
        v39 = constraints->mCapacity;
        if ( v39 == v38 )
        {
          v28 = v39 == 0;
          v40 = v39 + 1;
          v41 = 2 * v39;
          if ( v28 )
            v41 = 2;
          do
          {
            v42 = v41;
            v41 *= 2;
          }
          while ( v42 < v40 );
          RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(constraints, v42);
          v37 = constraints;
          v38 = constraints->mSize;
        }
        v37->mData[v38] = (RBX::Solver::Constraint *)begin_node[5].__left_;
        v37->mSize = v38 + 1;
      }
      v43 = &begin_node[1].__left_->__left_;
      if ( v43 )
      {
        do
        {
          v44 = v43;
          v43 = (_QWORD *)*v43;
        }
        while ( v43 );
      }
      else
      {
        v44 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)*v44 != begin_node )
        {
          v45 = (__int64)&begin_node[2];
          do
          {
            v44 = *(_QWORD **)(*(_QWORD *)v45 + 16LL);
            v28 = *v44 == *(_QWORD *)v45;
            v45 = *(_QWORD *)v45 + 16LL;
          }
          while ( !v28 );
        }
      }
      begin_node = (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)v44;
    }
    while ( v44 != (_QWORD *)p_pair1 );
  }
  v46 = _activeManifolds->mSize;
  v47 = constraints;
  if ( v46 )
  {
    mData = _activeManifolds->mData;
    v126 = &_activeManifolds->mData[v46];
    v49 = constraints->mSize;
    while ( 1 )
    {
      v79 = v47->mCapacity;
      v50 = (*mData)->collisions.mData;
      v80 = (*mData)->collisions.mSize;
      v81 = (__int64)(8 * v80) >> 3;
      if ( v79 >= v49 + v81 )
      {
        v84 = v47->mData;
        v86 = (__int64)&v47->mData[v49];
        v85 = v49;
      }
      else
      {
        v28 = v79 == 0;
        v82 = 2 * v79;
        if ( v28 )
          v82 = 2;
        do
        {
          v83 = v82;
          v82 *= 2;
        }
        while ( v83 < v49 + v81 );
        RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(v47, v83);
        v84 = v47->mData;
        v85 = v47->mSize;
        v86 = (__int64)&v47->mData[v85];
      }
      v87 = (__int64)(8 * v49) >> 3;
      v122 = v84;
      v88 = &v84[v87];
      if ( v87 < v85 )
        break;
LABEL_125:
      if ( !v80 )
        goto LABEL_146;
      if ( v81 < 4 || v88 < &v50[v80] && v50 < &v122[v49] + v80 )
      {
        v101 = 0;
        goto LABEL_130;
      }
      v101 = v81 & 0xFFFFFFFFFFFFFFFCLL;
      v108 = ((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v81 & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
      {
        v109 = 0;
        if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_145;
LABEL_143:
        v116 = (__int64)(&v122[v49 + 2] + v109);
        v117 = &v50[v109 + 2];
        v118 = 32 * v108;
        v119 = 0;
        do
        {
          v120 = *(_OWORD *)&v117[v119 / 8];
          *(_OWORD *)(v116 + v119 - 16) = *(_OWORD *)&v117[v119 / 8 - 2];
          *(_OWORD *)(v116 + v119) = v120;
          v119 += 32LL;
        }
        while ( v118 != v119 );
        goto LABEL_145;
      }
      v110 = (__int64)&v122[v49 + 14];
      v111 = v108 - ((((v81 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v109 = 0;
      do
      {
        v112 = *(_OWORD *)&v50[v109 + 2];
        *(_OWORD *)(&v122[v49] + v109) = *(_OWORD *)&v50[v109];
        *(_OWORD *)(v110 + 8 * v109 - 96) = v112;
        v113 = *(_OWORD *)&v50[v109 + 6];
        *(_OWORD *)(v110 + 8 * v109 - 80) = *(_OWORD *)&v50[v109 + 4];
        *(_OWORD *)(v110 + 8 * v109 - 64) = v113;
        v114 = *(_OWORD *)&v50[v109 + 10];
        *(_OWORD *)(v110 + 8 * v109 - 48) = *(_OWORD *)&v50[v109 + 8];
        *(_OWORD *)(v110 + 8 * v109 - 32) = v114;
        v115 = *(_OWORD *)&v50[v109 + 14];
        *(_OWORD *)(v110 + 8 * v109 - 16) = *(_OWORD *)&v50[v109 + 12];
        *(_OWORD *)(v110 + 8 * v109) = v115;
        v109 += 16;
        v111 += 4;
      }
      while ( v111 );
      if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
        goto LABEL_143;
LABEL_145:
      if ( v81 != v101 )
      {
        v50 += v101;
LABEL_130:
        v102 = v81 + ~v101;
        if ( (((_BYTE)v81 - (_BYTE)v101) & 7) != 0 )
        {
          v103 = -(__int64)(((_BYTE)v81 - (_BYTE)v101) & 7);
          do
          {
            v88[v101++] = *v50++;
            ++v103;
          }
          while ( v103 );
        }
        if ( v102 >= 7 )
        {
          v104 = v81 - v101;
          v105 = v101 + v49;
          v106 = (__int64)&v122[v105 + 7];
          v107 = 0;
          do
          {
            *(&v122[v105] + v107) = v50[v107];
            *(_QWORD *)(v106 + 8 * v107 - 48) = v50[v107 + 1];
            *(_QWORD *)(v106 + 8 * v107 - 40) = v50[v107 + 2];
            *(_QWORD *)(v106 + 8 * v107 - 32) = v50[v107 + 3];
            *(_QWORD *)(v106 + 8 * v107 - 24) = v50[v107 + 4];
            *(_QWORD *)(v106 + 8 * v107 - 16) = v50[v107 + 5];
            *(_QWORD *)(v106 + 8 * v107 - 8) = v50[v107 + 6];
            *(_QWORD *)(v106 + 8 * v107) = v50[v107 + 7];
            v107 += 8;
          }
          while ( v104 != v107 );
        }
      }
LABEL_146:
      v47 = constraints;
      v121 = constraints->mSize + v81;
      constraints->mSize = v121;
      ++mData;
      v49 = v121;
      if ( mData == v126 )
        goto LABEL_147;
    }
    v89 = v86 - (_QWORD)v88;
    v90 = (v86 - (__int64)v88) >> 3;
    if ( constraints->mNoInit )
    {
      if ( v90 > 0xF )
        goto LABEL_124;
      if ( !v89 )
        goto LABEL_125;
      if ( v90 >= 4 )
      {
        v51 = v86 + 8 * v81 - 8;
        v52 = 8 * (v90 - 1);
        if ( v52 <= v51 && is_mul_ok(8u, v90 - 1) )
        {
          v53 = v90 + v49;
          if ( v52 <= (unsigned __int64)(&v122[v49 - 1] + v90) )
          {
            v54 = 0;
            if ( !is_mul_ok(8u, v90 - 1) )
              goto LABEL_104;
            if ( v86 + 8 * (v80 - v90) >= (unsigned __int64)&v122[v53] || (unsigned __int64)v88 >= v86 + 8 * v80 )
            {
              v54 = ((v86 - (__int64)v88) >> 3) & 0xC;
              if ( (v90 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
              {
                v61 = 0;
                if ( (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_72;
              }
              else
              {
                v55 = (__int64)&v122[v53 - 2];
                v56 = v86 + 8 * v80 - 16;
                v57 = (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                    - ((((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                     + 1);
                v58 = 0;
                do
                {
                  v59 = *(_OWORD *)(v55 + 8 * v58 - 16);
                  *(_OWORD *)(v56 + 8 * v58) = *(_OWORD *)(v55 + 8 * v58);
                  *(_OWORD *)(v56 + 8 * v58 - 16) = v59;
                  v60 = *(_OWORD *)(v55 + 8 * v58 - 48);
                  *(_OWORD *)(v56 + 8 * v58 - 32) = *(_OWORD *)(v55 + 8 * v58 - 32);
                  *(_OWORD *)(v56 + 8 * v58 - 48) = v60;
                  v58 -= 8;
                  v57 += 2LL;
                }
                while ( v57 );
                v61 = -v58;
                if ( (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_72:
                  v62 = v51 - 8 * v61;
                  v63 = v90 + ~v61;
                  v64 = *(_OWORD *)&v88[v63 - 3];
                  *(_OWORD *)(v62 - 8) = *(_OWORD *)&v88[v63 - 1];
                  *(_OWORD *)(v62 - 24) = v64;
                }
              }
              if ( v90 == v54 )
                goto LABEL_125;
LABEL_104:
              v91 = v90 + ~v54;
              if ( (v90 & 3) != 0 )
              {
                v92 = 0;
                do
                {
                  *(_QWORD *)(v86 + 8 * (v80 - v54) - 8 + 8 * v92) = *(&v122[v90 + v49 - v54 - 1] + v92);
                  --v92;
                }
                while ( -(((v86 - (__int64)v88) >> 3) & 3) != v92 );
                v54 -= v92;
              }
              if ( v91 >= 3 )
              {
                v93 = (__int64)&v122[v49 + v90 - v54 - 1];
                v94 = v86 + 8 * (v80 - v54) - 8;
                v95 = 0;
                do
                {
                  *(_QWORD *)(v94 + 8 * v95) = *(_QWORD *)(v93 + 8 * v95);
                  *(_QWORD *)(v94 + 8 * v95 - 8) = *(_QWORD *)(v93 + 8 * v95 - 8);
                  *(_QWORD *)(v94 + 8 * v95 - 16) = *(_QWORD *)(v93 + 8 * v95 - 16);
                  *(_QWORD *)(v94 + 8 * v95 - 24) = *(_QWORD *)(v93 + 8 * v95 - 24);
                  v95 -= 4;
                }
                while ( v54 - v90 != v95 );
              }
              goto LABEL_125;
            }
          }
        }
      }
      v54 = 0;
      goto LABEL_104;
    }
    if ( v90 > 0xF )
    {
LABEL_124:
      memmove(&v88[v81], v88, v89);
      goto LABEL_125;
    }
    if ( !v89 )
      goto LABEL_125;
    if ( v90 >= 4 )
    {
      v65 = v86 + 8 * v81 - 8;
      v66 = 8 * (v90 - 1);
      if ( v66 <= v65 && is_mul_ok(8u, v90 - 1) )
      {
        v67 = v90 + v49;
        if ( v66 <= (unsigned __int64)(&v122[v49 - 1] + v90) )
        {
          v68 = 0;
          if ( !is_mul_ok(8u, v90 - 1) )
          {
LABEL_116:
            v96 = v90 + ~v68;
            if ( (v90 & 3) != 0 )
            {
              v97 = 0;
              do
              {
                *(_QWORD *)(v86 + 8 * (v80 - v68) - 8 + 8 * v97) = *(&v122[v90 + v49 - v68 - 1] + v97);
                --v97;
              }
              while ( -(((v86 - (__int64)v88) >> 3) & 3) != v97 );
              v68 -= v97;
            }
            if ( v96 >= 3 )
            {
              v98 = (__int64)&v122[v49 + v90 - v68 - 1];
              v99 = v86 + 8 * (v80 - v68) - 8;
              v100 = 0;
              do
              {
                *(_QWORD *)(v99 + 8 * v100) = *(_QWORD *)(v98 + 8 * v100);
                *(_QWORD *)(v99 + 8 * v100 - 8) = *(_QWORD *)(v98 + 8 * v100 - 8);
                *(_QWORD *)(v99 + 8 * v100 - 16) = *(_QWORD *)(v98 + 8 * v100 - 16);
                *(_QWORD *)(v99 + 8 * v100 - 24) = *(_QWORD *)(v98 + 8 * v100 - 24);
                v100 -= 4;
              }
              while ( v68 - v90 != v100 );
            }
            goto LABEL_125;
          }
          if ( v86 + 8 * (v80 - v90) >= (unsigned __int64)&v122[v67] || (unsigned __int64)v88 >= v86 + 8 * v80 )
          {
            v68 = ((v86 - (__int64)v88) >> 3) & 0xC;
            if ( (v90 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v75 = 0;
              if ( (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_85:
                v76 = v65 - 8 * v75;
                v77 = v90 + ~v75;
                v78 = *(_OWORD *)&v88[v77 - 3];
                *(_OWORD *)(v76 - 8) = *(_OWORD *)&v88[v77 - 1];
                *(_OWORD *)(v76 - 24) = v78;
              }
            }
            else
            {
              v69 = (__int64)&v122[v67 - 2];
              v70 = v86 + 8 * v80 - 16;
              v71 = (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v72 = 0;
              do
              {
                v73 = *(_OWORD *)(v69 + 8 * v72 - 16);
                *(_OWORD *)(v70 + 8 * v72) = *(_OWORD *)(v69 + 8 * v72);
                *(_OWORD *)(v70 + 8 * v72 - 16) = v73;
                v74 = *(_OWORD *)(v69 + 8 * v72 - 48);
                *(_OWORD *)(v70 + 8 * v72 - 32) = *(_OWORD *)(v69 + 8 * v72 - 32);
                *(_OWORD *)(v70 + 8 * v72 - 48) = v74;
                v72 -= 8;
                v71 += 2LL;
              }
              while ( v71 );
              v75 = -v72;
              if ( (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_85;
            }
            if ( v90 == v68 )
              goto LABEL_125;
            goto LABEL_116;
          }
        }
      }
    }
    v68 = 0;
    goto LABEL_116;
  }
LABEL_147:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x169a4a0 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT12gatherForcesERNS_12ArrayDynamicIPNS0_5ForceEEEb
void __fastcall RBX::Solver::LDLPGSSolverMT::gatherForces(
        const RBX::Solver::LDLPGSSolverMT *this,
        RBX::ArrayDynamic<RBX::Solver::Force *> *_forces,
        bool _throttled)
{
  char *v6; // r15
  char *v7; // r14
  RBX::Solver::Force *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  RBX::Solver::SolverRigidBody *rigidBody; // rsi
  unsigned __int64 v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rax
  RBX::Body *bodyB; // rsi
  RBX::Solver::SolverRigidBody *v17; // rdx
  unsigned __int64 v18; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rbp
  __int64 v21; // rax
  size_t mSize; // rcx
  size_t mCapacity; // rdx
  __int64 v24; // rcx
  size_t v25; // rsi
  char *v26; // rcx
  char *v27; // rax
  __int64 v28; // r15
  bool v29; // zf
  size_t v30; // rcx
  __int64 v31; // rax
  size_t v32; // rcx
  size_t v33; // rsi
  char *v34; // rdx
  char *v35; // rax
  __int64 v36; // r15
  uint64_t enterTimestamp; // [rsp+8h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-38h]

  if ( !(_BYTE)byte_2A36D08 && __cxa_guard_acquire(&byte_2A36D08) )
  {
    qword_2A36D00 = RBX::Profiler::getToken("Physics", "gatherForces", -1);
    __cxa_guard_release(&byte_2A36D08);
  }
  token = qword_2A36D00;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36D00);
  v6 = (char *)*((_QWORD *)this + 38);
  v7 = (char *)this + 312;
  if ( _throttled )
  {
    if ( v6 != v7 )
    {
      do
      {
        v8 = (RBX::Solver::Force *)*((_QWORD *)v6 + 5);
        v9 = *((_QWORD *)this + 55);
        v10 = *((_QWORD *)this + 54) - 1LL;
        if ( v9 )
        {
          rigidBody = v8->bodyA->root->rigidBody;
          v12 = 2147483649u
              * ((21
                * ((265
                  * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                    + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
                   ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                     + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24)))
                 ^ ((265
                   * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                     + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
                    ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                      + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265
                   * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                     + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
                    ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                      + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24)))
                  ^ ((265
                    * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                      + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
                     ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
                       + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24))) >> 14))) >> 28));
          v13 = *(_QWORD **)(*((_QWORD *)this + 58) + 8 * (v10 & v12));
          if ( v13 )
          {
            v14 = (_QWORD *)*v13;
            if ( *v13 )
            {
              do
              {
                v15 = v14[1];
                if ( v15 == v12 )
                {
                  if ( (RBX::Solver::SolverRigidBody *)v14[2] == rigidBody )
                  {
LABEL_24:
                    mSize = _forces->mSize;
                    mCapacity = _forces->mCapacity;
                    if ( mCapacity == mSize )
                    {
                      v24 = 2 * mCapacity;
                      if ( !mCapacity )
                        v24 = 2;
                      do
                      {
                        v25 = v24;
                        v24 *= 2;
                      }
                      while ( v25 < mCapacity + 1 );
                      RBX::ArrayDynamic<RBX::Solver::Force *>::reserve(_forces, v25);
                      mSize = _forces->mSize;
                      v8 = (RBX::Solver::Force *)*((_QWORD *)v6 + 5);
                    }
                    _forces->mData[mSize] = v8;
                    _forces->mSize = mSize + 1;
                    goto LABEL_30;
                  }
                }
                else if ( (v10 & v15) != (v10 & v12) )
                {
                  break;
                }
                v14 = (_QWORD *)*v14;
              }
              while ( v14 );
            }
          }
        }
        bodyB = v8->bodyB;
        if ( bodyB )
        {
          if ( v9 )
          {
            v17 = bodyB->root->rigidBody;
            v18 = 2147483649u
                * ((21
                  * ((265
                    * ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                      + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21))
                     ^ ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                       + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21)) >> 24)))
                   ^ ((265
                     * ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                       + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21))
                      ^ ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                        + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265
                     * ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                       + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21))
                      ^ ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                        + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21)) >> 24)))
                    ^ ((265
                      * ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                        + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21))
                       ^ ((~((unsigned __int64)v17 + ((unsigned __int64)v17 >> 3))
                         + (((_QWORD)v17 + ((unsigned __int64)v17 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
            v19 = *(_QWORD **)(*((_QWORD *)this + 58) + 8 * (v10 & v18));
            if ( v19 )
            {
              v20 = (_QWORD *)*v19;
              if ( *v19 )
              {
                do
                {
                  v21 = v20[1];
                  if ( v21 == v18 )
                  {
                    if ( (RBX::Solver::SolverRigidBody *)v20[2] == v17 )
                      goto LABEL_24;
                  }
                  else if ( (v10 & v21) != (v10 & v18) )
                  {
                    break;
                  }
                  v20 = (_QWORD *)*v20;
                }
                while ( v20 );
              }
            }
          }
        }
LABEL_30:
        v26 = (char *)*((_QWORD *)v6 + 1);
        if ( v26 )
        {
          do
          {
            v27 = v26;
            v26 = *(char **)v26;
          }
          while ( v26 );
        }
        else
        {
          v27 = (char *)*((_QWORD *)v6 + 2);
          if ( *(char **)v27 != v6 )
          {
            v28 = (__int64)(v6 + 16);
            do
            {
              v27 = *(char **)(*(_QWORD *)v28 + 16LL);
              v29 = *(_QWORD *)v27 == *(_QWORD *)v28;
              v28 = *(_QWORD *)v28 + 16LL;
            }
            while ( !v29 );
          }
        }
        v6 = v27;
      }
      while ( v27 != v7 );
    }
  }
  else if ( v6 != v7 )
  {
    v30 = _forces->mSize;
    do
    {
      if ( _forces->mCapacity == v30 )
      {
        v31 = 2 * v30;
        v29 = v30 == 0;
        v32 = v30 + 1;
        if ( v29 )
          v31 = 2;
        do
        {
          v33 = v31;
          v31 *= 2;
        }
        while ( v33 < v32 );
        RBX::ArrayDynamic<RBX::Solver::Force *>::reserve(_forces, v33);
        v30 = _forces->mSize;
      }
      _forces->mData[v30++] = (RBX::Solver::Force *)*((_QWORD *)v6 + 5);
      _forces->mSize = v30;
      v34 = (char *)*((_QWORD *)v6 + 1);
      if ( v34 )
      {
        do
        {
          v35 = v34;
          v34 = *(char **)v34;
        }
        while ( v34 );
      }
      else
      {
        v35 = (char *)*((_QWORD *)v6 + 2);
        if ( *(char **)v35 != v6 )
        {
          v36 = (__int64)(v6 + 16);
          do
          {
            v35 = *(char **)(*(_QWORD *)v36 + 16LL);
            v29 = *(_QWORD *)v35 == *(_QWORD *)v36;
            v36 = *(_QWORD *)v36 + 16LL;
          }
          while ( !v29 );
        }
      }
      v6 = v35;
    }
    while ( v35 != v7 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x169a990 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTask5resetEv
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::reset(RBX::Solver::LDLPGSSolverMT::SolveBatchTask *this)
{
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


// Address: 0x169a9e0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTask10initializeERNS0_15ThreadSafeStackIPNS0_12LDLComponentEEERNS3_INSt3__110shared_ptrIS4_EEEERNS3_INS1_15SolverBodyCacheEEEbfRKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::initialize(
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask *this,
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLComponent *> *_newComponents_deprecated,
        RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *_newComponents,
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *_newBodyCaches,
        bool _forceSingleThreaded,
        float _dt,
        const RBX::SolverConfig *_solverConfig)
{
  this->newComponents = _newComponents;
  this->newComponents_deprectated = _newComponents_deprecated;
  this->newBodyCaches = _newBodyCaches;
  this->forceSingleThreaded = _forceSingleThreaded;
  this->solverConfig = _solverConfig;
  this->dt = _dt;
}


// Address: 0x169aa10 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTask12LDLBatchTask10initializeEmmPNS1_15LDLBatchContextEPKNS0_25SolverBodyMassAndInertia2Em
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask::initialize(
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *this,
        size_t _firstComponent,
        size_t _componentCount,
        RBX::Solver::LDLPGSSolverMT::LDLBatchContext *_ldlContext,
        const RBX::Solver::SolverBodyMassAndInertia2 *_massAndInertia,
        size_t _simBodyCount)
{
  this->firstComponent = _firstComponent;
  this->componentCount = _componentCount;
  this->ldlContext = _ldlContext;
  this->startLDLBatchSignal.__a_ = 0;
  this->massAndInertia = _massAndInertia;
  this->simBodyCount = _simBodyCount;
}


// Address: 0x169aa30 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTaskD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::~SolveBatchTask(
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask *this)
{
  size_t mSize; // r15
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask **mData; // r12
  __int64 v3; // r15
  unsigned __int64 v4; // rbx
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *v5; // r13
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  mSize = this->ldlTaskPool.mSize;
  if ( mSize )
  {
    mData = this->ldlTaskPool.mData;
    v3 = 8 * mSize;
    v4 = 0;
    do
    {
      v5 = mData[v4 / 8];
      if ( v5 )
      {
        vtable = v5->finalizeCallback.vtable;
        if ( vtable )
        {
          if ( ((unsigned __int8)vtable & 1) == 0 )
          {
            v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v7 )
              v7(&v5->finalizeCallback.functor, &v5->finalizeCallback.functor, 2);
          }
        }
        operator delete(v5);
      }
      v4 += 8LL;
    }
    while ( v3 != v4 );
  }
  this->ldlTaskPool.mSize = 0;
  if ( this->ldlTaskPool.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->ldlTaskPool.mData);
    this->ldlTaskPool.mCapacity = 0;
    this->ldlTaskPool.mData = 0;
  }
  this->simBodyPairs.mSize = 0;
  if ( this->simBodyPairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->simBodyPairs.mData);
    this->simBodyPairs.mCapacity = 0;
    this->simBodyPairs.mData = 0;
  }
  this->constraints.mSize = 0;
  if ( this->constraints.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraints.mData);
    this->constraints.mCapacity = 0;
    this->constraints.mData = 0;
  }
  this->anchoredBodies.mSize = 0;
  if ( this->anchoredBodies.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->anchoredBodies.mData);
    this->anchoredBodies.mCapacity = 0;
    this->anchoredBodies.mData = 0;
  }
  this->simBodies.mSize = 0;
  if ( this->simBodies.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->simBodies.mData);
    this->simBodies.mCapacity = 0;
    this->simBodies.mData = 0;
  }
}


// Address: 0x169abc0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT20addContactConnectorsERNS_12ArrayDynamicIPNS1_15ContactManifoldEEERKNSt3__16vectorIPNS_18CollisionConnectorENS7_9allocatorISA_EEEERKN5boost9unordered13unordered_setIPNS0_15SolverRigidBodyENSG_4hashISK_EENS7_8equal_toISK_EENSB_ISK_EEEE
size_t __fastcall RBX::Solver::LDLPGSSolverMT::addContactConnectors(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *_activeManifolds,
        const std::vector<RBX::CollisionConnector *> *_collisions,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *_simBodies)
{
  const std::vector<RBX::CollisionConnector *> *v5; // r15
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbp
  _OWORD *v13; // rdi
  __int64 v14; // rsi
  RBX::Profiler::Token v15; // rbx
  unsigned __int64 v16; // rbx
  size_t v17; // rdi
  void *Aligned; // r14
  RBX::Solver::LDLPGSSolverMT *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int64 v22; // r12
  __int64 *v23; // r15
  __int64 v24; // r11
  __int64 v25; // r10
  size_t size; // rbx
  size_t v27; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v28; // rcx
  unsigned __int64 v29; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v31; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v32; // rcx
  unsigned __int64 v33; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v34; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v35; // rbx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rbx
  bool v38; // r8
  unsigned __int64 v39; // rbp
  RBX::Solver::LDLPGSSolverMT *v40; // rsi
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  unsigned __int64 v43; // r14
  void *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  RBX::Profiler::Token v47; // r12
  uint64_t v48; // rbx
  RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *v49; // r15
  __int64 v50; // rax
  RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *v51; // rsi
  std::iterator_traits<RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *>::difference_type v52; // r14
  unsigned __int64 v53; // r13
  std::iterator_traits<RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *>::value_type *v54; // rbp
  std::iterator_traits<RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *>::value_type *v55; // rax
  RBX::Profiler::Token v56; // r14
  uint64_t v57; // r12
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  RBX::Solver::LDLPGSSolverMT::OrderedConnector *mData; // rdx
  unsigned __int64 v61; // rsi
  __int64 v62; // rdi
  __int64 v63; // rbp
  __int64 v64; // rbx
  RBX::Solver::LDLPGSSolverMT::OrderedConnector *v65; // rbp
  __int64 v66; // rdi
  RBX::Solver::LDLPGSSolverMT *v67; // rsi
  unsigned __int64 v68; // rbx
  void *v69; // rbp
  __int64 v70; // rbp
  __int64 v71; // rbx
  unsigned __int64 v72; // r15
  __int64 v73; // r12
  __int64 v74; // r13
  unsigned __int64 v75; // rax
  RBX::Solver::LDLPGSSolverMT::ContactManifold *updated; // rax
  RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *v77; // rbx
  RBX::Solver::LDLPGSSolverMT::ContactManifold *v78; // r14
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v81; // zf
  size_t v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  size_t v85; // rsi
  __int64 v86; // rdx
  unsigned __int64 v87; // r14
  void *v88; // rcx
  void *v89; // rbp
  __int64 v90; // rax
  size_t v91; // rbp
  RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *v92; // rbx
  RBX::Solver::LDLPGSSolverMT::ContactManifold *v93; // rax
  RBX::Solver::LDLPGSSolverMT::ContactManifold *v94; // r15
  size_t v95; // rax
  size_t v96; // rcx
  size_t v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  size_t v100; // rsi
  unsigned __int64 *v104; // [rsp+8h] [rbp-90h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-88h]
  RBX::Profiler::Token tokena; // [rsp+10h] [rbp-88h]
  RBX::Profiler::Token tokenb; // [rsp+10h] [rbp-88h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-80h]
  const RBX::ArrayBase<RBX::Solver::LDLPGSSolverMT::OrderedConnector> *enterTimestampa; // [rsp+18h] [rbp-80h]
  RBX::Profiler::Token v110; // [rsp+20h] [rbp-78h]
  RBX::Profiler::Token v111; // [rsp+20h] [rbp-78h]
  bool v112; // [rsp+28h] [rbp-70h]
  __int64 v113; // [rsp+28h] [rbp-70h]
  std::__less<RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair,RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair> __comp[16]; // [rsp+30h] [rbp-68h] BYREF
  uint64_t v115; // [rsp+48h] [rbp-50h]
  uint64_t v116; // [rsp+50h] [rbp-48h]
  RBX::Profiler::Token v117; // [rsp+58h] [rbp-40h]
  RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *> *v118; // [rsp+60h] [rbp-38h]

  v5 = _collisions;
  v118 = _activeManifolds;
  if ( !(_BYTE)byte_2A36E38 && __cxa_guard_acquire(&byte_2A36E38) )
  {
    qword_2A36E30 = RBX::Profiler::getToken("Physics", "addContactConnectors", -1);
    __cxa_guard_release(&byte_2A36E38);
    v5 = _collisions;
  }
  v117 = qword_2A36E30;
  v116 = RBX::Profiler::enterRegion(qword_2A36E30);
  if ( !stru_2A11048.value )
  {
    v6 = *((_QWORD *)this + 97);
    if ( (v6 & 3) == 0 )
    {
      v7 = v6 >> 2;
      if ( v6 >> 2 )
      {
        v8 = *((_QWORD *)this + 95);
        if ( v6 >= 0x20 )
        {
          v9 = v7 & 0xFFFFFFFFFFFFFFF8LL;
          v10 = ((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v7 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v12 = v10 - ((((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v11 = 0;
            do
            {
              *(_OWORD *)(v8 + 4 * v11) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v8 + 4 * v11 + 240) = xmmword_3EA0C0;
              v11 += 64;
              v12 += 8;
            }
            while ( v12 );
            if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_19;
          }
          else
          {
            v11 = 0;
            if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_19;
          }
          v13 = (_OWORD *)(v8 + 4 * v11 + 16);
          v14 = -v10;
          do
          {
            *(v13 - 1) = xmmword_3EA0C0;
            *v13 = xmmword_3EA0C0;
            v13 += 2;
            ++v14;
          }
          while ( v14 );
          goto LABEL_19;
        }
        v9 = 0;
        do
        {
          *(_DWORD *)(v8 + 4 * v9++) = 2141192192;
LABEL_19:
          ;
        }
        while ( v7 != v9 );
      }
    }
  }
  if ( !(_BYTE)byte_2A36E48 && __cxa_guard_acquire(&byte_2A36E48) )
  {
    qword_2A36E40 = RBX::Profiler::getToken(
                      "Physics",
                      &dataStoreService.stopWaitOnYieldingRequestsHandle.functor.bound_memfunc_ptr.gap8[2],
                      -1);
    __cxa_guard_release(&byte_2A36E48);
    v5 = _collisions;
  }
  v15 = qword_2A36E40;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36E40);
  token = v15;
  v16 = (__int64)(*((_QWORD *)v5 + 1) - *(_QWORD *)v5) >> 3;
  if ( *((_QWORD *)this + 97) < v16 )
  {
    v17 = 4LL * (*((_QWORD *)v5 + 1) - *(_QWORD *)v5);
    if ( v17 )
    {
      Aligned = RBX::Memory::allocateAligned(v17, *((unsigned int *)this + 197));
      if ( Aligned )
      {
        memcpy(Aligned, *((const void **)this + 95), 32LL * *((_QWORD *)this + 96));
        v19 = this;
        if ( *((_QWORD *)this + 97) )
        {
          RBX::Memory::deallocateAligned(*((void **)this + 95));
          v19 = this;
        }
        *((_QWORD *)v19 + 95) = Aligned;
        *((_QWORD *)v19 + 97) = v16;
      }
    }
  }
  v20 = *(_QWORD *)v5;
  v21 = *((_QWORD *)v5 + 1);
  if ( v21 != *(_QWORD *)v5 )
  {
    v22 = 0;
    do
    {
      v23 = *(__int64 **)(v20 + 8 * v22);
      v24 = *v23;
      v25 = v23[1];
      size = _simBodies->table_.size_;
      v27 = _simBodies->table_.bucket_count_ - 1;
      if ( size )
      {
        v28 = *(boost::unordered::detail::ptr_bucket::link_pointer *)(*(_QWORD *)(v24 + 48) + 64LL);
        v29 = 2147483649u
            * ((21
              * ((265
                * ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                  + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                   + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                   + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                    + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21)) >> 24))) >> 14)))
             ^ ((21
               * ((265
                 * ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                   + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                    + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                    + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21))
                   ^ ((~((unsigned __int64)v28 + ((unsigned __int64)v28 >> 3))
                     + (((_QWORD)v28 + ((unsigned __int64)v28 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
        next = _simBodies->table_.buckets_[v27 & v29].next_;
        if ( next )
        {
          while ( 1 )
          {
            next = next->next_;
            if ( !next )
              break;
            v31 = next[1].next_;
            if ( v31 == (boost::unordered::detail::ptr_bucket::link_pointer)v29 )
            {
              if ( next[2].next_ == v28 )
              {
LABEL_44:
                v36 = *(_QWORD *)(v24 + 40);
                v37 = *(_QWORD *)(v25 + 40);
                v38 = v36 > v37;
                v39 = v36;
                if ( v36 > v37 )
                {
                  v39 = *(_QWORD *)(v25 + 40);
                  v37 = *(_QWORD *)(v24 + 40);
                }
                v40 = this;
                v41 = *((_QWORD *)this + 97);
                if ( v41 == *((_QWORD *)this + 96) )
                {
                  v42 = 2 * v41;
                  if ( !v41 )
                    v42 = 2;
                  do
                  {
                    v43 = v42;
                    v42 *= 2;
                  }
                  while ( v43 < v41 + 1 );
                  if ( v41 < v43 )
                  {
                    if ( 32 * v43 )
                    {
                      v112 = v38;
                      v44 = RBX::Memory::allocateAligned(32 * v43, *((unsigned int *)this + 197));
                      v40 = this;
                      v38 = v112;
                      if ( v44 )
                      {
                        v110 = (RBX::Profiler::Token)v44;
                        memcpy(v44, *((const void **)this + 95), 32LL * *((_QWORD *)this + 96));
                        v40 = this;
                        if ( *((_QWORD *)this + 97) )
                        {
                          RBX::Memory::deallocateAligned(*((void **)this + 95));
                          v40 = this;
                        }
                        *((_QWORD *)v40 + 95) = v110;
                        *((_QWORD *)v40 + 97) = v43;
                        v38 = v112;
                      }
                    }
                  }
                }
                v45 = *((_QWORD *)v40 + 95);
                v46 = 32LL * *((_QWORD *)v40 + 96);
                *(_QWORD *)(v45 + v46) = v39;
                *(_QWORD *)(v45 + v46 + 8) = v37;
                *(_QWORD *)(v45 + v46 + 16) = v23;
                *(_BYTE *)(v45 + v46 + 24) = v38;
                *(std::__less<RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair,RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair> *)(v45 + v46 + 31) = __comp[6];
                *(_WORD *)(v45 + v46 + 29) = *(_WORD *)&__comp[4].gap0;
                *(_DWORD *)(v45 + v46 + 25) = *(_DWORD *)&__comp[0].gap0;
                ++*((_QWORD *)v40 + 96);
                v20 = *(_QWORD *)_collisions;
                v21 = *((_QWORD *)_collisions + 1);
                goto LABEL_57;
              }
            }
            else if ( (v27 & (unsigned __int64)v31) != (v27 & v29) )
            {
              break;
            }
          }
        }
      }
      if ( size )
      {
        v32 = *(boost::unordered::detail::ptr_bucket::link_pointer *)(*(_QWORD *)(v25 + 48) + 64LL);
        v33 = 2147483649u
            * ((21
              * ((265
                * ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                  + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                   + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                   + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                    + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21)) >> 24))) >> 14)))
             ^ ((21
               * ((265
                 * ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                   + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                    + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                    + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21))
                   ^ ((~((unsigned __int64)v32 + ((unsigned __int64)v32 >> 3))
                     + (((_QWORD)v32 + ((unsigned __int64)v32 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
        v34 = _simBodies->table_.buckets_[v27 & v33].next_;
        if ( v34 )
        {
          while ( 1 )
          {
            v34 = v34->next_;
            if ( !v34 )
              break;
            v35 = v34[1].next_;
            if ( v35 == (boost::unordered::detail::ptr_bucket::link_pointer)v33 )
            {
              if ( v34[2].next_ == v32 )
                goto LABEL_44;
            }
            else if ( (v27 & (unsigned __int64)v35) != (v27 & v33) )
            {
              break;
            }
          }
        }
      }
LABEL_57:
      ++v22;
    }
    while ( v22 < (v21 - v20) >> 3 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  if ( !(_BYTE)byte_2A36E58 && __cxa_guard_acquire(&byte_2A36E58) )
  {
    qword_2A36E50 = RBX::Profiler::getToken("Physics", "sortConnectors", -1);
    __cxa_guard_release(&byte_2A36E58);
  }
  v47 = qword_2A36E50;
  v48 = RBX::Profiler::enterRegion(qword_2A36E50);
  v49 = (RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *)*((_QWORD *)this + 95);
  v50 = *((_QWORD *)this + 96);
  v51 = &v49[v50];
  v52 = (v50 * 32) >> 5;
  if ( v50 <= 0 )
  {
    v54 = 0;
    v53 = 0;
  }
  else
  {
    tokena = (RBX::Profiler::Token)&v49[v50];
    v53 = (32LL * *((_QWORD *)this + 96)) >> 5;
    v54 = 0;
    while ( 1 )
    {
      v55 = (std::iterator_traits<RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *>::value_type *)operator new(32 * v53, (const std::nothrow_t *)&std::nothrow);
      if ( v55 )
        break;
      v53 >>= 1;
      if ( !v53 )
      {
        v53 = 0;
        goto LABEL_66;
      }
    }
    v54 = v55;
LABEL_66:
    v51 = (RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair *)tokena;
  }
  std::__stable_sort<std::__less<RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair,RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair> &,RBX::Solver::LDLPGSSolverMT::OrderedConnectorPair*>(
    v49,
    v51,
    __comp,
    v52,
    v54,
    v53);
  if ( v54 )
    operator delete(v54);
  RBX::Profiler::leaveRegion(v47, v48);
  if ( !(_BYTE)byte_2A36E68 && __cxa_guard_acquire(&byte_2A36E68) )
  {
    qword_2A36E60 = RBX::Profiler::getToken("Physics", "updateActiveManifols", -1);
    __cxa_guard_release(&byte_2A36E68);
  }
  v56 = qword_2A36E60;
  v57 = RBX::Profiler::enterRegion(qword_2A36E60);
  enterTimestampa = (const RBX::ArrayBase<RBX::Solver::LDLPGSSolverMT::OrderedConnector> *)((char *)this + 792);
  *(_OWORD *)&__comp[0].gap0 = 0;
  v58 = *((_QWORD *)this + 101);
  if ( !stru_2A11048.value && (v58 & 3) == 0 )
  {
    v59 = v58 >> 2;
    if ( v58 >> 2 )
    {
      mData = enterTimestampa->mData;
      if ( v58 >= 0x20 )
      {
        v61 = v59 & 0xFFFFFFFFFFFFFFF8LL;
        v62 = ((unsigned __int8)(((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v59 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v64 = v62 - ((((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v63 = 0;
          do
          {
            mData[v63] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 1] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 2] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 3] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 4] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 5] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 6] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 7] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 8] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 9] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 10] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 11] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 12] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 13] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 14] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 15] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
            v63 += 16;
            v64 += 8;
          }
          while ( v64 );
          if ( (((unsigned __int8)(((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_91;
        }
        else
        {
          v63 = 0;
          if ( (((unsigned __int8)(((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_91;
        }
        v65 = &mData[v63 + 1];
        v66 = -v62;
        do
        {
          v65[-1] = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
          *v65 = (RBX::Solver::LDLPGSSolverMT::OrderedConnector)xmmword_3EA0C0;
          v65 += 2;
          ++v66;
        }
        while ( v66 );
        goto LABEL_91;
      }
      v61 = 0;
      do
      {
        *((_DWORD *)&mData->collision + v61++) = 2141192192;
LABEL_91:
        ;
      }
      while ( v59 != v61 );
    }
  }
  v67 = this;
  v68 = *((_QWORD *)this + 96);
  if ( v58 >= v68 )
    goto LABEL_99;
  if ( 16 * v68 )
  {
    v69 = RBX::Memory::allocateAligned(16 * v68, *((unsigned int *)this + 205));
    v67 = this;
    if ( v69 )
    {
      memcpy(v69, *((const void **)this + 99), 16LL * *((_QWORD *)this + 100));
      v67 = this;
      if ( *((_QWORD *)this + 101) )
      {
        RBX::Memory::deallocateAligned(enterTimestampa->mData);
        v67 = this;
      }
      *((_QWORD *)v67 + 99) = v69;
      *((_QWORD *)v67 + 101) = v68;
    }
    v68 = *((_QWORD *)v67 + 96);
LABEL_99:
    if ( !v68 )
    {
      v104 = (unsigned __int64 *)((char *)v67 + 800);
      v90 = *((_QWORD *)v67 + 100);
      v91 = 0;
      goto LABEL_127;
    }
  }
  v115 = v57;
  v111 = v56;
  v104 = (unsigned __int64 *)((char *)v67 + 800);
  v70 = 0;
  v71 = 0;
  v72 = 0;
  tokenb = 0;
  do
  {
    v73 = *((_QWORD *)v67 + 95);
    v74 = 32 * v72;
    if ( v71 == *(_QWORD *)(v73 + 32 * v72) && v70 == *(_QWORD *)(v73 + v74 + 8) )
    {
      v75 = *v104;
      if ( *((_QWORD *)v67 + 101) != *v104 )
        goto LABEL_124;
LABEL_115:
      v86 = 2 * v75;
      if ( !v75 )
        v86 = 2;
      do
      {
        v87 = v86;
        v86 *= 2;
      }
      while ( v87 < v75 + 1 );
      if ( v75 < v87 )
      {
        if ( 16 * v87 )
        {
          v113 = v70;
          v88 = RBX::Memory::allocateAligned(16 * v87, *((unsigned int *)v67 + 205));
          v67 = this;
          if ( v88 )
          {
            v89 = v88;
            memcpy(v88, *((const void **)this + 99), 16LL * *((_QWORD *)this + 100));
            v67 = this;
            if ( *((_QWORD *)this + 101) )
            {
              RBX::Memory::deallocateAligned(enterTimestampa->mData);
              v67 = this;
            }
            *((_QWORD *)v67 + 99) = v89;
            *((_QWORD *)v67 + 101) = v87;
            v70 = v113;
          }
        }
      }
      goto LABEL_124;
    }
    if ( *v104 )
    {
      updated = RBX::Solver::LDLPGSSolverMT::updateContactManifold(
                  v67,
                  (const RBX::Solver::LDLPGSSolverMT::BodyUIDPair2 *)__comp,
                  enterTimestampa);
      v77 = v118;
      v78 = updated;
      if ( updated )
      {
        tokenb += updated->collisions.mSize;
        mSize = v118->mSize;
        mCapacity = v118->mCapacity;
        if ( mCapacity == mSize )
        {
          v81 = mCapacity == 0;
          v82 = mCapacity + 1;
          v83 = 2 * mCapacity;
          v84 = 2;
          if ( !v81 )
            v84 = v83;
          do
          {
            v85 = v84;
            v84 *= 2;
          }
          while ( v85 < v82 );
          RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *>::reserve(v118, v85);
          mSize = v77->mSize;
        }
        v77->mData[mSize] = v78;
        v77->mSize = mSize + 1;
      }
      v67 = this;
    }
    *((_QWORD *)v67 + 100) = 0;
    v73 = *((_QWORD *)v67 + 95);
    v71 = *(_QWORD *)(v73 + 32 * v72);
    *(_QWORD *)&__comp[0].gap0 = v71;
    v70 = *(_QWORD *)(v73 + v74 + 8);
    *(_QWORD *)&__comp[8].gap0 = v70;
    v75 = 0;
    if ( !*((_QWORD *)v67 + 101) )
      goto LABEL_115;
LABEL_124:
    *(_OWORD *)(*((_QWORD *)v67 + 99) + 16LL * *((_QWORD *)v67 + 100)) = *(_OWORD *)(v73 + v74 + 16);
    v90 = *((_QWORD *)v67 + 100) + 1LL;
    *((_QWORD *)v67 + 100) = v90;
    ++v72;
  }
  while ( v72 < *((_QWORD *)v67 + 96) );
  v56 = v111;
  v57 = v115;
  v91 = tokenb;
LABEL_127:
  v92 = v118;
  if ( v90 )
  {
    v93 = RBX::Solver::LDLPGSSolverMT::updateContactManifold(
            this,
            (const RBX::Solver::LDLPGSSolverMT::BodyUIDPair2 *)__comp,
            enterTimestampa);
    v94 = v93;
    if ( v93 )
    {
      v91 += v93->collisions.mSize;
      v95 = v92->mSize;
      v96 = v92->mCapacity;
      if ( v96 == v95 )
      {
        v81 = v96 == 0;
        v97 = v96 + 1;
        v98 = 2 * v96;
        v99 = 2;
        if ( !v81 )
          v99 = v98;
        do
        {
          v100 = v99;
          v99 *= 2;
        }
        while ( v100 < v97 );
        RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::ContactManifold *>::reserve(v92, v100);
        v95 = v92->mSize;
      }
      v92->mData[v95] = v94;
      v92->mSize = v95 + 1;
    }
  }
  *v104 = 0;
  RBX::Profiler::leaveRegion(v56, v57);
  *((_QWORD *)this + 96) = 0;
  RBX::Profiler::leaveRegion(v117, v116);
  return v91;
}


// Address: 0x169b950 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTask5startEv
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::start(RBX::Solver::LDLPGSSolverMT::SolveBatchTask *this)
{
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask *_simBodies; // r12
  RBX::Solver::LFStackNoGuard<RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *> *solveBatchTempBufferPool; // rdx
  signed __int32 a; // eax
  signed __int64 data; // rcx
  signed __int64 v5; // rax
  char *buffers; // r14
  RBX::Solver::ThreadSafeStack<RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *v7; // r8
  RBX::Solver::LDLPGSSolverMT::SolveBatchContext *v8; // rbx
  RBX::ArrayDynamic<RBX::Solver::LDLComponentContext> *bufferRef; // rcx
  size_t mSize; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // r12
  size_t v13; // r14
  size_t v14; // r15
  size_t v15; // rsi
  __int64 v16; // rdi
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask *v17; // rdx
  char *v18; // rbp
  char *v19; // rax
  size_t v20; // rax
  __int64 v21; // rcx
  size_t v22; // rsi
  void (__fastcall *v23)(__m128i *, __m128i *, __int64); // rax
  RBX::Solver::LDLPGSSolverMT::SolveBatchContext *v24; // rax
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *v25; // rdi
  __m128i v26; // xmm0
  RBX::ArrayDynamic<boost::function<void ()> > *v27; // r13
  size_t v28; // rax
  size_t mCapacity; // rcx
  bool v30; // zf
  size_t v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  size_t v34; // rsi
  boost::function0<void>_0 *v35; // rdi
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::move_iterator<boost::function<void ()> *> *v37; // rax
  boost::function<void ()> *i; // rdx
  RBX::ArrayDynamic<boost::function<void ()> > *v39; // rax
  size_t *p_mSize; // r15
  size_t v41; // r13
  __int64 p_functor; // rbp
  unsigned __int64 j; // rbx
  __int64 v44; // rax
  void (__fastcall *v45)(__int64, __int64, __int64); // rax
  size_t k; // rbx
  RBX::Solver::LDLPGSSolverMT::SolveBatchContext *context; // [rsp+48h] [rbp-D0h]
  uint64_t enterTimestamp; // [rsp+50h] [rbp-C8h]
  RBX::Profiler::Token token; // [rsp+58h] [rbp-C0h]
  boost::function0<void>_0 f; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-98h]
  __m128i v53; // [rsp+88h] [rbp-90h] BYREF
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask *v54; // [rsp+98h] [rbp-80h]
  RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *> *p_ldlTaskPool; // [rsp+A0h] [rbp-78h]
  boost::detail::function::vtable_base *v56; // [rsp+A8h] [rbp-70h]
  char *v57; // [rsp+B0h] [rbp-68h]
  unsigned __int64 minWorkForLDLBatchTask; // [rsp+B8h] [rbp-60h]
  __m128i v59; // [rsp+C0h] [rbp-58h] BYREF
  __m128i v60; // [rsp+D0h] [rbp-48h]

  _simBodies = this;
  if ( !(_BYTE)byte_2A36D98 && __cxa_guard_acquire(&byte_2A36D98) )
  {
    qword_2A36D90 = RBX::Profiler::getToken("Physics", "Solve Batch", -1);
    __cxa_guard_release(&byte_2A36D98);
    _simBodies = this;
  }
  token = qword_2A36D90;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36D90);
  if ( !(_BYTE)byte_2A36DA8 && __cxa_guard_acquire(&byte_2A36DA8) )
  {
    qword_2A36DA0 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36DA8);
    _simBodies = this;
  }
  RBX::Profiler::addLabelFormat(qword_2A36DA0, "Constraint Count: %u", LODWORD(_simBodies->constraints.mSize));
  if ( !(_BYTE)byte_2A36DB8 && __cxa_guard_acquire(&byte_2A36DB8) )
  {
    qword_2A36DB0 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36DB8);
    _simBodies = this;
  }
  RBX::Profiler::addLabelFormat(qword_2A36DB0, "Sim Body Count: %u", LODWORD(_simBodies->simBodies.mSize));
  if ( !(_BYTE)byte_2A36DC8 && __cxa_guard_acquire(&byte_2A36DC8) )
  {
    qword_2A36DC0 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2A36DC8);
    _simBodies = this;
  }
  RBX::Profiler::addLabelFormat(
    qword_2A36DC0,
    &stru_41313A.__base_.__value_.value.data[90],
    LODWORD(_simBodies->anchoredBodies.mSize));
  solveBatchTempBufferPool = _simBodies->solveBatchTempBufferPool;
  do
  {
    a = solveBatchTempBufferPool->indexStack.count.__a_;
    if ( !a )
    {
      buffers = (char *)operator new(0x6D0u);
      RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::SolveBatchBuffers((RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *)buffers);
      _simBodies->buffers = (RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *)buffers;
      goto LABEL_13;
    }
  }
  while ( a != _InterlockedCompareExchange(
                 (volatile signed __int32 *)&solveBatchTempBufferPool->indexStack.count,
                 a - 1,
                 a) );
  do
    data = solveBatchTempBufferPool->indexStack.indexStack.head.__a_.data;
  while ( data != _InterlockedCompareExchange64(
                    (volatile signed __int64 *)&solveBatchTempBufferPool->indexStack.indexStack.head.__a_.data,
                    (unsigned int)solveBatchTempBufferPool->indexStack.indexStack.next.mData[(int)data]
                  | (data + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                    data) );
  solveBatchTempBufferPool->indexStack.indexStack.next.mData[(int)data] = -1;
  _simBodies->buffers = *(RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers **)&solveBatchTempBufferPool->data.mData[(int)data][0];
  do
  {
    v5 = solveBatchTempBufferPool->freeIndexStack.indexStack.head.__a_.data;
    solveBatchTempBufferPool->freeIndexStack.indexStack.next.mData[(int)data] = v5;
  }
  while ( v5 != _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&solveBatchTempBufferPool->freeIndexStack.indexStack.head.__a_.data,
                  (unsigned int)data | (v5 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                  v5) );
  _InterlockedAdd((volatile signed __int32 *)&solveBatchTempBufferPool->freeIndexStack.count, 1u);
  buffers = (char *)_simBodies->buffers;
LABEL_13:
  RBX::Solver::LDLPGSSolverMT::SolveBatchContext::SolveBatchContext(
    (RBX::Solver::LDLPGSSolverMT::SolveBatchContext *)(buffers + 1432),
    (RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *)buffers);
  _simBodies->context = (RBX::Solver::LDLPGSSolverMT::SolveBatchContext *)(buffers + 1432);
  RBX::Solver::LDLPGSSolverMT::initializeBatchSolve(
    (RBX::Solver::LDLPGSSolverMT::SolveBatchContext *)(buffers + 1432),
    _simBodies->buffers,
    _simBodies->newComponents_deprectated,
    _simBodies->newComponents,
    v7,
    _simBodies->ldlComponentCache_deprecated,
    _simBodies->ldlComponentCache,
    _simBodies->bodyCache,
    &_simBodies->constraints,
    &_simBodies->simBodyPairs,
    &_simBodies->simBodies,
    &_simBodies->anchoredBodies,
    _simBodies->dt,
    _simBodies->solverConfig);
  context = _simBodies->context;
  minWorkForLDLBatchTask = _simBodies->solverConfig->minWorkForLDLBatchTask;
  _InterlockedExchange(&_simBodies->runningTaskCountInBatch.__a_, 0x7FFFFFFF);
  v8 = _simBodies->context;
  bufferRef = v8->ldlContext.componentContexts.bufferRef;
  mSize = bufferRef->mSize;
  if ( mSize )
  {
    p_ldlTaskPool = &_simBodies->ldlTaskPool;
    v11 = 0;
    v60 = (__m128i)(unsigned __int64)RBX::Solver::LDLPGSSolverMT::SolveBatchTask::attemptToFinalize;
    v57 = (char *)off_28D33E8 + 1;
    v59 = (__m128i)(unsigned __int64)RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask::start;
    v56 = (boost::detail::function::vtable_base *)((char *)off_28D3408 + 1);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do
    {
      v15 = v14;
      v16 = 288;
      if ( !stru_2A36C18.value )
        v16 = 232;
      if ( ++v14 == mSize
        || (v11 += *(unsigned __int64 *)((char *)&bufferRef->mData[v15].program->lMatrixDescriptions_deprecated.mData
                                       + v16),
            v11 >= minWorkForLDLBatchTask) )
      {
        v17 = this;
        if ( v13 == this->ldlTaskPool.mSize )
        {
          v18 = (char *)operator new(0x50u);
          v53 = v60;
          v17 = this;
          v54 = this;
          v19 = v57;
          v52 = (unsigned __int64)v57;
          *((_OWORD *)v18 + 1) = 0;
          *((_QWORD *)v18 + 6) = v19;
          *((_QWORD *)v18 + 9) = v54;
          *(__m128i *)(v18 + 56) = _mm_loadu_si128(&v53);
          v20 = v13;
          if ( this->ldlTaskPool.mCapacity == v13 )
          {
            v21 = 2 * v13;
            if ( !v13 )
              v21 = 2;
            do
            {
              v22 = v21;
              v21 *= 2;
            }
            while ( v22 < v13 + 1 );
            RBX::ArrayDynamic<RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *>::reserve(p_ldlTaskPool, v22);
            v17 = this;
            v20 = this->ldlTaskPool.mSize;
          }
          v17->ldlTaskPool.mData[v20] = (RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *)v18;
          v17->ldlTaskPool.mSize = v20 + 1;
          if ( v52 )
          {
            if ( (v52 & 1) == 0 )
            {
              v23 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
              if ( v23 )
                v23(&v53, &v53, 2);
            }
            v52 = 0;
            v17 = this;
          }
        }
        v24 = v17->context;
        v25 = v17->ldlTaskPool.mData[v13];
        v26 = _mm_loadu_si128((const __m128i *)v24->massAndInertia.bufferRef);
        v25->firstComponent = v12;
        v25->componentCount = v14 - v12;
        v25->ldlContext = &v24->ldlContext;
        v25->startLDLBatchSignal.__a_ = 0;
        ++v13;
        *(__m128i *)&v25->massAndInertia = v26;
        if ( v17->forceSingleThreaded )
        {
          RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask::start(v25);
        }
        else
        {
          *(__m128i *)&f.functor.obj_ptr = _mm_load_si128(&v59);
          f.functor.bound_memfunc_ptr.obj_ptr = v25;
          f.vtable = v56;
          v27 = context->ldlTaskList.bufferRef;
          v28 = v27->mSize;
          mCapacity = v27->mCapacity;
          if ( mCapacity == v28 )
          {
            v30 = mCapacity == 0;
            v31 = mCapacity + 1;
            v32 = 2 * mCapacity;
            v33 = 2;
            if ( !v30 )
              v33 = v32;
            do
            {
              v34 = v33;
              v33 *= 2;
            }
            while ( v34 < v31 );
            RBX::ArrayDynamic<boost::function<void ()(void)>>::reserve(context->ldlTaskList.bufferRef, v34);
            v28 = v27->mSize;
          }
          v35 = &v27->mData[v28];
          v35->vtable = 0;
          boost::function0<void>::move_assign(v35, &f);
          ++v27->mSize;
          if ( f.vtable )
          {
            if ( ((__int64)f.vtable & 1) == 0 )
            {
              v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v36 )
                v36(&f.functor, &f.functor, 2);
            }
            f.vtable = 0;
          }
        }
        v12 = v14;
        v11 = 0;
      }
      bufferRef = v8->ldlContext.componentContexts.bufferRef;
      mSize = bufferRef->mSize;
    }
    while ( v14 < mSize );
  }
  else
  {
    v13 = 0;
  }
  _InterlockedSub(&this->runningTaskCountInBatch.__a_, 2147483646 - v13);
  v37 = (std::move_iterator<boost::function<void ()> *> *)context->ldlTaskList.bufferRef;
  i = v37[1].__i;
  if ( i )
  {
    RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
      this->taskQueue,
      (std::move_iterator<boost::function<void ()> *>)v37->__i,
      (std::move_iterator<boost::function<void ()> *>)&v37->__i[(_QWORD)i]);
    v39 = context->ldlTaskList.bufferRef;
    if ( v39->mNoInit )
    {
      p_mSize = &v39->mSize;
    }
    else
    {
      v41 = v39->mSize;
      p_mSize = &v39->mSize;
      if ( v41 )
      {
        p_functor = (__int64)&v39->mData->functor;
        for ( j = 0; j < v41; ++j )
        {
          v44 = *(_QWORD *)(p_functor - 8);
          if ( v44 )
          {
            if ( (v44 & 1) == 0 )
            {
              v45 = *(void (__fastcall **)(__int64, __int64, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
              if ( v45 )
                v45(p_functor, p_functor, 2);
            }
            *(_QWORD *)(p_functor - 8) = 0;
          }
          p_functor += 32;
        }
      }
    }
    *p_mSize = 0;
  }
  RBX::Solver::LDLPGSSolverMT::doPGSSolve(this->context, this->solverConfig);
  if ( v13 )
  {
    for ( k = 0; k < v13; ++k )
      RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask::start(this->ldlTaskPool.mData[k]);
  }
  RBX::Solver::LDLPGSSolverMT::SolveBatchTask::attemptToFinalize(this);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x169c210 | Name: _ZN3RBX6Solver14LDLPGSSolverMT11reportStatsEv
void __fastcall RBX::Solver::LDLPGSSolverMT::reportStats(RBX::Solver::LDLPGSSolverMT *this)
{
  __int64 v2; // rbx
  void *v3; // r14
  unsigned __int64 v4; // rdx
  char *v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  RBX::Time v8; // xmm1_8
  double v9; // xmm0_8
  __int64 v10; // rbx
  void *v11; // r14
  unsigned __int64 v12; // rdx
  char *v13; // rsi
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  RBX::Time v16; // xmm1_8
  double v17; // xmm0_8
  __int64 v18; // rbx
  void *v19; // r14
  unsigned __int64 v20; // rdx
  char *v21; // rsi
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  RBX::Time v24; // xmm1_8
  double v25; // xmm0_8
  __int64 v26; // rbx
  unsigned __int64 v27; // rax
  RBX::Time v28; // xmm1_8
  double v29; // xmm0_8
  void *v30; // r14
  unsigned __int64 v31; // rdx
  char *v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rbx
  void *v35; // r14
  unsigned __int64 v36; // rdx
  char *v37; // rsi
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  RBX::Time v40; // xmm1_8
  double v41; // xmm0_8
  RBX::Solver::ReportStatHelper *v42; // rdi
  void *v43; // r14
  unsigned __int64 v44; // rdx
  char *v45; // rsi
  __int64 v46; // rax
  unsigned __int64 v47; // rax
  RBX::Time v48; // xmm1_8
  double v49; // xmm0_8
  unsigned __int64 v50; // rax
  RBX::Time v51; // xmm1_8
  double v52; // xmm0_8
  unsigned __int64 v53; // rax
  RBX::Time v54; // xmm1_8
  double v55; // xmm0_8
  unsigned __int64 v56; // rax
  RBX::Time v57; // xmm1_8
  double v58; // xmm0_8
  unsigned __int64 v59; // rax
  RBX::Time v60; // xmm1_8
  double v61; // xmm0_8
  unsigned __int64 v62; // rax
  RBX::Time v63; // xmm1_8
  double v64; // xmm0_8
  unsigned __int64 v65; // rax
  RBX::Time v66; // xmm1_8
  double v67; // xmm0_8
  std::function<double ()>_0 getValue; // [rsp+0h] [rbp-1B8h] BYREF
  void *v69; // [rsp+30h] [rbp-188h]
  __int128 v70; // [rsp+40h] [rbp-178h] BYREF
  void *v71; // [rsp+50h] [rbp-168h]
  __int128 v72; // [rsp+60h] [rbp-158h] BYREF
  void *v73; // [rsp+70h] [rbp-148h]
  __int128 v74; // [rsp+80h] [rbp-138h] BYREF
  void *v75; // [rsp+90h] [rbp-128h]
  __int128 v76; // [rsp+A0h] [rbp-118h] BYREF
  void *v77; // [rsp+B0h] [rbp-108h]
  __int128 v78; // [rsp+C0h] [rbp-F8h] BYREF
  void *v79; // [rsp+D0h] [rbp-E8h]
  __int128 v80; // [rsp+E0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+F0h] [rbp-C8h]
  _QWORD v82[4]; // [rsp+100h] [rbp-B8h] BYREF
  _QWORD *v83; // [rsp+120h] [rbp-98h]
  _QWORD v84[4]; // [rsp+130h] [rbp-88h] BYREF
  _QWORD *v85; // [rsp+150h] [rbp-68h]
  _QWORD v86[4]; // [rsp+160h] [rbp-58h] BYREF
  _QWORD *v87; // [rsp+180h] [rbp-38h]
  unsigned __int64 v88; // [rsp+198h] [rbp-20h]

  v88 = __readfsqword(0x28u);
  if ( !stru_2A36C90.value )
    goto LABEL_97;
  *(_OWORD *)&getValue.__f_ = 0;
  v69 = 0;
  LOBYTE(getValue.__f_) = 8;
  strcpy((char *)&getValue.__f_ + 1, "-RCC");
  v2 = *((_QWORD *)this + 313);
  if ( v2 )
  {
    if ( !*(_BYTE *)v2 )
      goto LABEL_18;
    goto LABEL_13;
  }
  v3 = operator new(0x40u);
  std::operator+<char>(&getValue.__buf_.__lx[8], "Solver-Island-Processing-Time-", &getValue.__f_);
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v4 = *((_QWORD *)&xmmword_2AB7600 + 1);
    v5 = (char *)qword_2AB7610;
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v5 = (char *)&xmmword_2AB7600 + 1;
  }
  v6 = std::string::append(&getValue.__buf_.__lx[8], v5, v4);
  ptr = *(void **)(v6 + 16);
  v80 = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(v3, &v80, (double)dword_285E5B8, (double)dword_285E5A0);
  *((_QWORD *)this + 313) = v3;
  if ( (v80 & 1) != 0 )
    operator delete(ptr);
  if ( (getValue.__buf_.__lx[8] & 1) != 0 )
    operator delete(*(void **)&getValue.__buf_.__lx[24]);
  v2 = *((_QWORD *)this + 313);
  if ( *(_BYTE *)v2 )
  {
LABEL_13:
    v7 = *(_QWORD *)(v2 + 32);
    if ( v7 >= *(_QWORD *)(v2 + 40) )
    {
      *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 254);
      v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( v8.sec - *(double *)(v2 + 48) > *(double *)(v2 + 56) )
      {
        *(_QWORD *)(v2 + 32) = 0;
        v9 = *(double *)getValue.__buf_.__lx;
        *(RBX::Time *)getValue.__buf_.__lx = v8;
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)(v2 + 8), v9, v8.sec, 0);
        *(double *)(v2 + 48) = v8.sec;
      }
      v7 = *(_QWORD *)(v2 + 32);
    }
    *(_QWORD *)(v2 + 32) = v7 + 1;
  }
LABEL_18:
  v10 = *((_QWORD *)this + 310);
  if ( v10 )
  {
    if ( !*(_BYTE *)v10 )
      goto LABEL_34;
    goto LABEL_29;
  }
  v11 = operator new(0x40u);
  std::operator+<char>(&getValue.__buf_.__lx[8], "Solver-Island-Count-", &getValue.__f_);
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v12 = *((_QWORD *)&xmmword_2AB7600 + 1);
    v13 = (char *)qword_2AB7610;
  }
  else
  {
    v12 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v13 = (char *)&xmmword_2AB7600 + 1;
  }
  v14 = std::string::append(&getValue.__buf_.__lx[8], v13, v12);
  v79 = *(void **)(v14 + 16);
  v78 = *(_OWORD *)v14;
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(v11, &v78, (double)dword_285E5B8, (double)dword_285E5A0);
  *((_QWORD *)this + 310) = v11;
  if ( (v78 & 1) != 0 )
    operator delete(v79);
  if ( (getValue.__buf_.__lx[8] & 1) != 0 )
    operator delete(*(void **)&getValue.__buf_.__lx[24]);
  v10 = *((_QWORD *)this + 310);
  if ( *(_BYTE *)v10 )
  {
LABEL_29:
    v15 = *(_QWORD *)(v10 + 32);
    if ( v15 >= *(_QWORD *)(v10 + 40) )
    {
      *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 218);
      v16.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( v16.sec - *(double *)(v10 + 48) > *(double *)(v10 + 56) )
      {
        *(_QWORD *)(v10 + 32) = 0;
        v17 = *(double *)getValue.__buf_.__lx;
        *(RBX::Time *)getValue.__buf_.__lx = v16;
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)(v10 + 8), v17, v16.sec, 0);
        *(double *)(v10 + 48) = v16.sec;
      }
      v15 = *(_QWORD *)(v10 + 32);
    }
    *(_QWORD *)(v10 + 32) = v15 + 1;
  }
LABEL_34:
  v18 = *((_QWORD *)this + 311);
  if ( v18 )
  {
    if ( !*(_BYTE *)v18 )
      goto LABEL_50;
    goto LABEL_45;
  }
  v19 = operator new(0x40u);
  std::operator+<char>(&getValue.__buf_.__lx[8], "Solver-Island-Batch-Count-", &getValue.__f_);
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v20 = *((_QWORD *)&xmmword_2AB7600 + 1);
    v21 = (char *)qword_2AB7610;
  }
  else
  {
    v20 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v21 = (char *)&xmmword_2AB7600 + 1;
  }
  v22 = std::string::append(&getValue.__buf_.__lx[8], v21, v20);
  v77 = *(void **)(v22 + 16);
  v76 = *(_OWORD *)v22;
  *(_OWORD *)v22 = 0;
  *(_QWORD *)(v22 + 16) = 0;
  RBX::Solver::ReportStatHelper::ReportStatHelper(v19, &v76, (double)dword_285E5B8, (double)dword_285E5A0);
  *((_QWORD *)this + 311) = v19;
  if ( (v76 & 1) != 0 )
    operator delete(v77);
  if ( (getValue.__buf_.__lx[8] & 1) != 0 )
    operator delete(*(void **)&getValue.__buf_.__lx[24]);
  v18 = *((_QWORD *)this + 311);
  if ( *(_BYTE *)v18 )
  {
LABEL_45:
    v23 = *(_QWORD *)(v18 + 32);
    if ( v23 >= *(_QWORD *)(v18 + 40) )
    {
      *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 230);
      v24.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( v24.sec - *(double *)(v18 + 48) > *(double *)(v18 + 56) )
      {
        *(_QWORD *)(v18 + 32) = 0;
        v25 = *(double *)getValue.__buf_.__lx;
        *(RBX::Time *)getValue.__buf_.__lx = v24;
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)(v18 + 8), v25, v24.sec, 0);
        *(double *)(v18 + 48) = v24.sec;
      }
      v23 = *(_QWORD *)(v18 + 32);
    }
    *(_QWORD *)(v18 + 32) = v23 + 1;
  }
LABEL_50:
  v26 = *((_QWORD *)this + 312);
  if ( v26 )
  {
    if ( *(_BYTE *)v26 )
      goto LABEL_52;
  }
  else
  {
    v30 = operator new(0x40u);
    std::operator+<char>(&getValue.__buf_.__lx[8], "Solver-Constraint-Count-", &getValue.__f_);
    if ( (xmmword_2AB7600 & 1) != 0 )
    {
      v31 = *((_QWORD *)&xmmword_2AB7600 + 1);
      v32 = (char *)qword_2AB7610;
    }
    else
    {
      v31 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
      v32 = (char *)&xmmword_2AB7600 + 1;
    }
    v33 = std::string::append(&getValue.__buf_.__lx[8], v32, v31);
    v75 = *(void **)(v33 + 16);
    v74 = *(_OWORD *)v33;
    *(_OWORD *)v33 = 0;
    *(_QWORD *)(v33 + 16) = 0;
    RBX::Solver::ReportStatHelper::ReportStatHelper(v30, &v74, (double)dword_285E5B8, (double)dword_285E5A0);
    *((_QWORD *)this + 312) = v30;
    if ( (v74 & 1) != 0 )
      operator delete(v75);
    if ( (getValue.__buf_.__lx[8] & 1) != 0 )
      operator delete(*(void **)&getValue.__buf_.__lx[24]);
    v26 = *((_QWORD *)this + 312);
    if ( *(_BYTE *)v26 )
    {
LABEL_52:
      v27 = *(_QWORD *)(v26 + 32);
      if ( v27 >= *(_QWORD *)(v26 + 40) )
      {
        *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 242);
        v28.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        if ( v28.sec - *(double *)(v26 + 48) > *(double *)(v26 + 56) )
        {
          *(_QWORD *)(v26 + 32) = 0;
          v29 = *(double *)getValue.__buf_.__lx;
          *(RBX::Time *)getValue.__buf_.__lx = v28;
          RBX::Analytics::EphemeralCounter::reportStats((const std::string *)(v26 + 8), v29, v28.sec, 0);
          *(double *)(v26 + 48) = v28.sec;
        }
        v27 = *(_QWORD *)(v26 + 32);
      }
      *(_QWORD *)(v26 + 32) = v27 + 1;
      if ( !stru_2A36CC0.value )
        goto LABEL_83;
      goto LABEL_67;
    }
  }
  if ( !stru_2A36CC0.value )
    goto LABEL_83;
LABEL_67:
  v34 = *((_QWORD *)this + 315);
  if ( v34 )
  {
    if ( !*(_BYTE *)v34 )
      goto LABEL_83;
  }
  else
  {
    v35 = operator new(0x40u);
    std::operator+<char>(&getValue.__buf_.__lx[8], "Solver-Processing-Time-", &getValue.__f_);
    if ( (xmmword_2AB7600 & 1) != 0 )
    {
      v36 = *((_QWORD *)&xmmword_2AB7600 + 1);
      v37 = (char *)qword_2AB7610;
    }
    else
    {
      v36 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
      v37 = (char *)&xmmword_2AB7600 + 1;
    }
    v38 = std::string::append(&getValue.__buf_.__lx[8], v37, v36);
    v73 = *(void **)(v38 + 16);
    v72 = *(_OWORD *)v38;
    *(_OWORD *)v38 = 0;
    *(_QWORD *)(v38 + 16) = 0;
    RBX::Solver::ReportStatHelper::ReportStatHelper(v35, &v72, (double)dword_285E5B8, (double)dword_285E5A0);
    *((_QWORD *)this + 315) = v35;
    if ( (v72 & 1) != 0 )
      operator delete(v73);
    if ( (getValue.__buf_.__lx[8] & 1) != 0 )
      operator delete(*(void **)&getValue.__buf_.__lx[24]);
    v34 = *((_QWORD *)this + 315);
    if ( !*(_BYTE *)v34 )
      goto LABEL_83;
  }
  v39 = *(_QWORD *)(v34 + 32);
  if ( v39 >= *(_QWORD *)(v34 + 40) )
  {
    *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 286);
    v40.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v40.sec - *(double *)(v34 + 48) > *(double *)(v34 + 56) )
    {
      *(_QWORD *)(v34 + 32) = 0;
      v41 = *(double *)getValue.__buf_.__lx;
      *(RBX::Time *)getValue.__buf_.__lx = v40;
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)(v34 + 8), v41, v40.sec, 0);
      *(double *)(v34 + 48) = v40.sec;
      ++*(_QWORD *)(v34 + 32);
      goto LABEL_83;
    }
    v39 = *(_QWORD *)(v34 + 32);
  }
  *(_QWORD *)(v34 + 32) = v39 + 1;
LABEL_83:
  v42 = (RBX::Solver::ReportStatHelper *)*((_QWORD *)this + 314);
  if ( !v42 )
  {
    v43 = operator new(0x40u);
    std::operator+<char>(&getValue.__buf_.__lx[8], "Solver-Internal-Memory-MB-", &getValue.__f_);
    if ( (xmmword_2AB7600 & 1) != 0 )
    {
      v44 = *((_QWORD *)&xmmword_2AB7600 + 1);
      v45 = (char *)qword_2AB7610;
    }
    else
    {
      v44 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
      v45 = (char *)&xmmword_2AB7600 + 1;
    }
    v46 = std::string::append(&getValue.__buf_.__lx[8], v45, v44);
    v71 = *(void **)(v46 + 16);
    v70 = *(_OWORD *)v46;
    *(_OWORD *)v46 = 0;
    *(_QWORD *)(v46 + 16) = 0;
    RBX::Solver::ReportStatHelper::ReportStatHelper(v43, &v70, (double)dword_285E5B8, (double)dword_285E5A0);
    *((_QWORD *)this + 314) = v43;
    if ( (v70 & 1) != 0 )
      operator delete(v71);
    if ( (getValue.__buf_.__lx[8] & 1) != 0 )
      operator delete(*(void **)&getValue.__buf_.__lx[24]);
    v42 = (RBX::Solver::ReportStatHelper *)*((_QWORD *)this + 314);
  }
  v86[0] = &off_28D3268;
  v86[1] = this;
  v87 = v86;
  RBX::Solver::ReportStatHelper::reportSometimes(v42, getValue);
  if ( v86 == v87 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v87 + 32LL))(v87, v86);
    if ( ((__int64)getValue.__f_ & 1) != 0 )
LABEL_96:
      operator delete(v69);
  }
  else
  {
    if ( v87 )
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v87 + 40LL))(v87, v86);
    if ( ((__int64)getValue.__f_ & 1) != 0 )
      goto LABEL_96;
  }
LABEL_97:
  if ( *((_BYTE *)this + 1968) )
  {
    v47 = *((_QWORD *)this + 250);
    if ( v47 >= *((_QWORD *)this + 251) )
    {
      *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 254);
      v48.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( v48.sec - *((double *)this + 252) > *((double *)this + 253) )
      {
        *((_QWORD *)this + 250) = 0;
        v49 = *(double *)getValue.__buf_.__lx;
        *(RBX::Time *)getValue.__buf_.__lx = v48;
        RBX::Analytics::EphemeralCounter::reportStats(
          (RBX::Solver::LDLPGSSolverMT *)((char *)this + 1976),
          v49,
          v48.sec,
          0);
        *((double *)this + 252) = v48.sec;
        ++*((_QWORD *)this + 250);
        *((_OWORD *)this + 127) = 0;
        *((_OWORD *)this + 128) = xmmword_3E6E10;
        if ( !*((_BYTE *)this + 1680) )
          goto LABEL_113;
        goto LABEL_107;
      }
      v47 = *((_QWORD *)this + 250);
    }
    *((_QWORD *)this + 250) = v47 + 1;
  }
  if ( !*((_BYTE *)this + 1680) )
    goto LABEL_113;
LABEL_107:
  v50 = *((_QWORD *)this + 214);
  if ( v50 >= *((_QWORD *)this + 215) )
  {
    *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 218);
    v51.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v51.sec - *((double *)this + 216) > *((double *)this + 217) )
    {
      *((_QWORD *)this + 214) = 0;
      v52 = *(double *)getValue.__buf_.__lx;
      *(RBX::Time *)getValue.__buf_.__lx = v51;
      RBX::Analytics::EphemeralCounter::reportStats(
        (RBX::Solver::LDLPGSSolverMT *)((char *)this + 1688),
        v52,
        v51.sec,
        0);
      *((double *)this + 216) = v51.sec;
      ++*((_QWORD *)this + 214);
      *((_OWORD *)this + 109) = 0;
      *((_OWORD *)this + 110) = xmmword_3E6E10;
      if ( !*((_BYTE *)this + 1776) )
        goto LABEL_120;
      goto LABEL_114;
    }
    v50 = *((_QWORD *)this + 214);
  }
  *((_QWORD *)this + 214) = v50 + 1;
LABEL_113:
  if ( !*((_BYTE *)this + 1776) )
    goto LABEL_120;
LABEL_114:
  v53 = *((_QWORD *)this + 226);
  if ( v53 >= *((_QWORD *)this + 227) )
  {
    *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 230);
    v54.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v54.sec - *((double *)this + 228) > *((double *)this + 229) )
    {
      *((_QWORD *)this + 226) = 0;
      v55 = *(double *)getValue.__buf_.__lx;
      *(RBX::Time *)getValue.__buf_.__lx = v54;
      RBX::Analytics::EphemeralCounter::reportStats(
        (RBX::Solver::LDLPGSSolverMT *)((char *)this + 1784),
        v55,
        v54.sec,
        0);
      *((double *)this + 228) = v54.sec;
      ++*((_QWORD *)this + 226);
      *((_OWORD *)this + 115) = 0;
      *((_OWORD *)this + 116) = xmmword_3E6E10;
      if ( !*((_BYTE *)this + 1872) )
        goto LABEL_131;
      goto LABEL_121;
    }
    v53 = *((_QWORD *)this + 226);
  }
  *((_QWORD *)this + 226) = v53 + 1;
LABEL_120:
  if ( !*((_BYTE *)this + 1872) )
    goto LABEL_131;
LABEL_121:
  v56 = *((_QWORD *)this + 238);
  if ( v56 >= *((_QWORD *)this + 239) )
  {
    *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 242);
    v57.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v57.sec - *((double *)this + 240) > *((double *)this + 241) )
    {
      *((_QWORD *)this + 238) = 0;
      v58 = *(double *)getValue.__buf_.__lx;
      *(RBX::Time *)getValue.__buf_.__lx = v57;
      RBX::Analytics::EphemeralCounter::reportStats(
        (RBX::Solver::LDLPGSSolverMT *)((char *)this + 1880),
        v58,
        v57.sec,
        0);
      *((double *)this + 240) = v57.sec;
      ++*((_QWORD *)this + 238);
      *((_OWORD *)this + 121) = 0;
      *((_OWORD *)this + 122) = xmmword_3E6E10;
      if ( !stru_2A36CC0.value )
        goto LABEL_145;
      goto LABEL_124;
    }
    v56 = *((_QWORD *)this + 238);
  }
  *((_QWORD *)this + 238) = v56 + 1;
LABEL_131:
  if ( !stru_2A36CC0.value )
  {
LABEL_145:
    if ( !stru_2A36CA8.value )
      goto LABEL_149;
    goto LABEL_139;
  }
LABEL_124:
  if ( !*((_BYTE *)this + 2320) )
    goto LABEL_135;
  v59 = *((_QWORD *)this + 294);
  if ( v59 < *((_QWORD *)this + 295) )
  {
LABEL_134:
    *((_QWORD *)this + 294) = v59 + 1;
LABEL_135:
    if ( !*((_BYTE *)this + 2416) )
      goto LABEL_145;
    goto LABEL_136;
  }
  *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 286);
  v60.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( v60.sec - *((double *)this + 296) <= *((double *)this + 297) )
  {
    v59 = *((_QWORD *)this + 294);
    goto LABEL_134;
  }
  *((_QWORD *)this + 294) = 0;
  v61 = *(double *)getValue.__buf_.__lx;
  *(RBX::Time *)getValue.__buf_.__lx = v60;
  RBX::Analytics::EphemeralCounter::reportStats((RBX::Solver::LDLPGSSolverMT *)((char *)this + 2328), v61, v60.sec, 0);
  *((double *)this + 296) = v60.sec;
  ++*((_QWORD *)this + 294);
  *((_OWORD *)this + 143) = 0;
  *((_OWORD *)this + 144) = xmmword_3E6E10;
  if ( !*((_BYTE *)this + 2416) )
    goto LABEL_145;
LABEL_136:
  v62 = *((_QWORD *)this + 306);
  if ( v62 < *((_QWORD *)this + 307) )
  {
LABEL_144:
    *((_QWORD *)this + 306) = v62 + 1;
    goto LABEL_145;
  }
  *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 301);
  v63.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( v63.sec - *((double *)this + 308) <= *((double *)this + 309) )
  {
    v62 = *((_QWORD *)this + 306);
    goto LABEL_144;
  }
  *((_QWORD *)this + 306) = 0;
  v64 = *(double *)getValue.__buf_.__lx;
  *(RBX::Time *)getValue.__buf_.__lx = v63;
  RBX::Analytics::EphemeralCounter::reportStats((RBX::Solver::LDLPGSSolverMT *)((char *)this + 2424), v64, v63.sec, 0);
  *((double *)this + 308) = v63.sec;
  ++*((_QWORD *)this + 306);
  *((_OWORD *)this + 149) = 0;
  *((_OWORD *)this + 150) = xmmword_3E6E10;
  if ( !stru_2A36CA8.value )
    goto LABEL_149;
LABEL_139:
  if ( !*((_BYTE *)this + 2224) )
    goto LABEL_149;
  v65 = *((_QWORD *)this + 282);
  if ( v65 >= *((_QWORD *)this + 283) )
  {
    *(_QWORD *)getValue.__buf_.__lx = *((_QWORD *)this + 274);
    v66.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v66.sec - *((double *)this + 284) > *((double *)this + 285) )
    {
      *((_QWORD *)this + 282) = 0;
      v67 = *(double *)getValue.__buf_.__lx;
      *(RBX::Time *)getValue.__buf_.__lx = v66;
      RBX::Analytics::EphemeralCounter::reportStats(
        (RBX::Solver::LDLPGSSolverMT *)((char *)this + 2232),
        v67,
        v66.sec,
        0);
      *((double *)this + 284) = v66.sec;
      ++*((_QWORD *)this + 282);
      *((_OWORD *)this + 137) = 0;
      *((_OWORD *)this + 138) = xmmword_3E6E10;
      goto LABEL_149;
    }
    v65 = *((_QWORD *)this + 282);
  }
  *((_QWORD *)this + 282) = v65 + 1;
LABEL_149:
  v84[0] = &off_28D32E8;
  v84[1] = this;
  v85 = v84;
  RBX::Solver::ReportStatHelper::reportSometimes((RBX::Solver::LDLPGSSolverMT *)((char *)this + 2064), getValue);
  if ( v84 == v85 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v85 + 32LL))(v85, v84);
    if ( !stru_2A36CD8.value )
      return;
    goto LABEL_155;
  }
  if ( v85 )
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v85 + 40LL))(v85, v84);
  if ( stru_2A36CD8.value )
  {
LABEL_155:
    v82[0] = &off_28D3368;
    v82[1] = this;
    v83 = v82;
    RBX::Solver::ReportStatHelper::reportSometimes((RBX::Solver::LDLPGSSolverMT *)((char *)this + 2128), getValue);
    if ( v82 == v83 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v83 + 32LL))(v83, v82);
    }
    else if ( v83 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v83 + 40LL))(v83, v82);
    }
  }
}


// Address: 0x169d4c0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT17SolveBatchContext9constructEPNS1_17SolveBatchBuffersE
RBX::Solver::LDLPGSSolverMT::SolveBatchContext *__fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchContext::construct(
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *buffers)
{
  RBX::Solver::LDLPGSSolverMT::SolveBatchContext::SolveBatchContext(
    (RBX::Solver::LDLPGSSolverMT::SolveBatchContext *)((char *)buffers + 1432),
    buffers);
  return (RBX::Solver::LDLPGSSolverMT::SolveBatchContext *)((char *)buffers + 1432);
}


// Address: 0x169d4e0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT17SolveBatchContext7destroyEPS2_
// attributes: thunk
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchContext::destroy(
        RBX::Solver::LDLPGSSolverMT::SolveBatchContext *context)
{
  RBX::Solver::LDLPGSSolverMT::SolveBatchContext::~SolveBatchContext(context);
}


// Address: 0x169d4f0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT17SolveBatchContextC2EPNS1_17SolveBatchBuffersE
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchContext::SolveBatchContext(
        RBX::Solver::LDLPGSSolverMT::SolveBatchContext *this,
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *buffers)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbx
  _OWORD *v11; // rdi
  __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rbx
  _OWORD *v20; // rdi
  __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rdi
  __int64 v28; // rbx
  _OWORD *v29; // rdi
  __int64 v30; // rsi
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rdi
  __int64 v37; // rbx
  _OWORD *v38; // rdi
  __int64 v39; // rsi
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  __int64 v44; // rsi
  __int64 v45; // rdi
  __int64 v46; // rbx
  _OWORD *v47; // rdi
  __int64 v48; // rsi
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // rsi
  __int64 v54; // rdi
  __int64 v55; // rbx
  _OWORD *v56; // rdi
  __int64 v57; // rsi
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // rdi
  __int64 v64; // rbx
  _OWORD *v65; // rdi
  __int64 v66; // rsi
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // rax
  __int64 v69; // rcx
  unsigned __int64 v70; // rdx
  __int64 v71; // rsi
  __int64 v72; // rdi
  __int64 v73; // rbx
  _OWORD *v74; // rdi
  __int64 v75; // rsi

  this->pgsStreamConstraintPositions.bufferRef = (RBX::ArrayDynamic<unsigned int> *)((char *)buffers + 1368);
  if ( stru_2A11048.value )
  {
    this->ldlStreamConstraintPositions.bufferRef = (RBX::ArrayDynamic<unsigned int> *)((char *)buffers + 1336);
  }
  else
  {
    v4 = *((_QWORD *)buffers + 173);
    if ( (v4 & 3) == 0 )
    {
      v5 = v4 >> 2;
      if ( v4 >> 2 )
      {
        v6 = *((_QWORD *)buffers + 171);
        if ( v4 >= 0x20 )
        {
          v7 = v5 & 0xFFFFFFFFFFFFFFF8LL;
          v8 = ((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v5 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v10 = v8 - ((((v5 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v9 = 0;
            do
            {
              *(_OWORD *)(v6 + 4 * v9) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v6 + 4 * v9 + 240) = xmmword_3EA0C0;
              v9 += 64;
              v10 += 8;
            }
            while ( v10 );
            if ( (((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_17;
          }
          else
          {
            v9 = 0;
            if ( (((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_17;
          }
          v11 = (_OWORD *)(v6 + 4 * v9 + 16);
          v12 = -v8;
          do
          {
            *(v11 - 1) = xmmword_3EA0C0;
            *v11 = xmmword_3EA0C0;
            v11 += 2;
            ++v12;
          }
          while ( v12 );
          goto LABEL_17;
        }
        v7 = 0;
        do
        {
          *(_DWORD *)(v6 + 4 * v7++) = 2141192192;
LABEL_17:
          ;
        }
        while ( v5 != v7 );
      }
    }
    this->ldlStreamConstraintPositions.bufferRef = (RBX::ArrayDynamic<unsigned int> *)((char *)buffers + 1336);
    v13 = *((_QWORD *)buffers + 169);
    if ( (v13 & 3) == 0 )
    {
      v14 = v13 >> 2;
      if ( v13 >> 2 )
      {
        v15 = *((_QWORD *)buffers + 167);
        if ( v13 >= 0x20 )
        {
          v16 = v14 & 0xFFFFFFFFFFFFFFF8LL;
          v17 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v14 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v19 = v17 - ((((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v18 = 0;
            do
            {
              *(_OWORD *)(v15 + 4 * v18) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v15 + 4 * v18 + 240) = xmmword_3EA0C0;
              v18 += 64;
              v19 += 8;
            }
            while ( v19 );
            if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_32;
          }
          else
          {
            v18 = 0;
            if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_32;
          }
          v20 = (_OWORD *)(v15 + 4 * v18 + 16);
          v21 = -v17;
          do
          {
            *(v20 - 1) = xmmword_3EA0C0;
            *v20 = xmmword_3EA0C0;
            v20 += 2;
            ++v21;
          }
          while ( v21 );
          goto LABEL_32;
        }
        v16 = 0;
        do
        {
          *(_DWORD *)(v15 + 4 * v16++) = 2141192192;
LABEL_32:
          ;
        }
        while ( v14 != v16 );
      }
    }
  }
  RBX::Solver::LDLPGSSolverMT::PGSBatchContext::PGSBatchContext(
    &this->pgsContext,
    (RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers *)((char *)buffers + 856));
  RBX::Solver::LDLPGSSolverMT::LDLBatchContext::LDLBatchContext(
    &this->ldlContext,
    (RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers *)((char *)buffers + 280));
  this->bodyVariableData.bufferRef = (RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *)((char *)buffers + 1176);
  if ( stru_2A11048.value )
  {
    this->bodyStaticData.bufferRef = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)buffers
                                                                                                  + 1208);
    this->massAndInertia.bufferRef = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2> *)((char *)buffers + 1240);
    this->effectiveMassMultipliers.bufferRef = (RBX::ArrayDynamic<float> *)((char *)buffers + 1272);
    this->ldlTaskList.bufferRef = (RBX::ArrayDynamic<boost::function<void ()> > *)((char *)buffers + 1400);
    this->virD.bufferRef = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPacked> *)((char *)buffers + 1304);
  }
  else
  {
    v22 = *((_QWORD *)buffers + 149);
    if ( (v22 & 3) == 0 )
    {
      v23 = v22 >> 2;
      if ( v22 >> 2 )
      {
        v24 = *((_QWORD *)buffers + 147);
        if ( v22 >= 0x20 )
        {
          v25 = v23 & 0xFFFFFFFFFFFFFFF8LL;
          v26 = ((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v23 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v28 = v26 - ((((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v27 = 0;
            do
            {
              *(_OWORD *)(v24 + 4 * v27) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v24 + 4 * v27 + 240) = xmmword_3EA0C0;
              v27 += 64;
              v28 += 8;
            }
            while ( v28 );
            if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_49;
          }
          else
          {
            v27 = 0;
            if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_49;
          }
          v29 = (_OWORD *)(v24 + 4 * v27 + 16);
          v30 = -v26;
          do
          {
            *(v29 - 1) = xmmword_3EA0C0;
            *v29 = xmmword_3EA0C0;
            v29 += 2;
            ++v30;
          }
          while ( v30 );
          goto LABEL_49;
        }
        v25 = 0;
        do
        {
          *(_DWORD *)(v24 + 4 * v25++) = 2141192192;
LABEL_49:
          ;
        }
        while ( v23 != v25 );
      }
    }
    this->bodyStaticData.bufferRef = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)buffers
                                                                                                  + 1208);
    v31 = *((_QWORD *)buffers + 153);
    if ( (v31 & 3) == 0 )
    {
      v32 = v31 >> 2;
      if ( v31 >> 2 )
      {
        v33 = *((_QWORD *)buffers + 151);
        if ( v31 >= 0x20 )
        {
          v34 = v32 & 0xFFFFFFFFFFFFFFF8LL;
          v35 = ((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v32 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v37 = v35 - ((((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v36 = 0;
            do
            {
              *(_OWORD *)(v33 + 4 * v36) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v33 + 4 * v36 + 240) = xmmword_3EA0C0;
              v36 += 64;
              v37 += 8;
            }
            while ( v37 );
            if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_64;
          }
          else
          {
            v36 = 0;
            if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_64;
          }
          v38 = (_OWORD *)(v33 + 4 * v36 + 16);
          v39 = -v35;
          do
          {
            *(v38 - 1) = xmmword_3EA0C0;
            *v38 = xmmword_3EA0C0;
            v38 += 2;
            ++v39;
          }
          while ( v39 );
          goto LABEL_64;
        }
        v34 = 0;
        do
        {
          *(_DWORD *)(v33 + 4 * v34++) = 2141192192;
LABEL_64:
          ;
        }
        while ( v32 != v34 );
      }
    }
    this->massAndInertia.bufferRef = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2> *)((char *)buffers + 1240);
    v40 = *((_QWORD *)buffers + 157);
    if ( (v40 & 3) == 0 )
    {
      v41 = v40 >> 2;
      if ( v40 >> 2 )
      {
        v42 = *((_QWORD *)buffers + 155);
        if ( v40 >= 0x20 )
        {
          v43 = v41 & 0xFFFFFFFFFFFFFFF8LL;
          v44 = ((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v41 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v46 = v44 - ((((v41 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v45 = 0;
            do
            {
              *(_OWORD *)(v42 + 4 * v45) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v42 + 4 * v45 + 240) = xmmword_3EA0C0;
              v45 += 64;
              v46 += 8;
            }
            while ( v46 );
            if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_79;
          }
          else
          {
            v45 = 0;
            if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_79;
          }
          v47 = (_OWORD *)(v42 + 4 * v45 + 16);
          v48 = -v44;
          do
          {
            *(v47 - 1) = xmmword_3EA0C0;
            *v47 = xmmword_3EA0C0;
            v47 += 2;
            ++v48;
          }
          while ( v48 );
          goto LABEL_79;
        }
        v43 = 0;
        do
        {
          *(_DWORD *)(v42 + 4 * v43++) = 2141192192;
LABEL_79:
          ;
        }
        while ( v41 != v43 );
      }
    }
    this->effectiveMassMultipliers.bufferRef = (RBX::ArrayDynamic<float> *)((char *)buffers + 1272);
    v49 = *((_QWORD *)buffers + 161);
    if ( (v49 & 3) == 0 )
    {
      v50 = v49 >> 2;
      if ( v49 >> 2 )
      {
        v51 = *((_QWORD *)buffers + 159);
        if ( v49 >= 0x20 )
        {
          v52 = v50 & 0xFFFFFFFFFFFFFFF8LL;
          v53 = ((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v50 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v55 = v53 - ((((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v54 = 0;
            do
            {
              *(_OWORD *)(v51 + 4 * v54) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v51 + 4 * v54 + 240) = xmmword_3EA0C0;
              v54 += 64;
              v55 += 8;
            }
            while ( v55 );
            if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_94;
          }
          else
          {
            v54 = 0;
            if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_94;
          }
          v56 = (_OWORD *)(v51 + 4 * v54 + 16);
          v57 = -v53;
          do
          {
            *(v56 - 1) = xmmword_3EA0C0;
            *v56 = xmmword_3EA0C0;
            v56 += 2;
            ++v57;
          }
          while ( v57 );
          goto LABEL_94;
        }
        v52 = 0;
        do
        {
          *(_DWORD *)(v51 + 4 * v52++) = 2141192192;
LABEL_94:
          ;
        }
        while ( v50 != v52 );
      }
    }
    this->ldlTaskList.bufferRef = (RBX::ArrayDynamic<boost::function<void ()> > *)((char *)buffers + 1400);
    v58 = *((_QWORD *)buffers + 177);
    if ( (v58 & 3) == 0 )
    {
      v59 = v58 >> 2;
      if ( v58 >> 2 )
      {
        v60 = *((_QWORD *)buffers + 175);
        if ( v58 >= 0x20 )
        {
          v61 = v59 & 0xFFFFFFFFFFFFFFF8LL;
          v62 = ((unsigned __int8)(((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v59 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v64 = v62 - ((((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v63 = 0;
            do
            {
              *(_OWORD *)(v60 + 4 * v63) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v60 + 4 * v63 + 240) = xmmword_3EA0C0;
              v63 += 64;
              v64 += 8;
            }
            while ( v64 );
            if ( (((unsigned __int8)(((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_109;
          }
          else
          {
            v63 = 0;
            if ( (((unsigned __int8)(((v59 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_109;
          }
          v65 = (_OWORD *)(v60 + 4 * v63 + 16);
          v66 = -v62;
          do
          {
            *(v65 - 1) = xmmword_3EA0C0;
            *v65 = xmmword_3EA0C0;
            v65 += 2;
            ++v66;
          }
          while ( v66 );
          goto LABEL_109;
        }
        v61 = 0;
        do
        {
          *(_DWORD *)(v60 + 4 * v61++) = 2141192192;
LABEL_109:
          ;
        }
        while ( v59 != v61 );
      }
    }
    this->virD.bufferRef = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPacked> *)((char *)buffers + 1304);
    v67 = *((_QWORD *)buffers + 165);
    if ( (v67 & 3) == 0 )
    {
      v68 = v67 >> 2;
      if ( v67 >> 2 )
      {
        v69 = *((_QWORD *)buffers + 163);
        if ( v67 >= 0x20 )
        {
          v70 = v68 & 0xFFFFFFFFFFFFFFF8LL;
          v71 = ((unsigned __int8)(((v68 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v68 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v73 = v71 - ((((v68 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v72 = 0;
            do
            {
              *(_OWORD *)(v69 + 4 * v72) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v69 + 4 * v72 + 240) = xmmword_3EA0C0;
              v72 += 64;
              v73 += 8;
            }
            while ( v73 );
            if ( (((unsigned __int8)(((v68 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_124;
          }
          else
          {
            v72 = 0;
            if ( (((unsigned __int8)(((v68 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_124;
          }
          v74 = (_OWORD *)(v69 + 4 * v72 + 16);
          v75 = -v71;
          do
          {
            *(v74 - 1) = xmmword_3EA0C0;
            *v74 = xmmword_3EA0C0;
            v74 += 2;
            ++v75;
          }
          while ( v75 );
          goto LABEL_124;
        }
        v70 = 0;
        do
        {
          *(_DWORD *)(v69 + 4 * v70++) = 2141192192;
LABEL_124:
          ;
        }
        while ( v68 != v70 );
      }
    }
  }
}


// Address: 0x169e030 | Name: _ZN3RBX6Solver14LDLPGSSolverMT20initializeBatchSolveEPNS1_17SolveBatchContextEPNS1_17SolveBatchBuffersERNS0_15ThreadSafeStackIPNS0_12LDLComponentEEERNS6_INSt3__110shared_ptrIS7_EEEERNS6_INS1_15SolverBodyCacheEEERKNS1_28LDLComponentCache_DeprecatedERKNS0_17LDLComponentCacheERKNS1_29BodyCacheTypeModifyValuesOnlyERKNS_9ArrayBaseIPNS0_10ConstraintEEERKNSS_INS0_15BodyPairIndicesEEERKNSS_IPNS0_15SolverRigidBodyEEES16_fRKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::initializeBatchSolve(
        RBX::Solver::LDLPGSSolverMT::SolveBatchContext *context,
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *_buffers,
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLComponent *> *_newComponents_deprecated,
        RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *_newComponents,
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *_newBodyCaches,
        RBX::Solver::LDLPGSSolverMT::LDLComponentCache_Deprecated *_ldlComponentCache_deprecated,
        float _dt,
        const RBX::Solver::LDLComponentCache *_ldlComponentCache,
        const RBX::Solver::LDLPGSSolverMT::BodyCacheTypeModifyValuesOnly *_bodyCache,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *_constraints,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_simBodyPairs,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_simBodies,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodies,
        const RBX::SolverConfig *_solverConfig)
{
  size_t *p_mSize; // r13
  size_t v19; // rbp
  RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *bufferRef; // r14
  RBX::Solver::SolverBodyDynamicProperties *Aligned; // rbx
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *v22; // rbx
  RBX::Solver::SolverBodyStaticProperties *v23; // rax
  RBX::Solver::SolverBodyStaticProperties *v24; // r14
  RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPacked> *v25; // rbx
  size_t mCapacity; // rax
  RBX::Solver::VirtualDisplacementPacked *v27; // r15
  RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPacked> *v28; // r8
  size_t mSize; // rax
  size_t totalDimension; // rbp
  RBX::ArrayDynamic<RBX::Solver::ConstraintJacobianPairPacked> *v31; // rbx
  size_t v32; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v33; // r14
  size_t v34; // rbp
  RBX::ArrayDynamic<RBX::Solver::PGSConstraintVariables> *v35; // rbx
  size_t v36; // rdi
  size_t v37; // r14
  RBX::ArrayDynamic<RBX::Solver::VecVP> *v38; // rbx
  size_t v39; // rax
  RBX::Solver::VecVP *v40; // rax
  RBX::Solver::VecVP *v41; // rbp
  RBX::Solver::VecVP *mData; // rsi
  size_t v43; // rdx
  size_t v44; // rbp
  RBX::ArrayDynamic<RBX::Solver::ConstraintJacobianPairPacked> *v45; // rbx
  size_t v46; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v47; // r14
  size_t v48; // r14
  RBX::ArrayDynamic<RBX::Solver::VecVP> *v49; // rbx
  size_t v50; // rax
  RBX::Solver::VecVP *v51; // rax
  RBX::Solver::VecVP *v52; // rbp
  RBX::Solver::VecVP *v53; // rsi
  size_t v54; // rdx
  size_t v55; // r15
  RBX::ArrayDynamic<RBX::Solver::VecVPD> *v56; // rbp
  const RBX::SolverConfig *v57; // rbx
  size_t v58; // rax
  RBX::Solver::VecVPD_0 *v59; // rax
  RBX::Solver::VecVPD_0 *v60; // r14
  RBX::Solver::VecVPD_0 *v61; // rsi
  size_t v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  size_t v69; // rdx
  __int64 p_pos; // rdx
  float *v71; // rcx
  __int64 v72; // rsi
  size_t v73; // rdx
  __int64 v74; // rdx
  float *v75; // rcx
  __int64 v76; // rsi
  size_t v77; // rdx
  __int64 v78; // rdi
  __int64 v79; // rcx
  __int64 v80; // rax
  uint64_t enterTimestamp; // [rsp+58h] [rbp-70h]
  RBX::Profiler::Token token; // [rsp+60h] [rbp-68h]
  RBX::Solver::ThreadSafeStack<RBX::Solver::LDLComponent *> *v83; // [rsp+78h] [rbp-50h]
  RBX::Solver::LDLPGSSolverMT::LDLComponentCache_Deprecated *v84; // [rsp+80h] [rbp-48h]
  RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *_newComponentsToCache; // [rsp+88h] [rbp-40h]
  RBX::Solver::VecVP _minCompliance; // [rsp+90h] [rbp-38h] BYREF

  if ( !(_BYTE)byte_2A36E08 && __cxa_guard_acquire(&byte_2A36E08) )
  {
    qword_2A36E00 = RBX::Profiler::getToken("Physics", "Initialize", -1);
    __cxa_guard_release(&byte_2A36E08);
  }
  token = qword_2A36E00;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36E00);
  _newComponentsToCache = _newComponents;
  v84 = _ldlComponentCache_deprecated;
  v83 = _newComponents_deprecated;
  if ( !stru_2A36B18.value )
    RBX::Solver::LDLPGSSolverMT::initializePGSLDLContexts(
      _buffers,
      context->pgsStreamConstraintPositions.bufferRef,
      &context->pgsContext,
      context->ldlStreamConstraintPositions.bufferRef,
      &context->ldlContext,
      _newComponents_deprecated,
      _newComponents,
      _constraints,
      _simBodyPairs,
      context->bodyStaticData.bufferRef,
      _ldlComponentCache_deprecated,
      _ldlComponentCache,
      _simBodies->mSize,
      _solverConfig);
  p_mSize = &_simBodies->mSize;
  v19 = _simBodies->mSize + _anchoredBodies->mSize;
  bufferRef = context->bodyVariableData.bufferRef;
  if ( bufferRef->mCapacity < v19 )
  {
    if ( 96 * v19 )
    {
      Aligned = (RBX::Solver::SolverBodyDynamicProperties *)RBX::Memory::allocateAligned(
                                                              96 * v19,
                                                              bufferRef->mAlignment);
      if ( Aligned )
      {
        memcpy(Aligned, bufferRef->mData, 96 * bufferRef->mSize);
        if ( bufferRef->mCapacity )
          RBX::Memory::deallocateAligned(bufferRef->mData);
        bufferRef->mData = Aligned;
        bufferRef->mCapacity = v19;
      }
    }
  }
  v22 = context->bodyStaticData.bufferRef;
  if ( v22->mCapacity < v19 )
  {
    if ( 16 * v19 )
    {
      v23 = (RBX::Solver::SolverBodyStaticProperties *)RBX::Memory::allocateAligned(16 * v19, v22->mAlignment);
      v24 = v23;
      if ( v23 )
      {
        memcpy(v23, v22->mData, 16 * v22->mSize);
        if ( v22->mCapacity )
          RBX::Memory::deallocateAligned(v22->mData);
        v22->mData = v24;
        v22->mCapacity = v19;
      }
    }
  }
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2>::reserve(context->massAndInertia.bufferRef, v19);
  RBX::ArrayDynamic<float>::reserve(context->effectiveMassMultipliers.bufferRef, v19);
  RBX::Solver::integrateVelocitiesAndInitSimulatedObjects(
    context->bodyStaticData.bufferRef,
    context->bodyVariableData.bufferRef,
    context->massAndInertia.bufferRef,
    context->effectiveMassMultipliers.bufferRef,
    _simBodies,
    _dt,
    _solverConfig,
    (char *)_buffers + 256);
  v25 = context->virD.bufferRef;
  if ( v25->mSize >= v19 )
    goto LABEL_25;
  mCapacity = v25->mCapacity;
  if ( mCapacity >= v19 )
    goto LABEL_25;
  if ( !(48 * v19) )
  {
LABEL_24:
    if ( mCapacity < v19 )
      goto LABEL_26;
    goto LABEL_25;
  }
  v27 = (RBX::Solver::VirtualDisplacementPacked *)RBX::Memory::allocateAligned(48 * v19, v25->mAlignment);
  if ( !v27 )
  {
    mCapacity = v25->mCapacity;
    goto LABEL_24;
  }
  memcpy(v27, v25->mData, 48 * v25->mSize);
  if ( v25->mCapacity )
    RBX::Memory::deallocateAligned(v25->mData);
  v25->mData = v27;
  v25->mCapacity = v19;
LABEL_25:
  v25->mSize = v19;
LABEL_26:
  v28 = context->virD.bufferRef;
  mSize = v28->mSize;
  if ( mSize )
  {
    memset(v28->mData, 0, 48 * ((48 * mSize - 48) / 0x30) + 48);
    v28 = context->virD.bufferRef;
  }
  RBX::Solver::LDLPGSSolverMT::initAnchoredObjects(
    context->bodyVariableData.bufferRef,
    context->bodyStaticData.bufferRef,
    context->massAndInertia.bufferRef,
    context->effectiveMassMultipliers.bufferRef,
    v28,
    _bodyCache,
    *p_mSize,
    _anchoredBodies,
    _solverConfig);
  if ( stru_2A36B18.value )
    RBX::Solver::LDLPGSSolverMT::initializePGSLDLContexts(
      _buffers,
      context->pgsStreamConstraintPositions.bufferRef,
      &context->pgsContext,
      context->ldlStreamConstraintPositions.bufferRef,
      &context->ldlContext,
      v83,
      _newComponentsToCache,
      _constraints,
      _simBodyPairs,
      context->bodyStaticData.bufferRef,
      v84,
      _ldlComponentCache,
      *p_mSize,
      _solverConfig);
  totalDimension = context->pgsContext.totalDimension;
  v31 = context->pgsContext.jacobians.bufferRef;
  if ( v31->mSize >= totalDimension )
    goto LABEL_39;
  v32 = v31->mCapacity;
  if ( v32 >= totalDimension )
    goto LABEL_39;
  if ( !(_DWORD)totalDimension )
  {
LABEL_38:
    if ( v32 < totalDimension )
      goto LABEL_40;
    goto LABEL_39;
  }
  v33 = (RBX::Solver::ConstraintJacobianPairPacked *)RBX::Memory::allocateAligned(96 * totalDimension, v31->mAlignment);
  if ( !v33 )
  {
    v32 = v31->mCapacity;
    goto LABEL_38;
  }
  memcpy(v33, v31->mData, 96 * v31->mSize);
  if ( v31->mCapacity )
    RBX::Memory::deallocateAligned(v31->mData);
  v31->mData = v33;
  v31->mCapacity = totalDimension;
LABEL_39:
  v31->mSize = totalDimension;
LABEL_40:
  v34 = context->pgsContext.totalDimension;
  v35 = context->pgsContext.vars.bufferRef;
  if ( v35->mSize >= v34 )
  {
LABEL_46:
    v35->mSize = v34;
    goto LABEL_47;
  }
  if ( v35->mCapacity >= v34
    || (RBX::ArrayDynamic<RBX::Solver::PGSConstraintVariables>::reserve(
          context->pgsContext.vars.bufferRef,
          context->pgsContext.totalDimension),
        v35->mCapacity >= v34) )
  {
    if ( !v35->mNoInit )
    {
      v36 = v35->mSize;
      if ( v34 != v36 )
        memset(&v35->mData[v36], 0, (v34 - v36) << 6);
    }
    goto LABEL_46;
  }
LABEL_47:
  v37 = context->pgsContext.totalDimension;
  v38 = context->pgsContext.sor.bufferRef;
  if ( v38->mSize < v37 )
  {
    v39 = v38->mCapacity;
    if ( v39 < v37 )
    {
      if ( (_DWORD)v37 )
      {
        v40 = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * v37, v38->mAlignment);
        v41 = v40;
        if ( v40 )
        {
          mData = v38->mData;
          v43 = v38->mSize;
          if ( v38->mNoInit )
          {
            memcpy(v40, mData, 8 * v43);
          }
          else if ( v43 )
          {
            v63 = v38->mSize & 3;
            if ( v43 - 1 >= 3 )
            {
              v69 = v43 - v63;
              v64 = 0;
              do
              {
                v41[v64].vel = mData[v64].vel;
                v41[v64].pos = mData[v64].pos;
                v41[v64 + 1].vel = mData[v64 + 1].vel;
                v41[v64 + 1].pos = mData[v64 + 1].pos;
                v41[v64 + 2].vel = mData[v64 + 2].vel;
                v41[v64 + 2].pos = mData[v64 + 2].pos;
                v41[v64 + 3].vel = mData[v64 + 3].vel;
                v41[v64 + 3].pos = mData[v64 + 3].pos;
                v64 += 4;
              }
              while ( v69 != v64 );
              if ( !v63 )
                goto LABEL_53;
            }
            else
            {
              v64 = 0;
              if ( (v43 & 3) == 0 )
                goto LABEL_53;
            }
            p_pos = (__int64)&mData[v64].pos;
            v71 = &v41[v64].pos;
            v72 = 0;
            do
            {
              v71[2 * v72 - 1] = *(float *)(p_pos + 8 * v72 - 4);
              v71[2 * v72] = *(float *)(p_pos + 8 * v72);
              ++v72;
            }
            while ( v63 != v72 );
          }
LABEL_53:
          if ( v38->mCapacity )
            RBX::Memory::deallocateAligned(v38->mData);
          v38->mData = v41;
          v38->mCapacity = v37;
          goto LABEL_58;
        }
        v39 = v38->mCapacity;
      }
      if ( v39 < v37 )
        goto LABEL_59;
    }
  }
LABEL_58:
  v38->mSize = v37;
LABEL_59:
  v44 = context->ldlContext.totalDimension;
  v45 = context->ldlContext.jacobians.bufferRef;
  if ( v45->mSize >= v44 )
    goto LABEL_68;
  v46 = v45->mCapacity;
  if ( v46 >= v44 )
    goto LABEL_68;
  if ( (_DWORD)v44 )
  {
    v47 = (RBX::Solver::ConstraintJacobianPairPacked *)RBX::Memory::allocateAligned(96 * v44, v45->mAlignment);
    if ( v47 )
    {
      memcpy(v47, v45->mData, 96 * v45->mSize);
      if ( v45->mCapacity )
        RBX::Memory::deallocateAligned(v45->mData);
      v45->mData = v47;
      v45->mCapacity = v44;
      goto LABEL_68;
    }
    v46 = v45->mCapacity;
  }
  if ( v46 >= v44 )
LABEL_68:
    v45->mSize = v44;
  v48 = context->ldlContext.totalDimension;
  v49 = context->ldlContext.reactions.bufferRef;
  if ( v49->mSize < v48 )
  {
    v50 = v49->mCapacity;
    if ( v50 < v48 )
    {
      if ( (_DWORD)v48 )
      {
        v51 = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * v48, v49->mAlignment);
        v52 = v51;
        if ( v51 )
        {
          v53 = v49->mData;
          v54 = v49->mSize;
          if ( v49->mNoInit )
          {
            memcpy(v51, v53, 8 * v54);
          }
          else if ( v54 )
          {
            v65 = v49->mSize & 3;
            if ( v54 - 1 >= 3 )
            {
              v73 = v54 - v65;
              v66 = 0;
              do
              {
                v52[v66].vel = v53[v66].vel;
                v52[v66].pos = v53[v66].pos;
                v52[v66 + 1].vel = v53[v66 + 1].vel;
                v52[v66 + 1].pos = v53[v66 + 1].pos;
                v52[v66 + 2].vel = v53[v66 + 2].vel;
                v52[v66 + 2].pos = v53[v66 + 2].pos;
                v52[v66 + 3].vel = v53[v66 + 3].vel;
                v52[v66 + 3].pos = v53[v66 + 3].pos;
                v66 += 4;
              }
              while ( v73 != v66 );
              if ( !v65 )
                goto LABEL_75;
            }
            else
            {
              v66 = 0;
              if ( (v54 & 3) == 0 )
                goto LABEL_75;
            }
            v74 = (__int64)&v53[v66].pos;
            v75 = &v52[v66].pos;
            v76 = 0;
            do
            {
              v75[2 * v76 - 1] = *(float *)(v74 + 8 * v76 - 4);
              v75[2 * v76] = *(float *)(v74 + 8 * v76);
              ++v76;
            }
            while ( v65 != v76 );
          }
LABEL_75:
          if ( v49->mCapacity )
            RBX::Memory::deallocateAligned(v49->mData);
          v49->mData = v52;
          v49->mCapacity = v48;
          goto LABEL_80;
        }
        v50 = v49->mCapacity;
      }
      if ( v50 < v48 )
        goto LABEL_81;
    }
  }
LABEL_80:
  v49->mSize = v48;
LABEL_81:
  v55 = context->ldlContext.totalDimension;
  v56 = context->ldlContext.impulses.bufferRef;
  v57 = _solverConfig;
  if ( v56->mSize >= v55 )
    goto LABEL_92;
  v58 = v56->mCapacity;
  if ( v58 >= v55 )
    goto LABEL_92;
  if ( (_DWORD)v55 )
  {
    v59 = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * v55, v56->mAlignment);
    v60 = v59;
    if ( v59 )
    {
      v61 = v56->mData;
      v62 = v56->mSize;
      if ( v56->mNoInit )
      {
        memcpy(v59, v61, 16 * v62);
      }
      else if ( v62 )
      {
        v67 = v56->mSize & 3;
        if ( v62 - 1 >= 3 )
        {
          v77 = v62 - v67;
          v68 = 0;
          v78 = 3;
          do
          {
            v60[v78 - 3] = v61[v78 - 3];
            v60[v78 - 2] = v61[v78 - 2];
            v60[v78 - 1] = v61[v78 - 1];
            v60[v78] = v61[v78];
            v68 += 4;
            v78 += 4;
          }
          while ( v77 != v68 );
          if ( !v67 )
            goto LABEL_87;
        }
        else
        {
          v68 = 0;
          if ( (v62 & 3) == 0 )
            goto LABEL_87;
        }
        v79 = v68;
        v80 = -v67;
        do
        {
          v60[v79] = v61[v79];
          ++v79;
          ++v80;
        }
        while ( v80 );
      }
LABEL_87:
      if ( v56->mCapacity )
        RBX::Memory::deallocateAligned(v56->mData);
      v56->mData = v60;
      v56->mCapacity = v55;
      v57 = _solverConfig;
      goto LABEL_92;
    }
    v58 = v56->mCapacity;
    v57 = _solverConfig;
  }
  if ( v58 >= v55 )
LABEL_92:
    v56->mSize = v55;
  RBX::Solver::Constraint::restoreCacheAndBuildEquationLDLPGS(
    context->pgsContext.jacobians.bufferRef,
    context->pgsContext.vars.bufferRef,
    context->pgsContext.sor.bufferRef,
    context->ldlContext.jacobians.bufferRef,
    context->ldlContext.reactions.bufferRef,
    context->ldlContext.impulses.bufferRef,
    _dt,
    _constraints,
    context->pgsStreamConstraintPositions.bufferRef,
    context->ldlStreamConstraintPositions.bufferRef,
    context->bodyVariableData.bufferRef,
    context->bodyStaticData.bufferRef,
    _simBodyPairs,
    v57);
  RBX::Solver::Kernels::computeEffectiveMasses(
    context->pgsContext.effectiveMasses.bufferRef,
    context->pgsContext.jacobians.bufferRef,
    context->pgsContext.pairsUnrolled.bufferRef,
    context->massAndInertia.bufferRef);
  RBX::Solver::Kernels::computeEffectiveMasses(
    context->ldlContext.effectiveMasses.bufferRef,
    context->ldlContext.jacobians.bufferRef,
    context->ldlContext.pairsUnrolled.bufferRef,
    context->massAndInertia.bufferRef);
  RBX::Solver::Kernels::computeDiagonal(
    context->ldlContext.diagonals.bufferRef,
    context->ldlContext.jacobians.bufferRef,
    context->ldlContext.effectiveMasses.bufferRef);
  _minCompliance = *(RBX::Solver::VecVP *)&v57->velStageMinCompliance;
  RBX::Solver::Kernels::computeTraceRegularization(
    context->ldlContext.regularization.bufferRef,
    context->ldlContext.diagonals.bufferRef,
    context->ldlContext.dimensions.bufferRef,
    context->ldlContext.compliance.bufferRef,
    &_minCompliance);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x169eac0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTask17attemptToFinalizeEv
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::attemptToFinalize(
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask *this)
{
  RBX::Solver::LFStackNoGuard<RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *> *solveBatchTempBufferPool; // rdx
  RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers **p_buffers; // r15
  signed __int32 a; // eax
  signed __int64 data; // rcx
  signed __int64 v5; // rax
  RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *v6; // r14

  if ( !_InterlockedSub(&this->runningTaskCountInBatch.__a_, 1u) )
  {
    RBX::Solver::LDLPGSSolverMT::finalizeSolve(
      this->context,
      this->newBodyCaches,
      this->bodyCache,
      &this->constraints,
      &this->simBodies,
      this->dt,
      this->solverConfig);
    RBX::Solver::LDLPGSSolverMT::SolveBatchContext::~SolveBatchContext(this->context);
    this->context = 0;
    solveBatchTempBufferPool = this->solveBatchTempBufferPool;
    p_buffers = &this->buffers;
    while ( 1 )
    {
      a = solveBatchTempBufferPool->freeIndexStack.count.__a_;
      if ( !a )
        break;
      if ( a == _InterlockedCompareExchange(
                  (volatile signed __int32 *)&solveBatchTempBufferPool->freeIndexStack.count,
                  a - 1,
                  a) )
      {
        do
          data = solveBatchTempBufferPool->freeIndexStack.indexStack.head.__a_.data;
        while ( data != _InterlockedCompareExchange64(
                          (volatile signed __int64 *)&solveBatchTempBufferPool->freeIndexStack.indexStack.head.__a_.data,
                          (unsigned int)solveBatchTempBufferPool->freeIndexStack.indexStack.next.mData[(int)data]
                        | (data + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                          data) );
        solveBatchTempBufferPool->freeIndexStack.indexStack.next.mData[(int)data] = -1;
        *(_QWORD *)&solveBatchTempBufferPool->data.mData[(int)data][0] = *p_buffers;
        do
        {
          v5 = solveBatchTempBufferPool->indexStack.indexStack.head.__a_.data;
          solveBatchTempBufferPool->indexStack.indexStack.next.mData[(int)data] = v5;
        }
        while ( v5 != _InterlockedCompareExchange64(
                        (volatile signed __int64 *)&solveBatchTempBufferPool->indexStack.indexStack.head.__a_.data,
                        (unsigned int)data | (v5 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                        v5) );
        _InterlockedAdd((volatile signed __int32 *)&solveBatchTempBufferPool->indexStack.count, 1u);
        goto LABEL_11;
      }
    }
    v6 = *p_buffers;
    if ( *p_buffers )
    {
      RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::~SolveBatchBuffers(*p_buffers);
      operator delete(v6);
    }
LABEL_11:
    this->solverConfig = 0;
    this->forceSingleThreaded = 0;
    this->simBodies.mSize = 0;
    this->anchoredBodies.mSize = 0;
    this->constraints.mSize = 0;
    this->simBodyPairs.mSize = 0;
    *(_OWORD *)((char *)&this->newComponents_deprectated + 4) = 0;
    *(_OWORD *)&this->newComponents = 0;
    *(_OWORD *)p_buffers = 0;
  }
}


// Address: 0x169ec50 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14SolveBatchTask12LDLBatchTask5startEv
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask::start(
        RBX::Solver::LDLPGSSolverMT::SolveBatchTask::LDLBatchTask *this)
{
  bool a; // al
  size_t firstComponent; // r13
  __int64 v3; // rbx
  RBX::Solver::LDLPGSSolverMT::LDLBatchContext *ldlContext; // rax
  RBX::Solver::LDLComponentContext *mData; // rcx
  __int64 streamPosition_low; // r8
  boost::detail::function::vtable_base *vtable; // rax
  uint64_t enterTimestamp; // [rsp+28h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-48h]
  _QWORD v10[8]; // [rsp+38h] [rbp-40h] BYREF

  a = this->startLDLBatchSignal.__a_;
  this->startLDLBatchSignal.__a_ = 1;
  if ( !a )
  {
    if ( !(_BYTE)byte_2A36DD8 && __cxa_guard_acquire(&byte_2A36DD8) )
    {
      qword_2A36DD0 = RBX::Profiler::getToken("Physics", &stru_43C425.waitOnYieldingRequestsMutex.m.__size[7], -1);
      __cxa_guard_release(&byte_2A36DD8);
    }
    token = qword_2A36DD0;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2A36DD0);
    firstComponent = this->firstComponent;
    if ( this->firstComponent < this->firstComponent + this->componentCount )
    {
      v3 = firstComponent;
      do
      {
        ldlContext = this->ldlContext;
        mData = ldlContext->componentContexts.bufferRef->mData;
        streamPosition_low = LODWORD(mData[v3].streamPosition);
        if ( stru_2A36B18.value )
          RBX::Solver::LDLProgram::execute(
            mData[v3].program,
            mData[v3].decomposition,
            &ldlContext->jacobians.bufferRef->mData[streamPosition_low],
            &ldlContext->effectiveMasses.bufferRef->mData[streamPosition_low],
            &ldlContext->regularization.bufferRef->mData[streamPosition_low],
            &ldlContext->pairs.bufferRef->mData[LODWORD(mData[v3].constraintListPosition)],
            this->massAndInertia);
        else
          RBX::Solver::LDLProgram::execute_deprecated(
            mData[v3].program,
            mData[v3].decomposition,
            &ldlContext->jacobians.bufferRef->mData[streamPosition_low],
            &ldlContext->effectiveMasses.bufferRef->mData[streamPosition_low],
            &ldlContext->regularization.bufferRef->mData[streamPosition_low]);
        ++firstComponent;
        ++v3;
      }
      while ( firstComponent < this->firstComponent + this->componentCount );
    }
    RBX::Profiler::leaveRegion(token, enterTimestamp);
    vtable = this->finalizeCallback.vtable;
    if ( !vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v10, "call to empty boost::function");
      v10[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v10);
    }
    (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL)
                                                                       + 8))(&this->finalizeCallback.functor);
  }
}


// Address: 0x169eea0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT10doPGSSolveEPNS1_17SolveBatchContextERKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::doPGSSolve(
        RBX::Solver::LDLPGSSolverMT::SolveBatchContext *context,
        const RBX::SolverConfig *solverConfig)
{
  RBX::Profiler::Token v3; // r15
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPairPacked> *bufferRef; // rbp
  size_t mSize; // r14
  size_t mCapacity; // rax
  RBX::Solver::EffectiveMassPairPacked *Aligned; // r13
  uint32_t v8; // ebp
  uint32_t pgsIterationsBeforeLDLCorrection; // ecx
  size_t totalDimension; // r13
  RBX::ArrayDynamic<RBX::Solver::VecVPD> *v11; // rbp
  size_t v12; // rax
  RBX::Solver::VecVPD_0 *v13; // rax
  RBX::Solver::VecVPD_0 *v14; // r12
  RBX::Solver::VecVPD_0 *mData; // rsi
  size_t v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  size_t v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rax
  uint64_t enterTimestamp; // [rsp+8h] [rbp-40h]
  RBX::Solver::VecVP _minCompliance; // [rsp+10h] [rbp-38h] BYREF

  if ( !(_BYTE)byte_2A36E18 && __cxa_guard_acquire(&byte_2A36E18) )
  {
    qword_2A36E10 = RBX::Profiler::getToken("Physics", "PGS Solve", -1);
    __cxa_guard_release(&byte_2A36E18);
  }
  v3 = qword_2A36E10;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36E10);
  RBX::Solver::Kernels::applyDiagonalPreconditioner(
    context->pgsContext.vars.bufferRef,
    context->pgsContext.preJacobians.bufferRef,
    context->pgsContext.sor.bufferRef,
    context->pgsContext.jacobians.bufferRef,
    context->pgsContext.effectiveMasses.bufferRef);
  _minCompliance = *(RBX::Solver::VecVP *)&solverConfig->velStageMinCompliance;
  RBX::Solver::Kernels::computeStiffnes(
    context->pgsContext.stiffness.bufferRef,
    context->pgsContext.compliance.bufferRef,
    context->pgsContext.dimensions.bufferRef,
    &_minCompliance,
    context->pgsContext.dimensions.bufferRef->mSize - context->pgsContext.collisionCount,
    context->pgsContext.constraintTotalDimension);
  RBX::Solver::Kernels::applyEffectiveMassMultipliers(
    context->pgsContext.effectiveMasses.bufferRef,
    context->pgsContext.effectiveMasses.bufferRef,
    context->effectiveMassMultipliers.bufferRef,
    context->pgsContext.pairsUnrolled.bufferRef);
  bufferRef = context->ldlContext.effectiveMassesCollapsed.bufferRef;
  mSize = context->ldlContext.effectiveMasses.bufferRef->mSize;
  if ( bufferRef->mSize >= mSize )
    goto LABEL_11;
  mCapacity = bufferRef->mCapacity;
  if ( mCapacity >= mSize )
    goto LABEL_11;
  if ( 96 * mSize )
  {
    Aligned = (RBX::Solver::EffectiveMassPairPacked *)RBX::Memory::allocateAligned(96 * mSize, bufferRef->mAlignment);
    if ( Aligned )
    {
      memcpy(Aligned, bufferRef->mData, 96 * bufferRef->mSize);
      if ( bufferRef->mCapacity )
        RBX::Memory::deallocateAligned(bufferRef->mData);
      bufferRef->mData = Aligned;
      bufferRef->mCapacity = mSize;
      goto LABEL_11;
    }
    mCapacity = bufferRef->mCapacity;
  }
  if ( mCapacity >= mSize )
LABEL_11:
    bufferRef->mSize = mSize;
  RBX::Solver::Kernels::applyEffectiveMassMultipliers(
    context->ldlContext.effectiveMassesCollapsed.bufferRef,
    context->ldlContext.effectiveMasses.bufferRef,
    context->effectiveMassMultipliers.bufferRef,
    context->ldlContext.pairsUnrolled.bufferRef);
  RBX::Solver::Kernels::applyRegularizedDiagonalPreconditioner(
    context->ldlContext.preReactions.bufferRef,
    context->ldlContext.preJacobians.bufferRef,
    context->ldlContext.preRegularization.bufferRef,
    context->ldlContext.reactions.bufferRef,
    context->ldlContext.jacobians.bufferRef,
    context->ldlContext.regularization.bufferRef,
    context->ldlContext.diagonals.bufferRef);
  RBX::Solver::Kernels::updateVirtualDisplacements(
    context->virD.bufferRef,
    context->pgsContext.effectiveMasses.bufferRef,
    context->pgsContext.vars.bufferRef,
    context->pgsContext.pairsUnrolled.bufferRef);
  RBX::Solver::Kernels::updateVirtualDisplacements(
    context->virD.bufferRef,
    context->ldlContext.effectiveMassesCollapsed.bufferRef,
    context->ldlContext.impulses.bufferRef,
    context->ldlContext.pairsUnrolled.bufferRef);
  v8 = 0;
  do
  {
    RBX::Solver::Kernels::PGSIterationStepForConstraints(
      context->pgsContext.vars.bufferRef,
      context->virD.bufferRef,
      context->pgsContext.stiffness.bufferRef,
      context->pgsContext.preJacobians.bufferRef,
      context->pgsContext.effectiveMasses.bufferRef,
      context->pgsContext.pairsUnrolled.bufferRef,
      context->pgsContext.constraintTotalDimension);
    RBX::Solver::Kernels::PGSIterationStepForCollisions(
      context->pgsContext.vars.bufferRef,
      context->virD.bufferRef,
      context->pgsContext.collisionCount,
      context->pgsContext.pairs.bufferRef,
      context->pgsContext.preJacobians.bufferRef,
      context->pgsContext.effectiveMasses.bufferRef);
    pgsIterationsBeforeLDLCorrection = solverConfig->pgsIterationsBeforeLDLCorrection;
    if ( v8 < pgsIterationsBeforeLDLCorrection )
    {
      RBX::Solver::Kernels::GSIterationStep(
        context->ldlContext.impulses.bufferRef,
        context->virD.bufferRef,
        context->ldlContext.preReactions.bufferRef,
        context->ldlContext.preRegularization.bufferRef,
        context->ldlContext.preJacobians.bufferRef,
        context->ldlContext.effectiveMassesCollapsed.bufferRef,
        context->ldlContext.pairsUnrolled.bufferRef);
      pgsIterationsBeforeLDLCorrection = solverConfig->pgsIterationsBeforeLDLCorrection;
    }
    ++v8;
  }
  while ( v8 <= pgsIterationsBeforeLDLCorrection );
  totalDimension = context->ldlContext.totalDimension;
  v11 = context->ldlContext.residuals.bufferRef;
  if ( v11->mSize >= totalDimension )
    goto LABEL_27;
  v12 = v11->mCapacity;
  if ( v12 >= totalDimension )
    goto LABEL_27;
  if ( (_DWORD)totalDimension )
  {
    v13 = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * totalDimension, v11->mAlignment);
    v14 = v13;
    if ( v13 )
    {
      mData = v11->mData;
      v16 = v11->mSize;
      if ( v11->mNoInit )
      {
        memcpy(v13, mData, 16 * v16);
      }
      else if ( v16 )
      {
        v17 = v11->mSize & 3;
        if ( v16 - 1 >= 3 )
        {
          v19 = v16 - v17;
          v18 = 0;
          v20 = 3;
          do
          {
            v14[v20 - 3] = mData[v20 - 3];
            v14[v20 - 2] = mData[v20 - 2];
            v14[v20 - 1] = mData[v20 - 1];
            v14[v20] = mData[v20];
            v18 += 4;
            v20 += 4;
          }
          while ( v19 != v18 );
          if ( !v17 )
            goto LABEL_22;
        }
        else
        {
          v18 = 0;
          if ( (v16 & 3) == 0 )
            goto LABEL_22;
        }
        v21 = v18;
        v22 = -v17;
        do
        {
          v14[v21] = mData[v21];
          ++v21;
          ++v22;
        }
        while ( v22 );
      }
LABEL_22:
      if ( v11->mCapacity )
        RBX::Memory::deallocateAligned(v11->mData);
      v11->mData = v14;
      v11->mCapacity = totalDimension;
      goto LABEL_27;
    }
    v12 = v11->mCapacity;
  }
  if ( v12 >= totalDimension )
LABEL_27:
    v11->mSize = totalDimension;
  RBX::Solver::Kernels::computeResiduals(
    context->ldlContext.residuals.bufferRef,
    context->virD.bufferRef,
    context->ldlContext.jacobians.bufferRef,
    context->ldlContext.reactions.bufferRef,
    context->ldlContext.impulses.bufferRef,
    context->ldlContext.regularization.bufferRef,
    context->ldlContext.pairsUnrolled.bufferRef);
  RBX::Profiler::leaveRegion(v3, enterTimestamp);
}


// Address: 0x169f300 | Name: _ZN3RBX6Solver14LDLPGSSolverMT13finalizeSolveEPNS1_17SolveBatchContextERNS0_15ThreadSafeStackINS1_15SolverBodyCacheEEERNS1_29BodyCacheTypeModifyValuesOnlyERKNS_9ArrayBaseIPNS0_10ConstraintEEERKNSA_IPNS0_15SolverRigidBodyEEEfRKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::finalizeSolve(
        RBX::Solver::LDLPGSSolverMT::SolveBatchContext *context,
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLPGSSolverMT::SolverBodyCache> *_newBodyCaches,
        RBX::Solver::LDLPGSSolverMT::BodyCacheTypeModifyValuesOnly *_bodyCache,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *_constraints,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_simBodies,
        __m128 _dt,
        const RBX::SolverConfig *solverConfig)
{
  RBX::Profiler::Token v9; // r13
  size_t totalDimension; // r15
  RBX::ArrayDynamic<RBX::Solver::VecVPD> *bufferRef; // rbp
  size_t mCapacity; // rax
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v14; // r14
  RBX::Solver::VecVPD_0 *mData; // rsi
  size_t mSize; // rdx
  uint32_t pgsIterationsBeforeLDLCorrection; // ebp
  const RBX::ArrayBase<RBX::Solver::Constraint *> *v18; // rdx
  size_t v19; // r13
  __int64 v20; // rbp
  __int64 v21; // r14
  RBX::Solver::Constraint *v22; // r15
  RBX::Solver::VirtualDisplacementPacked *v23; // r8
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *v24; // rax
  size_t v25; // r15
  RBX::Solver::LDLComponent **v26; // r14
  __int64 v27; // r15
  unsigned __int64 v28; // rbp
  RBX::Solver::LDLComponent *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  size_t v32; // rdx
  __int64 v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rax
  float v37; // [rsp+1Ch] [rbp-5Ch]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-50h]

  v37 = _dt.m128_f32[0];
  if ( !(_BYTE)byte_2A36E28 && __cxa_guard_acquire(&byte_2A36E28) )
  {
    qword_2A36E20 = RBX::Profiler::getToken("Physics", &stru_43C425.waitOnYieldingRequestsMutex.m.__size[18], -1);
    __cxa_guard_release(&byte_2A36E28);
  }
  v9 = qword_2A36E20;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36E20);
  totalDimension = context->ldlContext.totalDimension;
  bufferRef = context->ldlContext.deltaImpulses.bufferRef;
  if ( bufferRef->mSize >= totalDimension )
    goto LABEL_13;
  mCapacity = bufferRef->mCapacity;
  if ( mCapacity >= totalDimension )
    goto LABEL_13;
  if ( (_DWORD)totalDimension )
  {
    Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * totalDimension, bufferRef->mAlignment);
    v14 = Aligned;
    if ( Aligned )
    {
      mData = bufferRef->mData;
      mSize = bufferRef->mSize;
      if ( bufferRef->mNoInit )
      {
        memcpy(Aligned, mData, 16 * mSize);
      }
      else if ( mSize )
      {
        v30 = bufferRef->mSize & 3;
        if ( mSize - 1 >= 3 )
        {
          v32 = mSize - v30;
          v31 = 0;
          v33 = 3;
          do
          {
            v14[v33 - 3] = mData[v33 - 3];
            v14[v33 - 2] = mData[v33 - 2];
            v14[v33 - 1] = mData[v33 - 1];
            _dt = (__m128)mData[v33];
            v14[v33] = (RBX::Solver::VecVPD_0)_dt;
            v31 += 4;
            v33 += 4;
          }
          while ( v32 != v31 );
          if ( !v30 )
            goto LABEL_8;
        }
        else
        {
          v31 = 0;
          if ( (mSize & 3) == 0 )
            goto LABEL_8;
        }
        v34 = v31;
        v35 = -v30;
        do
        {
          _dt = (__m128)mData[v34];
          v14[v34++] = (RBX::Solver::VecVPD_0)_dt;
          ++v35;
        }
        while ( v35 );
      }
LABEL_8:
      if ( bufferRef->mCapacity )
        RBX::Memory::deallocateAligned(bufferRef->mData);
      bufferRef->mData = v14;
      bufferRef->mCapacity = totalDimension;
      goto LABEL_13;
    }
    mCapacity = bufferRef->mCapacity;
  }
  if ( mCapacity >= totalDimension )
LABEL_13:
    bufferRef->mSize = totalDimension;
  RBX::Solver::applyInverseLDL(
    context->ldlContext.deltaImpulses.bufferRef,
    context->ldlContext.residuals.bufferRef,
    context->ldlContext.componentContexts.bufferRef);
  RBX::Solver::Kernels::add(context->ldlContext.impulses.bufferRef, context->ldlContext.deltaImpulses.bufferRef);
  RBX::Solver::Kernels::updateVirtualDisplacements(
    context->virD.bufferRef,
    context->ldlContext.effectiveMassesCollapsed.bufferRef,
    context->ldlContext.deltaImpulses.bufferRef,
    context->ldlContext.pairsUnrolled.bufferRef);
  pgsIterationsBeforeLDLCorrection = solverConfig->pgsIterationsBeforeLDLCorrection;
  while ( ++pgsIterationsBeforeLDLCorrection < solverConfig->pgsIterations )
  {
    RBX::Solver::Kernels::PGSIterationStepForConstraints(
      context->pgsContext.vars.bufferRef,
      context->virD.bufferRef,
      context->pgsContext.stiffness.bufferRef,
      context->pgsContext.preJacobians.bufferRef,
      context->pgsContext.effectiveMasses.bufferRef,
      context->pgsContext.pairsUnrolled.bufferRef,
      context->pgsContext.constraintTotalDimension);
    RBX::Solver::Kernels::PGSIterationStepForCollisions(
      context->pgsContext.vars.bufferRef,
      context->virD.bufferRef,
      context->pgsContext.collisionCount,
      context->pgsContext.pairs.bufferRef,
      context->pgsContext.preJacobians.bufferRef,
      context->pgsContext.effectiveMasses.bufferRef);
    RBX::Solver::Kernels::GSIterationStep(
      context->ldlContext.impulses.bufferRef,
      context->virD.bufferRef,
      context->ldlContext.preReactions.bufferRef,
      context->ldlContext.preRegularization.bufferRef,
      context->ldlContext.preJacobians.bufferRef,
      context->ldlContext.effectiveMassesCollapsed.bufferRef,
      context->ldlContext.pairsUnrolled.bufferRef);
  }
  token = v9;
  v18 = _constraints;
  if ( solverConfig->constraintCachingEnabled && _constraints->mSize )
  {
    v19 = 0;
    do
    {
      v20 = context->pgsStreamConstraintPositions.bufferRef->mData[v19];
      v21 = context->ldlStreamConstraintPositions.bufferRef->mData[v19];
      v22 = v18->mData[v19];
      if ( (*((_BYTE *)v22 + 36) & 1) == 0 )
      {
        *(_WORD *)((char *)v22 + 35) = ((*((unsigned __int8 (__fastcall **)(RBX::Solver::Constraint *, RBX::Solver::PGSConstraintVariables *, const RBX::SolverConfig *))v22->_vptr$InteractingPair
                                         + 10))(
                                          v18->mData[v19],
                                          &context->pgsContext.vars.bufferRef->mData[v20],
                                          solverConfig) << 8)
                                     | *(_WORD *)((char *)v22 + 35) & 0xFEFF;
        v22 = _constraints->mData[v19];
      }
      (*((void (__fastcall **)(RBX::Solver::Constraint *, RBX::Solver::VecVPD_0 *, RBX::Solver::PGSConstraintVariables *, RBX::Solver::VecVP *, const RBX::SolverConfig *))v22->_vptr$InteractingPair
       + 3))(
        v22,
        &context->ldlContext.impulses.bufferRef->mData[v21],
        &context->pgsContext.vars.bufferRef->mData[v20],
        &context->pgsContext.sor.bufferRef->mData[v20],
        solverConfig);
      ++v19;
      v18 = _constraints;
    }
    while ( v19 < _constraints->mSize );
  }
  if ( solverConfig->updateSimBodies )
  {
    v23 = context->virD.bufferRef->mData;
    if ( solverConfig->integrateOnlyPositions )
      RBX::Solver::LDLPGSSolverMT::integratePositionsIgnoreVelocitiesAndUpdateSimBodies(
        _simBodies->mData,
        context->bodyVariableData.bufferRef->mData,
        context->bodyStaticData.bufferRef->mData,
        _simBodies->mSize,
        v23,
        _dt.m128_f32[0]);
    else
      RBX::Solver::LDLPGSSolverMT::integratePositionsAndUpdateSimBodies(
        _newBodyCaches,
        _bodyCache,
        _simBodies->mData,
        context->bodyVariableData.bufferRef->mData,
        context->bodyStaticData.bufferRef->mData,
        _simBodies->mSize,
        v37,
        v23,
        solverConfig);
  }
  if ( !stru_2A36B30.value && !solverConfig->cacheLDLDecomposition )
  {
    v24 = context->ldlContext.components.bufferRef;
    v25 = v24->mSize;
    if ( v25 )
    {
      v26 = v24->mData;
      v27 = 8 * v25;
      v28 = 0;
      do
      {
        v29 = v26[v28 / 8];
        if ( v29 )
        {
          RBX::Solver::LDLComponent::~LDLComponent(v26[v28 / 8]);
          operator delete(v29);
        }
        v28 += 8LL;
      }
      while ( v27 != v28 );
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x169f7f0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT16getLDLComponentsEPNS1_17SolveBatchBuffersERNS_12ArrayDynamicIPNS0_12LDLComponentEEERNS4_IjEERNS0_15ThreadSafeStackIS6_EERNSB_INSt3__110shared_ptrIS5_EEEERKNS_9ArrayBaseImEERKNSJ_INS0_26SolverBodyStaticPropertiesEEERKNSJ_INS0_15BodyPairIndicesEEERKNSJ_IhEERKNS1_28LDLComponentCache_DeprecatedERKNS0_17LDLComponentCacheEmRKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::getLDLComponents(
        RBX::ArrayDynamic<unsigned int> *_buffers,
        RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *_ldlComponents,
        RBX::ArrayDynamic<unsigned int> *_constraintOrderCompatibleWithComponents,
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLComponent *> *_newComponents_deprecated,
        RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *_newComponentsToCache,
        const RBX::ArrayBase<unsigned long> *_constraintUIDs,
        const RBX::ArrayBase<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        const RBX::ArrayBase<unsigned char> *_ldlDimensions,
        const RBX::Solver::LDLPGSSolverMT::LDLComponentCache_Deprecated *_ldlComponentCache_deprecated,
        const RBX::Solver::LDLComponentCache *_ldlComponentCache,
        size_t _simBodyCount,
        const RBX::SolverConfig *_config)
{
  const RBX::ArrayBase<unsigned long> *v13; // rbx
  RBX::Profiler::Token v14; // r13
  uint64_t v15; // r12
  size_t mSize; // rbx
  RBX::ArrayNoInit v17; // cl
  __int64 v18; // rbp
  size_t v19; // rbx
  const unsigned __int64 *v20; // rsi
  size_t v21; // rbx
  unsigned __int64 mCapacity; // r8
  unsigned __int64 v23; // rcx
  unsigned int *mData; // rdx
  unsigned __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rbp
  __int64 v28; // rax
  unsigned int *v29; // rax
  __int64 v30; // rdi
  unsigned int *Aligned; // rax
  unsigned int *v32; // r15
  unsigned int *v33; // rsi
  size_t v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdi
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  unsigned int *v39; // rcx
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rsi
  __int64 v44; // rdi
  __int64 v45; // rbp
  unsigned int *v46; // rdi
  __int64 v47; // rsi
  size_t p_value; // rsi
  unsigned __int64 v49; // rdx
  RBX::ArrayDynamic<unsigned int> *v50; // rdi
  bool v51; // zf
  RBX::ArrayDynamic<unsigned int> *v52; // rbx
  size_t v53; // r15
  size_t v54; // rcx
  size_t v55; // rbp
  __int64 v56; // rax
  size_t v57; // rcx
  RBX::Solver::LDLComponent *v58; // r12
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *v59; // rbp
  size_t v60; // rax
  size_t v61; // rcx
  size_t v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  size_t v65; // rsi
  size_t i; // r13
  int v67; // eax
  __int64 v68; // r14
  size_t v69; // rax
  size_t v70; // rcx
  size_t v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  size_t v74; // rsi
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbp
  size_t v78; // rax
  size_t v79; // rcx
  size_t v80; // rax
  __int64 v81; // rcx
  const RBX::ArrayBase<unsigned char> *v82; // r8
  FFlag::Value *v83; // rcx
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *v84; // rbx
  std::shared_ptr<RBX::Solver::LDLComponent> *v85; // r13
  std::shared_ptr<RBX::Solver::LDLComponent> *v86; // r12
  RBX::Solver::LDLComponent *ptr; // rbp
  size_t v88; // rax
  size_t v89; // rcx
  size_t v90; // rax
  __int64 v91; // rcx
  size_t v92; // rsi
  std::shared_ptr<RBX::Solver::LDLComponent>::element_type *v93; // r15
  unsigned __int64 j; // rbp
  int v95; // eax
  unsigned int v96; // r14d
  size_t v97; // rax
  size_t v98; // rcx
  size_t v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rcx
  size_t v102; // rbp
  std::__shared_weak_count **p_cntrl; // rbx
  volatile signed __int64 *v104; // r14
  size_t v105; // r13
  const RBX::ArrayBase<unsigned int> *v106; // rsi
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *v107; // rbx
  size_t v108; // rcx
  std::mutex *v109; // r12
  RBX::Solver::LDLComponent *v110; // r15
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rcx
  size_t v114; // rsi
  size_t v115; // r8
  size_t k; // rbp
  int v117; // eax
  unsigned int v118; // r14d
  size_t v119; // rax
  size_t v120; // rcx
  size_t v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rcx
  size_t v124; // rsi
  size_t m; // r15
  RBX::Solver::LDLComponent *v126; // r13
  size_t v127; // r8
  size_t n; // rbp
  int v129; // eax
  unsigned int v130; // r12d
  size_t v131; // rax
  size_t v132; // rcx
  size_t v133; // rax
  __int64 v134; // rcx
  size_t v135; // rsi
  RBX::ArrayDynamic<unsigned int> *v136; // [rsp+8h] [rbp-1E0h]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-1D8h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-1D0h]
  size_t _capacity; // [rsp+30h] [rbp-1B8h]
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *_capacitya; // [rsp+30h] [rbp-1B8h]
  RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent> > _newComponents; // [rsp+40h] [rbp-1A8h] BYREF
  std::mutex *p_mx; // [rsp+68h] [rbp-180h]
  RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *v146; // [rsp+70h] [rbp-178h]
  RBX::Solver::ArrayHashMap<unsigned long,unsigned int> v147; // [rsp+78h] [rbp-170h] BYREF
  RBX::Solver::ConstraintBundles value; // [rsp+118h] [rbp-D0h] BYREF

  v13 = _constraintUIDs;
  v146 = _newComponentsToCache;
  p_mx = &_newComponents_deprecated->mx;
  v136 = _buffers;
  if ( !(_BYTE)byte_2A36DE8 && __cxa_guard_acquire(&byte_2A36DE8) )
  {
    qword_2A36DE0 = RBX::Profiler::getToken("Physics", "Get LDL Programs", -1);
    __cxa_guard_release(&byte_2A36DE8);
    v13 = _constraintUIDs;
  }
  v14 = qword_2A36DE0;
  v15 = RBX::Profiler::enterRegion(qword_2A36DE0);
  mSize = v13->mSize;
  RBX::Solver::ArrayHashMap<unsigned long,unsigned int>::ArrayHashMap(&v147, mSize, mSize, v17);
  _capacity = mSize;
  if ( mSize )
  {
    v18 = 0;
    v19 = 0;
    do
    {
      v20 = &_constraintUIDs->mData[v18];
      LODWORD(value.bundleBodyPairs.mData) = v19;
      RBX::Solver::ArrayHashMap<unsigned long,unsigned int>::insert(&v147, v20, (const unsigned int *)&value);
      ++v19;
      ++v18;
    }
    while ( v19 < _capacity );
  }
  v21 = _capacity;
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *>::reserve(_ldlComponents, _capacity);
  mCapacity = _buffers[1].mCapacity;
  if ( !stru_2A11048.value && (mCapacity & 3) == 0 )
  {
    v23 = mCapacity >> 2;
    if ( mCapacity >> 2 )
    {
      mData = _buffers[1].mData;
      if ( mCapacity < 0x20 )
      {
        v25 = 0;
        do
LABEL_19:
          mData[v25++] = 2141192192;
        while ( v23 != v25 );
        goto LABEL_20;
      }
      v25 = v23 & 0xFFFFFFFFFFFFFFF8LL;
      v26 = ((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v23 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v28 = v26 - ((((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v27 = 0;
        do
        {
          *(_OWORD *)&mData[v27] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 4] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 8] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 12] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 16] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 20] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 24] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 28] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 32] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 36] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 40] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 44] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 48] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 52] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 56] = xmmword_3EA0C0;
          *(_OWORD *)&mData[v27 + 60] = xmmword_3EA0C0;
          v27 += 64;
          v28 += 8;
        }
        while ( v28 );
        if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_18:
          _buffers = v136;
          if ( v23 == v25 )
            goto LABEL_20;
          goto LABEL_19;
        }
      }
      else
      {
        v27 = 0;
        if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_18;
      }
      v29 = &mData[v27 + 4];
      v30 = -v26;
      do
      {
        *((_OWORD *)v29 - 1) = xmmword_3EA0C0;
        *(_OWORD *)v29 = xmmword_3EA0C0;
        v29 += 8;
        ++v30;
      }
      while ( v30 );
      goto LABEL_18;
    }
  }
LABEL_20:
  _buffers[1].mSize = 0;
  if ( mCapacity >= _capacity )
    goto LABEL_36;
  Aligned = (unsigned int *)RBX::Memory::allocateAligned(_capacity, _buffers[1].mAlignment);
  v32 = Aligned;
  _buffers = v136;
  if ( !Aligned )
    goto LABEL_36;
  v33 = v136[1].mData;
  v34 = v136[1].mSize;
  if ( v136[1].mNoInit )
  {
    if ( v34 <= 0x10 )
    {
      if ( v34 )
      {
        v35 = 0;
        if ( (v34 & 3) != 0 )
        {
          v36 = -(v136[1].mSize & 3);
          do
          {
            *((_BYTE *)v32 + v35) = *((_BYTE *)v33 + v35);
            ++v35;
            ++v36;
          }
          while ( v36 );
        }
        _buffers = v136;
        v21 = _capacity;
        if ( v34 - 1 >= 3 )
        {
          do
          {
            *((_BYTE *)v32 + v35) = *((_BYTE *)v33 + v35);
            *((_BYTE *)v32 + v35 + 1) = *((_BYTE *)v33 + v35 + 1);
            *((_BYTE *)v32 + v35 + 2) = *((_BYTE *)v33 + v35 + 2);
            *((_BYTE *)v32 + v35 + 3) = *((_BYTE *)v33 + v35 + 3);
            v35 += 4;
          }
          while ( v34 != v35 );
        }
      }
      goto LABEL_33;
    }
  }
  else if ( v34 <= 0x10 )
  {
    if ( v34 )
    {
      v41 = 0;
      if ( (v34 & 3) != 0 )
      {
        v42 = -(v136[1].mSize & 3);
        do
        {
          *((_BYTE *)v32 + v41) = *((_BYTE *)v33 + v41);
          ++v41;
          ++v42;
        }
        while ( v42 );
      }
      _buffers = v136;
      v21 = _capacity;
      if ( v34 - 1 >= 3 )
      {
        do
        {
          *((_BYTE *)v32 + v41) = *((_BYTE *)v33 + v41);
          *((_BYTE *)v32 + v41 + 1) = *((_BYTE *)v33 + v41 + 1);
          *((_BYTE *)v32 + v41 + 2) = *((_BYTE *)v33 + v41 + 2);
          *((_BYTE *)v32 + v41 + 3) = *((_BYTE *)v33 + v41 + 3);
          v41 += 4;
        }
        while ( v34 != v41 );
      }
    }
    goto LABEL_33;
  }
  memcpy(Aligned, v33, v34);
  _buffers = v136;
LABEL_33:
  if ( _buffers[1].mCapacity )
  {
    RBX::Memory::deallocateAligned(v136[1].mData);
    _buffers = v136;
  }
  _buffers[1].mData = v32;
  _buffers[1].mCapacity = v21;
LABEL_36:
  if ( v21 )
  {
    memset(v136[1].mData, 0, v21);
    _buffers = v136;
  }
  _buffers[1].mSize = v21;
  if ( stru_2A11048.value )
    goto LABEL_60;
  v37 = _buffers->mCapacity;
  if ( (v37 & 3) != 0 )
    goto LABEL_60;
  v38 = v37 >> 2;
  if ( !(v37 >> 2) )
    goto LABEL_60;
  v39 = _buffers->mData;
  if ( v37 < 0x20 )
  {
    v40 = 0;
    goto LABEL_59;
  }
  v40 = v38 & 0xFFFFFFFFFFFFFFF8LL;
  v43 = ((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
  if ( (v38 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x38 )
  {
    v44 = 0;
    if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
      goto LABEL_58;
    goto LABEL_56;
  }
  v45 = v43 - ((((v38 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v44 = 0;
  do
  {
    *(_OWORD *)&v39[v44] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 4] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 8] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 12] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 16] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 20] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 24] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 28] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 32] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 36] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 40] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 44] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 48] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 52] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 56] = xmmword_3EA0C0;
    *(_OWORD *)&v39[v44 + 60] = xmmword_3EA0C0;
    v44 += 64;
    v45 += 8;
  }
  while ( v45 );
  if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) != 0 )
  {
LABEL_56:
    v46 = &v39[v44 + 4];
    v47 = -v43;
    do
    {
      *((_OWORD *)v46 - 1) = xmmword_3EA0C0;
      *(_OWORD *)v46 = xmmword_3EA0C0;
      v46 += 8;
      ++v47;
    }
    while ( v47 );
  }
LABEL_58:
  for ( _buffers = v136; v38 != v40; v39[v40++] = 2141192192 )
LABEL_59:
    ;
LABEL_60:
  RBX::ArrayDynamic<unsigned int>::reserve(_buffers, v21);
  p_value = v21;
  RBX::ArrayDynamic<unsigned int>::reserve(_constraintOrderCompatibleWithComponents, v21);
  enterTimestamp = v15;
  token = v14;
  v50 = _constraintOrderCompatibleWithComponents;
  if ( !_config->cacheLDLDecomposition )
  {
    v51 = v21 == 0;
    v52 = v136;
    if ( !v51 )
    {
      v54 = v136->mSize;
      v55 = 0;
      do
      {
        if ( v136->mCapacity == v54 )
        {
          v56 = 2 * v54;
          v51 = v54 == 0;
          v57 = v54 + 1;
          if ( v51 )
            v56 = 2;
          do
          {
            p_value = v56;
            v56 *= 2;
          }
          while ( p_value < v57 );
          RBX::ArrayDynamic<unsigned int>::reserve(v136, p_value);
          v54 = v136->mSize;
        }
        v136->mData[v54++] = v55;
        v136->mSize = v54;
        ++v55;
      }
      while ( v55 < _capacity );
    }
    goto LABEL_112;
  }
  v51 = v21 == 0;
  v52 = v136;
  if ( v51 )
    goto LABEL_112;
  v53 = 0;
  do
  {
    if ( *((_BYTE *)v52[1].mData + v53) )
      goto LABEL_111;
    p_value = _constraintUIDs->mData[v53];
    if ( stru_2A36B18.value )
    {
      v58 = RBX::Solver::LDLComponentCache::searchInLiveCache(_ldlComponentCache, p_value);
      v50 = _constraintOrderCompatibleWithComponents;
      goto LABEL_77;
    }
    bucket_count = _ldlComponentCache_deprecated->ldlComponentCache.table_.bucket_count_;
    v49 = p_value % bucket_count;
    if ( !_ldlComponentCache_deprecated->ldlComponentCache.table_.size_
      || (next = _ldlComponentCache_deprecated->ldlComponentCache.table_.buckets_[v49].next_) == 0
      || (p_next = &next->next_->next_) == 0 )
    {
LABEL_105:
      v52 = v136;
      v78 = v136->mSize;
      v79 = v136->mCapacity;
      if ( v79 == v78 )
      {
        v51 = v79 == 0;
        v80 = v79 + 1;
        v81 = 2 * v79;
        if ( v51 )
          v81 = 2;
        do
        {
          p_value = v81;
          v81 *= 2;
        }
        while ( p_value < v80 );
        RBX::ArrayDynamic<unsigned int>::reserve(v136, p_value);
        v78 = v136->mSize;
        v50 = _constraintOrderCompatibleWithComponents;
      }
      v136->mData[v78] = v53;
      v136->mSize = v78 + 1;
      goto LABEL_111;
    }
    while ( 1 )
    {
      if ( p_next[1] != p_value )
      {
        v49 = p_next[1] % bucket_count;
        if ( v49 != p_value % bucket_count )
          goto LABEL_105;
        goto LABEL_104;
      }
      if ( p_next[2] == p_value )
        break;
LABEL_104:
      p_next = (_QWORD *)*p_next;
      if ( !p_next )
        goto LABEL_105;
    }
    v58 = (RBX::Solver::LDLComponent *)p_next[3];
    if ( !v58->program )
      goto LABEL_105;
LABEL_77:
    if ( !v58 )
      goto LABEL_105;
    v59 = _ldlComponents;
    v60 = _ldlComponents->mSize;
    v61 = _ldlComponents->mCapacity;
    if ( v61 == v60 )
    {
      v51 = v61 == 0;
      v62 = v61 + 1;
      v63 = 2 * v61;
      v64 = 2;
      if ( !v51 )
        v64 = v63;
      do
      {
        v65 = v64;
        v64 *= 2;
      }
      while ( v65 < v62 );
      RBX::ArrayDynamic<RBX::Solver::LDLComponent *>::reserve(_ldlComponents, v65);
      v59 = _ldlComponents;
      v60 = _ldlComponents->mSize;
      v50 = _constraintOrderCompatibleWithComponents;
    }
    v59->mData[v60] = v58;
    v59->mSize = v60 + 1;
    p_value = v58->constraintUIDs.mSize;
    v52 = v136;
    if ( p_value )
    {
      for ( i = 0; i < p_value; ++i )
      {
        v49 = v58->constraintUIDs.mData[i] % LODWORD(v147.list.first.mSize);
        v67 = v147.list.first.mData[v49];
        if ( v67 == -1 )
        {
LABEL_89:
          v67 = -1;
        }
        else
        {
          v49 = (unsigned __int64)v147.list.next.mData;
          while ( v147.keys.mData[v67] != v58->constraintUIDs.mData[i] )
          {
            v67 = v147.list.next.mData[v67];
            if ( v67 == -1 )
              goto LABEL_89;
          }
        }
        v68 = v147.values.mData[v67];
        v69 = v50->mSize;
        v70 = v50->mCapacity;
        if ( v70 == v69 )
        {
          v51 = v70 == 0;
          v71 = v70 + 1;
          v72 = 2 * v70;
          v73 = 2;
          if ( !v51 )
            v73 = v72;
          do
          {
            v74 = v73;
            v73 *= 2;
          }
          while ( v74 < v71 );
          RBX::ArrayDynamic<unsigned int>::reserve(v50, v74);
          v69 = v50->mSize;
          p_value = v58->constraintUIDs.mSize;
        }
        v50->mData[v69] = v68;
        v50->mSize = v69 + 1;
        v52 = v136;
        *((_BYTE *)v136[1].mData + v68) = 1;
      }
    }
LABEL_111:
    ++v53;
  }
  while ( v53 < _capacity );
LABEL_112:
  v82 = _ldlDimensions;
  v83 = &stru_2A36B18;
  if ( stru_2A36B18.value )
  {
    memset(&_newComponents, 0, 25);
    _newComponents.mAlignment = 16;
    v51 = v52->mSize == 0;
    v84 = _ldlComponents;
    if ( !v51 )
    {
      RBX::Solver::ConstraintBundles::ConstraintBundles(&value, v136, _constraintUIDs, _pairs, _ldlDimensions);
      p_value = (size_t)&value;
      RBX::Solver::LDLComponent::buildLDLComponents(
        &_newComponents,
        &value,
        _bodyStaticData,
        _ldlComponentCache,
        _simBodyCount);
      RBX::Solver::ConstraintBundles::~ConstraintBundles(&value);
      v83 = (FFlag::Value *)_newComponents.mSize;
      if ( _newComponents.mSize )
      {
        v85 = _newComponents.mData;
        v86 = &_newComponents.mData[_newComponents.mSize];
        do
        {
          ptr = v85->__ptr_;
          v88 = v84->mSize;
          v89 = v84->mCapacity;
          if ( v89 == v88 )
          {
            v51 = v89 == 0;
            v90 = v89 + 1;
            v91 = 2 * v89;
            if ( v51 )
              v91 = 2;
            do
            {
              v92 = v91;
              v91 *= 2;
            }
            while ( v92 < v90 );
            RBX::ArrayDynamic<RBX::Solver::LDLComponent *>::reserve(v84, v92);
            v88 = v84->mSize;
          }
          v84->mData[v88] = ptr;
          v84->mSize = v88 + 1;
          p_value = (size_t)v85;
          RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent>>::push_back(v146, v85);
          v93 = v85->__ptr_;
          v82 = (const RBX::ArrayBase<unsigned char> *)v85->__ptr_->constraintUIDs.mSize;
          if ( v82 )
          {
            for ( j = 0; j < (unsigned __int64)v82; ++j )
            {
              p_value = LODWORD(v147.list.first.mSize);
              v49 = v93->constraintUIDs.mData[j] % LODWORD(v147.list.first.mSize);
              v95 = v147.list.first.mData[v49];
              if ( v95 == -1 )
              {
LABEL_127:
                v95 = -1;
              }
              else
              {
                v49 = (unsigned __int64)v147.list.next.mData;
                p_value = (size_t)v147.keys.mData;
                while ( v147.keys.mData[v95] != v93->constraintUIDs.mData[j] )
                {
                  v95 = v147.list.next.mData[v95];
                  if ( v95 == -1 )
                    goto LABEL_127;
                }
              }
              v96 = v147.values.mData[v95];
              v97 = _constraintOrderCompatibleWithComponents->mSize;
              v98 = _constraintOrderCompatibleWithComponents->mCapacity;
              if ( v98 == v97 )
              {
                v51 = v98 == 0;
                v99 = v98 + 1;
                v100 = 2 * v98;
                v101 = 2;
                if ( !v51 )
                  v101 = v100;
                do
                {
                  p_value = v101;
                  v101 *= 2;
                }
                while ( p_value < v99 );
                RBX::ArrayDynamic<unsigned int>::reserve(_constraintOrderCompatibleWithComponents, p_value);
                v97 = _constraintOrderCompatibleWithComponents->mSize;
                v82 = (const RBX::ArrayBase<unsigned char> *)v93->constraintUIDs.mSize;
              }
              v83 = (FFlag::Value *)_constraintOrderCompatibleWithComponents->mData;
              _constraintOrderCompatibleWithComponents->mData[v97] = v96;
              _constraintOrderCompatibleWithComponents->mSize = v97 + 1;
            }
          }
          ++v85;
          v84 = _ldlComponents;
        }
        while ( v85 != v86 );
      }
    }
    if ( !_newComponents.mNoInit )
    {
      v102 = _newComponents.mSize;
      if ( _newComponents.mSize )
      {
        p_cntrl = &_newComponents.mData->__cntrl_;
        do
        {
          v104 = (volatile signed __int64 *)*p_cntrl;
          if ( *p_cntrl && !_InterlockedExchangeAdd64(v104 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *, size_t, unsigned __int64, FFlag::Value *, const RBX::ArrayBase<unsigned char> *))(*v104 + 16))(
              v104,
              p_value,
              v49,
              v83,
              v82);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v104);
          }
          p_cntrl += 2;
          --v102;
        }
        while ( v102 );
      }
    }
    _newComponents.mSize = 0;
    if ( _newComponents.mCapacity )
    {
      RBX::Memory::deallocateAligned(_newComponents.mData);
      _newComponents.mCapacity = 0;
      _newComponents.mData = 0;
    }
  }
  else
  {
    v105 = _ldlComponents->mSize;
    v106 = v52;
    v107 = _ldlComponents;
    RBX::Solver::LDLComponent::buildLDLComponents_deprecated(
      _ldlComponents,
      v106,
      _constraintUIDs,
      _ldlDimensions,
      _pairs,
      _simBodyCount);
    v108 = _ldlComponents->mSize;
    v109 = p_mx;
    if ( _config->cacheLDLDecomposition )
    {
      if ( v105 < v108 )
      {
        _capacitya = (RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *)&p_mx[1];
        do
        {
          v110 = v107->mData[v105];
          std::mutex::lock(v109);
          v111 = *(&v109[1].__m_.__align + 1);
          v112 = *(&v109[1].__m_.__align + 2);
          if ( v112 == v111 )
          {
            v113 = 2 * v112;
            if ( !v112 )
              v113 = 2;
            do
            {
              v114 = v113;
              v113 *= 2;
            }
            while ( v114 < v112 + 1 );
            RBX::ArrayDynamic<RBX::Solver::LDLComponent *>::reserve(_capacitya, v114);
            v111 = *(&v109[1].__m_.__align + 1);
          }
          *(_QWORD *)(v109[1].__m_.__align + 8 * v111) = v110;
          *(&v109[1].__m_.__align + 1) = v111 + 1;
          std::mutex::unlock(v109);
          v115 = v110->constraintUIDs.mSize;
          if ( v115 )
          {
            for ( k = 0; k < v115; ++k )
            {
              v117 = v147.list.first.mData[v110->constraintUIDs.mData[k] % LODWORD(v147.list.first.mSize)];
              if ( v117 == -1 )
              {
LABEL_157:
                v117 = -1;
              }
              else
              {
                while ( v147.keys.mData[v117] != v110->constraintUIDs.mData[k] )
                {
                  v117 = v147.list.next.mData[v117];
                  if ( v117 == -1 )
                    goto LABEL_157;
                }
              }
              v118 = v147.values.mData[v117];
              v119 = _constraintOrderCompatibleWithComponents->mSize;
              v120 = _constraintOrderCompatibleWithComponents->mCapacity;
              if ( v120 == v119 )
              {
                v51 = v120 == 0;
                v121 = v120 + 1;
                v122 = 2 * v120;
                v123 = 2;
                if ( !v51 )
                  v123 = v122;
                do
                {
                  v124 = v123;
                  v123 *= 2;
                }
                while ( v124 < v121 );
                RBX::ArrayDynamic<unsigned int>::reserve(_constraintOrderCompatibleWithComponents, v124);
                v119 = _constraintOrderCompatibleWithComponents->mSize;
                v115 = v110->constraintUIDs.mSize;
              }
              _constraintOrderCompatibleWithComponents->mData[v119] = v118;
              _constraintOrderCompatibleWithComponents->mSize = v119 + 1;
            }
          }
          ++v105;
          v107 = _ldlComponents;
        }
        while ( v105 < _ldlComponents->mSize );
      }
    }
    else if ( v108 )
    {
      for ( m = 0; m < v108; ++m )
      {
        v126 = v107->mData[m];
        v127 = v126->constraintUIDs.mSize;
        if ( v127 )
        {
          for ( n = 0; n < v127; ++n )
          {
            v129 = v147.list.first.mData[v126->constraintUIDs.mData[n] % LODWORD(v147.list.first.mSize)];
            if ( v129 == -1 )
            {
LABEL_173:
              v129 = -1;
            }
            else
            {
              while ( v147.keys.mData[v129] != v126->constraintUIDs.mData[n] )
              {
                v129 = v147.list.next.mData[v129];
                if ( v129 == -1 )
                  goto LABEL_173;
              }
            }
            v130 = v147.values.mData[v129];
            v131 = _constraintOrderCompatibleWithComponents->mSize;
            v132 = _constraintOrderCompatibleWithComponents->mCapacity;
            if ( v132 == v131 )
            {
              v51 = v132 == 0;
              v133 = v132 + 1;
              v134 = 2 * v132;
              if ( v51 )
                v134 = 2;
              do
              {
                v135 = v134;
                v134 *= 2;
              }
              while ( v135 < v133 );
              RBX::ArrayDynamic<unsigned int>::reserve(_constraintOrderCompatibleWithComponents, v135);
              v131 = _constraintOrderCompatibleWithComponents->mSize;
              v127 = v126->constraintUIDs.mSize;
            }
            _constraintOrderCompatibleWithComponents->mData[v131] = v130;
            _constraintOrderCompatibleWithComponents->mSize = v131 + 1;
          }
          v107 = _ldlComponents;
          v108 = _ldlComponents->mSize;
        }
      }
    }
  }
  v136->mSize = 0;
  v136[1].mSize = 0;
  RBX::Solver::ArrayHashMap<unsigned long,unsigned int>::~ArrayHashMap(&v147);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16a0a50 | Name: _ZN3RBX6Solver14LDLPGSSolverMT24initializePGSLDLContextsEPNS1_17SolveBatchBuffersERNS_12ArrayDynamicIjEERNS1_15PGSBatchContextES6_RNS1_15LDLBatchContextERNS0_15ThreadSafeStackIPNS0_12LDLComponentEEERNSB_INSt3__110shared_ptrISC_EEEERKNS_9ArrayBaseIPNS0_10ConstraintEEERKNSL_INS0_15BodyPairIndicesEEERKNSL_INS0_26SolverBodyStaticPropertiesEEERKNS1_28LDLComponentCache_DeprecatedERKNS0_17LDLComponentCacheEmRKNS_12SolverConfigE
void __fastcall RBX::Solver::LDLPGSSolverMT::initializePGSLDLContexts(
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *_buffers,
        RBX::ArrayDynamic<unsigned int> *_pgsStreamPositions,
        RBX::Solver::LDLPGSSolverMT::PGSBatchContext *_pgsContext,
        RBX::ArrayDynamic<unsigned int> *_ldlStreamPositions,
        RBX::Solver::LDLPGSSolverMT::LDLBatchContext *_ldlContext,
        RBX::Solver::ThreadSafeStack<RBX::Solver::LDLComponent *> *_newComponents_deprecated,
        RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *_newComponentsToCache,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *_constraints,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        const RBX::ArrayBase<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData,
        const RBX::Solver::LDLPGSSolverMT::LDLComponentCache_Deprecated *_ldlComponentCache_deprecated,
        const RBX::Solver::LDLComponentCache *_ldlComponentCache,
        size_t _simBodyCount,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::LDLPGSSolverMT::PGSBatchContext *v14; // r12
  const RBX::ArrayBase<RBX::Solver::Constraint *> *v15; // r13
  size_t mSize; // r14
  RBX::ArrayDynamic<unsigned char> *bufferRef; // r15
  unsigned __int8 *Aligned; // rax
  unsigned __int8 *v19; // rbp
  unsigned __int8 *mData; // rsi
  size_t v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdi
  size_t v24; // rbp
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v25; // rbx
  RBX::Solver::BodyPairIndices *v26; // rax
  RBX::Solver::BodyPairIndices *v27; // r14
  size_t v28; // r14
  RBX::ArrayDynamic<RBX::Solver::VecVP> *v29; // rbx
  RBX::Solver::VecVP *v30; // rax
  RBX::Solver::VecVP *v31; // rbp
  RBX::Solver::VecVP *v32; // rsi
  size_t v33; // rdx
  RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *v34; // rbx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  unsigned int *v37; // rcx
  unsigned __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rsi
  __int64 v44; // rdi
  size_t v45; // rdx
  __int64 p_pos; // rdx
  char *v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // rbp
  unsigned int *v50; // rdi
  __int64 v51; // rsi
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rax
  unsigned __int64 *v54; // rcx
  unsigned __int64 v55; // rdx
  __int64 v56; // rsi
  __int64 v57; // rdi
  __int64 v58; // rbp
  unsigned __int64 *v59; // rdi
  __int64 v60; // rsi
  void **v61; // r14
  unsigned __int64 v62; // rax
  RBX::ArrayDynamic<unsigned int> *v63; // rbp
  unsigned __int64 v64; // rcx
  _DWORD *v65; // rdx
  unsigned __int64 v66; // rsi
  __int64 v67; // rdi
  __int64 v68; // rbp
  __int64 v69; // rbx
  _OWORD *v70; // rbp
  __int64 v71; // rdi
  size_t v72; // rbx
  _BYTE *v73; // r15
  _BYTE *v74; // rsi
  size_t v75; // rdx
  __int64 v76; // rax
  __int64 v77; // rdi
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rcx
  RBX::Solver::BodyPairIndices *v80; // rdx
  unsigned __int64 v81; // rsi
  __int64 v82; // rdi
  __int64 v83; // rbp
  __int64 v84; // rbx
  RBX::Solver::BodyPairIndices *v85; // rbp
  __int64 v86; // rdi
  size_t v87; // rbx
  void *v88; // rax
  void *v89; // r14
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // rcx
  __int64 v92; // rdx
  unsigned __int64 v93; // rsi
  __int64 v94; // rdi
  __int64 v95; // rbp
  __int64 v96; // rbx
  _OWORD *v97; // rbp
  __int64 v98; // rdi
  size_t v99; // r14
  void *v100; // rbx
  const void *v101; // rsi
  __int64 v102; // rdx
  RBX::Solver::LDLPGSSolverMT::LDLBatchContext *v103; // rcx
  RBX::Solver::ArrayInBuffer<unsigned char> *v104; // rbx
  uint32_t v105; // r8d
  uint32_t collisionCount; // eax
  RBX::ArrayDynamic<unsigned int> *v107; // rbp
  RBX::Solver::LDLPGSSolverMT::LDLBatchContext *v108; // r15
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rax
  __int64 v112; // rdi
  size_t v113; // r10
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rcx
  size_t v117; // rdx
  __int64 v118; // rdx
  char *v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rsi
  size_t v122; // rdx
  RBX::Solver::VecVP *v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r10
  __int64 v127; // rsi
  __int64 v128; // rdx
  __int64 v129; // rdx
  char *v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rsi
  RBX::Solver::Constraint *v133; // r14
  RBX::Solver::BodyPairIndices *v134; // rax
  __int64 v135; // r15
  unsigned __int64 v136; // r13
  int v137; // eax
  size_t v138; // rax
  size_t mCapacity; // rcx
  RBX::Solver::Constraint *v140; // rbx
  RBX::Solver::LDLPGSSolverMT::PGSBatchContext *v141; // r14
  uint32_t v142; // r12d
  bool v143; // zf
  size_t v144; // rax
  __int64 v145; // rcx
  size_t v146; // rsi
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v147; // rbp
  unsigned __int64 v148; // rax
  __int64 v149; // rdx
  unsigned __int64 v150; // rbx
  RBX::Solver::BodyPairIndices *v151; // rax
  RBX::Solver::BodyPairIndices *v152; // r12
  float v153; // r12d
  float v154; // r14d
  RBX::ArrayDynamic<RBX::Solver::VecVP> *v155; // r15
  size_t v156; // rcx
  unsigned __int64 v157; // rax
  int v158; // r8d
  RBX::Solver::ArrayInBuffer<unsigned char> *v159; // rbx
  __int64 v160; // rdx
  unsigned __int64 v161; // rbp
  RBX::Solver::VecVP *v162; // rax
  RBX::Solver::VecVP *v163; // r13
  RBX::Solver::VecVP *v164; // rsi
  size_t v165; // rdx
  RBX::Solver::VecVP *v166; // rax
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v167; // rbp
  unsigned __int64 v168; // rax
  __int64 v169; // rdx
  unsigned __int64 v170; // rbx
  uint32_t v171; // r14d
  RBX::Solver::BodyPairIndices *v172; // rax
  RBX::Solver::BodyPairIndices *v173; // r12
  RBX::ArrayDynamic<unsigned char> *v174; // r15
  size_t v175; // rcx
  size_t v176; // rax
  __int64 v177; // rdx
  size_t v178; // rbp
  uint32_t v179; // r14d
  unsigned __int8 *v180; // rax
  unsigned __int8 *v181; // r12
  unsigned __int8 *v182; // rsi
  size_t v183; // rdx
  __int64 v184; // rax
  __int64 v185; // rdi
  uint8_t dimensions; // cl
  unsigned __int8 ldlDimensions; // al
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v188; // rbp
  unsigned __int64 v189; // rax
  __int64 v190; // rdx
  unsigned __int64 v191; // rbx
  RBX::Solver::BodyPairIndices *v192; // rax
  RBX::Solver::BodyPairIndices *v193; // r12
  float velocityStiffness; // r14d
  float positionStiffness; // r9d
  RBX::ArrayDynamic<RBX::Solver::VecVP> *v196; // rbx
  size_t v197; // rcx
  unsigned __int64 v198; // rax
  int v199; // r8d
  __int64 v200; // rdx
  unsigned __int64 v201; // r12
  RBX::Solver::VecVP *v202; // rax
  RBX::Solver::VecVP *v203; // rsi
  size_t v204; // rdx
  RBX::Solver::VecVP *v205; // rax
  uint64_t uid; // rbx
  __int64 v207; // rax
  __int64 v208; // rcx
  size_t v209; // rax
  __int64 v210; // rdx
  __int64 v211; // rcx
  size_t v212; // rsi
  __int64 v213; // rax
  __int64 v214; // rcx
  size_t v215; // rax
  __int64 v216; // rdx
  __int64 v217; // rcx
  size_t v218; // rsi
  unsigned __int64 v219; // rax
  __int64 v220; // rdx
  unsigned __int64 v221; // rbx
  void *v222; // rax
  void *v223; // r12
  float v224; // r12d
  float v225; // r14d
  RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *v226; // rdx
  __int64 v227; // rcx
  unsigned __int64 v228; // rax
  RBX::Solver::LDLPGSSolverMT::LDLBatchContext *v229; // r15
  __int64 v230; // rdx
  unsigned __int64 v231; // rbx
  char *v232; // rbp
  const void *v233; // rsi
  __int64 v234; // rdx
  __int64 v235; // rax
  size_t v236; // rbx
  RBX::ArrayDynamic<unsigned int> *v237; // rdi
  RBX::ArrayDynamic<unsigned int> *v238; // r14
  RBX::ArrayDynamic<unsigned int> *v239; // rdx
  unsigned __int64 v240; // rax
  unsigned __int64 v241; // rcx
  unsigned int *v242; // rsi
  unsigned __int64 v243; // rdi
  __int64 v244; // rax
  __int64 v245; // rcx
  __int64 v246; // rax
  __int64 v247; // rdi
  __int64 v248; // rdx
  __int64 v249; // rdx
  __int64 v250; // rcx
  __int64 v251; // rsi
  __int64 v252; // rax
  __int64 v253; // rbp
  __int64 v254; // rbx
  unsigned int *v255; // rbp
  __int64 v256; // rax
  size_t v257; // r14
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v258; // rbp
  RBX::Solver::BodyPairIndices *v259; // rax
  RBX::Solver::BodyPairIndices *v260; // rbx
  RBX::ArrayDynamic<unsigned char> *v261; // r15
  unsigned __int8 *v262; // rax
  unsigned __int8 *v263; // rbp
  unsigned __int8 *v264; // rsi
  size_t v265; // rdx
  __int64 v266; // rax
  __int64 v267; // rdi
  RBX::Solver::LDLPGSSolverMT::LDLBatchContext *v268; // rbx
  RBX::ArrayDynamic<RBX::Solver::VecVP> *v269; // r15
  RBX::Solver::VecVP *v270; // rax
  RBX::Solver::VecVP *v271; // rbp
  RBX::Solver::VecVP *v272; // rsi
  size_t v273; // rdx
  __int64 v274; // rax
  unsigned int *v275; // rbp
  unsigned int v276; // r13d
  __int64 v277; // rax
  __int64 v278; // rcx
  size_t v279; // rdx
  __int64 v280; // rdx
  __int64 v281; // rcx
  __int64 v282; // rax
  __int64 v283; // rsi
  __int64 v284; // r14
  RBX::Solver::BodyPairIndices *v285; // r12
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v286; // rbx
  unsigned __int64 v287; // rax
  __int64 v288; // rdx
  unsigned __int64 v289; // r15
  RBX::Solver::BodyPairIndices *v290; // rax
  RBX::Solver::BodyPairIndices *v291; // rsi
  size_t v292; // rdx
  float *v293; // r8
  RBX::ArrayDynamic<RBX::Solver::VecVP> *v294; // r12
  size_t v295; // rcx
  unsigned __int64 v296; // rax
  __int64 v297; // rdx
  unsigned __int64 v298; // r15
  RBX::Solver::VecVP *v299; // rax
  RBX::Solver::VecVP *v300; // rbx
  RBX::Solver::VecVP *v301; // rsi
  size_t v302; // rdx
  RBX::Solver::VecVP *v303; // rax
  __int64 v304; // rax
  __int64 v305; // rcx
  __int64 v306; // rax
  __int64 v307; // rdi
  size_t v308; // rdx
  __int64 v309; // rdx
  char *v310; // rcx
  __int64 v311; // rsi
  unsigned __int8 v313; // [rsp+Dh] [rbp-BBh] BYREF
  unsigned __int8 v314; // [rsp+Eh] [rbp-BAh] BYREF
  unsigned __int8 _a; // [rsp+Fh] [rbp-B9h] BYREF
  RBX::ArrayDynamic<unsigned int> *v316; // [rsp+10h] [rbp-B8h]
  RBX::Solver::BodyPairIndices *v317; // [rsp+18h] [rbp-B0h]
  RBX::Solver::LDLPGSSolverMT::PGSBatchContext *v318; // [rsp+20h] [rbp-A8h]
  RBX::Solver::LDLPGSSolverMT::LDLBatchContext *v319; // [rsp+28h] [rbp-A0h]
  float v320; // [rsp+34h] [rbp-94h]
  RBX::Solver::ArrayInBuffer<unsigned char> *v321; // [rsp+38h] [rbp-90h]
  RBX::Solver::ArrayInBuffer<unsigned char> v322; // [rsp+40h] [rbp-88h] BYREF
  RBX::ArrayBase<RBX::Solver::BodyPairIndices> *v323; // [rsp+48h] [rbp-80h]
  RBX::ArrayDynamic<unsigned long> *v324; // [rsp+50h] [rbp-78h]
  RBX::ArrayDynamic<unsigned int> *v325; // [rsp+58h] [rbp-70h]
  RBX::Solver::VecVP *v326; // [rsp+60h] [rbp-68h]
  RBX::ArrayDynamic<unsigned int> *v327; // [rsp+68h] [rbp-60h]
  RBX::Solver::Constraint *v328; // [rsp+70h] [rbp-58h]
  RBX::Solver::ArrayInBuffer<unsigned char> *p_dimensions; // [rsp+78h] [rbp-50h]
  uint64_t enterTimestamp; // [rsp+80h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+88h] [rbp-40h]
  RBX::Solver::ThreadSafeStack<RBX::Solver::LDLComponent *> *v332; // [rsp+90h] [rbp-38h]

  v332 = _newComponents_deprecated;
  v319 = _ldlContext;
  v327 = _ldlStreamPositions;
  v14 = _pgsContext;
  v316 = _pgsStreamPositions;
  v318 = _pgsContext;
  if ( !(_BYTE)byte_2A36DF8 && __cxa_guard_acquire(&byte_2A36DF8) )
  {
    qword_2A36DF0 = RBX::Profiler::getToken("Physics", "split LDL vs PGS", -1);
    __cxa_guard_release(&byte_2A36DF8);
    v14 = v318;
  }
  v15 = _constraints;
  token = qword_2A36DF0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36DF0);
  mSize = _constraints->mSize;
  bufferRef = v14->dimensions.bufferRef;
  if ( bufferRef->mCapacity < mSize )
  {
    Aligned = (unsigned __int8 *)RBX::Memory::allocateAligned(_constraints->mSize, bufferRef->mAlignment);
    v19 = Aligned;
    if ( Aligned )
    {
      mData = bufferRef->mData;
      v21 = bufferRef->mSize;
      if ( bufferRef->mNoInit )
      {
        if ( v21 <= 0x10 )
        {
          if ( v21 )
          {
            v22 = 0;
            if ( (v21 & 3) != 0 )
            {
              v23 = -(bufferRef->mSize & 3);
              do
              {
                v19[v22] = mData[v22];
                ++v22;
                ++v23;
              }
              while ( v23 );
            }
            if ( v21 - 1 >= 3 )
            {
              do
              {
                v19[v22] = mData[v22];
                v19[v22 + 1] = mData[v22 + 1];
                v19[v22 + 2] = mData[v22 + 2];
                v19[v22 + 3] = mData[v22 + 3];
                v22 += 4;
              }
              while ( v21 != v22 );
            }
          }
          goto LABEL_15;
        }
      }
      else if ( v21 <= 0x10 )
      {
        if ( v21 )
        {
          v41 = 0;
          if ( (v21 & 3) != 0 )
          {
            v42 = -(bufferRef->mSize & 3);
            do
            {
              v19[v41] = mData[v41];
              ++v41;
              ++v42;
            }
            while ( v42 );
          }
          if ( v21 - 1 >= 3 )
          {
            do
            {
              v19[v41] = mData[v41];
              v19[v41 + 1] = mData[v41 + 1];
              v19[v41 + 2] = mData[v41 + 2];
              v19[v41 + 3] = mData[v41 + 3];
              v41 += 4;
            }
            while ( v21 != v41 );
          }
        }
        goto LABEL_15;
      }
      memcpy(Aligned, mData, v21);
LABEL_15:
      if ( bufferRef->mCapacity )
        RBX::Memory::deallocateAligned(bufferRef->mData);
      bufferRef->mData = v19;
      bufferRef->mCapacity = mSize;
    }
  }
  v24 = _constraints->mSize;
  v25 = v14->pairs.bufferRef;
  if ( v25->mCapacity < v24 )
  {
    if ( 8 * v24 )
    {
      v26 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v24, v25->mAlignment);
      v27 = v26;
      if ( v26 )
      {
        memcpy(v26, v25->mData, 8 * v25->mSize);
        if ( v25->mCapacity )
          RBX::Memory::deallocateAligned(v25->mData);
        v25->mData = v27;
        v25->mCapacity = v24;
      }
    }
  }
  v28 = _constraints->mSize;
  v29 = v14->compliance.bufferRef;
  if ( v29->mCapacity < v28 )
  {
    if ( 8 * v28 )
    {
      v30 = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * v28, v29->mAlignment);
      v31 = v30;
      if ( v30 )
      {
        v32 = v29->mData;
        v33 = v29->mSize;
        if ( v29->mNoInit )
        {
          memcpy(v30, v32, 8 * v33);
        }
        else if ( v33 )
        {
          v39 = v29->mSize & 3;
          if ( v33 - 1 >= 3 )
          {
            v45 = v33 - v39;
            v40 = 0;
            do
            {
              v31[v40].vel = v32[v40].vel;
              v31[v40].pos = v32[v40].pos;
              v31[v40 + 1].vel = v32[v40 + 1].vel;
              v31[v40 + 1].pos = v32[v40 + 1].pos;
              v31[v40 + 2].vel = v32[v40 + 2].vel;
              v31[v40 + 2].pos = v32[v40 + 2].pos;
              v31[v40 + 3].vel = v32[v40 + 3].vel;
              v31[v40 + 3].pos = v32[v40 + 3].pos;
              v40 += 4;
            }
            while ( v45 != v40 );
            if ( !v39 )
              goto LABEL_29;
          }
          else
          {
            v40 = 0;
            if ( (v33 & 3) == 0 )
              goto LABEL_29;
          }
          p_pos = (__int64)&v32[v40].pos;
          v47 = (char *)&v31[v40].pos;
          v48 = 0;
          do
          {
            *(_DWORD *)&v47[8 * v48 - 4] = *(_DWORD *)(p_pos + 8 * v48 - 4);
            *(_DWORD *)&v47[8 * v48] = *(_DWORD *)(p_pos + 8 * v48);
            ++v48;
          }
          while ( v39 != v48 );
        }
LABEL_29:
        if ( v29->mCapacity )
          RBX::Memory::deallocateAligned(v29->mData);
        v29->mData = v31;
        v29->mCapacity = v28;
      }
    }
  }
  RBX::ArrayDynamic<unsigned int>::reserve(v316, _constraints->mSize);
  v34 = _buffers;
  v325 = (RBX::ArrayDynamic<unsigned int> *)((char *)_buffers + 64);
  if ( !stru_2A11048.value )
  {
    v35 = *((_QWORD *)_buffers + 10);
    if ( (v35 & 3) == 0 )
    {
      v36 = v35 >> 2;
      if ( v35 >> 2 )
      {
        v37 = v325->mData;
        if ( v35 < 0x20 )
        {
          v38 = 0;
          do
LABEL_63:
            v37[v38++] = 2141192192;
          while ( v36 != v38 );
          goto LABEL_64;
        }
        v38 = v36 & 0xFFFFFFFFFFFFFFF8LL;
        v43 = ((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v36 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v49 = v43 - ((((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v44 = 0;
          do
          {
            *(_OWORD *)&v37[v44] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 4] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 8] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 12] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 16] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 20] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 24] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 28] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 32] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 36] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 40] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 44] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 48] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 52] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 56] = xmmword_3EA0C0;
            *(_OWORD *)&v37[v44 + 60] = xmmword_3EA0C0;
            v44 += 64;
            v49 += 8;
          }
          while ( v49 );
          if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          {
LABEL_62:
            v34 = _buffers;
            if ( v36 == v38 )
              goto LABEL_64;
            goto LABEL_63;
          }
        }
        else
        {
          v44 = 0;
          if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_62;
        }
        v50 = &v37[v44 + 4];
        v51 = -v43;
        do
        {
          *((_OWORD *)v50 - 1) = xmmword_3EA0C0;
          *(_OWORD *)v50 = xmmword_3EA0C0;
          v50 += 8;
          ++v51;
        }
        while ( v51 );
        goto LABEL_62;
      }
    }
  }
LABEL_64:
  RBX::ArrayDynamic<unsigned int>::reserve(v325, _constraints->mSize);
  v324 = (RBX::ArrayDynamic<unsigned long> *)((char *)v34 + 96);
  if ( !stru_2A11048.value )
  {
    v52 = *((_QWORD *)v34 + 14);
    if ( (v52 & 3) == 0 )
    {
      v53 = v52 >> 2;
      if ( v52 >> 2 )
      {
        v54 = v324->mData;
        if ( v52 < 0x20 )
        {
          v55 = 0;
          do
LABEL_78:
            *((_DWORD *)v54 + v55++) = 2141192192;
          while ( v53 != v55 );
          goto LABEL_79;
        }
        v55 = v53 & 0xFFFFFFFFFFFFFFF8LL;
        v56 = ((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v53 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v58 = v56 - ((((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v57 = 0;
          do
          {
            *(_OWORD *)&v54[v57] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 2] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 4] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 6] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 8] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 10] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 12] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 14] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 16] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 18] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 20] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 22] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 24] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 26] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 28] = xmmword_3EA0C0;
            *(_OWORD *)&v54[v57 + 30] = xmmword_3EA0C0;
            v57 += 32;
            v58 += 8;
          }
          while ( v58 );
          if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          {
LABEL_77:
            v34 = _buffers;
            if ( v53 == v55 )
              goto LABEL_79;
            goto LABEL_78;
          }
        }
        else
        {
          v57 = 0;
          if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_77;
        }
        v59 = &v54[v57 + 2];
        v60 = -v56;
        do
        {
          *((_OWORD *)v59 - 1) = xmmword_3EA0C0;
          *(_OWORD *)v59 = xmmword_3EA0C0;
          v59 += 4;
          ++v60;
        }
        while ( v60 );
        goto LABEL_77;
      }
    }
  }
LABEL_79:
  RBX::ArrayDynamic<unsigned long>::reserve(v324, _constraints->mSize);
  v61 = (void **)((char *)v34 + 128);
  v322.bufferRef = (RBX::ArrayDynamic<unsigned char> *)((char *)v34 + 128);
  v62 = *((_QWORD *)v34 + 18);
  v63 = v316;
  if ( !stru_2A11048.value && (v62 & 3) == 0 )
  {
    v64 = v62 >> 2;
    if ( v62 >> 2 )
    {
      v65 = *v61;
      if ( v62 < 0x20 )
      {
        v66 = 0;
        do
LABEL_93:
          v65[v66++] = 2141192192;
        while ( v64 != v66 );
        goto LABEL_94;
      }
      v66 = v64 & 0xFFFFFFFFFFFFFFF8LL;
      v67 = ((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v64 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v69 = v67 - ((((v64 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v68 = 0;
        do
        {
          *(_OWORD *)&v65[v68] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 4] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 8] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 12] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 16] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 20] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 24] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 28] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 32] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 36] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 40] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 44] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 48] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 52] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 56] = xmmword_3EA0C0;
          *(_OWORD *)&v65[v68 + 60] = xmmword_3EA0C0;
          v68 += 64;
          v69 += 8;
        }
        while ( v69 );
        if ( (((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_92:
          v63 = v316;
          if ( v64 == v66 )
            goto LABEL_94;
          goto LABEL_93;
        }
      }
      else
      {
        v68 = 0;
        if ( (((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_92;
      }
      v70 = &v65[v68 + 4];
      v71 = -v67;
      do
      {
        *(v70 - 1) = xmmword_3EA0C0;
        *v70 = xmmword_3EA0C0;
        v70 += 2;
        ++v71;
      }
      while ( v71 );
      goto LABEL_92;
    }
  }
LABEL_94:
  v72 = _constraints->mSize;
  if ( v62 >= v72 )
    goto LABEL_110;
  v73 = RBX::Memory::allocateAligned(_constraints->mSize, *((unsigned int *)_buffers + 39));
  if ( !v73 )
    goto LABEL_110;
  v74 = (_BYTE *)*((_QWORD *)_buffers + 16);
  v75 = *((_QWORD *)_buffers + 17);
  if ( *((_BYTE *)_buffers + 152) )
  {
    if ( v75 <= 0x10 )
    {
      if ( v75 )
      {
        v76 = 0;
        if ( (v75 & 3) != 0 )
        {
          v77 = -(*((_QWORD *)_buffers + 17) & 3LL);
          do
          {
            v73[v76] = v74[v76];
            ++v76;
            ++v77;
          }
          while ( v77 );
        }
        v63 = v316;
        if ( v75 - 1 >= 3 )
        {
          do
          {
            v73[v76] = v74[v76];
            v73[v76 + 1] = v74[v76 + 1];
            v73[v76 + 2] = v74[v76 + 2];
            v73[v76 + 3] = v74[v76 + 3];
            v76 += 4;
          }
          while ( v75 != v76 );
        }
      }
      goto LABEL_107;
    }
  }
  else if ( v75 <= 0x10 )
  {
    if ( v75 )
    {
      v246 = 0;
      if ( (v75 & 3) != 0 )
      {
        v247 = -(*((_QWORD *)_buffers + 17) & 3LL);
        do
        {
          v73[v246] = v74[v246];
          ++v246;
          ++v247;
        }
        while ( v247 );
      }
      v63 = v316;
      if ( v75 - 1 >= 3 )
      {
        do
        {
          v73[v246] = v74[v246];
          v73[v246 + 1] = v74[v246 + 1];
          v73[v246 + 2] = v74[v246 + 2];
          v73[v246 + 3] = v74[v246 + 3];
          v246 += 4;
        }
        while ( v75 != v246 );
      }
    }
    goto LABEL_107;
  }
  memcpy(v73, v74, v75);
LABEL_107:
  if ( *((_QWORD *)_buffers + 18) )
    RBX::Memory::deallocateAligned(*v61);
  *((_QWORD *)_buffers + 16) = v73;
  *((_QWORD *)_buffers + 18) = v72;
LABEL_110:
  v323 = (RBX::ArrayBase<RBX::Solver::BodyPairIndices> *)((char *)_buffers + 160);
  v78 = *((_QWORD *)_buffers + 22);
  if ( !stru_2A11048.value && (v78 & 3) == 0 )
  {
    v79 = v78 >> 2;
    if ( v78 >> 2 )
    {
      v80 = v323->mData;
      if ( v78 < 0x20 )
      {
        v81 = 0;
        do
LABEL_124:
          *(&v80->first + v81++) = 2141192192;
        while ( v79 != v81 );
        goto LABEL_125;
      }
      v81 = v79 & 0xFFFFFFFFFFFFFFF8LL;
      v82 = ((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v79 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v84 = v82 - ((((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v83 = 0;
        do
        {
          *(_OWORD *)&v80[v83].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 2].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 4].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 6].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 8].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 10].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 12].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 14].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 16].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 18].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 20].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 22].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 24].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 26].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 28].first = xmmword_3EA0C0;
          *(_OWORD *)&v80[v83 + 30].first = xmmword_3EA0C0;
          v83 += 32;
          v84 += 8;
        }
        while ( v84 );
        if ( (((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_123:
          v63 = v316;
          if ( v79 == v81 )
            goto LABEL_125;
          goto LABEL_124;
        }
      }
      else
      {
        v83 = 0;
        if ( (((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_123;
      }
      v85 = &v80[v83 + 2];
      v86 = -v82;
      do
      {
        *(_OWORD *)&v85[-2].first = xmmword_3EA0C0;
        *(_OWORD *)&v85->first = xmmword_3EA0C0;
        v85 += 4;
        ++v86;
      }
      while ( v86 );
      goto LABEL_123;
    }
  }
LABEL_125:
  v87 = _constraints->mSize;
  if ( v78 < v87 )
  {
    if ( 8 * v87 )
    {
      v88 = RBX::Memory::allocateAligned(8 * v87, *((unsigned int *)_buffers + 47));
      v89 = v88;
      if ( v88 )
      {
        memcpy(v88, *((const void **)_buffers + 20), 8LL * *((_QWORD *)_buffers + 21));
        if ( *((_QWORD *)_buffers + 22) )
          RBX::Memory::deallocateAligned(v323->mData);
        *((_QWORD *)_buffers + 20) = v89;
        *((_QWORD *)_buffers + 22) = v87;
        v63 = v316;
      }
    }
  }
  v90 = *((_QWORD *)_buffers + 30);
  if ( !stru_2A11048.value && (v90 & 3) == 0 )
  {
    v91 = v90 >> 2;
    if ( v90 >> 2 )
    {
      v92 = *((_QWORD *)_buffers + 28);
      if ( v90 < 0x20 )
      {
        v93 = 0;
        do
LABEL_145:
          *(_DWORD *)(v92 + 4 * v93++) = 2141192192;
        while ( v91 != v93 );
        goto LABEL_146;
      }
      v93 = v91 & 0xFFFFFFFFFFFFFFF8LL;
      v94 = ((unsigned __int8)(((v91 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v91 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v96 = v94 - ((((v91 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v95 = 0;
        do
        {
          *(_OWORD *)(v92 + 4 * v95) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 16) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 32) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 48) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 64) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 80) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 96) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 112) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 128) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 144) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 160) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 176) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 192) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 208) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 224) = xmmword_3EA0C0;
          *(_OWORD *)(v92 + 4 * v95 + 240) = xmmword_3EA0C0;
          v95 += 64;
          v96 += 8;
        }
        while ( v96 );
        if ( (((unsigned __int8)(((v91 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_144:
          v63 = v316;
          if ( v91 == v93 )
            goto LABEL_146;
          goto LABEL_145;
        }
      }
      else
      {
        v95 = 0;
        if ( (((unsigned __int8)(((v91 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_144;
      }
      v97 = (_OWORD *)(v92 + 4 * v95 + 16);
      v98 = -v94;
      do
      {
        *(v97 - 1) = xmmword_3EA0C0;
        *v97 = xmmword_3EA0C0;
        v97 += 2;
        ++v98;
      }
      while ( v98 );
      goto LABEL_144;
    }
  }
LABEL_146:
  v99 = _constraints->mSize;
  if ( v90 < v99 )
  {
    if ( 8 * v99 )
    {
      v100 = RBX::Memory::allocateAligned(8 * v99, *((unsigned int *)_buffers + 63));
      if ( v100 )
      {
        v101 = (const void *)*((_QWORD *)_buffers + 28);
        v102 = *((_QWORD *)_buffers + 29);
        if ( *((_BYTE *)_buffers + 248) )
        {
          memcpy(v100, v101, 8 * v102);
        }
        else if ( v102 )
        {
          v244 = *((_QWORD *)_buffers + 29) & 3LL;
          if ( (unsigned __int64)(v102 - 1) >= 3 )
          {
            v248 = v102 - v244;
            v245 = 0;
            do
            {
              *((_DWORD *)v100 + 2 * v245) = *((_DWORD *)v101 + 2 * v245);
              *((_DWORD *)v100 + 2 * v245 + 1) = *((_DWORD *)v101 + 2 * v245 + 1);
              *((_DWORD *)v100 + 2 * v245 + 2) = *((_DWORD *)v101 + 2 * v245 + 2);
              *((_DWORD *)v100 + 2 * v245 + 3) = *((_DWORD *)v101 + 2 * v245 + 3);
              *((_DWORD *)v100 + 2 * v245 + 4) = *((_DWORD *)v101 + 2 * v245 + 4);
              *((_DWORD *)v100 + 2 * v245 + 5) = *((_DWORD *)v101 + 2 * v245 + 5);
              *((_DWORD *)v100 + 2 * v245 + 6) = *((_DWORD *)v101 + 2 * v245 + 6);
              *((_DWORD *)v100 + 2 * v245 + 7) = *((_DWORD *)v101 + 2 * v245 + 7);
              v245 += 4;
            }
            while ( v248 != v245 );
            if ( !v244 )
              goto LABEL_151;
          }
          else
          {
            v245 = 0;
            if ( (v102 & 3) == 0 )
              goto LABEL_151;
          }
          v249 = (__int64)v101 + 8 * v245 + 4;
          v250 = (__int64)v100 + 8 * v245 + 4;
          v251 = 0;
          do
          {
            *(_DWORD *)(v250 + 8 * v251 - 4) = *(_DWORD *)(v249 + 8 * v251 - 4);
            *(_DWORD *)(v250 + 8 * v251) = *(_DWORD *)(v249 + 8 * v251);
            ++v251;
          }
          while ( v244 != v251 );
        }
LABEL_151:
        if ( *((_QWORD *)_buffers + 30) )
          RBX::Memory::deallocateAligned(*((void **)_buffers + 28));
        *((_QWORD *)_buffers + 28) = v100;
        *((_QWORD *)_buffers + 30) = v99;
        v63 = v316;
      }
    }
  }
  v103 = v319;
  v319->totalDimension = 0;
  v14->collisionCount = 0;
  if ( !_constraints->mSize )
  {
    collisionCount = 0;
    v105 = 0;
    v107 = (RBX::ArrayDynamic<unsigned int> *)_buffers;
    v108 = v103;
    goto LABEL_325;
  }
  p_dimensions = &v14->dimensions;
  v104 = 0;
  v105 = 0;
  do
  {
    v133 = v15->mData[(_QWORD)v104];
    v134 = _pairs->mData;
    v321 = v104;
    v135 = (__int64)v134[(_QWORD)v104];
    v136 = HIDWORD(v135);
    if ( stru_2A36B18.value )
    {
      v137 = (int)v134[(_QWORD)v104];
      if ( _bodyStaticData->mData[(int)v135].bodyUID > _bodyStaticData->mData[v135 >> 32].bodyUID )
      {
        v137 = HIDWORD(v135);
        v136 = (unsigned int)v135;
      }
      LODWORD(v135) = v137;
    }
    v138 = v63->mSize;
    mCapacity = v63->mCapacity;
    if ( mCapacity == v138 )
    {
      v140 = v133;
      v141 = v14;
      v142 = v105;
      v143 = mCapacity == 0;
      v144 = mCapacity + 1;
      v145 = 2 * mCapacity;
      if ( v143 )
        v145 = 2;
      do
      {
        v146 = v145;
        v145 *= 2;
      }
      while ( v146 < v144 );
      RBX::ArrayDynamic<unsigned int>::reserve(v63, v146);
      v138 = v63->mSize;
      v105 = v142;
      v14 = v141;
      v133 = v140;
    }
    v63->mData[v138] = v105;
    v63->mSize = v138 + 1;
    if ( !*((_BYTE *)v133 + 35) )
    {
      v167 = v14->pairs.bufferRef;
      v168 = v167->mCapacity;
      if ( v168 == v167->mSize )
      {
        v169 = 2;
        if ( v168 )
          v169 = 2 * v168;
        do
        {
          v170 = v169;
          v169 *= 2;
        }
        while ( v170 < v168 + 1 );
        if ( v168 < v170 )
        {
          if ( 8 * v170 )
          {
            v171 = v105;
            v172 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v170, v167->mAlignment);
            v173 = v172;
            v105 = v171;
            if ( v172 )
            {
              memcpy(v172, v167->mData, 8 * v167->mSize);
              if ( v167->mCapacity )
                RBX::Memory::deallocateAligned(v167->mData);
              v167->mData = v173;
              v167->mCapacity = v170;
              v105 = v171;
            }
          }
        }
      }
      v167->mData[v167->mSize++] = (RBX::Solver::BodyPairIndices)((v136 << 32) | (unsigned int)v135);
      v174 = p_dimensions->bufferRef;
      v175 = p_dimensions->bufferRef->mSize;
      v176 = p_dimensions->bufferRef->mCapacity;
      v15 = _constraints;
      v159 = v321;
      if ( v176 != v175 )
        goto LABEL_321;
      v177 = 2;
      if ( v176 )
        v177 = 2 * v176;
      do
      {
        v178 = v177;
        v177 *= 2;
      }
      while ( v178 < v176 + 1 );
      if ( v176 >= v178
        || (v179 = v105,
            v180 = (unsigned __int8 *)RBX::Memory::allocateAligned(v178, v174->mAlignment),
            v181 = v180,
            v105 = v179,
            !v180) )
      {
LABEL_320:
        v175 = v174->mSize;
LABEL_321:
        v174->mData[v175] = 3;
        ++v174->mSize;
        v105 += 3;
        v14 = v318;
        ++v318->collisionCount;
        goto LABEL_322;
      }
      v182 = v174->mData;
      v183 = v174->mSize;
      if ( v174->mNoInit )
      {
        if ( v183 <= 0x10 )
        {
          if ( v183 )
          {
            v184 = 0;
            if ( (v183 & 3) != 0 )
            {
              v185 = -(v174->mSize & 3);
              do
              {
                v181[v184] = v182[v184];
                ++v184;
                ++v185;
              }
              while ( v185 );
            }
            if ( v183 - 1 >= 3 )
            {
              do
              {
                v181[v184] = v182[v184];
                v181[v184 + 1] = v182[v184 + 1];
                v181[v184 + 2] = v182[v184 + 2];
                v181[v184 + 3] = v182[v184 + 3];
                v184 += 4;
              }
              while ( v183 != v184 );
            }
          }
          goto LABEL_317;
        }
      }
      else if ( v183 <= 0x10 )
      {
        if ( v183 )
        {
          v111 = 0;
          if ( (v183 & 3) != 0 )
          {
            v112 = -(v174->mSize & 3);
            do
            {
              v181[v111] = v182[v111];
              ++v111;
              ++v112;
            }
            while ( v112 );
          }
          if ( v183 - 1 >= 3 )
          {
            do
            {
              v181[v111] = v182[v111];
              v181[v111 + 1] = v182[v111 + 1];
              v181[v111 + 2] = v182[v111 + 2];
              v181[v111 + 3] = v182[v111 + 3];
              v111 += 4;
            }
            while ( v183 != v111 );
          }
        }
        goto LABEL_317;
      }
      memcpy(v180, v182, v183);
LABEL_317:
      if ( v174->mCapacity )
        RBX::Memory::deallocateAligned(v174->mData);
      v174->mData = v181;
      v174->mCapacity = v178;
      v105 = v179;
      goto LABEL_320;
    }
    if ( !_config->ldlDisabled )
    {
      dimensions = v133->dimensions;
      v328 = v133;
      ldlDimensions = v133->ldlDimensions;
      v313 = ldlDimensions;
      v314 = dimensions - ldlDimensions;
      if ( dimensions == ldlDimensions )
        goto LABEL_279;
      LODWORD(v317) = v105;
      v188 = v14->pairs.bufferRef;
      v189 = v188->mCapacity;
      if ( v189 == v188->mSize )
      {
        v190 = 2;
        if ( v189 )
          v190 = 2 * v189;
        do
        {
          v191 = v190;
          v190 *= 2;
        }
        while ( v191 < v189 + 1 );
        if ( v189 < v191 )
        {
          if ( 8 * v191 )
          {
            v192 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v191, v188->mAlignment);
            v193 = v192;
            if ( v192 )
            {
              memcpy(v192, v188->mData, 8 * v188->mSize);
              if ( v188->mCapacity )
                RBX::Memory::deallocateAligned(v188->mData);
              v188->mData = v193;
              v188->mCapacity = v191;
            }
          }
        }
      }
      v188->mData[v188->mSize++] = (RBX::Solver::BodyPairIndices)((v136 << 32) | (unsigned int)v135);
      RBX::Solver::ArrayInBuffer<unsigned char>::push_back(p_dimensions, &v314);
      velocityStiffness = v328->velocityStiffness;
      positionStiffness = v328->positionStiffness;
      v14 = v318;
      v196 = v318->compliance.bufferRef;
      v197 = v196->mSize;
      v198 = v196->mCapacity;
      v63 = v316;
      v199 = (int)v317;
      if ( v198 != v197 )
      {
LABEL_278:
        v205 = v196->mData;
        v205[v197].vel = velocityStiffness;
        v205[v197].pos = positionStiffness;
        v196->mSize = v197 + 1;
        v105 = v314 + v199;
        ldlDimensions = v313;
LABEL_279:
        if ( !ldlDimensions )
        {
LABEL_314:
          v15 = _constraints;
          v159 = v321;
          goto LABEL_323;
        }
        uid = v328->uid;
        v207 = *((_QWORD *)_buffers + 13);
        v208 = *((_QWORD *)_buffers + 14);
        LODWORD(v317) = v105;
        if ( v208 == v207 )
        {
          v143 = v208 == 0;
          v209 = v208 + 1;
          v210 = 2 * v208;
          v211 = 2;
          if ( !v143 )
            v211 = v210;
          do
          {
            v212 = v211;
            v211 *= 2;
          }
          while ( v212 < v209 );
          RBX::ArrayDynamic<unsigned long>::reserve(v324, v212);
          v207 = *((_QWORD *)_buffers + 13);
        }
        *(_QWORD *)(*((_QWORD *)_buffers + 12) + 8 * v207) = uid;
        ++*((_QWORD *)_buffers + 13);
        v213 = *((_QWORD *)_buffers + 9);
        v214 = *((_QWORD *)_buffers + 10);
        if ( v214 == v213 )
        {
          v143 = v214 == 0;
          v215 = v214 + 1;
          v216 = 2 * v214;
          v217 = 2;
          if ( !v143 )
            v217 = v216;
          do
          {
            v218 = v217;
            v217 *= 2;
          }
          while ( v218 < v215 );
          RBX::ArrayDynamic<unsigned int>::reserve(v325, v218);
          v213 = *((_QWORD *)_buffers + 9);
        }
        *(_DWORD *)(*((_QWORD *)_buffers + 8) + 4 * v213) = (_DWORD)v321;
        *((_QWORD *)_buffers + 9) = v213 + 1;
        v219 = *((_QWORD *)_buffers + 22);
        if ( v219 == *((_QWORD *)_buffers + 21) )
        {
          v220 = 2;
          if ( v219 )
            v220 = 2 * v219;
          do
          {
            v221 = v220;
            v220 *= 2;
          }
          while ( v221 < v219 + 1 );
          if ( v219 < v221 )
          {
            if ( 8 * v221 )
            {
              v222 = RBX::Memory::allocateAligned(8 * v221, *((unsigned int *)_buffers + 47));
              v223 = v222;
              if ( v222 )
              {
                memcpy(v222, *((const void **)_buffers + 20), 8LL * *((_QWORD *)_buffers + 21));
                if ( *((_QWORD *)_buffers + 22) )
                  RBX::Memory::deallocateAligned(v323->mData);
                *((_QWORD *)_buffers + 20) = v223;
                *((_QWORD *)_buffers + 22) = v221;
              }
            }
          }
        }
        *(_QWORD *)(*((_QWORD *)_buffers + 20) + 8LL * (*((_QWORD *)_buffers + 21))++) = (v136 << 32)
                                                                                       | (unsigned int)v135;
        RBX::Solver::ArrayInBuffer<unsigned char>::push_back(&v322, &v313);
        v224 = v328->velocityStiffness;
        v225 = v328->positionStiffness;
        v226 = _buffers;
        v227 = *((_QWORD *)_buffers + 29);
        v228 = *((_QWORD *)_buffers + 30);
        v229 = v319;
        v105 = (unsigned int)v317;
        if ( v228 != v227 )
        {
LABEL_313:
          v235 = *((_QWORD *)v226 + 28);
          *(float *)(v235 + 8 * v227) = v224;
          *(float *)(v235 + 8 * v227 + 4) = v225;
          *((_QWORD *)v226 + 29) = v227 + 1;
          v229->totalDimension += v313;
          v14 = v318;
          v63 = v316;
          goto LABEL_314;
        }
        v230 = 2;
        if ( v228 )
          v230 = 2 * v228;
        do
        {
          v231 = v230;
          v230 *= 2;
        }
        while ( v231 < v228 + 1 );
        if ( v228 >= v231
          || !(8 * v231)
          || (v232 = (char *)RBX::Memory::allocateAligned(8 * v231, *((unsigned int *)_buffers + 63)),
              v105 = (unsigned int)v317,
              !v232) )
        {
LABEL_312:
          v226 = _buffers;
          v227 = *((_QWORD *)_buffers + 29);
          goto LABEL_313;
        }
        v233 = (const void *)*((_QWORD *)_buffers + 28);
        v234 = *((_QWORD *)_buffers + 29);
        if ( *((_BYTE *)_buffers + 248) )
        {
          memcpy(v232, v233, 8 * v234);
          v105 = (unsigned int)v317;
        }
        else if ( v234 )
        {
          v115 = *((_QWORD *)_buffers + 29) & 3LL;
          if ( (unsigned __int64)(v234 - 1) >= 3 )
          {
            v128 = v234 - v115;
            v116 = 0;
            do
            {
              *(_DWORD *)&v232[8 * v116] = *((_DWORD *)v233 + 2 * v116);
              *(_DWORD *)&v232[8 * v116 + 4] = *((_DWORD *)v233 + 2 * v116 + 1);
              *(_DWORD *)&v232[8 * v116 + 8] = *((_DWORD *)v233 + 2 * v116 + 2);
              *(_DWORD *)&v232[8 * v116 + 12] = *((_DWORD *)v233 + 2 * v116 + 3);
              *(_DWORD *)&v232[8 * v116 + 16] = *((_DWORD *)v233 + 2 * v116 + 4);
              *(_DWORD *)&v232[8 * v116 + 20] = *((_DWORD *)v233 + 2 * v116 + 5);
              *(_DWORD *)&v232[8 * v116 + 24] = *((_DWORD *)v233 + 2 * v116 + 6);
              *(_DWORD *)&v232[8 * v116 + 28] = *((_DWORD *)v233 + 2 * v116 + 7);
              v116 += 4;
            }
            while ( v128 != v116 );
            if ( !v115 )
              goto LABEL_309;
          }
          else
          {
            v116 = 0;
            if ( (v234 & 3) == 0 )
              goto LABEL_309;
          }
          v129 = (__int64)v233 + 8 * v116 + 4;
          v130 = &v232[8 * v116 + 4];
          v131 = 8 * v115;
          v132 = 0;
          do
          {
            *(_DWORD *)&v130[v132 - 4] = *(_DWORD *)(v129 + v132 - 4);
            *(_DWORD *)&v130[v132] = *(_DWORD *)(v129 + v132);
            v132 += 8;
          }
          while ( v131 != v132 );
        }
LABEL_309:
        if ( *((_QWORD *)_buffers + 30) )
        {
          RBX::Memory::deallocateAligned(*((void **)_buffers + 28));
          v105 = (unsigned int)v317;
        }
        *((_QWORD *)_buffers + 28) = v232;
        *((_QWORD *)_buffers + 30) = v231;
        v229 = v319;
        goto LABEL_312;
      }
      v200 = 2;
      if ( v198 )
        v200 = 2 * v198;
      do
      {
        v201 = v200;
        v200 *= 2;
      }
      while ( v201 < v198 + 1 );
      if ( v198 >= v201
        || !(8 * v201)
        || (v320 = v328->positionStiffness,
            v202 = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * v201, v196->mAlignment),
            v199 = (int)v317,
            positionStiffness = v320,
            !v202) )
      {
LABEL_277:
        v197 = v196->mSize;
        v14 = v318;
        goto LABEL_278;
      }
      v143 = !v196->mNoInit;
      v203 = v196->mData;
      v204 = v196->mSize;
      v326 = v202;
      if ( v143 )
      {
        if ( v204 )
        {
          v113 = v204 & 3;
          if ( v204 - 1 >= 3 )
          {
            v122 = v204 - v113;
            v114 = 0;
            v123 = v326;
            do
            {
              v123[v114].vel = v203[v114].vel;
              v123[v114].pos = v203[v114].pos;
              v123[v114 + 1].vel = v203[v114 + 1].vel;
              v123[v114 + 1].pos = v203[v114 + 1].pos;
              v123[v114 + 2].vel = v203[v114 + 2].vel;
              v123[v114 + 2].pos = v203[v114 + 2].pos;
              v123[v114 + 3].vel = v203[v114 + 3].vel;
              v123[v114 + 3].pos = v203[v114 + 3].pos;
              v114 += 4;
            }
            while ( v122 != v114 );
            if ( !v113 )
              goto LABEL_274;
          }
          else
          {
            v114 = 0;
            if ( (v204 & 3) == 0 )
              goto LABEL_274;
          }
          v124 = (__int64)&v203[v114].pos;
          v125 = (__int64)&v326[v114].pos;
          v126 = 8 * v113;
          v127 = 0;
          do
          {
            *(_DWORD *)(v125 + v127 - 4) = *(_DWORD *)(v124 + v127 - 4);
            *(_DWORD *)(v125 + v127) = *(_DWORD *)(v124 + v127);
            v127 += 8;
          }
          while ( v126 != v127 );
        }
      }
      else
      {
        memcpy(v202, v203, 8 * v204);
        positionStiffness = v320;
        v199 = (int)v317;
      }
LABEL_274:
      if ( v196->mCapacity )
      {
        RBX::Memory::deallocateAligned(v196->mData);
        positionStiffness = v320;
        v199 = (int)v317;
      }
      v196->mData = v326;
      v196->mCapacity = v201;
      goto LABEL_277;
    }
    LODWORD(v317) = v105;
    _a = v133->dimensions;
    v147 = v14->pairs.bufferRef;
    v148 = v147->mCapacity;
    if ( v148 == v147->mSize )
    {
      v149 = 2;
      if ( v148 )
        v149 = 2 * v148;
      do
      {
        v150 = v149;
        v149 *= 2;
      }
      while ( v150 < v148 + 1 );
      if ( v148 < v150 )
      {
        if ( 8 * v150 )
        {
          v151 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v150, v147->mAlignment);
          v152 = v151;
          if ( v151 )
          {
            memcpy(v151, v147->mData, 8 * v147->mSize);
            if ( v147->mCapacity )
              RBX::Memory::deallocateAligned(v147->mData);
            v147->mData = v152;
            v147->mCapacity = v150;
          }
        }
      }
    }
    v147->mData[v147->mSize++] = (RBX::Solver::BodyPairIndices)((v136 << 32) | (unsigned int)v135);
    RBX::Solver::ArrayInBuffer<unsigned char>::push_back(p_dimensions, &_a);
    v153 = v133->velocityStiffness;
    v154 = v133->positionStiffness;
    v155 = v318->compliance.bufferRef;
    v156 = v155->mSize;
    v157 = v155->mCapacity;
    v15 = _constraints;
    v158 = (int)v317;
    v159 = v321;
    if ( v157 != v156 )
      goto LABEL_228;
    v160 = 2;
    if ( v157 )
      v160 = 2 * v157;
    do
    {
      v161 = v160;
      v160 *= 2;
    }
    while ( v161 < v157 + 1 );
    if ( v157 < v161 )
    {
      if ( 8 * v161 )
      {
        v162 = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * v161, v155->mAlignment);
        v163 = v162;
        v158 = (int)v317;
        if ( v162 )
        {
          v164 = v155->mData;
          v165 = v155->mSize;
          if ( v155->mNoInit )
          {
            memcpy(v162, v164, 8 * v165);
          }
          else if ( v165 )
          {
            v109 = v155->mSize & 3;
            if ( v165 - 1 >= 3 )
            {
              v117 = v165 - v109;
              v110 = 0;
              do
              {
                v163[v110].vel = v164[v110].vel;
                v163[v110].pos = v164[v110].pos;
                v163[v110 + 1].vel = v164[v110 + 1].vel;
                v163[v110 + 1].pos = v164[v110 + 1].pos;
                v163[v110 + 2].vel = v164[v110 + 2].vel;
                v163[v110 + 2].pos = v164[v110 + 2].pos;
                v163[v110 + 3].vel = v164[v110 + 3].vel;
                v163[v110 + 3].pos = v164[v110 + 3].pos;
                v110 += 4;
              }
              while ( v117 != v110 );
              if ( !v109 )
                goto LABEL_224;
            }
            else
            {
              v110 = 0;
              if ( (v165 & 3) == 0 )
                goto LABEL_224;
            }
            v118 = (__int64)&v164[v110].pos;
            v119 = (char *)&v163[v110].pos;
            v120 = 8 * v109;
            v121 = 0;
            do
            {
              *(_DWORD *)&v119[v121 - 4] = *(_DWORD *)(v118 + v121 - 4);
              *(_DWORD *)&v119[v121] = *(_DWORD *)(v118 + v121);
              v121 += 8;
            }
            while ( v120 != v121 );
          }
LABEL_224:
          if ( v155->mCapacity )
            RBX::Memory::deallocateAligned(v155->mData);
          v155->mData = v163;
          v155->mCapacity = v161;
          v158 = (int)v317;
        }
      }
    }
    v156 = v155->mSize;
    v15 = _constraints;
LABEL_228:
    v166 = v155->mData;
    v166[v156].vel = v153;
    v166[v156].pos = v154;
    v155->mSize = v156 + 1;
    v105 = _a + v158;
    v14 = v318;
LABEL_322:
    v63 = v316;
LABEL_323:
    v104 = (RBX::Solver::ArrayInBuffer<unsigned char> *)((char *)&v159->bufferRef + 1);
  }
  while ( (unsigned __int64)v104 < v15->mSize );
  collisionCount = v14->collisionCount;
  v108 = v319;
  v107 = (RBX::ArrayDynamic<unsigned int> *)_buffers;
LABEL_325:
  v14->totalDimension = v105;
  v14->constraintTotalDimension = v105 - 3 * collisionCount;
  RBX::Solver::Kernels::unrollPairs(v14->pairsUnrolled.bufferRef, v14->pairs.bufferRef, v14->dimensions.bufferRef, v105);
  v236 = v15->mSize;
  v237 = v327;
  v327->mSize = 0;
  RBX::ArrayDynamic<unsigned int>::reserve(v237, v236);
  v238 = v327;
  if ( v236 )
    memset(v327->mData, 0, 4 * v236);
  v238->mSize = v236;
  if ( _config->ldlDisabled )
    goto LABEL_427;
  v239 = v107 + 6;
  if ( stru_2A11048.value )
    goto LABEL_360;
  v240 = v107[6].mCapacity;
  if ( (v240 & 3) != 0 )
    goto LABEL_360;
  v241 = v240 >> 2;
  if ( !(v240 >> 2) )
    goto LABEL_360;
  v242 = v239->mData;
  if ( v240 >= 0x20 )
  {
    v243 = v241 & 0xFFFFFFFFFFFFFFF8LL;
    v252 = ((unsigned __int8)(((v241 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
    if ( (v241 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
    {
      v254 = v252 - ((((v241 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v253 = 0;
      do
      {
        *(_OWORD *)&v242[v253] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 4] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 8] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 12] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 16] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 20] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 24] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 28] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 32] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 36] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 40] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 44] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 48] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 52] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 56] = xmmword_3EA0C0;
        *(_OWORD *)&v242[v253 + 60] = xmmword_3EA0C0;
        v253 += 64;
        v254 += 8;
      }
      while ( v254 );
      if ( (((unsigned __int8)(((v241 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_358:
        v107 = (RBX::ArrayDynamic<unsigned int> *)_buffers;
        if ( v241 != v243 )
          goto LABEL_359;
        goto LABEL_360;
      }
    }
    else
    {
      v253 = 0;
      if ( (((unsigned __int8)(((v241 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_358;
    }
    v255 = &v242[v253 + 4];
    v256 = -v252;
    do
    {
      *((_OWORD *)v255 - 1) = xmmword_3EA0C0;
      *(_OWORD *)v255 = xmmword_3EA0C0;
      v255 += 8;
      ++v256;
    }
    while ( v256 );
    goto LABEL_358;
  }
  v243 = 0;
  do
LABEL_359:
    v242[v243++] = 2141192192;
  while ( v241 != v243 );
LABEL_360:
  RBX::Solver::LDLPGSSolverMT::getLDLComponents(
    v107,
    v108->components.bufferRef,
    v239,
    v332,
    _newComponentsToCache,
    v324,
    _bodyStaticData,
    v323,
    v322.bufferRef,
    _ldlComponentCache_deprecated,
    _ldlComponentCache,
    _simBodyCount,
    _config);
  RBX::Solver::LDLComponentContext::generateComponentContexts(
    v108->componentContexts.bufferRef,
    v108->components.bufferRef);
  v257 = v107[3].mSize;
  v258 = v108->pairs.bufferRef;
  if ( v258->mCapacity < v257 )
  {
    if ( 8 * v257 )
    {
      v259 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v257, v258->mAlignment);
      v260 = v259;
      if ( v259 )
      {
        memcpy(v259, v258->mData, 8 * v258->mSize);
        if ( v258->mCapacity )
          RBX::Memory::deallocateAligned(v258->mData);
        v258->mData = v260;
        v258->mCapacity = v257;
      }
    }
  }
  v261 = v108->dimensions.bufferRef;
  if ( v261->mCapacity < v257 )
  {
    v262 = (unsigned __int8 *)RBX::Memory::allocateAligned(v257, v261->mAlignment);
    v263 = v262;
    if ( v262 )
    {
      v264 = v261->mData;
      v265 = v261->mSize;
      if ( v261->mNoInit )
      {
        if ( v265 <= 0x10 )
        {
          if ( v265 )
          {
            v266 = 0;
            if ( (v265 & 3) != 0 )
            {
              v267 = -(v261->mSize & 3);
              do
              {
                v263[v266] = v264[v266];
                ++v266;
                ++v267;
              }
              while ( v267 );
            }
            if ( v265 - 1 >= 3 )
            {
              do
              {
                v263[v266] = v264[v266];
                v263[v266 + 1] = v264[v266 + 1];
                v263[v266 + 2] = v264[v266 + 2];
                v263[v266 + 3] = v264[v266 + 3];
                v266 += 4;
              }
              while ( v265 != v266 );
            }
          }
          goto LABEL_379;
        }
LABEL_378:
        memcpy(v262, v264, v265);
        goto LABEL_379;
      }
      if ( v265 > 0x10 )
        goto LABEL_378;
      if ( v265 )
      {
        v306 = 0;
        if ( (v265 & 3) != 0 )
        {
          v307 = -(v261->mSize & 3);
          do
          {
            v263[v306] = v264[v306];
            ++v306;
            ++v307;
          }
          while ( v307 );
        }
        if ( v265 - 1 >= 3 )
        {
          do
          {
            v263[v306] = v264[v306];
            v263[v306 + 1] = v264[v306 + 1];
            v263[v306 + 2] = v264[v306 + 2];
            v263[v306 + 3] = v264[v306 + 3];
            v306 += 4;
          }
          while ( v265 != v306 );
        }
      }
LABEL_379:
      if ( v261->mCapacity )
        RBX::Memory::deallocateAligned(v261->mData);
      v261->mData = v263;
      v261->mCapacity = v257;
    }
  }
  v268 = v319;
  v269 = v319->compliance.bufferRef;
  if ( v269->mCapacity < v257 )
  {
    if ( 8 * v257 )
    {
      v270 = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * v257, v269->mAlignment);
      v271 = v270;
      if ( v270 )
      {
        v272 = v269->mData;
        v273 = v269->mSize;
        if ( v269->mNoInit )
        {
          memcpy(v270, v272, 8 * v273);
          goto LABEL_387;
        }
        if ( v273 )
        {
          v304 = v269->mSize & 3;
          if ( v273 - 1 >= 3 )
          {
            v308 = v273 - v304;
            v305 = 0;
            do
            {
              v271[v305].vel = v272[v305].vel;
              v271[v305].pos = v272[v305].pos;
              v271[v305 + 1].vel = v272[v305 + 1].vel;
              v271[v305 + 1].pos = v272[v305 + 1].pos;
              v271[v305 + 2].vel = v272[v305 + 2].vel;
              v271[v305 + 2].pos = v272[v305 + 2].pos;
              v271[v305 + 3].vel = v272[v305 + 3].vel;
              v271[v305 + 3].pos = v272[v305 + 3].pos;
              v305 += 4;
            }
            while ( v308 != v305 );
            if ( v304 )
              goto LABEL_442;
          }
          else
          {
            v305 = 0;
            if ( (v273 & 3) == 0 )
              goto LABEL_387;
LABEL_442:
            v309 = (__int64)&v272[v305].pos;
            v310 = (char *)&v271[v305].pos;
            v311 = 0;
            do
            {
              *(_DWORD *)&v310[8 * v311 - 4] = *(_DWORD *)(v309 + 8 * v311 - 4);
              *(_DWORD *)&v310[8 * v311] = *(_DWORD *)(v309 + 8 * v311);
              ++v311;
            }
            while ( v304 != v311 );
          }
        }
LABEL_387:
        if ( v269->mCapacity )
          RBX::Memory::deallocateAligned(v269->mData);
        v269->mData = v271;
        v269->mCapacity = v257;
      }
    }
  }
  v274 = *((_QWORD *)_buffers + 25);
  v316 = (RBX::ArrayDynamic<unsigned int> *)((char *)_buffers + 200);
  if ( v274 )
  {
    v321 = &v268->dimensions;
    v275 = (unsigned int *)*((_QWORD *)_buffers + 24);
    v318 = (RBX::Solver::LDLPGSSolverMT::PGSBatchContext *)&v275[v274];
    v276 = 0;
    while ( 2 )
    {
      v284 = *v275;
      v285 = v323->mData;
      v286 = v268->pairs.bufferRef;
      v287 = v286->mCapacity;
      if ( v287 == v286->mSize )
      {
        v288 = 2 * v287;
        if ( !v287 )
          v288 = 2;
        do
        {
          v289 = v288;
          v288 *= 2;
        }
        while ( v289 < v287 + 1 );
        if ( v287 < v289 )
        {
          if ( 8 * v289 )
          {
            v290 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v289, v286->mAlignment);
            if ( v290 )
            {
              v291 = v286->mData;
              v292 = 8 * v286->mSize;
              v317 = v290;
              memcpy(v290, v291, v292);
              if ( v286->mCapacity )
                RBX::Memory::deallocateAligned(v286->mData);
              v286->mData = v317;
              v286->mCapacity = v289;
            }
          }
        }
      }
      v286->mData[v286->mSize++] = v285[v284];
      RBX::Solver::ArrayInBuffer<unsigned char>::push_back(v321, &v322.bufferRef->mData[v284]);
      v293 = (float *)*((_QWORD *)_buffers + 28);
      v268 = v319;
      v294 = v319->compliance.bufferRef;
      v295 = v294->mSize;
      v296 = v294->mCapacity;
      if ( v296 != v295 )
        goto LABEL_425;
      v297 = 2;
      if ( v296 )
        v297 = 2 * v296;
      do
      {
        v298 = v297;
        v297 *= 2;
      }
      while ( v298 < v296 + 1 );
      if ( v296 < v298 )
      {
        if ( 8 * v298 )
        {
          v317 = (RBX::Solver::BodyPairIndices *)*((_QWORD *)_buffers + 28);
          v299 = (RBX::Solver::VecVP *)RBX::Memory::allocateAligned(8 * v298, v294->mAlignment);
          v300 = v299;
          v293 = (float *)v317;
          if ( v299 )
          {
            v301 = v294->mData;
            v302 = v294->mSize;
            if ( v294->mNoInit )
            {
              memcpy(v299, v301, 8 * v302);
              v293 = (float *)v317;
              goto LABEL_421;
            }
            if ( !v302 )
              goto LABEL_421;
            v277 = v294->mSize & 3;
            if ( v302 - 1 >= 3 )
            {
              v279 = v302 - v277;
              v278 = 0;
              do
              {
                v300[v278].vel = v301[v278].vel;
                v300[v278].pos = v301[v278].pos;
                v300[v278 + 1].vel = v301[v278 + 1].vel;
                v300[v278 + 1].pos = v301[v278 + 1].pos;
                v300[v278 + 2].vel = v301[v278 + 2].vel;
                v300[v278 + 2].pos = v301[v278 + 2].pos;
                v300[v278 + 3].vel = v301[v278 + 3].vel;
                v300[v278 + 3].pos = v301[v278 + 3].pos;
                v278 += 4;
              }
              while ( v279 != v278 );
              if ( v277 )
                goto LABEL_399;
            }
            else
            {
              v278 = 0;
              if ( (v302 & 3) == 0 )
                goto LABEL_421;
LABEL_399:
              v280 = (__int64)&v301[v278].pos;
              v281 = (__int64)&v300[v278].pos;
              v282 = 8 * v277;
              v283 = 0;
              do
              {
                *(_DWORD *)(v281 + v283 - 4) = *(_DWORD *)(v280 + v283 - 4);
                *(_DWORD *)(v281 + v283) = *(_DWORD *)(v280 + v283);
                v283 += 8;
              }
              while ( v282 != v283 );
            }
LABEL_421:
            if ( v294->mCapacity )
            {
              RBX::Memory::deallocateAligned(v294->mData);
              v293 = (float *)v317;
            }
            v294->mData = v300;
            v294->mCapacity = v298;
          }
        }
      }
      v295 = v294->mSize;
      v268 = v319;
LABEL_425:
      v303 = v294->mData;
      v303[v295].vel = v293[2 * v284];
      v303[v295].pos = v293[2 * v284 + 1];
      v294->mSize = v295 + 1;
      v327->mData[v325->mData[v284]] = v276;
      v276 += v322.bufferRef->mData[v284];
      if ( ++v275 == (unsigned int *)v318 )
        break;
      continue;
    }
  }
  RBX::Solver::Kernels::unrollPairs(
    v268->pairsUnrolled.bufferRef,
    v268->pairs.bufferRef,
    v268->dimensions.bufferRef,
    v268->totalDimension);
  v316->mData = 0;
  v107 = (RBX::ArrayDynamic<unsigned int> *)_buffers;
LABEL_427:
  v107[7].mSize = 0;
  v107[5].mSize = 0;
  v322.bufferRef->mSize = 0;
  v107[3].mSize = 0;
  v107[2].mSize = 0;
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16a3770 | Name: _ZN3RBX6Solver14LDLPGSSolverMT26accumulateNonRootBodyCountEPNS_4BodyE
void __fastcall RBX::Solver::LDLPGSSolverMT::accumulateNonRootBodyCount(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::Body *body)
{
  __int64 v3; // rbx
  RBX::Body *v4; // rsi

  if ( body && body->children.array.num > 0 )
  {
    v3 = 0;
    do
    {
      v4 = (RBX::Body *)body->children.array.data[v3];
      ++*((_QWORD *)this + 28);
      RBX::Solver::LDLPGSSolverMT::accumulateNonRootBodyCount(this, v4);
      ++v3;
    }
    while ( v3 < body->children.array.num );
  }
}


// Address: 0x16a37c0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT25decrementNonRootBodyCountEPNS_4BodyE
void __fastcall RBX::Solver::LDLPGSSolverMT::decrementNonRootBodyCount(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::Body *body)
{
  __int64 v3; // rbx
  RBX::Body *v4; // rsi

  if ( body && body->children.array.num > 0 )
  {
    v3 = 0;
    do
    {
      v4 = (RBX::Body *)body->children.array.data[v3];
      --*((_QWORD *)this + 28);
      RBX::Solver::LDLPGSSolverMT::decrementNonRootBodyCount(this, v4);
      ++v3;
    }
    while ( v3 < body->children.array.num );
  }
}


// Address: 0x16a3810 | Name: _ZN3RBX6Solver14LDLPGSSolverMT47clearSimBodyForceAndTorqueAccumulatorsThrottledEv
void __fastcall RBX::Solver::LDLPGSSolverMT::clearSimBodyForceAndTorqueAccumulatorsThrottled(
        RBX::Solver::LDLPGSSolverMT *this)
{
  __int64 **i; // r15
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // rdi
  char v9; // al

  if ( *((_QWORD *)this + 49) )
  {
    for ( i = *(__int64 ***)(*((_QWORD *)this + 52) + 8LL * *((_QWORD *)this + 48)); i; i = (__int64 **)*i )
    {
      v3 = (unsigned __int64)i[2];
      if ( *((_QWORD *)this + 55) )
      {
        v4 = (21
            * ((265
              * ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21)) ^ ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21)) ^ ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21)) ^ ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21))
                 ^ ((~(v3 + (v3 >> 3)) + ((v3 + (v3 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v5 = 2147483649u * v4;
        v6 = *((_QWORD *)this + 54) - 1LL;
        v7 = *(_QWORD **)(*((_QWORD *)this + 58) + 8 * (v6 & v5));
        if ( v7 )
        {
          while ( 1 )
          {
            v7 = (_QWORD *)*v7;
            if ( !v7 )
              break;
            v8 = v7[1];
            if ( v8 == v5 )
            {
              if ( v7[2] == v3 )
                goto LABEL_4;
            }
            else if ( (v6 & v8) != (v6 & v5) )
            {
              break;
            }
          }
        }
      }
      if ( *(_BYTE *)(v3 + 1) )
      {
        RBX::Solver::SolverRigidBody::update((RBX::Solver::SolverRigidBody *)i[2]);
        v9 = *(_BYTE *)(v3 + 1);
      }
      else
      {
        v9 = 0;
      }
      _mm_storel_ps(
        (double *)(v3 + 240),
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)(v3 + 236), (__m128)0LL, 0), (__m128)0LL, 226));
      *(_OWORD *)(v3 + 248) = 0;
      if ( v9 )
        RBX::Solver::SolverRigidBody::update((RBX::Solver::SolverRigidBody *)v3);
      *(_OWORD *)(v3 + 264) = 0;
      *(_QWORD *)(v3 + 280) = 0;
LABEL_4:
      ;
    }
  }
}


// Address: 0x16a3980 | Name: _ZN3RBX6Solver14LDLPGSSolverMT10addSimBodyEPNS0_15SolverRigidBodyEb
void __fastcall RBX::Solver::LDLPGSSolverMT::addSimBody(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::Solver::SolverRigidBody *_body,
        bool _highPriority)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 **v8; // rdi
  __int64 *v9; // rbp
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 **v12; // rdi
  __int64 *v13; // rbp
  RBX::Solver::SolverRigidBody *v14; // rdi
  uint64_t uid; // rcx
  unsigned __int64 v16; // rbx
  __int64 **v17; // rax
  __int64 *v18; // r13
  unsigned __int64 v19; // rdi
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > **v20; // rax
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *i; // rbx
  uint64_t v22; // rsi
  __int64 *v23; // rbp
  RBX::Solver::SolverRigidBody *args; // [rsp+8h] [rbp-40h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *v25; // [rsp+10h] [rbp-38h]

  args = _body;
  if ( *((_QWORD *)this + 49) )
  {
    v5 = (21
        * ((265
          * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
            + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
           ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
             + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
             + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
            ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
              + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
             + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
            ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
              + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
              + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
             ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
               + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v6 = 2147483649u * v5;
    v7 = *((_QWORD *)this + 48) - 1LL;
    v8 = *(__int64 ***)(*((_QWORD *)this + 52) + 8 * (v6 & v7));
    if ( v8 )
    {
      while ( 1 )
      {
        v8 = (__int64 **)*v8;
        if ( !v8 )
          break;
        v9 = v8[1];
        if ( v9 == (__int64 *)v6 )
        {
          if ( v8[2] == (__int64 *)_body )
            goto LABEL_9;
        }
        else if ( (v7 & (unsigned __int64)v9) != (v6 & v7) )
        {
          break;
        }
      }
    }
  }
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>>>::emplace_impl<RBX::Solver::SolverRigidBody * const&>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *> > > *)((char *)this + 376),
    &args,
    &args);
LABEL_9:
  if ( _highPriority )
  {
    if ( *((_QWORD *)this + 55) )
    {
      v10 = *((_QWORD *)this + 54) - 1LL;
      v11 = v10
          & (2147483649u
           * ((21
             * ((265
               * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                 + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                  + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                  + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                 ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                   + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                  + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                 ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                   + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                   + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                  ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                    + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24))) >> 14))) >> 28)));
      v12 = *(__int64 ***)(*((_QWORD *)this + 58) + 8 * v11);
      if ( v12 )
      {
        while ( 1 )
        {
          v12 = (__int64 **)*v12;
          if ( !v12 )
            break;
          v13 = v12[1];
          if ( v13 == (__int64 *)(2147483649u
                                * ((21
                                  * ((265
                                    * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                      + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                                     ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                       + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24)))
                                   ^ ((265
                                     * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                       + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                                      ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                        + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24))) >> 14)))
                                 ^ ((21
                                   * ((265
                                     * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                       + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                                      ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                        + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24)))
                                    ^ ((265
                                      * ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                        + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21))
                                       ^ ((~((unsigned __int64)args + ((unsigned __int64)args >> 3))
                                         + (((_QWORD)args + ((unsigned __int64)args >> 3)) << 21)) >> 24))) >> 14))) >> 28))) )
          {
            if ( v12[2] == (__int64 *)args )
              goto LABEL_18;
          }
          else if ( (v10 & (unsigned __int64)v13) != v11 )
          {
            break;
          }
        }
      }
    }
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>>>::emplace_impl<RBX::Solver::SolverRigidBody * const&>(
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *> > > *)((char *)this + 424),
      &args,
      &args);
  }
LABEL_18:
  RBX::Solver::LDLPGSSolverMT::accumulateNonRootBodyCount(this, args->body);
  v14 = args;
  uid = args->uid;
  v16 = *((_QWORD *)this + 77);
  if ( !*((_QWORD *)this + 78) )
    goto LABEL_42;
  v17 = *(__int64 ***)(*((_QWORD *)this + 81) + 8 * (args->uid % v16));
  if ( !v17 )
    goto LABEL_42;
  v18 = *v17;
  if ( !*v17 )
    goto LABEL_42;
  while ( 1 )
  {
    if ( v18[2] != uid )
    {
      if ( v18[2] % v16 != args->uid % v16 )
        goto LABEL_42;
      goto LABEL_25;
    }
    if ( uid == v18[3] )
      break;
LABEL_25:
    v18 = *(__int64 **)v18[1];
    if ( !v18 )
      goto LABEL_42;
  }
  v23 = *(__int64 **)v18[1];
  if ( v23 != v18 )
  {
    v25 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 472);
    do
    {
      v22 = v18[4];
      if ( stru_2A36B18.value )
      {
        RBX::Solver::LDLComponentCache::moveAssociatedComponentIntoStasis(
          (RBX::Solver::LDLComponentCache *)((char *)this + 520),
          v22);
      }
      else
      {
        v19 = *((_QWORD *)this + 60);
        if ( *((_QWORD *)this + 61) )
        {
          v20 = *(boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > ***)(*((_QWORD *)this + 64) + 8 * (v22 % v19));
          if ( v20 )
          {
            for ( i = *v20;
                  i;
                  i = (boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *)i->next_ )
            {
              if ( i->hash_ == v22 )
              {
                if ( *(_QWORD *)i->value_base_.data_.data_.buf == v22 )
                {
                  RBX::Solver::LDLComponent::invalidate_deprecated(*((RBX::Solver::LDLComponent **)&i->value_base_.data_.data_.align_
                                                                   + 1));
                  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,std::shared_ptr<RBX::Solver::LDLComponent>>>,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
                    v25,
                    i,
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)i->next_);
                  break;
                }
              }
              else if ( i->hash_ % v19 != v22 % v19 )
              {
                break;
              }
            }
          }
        }
      }
      v18 = (__int64 *)*v18;
    }
    while ( v23 != v18 );
    v14 = args;
  }
LABEL_42:
  v14->inSolver = 1;
}


// Address: 0x16a3cd0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT13removeSimBodyEPNS0_15SolverRigidBodyE
void __fastcall RBX::Solver::LDLPGSSolverMT::removeSimBody(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::Solver::SolverRigidBody *_body)
{
  unsigned __int64 v4; // r12
  __int64 v5; // rcx
  __int64 v6; // rbp
  RBX::Solver::SolverRigidBody ***v7; // rax
  RBX::Solver::SolverRigidBody **i; // rdi
  RBX::Solver::SolverRigidBody *v9; // rdx
  RBX::Solver::SolverRigidBody *v10; // r14
  RBX::Solver::SolverRigidBody ***v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbp
  RBX::Solver::SolverRigidBody ***v15; // rax
  RBX::Solver::SolverRigidBody **j; // rdi
  RBX::Solver::SolverRigidBody *v17; // rdx
  RBX::Solver::SolverRigidBody *v18; // r14
  RBX::Solver::SolverRigidBody ***v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  uint64_t uid; // rcx
  unsigned __int64 v23; // rdi
  uint64_t v24; // rdx
  __int64 **v25; // rax
  __int64 *v26; // rbp
  unsigned __int64 v27; // rdi
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > **v28; // rax
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *m; // rbx
  uint64_t v30; // rsi
  __int64 *k; // r12

  v4 = 2147483649u
     * ((21
       * ((265
         * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
           + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
          ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
            + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
            + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
           ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
             + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
            + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
           ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
             + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
             + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21))
            ^ ((~((unsigned __int64)_body + ((unsigned __int64)_body >> 3))
              + (((_QWORD)_body + ((unsigned __int64)_body >> 3)) << 21)) >> 24))) >> 14))) >> 28));
  if ( *((_QWORD *)this + 49) )
  {
    v5 = *((_QWORD *)this + 48) - 1LL;
    v6 = v4 & v5;
    v7 = *(RBX::Solver::SolverRigidBody ****)(*((_QWORD *)this + 52) + 8 * (v4 & v5));
    if ( v7 )
    {
      for ( i = *v7; i; i = (RBX::Solver::SolverRigidBody **)*i )
      {
        v9 = i[1];
        if ( v9 == (RBX::Solver::SolverRigidBody *)v4 )
        {
          if ( i[2] == _body )
          {
            v10 = *i;
            do
            {
              v11 = v7;
              v7 = (RBX::Solver::SolverRigidBody ***)*v7;
            }
            while ( v7 != (RBX::Solver::SolverRigidBody ***)i );
            while ( 1 )
            {
              *v11 = (RBX::Solver::SolverRigidBody **)*i;
              operator delete(i);
              --*((_QWORD *)this + 49);
              if ( *v11 )
              {
                v13 = (unsigned __int64)(*v11)[1] & (*((_QWORD *)this + 48) - 1LL);
                if ( v13 == v6 )
                {
                  v13 = v6;
                }
                else
                {
                  v12 = *((_QWORD *)this + 52);
                  *(_QWORD *)(v12 + 8 * v13) = v11;
                  if ( *(RBX::Solver::SolverRigidBody ****)(v12 + 8 * v6) == v11 )
                    goto LABEL_18;
                }
              }
              else
              {
                v12 = *((_QWORD *)this + 52);
                v13 = v6;
                if ( *(RBX::Solver::SolverRigidBody ****)(v12 + 8 * v6) == v11 )
LABEL_18:
                  *(_QWORD *)(v12 + 8 * v6) = 0;
              }
              i = *v11;
              v6 = v13;
              if ( *v11 == (RBX::Solver::SolverRigidBody **)v10 )
                goto LABEL_20;
            }
          }
        }
        else if ( (v5 & (unsigned __int64)v9) != v6 )
        {
          break;
        }
      }
    }
  }
LABEL_20:
  if ( *((_QWORD *)this + 55) )
  {
    v14 = v4 & (*((_QWORD *)this + 54) - 1LL);
    v15 = *(RBX::Solver::SolverRigidBody ****)(*((_QWORD *)this + 58) + 8 * v14);
    if ( v15 )
    {
      for ( j = *v15; j; j = (RBX::Solver::SolverRigidBody **)*j )
      {
        v17 = j[1];
        if ( v17 == (RBX::Solver::SolverRigidBody *)v4 )
        {
          if ( j[2] == _body )
          {
            v18 = *j;
            do
            {
              v19 = v15;
              v15 = (RBX::Solver::SolverRigidBody ***)*v15;
            }
            while ( v15 != (RBX::Solver::SolverRigidBody ***)j );
            while ( 1 )
            {
              *v19 = (RBX::Solver::SolverRigidBody **)*j;
              operator delete(j);
              --*((_QWORD *)this + 55);
              if ( *v19 )
              {
                v21 = (unsigned __int64)(*v19)[1] & (*((_QWORD *)this + 54) - 1LL);
                if ( v21 == v14 )
                {
                  v21 = v14;
                }
                else
                {
                  v20 = *((_QWORD *)this + 58);
                  *(_QWORD *)(v20 + 8 * v21) = v19;
                  if ( *(RBX::Solver::SolverRigidBody ****)(v20 + 8 * v14) == v19 )
                    goto LABEL_37;
                }
              }
              else
              {
                v20 = *((_QWORD *)this + 58);
                v21 = v14;
                if ( *(RBX::Solver::SolverRigidBody ****)(v20 + 8 * v14) == v19 )
LABEL_37:
                  *(_QWORD *)(v20 + 8 * v14) = 0;
              }
              j = *v19;
              v14 = v21;
              if ( *v19 == (RBX::Solver::SolverRigidBody **)v18 )
                goto LABEL_39;
            }
          }
        }
        else if ( ((*((_QWORD *)this + 54) - 1LL) & (unsigned __int64)v17) != v14 )
        {
          break;
        }
      }
    }
  }
LABEL_39:
  RBX::Solver::LDLPGSSolverMT::decrementNonRootBodyCount(this, _body->body);
  uid = _body->uid;
  v23 = *((_QWORD *)this + 77);
  v24 = uid % v23;
  if ( !*((_QWORD *)this + 78) )
    goto LABEL_62;
  v25 = *(__int64 ***)(*((_QWORD *)this + 81) + 8 * v24);
  if ( !v25 )
    goto LABEL_62;
  v26 = *v25;
  if ( !*v25 )
    goto LABEL_62;
  while ( 1 )
  {
    if ( v26[2] != uid )
    {
      if ( v26[2] % v23 != v24 )
        goto LABEL_62;
      goto LABEL_46;
    }
    if ( uid == v26[3] )
      break;
LABEL_46:
    v26 = *(__int64 **)v26[1];
    if ( !v26 )
      goto LABEL_62;
  }
  for ( k = *(__int64 **)v26[1]; k != v26; v26 = (__int64 *)*v26 )
  {
    v30 = v26[4];
    if ( stru_2A36B18.value )
    {
      RBX::Solver::LDLComponentCache::moveAssociatedComponentIntoStasis(
        (RBX::Solver::LDLComponentCache *)((char *)this + 520),
        v30);
    }
    else
    {
      v27 = *((_QWORD *)this + 60);
      if ( *((_QWORD *)this + 61) )
      {
        v28 = *(boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > ***)(*((_QWORD *)this + 64) + 8 * (v30 % v27));
        if ( v28 )
        {
          for ( m = *v28;
                m;
                m = (boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *)m->next_ )
          {
            if ( m->hash_ == v30 )
            {
              if ( *(_QWORD *)m->value_base_.data_.data_.buf == v30 )
              {
                RBX::Solver::LDLComponent::invalidate_deprecated(*((RBX::Solver::LDLComponent **)&m->value_base_.data_.data_.align_
                                                                 + 1));
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,std::shared_ptr<RBX::Solver::LDLComponent>>>,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 472),
                  m,
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)m->next_);
                break;
              }
            }
            else if ( m->hash_ % v27 != v30 % v27 )
            {
              break;
            }
          }
        }
      }
    }
  }
LABEL_62:
  _body->inSolver = 0;
}


// Address: 0x16a4140 | Name: _ZN3RBX6Solver14LDLPGSSolverMT13addConstraintEPNS0_10ConstraintE
void __fastcall RBX::Solver::LDLPGSSolverMT::addConstraint(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::Solver::Constraint *_constraint)
{
  unsigned __int64 v4; // r13
  void **v5; // rbx
  void **v6; // rbp
  unsigned __int64 v7; // rax
  void **v8; // rax
  std::__tree_node_base<void *> *v9; // r12
  __int64 v10; // rax
  std::__tree_node_base<void *> *v11; // rsi
  uint64_t uid; // r12
  boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *v13; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  __int64 v18; // rbp
  uint64_t v19; // rcx
  unsigned __int64 v20; // rdi
  uint64_t v21; // rdx
  __int64 **v22; // rax
  __int64 *i; // r12
  unsigned __int64 v24; // rdi
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > **v25; // rax
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *j; // rbp
  uint64_t v27; // rsi
  RBX::Body *bodyB; // rax
  uint64_t v29; // rbx
  boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *v30; // rax
  RBX::Solver::SolverRigidBody *v31; // rax
  unsigned __int64 v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rdi
  __int64 v35; // rbp
  uint64_t v36; // rcx
  unsigned __int64 v37; // rdi
  uint64_t v38; // rdx
  __int64 **v39; // rax
  __int64 *k; // rbx
  unsigned __int64 v41; // rdi
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > **v42; // rax
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *m; // rbp
  uint64_t v44; // rsi
  __int64 *v45; // rbx
  __int64 *v46; // r13
  boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_constructor v47; // [rsp+0h] [rbp-68h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *v48; // [rsp+18h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *v49; // [rsp+20h] [rbp-48h]
  RBX::Solver::LDLComponentCache *v50; // [rsp+28h] [rbp-40h]
  boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *v51; // [rsp+30h] [rbp-38h]

  v4 = (*(__int64 (__fastcall **)(RBX::Solver::LDLPGSSolverMT *))(*(_QWORD *)this + 64LL))(this);
  v5 = (void **)*((_QWORD *)this + 30);
  if ( v5 )
  {
    v6 = (void **)((char *)this + 240);
    while ( 1 )
    {
      v7 = (unsigned __int64)v5[4];
      if ( v4 >= v7 )
      {
        if ( v7 >= v4 )
          goto LABEL_12;
        v6 = v5 + 1;
        v8 = (void **)v5[1];
        if ( !v8 )
          goto LABEL_12;
      }
      else
      {
        v8 = (void **)*v5;
        v6 = v5;
        if ( !*v5 )
          goto LABEL_11;
      }
      v5 = v8;
    }
  }
  v5 = (void **)((char *)this + 240);
LABEL_11:
  v6 = v5;
LABEL_12:
  v9 = (std::__tree_node_base<void *> *)*v6;
  if ( !*v6 )
  {
    v9 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v9[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v4;
    v9[1].__right_ = 0;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v5;
    *v6 = v9;
    v10 = **((_QWORD **)this + 29);
    if ( v10 )
    {
      *((_QWORD *)this + 29) = v10;
      v11 = (std::__tree_node_base<void *> *)*v6;
    }
    else
    {
      v11 = v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 30),
      v11);
    ++*((_QWORD *)this + 31);
  }
  v9[1].__right_ = (std::__tree_node_base<void *>::pointer)_constraint;
  uid = _constraint->bodyA->root->rigidBody->uid;
  v47.alloc_ = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > > >::node_allocator *)this
             + 611;
  v13 = (boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *)operator new(0x28u);
  v47.node_ = v13;
  *(_OWORD *)&v13->next_ = 0;
  v13->hash_ = 0;
  v13->group_prev_ = v13;
  v47.node_constructed_ = 1;
  *(_QWORD *)v13->value_base_.data_.data_.buf = uid;
  *((_QWORD *)&v13->value_base_.data_.data_.align_ + 1) = v4;
  v47.value_constructed_ = 1;
  boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<unsigned long const,unsigned long>>,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::emplace_impl(
    (boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 608),
    &v47);
  v48 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 611);
  v51 = (boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 608);
  if ( v47.node_ )
    operator delete(v47.node_);
  if ( !*((_QWORD *)this + 49) )
    goto LABEL_50;
  rigidBody = _constraint->bodyA->root->rigidBody;
  v15 = 2147483649u
      * ((21
        * ((265
          * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
            + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
           ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
             + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
             + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
            ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
              + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
             + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
            ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
              + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
              + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21))
             ^ ((~((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3))
               + (((_QWORD)rigidBody + ((unsigned __int64)rigidBody >> 3)) << 21)) >> 24))) >> 14))) >> 28));
  v16 = *((_QWORD *)this + 48) - 1LL;
  v17 = *(_QWORD **)(*((_QWORD *)this + 52) + 8 * (v16 & v15));
  if ( !v17 )
    goto LABEL_50;
  do
  {
    while ( 1 )
    {
      v17 = (_QWORD *)*v17;
      if ( !v17 )
        goto LABEL_50;
      v18 = v17[1];
      if ( v18 == v15 )
        break;
      if ( (v16 & v18) != (v16 & v15) )
        goto LABEL_50;
    }
  }
  while ( (RBX::Solver::SolverRigidBody *)v17[2] != rigidBody );
  v19 = rigidBody->uid;
  v20 = *((_QWORD *)this + 77);
  v21 = v19 % v20;
  if ( *((_QWORD *)this + 78) )
  {
    v22 = *(__int64 ***)(*((_QWORD *)this + 81) + 8 * v21);
    if ( v22 )
    {
      for ( i = *v22; i; i = *(__int64 **)i[1] )
      {
        if ( i[2] == v19 )
        {
          if ( v19 == i[3] )
          {
            v45 = *(__int64 **)i[1];
            if ( v45 != i )
            {
              v50 = (RBX::Solver::LDLComponentCache *)((char *)this + 520);
              v49 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 472);
              do
              {
                v27 = i[4];
                if ( stru_2A36B18.value )
                {
                  RBX::Solver::LDLComponentCache::moveAssociatedComponentIntoStasis(v50, v27);
                }
                else
                {
                  v24 = *((_QWORD *)this + 60);
                  if ( *((_QWORD *)this + 61) )
                  {
                    v25 = *(boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > ***)(*((_QWORD *)this + 64) + 8 * (v27 % v24));
                    if ( v25 )
                    {
                      for ( j = *v25;
                            j;
                            j = (boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *)j->next_ )
                      {
                        if ( j->hash_ == v27 )
                        {
                          if ( *(_QWORD *)j->value_base_.data_.data_.buf == v27 )
                          {
                            RBX::Solver::LDLComponent::invalidate_deprecated(*((RBX::Solver::LDLComponent **)&j->value_base_.data_.data_.align_
                                                                             + 1));
                            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,std::shared_ptr<RBX::Solver::LDLComponent>>>,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
                              v49,
                              j,
                              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)j->next_);
                            break;
                          }
                        }
                        else if ( j->hash_ % v24 != v27 % v24 )
                        {
                          break;
                        }
                      }
                    }
                  }
                }
                i = (__int64 *)*i;
              }
              while ( v45 != i );
            }
            break;
          }
        }
        else if ( i[2] % v20 != v21 )
        {
          break;
        }
      }
    }
  }
LABEL_50:
  bodyB = _constraint->bodyB;
  if ( bodyB )
  {
    v29 = bodyB->root->rigidBody->uid;
    v47.alloc_ = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > > >::node_allocator *)v48;
    *(_WORD *)&v47.node_constructed_ = 0;
    v47.node_ = 0;
    v30 = (boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *)operator new(0x28u);
    v47.node_ = v30;
    *(_OWORD *)&v30->next_ = 0;
    v30->hash_ = 0;
    v30->group_prev_ = v30;
    v47.node_constructed_ = 1;
    *(_QWORD *)v30->value_base_.data_.data_.buf = v29;
    *((_QWORD *)&v30->value_base_.data_.data_.align_ + 1) = v4;
    v47.value_constructed_ = 1;
    boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<unsigned long const,unsigned long>>,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::emplace_impl(
      v51,
      &v47);
    if ( v47.node_ )
      operator delete(v47.node_);
    if ( *((_QWORD *)this + 49) )
    {
      v31 = _constraint->bodyB->root->rigidBody;
      v32 = 2147483649u
          * ((21
            * ((265
              * ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21))
               ^ ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                 + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                 + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21))
                ^ ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                  + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                 + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21))
                ^ ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                  + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                  + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v31 + ((unsigned __int64)v31 >> 3))
                   + (((_QWORD)v31 + ((unsigned __int64)v31 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
      v33 = *((_QWORD *)this + 48) - 1LL;
      v34 = *(_QWORD **)(*((_QWORD *)this + 52) + 8 * (v33 & v32));
      if ( v34 )
      {
        do
        {
          while ( 1 )
          {
            v34 = (_QWORD *)*v34;
            if ( !v34 )
              return;
            v35 = v34[1];
            if ( v35 == v32 )
              break;
            if ( (v33 & v35) != (v33 & v32) )
              return;
          }
        }
        while ( (RBX::Solver::SolverRigidBody *)v34[2] != v31 );
        v36 = v31->uid;
        v37 = *((_QWORD *)this + 77);
        v38 = v36 % v37;
        if ( *((_QWORD *)this + 78) )
        {
          v39 = *(__int64 ***)(*((_QWORD *)this + 81) + 8 * v38);
          if ( v39 )
          {
            for ( k = *v39; k; k = *(__int64 **)k[1] )
            {
              if ( k[2] == v36 )
              {
                if ( v36 == k[3] )
                {
                  v46 = *(__int64 **)k[1];
                  if ( v46 != k )
                  {
                    v48 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 472);
                    do
                    {
                      v44 = k[4];
                      if ( stru_2A36B18.value )
                      {
                        RBX::Solver::LDLComponentCache::moveAssociatedComponentIntoStasis(
                          (RBX::Solver::LDLComponentCache *)((char *)this + 520),
                          v44);
                      }
                      else
                      {
                        v41 = *((_QWORD *)this + 60);
                        if ( *((_QWORD *)this + 61) )
                        {
                          v42 = *(boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > ***)(*((_QWORD *)this + 64) + 8 * (v44 % v41));
                          if ( v42 )
                          {
                            for ( m = *v42;
                                  m;
                                  m = (boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *)m->next_ )
                            {
                              if ( m->hash_ == v44 )
                              {
                                if ( *(_QWORD *)m->value_base_.data_.data_.buf == v44 )
                                {
                                  RBX::Solver::LDLComponent::invalidate_deprecated(*((RBX::Solver::LDLComponent **)&m->value_base_.data_.data_.align_
                                                                                   + 1));
                                  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,std::shared_ptr<RBX::Solver::LDLComponent>>>,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
                                    v48,
                                    m,
                                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)m->next_);
                                  break;
                                }
                              }
                              else if ( m->hash_ % v41 != v44 % v41 )
                              {
                                break;
                              }
                            }
                          }
                        }
                      }
                      k = (__int64 *)*k;
                    }
                    while ( v46 != k );
                  }
                  return;
                }
              }
              else if ( k[2] % v37 != v38 )
              {
                return;
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x16a47f0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT16removeConstraintEPNS0_10ConstraintE
void __fastcall RBX::Solver::LDLPGSSolverMT::removeConstraint(
        RBX::Solver::LDLPGSSolverMT *this,
        RBX::Solver::Constraint *_constraint)
{
  std::__tree_node_base<void *> *v4; // rdi
  uint64_t uid; // rax
  std::__tree_node_base<void *> *v6; // rbx
  std::__tree_node_base<void *> *v7; // rdx
  _QWORD *p_left; // rcx
  _QWORD *v9; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v11; // rcx
  bool v12; // zf
  uint64_t v13; // rcx
  unsigned __int64 v14; // rdi
  boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > **v15; // rax
  boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *v16; // rsi
  __int64 *next; // rbx
  uint64_t v18; // rcx
  unsigned __int64 v19; // rdi
  uint64_t v20; // rsi
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > **v21; // rax
  boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *i; // rbx
  RBX::Body *bodyB; // rax
  uint64_t v24; // rcx
  unsigned __int64 v25; // rdi
  uint64_t v26; // rdx
  boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > **v27; // rax
  boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *v28; // rsi
  __int64 *v29; // rbx

  v4 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    uid = _constraint->uid;
    v6 = (std::__tree_node_base<void *> *)((char *)this + 240);
    v7 = v4;
    do
    {
      if ( v7[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid )
        v6 = v7;
      v7 = (std::__tree_node_base<void *> *)*((_QWORD *)&v7->__left_
                                            + (v7[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid));
    }
    while ( v7 );
    if ( v6 != (std::__tree_node_base<void *> *)((char *)this + 240)
      && (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid >= v6[1].__left_ )
    {
      p_left = &v6->__right_->__left_;
      if ( p_left )
      {
        do
        {
          v9 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v9 = &v6->__parent_->__left_;
        if ( (std::__tree_node_base<void *> *)*v9 != v6 )
        {
          p_parent = &v6->__parent_;
          do
          {
            v11 = *p_parent;
            v9 = &v11[2].__left_->__left_;
            v12 = *v9 == (_QWORD)v11;
            p_parent = &v11[2].__left_;
          }
          while ( !v12 );
        }
      }
      if ( *((std::__tree_node_base<void *> **)this + 29) == v6 )
        *((_QWORD *)this + 29) = v9;
      --*((_QWORD *)this + 31);
      std::__tree_remove<std::__tree_node_base<void *> *>(v4, v6);
      operator delete(v6);
    }
  }
  if ( stru_2A36B18.value )
  {
    RBX::Solver::LDLComponentCache::moveAssociatedComponentIntoStasis(
      (RBX::Solver::LDLComponentCache *)((char *)this + 520),
      _constraint->uid);
  }
  else
  {
    v18 = _constraint->uid;
    v19 = *((_QWORD *)this + 60);
    if ( *((_QWORD *)this + 61) )
    {
      v20 = _constraint->uid % v19;
      v21 = *(boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > ***)(*((_QWORD *)this + 64) + 8 * (v18 % v19));
      if ( v21 )
      {
        for ( i = *v21;
              i;
              i = (boost::unordered::detail::ptr_node<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > *)i->next_ )
        {
          if ( i->hash_ == v18 )
          {
            if ( *(_QWORD *)i->value_base_.data_.data_.buf == v18 )
            {
              RBX::Solver::LDLComponent::invalidate_deprecated(*((RBX::Solver::LDLComponent **)&i->value_base_.data_.data_.align_
                                                               + 1));
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,std::shared_ptr<RBX::Solver::LDLComponent>>>,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
                (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 472),
                i,
                (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > >,unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)i->next_);
              break;
            }
          }
          else if ( i->hash_ % v19 != v20 )
          {
            break;
          }
        }
      }
    }
  }
  v13 = _constraint->bodyA->root->rigidBody->uid;
  v14 = *((_QWORD *)this + 77);
  if ( *((_QWORD *)this + 78)
    && (v15 = *(boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > ***)(*((_QWORD *)this + 81) + 8 * (_constraint->bodyA->root->rigidBody->uid % v14))) != 0
    && (v16 = *v15) != 0 )
  {
    next = 0;
    do
    {
      if ( v16->hash_ == v13 )
      {
        if ( v13 == *(_QWORD *)v16->value_base_.data_.data_.buf )
        {
          next = (__int64 *)v16->group_prev_->next_;
          goto LABEL_30;
        }
      }
      else if ( v16->hash_ % v14 != _constraint->bodyA->root->rigidBody->uid % v14 )
      {
        break;
      }
      v16 = (boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *)v16->group_prev_->next_;
    }
    while ( v16 );
    v16 = 0;
  }
  else
  {
    v16 = 0;
    next = 0;
  }
LABEL_30:
  if ( next != (__int64 *)v16 )
  {
    while ( *((_QWORD *)&v16->value_base_.data_.data_.align_ + 1) != _constraint->uid )
    {
      v16 = (boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *)v16->next_;
      if ( next == (__int64 *)v16 )
        goto LABEL_44;
    }
    boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<unsigned long const,unsigned long>>,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
      (boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 608),
      v16,
      (boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)v16->next_);
  }
LABEL_44:
  bodyB = _constraint->bodyB;
  if ( !bodyB )
    return;
  v24 = bodyB->root->rigidBody->uid;
  v25 = *((_QWORD *)this + 77);
  v26 = v24 % v25;
  if ( !*((_QWORD *)this + 78) )
    return;
  v27 = *(boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > ***)(*((_QWORD *)this + 81) + 8 * v26);
  if ( !v27 )
    return;
  v28 = *v27;
  if ( !*v27 )
    return;
  while ( 1 )
  {
    if ( v28->hash_ != v24 )
    {
      if ( v28->hash_ % v25 != v26 )
        return;
      goto LABEL_52;
    }
    if ( v24 == *(_QWORD *)v28->value_base_.data_.data_.buf )
      break;
LABEL_52:
    v28 = (boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *)v28->group_prev_->next_;
    if ( !v28 )
      return;
  }
  v29 = (__int64 *)v28->group_prev_->next_;
  if ( v29 != (__int64 *)v28 )
  {
    while ( *((_QWORD *)&v28->value_base_.data_.data_.align_ + 1) != _constraint->uid )
    {
      v28 = (boost::unordered::detail::grouped_ptr_node<std::pair<const unsigned long,unsigned long> > *)v28->next_;
      if ( v29 == (__int64 *)v28 )
        return;
    }
    boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<unsigned long const,unsigned long>>,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
      (boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 608),
      v28,
      (boost::unordered::detail::grouped_table_impl<boost::unordered::detail::multimap<std::allocator<std::pair<const unsigned long,unsigned long> >,unsigned long,unsigned long,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)v28->next_);
  }
}


// Address: 0x16a4b40 | Name: _ZN3RBX6Solver14LDLPGSSolverMT8addForceEPNS0_5ForceE
void __fastcall RBX::Solver::LDLPGSSolverMT::addForce(RBX::Solver::LDLPGSSolverMT *this, RBX::Solver::Force *_force)
{
  unsigned __int64 v3; // r13
  void **v4; // rbx
  void **v5; // rbp
  unsigned __int64 v6; // rax
  void **v7; // rax
  std::__tree_node_base<void *> *v8; // r12
  __int64 v9; // rax
  std::__tree_node_base<void *> *v10; // rsi

  v3 = (*(__int64 (__fastcall **)(RBX::Solver::LDLPGSSolverMT *))(*(_QWORD *)this + 64LL))(this);
  v4 = (void **)*((_QWORD *)this + 39);
  if ( v4 )
  {
    v5 = (void **)((char *)this + 312);
    while ( 1 )
    {
      v6 = (unsigned __int64)v4[4];
      if ( v3 >= v6 )
      {
        if ( v6 >= v3 )
          goto LABEL_12;
        v5 = v4 + 1;
        v7 = (void **)v4[1];
        if ( !v7 )
          goto LABEL_12;
      }
      else
      {
        v7 = (void **)*v4;
        v5 = v4;
        if ( !*v4 )
          goto LABEL_11;
      }
      v4 = v7;
    }
  }
  v4 = (void **)((char *)this + 312);
LABEL_11:
  v5 = v4;
LABEL_12:
  v8 = (std::__tree_node_base<void *> *)*v5;
  if ( !*v5 )
  {
    v8 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v8[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v3;
    v8[1].__right_ = 0;
    *(_OWORD *)&v8->__left_ = 0;
    v8->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v4;
    *v5 = v8;
    v9 = **((_QWORD **)this + 38);
    if ( v9 )
    {
      *((_QWORD *)this + 38) = v9;
      v10 = (std::__tree_node_base<void *> *)*v5;
    }
    else
    {
      v10 = v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 39),
      v10);
    ++*((_QWORD *)this + 40);
  }
  v8[1].__right_ = (std::__tree_node_base<void *>::pointer)_force;
}


// Address: 0x16a4c30 | Name: _ZN3RBX6Solver14LDLPGSSolverMT11removeForceEPNS0_5ForceE
void __fastcall RBX::Solver::LDLPGSSolverMT::removeForce(RBX::Solver::LDLPGSSolverMT *this, RBX::Solver::Force *_force)
{
  std::__tree_node_base<void *> *v3; // rdi
  uint64_t uid; // rcx
  std::__tree_node_base<void *> *v5; // rbx
  std::__tree_node_base<void *> *v6; // rsi
  _QWORD *p_left; // rdx
  _QWORD *v8; // rcx
  __int64 p_parent; // rdx
  bool v10; // zf

  v3 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 39);
  if ( v3 )
  {
    uid = _force->uid;
    v5 = (std::__tree_node_base<void *> *)((char *)this + 312);
    v6 = v3;
    do
    {
      if ( v6[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid )
        v5 = v6;
      v6 = (std::__tree_node_base<void *> *)*((_QWORD *)&v6->__left_
                                            + (v6[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid));
    }
    while ( v6 );
    if ( v5 != (std::__tree_node_base<void *> *)((char *)this + 312)
      && (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid >= v5[1].__left_ )
    {
      p_left = &v5->__right_->__left_;
      if ( p_left )
      {
        do
        {
          v8 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v8 = &v5->__parent_->__left_;
        if ( (std::__tree_node_base<void *> *)*v8 != v5 )
        {
          p_parent = (__int64)&v5->__parent_;
          do
          {
            v8 = *(_QWORD **)(*(_QWORD *)p_parent + 16LL);
            v10 = *v8 == *(_QWORD *)p_parent;
            p_parent = *(_QWORD *)p_parent + 16LL;
          }
          while ( !v10 );
        }
      }
      if ( *((std::__tree_node_base<void *> **)this + 38) == v5 )
        *((_QWORD *)this + 38) = v8;
      --*((_QWORD *)this + 40);
      std::__tree_remove<std::__tree_node_base<void *> *>(v3, v5);
      operator delete(v5);
    }
  }
}


// Address: 0x16a4cf0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT18addContactManifoldEmm
void __fastcall RBX::Solver::LDLPGSSolverMT::addContactManifold(
        RBX::Solver::LDLPGSSolverMT *this,
        uint64_t _uidA,
        uint64_t _uidB)
{
  uint64_t v3; // r8
  uint64_t v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 ***v7; // rax
  __int64 **v8; // rbx
  __int64 *v9; // rax
  char *v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned long,unsigned long>,RBX::Solver::LDLPGSSolverMT::ContactManifold *> >,std::pair<unsigned long,unsigned long>,RBX::Solver::LDLPGSSolverMT::ContactManifold *,boost::hash<std::pair<unsigned long,unsigned long> >,std::equal_to<std::pair<unsigned long,unsigned long> > > >::key_type k; // [rsp+8h] [rbp-20h] BYREF

  k.first = _uidA;
  k.second = _uidB;
  if ( _uidA <= _uidB )
  {
    v3 = _uidB;
    _uidB = _uidA;
    if ( !*((_QWORD *)this + 34) )
      goto LABEL_14;
  }
  else
  {
    k.first = _uidB;
    k.second = _uidA;
    v3 = _uidA;
    if ( !*((_QWORD *)this + 34) )
      goto LABEL_14;
  }
  v4 = 21
     * ((265
       * ((~((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u))
         + (((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u)) << 21))
        ^ ((~((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u))
          + (((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u)) << 21)) >> 24)))
      ^ ((265
        * ((~((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u))
          + (((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u)) << 21))
         ^ ((~((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u))
           + (((_uidB + 2654435769u) ^ (v3 + ((_uidB + 2654435769u) << 6) + ((_uidB + 2654435769u) >> 2) + 2654435769u)) << 21)) >> 24))) >> 14));
  v5 = 2147483649u * (v4 ^ (v4 >> 28));
  v6 = *((_QWORD *)this + 33) - 1LL;
  v7 = *(__int64 ****)(*((_QWORD *)this + 37) + 8 * (v6 & v5));
  if ( !v7 || (v8 = *v7) == 0 )
  {
LABEL_14:
    v10 = (char *)operator new(0x30u);
    *(_OWORD *)(v10 + 17) = 0;
    *(_OWORD *)(v10 + 8) = 0;
    *((_DWORD *)v10 + 9) = 16;
    *((_QWORD *)v10 + 5) = (char *)this + 656;
    *(_DWORD *)v10 = 1;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<unsigned long,unsigned long> const,RBX::Solver::LDLPGSSolverMT::ContactManifold *>>,std::pair<unsigned long,unsigned long>,RBX::Solver::LDLPGSSolverMT::ContactManifold *,boost::hash<std::pair<unsigned long,unsigned long>>,std::equal_to<std::pair<unsigned long,unsigned long>>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned long,unsigned long>,RBX::Solver::LDLPGSSolverMT::ContactManifold *> >,std::pair<unsigned long,unsigned long>,RBX::Solver::LDLPGSSolverMT::ContactManifold *,boost::hash<std::pair<unsigned long,unsigned long> >,std::equal_to<std::pair<unsigned long,unsigned long> > > > *)((char *)this + 256),
      &k)->second = (RBX::Solver::LDLPGSSolverMT::ContactManifold *)v10;
    if ( stru_2A36C70.value )
      goto LABEL_15;
    return;
  }
  while ( 1 )
  {
    v9 = v8[1];
    if ( v9 == (__int64 *)v5 )
      break;
    if ( (v6 & (unsigned __int64)v9) != (v6 & v5) )
      goto LABEL_14;
LABEL_8:
    v8 = (__int64 **)*v8;
    if ( !v8 )
      goto LABEL_14;
  }
  if ( (__int64 *)_uidB != v8[2] || (__int64 *)v3 != v8[3] )
    goto LABEL_8;
  ++*(_DWORD *)v8[4];
  if ( !stru_2A36C70.value )
    return;
LABEL_15:
  RBX::Solver::reportManifoldCount(*((_QWORD *)this + 34));
}


// Address: 0x16a4e70 | Name: _ZN3RBX6SolverL19reportManifoldCountEm
void __fastcall RBX::Solver::reportManifoldCount(size_t count)
{
  RBX::Time v1; // xmm0_8
  __m128i v2; // xmm1
  void *v3[3]; // [rsp+0h] [rbp-28h] BYREF
  double sec; // [rsp+18h] [rbp-10h]

  if ( !(_BYTE)byte_2A36E78 && __cxa_guard_acquire(&byte_2A36E78) )
  {
    stru_2A36E80.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    __cxa_guard_release(&byte_2A36E78);
  }
  if ( qword_2A36E70 >= dword_285E558 )
  {
    qword_2A36E70 = 0;
    v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v1.sec - stru_2A36E80.sec > (double)dword_285E568 )
    {
      sec = v1.sec;
      strcpy((char *)v3, ",contact-manifold-count");
      v2 = (__m128i)_mm_sub_pd(
                      (__m128d)_mm_unpacklo_epi32((__m128i)count, (__m128i)xmmword_3E4930),
                      *(__m128d *)(&errorFunction.functor.data + 8));
      RBX::Analytics::EphemeralCounter::reportStats(
        (const std::string *)v3,
        *(double *)_mm_shuffle_epi32(v2, 78).m128i_i64 + *(double *)v2.m128i_i64,
        *(double *)v2.m128i_i64,
        0);
      if ( ((__int64)v3[0] & 1) != 0 )
        operator delete(v3[2]);
      stru_2A36E80.sec = sec;
    }
  }
  ++qword_2A36E70;
}


// Address: 0x16a4fb0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT21removeContactManifoldEmm
void __fastcall RBX::Solver::LDLPGSSolverMT::removeContactManifold(
        RBX::Solver::LDLPGSSolverMT *this,
        uint64_t _uidA,
        uint64_t _uidB)
{
  uint64_t v3; // r9
  size_t v5; // rdi
  uint64_t v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r12
  __int64 v9; // r8
  _QWORD **v10; // rax
  _QWORD *v11; // rbx
  _QWORD **v12; // r8
  __int64 v13; // rax
  RBX::Solver::LDLPGSSolverMT::ContactManifold *v14; // r15
  _QWORD *v16; // r15
  _QWORD *v17; // rax
  _QWORD *v18; // r13
  __int64 v19; // rcx
  __int64 v20; // rax

  v3 = _uidA;
  if ( _uidA > _uidB )
  {
    v3 = _uidB;
    _uidB = _uidA;
  }
  v5 = *((_QWORD *)this + 34);
  if ( !v5 )
  {
    v5 = 0;
    goto LABEL_15;
  }
  v6 = 21
     * ((265
       * ((~((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u))
         + (((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u)) << 21))
        ^ ((~((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u))
          + (((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u)) << 21)) >> 24)))
      ^ ((265
        * ((~((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u))
          + (((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u)) << 21))
         ^ ((~((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u))
           + (((v3 + 2654435769u) ^ (_uidB + ((v3 + 2654435769u) << 6) + ((v3 + 2654435769u) >> 2) + 2654435769u)) << 21)) >> 24))) >> 14));
  v7 = 2147483649u * (v6 ^ (v6 >> 28));
  v8 = v7 & (*((_QWORD *)this + 33) - 1LL);
  v9 = *((_QWORD *)this + 37);
  v10 = *(_QWORD ***)(v9 + 8 * v8);
  if ( !v10 )
    goto LABEL_15;
  v11 = *v10;
  if ( !*v10 )
    goto LABEL_15;
  v12 = (_QWORD **)(v9 + 8 * v8);
  while ( 1 )
  {
    v13 = v11[1];
    if ( v13 != v7 )
    {
      if ( ((*((_QWORD *)this + 33) - 1LL) & v13) != v8 )
        goto LABEL_15;
      goto LABEL_12;
    }
    if ( v3 == v11[2] && _uidB == v11[3] )
      break;
LABEL_12:
    v11 = (_QWORD *)*v11;
    if ( !v11 )
      goto LABEL_15;
  }
  v14 = (RBX::Solver::LDLPGSSolverMT::ContactManifold *)v11[4];
  if ( v14->referenceCount-- == 1 )
  {
    if ( v14 )
    {
      RBX::Solver::LDLPGSSolverMT::ContactManifold::~ContactManifold(v14);
      operator delete(v14);
      v8 = v11[1] & (*((_QWORD *)this + 33) - 1LL);
      v12 = (_QWORD **)(*((_QWORD *)this + 37) + 8 * v8);
    }
    v16 = (_QWORD *)*v11;
    v17 = *v12;
    do
    {
      v18 = v17;
      v17 = (_QWORD *)*v17;
    }
    while ( v17 != v11 );
    do
    {
      *v18 = *v11;
      operator delete(v11);
      v5 = *((_QWORD *)this + 34) - 1LL;
      *((_QWORD *)this + 34) = v5;
      if ( *v18 )
      {
        v20 = *(_QWORD *)(*v18 + 8LL) & (*((_QWORD *)this + 33) - 1LL);
        if ( v20 == v8 )
        {
          v20 = v8;
        }
        else
        {
          v19 = *((_QWORD *)this + 37);
          *(_QWORD *)(v19 + 8 * v20) = v18;
          if ( *(_QWORD **)(v19 + 8 * v8) == v18 )
            goto LABEL_30;
        }
      }
      else
      {
        v19 = *((_QWORD *)this + 37);
        v20 = v8;
        if ( *(_QWORD **)(v19 + 8 * v8) == v18 )
LABEL_30:
          *(_QWORD *)(v19 + 8 * v8) = 0;
      }
      v11 = (_QWORD *)*v18;
      v8 = v20;
    }
    while ( (_QWORD *)*v18 != v16 );
  }
LABEL_15:
  if ( stru_2A36C70.value )
    RBX::Solver::reportManifoldCount(v5);
}


// Address: 0x16a51a0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT14clearBodyCacheEm
void __fastcall RBX::Solver::LDLPGSSolverMT::clearBodyCache(RBX::Solver::LDLPGSSolverMT *this, uint64_t _uid)
{
  unsigned __int64 v2; // rbx
  uint64_t v4; // r12
  _QWORD **v5; // rcx
  _QWORD *i; // rdi
  _QWORD *v7; // r15
  _QWORD **v8; // rbx
  __int64 v9; // rax
  uint64_t v10; // rdx

  v2 = *((_QWORD *)this + 42);
  if ( *((_QWORD *)this + 43) )
  {
    v4 = _uid % v2;
    v5 = *(_QWORD ***)(*((_QWORD *)this + 46) + 8 * (_uid % v2));
    if ( v5 )
    {
      for ( i = *v5; i; i = (_QWORD *)*i )
      {
        if ( i[1] == _uid )
        {
          if ( i[2] == _uid )
          {
            v7 = (_QWORD *)*i;
            do
            {
              v8 = v5;
              v5 = (_QWORD **)*v5;
            }
            while ( v5 != i );
            while ( 1 )
            {
              *v8 = (_QWORD *)*i;
              operator delete(i);
              --*((_QWORD *)this + 43);
              if ( *v8 )
              {
                v10 = (*v8)[1] % *((_QWORD *)this + 42);
                if ( v10 == v4 )
                {
                  v10 = v4;
                }
                else
                {
                  v9 = *((_QWORD *)this + 46);
                  *(_QWORD *)(v9 + 8 * v10) = v8;
                  if ( *(_QWORD ***)(v9 + 8 * v4) == v8 )
                    goto LABEL_19;
                }
              }
              else
              {
                v9 = *((_QWORD *)this + 46);
                v10 = v4;
                if ( *(_QWORD ***)(v9 + 8 * v4) == v8 )
LABEL_19:
                  *(_QWORD *)(v9 + 8 * v4) = 0;
              }
              i = *v8;
              v4 = v10;
              if ( *v8 == v7 )
                return;
            }
          }
        }
        else if ( i[1] % v2 != v4 )
        {
          return;
        }
      }
    }
  }
}


// Address: 0x16a52d0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT21updateContactManifoldERKNSt3__14pairImmEERKNS_9ArrayBaseINS1_16OrderedConnectorEEE
RBX::Solver::LDLPGSSolverMT::ContactManifold *__fastcall RBX::Solver::LDLPGSSolverMT::updateContactManifold(
        RBX::Solver::LDLPGSSolverMT *this,
        const RBX::Solver::LDLPGSSolverMT::BodyUIDPair2 *_pairId,
        const RBX::ArrayBase<RBX::Solver::LDLPGSSolverMT::OrderedConnector> *_inputManifold)
{
  RBX::Solver::LDLPGSSolverMT *v5; // r9
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // rbx
  _OWORD *v13; // rbp
  __int64 v14; // rdi
  size_t mSize; // rbx
  void *Aligned; // rax
  void *v17; // rbp
  RBX::Solver::LDLPGSSolverMT::OrderedConnector *mData; // rbp
  RBX::Solver::LDLPGSSolverMT::OrderedConnector *v19; // r13
  RBX::CollisionConnector *collision; // r14
  __m128 v21; // xmm1
  __int64 v22; // r15
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // r12
  void *v26; // rax
  void *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rcx
  size_t v30; // r8
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdi
  _QWORD *v34; // rcx
  _QWORD *v35; // rbx
  RBX::Solver::LDLPGSSolverMT::ContactManifold *v36; // r14
  __int64 v37; // rcx
  RBX::Solver::LDLPGSSolverMT *v39; // r8
  __int64 v40; // rbp
  __int64 v41; // rax
  RBX::Solver::ConstraintCollision *v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // rdx
  __m128 v45; // xmm1
  bool v46; // zf
  RBX::Body *v47; // rsi
  __m128 v48; // xmm3
  float v49; // xmm1_4
  float v50; // xmm2_4
  __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  size_t v53; // rsi
  size_t v54; // rbp
  RBX::Body **v55; // rax
  RBX::Body *v56; // rsi
  RBX::Body *v57; // rdx
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *pool; // r15
  size_t v59; // rax
  RBX::Body *v60; // r12
  char *v61; // rbx
  size_t v62; // rax
  size_t mCapacity; // rcx
  size_t v64; // rax
  __int64 v65; // rcx
  size_t v66; // rsi
  __int64 v67; // rcx
  __int64 *v68; // rax
  __m128 v69; // xmm0
  __int64 v70; // rcx
  __m128 v71; // xmm1
  float v72; // xmm0_4
  RBX::Solver::LDLPGSSolverMT *v73; // [rsp+8h] [rbp-40h]
  RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *> *v74; // [rsp+10h] [rbp-38h]

  v5 = this;
  v6 = *((_QWORD *)this + 93);
  if ( !stru_2A11048.value && (v6 & 3) == 0 )
  {
    v7 = v6 >> 2;
    if ( v6 >> 2 )
    {
      v8 = *((_QWORD *)this + 91);
      if ( v6 >= 0x20 )
      {
        v9 = v7 & 0xFFFFFFFFFFFFFFF8LL;
        v10 = ((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v7 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v12 = v10 - ((((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v11 = 0;
          do
          {
            *(_OWORD *)(v8 + 4 * v11) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 16) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 32) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 48) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 64) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 80) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 96) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 112) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 128) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 144) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 160) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 176) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 192) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 208) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 224) = xmmword_3EA0C0;
            *(_OWORD *)(v8 + 4 * v11 + 240) = xmmword_3EA0C0;
            v11 += 64;
            v12 += 8;
          }
          while ( v12 );
          if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_16;
        }
        else
        {
          v11 = 0;
          if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_16;
        }
        v13 = (_OWORD *)(v8 + 4 * v11 + 16);
        v14 = -v10;
        do
        {
          *(v13 - 1) = xmmword_3EA0C0;
          *v13 = xmmword_3EA0C0;
          v13 += 2;
          ++v14;
        }
        while ( v14 );
        goto LABEL_16;
      }
      v9 = 0;
      do
      {
        *(_DWORD *)(v8 + 4 * v9++) = 2141192192;
LABEL_16:
        ;
      }
      while ( v7 != v9 );
    }
  }
  mSize = _inputManifold->mSize;
  v73 = v5;
  v74 = (RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *> *)_pairId;
  if ( v6 < mSize )
  {
    if ( !(16 * mSize) )
    {
      mData = _inputManifold->mData;
      v19 = _inputManifold->mData;
      goto LABEL_27;
    }
    Aligned = RBX::Memory::allocateAligned(16 * mSize, *((unsigned int *)v5 + 189));
    v17 = Aligned;
    v5 = v73;
    if ( Aligned )
    {
      memcpy(Aligned, *((const void **)v73 + 91), 16LL * *((_QWORD *)v73 + 92));
      v5 = v73;
      if ( *((_QWORD *)v73 + 93) )
      {
        RBX::Memory::deallocateAligned(*((void **)v73 + 91));
        v5 = v73;
      }
      *((_QWORD *)v5 + 91) = v17;
      *((_QWORD *)v5 + 93) = mSize;
    }
    mSize = _inputManifold->mSize;
  }
  if ( !mSize )
    goto LABEL_40;
  mData = _inputManifold->mData;
  v19 = &_inputManifold->mData[mSize];
  do
  {
LABEL_27:
    collision = mData->collision;
    v21 = _mm_mul_ps(
            (__m128)*(unsigned __int64 *)&mData->collision->normal.y,
            (__m128)*(unsigned __int64 *)&mData->collision->normal.y);
    if ( (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0]
               + (float)((float)(mData->collision->normal.x * mData->collision->normal.x) + v21.m128_f32[0])) > 0.80000001 )
    {
      v22 = *(_QWORD *)&mData->swap;
      v23 = *((_QWORD *)v5 + 93);
      if ( v23 == *((_QWORD *)v5 + 92) )
      {
        v24 = 2 * v23;
        if ( !v23 )
          v24 = 2;
        do
        {
          v25 = v24;
          v24 *= 2;
        }
        while ( v25 < v23 + 1 );
        if ( v23 < v25 )
        {
          if ( 16 * v25 )
          {
            v26 = RBX::Memory::allocateAligned(16 * v25, *((unsigned int *)v5 + 189));
            v27 = v26;
            v5 = v73;
            if ( v26 )
            {
              memcpy(v26, *((const void **)v73 + 91), 16LL * *((_QWORD *)v73 + 92));
              v5 = v73;
              if ( *((_QWORD *)v73 + 93) )
              {
                RBX::Memory::deallocateAligned(*((void **)v73 + 91));
                v5 = v73;
              }
              *((_QWORD *)v5 + 91) = v27;
              *((_QWORD *)v5 + 93) = v25;
            }
          }
        }
      }
      v28 = *((_QWORD *)v5 + 91);
      v29 = 16LL * *((_QWORD *)v5 + 92);
      *(_QWORD *)(v28 + v29) = collision;
      *(_QWORD *)(v28 + v29 + 8) = v22;
      ++*((_QWORD *)v5 + 92);
    }
    ++mData;
  }
  while ( mData != v19 );
LABEL_40:
  if ( !*((_QWORD *)v5 + 92)
    || !*((_QWORD *)v5 + 34)
    || (v30 = v74->mSize,
        v31 = 21
            * ((265
              * ((~(((size_t)v74->mData + 2654435769u)
                  ^ (v30
                   + (((__int64)v74->mData + 2654435769LL) << 6)
                   + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                   + 2654435769u))
                + ((((size_t)v74->mData + 2654435769u)
                  ^ (v30
                   + (((__int64)v74->mData + 2654435769LL) << 6)
                   + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                   + 2654435769u)) << 21))
               ^ ((~(((size_t)v74->mData + 2654435769u)
                   ^ (v30
                    + (((__int64)v74->mData + 2654435769LL) << 6)
                    + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                    + 2654435769u))
                 + ((((size_t)v74->mData + 2654435769u)
                   ^ (v30
                    + (((__int64)v74->mData + 2654435769LL) << 6)
                    + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                    + 2654435769u)) << 21)) >> 24)))
             ^ ((265
               * ((~(((size_t)v74->mData + 2654435769u)
                   ^ (v30
                    + (((__int64)v74->mData + 2654435769LL) << 6)
                    + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                    + 2654435769u))
                 + ((((size_t)v74->mData + 2654435769u)
                   ^ (v30
                    + (((__int64)v74->mData + 2654435769LL) << 6)
                    + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                    + 2654435769u)) << 21))
                ^ ((~(((size_t)v74->mData + 2654435769u)
                    ^ (v30
                     + (((__int64)v74->mData + 2654435769LL) << 6)
                     + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                     + 2654435769u))
                  + ((((size_t)v74->mData + 2654435769u)
                    ^ (v30
                     + (((__int64)v74->mData + 2654435769LL) << 6)
                     + (((unsigned __int64)v74->mData + 2654435769u) >> 2)
                     + 2654435769u)) << 21)) >> 24))) >> 14)),
        v32 = 2147483649u * (v31 ^ (v31 >> 28)),
        v33 = *((_QWORD *)v5 + 33) - 1LL,
        (v34 = *(_QWORD **)(*((_QWORD *)v5 + 37) + 8 * (v33 & v32))) == 0) )
  {
    v36 = 0;
    goto LABEL_52;
  }
  v35 = (_QWORD *)*v34;
  v36 = 0;
  if ( *v34 )
  {
    do
    {
      v37 = v35[1];
      if ( v37 == v32 )
      {
        if ( v74->mData == (RBX::Solver::ConstraintCollision **)v35[2] && v30 == v35[3] )
        {
          v36 = (RBX::Solver::LDLPGSSolverMT::ContactManifold *)v35[4];
          if ( !v36->collisions.mSize )
          {
            v54 = 0;
            v39 = v73;
            goto LABEL_63;
          }
          v39 = v73;
          v40 = 0;
          v41 = 8;
          while ( 1 )
          {
            v42 = v36->collisions.mData[v40];
            v43 = *((_QWORD *)v73 + 91);
            v44 = *(_QWORD *)(v43 + v41 - 8);
            v42->friction = *(float *)(v44 + 16);
            v42->restitution = *(float *)(v44 + 20);
            v45 = (__m128)*(unsigned int *)(v44 + 48);
            LODWORD(v42->depth) = v45.m128_i32[0];
            v46 = *(_BYTE *)(v43 + v41) == 0;
            v47 = *(RBX::Body **)v44;
            if ( v46 )
            {
              v42->bodyA = v47;
              v42->bodyB = *(RBX::Body **)(v44 + 8);
              v42->pointA.z = *(float *)(v44 + 32);
              *(_QWORD *)&v42->pointA.x = *(_QWORD *)(v44 + 24);
              *(_QWORD *)&v42->normal.x = *(_QWORD *)(v44 + 36);
              v42->normal.z = *(float *)(v44 + 44);
            }
            else
            {
              v42->bodyB = v47;
              v42->bodyA = *(RBX::Body **)(v44 + 8);
              v48 = _mm_mul_ps(_mm_shuffle_ps(v45, v45, 224), (__m128)*(unsigned __int64 *)(v44 + 36));
              v49 = (float)(v45.m128_f32[0] * *(float *)(v44 + 44)) + *(float *)(v44 + 32);
              _mm_storel_ps((double *)&v42->pointA.x, _mm_add_ps((__m128)*(unsigned __int64 *)(v44 + 24), v48));
              v42->pointA.z = v49;
              v50 = -*(float *)(v44 + 44);
              _mm_storel_ps(
                (double *)&v42->normal.x,
                _mm_xor_ps((__m128)*(unsigned __int64 *)(v44 + 36), *(__m128 *)&stru_3E4970.x));
              v42->normal.z = v50;
            }
            v51 = v40 + 1;
            v52 = v36->collisions.mSize;
            v53 = *((_QWORD *)v73 + 92);
            if ( v40 + 1 >= v52 )
              break;
            v41 += 16;
            ++v40;
            if ( v51 == v53 )
              goto LABEL_75;
          }
          v54 = v40 + 1;
          if ( v54 < v53 )
          {
            do
            {
LABEL_63:
              v55 = *(RBX::Body ***)(*((_QWORD *)v39 + 91) + 16 * v54);
              v56 = *v55;
              v57 = v55[1];
              pool = v36->pool;
              v59 = pool->freePool.mSize;
              if ( !v59 )
              {
                v60 = v57;
                RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::allocateBucket(v36->pool);
                v59 = pool->freePool.mSize;
                v57 = v60;
              }
              v61 = (char *)pool->freePool.mData[v59 - 1];
              pool->freePool.mSize = v59 - 1;
              RBX::Solver::ConstraintCollision::ConstraintCollision((RBX::Solver::ConstraintCollision *)v61, v56, v57);
              v62 = v36->collisions.mSize;
              mCapacity = v36->collisions.mCapacity;
              if ( mCapacity == v62 )
              {
                v46 = mCapacity == 0;
                v64 = mCapacity + 1;
                v65 = 2 * mCapacity;
                if ( v46 )
                  v65 = 2;
                do
                {
                  v66 = v65;
                  v65 *= 2;
                }
                while ( v66 < v64 );
                RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *>::reserve(&v36->collisions, v66);
                v62 = v36->collisions.mSize;
              }
              v36->collisions.mData[v62] = (RBX::Solver::ConstraintCollision *)v61;
              v36->collisions.mSize = v62 + 1;
              (*(void (__fastcall **)(RBX::Solver::LDLPGSSolverMT *, char *))(*(_QWORD *)v73 + 64LL))(v73, v61);
              v39 = v73;
              v67 = *((_QWORD *)v73 + 91);
              v68 = *(__int64 **)(v67 + 16 * v54);
              *((_DWORD *)v61 + 21) = *((_DWORD *)v68 + 4);
              *((_DWORD *)v61 + 22) = *((_DWORD *)v68 + 5);
              v69 = (__m128)*((unsigned int *)v68 + 12);
              *((_DWORD *)v61 + 20) = v69.m128_i32[0];
              v46 = *(_BYTE *)(v67 + 16 * v54 + 8) == 0;
              v70 = *v68;
              if ( v46 )
              {
                *((_QWORD *)v61 + 1) = v70;
                *((_QWORD *)v61 + 2) = v68[1];
                *((_DWORD *)v61 + 19) = *((_DWORD *)v68 + 8);
                *(_QWORD *)(v61 + 68) = v68[3];
                *((_QWORD *)v61 + 7) = *(__int64 *)((char *)v68 + 36);
                *((_DWORD *)v61 + 16) = *((_DWORD *)v68 + 11);
              }
              else
              {
                *((_QWORD *)v61 + 2) = v70;
                *((_QWORD *)v61 + 1) = v68[1];
                v71 = _mm_add_ps(
                        (__m128)(unsigned __int64)v68[3],
                        _mm_mul_ps(_mm_shuffle_ps(v69, v69, 224), (__m128)*(unsigned __int64 *)((char *)v68 + 36)));
                v72 = (float)(v69.m128_f32[0] * *((float *)v68 + 11)) + *((float *)v68 + 8);
                _mm_storel_ps((double *)(v61 + 68), v71);
                *((float *)v61 + 19) = v72;
                v71.m128_f32[0] = -*((float *)v68 + 11);
                _mm_storel_ps(
                  (double *)v61 + 7,
                  _mm_xor_ps((__m128)*(unsigned __int64 *)((char *)v68 + 36), *(__m128 *)&stru_3E4970.x));
                *((_DWORD *)v61 + 16) = v71.m128_i32[0];
              }
              ++v54;
              v53 = *((_QWORD *)v73 + 92);
            }
            while ( v54 < v53 );
            v52 = v36->collisions.mSize;
          }
LABEL_75:
          if ( v53 < v52 )
            RBX::Solver::LDLPGSSolverMT::ContactManifold::resize(v36, v53);
          break;
        }
      }
      else if ( (v33 & v37) != (v33 & v32) )
      {
        break;
      }
      v35 = (_QWORD *)*v35;
    }
    while ( v35 );
  }
LABEL_52:
  *((_QWORD *)v73 + 92) = 0;
  return v36;
}


// Address: 0x16a5a70 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT15SolverBodyCache9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::LDLPGSSolverMT::SolverBodyCache::serialize(
        const RBX::Solver::LDLPGSSolverMT::SolverBodyCache *this,
        RBX::Solver::DebugSerializer *s)
{
  const RBX::Vector3 *simBodyDebug; // rbx
  RBX::Solver::SolverRigidBody *v3; // r14
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  float massRecip; // ecx

  simBodyDebug = (const RBX::Vector3 *)this->simBodyDebug;
  RBX::Solver::DebugSerializer::operator&(s, simBodyDebug + 5);
  RBX::Solver::DebugSerializer::operator&(s, simBodyDebug + 2);
  RBX::Solver::DebugSerializer::operator&(s, simBodyDebug + 3);
  RBX::Solver::DebugSerializer::operator&(s, simBodyDebug + 4);
  v3 = this->simBodyDebug;
  v4 = *(_QWORD *)s;
  v5 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v4 + v5 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v4 = *(_QWORD *)s;
  }
  massRecip = v3->massRecip;
  *(_BYTE *)(v4 + v5) = LOBYTE(massRecip);
  *(_BYTE *)(*(_QWORD *)s + v5 + 1) = BYTE1(massRecip);
  *(_BYTE *)(*(_QWORD *)s + v5 + 2) = BYTE2(massRecip);
  *(_BYTE *)(*(_QWORD *)s + v5 + 3) = HIBYTE(massRecip);
}


// Address: 0x16a5c60 | Name: _ZN3RBX6Solver14LDLPGSSolverMT22PGSBatchContextBuffersD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers::~PGSBatchContextBuffers(
        RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers *this)
{
  this->pairsUnrolled.mSize = 0;
  if ( this->pairsUnrolled.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pairsUnrolled.mData);
    this->pairsUnrolled.mCapacity = 0;
    this->pairsUnrolled.mData = 0;
  }
  this->pairs.mSize = 0;
  if ( this->pairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pairs.mData);
    this->pairs.mCapacity = 0;
    this->pairs.mData = 0;
  }
  this->dimensions.mSize = 0;
  if ( this->dimensions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->dimensions.mData);
    this->dimensions.mCapacity = 0;
    this->dimensions.mData = 0;
  }
  this->effectiveMassesPacked.mSize = 0;
  if ( this->effectiveMassesPacked.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->effectiveMassesPacked.mData);
    this->effectiveMassesPacked.mCapacity = 0;
    this->effectiveMassesPacked.mData = 0;
  }
  this->preJacobiansPacked.mSize = 0;
  if ( this->preJacobiansPacked.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->preJacobiansPacked.mData);
    this->preJacobiansPacked.mCapacity = 0;
    this->preJacobiansPacked.mData = 0;
  }
  this->jacobiansPacked.mSize = 0;
  if ( this->jacobiansPacked.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->jacobiansPacked.mData);
    this->jacobiansPacked.mCapacity = 0;
    this->jacobiansPacked.mData = 0;
  }
  this->sor.mSize = 0;
  if ( this->sor.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->sor.mData);
    this->sor.mCapacity = 0;
    this->sor.mData = 0;
  }
  this->vars.mSize = 0;
  if ( this->vars.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->vars.mData);
    this->vars.mCapacity = 0;
    this->vars.mData = 0;
  }
  this->stiffness.mSize = 0;
  if ( this->stiffness.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->stiffness.mData);
    this->stiffness.mCapacity = 0;
    this->stiffness.mData = 0;
  }
  this->compliance.mSize = 0;
  if ( this->compliance.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->compliance.mData);
    this->compliance.mCapacity = 0;
    this->compliance.mData = 0;
  }
}


// Address: 0x16a5ea0 | Name: _ZN3RBX6Solver14LDLPGSSolverMT15PGSBatchContextC2ERNS1_22PGSBatchContextBuffersE
void __fastcall RBX::Solver::LDLPGSSolverMT::PGSBatchContext::PGSBatchContext(
        RBX::Solver::LDLPGSSolverMT::PGSBatchContext *this,
        RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers *buffers)
{
  size_t mCapacity; // rcx
  size_t v3; // r9
  unsigned __int8 *mData; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  __int64 v7; // rax
  size_t v8; // r11
  unsigned __int8 *v9; // rax
  __int64 v10; // r10
  size_t v11; // rcx
  size_t v12; // r9
  RBX::Solver::BodyPairIndices *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r10
  __int64 v16; // rcx
  size_t v17; // r11
  RBX::Solver::BodyPairIndices *v18; // rcx
  __int64 v19; // r10
  size_t v20; // rcx
  size_t v21; // r9
  RBX::Solver::BodyPairIndices *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r10
  __int64 v25; // rcx
  size_t v26; // r11
  RBX::Solver::BodyPairIndices *v27; // rcx
  __int64 v28; // r10
  size_t v29; // rax
  size_t v30; // r9
  RBX::Solver::VecVP *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r10
  __int64 v34; // rcx
  size_t v35; // r11
  RBX::Solver::VecVP *v36; // rcx
  __int64 v37; // r10
  size_t v38; // rcx
  size_t v39; // r9
  RBX::Solver::VecVPD_0 *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // r10
  __int64 v43; // rcx
  size_t v44; // r11
  _OWORD *m128d_f64; // rcx
  __int64 v46; // r10
  size_t v47; // rcx
  size_t v48; // r9
  RBX::Solver::PGSConstraintVariables *v49; // rdx
  __int64 v50; // rax
  __int64 v51; // r10
  __int64 v52; // rcx
  size_t v53; // r11
  _OWORD *v54; // rcx
  __int64 v55; // r10
  size_t v56; // rax
  size_t v57; // r9
  RBX::Solver::VecVP *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // r10
  __int64 v61; // rcx
  size_t v62; // r11
  RBX::Solver::VecVP *v63; // rcx
  __int64 v64; // r10
  size_t v65; // rax
  size_t v66; // r9
  RBX::Solver::ConstraintJacobianPairPacked *v67; // rdx
  __int64 v68; // rax
  __int64 v69; // r10
  __int64 v70; // rcx
  size_t v71; // r11
  _OWORD *v72; // rcx
  __int64 v73; // r10
  size_t v74; // rax
  size_t v75; // r9
  RBX::Solver::ConstraintJacobianPairPacked *v76; // rdx
  __int64 v77; // rax
  __int64 v78; // r10
  __int64 v79; // rcx
  size_t v80; // r11
  _OWORD *v81; // rcx
  __int64 v82; // r10
  size_t v83; // rax
  size_t v84; // rcx
  RBX::Solver::EffectiveMassPairPacked *v85; // rdx
  __int64 v86; // r8
  __int64 v87; // rax
  __int64 v88; // rsi
  __int64 v89; // rdi
  _OWORD *v90; // rsi
  __int64 v91; // rax

  this->dimensions.bufferRef = &buffers->dimensions;
  if ( stru_2A11048.value )
  {
    this->pairs.bufferRef = &buffers->pairs;
    this->pairsUnrolled.bufferRef = &buffers->pairsUnrolled;
    this->compliance.bufferRef = &buffers->compliance;
    this->stiffness.bufferRef = &buffers->stiffness;
    this->vars.bufferRef = &buffers->vars;
    this->sor.bufferRef = &buffers->sor;
    this->jacobians.bufferRef = &buffers->jacobiansPacked;
    this->preJacobians.bufferRef = &buffers->preJacobiansPacked;
    this->effectiveMasses.bufferRef = &buffers->effectiveMassesPacked;
  }
  else
  {
    mCapacity = buffers->dimensions.mCapacity;
    if ( (mCapacity & 3) == 0 )
    {
      v3 = mCapacity >> 2;
      if ( mCapacity >> 2 )
      {
        mData = buffers->dimensions.mData;
        if ( mCapacity >= 0x20 )
        {
          v5 = v3 & 0x3FFFFFFFFFFFFFF8LL;
          v6 = ((unsigned __int8)(((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v3 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v8 = v6 - ((((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v7 = 0;
            do
            {
              *(_OWORD *)&mData[4 * v7] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 32] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 48] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 64] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 80] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 96] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 112] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 128] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 144] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 160] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 176] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 192] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 208] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 224] = xmmword_3EA0C0;
              *(_OWORD *)&mData[4 * v7 + 240] = xmmword_3EA0C0;
              v7 += 64;
              v8 += 8LL;
            }
            while ( v8 );
            if ( (((unsigned __int8)(((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_17;
          }
          else
          {
            v7 = 0;
            if ( (((unsigned __int8)(((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_17;
          }
          v9 = &mData[4 * v7 + 16];
          v10 = -v6;
          do
          {
            *((_OWORD *)v9 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v9 = xmmword_3EA0C0;
            v9 += 32;
            ++v10;
          }
          while ( v10 );
          goto LABEL_17;
        }
        v5 = 0;
        do
        {
          *(_DWORD *)&mData[4 * v5++] = 2141192192;
LABEL_17:
          ;
        }
        while ( v3 != v5 );
      }
    }
    this->pairs.bufferRef = &buffers->pairs;
    v11 = buffers->pairs.mCapacity;
    if ( (v11 & 3) == 0 )
    {
      v12 = v11 >> 2;
      if ( v11 >> 2 )
      {
        v13 = buffers->pairs.mData;
        if ( v11 >= 0x20 )
        {
          v14 = v12 & 0x3FFFFFFFFFFFFFF8LL;
          v15 = ((unsigned __int8)(((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v12 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v17 = v15 - ((((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v16 = 0;
            do
            {
              *(_OWORD *)&v13[v16].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 2].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 4].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 6].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 8].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 10].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 12].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 14].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 16].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 18].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 20].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 22].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 24].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 26].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 28].first = xmmword_3EA0C0;
              *(_OWORD *)&v13[v16 + 30].first = xmmword_3EA0C0;
              v16 += 32;
              v17 += 8LL;
            }
            while ( v17 );
            if ( (((unsigned __int8)(((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_32;
          }
          else
          {
            v16 = 0;
            if ( (((unsigned __int8)(((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_32;
          }
          v18 = &v13[v16 + 2];
          v19 = -v15;
          do
          {
            *(_OWORD *)&v18[-2].first = xmmword_3EA0C0;
            *(_OWORD *)&v18->first = xmmword_3EA0C0;
            v18 += 4;
            ++v19;
          }
          while ( v19 );
          goto LABEL_32;
        }
        v14 = 0;
        do
        {
          *(&v13->first + v14++) = 2141192192;
LABEL_32:
          ;
        }
        while ( v12 != v14 );
      }
    }
    this->pairsUnrolled.bufferRef = &buffers->pairsUnrolled;
    v20 = buffers->pairsUnrolled.mCapacity;
    if ( (v20 & 3) == 0 )
    {
      v21 = v20 >> 2;
      if ( v20 >> 2 )
      {
        v22 = buffers->pairsUnrolled.mData;
        if ( v20 >= 0x20 )
        {
          v23 = v21 & 0x3FFFFFFFFFFFFFF8LL;
          v24 = ((unsigned __int8)(((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v21 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v26 = v24 - ((((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v25 = 0;
            do
            {
              *(_OWORD *)&v22[v25].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 2].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 4].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 6].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 8].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 10].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 12].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 14].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 16].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 18].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 20].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 22].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 24].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 26].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 28].first = xmmword_3EA0C0;
              *(_OWORD *)&v22[v25 + 30].first = xmmword_3EA0C0;
              v25 += 32;
              v26 += 8LL;
            }
            while ( v26 );
            if ( (((unsigned __int8)(((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_47;
          }
          else
          {
            v25 = 0;
            if ( (((unsigned __int8)(((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_47;
          }
          v27 = &v22[v25 + 2];
          v28 = -v24;
          do
          {
            *(_OWORD *)&v27[-2].first = xmmword_3EA0C0;
            *(_OWORD *)&v27->first = xmmword_3EA0C0;
            v27 += 4;
            ++v28;
          }
          while ( v28 );
          goto LABEL_47;
        }
        v23 = 0;
        do
        {
          *(&v22->first + v23++) = 2141192192;
LABEL_47:
          ;
        }
        while ( v21 != v23 );
      }
    }
    this->compliance.bufferRef = &buffers->compliance;
    v29 = buffers->compliance.mCapacity;
    if ( (v29 & 3) == 0 )
    {
      v30 = v29 >> 2;
      if ( v29 >> 2 )
      {
        v31 = buffers->compliance.mData;
        if ( v29 >= 0x20 )
        {
          v32 = v30 & 0x3FFFFFFFFFFFFFF8LL;
          v33 = ((unsigned __int8)(((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v30 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v35 = v33 - ((((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v34 = 0;
            do
            {
              *(_OWORD *)&v31[v34].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 2].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 4].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 6].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 8].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 10].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 12].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 14].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 16].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 18].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 20].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 22].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 24].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 26].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 28].vel = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 30].vel = xmmword_3EA0C0;
              v34 += 32;
              v35 += 8LL;
            }
            while ( v35 );
            if ( (((unsigned __int8)(((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_62;
          }
          else
          {
            v34 = 0;
            if ( (((unsigned __int8)(((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_62;
          }
          v36 = &v31[v34 + 2];
          v37 = -v33;
          do
          {
            *(_OWORD *)&v36[-2].vel = xmmword_3EA0C0;
            *(_OWORD *)&v36->vel = xmmword_3EA0C0;
            v36 += 4;
            ++v37;
          }
          while ( v37 );
          goto LABEL_62;
        }
        v32 = 0;
        do
        {
          *((_DWORD *)&v31->vel + v32++) = 2141192192;
LABEL_62:
          ;
        }
        while ( v30 != v32 );
      }
    }
    this->stiffness.bufferRef = &buffers->stiffness;
    v38 = buffers->stiffness.mCapacity;
    if ( (v38 & 3) == 0 )
    {
      v39 = v38 >> 2;
      if ( v38 >> 2 )
      {
        v40 = buffers->stiffness.mData;
        if ( v38 >= 0x20 )
        {
          v41 = v39 & 0x3FFFFFFFFFFFFFF8LL;
          v42 = ((unsigned __int8)(((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v39 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v44 = v42 - ((((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v43 = 0;
            do
            {
              v40[v43] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 1] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 2] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 3] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 4] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 5] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 6] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 7] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 8] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 9] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 10] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 11] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 12] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 13] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 14] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v40[v43 + 15] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v43 += 16;
              v44 += 8LL;
            }
            while ( v44 );
            if ( (((unsigned __int8)(((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_77;
          }
          else
          {
            v43 = 0;
            if ( (((unsigned __int8)(((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_77;
          }
          m128d_f64 = (_OWORD *)v40[v43 + 1].v.m128d_f64;
          v46 = -v42;
          do
          {
            *(m128d_f64 - 1) = xmmword_3EA0C0;
            *m128d_f64 = xmmword_3EA0C0;
            m128d_f64 += 2;
            ++v46;
          }
          while ( v46 );
          goto LABEL_77;
        }
        v41 = 0;
        do
        {
          *((_DWORD *)v40->v.m128d_f64 + v41++) = 2141192192;
LABEL_77:
          ;
        }
        while ( v39 != v41 );
      }
    }
    this->vars.bufferRef = &buffers->vars;
    v47 = buffers->vars.mCapacity;
    if ( (v47 & 3) == 0 )
    {
      v48 = v47 >> 2;
      if ( v47 >> 2 )
      {
        v49 = buffers->vars.mData;
        if ( v47 >= 0x20 )
        {
          v50 = v48 & 0x3FFFFFFFFFFFFFF8LL;
          v51 = ((unsigned __int8)(((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v48 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v53 = v51 - ((((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v52 = 0;
            do
            {
              v49[v52].minImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52].maxImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52].reaction = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52].impulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 1].minImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 1].maxImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 1].reaction = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 1].impulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 2].minImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 2].maxImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 2].reaction = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 2].impulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 3].minImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 3].maxImpulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 3].reaction = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v49[v52 + 3].impulse = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v52 += 4;
              v53 += 8LL;
            }
            while ( v53 );
            if ( (((unsigned __int8)(((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_92;
          }
          else
          {
            v52 = 0;
            if ( (((unsigned __int8)(((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_92;
          }
          v54 = (_OWORD *)v49[v52].maxImpulse.v.m128d_f64;
          v55 = -v51;
          do
          {
            *(v54 - 1) = xmmword_3EA0C0;
            *v54 = xmmword_3EA0C0;
            v54 += 2;
            ++v55;
          }
          while ( v55 );
          goto LABEL_92;
        }
        v50 = 0;
        do
        {
          *((_DWORD *)v49->minImpulse.v.m128d_f64 + v50++) = 2141192192;
LABEL_92:
          ;
        }
        while ( v48 != v50 );
      }
    }
    this->sor.bufferRef = &buffers->sor;
    v56 = buffers->sor.mCapacity;
    if ( (v56 & 3) == 0 )
    {
      v57 = v56 >> 2;
      if ( v56 >> 2 )
      {
        v58 = buffers->sor.mData;
        if ( v56 >= 0x20 )
        {
          v59 = v57 & 0x3FFFFFFFFFFFFFF8LL;
          v60 = ((unsigned __int8)(((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v57 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v62 = v60 - ((((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v61 = 0;
            do
            {
              *(_OWORD *)&v58[v61].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 2].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 4].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 6].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 8].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 10].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 12].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 14].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 16].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 18].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 20].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 22].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 24].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 26].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 28].vel = xmmword_3EA0C0;
              *(_OWORD *)&v58[v61 + 30].vel = xmmword_3EA0C0;
              v61 += 32;
              v62 += 8LL;
            }
            while ( v62 );
            if ( (((unsigned __int8)(((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_107;
          }
          else
          {
            v61 = 0;
            if ( (((unsigned __int8)(((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_107;
          }
          v63 = &v58[v61 + 2];
          v64 = -v60;
          do
          {
            *(_OWORD *)&v63[-2].vel = xmmword_3EA0C0;
            *(_OWORD *)&v63->vel = xmmword_3EA0C0;
            v63 += 4;
            ++v64;
          }
          while ( v64 );
          goto LABEL_107;
        }
        v59 = 0;
        do
        {
          *((_DWORD *)&v58->vel + v59++) = 2141192192;
LABEL_107:
          ;
        }
        while ( v57 != v59 );
      }
    }
    this->jacobians.bufferRef = &buffers->jacobiansPacked;
    v65 = buffers->jacobiansPacked.mCapacity;
    if ( (v65 & 3) == 0 )
    {
      v66 = v65 >> 2;
      if ( v65 >> 2 )
      {
        v67 = buffers->jacobiansPacked.mData;
        if ( v65 >= 0x20 )
        {
          v68 = v66 & 0x3FFFFFFFFFFFFFF8LL;
          v69 = ((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v66 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v71 = v69 - ((((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v70 = 0;
            do
            {
              *(_OWORD *)&v67->a.gap0[4 * v70] = xmmword_3EA0C0;
              *(_OWORD *)(&v67->vALinY + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67->vALinZ + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67->vBLinX + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67->vBLinY + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67->vBLinZ + v70) = xmmword_3EA0C0;
              *(_OWORD *)&v67[1].a.gap0[4 * v70] = xmmword_3EA0C0;
              *(_OWORD *)(&v67[1].vALinY + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67[1].vALinZ + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67[1].vBLinX + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67[1].vBLinY + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67[1].vBLinZ + v70) = xmmword_3EA0C0;
              *(_OWORD *)&v67[2].a.gap0[4 * v70] = xmmword_3EA0C0;
              *(_OWORD *)(&v67[2].vALinY + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67[2].vALinZ + v70) = xmmword_3EA0C0;
              *(_OWORD *)(&v67[2].vBLinX + v70) = xmmword_3EA0C0;
              v70 += 64;
              v71 += 8LL;
            }
            while ( v71 );
            if ( (((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_122;
          }
          else
          {
            v70 = 0;
            if ( (((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_122;
          }
          v72 = (_OWORD *)(&v67->vALinY + v70);
          v73 = -v69;
          do
          {
            *(v72 - 1) = xmmword_3EA0C0;
            *v72 = xmmword_3EA0C0;
            v72 += 2;
            ++v73;
          }
          while ( v73 );
          goto LABEL_122;
        }
        v68 = 0;
        do
        {
          *((_DWORD *)&v67->vALinX + v68++) = 2141192192;
LABEL_122:
          ;
        }
        while ( v66 != v68 );
      }
    }
    this->preJacobians.bufferRef = &buffers->preJacobiansPacked;
    v74 = buffers->preJacobiansPacked.mCapacity;
    if ( (v74 & 3) == 0 )
    {
      v75 = v74 >> 2;
      if ( v74 >> 2 )
      {
        v76 = buffers->preJacobiansPacked.mData;
        if ( v74 >= 0x20 )
        {
          v77 = v75 & 0x3FFFFFFFFFFFFFF8LL;
          v78 = ((unsigned __int8)(((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v75 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v80 = v78 - ((((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v79 = 0;
            do
            {
              *(_OWORD *)&v76->a.gap0[4 * v79] = xmmword_3EA0C0;
              *(_OWORD *)(&v76->vALinY + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76->vALinZ + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76->vBLinX + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76->vBLinY + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76->vBLinZ + v79) = xmmword_3EA0C0;
              *(_OWORD *)&v76[1].a.gap0[4 * v79] = xmmword_3EA0C0;
              *(_OWORD *)(&v76[1].vALinY + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76[1].vALinZ + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76[1].vBLinX + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76[1].vBLinY + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76[1].vBLinZ + v79) = xmmword_3EA0C0;
              *(_OWORD *)&v76[2].a.gap0[4 * v79] = xmmword_3EA0C0;
              *(_OWORD *)(&v76[2].vALinY + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76[2].vALinZ + v79) = xmmword_3EA0C0;
              *(_OWORD *)(&v76[2].vBLinX + v79) = xmmword_3EA0C0;
              v79 += 64;
              v80 += 8LL;
            }
            while ( v80 );
            if ( (((unsigned __int8)(((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_137;
          }
          else
          {
            v79 = 0;
            if ( (((unsigned __int8)(((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_137;
          }
          v81 = (_OWORD *)(&v76->vALinY + v79);
          v82 = -v78;
          do
          {
            *(v81 - 1) = xmmword_3EA0C0;
            *v81 = xmmword_3EA0C0;
            v81 += 2;
            ++v82;
          }
          while ( v82 );
          goto LABEL_137;
        }
        v77 = 0;
        do
        {
          *((_DWORD *)&v76->vALinX + v77++) = 2141192192;
LABEL_137:
          ;
        }
        while ( v75 != v77 );
      }
    }
    this->effectiveMasses.bufferRef = &buffers->effectiveMassesPacked;
    v83 = buffers->effectiveMassesPacked.mCapacity;
    if ( (v83 & 3) == 0 )
    {
      v84 = v83 >> 2;
      if ( v83 >> 2 )
      {
        v85 = buffers->effectiveMassesPacked.mData;
        if ( v83 >= 0x20 )
        {
          v86 = v84 & 0x3FFFFFFFFFFFFFF8LL;
          v87 = ((unsigned __int8)(((v84 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v84 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v89 = v87 - (((unsigned __int64)(v86 - 8) >> 3) + 1);
            v88 = 0;
            do
            {
              *(_OWORD *)&v85->a.gap0[4 * v88] = xmmword_3EA0C0;
              *(_OWORD *)(&v85->vALinY + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85->vALinZ + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85->vBLinX + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85->vBLinY + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85->vBLinZ + v88) = xmmword_3EA0C0;
              *(_OWORD *)&v85[1].a.gap0[4 * v88] = xmmword_3EA0C0;
              *(_OWORD *)(&v85[1].vALinY + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85[1].vALinZ + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85[1].vBLinX + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85[1].vBLinY + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85[1].vBLinZ + v88) = xmmword_3EA0C0;
              *(_OWORD *)&v85[2].a.gap0[4 * v88] = xmmword_3EA0C0;
              *(_OWORD *)(&v85[2].vALinY + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85[2].vALinZ + v88) = xmmword_3EA0C0;
              *(_OWORD *)(&v85[2].vBLinX + v88) = xmmword_3EA0C0;
              v88 += 64;
              v89 += 8;
            }
            while ( v89 );
            if ( (((unsigned __int8)((unsigned __int64)(v86 - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_152;
          }
          else
          {
            v88 = 0;
            if ( (((unsigned __int8)((unsigned __int64)(v86 - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_152;
          }
          v90 = (_OWORD *)(&v85->vALinY + v88);
          v91 = -v87;
          do
          {
            *(v90 - 1) = xmmword_3EA0C0;
            *v90 = xmmword_3EA0C0;
            v90 += 2;
            ++v91;
          }
          while ( v91 );
          goto LABEL_152;
        }
        v86 = 0;
        do
        {
          *((_DWORD *)&v85->vALinX + v86++) = 2141192192;
LABEL_152:
          ;
        }
        while ( v84 != v86 );
      }
    }
  }
}


// Address: 0x16a6e20 | Name: _ZN3RBX6Solver14LDLPGSSolverMT22LDLBatchContextBuffersD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers::~LDLBatchContextBuffers(
        RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers *this)
{
  this->residuals.mSize = 0;
  if ( this->residuals.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->residuals.mData);
    this->residuals.mCapacity = 0;
    this->residuals.mData = 0;
  }
  this->deltaImpulses.mSize = 0;
  if ( this->deltaImpulses.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->deltaImpulses.mData);
    this->deltaImpulses.mCapacity = 0;
    this->deltaImpulses.mData = 0;
  }
  this->pairsUnrolled.mSize = 0;
  if ( this->pairsUnrolled.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pairsUnrolled.mData);
    this->pairsUnrolled.mCapacity = 0;
    this->pairsUnrolled.mData = 0;
  }
  this->preRegularization.mSize = 0;
  if ( this->preRegularization.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->preRegularization.mData);
    this->preRegularization.mCapacity = 0;
    this->preRegularization.mData = 0;
  }
  this->regularization.mSize = 0;
  if ( this->regularization.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->regularization.mData);
    this->regularization.mCapacity = 0;
    this->regularization.mData = 0;
  }
  this->diagonals.mSize = 0;
  if ( this->diagonals.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->diagonals.mData);
    this->diagonals.mCapacity = 0;
    this->diagonals.mData = 0;
  }
  this->pairs.mSize = 0;
  if ( this->pairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pairs.mData);
    this->pairs.mCapacity = 0;
    this->pairs.mData = 0;
  }
  this->dimensions.mSize = 0;
  if ( this->dimensions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->dimensions.mData);
    this->dimensions.mCapacity = 0;
    this->dimensions.mData = 0;
  }
  this->componentContexts.mSize = 0;
  if ( this->componentContexts.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->componentContexts.mData);
    this->componentContexts.mCapacity = 0;
    this->componentContexts.mData = 0;
  }
  this->components.mSize = 0;
  if ( this->components.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->components.mData);
    this->components.mCapacity = 0;
    this->components.mData = 0;
  }
  this->impulses.mSize = 0;
  if ( this->impulses.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->impulses.mData);
    this->impulses.mCapacity = 0;
    this->impulses.mData = 0;
  }
  this->preReactions.mSize = 0;
  if ( this->preReactions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->preReactions.mData);
    this->preReactions.mCapacity = 0;
    this->preReactions.mData = 0;
  }
  this->reactions.mSize = 0;
  if ( this->reactions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->reactions.mData);
    this->reactions.mCapacity = 0;
    this->reactions.mData = 0;
  }
  this->effectiveMassesCollapsedPacked.mSize = 0;
  if ( this->effectiveMassesCollapsedPacked.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->effectiveMassesCollapsedPacked.mData);
    this->effectiveMassesCollapsedPacked.mCapacity = 0;
    this->effectiveMassesCollapsedPacked.mData = 0;
  }
  this->effectiveMassesPacked.mSize = 0;
  if ( this->effectiveMassesPacked.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->effectiveMassesPacked.mData);
    this->effectiveMassesPacked.mCapacity = 0;
    this->effectiveMassesPacked.mData = 0;
  }
  this->preJacobiansPacked.mSize = 0;
  if ( this->preJacobiansPacked.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->preJacobiansPacked.mData);
    this->preJacobiansPacked.mCapacity = 0;
    this->preJacobiansPacked.mData = 0;
  }
  this->jacobiansPacked.mSize = 0;
  if ( this->jacobiansPacked.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->jacobiansPacked.mData);
    this->jacobiansPacked.mCapacity = 0;
    this->jacobiansPacked.mData = 0;
  }
  this->compliance.mSize = 0;
  if ( this->compliance.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->compliance.mData);
    this->compliance.mCapacity = 0;
    this->compliance.mData = 0;
  }
}


// Address: 0x16a7260 | Name: _ZN3RBX6Solver14LDLPGSSolverMT15LDLBatchContextC2ERNS1_22LDLBatchContextBuffersE
void __fastcall RBX::Solver::LDLPGSSolverMT::LDLBatchContext::LDLBatchContext(
        RBX::Solver::LDLPGSSolverMT::LDLBatchContext *this,
        RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers *buffers)
{
  size_t mCapacity; // rcx
  size_t v3; // r9
  RBX::Solver::LDLComponent **mData; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  __int64 v7; // rax
  size_t v8; // r11
  RBX::Solver::LDLComponent **v9; // rax
  __int64 v10; // r10
  size_t v11; // rcx
  size_t v12; // r9
  RBX::Solver::LDLComponentContext *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r10
  unsigned __int64 v16; // rcx
  size_t v17; // r11
  RBX::Solver::LDLDecompositionData **v18; // rcx
  __int64 v19; // r10
  size_t v20; // rcx
  size_t v21; // r9
  unsigned __int8 *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r10
  __int64 v25; // rcx
  size_t v26; // r11
  unsigned __int8 *v27; // rcx
  __int64 v28; // r10
  size_t v29; // rcx
  size_t v30; // r9
  RBX::Solver::BodyPairIndices *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r10
  __int64 v34; // rcx
  size_t v35; // r11
  RBX::Solver::BodyPairIndices *v36; // rcx
  __int64 v37; // r10
  size_t v38; // rcx
  size_t v39; // r9
  RBX::Solver::BodyPairIndices *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // r10
  __int64 v43; // rcx
  size_t v44; // r11
  RBX::Solver::BodyPairIndices *v45; // rcx
  __int64 v46; // r10
  size_t v47; // rax
  size_t v48; // r9
  RBX::Solver::ConstraintJacobianPairPacked *v49; // rdx
  __int64 v50; // rax
  __int64 v51; // r10
  __int64 v52; // rcx
  size_t v53; // r11
  _OWORD *v54; // rcx
  __int64 v55; // r10
  size_t v56; // rax
  size_t v57; // r9
  RBX::Solver::EffectiveMassPairPacked *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // r10
  __int64 v61; // rcx
  size_t v62; // r11
  _OWORD *v63; // rcx
  __int64 v64; // r10
  size_t v65; // rax
  size_t v66; // r9
  RBX::Solver::VecVP *v67; // rdx
  __int64 v68; // rax
  __int64 v69; // r10
  __int64 v70; // rcx
  size_t v71; // r11
  RBX::Solver::VecVP *v72; // rcx
  __int64 v73; // r10
  size_t v74; // rax
  size_t v75; // r9
  RBX::Solver::VecVP *v76; // rdx
  __int64 v77; // rax
  __int64 v78; // r10
  __int64 v79; // rcx
  size_t v80; // r11
  RBX::Solver::VecVP *v81; // rcx
  __int64 v82; // r10
  size_t v83; // rax
  size_t v84; // r9
  RBX::Solver::VecVP *v85; // rdx
  __int64 v86; // rax
  __int64 v87; // r10
  __int64 v88; // rcx
  size_t v89; // r11
  RBX::Solver::VecVP *v90; // rcx
  __int64 v91; // r10
  size_t v92; // rax
  size_t v93; // r9
  RBX::Solver::ConstraintJacobianPairPacked *v94; // rdx
  __int64 v95; // rax
  __int64 v96; // r10
  __int64 v97; // rcx
  size_t v98; // r11
  _OWORD *v99; // rcx
  __int64 v100; // r10
  size_t v101; // rax
  size_t v102; // r9
  RBX::Solver::EffectiveMassPairPacked *v103; // rdx
  __int64 v104; // rax
  __int64 v105; // r10
  __int64 v106; // rcx
  size_t v107; // r11
  _OWORD *v108; // rcx
  __int64 v109; // r10
  size_t v110; // rax
  size_t v111; // r9
  RBX::Solver::VecVP *v112; // rdx
  __int64 v113; // rax
  __int64 v114; // r10
  __int64 v115; // rcx
  size_t v116; // r11
  RBX::Solver::VecVP *v117; // rcx
  __int64 v118; // r10
  size_t v119; // rcx
  size_t v120; // r9
  RBX::Solver::VecVPD_0 *v121; // rdx
  __int64 v122; // rax
  __int64 v123; // r10
  __int64 v124; // rcx
  size_t v125; // r11
  _OWORD *m128d_f64; // rcx
  __int64 v127; // r10
  size_t v128; // rcx
  size_t v129; // r9
  RBX::Solver::VecVPD_0 *v130; // rdx
  __int64 v131; // rax
  __int64 v132; // r10
  __int64 v133; // rcx
  size_t v134; // r11
  _OWORD *v135; // rcx
  __int64 v136; // r10
  size_t v137; // rcx
  size_t v138; // r9
  RBX::Solver::VecVPD_0 *v139; // rdx
  __int64 v140; // rax
  __int64 v141; // r10
  __int64 v142; // rcx
  size_t v143; // r11
  _OWORD *v144; // rcx
  __int64 v145; // r10
  size_t v146; // rcx
  size_t v147; // r9
  RBX::Solver::VecVPD_0 *v148; // rdx
  __int64 v149; // rax
  __int64 v150; // r10
  __int64 v151; // rcx
  size_t v152; // r11
  _OWORD *v153; // rcx
  __int64 v154; // r10
  RBX::ArrayDynamic<RBX::Solver::VecVPD> *p_residuals; // rax
  size_t v156; // rsi
  size_t v157; // rcx
  RBX::Solver::VecVPD_0 *v158; // rdx
  __int64 v159; // r8
  __int64 v160; // rax
  __int64 v161; // rsi
  __int64 v162; // rdi
  _OWORD *v163; // rsi
  __int64 v164; // rax

  this->components.bufferRef = &buffers->components;
  if ( stru_2A11048.value )
  {
    this->componentContexts.bufferRef = &buffers->componentContexts;
    this->dimensions.bufferRef = &buffers->dimensions;
    this->pairs.bufferRef = &buffers->pairs;
    this->pairsUnrolled.bufferRef = &buffers->pairsUnrolled;
    this->jacobians.bufferRef = &buffers->jacobiansPacked;
    this->effectiveMasses.bufferRef = &buffers->effectiveMassesPacked;
    this->diagonals.bufferRef = &buffers->diagonals;
    this->regularization.bufferRef = &buffers->regularization;
    this->compliance.bufferRef = &buffers->compliance;
    this->preJacobians.bufferRef = &buffers->preJacobiansPacked;
    this->effectiveMassesCollapsed.bufferRef = &buffers->effectiveMassesCollapsedPacked;
    this->reactions.bufferRef = &buffers->reactions;
    this->preReactions.bufferRef = &buffers->preReactions;
    this->impulses.bufferRef = &buffers->impulses;
    this->preRegularization.bufferRef = &buffers->preRegularization;
    this->deltaImpulses.bufferRef = &buffers->deltaImpulses;
    this->residuals.bufferRef = &buffers->residuals;
  }
  else
  {
    mCapacity = buffers->components.mCapacity;
    if ( (mCapacity & 3) == 0 )
    {
      v3 = mCapacity >> 2;
      if ( mCapacity >> 2 )
      {
        mData = buffers->components.mData;
        if ( mCapacity >= 0x20 )
        {
          v5 = v3 & 0x3FFFFFFFFFFFFFF8LL;
          v6 = ((unsigned __int8)(((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v3 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v8 = v6 - ((((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v7 = 0;
            do
            {
              *(_OWORD *)&mData[v7] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 2] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 4] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 6] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 8] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 10] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 12] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 14] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 18] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 20] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 22] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 24] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 26] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 28] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v7 + 30] = xmmword_3EA0C0;
              v7 += 32;
              v8 += 8LL;
            }
            while ( v8 );
            if ( (((unsigned __int8)(((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_17;
          }
          else
          {
            v7 = 0;
            if ( (((unsigned __int8)(((v3 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_17;
          }
          v9 = &mData[v7 + 2];
          v10 = -v6;
          do
          {
            *((_OWORD *)v9 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v9 = xmmword_3EA0C0;
            v9 += 4;
            ++v10;
          }
          while ( v10 );
          goto LABEL_17;
        }
        v5 = 0;
        do
        {
          *((_DWORD *)mData + v5++) = 2141192192;
LABEL_17:
          ;
        }
        while ( v3 != v5 );
      }
    }
    this->componentContexts.bufferRef = &buffers->componentContexts;
    v11 = buffers->componentContexts.mCapacity;
    if ( (v11 & 3) == 0 )
    {
      v12 = v11 >> 2;
      if ( v11 >> 2 )
      {
        v13 = buffers->componentContexts.mData;
        if ( v11 >= 0x20 )
        {
          v14 = v12 & 0x3FFFFFFFFFFFFFF8LL;
          v15 = ((unsigned __int8)(((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v12 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v17 = v15 - ((((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v16 = 0;
            do
            {
              *(_OWORD *)((char *)&v13->program + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)&(&v13->decomposition)[v16 / 2] = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13->constraintListPosition + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13->genuineConstraintCount + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[1].mxvProgram + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[1].streamPosition + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[1].totalGenuineDimension + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[2].program + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)&(&v13[2].decomposition)[v16 / 2] = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[2].constraintListPosition + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[2].genuineConstraintCount + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[3].mxvProgram + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[3].streamPosition + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[3].totalGenuineDimension + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)((char *)&v13[4].program + 4 * v16) = xmmword_3EA0C0;
              *(_OWORD *)&(&v13[4].decomposition)[v16 / 2] = xmmword_3EA0C0;
              v16 += 64LL;
              v17 += 8LL;
            }
            while ( v17 );
            if ( (((unsigned __int8)(((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_32;
          }
          else
          {
            v16 = 0;
            if ( (((unsigned __int8)(((v12 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_32;
          }
          v18 = &(&v13->decomposition)[v16 / 2];
          v19 = -v15;
          do
          {
            *((_OWORD *)v18 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v18 = xmmword_3EA0C0;
            v18 += 4;
            ++v19;
          }
          while ( v19 );
          goto LABEL_32;
        }
        v14 = 0;
        do
        {
          *((_DWORD *)&v13->program + v14++) = 2141192192;
LABEL_32:
          ;
        }
        while ( v12 != v14 );
      }
    }
    this->dimensions.bufferRef = &buffers->dimensions;
    v20 = buffers->dimensions.mCapacity;
    if ( (v20 & 3) == 0 )
    {
      v21 = v20 >> 2;
      if ( v20 >> 2 )
      {
        v22 = buffers->dimensions.mData;
        if ( v20 >= 0x20 )
        {
          v23 = v21 & 0x3FFFFFFFFFFFFFF8LL;
          v24 = ((unsigned __int8)(((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v21 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v26 = v24 - ((((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v25 = 0;
            do
            {
              *(_OWORD *)&v22[4 * v25] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 32] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 48] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 64] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 80] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 96] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 112] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 128] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 144] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 160] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 176] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 192] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 208] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 224] = xmmword_3EA0C0;
              *(_OWORD *)&v22[4 * v25 + 240] = xmmword_3EA0C0;
              v25 += 64;
              v26 += 8LL;
            }
            while ( v26 );
            if ( (((unsigned __int8)(((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_47;
          }
          else
          {
            v25 = 0;
            if ( (((unsigned __int8)(((v21 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_47;
          }
          v27 = &v22[4 * v25 + 16];
          v28 = -v24;
          do
          {
            *((_OWORD *)v27 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v27 = xmmword_3EA0C0;
            v27 += 32;
            ++v28;
          }
          while ( v28 );
          goto LABEL_47;
        }
        v23 = 0;
        do
        {
          *(_DWORD *)&v22[4 * v23++] = 2141192192;
LABEL_47:
          ;
        }
        while ( v21 != v23 );
      }
    }
    this->pairs.bufferRef = &buffers->pairs;
    v29 = buffers->pairs.mCapacity;
    if ( (v29 & 3) == 0 )
    {
      v30 = v29 >> 2;
      if ( v29 >> 2 )
      {
        v31 = buffers->pairs.mData;
        if ( v29 >= 0x20 )
        {
          v32 = v30 & 0x3FFFFFFFFFFFFFF8LL;
          v33 = ((unsigned __int8)(((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v30 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v35 = v33 - ((((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v34 = 0;
            do
            {
              *(_OWORD *)&v31[v34].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 2].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 4].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 6].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 8].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 10].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 12].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 14].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 16].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 18].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 20].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 22].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 24].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 26].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 28].first = xmmword_3EA0C0;
              *(_OWORD *)&v31[v34 + 30].first = xmmword_3EA0C0;
              v34 += 32;
              v35 += 8LL;
            }
            while ( v35 );
            if ( (((unsigned __int8)(((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_62;
          }
          else
          {
            v34 = 0;
            if ( (((unsigned __int8)(((v30 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_62;
          }
          v36 = &v31[v34 + 2];
          v37 = -v33;
          do
          {
            *(_OWORD *)&v36[-2].first = xmmword_3EA0C0;
            *(_OWORD *)&v36->first = xmmword_3EA0C0;
            v36 += 4;
            ++v37;
          }
          while ( v37 );
          goto LABEL_62;
        }
        v32 = 0;
        do
        {
          *(&v31->first + v32++) = 2141192192;
LABEL_62:
          ;
        }
        while ( v30 != v32 );
      }
    }
    this->pairsUnrolled.bufferRef = &buffers->pairsUnrolled;
    v38 = buffers->pairsUnrolled.mCapacity;
    if ( (v38 & 3) == 0 )
    {
      v39 = v38 >> 2;
      if ( v38 >> 2 )
      {
        v40 = buffers->pairsUnrolled.mData;
        if ( v38 >= 0x20 )
        {
          v41 = v39 & 0x3FFFFFFFFFFFFFF8LL;
          v42 = ((unsigned __int8)(((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v39 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v44 = v42 - ((((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v43 = 0;
            do
            {
              *(_OWORD *)&v40[v43].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 2].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 4].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 6].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 8].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 10].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 12].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 14].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 16].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 18].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 20].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 22].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 24].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 26].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 28].first = xmmword_3EA0C0;
              *(_OWORD *)&v40[v43 + 30].first = xmmword_3EA0C0;
              v43 += 32;
              v44 += 8LL;
            }
            while ( v44 );
            if ( (((unsigned __int8)(((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_77;
          }
          else
          {
            v43 = 0;
            if ( (((unsigned __int8)(((v39 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_77;
          }
          v45 = &v40[v43 + 2];
          v46 = -v42;
          do
          {
            *(_OWORD *)&v45[-2].first = xmmword_3EA0C0;
            *(_OWORD *)&v45->first = xmmword_3EA0C0;
            v45 += 4;
            ++v46;
          }
          while ( v46 );
          goto LABEL_77;
        }
        v41 = 0;
        do
        {
          *(&v40->first + v41++) = 2141192192;
LABEL_77:
          ;
        }
        while ( v39 != v41 );
      }
    }
    this->jacobians.bufferRef = &buffers->jacobiansPacked;
    v47 = buffers->jacobiansPacked.mCapacity;
    if ( (v47 & 3) == 0 )
    {
      v48 = v47 >> 2;
      if ( v47 >> 2 )
      {
        v49 = buffers->jacobiansPacked.mData;
        if ( v47 >= 0x20 )
        {
          v50 = v48 & 0x3FFFFFFFFFFFFFF8LL;
          v51 = ((unsigned __int8)(((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v48 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v53 = v51 - ((((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v52 = 0;
            do
            {
              *(_OWORD *)&v49->a.gap0[4 * v52] = xmmword_3EA0C0;
              *(_OWORD *)(&v49->vALinY + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49->vALinZ + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49->vBLinX + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49->vBLinY + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49->vBLinZ + v52) = xmmword_3EA0C0;
              *(_OWORD *)&v49[1].a.gap0[4 * v52] = xmmword_3EA0C0;
              *(_OWORD *)(&v49[1].vALinY + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49[1].vALinZ + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49[1].vBLinX + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49[1].vBLinY + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49[1].vBLinZ + v52) = xmmword_3EA0C0;
              *(_OWORD *)&v49[2].a.gap0[4 * v52] = xmmword_3EA0C0;
              *(_OWORD *)(&v49[2].vALinY + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49[2].vALinZ + v52) = xmmword_3EA0C0;
              *(_OWORD *)(&v49[2].vBLinX + v52) = xmmword_3EA0C0;
              v52 += 64;
              v53 += 8LL;
            }
            while ( v53 );
            if ( (((unsigned __int8)(((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_92;
          }
          else
          {
            v52 = 0;
            if ( (((unsigned __int8)(((v48 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_92;
          }
          v54 = (_OWORD *)(&v49->vALinY + v52);
          v55 = -v51;
          do
          {
            *(v54 - 1) = xmmword_3EA0C0;
            *v54 = xmmword_3EA0C0;
            v54 += 2;
            ++v55;
          }
          while ( v55 );
          goto LABEL_92;
        }
        v50 = 0;
        do
        {
          *((_DWORD *)&v49->vALinX + v50++) = 2141192192;
LABEL_92:
          ;
        }
        while ( v48 != v50 );
      }
    }
    this->effectiveMasses.bufferRef = &buffers->effectiveMassesPacked;
    v56 = buffers->effectiveMassesPacked.mCapacity;
    if ( (v56 & 3) == 0 )
    {
      v57 = v56 >> 2;
      if ( v56 >> 2 )
      {
        v58 = buffers->effectiveMassesPacked.mData;
        if ( v56 >= 0x20 )
        {
          v59 = v57 & 0x3FFFFFFFFFFFFFF8LL;
          v60 = ((unsigned __int8)(((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v57 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v62 = v60 - ((((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v61 = 0;
            do
            {
              *(_OWORD *)&v58->a.gap0[4 * v61] = xmmword_3EA0C0;
              *(_OWORD *)(&v58->vALinY + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58->vALinZ + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58->vBLinX + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58->vBLinY + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58->vBLinZ + v61) = xmmword_3EA0C0;
              *(_OWORD *)&v58[1].a.gap0[4 * v61] = xmmword_3EA0C0;
              *(_OWORD *)(&v58[1].vALinY + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58[1].vALinZ + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58[1].vBLinX + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58[1].vBLinY + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58[1].vBLinZ + v61) = xmmword_3EA0C0;
              *(_OWORD *)&v58[2].a.gap0[4 * v61] = xmmword_3EA0C0;
              *(_OWORD *)(&v58[2].vALinY + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58[2].vALinZ + v61) = xmmword_3EA0C0;
              *(_OWORD *)(&v58[2].vBLinX + v61) = xmmword_3EA0C0;
              v61 += 64;
              v62 += 8LL;
            }
            while ( v62 );
            if ( (((unsigned __int8)(((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_107;
          }
          else
          {
            v61 = 0;
            if ( (((unsigned __int8)(((v57 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_107;
          }
          v63 = (_OWORD *)(&v58->vALinY + v61);
          v64 = -v60;
          do
          {
            *(v63 - 1) = xmmword_3EA0C0;
            *v63 = xmmword_3EA0C0;
            v63 += 2;
            ++v64;
          }
          while ( v64 );
          goto LABEL_107;
        }
        v59 = 0;
        do
        {
          *((_DWORD *)&v58->vALinX + v59++) = 2141192192;
LABEL_107:
          ;
        }
        while ( v57 != v59 );
      }
    }
    this->diagonals.bufferRef = &buffers->diagonals;
    v65 = buffers->diagonals.mCapacity;
    if ( (v65 & 3) == 0 )
    {
      v66 = v65 >> 2;
      if ( v65 >> 2 )
      {
        v67 = buffers->diagonals.mData;
        if ( v65 >= 0x20 )
        {
          v68 = v66 & 0x3FFFFFFFFFFFFFF8LL;
          v69 = ((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v66 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v71 = v69 - ((((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v70 = 0;
            do
            {
              *(_OWORD *)&v67[v70].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 2].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 4].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 6].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 8].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 10].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 12].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 14].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 16].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 18].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 20].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 22].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 24].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 26].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 28].vel = xmmword_3EA0C0;
              *(_OWORD *)&v67[v70 + 30].vel = xmmword_3EA0C0;
              v70 += 32;
              v71 += 8LL;
            }
            while ( v71 );
            if ( (((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_122;
          }
          else
          {
            v70 = 0;
            if ( (((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_122;
          }
          v72 = &v67[v70 + 2];
          v73 = -v69;
          do
          {
            *(_OWORD *)&v72[-2].vel = xmmword_3EA0C0;
            *(_OWORD *)&v72->vel = xmmword_3EA0C0;
            v72 += 4;
            ++v73;
          }
          while ( v73 );
          goto LABEL_122;
        }
        v68 = 0;
        do
        {
          *((_DWORD *)&v67->vel + v68++) = 2141192192;
LABEL_122:
          ;
        }
        while ( v66 != v68 );
      }
    }
    this->regularization.bufferRef = &buffers->regularization;
    v74 = buffers->regularization.mCapacity;
    if ( (v74 & 3) == 0 )
    {
      v75 = v74 >> 2;
      if ( v74 >> 2 )
      {
        v76 = buffers->regularization.mData;
        if ( v74 >= 0x20 )
        {
          v77 = v75 & 0x3FFFFFFFFFFFFFF8LL;
          v78 = ((unsigned __int8)(((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v75 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v80 = v78 - ((((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v79 = 0;
            do
            {
              *(_OWORD *)&v76[v79].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 2].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 4].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 6].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 8].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 10].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 12].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 14].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 16].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 18].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 20].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 22].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 24].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 26].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 28].vel = xmmword_3EA0C0;
              *(_OWORD *)&v76[v79 + 30].vel = xmmword_3EA0C0;
              v79 += 32;
              v80 += 8LL;
            }
            while ( v80 );
            if ( (((unsigned __int8)(((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_137;
          }
          else
          {
            v79 = 0;
            if ( (((unsigned __int8)(((v75 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_137;
          }
          v81 = &v76[v79 + 2];
          v82 = -v78;
          do
          {
            *(_OWORD *)&v81[-2].vel = xmmword_3EA0C0;
            *(_OWORD *)&v81->vel = xmmword_3EA0C0;
            v81 += 4;
            ++v82;
          }
          while ( v82 );
          goto LABEL_137;
        }
        v77 = 0;
        do
        {
          *((_DWORD *)&v76->vel + v77++) = 2141192192;
LABEL_137:
          ;
        }
        while ( v75 != v77 );
      }
    }
    this->compliance.bufferRef = &buffers->compliance;
    v83 = buffers->compliance.mCapacity;
    if ( (v83 & 3) == 0 )
    {
      v84 = v83 >> 2;
      if ( v83 >> 2 )
      {
        v85 = buffers->compliance.mData;
        if ( v83 >= 0x20 )
        {
          v86 = v84 & 0x3FFFFFFFFFFFFFF8LL;
          v87 = ((unsigned __int8)(((v84 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v84 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v89 = v87 - ((((v84 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v88 = 0;
            do
            {
              *(_OWORD *)&v85[v88].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 2].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 4].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 6].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 8].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 10].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 12].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 14].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 16].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 18].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 20].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 22].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 24].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 26].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 28].vel = xmmword_3EA0C0;
              *(_OWORD *)&v85[v88 + 30].vel = xmmword_3EA0C0;
              v88 += 32;
              v89 += 8LL;
            }
            while ( v89 );
            if ( (((unsigned __int8)(((v84 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_152;
          }
          else
          {
            v88 = 0;
            if ( (((unsigned __int8)(((v84 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_152;
          }
          v90 = &v85[v88 + 2];
          v91 = -v87;
          do
          {
            *(_OWORD *)&v90[-2].vel = xmmword_3EA0C0;
            *(_OWORD *)&v90->vel = xmmword_3EA0C0;
            v90 += 4;
            ++v91;
          }
          while ( v91 );
          goto LABEL_152;
        }
        v86 = 0;
        do
        {
          *((_DWORD *)&v85->vel + v86++) = 2141192192;
LABEL_152:
          ;
        }
        while ( v84 != v86 );
      }
    }
    this->preJacobians.bufferRef = &buffers->preJacobiansPacked;
    v92 = buffers->preJacobiansPacked.mCapacity;
    if ( (v92 & 3) == 0 )
    {
      v93 = v92 >> 2;
      if ( v92 >> 2 )
      {
        v94 = buffers->preJacobiansPacked.mData;
        if ( v92 >= 0x20 )
        {
          v95 = v93 & 0x3FFFFFFFFFFFFFF8LL;
          v96 = ((unsigned __int8)(((v93 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v93 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v98 = v96 - ((((v93 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v97 = 0;
            do
            {
              *(_OWORD *)&v94->a.gap0[4 * v97] = xmmword_3EA0C0;
              *(_OWORD *)(&v94->vALinY + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94->vALinZ + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94->vBLinX + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94->vBLinY + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94->vBLinZ + v97) = xmmword_3EA0C0;
              *(_OWORD *)&v94[1].a.gap0[4 * v97] = xmmword_3EA0C0;
              *(_OWORD *)(&v94[1].vALinY + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94[1].vALinZ + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94[1].vBLinX + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94[1].vBLinY + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94[1].vBLinZ + v97) = xmmword_3EA0C0;
              *(_OWORD *)&v94[2].a.gap0[4 * v97] = xmmword_3EA0C0;
              *(_OWORD *)(&v94[2].vALinY + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94[2].vALinZ + v97) = xmmword_3EA0C0;
              *(_OWORD *)(&v94[2].vBLinX + v97) = xmmword_3EA0C0;
              v97 += 64;
              v98 += 8LL;
            }
            while ( v98 );
            if ( (((unsigned __int8)(((v93 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_167;
          }
          else
          {
            v97 = 0;
            if ( (((unsigned __int8)(((v93 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_167;
          }
          v99 = (_OWORD *)(&v94->vALinY + v97);
          v100 = -v96;
          do
          {
            *(v99 - 1) = xmmword_3EA0C0;
            *v99 = xmmword_3EA0C0;
            v99 += 2;
            ++v100;
          }
          while ( v100 );
          goto LABEL_167;
        }
        v95 = 0;
        do
        {
          *((_DWORD *)&v94->vALinX + v95++) = 2141192192;
LABEL_167:
          ;
        }
        while ( v93 != v95 );
      }
    }
    this->effectiveMassesCollapsed.bufferRef = &buffers->effectiveMassesCollapsedPacked;
    v101 = buffers->effectiveMassesCollapsedPacked.mCapacity;
    if ( (v101 & 3) == 0 )
    {
      v102 = v101 >> 2;
      if ( v101 >> 2 )
      {
        v103 = buffers->effectiveMassesCollapsedPacked.mData;
        if ( v101 >= 0x20 )
        {
          v104 = v102 & 0x3FFFFFFFFFFFFFF8LL;
          v105 = ((unsigned __int8)(((v102 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v102 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v107 = v105 - ((((v102 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v106 = 0;
            do
            {
              *(_OWORD *)&v103->a.gap0[4 * v106] = xmmword_3EA0C0;
              *(_OWORD *)(&v103->vALinY + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103->vALinZ + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103->vBLinX + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103->vBLinY + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103->vBLinZ + v106) = xmmword_3EA0C0;
              *(_OWORD *)&v103[1].a.gap0[4 * v106] = xmmword_3EA0C0;
              *(_OWORD *)(&v103[1].vALinY + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103[1].vALinZ + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103[1].vBLinX + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103[1].vBLinY + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103[1].vBLinZ + v106) = xmmword_3EA0C0;
              *(_OWORD *)&v103[2].a.gap0[4 * v106] = xmmword_3EA0C0;
              *(_OWORD *)(&v103[2].vALinY + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103[2].vALinZ + v106) = xmmword_3EA0C0;
              *(_OWORD *)(&v103[2].vBLinX + v106) = xmmword_3EA0C0;
              v106 += 64;
              v107 += 8LL;
            }
            while ( v107 );
            if ( (((unsigned __int8)(((v102 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_182;
          }
          else
          {
            v106 = 0;
            if ( (((unsigned __int8)(((v102 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_182;
          }
          v108 = (_OWORD *)(&v103->vALinY + v106);
          v109 = -v105;
          do
          {
            *(v108 - 1) = xmmword_3EA0C0;
            *v108 = xmmword_3EA0C0;
            v108 += 2;
            ++v109;
          }
          while ( v109 );
          goto LABEL_182;
        }
        v104 = 0;
        do
        {
          *((_DWORD *)&v103->vALinX + v104++) = 2141192192;
LABEL_182:
          ;
        }
        while ( v102 != v104 );
      }
    }
    this->reactions.bufferRef = &buffers->reactions;
    v110 = buffers->reactions.mCapacity;
    if ( (v110 & 3) == 0 )
    {
      v111 = v110 >> 2;
      if ( v110 >> 2 )
      {
        v112 = buffers->reactions.mData;
        if ( v110 >= 0x20 )
        {
          v113 = v111 & 0x3FFFFFFFFFFFFFF8LL;
          v114 = ((unsigned __int8)(((v111 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v111 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v116 = v114 - ((((v111 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v115 = 0;
            do
            {
              *(_OWORD *)&v112[v115].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 2].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 4].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 6].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 8].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 10].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 12].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 14].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 16].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 18].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 20].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 22].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 24].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 26].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 28].vel = xmmword_3EA0C0;
              *(_OWORD *)&v112[v115 + 30].vel = xmmword_3EA0C0;
              v115 += 32;
              v116 += 8LL;
            }
            while ( v116 );
            if ( (((unsigned __int8)(((v111 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_197;
          }
          else
          {
            v115 = 0;
            if ( (((unsigned __int8)(((v111 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_197;
          }
          v117 = &v112[v115 + 2];
          v118 = -v114;
          do
          {
            *(_OWORD *)&v117[-2].vel = xmmword_3EA0C0;
            *(_OWORD *)&v117->vel = xmmword_3EA0C0;
            v117 += 4;
            ++v118;
          }
          while ( v118 );
          goto LABEL_197;
        }
        v113 = 0;
        do
        {
          *((_DWORD *)&v112->vel + v113++) = 2141192192;
LABEL_197:
          ;
        }
        while ( v111 != v113 );
      }
    }
    this->preReactions.bufferRef = &buffers->preReactions;
    v119 = buffers->preReactions.mCapacity;
    if ( (v119 & 3) == 0 )
    {
      v120 = v119 >> 2;
      if ( v119 >> 2 )
      {
        v121 = buffers->preReactions.mData;
        if ( v119 >= 0x20 )
        {
          v122 = v120 & 0x3FFFFFFFFFFFFFF8LL;
          v123 = ((unsigned __int8)(((v120 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v120 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v125 = v123 - ((((v120 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v124 = 0;
            do
            {
              v121[v124] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 1] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 2] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 3] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 4] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 5] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 6] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 7] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 8] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 9] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 10] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 11] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 12] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 13] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 14] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v121[v124 + 15] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v124 += 16;
              v125 += 8LL;
            }
            while ( v125 );
            if ( (((unsigned __int8)(((v120 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_212;
          }
          else
          {
            v124 = 0;
            if ( (((unsigned __int8)(((v120 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_212;
          }
          m128d_f64 = (_OWORD *)v121[v124 + 1].v.m128d_f64;
          v127 = -v123;
          do
          {
            *(m128d_f64 - 1) = xmmword_3EA0C0;
            *m128d_f64 = xmmword_3EA0C0;
            m128d_f64 += 2;
            ++v127;
          }
          while ( v127 );
          goto LABEL_212;
        }
        v122 = 0;
        do
        {
          *((_DWORD *)v121->v.m128d_f64 + v122++) = 2141192192;
LABEL_212:
          ;
        }
        while ( v120 != v122 );
      }
    }
    this->impulses.bufferRef = &buffers->impulses;
    v128 = buffers->impulses.mCapacity;
    if ( (v128 & 3) == 0 )
    {
      v129 = v128 >> 2;
      if ( v128 >> 2 )
      {
        v130 = buffers->impulses.mData;
        if ( v128 >= 0x20 )
        {
          v131 = v129 & 0x3FFFFFFFFFFFFFF8LL;
          v132 = ((unsigned __int8)(((v129 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v129 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v134 = v132 - ((((v129 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v133 = 0;
            do
            {
              v130[v133] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 1] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 2] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 3] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 4] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 5] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 6] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 7] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 8] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 9] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 10] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 11] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 12] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 13] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 14] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v130[v133 + 15] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v133 += 16;
              v134 += 8LL;
            }
            while ( v134 );
            if ( (((unsigned __int8)(((v129 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_227;
          }
          else
          {
            v133 = 0;
            if ( (((unsigned __int8)(((v129 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_227;
          }
          v135 = (_OWORD *)v130[v133 + 1].v.m128d_f64;
          v136 = -v132;
          do
          {
            *(v135 - 1) = xmmword_3EA0C0;
            *v135 = xmmword_3EA0C0;
            v135 += 2;
            ++v136;
          }
          while ( v136 );
          goto LABEL_227;
        }
        v131 = 0;
        do
        {
          *((_DWORD *)v130->v.m128d_f64 + v131++) = 2141192192;
LABEL_227:
          ;
        }
        while ( v129 != v131 );
      }
    }
    this->preRegularization.bufferRef = &buffers->preRegularization;
    v137 = buffers->preRegularization.mCapacity;
    if ( (v137 & 3) == 0 )
    {
      v138 = v137 >> 2;
      if ( v137 >> 2 )
      {
        v139 = buffers->preRegularization.mData;
        if ( v137 >= 0x20 )
        {
          v140 = v138 & 0x3FFFFFFFFFFFFFF8LL;
          v141 = ((unsigned __int8)(((v138 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v138 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v143 = v141 - ((((v138 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v142 = 0;
            do
            {
              v139[v142] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 1] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 2] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 3] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 4] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 5] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 6] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 7] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 8] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 9] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 10] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 11] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 12] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 13] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 14] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v139[v142 + 15] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v142 += 16;
              v143 += 8LL;
            }
            while ( v143 );
            if ( (((unsigned __int8)(((v138 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_242;
          }
          else
          {
            v142 = 0;
            if ( (((unsigned __int8)(((v138 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_242;
          }
          v144 = (_OWORD *)v139[v142 + 1].v.m128d_f64;
          v145 = -v141;
          do
          {
            *(v144 - 1) = xmmword_3EA0C0;
            *v144 = xmmword_3EA0C0;
            v144 += 2;
            ++v145;
          }
          while ( v145 );
          goto LABEL_242;
        }
        v140 = 0;
        do
        {
          *((_DWORD *)v139->v.m128d_f64 + v140++) = 2141192192;
LABEL_242:
          ;
        }
        while ( v138 != v140 );
      }
    }
    this->deltaImpulses.bufferRef = &buffers->deltaImpulses;
    v146 = buffers->deltaImpulses.mCapacity;
    if ( (v146 & 3) == 0 )
    {
      v147 = v146 >> 2;
      if ( v146 >> 2 )
      {
        v148 = buffers->deltaImpulses.mData;
        if ( v146 >= 0x20 )
        {
          v149 = v147 & 0x3FFFFFFFFFFFFFF8LL;
          v150 = ((unsigned __int8)(((v147 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v147 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v152 = v150 - ((((v147 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v151 = 0;
            do
            {
              v148[v151] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 1] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 2] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 3] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 4] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 5] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 6] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 7] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 8] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 9] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 10] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 11] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 12] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 13] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 14] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v148[v151 + 15] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v151 += 16;
              v152 += 8LL;
            }
            while ( v152 );
            if ( (((unsigned __int8)(((v147 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_257;
          }
          else
          {
            v151 = 0;
            if ( (((unsigned __int8)(((v147 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_257;
          }
          v153 = (_OWORD *)v148[v151 + 1].v.m128d_f64;
          v154 = -v150;
          do
          {
            *(v153 - 1) = xmmword_3EA0C0;
            *v153 = xmmword_3EA0C0;
            v153 += 2;
            ++v154;
          }
          while ( v154 );
          goto LABEL_257;
        }
        v149 = 0;
        do
        {
          *((_DWORD *)v148->v.m128d_f64 + v149++) = 2141192192;
LABEL_257:
          ;
        }
        while ( v147 != v149 );
      }
    }
    p_residuals = &buffers->residuals;
    this->residuals.bufferRef = &buffers->residuals;
    v156 = buffers->residuals.mCapacity;
    if ( (v156 & 3) == 0 )
    {
      v157 = v156 >> 2;
      if ( v156 >> 2 )
      {
        v158 = p_residuals->mData;
        if ( v156 >= 0x20 )
        {
          v159 = v157 & 0x3FFFFFFFFFFFFFF8LL;
          v160 = ((unsigned __int8)(((v157 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v157 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v162 = v160 - (((unsigned __int64)(v159 - 8) >> 3) + 1);
            v161 = 0;
            do
            {
              v158[v161] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 1] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 2] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 3] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 4] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 5] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 6] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 7] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 8] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 9] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 10] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 11] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 12] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 13] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 14] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v158[v161 + 15] = (RBX::Solver::VecVPD_0)xmmword_3EA0C0;
              v161 += 16;
              v162 += 8;
            }
            while ( v162 );
            if ( (((unsigned __int8)((unsigned __int64)(v159 - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_272;
          }
          else
          {
            v161 = 0;
            if ( (((unsigned __int8)((unsigned __int64)(v159 - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_272;
          }
          v163 = (_OWORD *)v158[v161 + 1].v.m128d_f64;
          v164 = -v160;
          do
          {
            *(v163 - 1) = xmmword_3EA0C0;
            *v163 = xmmword_3EA0C0;
            v163 += 2;
            ++v164;
          }
          while ( v164 );
          goto LABEL_272;
        }
        v159 = 0;
        do
        {
          *((_DWORD *)v158->v.m128d_f64 + v159++) = 2141192192;
LABEL_272:
          ;
        }
        while ( v157 != v159 );
      }
    }
  }
}


// Address: 0x16a9040 | Name: _ZN3RBX6Solver14LDLPGSSolverMT17SolveBatchBuffersD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::~SolveBatchBuffers(
        RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *this)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rbx
  unsigned __int64 i; // r12
  __int64 v5; // rax
  void (__fastcall *v6)(__int64, __int64, __int64); // rax
  void *v7; // rdi

  if ( !*((_BYTE *)this + 1424) )
  {
    v2 = *((_QWORD *)this + 176);
    if ( v2 )
    {
      v3 = *((_QWORD *)this + 175) + 8LL;
      for ( i = 0; i < v2; ++i )
      {
        v5 = *(_QWORD *)(v3 - 8);
        if ( v5 )
        {
          if ( (v5 & 1) == 0 )
          {
            v6 = *(void (__fastcall **)(__int64, __int64, __int64))(v5 & 0xFFFFFFFFFFFFFFFELL);
            if ( v6 )
              v6(v3, v3, 2);
          }
          *(_QWORD *)(v3 - 8) = 0;
        }
        v3 += 32;
      }
    }
  }
  *((_QWORD *)this + 176) = 0;
  if ( *((_QWORD *)this + 177) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 175));
    *((_QWORD *)this + 177) = 0;
    *((_QWORD *)this + 175) = 0;
  }
  *((_QWORD *)this + 172) = 0;
  if ( *((_QWORD *)this + 173) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 171));
    *((_QWORD *)this + 173) = 0;
    *((_QWORD *)this + 171) = 0;
  }
  *((_QWORD *)this + 168) = 0;
  if ( *((_QWORD *)this + 169) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 167));
    *((_QWORD *)this + 169) = 0;
    *((_QWORD *)this + 167) = 0;
  }
  *((_QWORD *)this + 164) = 0;
  if ( *((_QWORD *)this + 165) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 163));
    *((_QWORD *)this + 165) = 0;
    *((_QWORD *)this + 163) = 0;
  }
  *((_QWORD *)this + 160) = 0;
  if ( *((_QWORD *)this + 161) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 159));
    *((_QWORD *)this + 161) = 0;
    *((_QWORD *)this + 159) = 0;
  }
  *((_QWORD *)this + 156) = 0;
  if ( *((_QWORD *)this + 157) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 155));
    *((_QWORD *)this + 157) = 0;
    *((_QWORD *)this + 155) = 0;
  }
  *((_QWORD *)this + 152) = 0;
  if ( *((_QWORD *)this + 153) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 151));
    *((_QWORD *)this + 153) = 0;
    *((_QWORD *)this + 151) = 0;
  }
  *((_QWORD *)this + 148) = 0;
  if ( *((_QWORD *)this + 149) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 147));
    *((_QWORD *)this + 149) = 0;
    *((_QWORD *)this + 147) = 0;
  }
  RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers::~PGSBatchContextBuffers((RBX::Solver::LDLPGSSolverMT::PGSBatchContextBuffers *)((char *)this + 856));
  RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers::~LDLBatchContextBuffers((RBX::Solver::LDLPGSSolverMT::LDLBatchContextBuffers *)((char *)this + 280));
  v7 = (void *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    *((_QWORD *)this + 33) = v7;
    operator delete(v7);
  }
  RBX::Solver::LDLPGSSolverMT::InitializePGSLDLContextsBuffers::~InitializePGSLDLContextsBuffers((RBX::Solver::LDLPGSSolverMT::InitializePGSLDLContextsBuffers *)((char *)this + 64));
  *((_QWORD *)this + 5) = 0;
  if ( *((_QWORD *)this + 6) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 4));
    *((_QWORD *)this + 6) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  *((_QWORD *)this + 1) = 0;
  if ( *((_QWORD *)this + 2) )
  {
    RBX::Memory::deallocateAligned(*(void **)this);
    *((_QWORD *)this + 2) = 0;
    *(_QWORD *)this = 0;
  }
}


// Address: 0x16a9350 | Name: _ZN3RBX6Solver14LDLPGSSolverMT26getInternalMemoryAllocatedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::getInternalMemoryAllocated(RBX::Solver::LDLPGSSolverMT *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  size_t v5; // r8
  _QWORD *v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbp
  __int64 *v9; // r9
  __int64 *v10; // r13
  unsigned __int64 v11; // r14
  signed __int32 v12; // eax
  signed __int64 v13; // rcx
  const RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *v14; // rdi
  signed __int64 v15; // rax
  size_t MemoryUsed; // r10
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  size_t v19; // r8
  __int64 *Aligned; // rax
  __int64 *v21; // r11
  __int64 v22; // rdi
  __int64 *v23; // rbp
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int64 *v32; // rdx
  __int64 v33; // rcx
  unsigned __int64 v34; // rsi
  __int128 v35; // xmm1
  __int64 *v36; // rbp
  __int64 *v37; // rdx
  __int64 v38; // rdi
  signed __int32 v39; // eax
  signed __int64 v40; // rcx
  signed __int64 v41; // rax
  size_t v42; // rbx
  __int64 *ptr; // [rsp+8h] [rbp-B0h]
  size_t v45; // [rsp+10h] [rbp-A8h]
  unsigned __int64 v46; // [rsp+18h] [rbp-A0h]
  size_t v47; // [rsp+20h] [rbp-98h]
  __int64 *v48; // [rsp+30h] [rbp-88h]
  __int64 *src; // [rsp+38h] [rbp-80h]
  __int64 *v50; // [rsp+40h] [rbp-78h]
  __int64 n; // [rsp+48h] [rbp-70h]
  __int64 v52; // [rsp+50h] [rbp-68h]
  char v53; // [rsp+58h] [rbp-60h]
  __int64 v54; // [rsp+60h] [rbp-58h]
  __int64 v55; // [rsp+68h] [rbp-50h]
  const RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *v56; // [rsp+70h] [rbp-48h]
  unsigned __int64 v57; // [rsp+78h] [rbp-40h]
  unsigned __int64 v58; // [rsp+80h] [rbp-38h]

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = 8 * v2;
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *(_QWORD **)(*((_QWORD *)this + 1) + v4);
      v5 += 80LL * v6[32] + 8LL * (v6[32] + v6[14] + v6[10] + v6[2] + v6[6]);
      v4 += 8;
    }
    while ( v3 != v4 );
  }
  else
  {
    v5 = 0;
  }
  v7 = -4;
  v8 = 0;
  v9 = 0;
  src = 0;
  v50 = 0;
  v48 = 0;
  v10 = 0;
  v11 = 0;
LABEL_8:
  v58 = v8 - 4;
  n = v8;
  while ( 1 )
  {
    v12 = *((_DWORD *)this + 20);
    if ( !v12 )
      break;
    if ( v12 == _InterlockedCompareExchange((volatile signed __int32 *)this + 20, v12 - 1, v12) )
    {
      v54 = 32LL * (((unsigned __int8)(v7 >> 2) + 1) & 3);
      v57 = v7;
      do
        v13 = *((_QWORD *)this + 9);
      while ( v13 != _InterlockedCompareExchange64(
                       (volatile signed __int64 *)this + 9,
                       *(unsigned int *)(*((_QWORD *)this + 5) + 4LL * (int)v13)
                     | (v13 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                       v13) );
      v53 = ((v8 - 4) >> 2) + 1;
      v52 = (((unsigned __int8)(v7 >> 2) + 1) & 3) - 1LL - (v7 >> 2);
      v55 = -(__int64)(v8 & 3);
      ptr = v9;
      v46 = v8;
      v45 = v5;
      *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * (int)v13) = -1;
      v14 = *(const RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers **)(*((_QWORD *)this + 17) + 8LL * (int)v13);
      do
      {
        v15 = *((_QWORD *)this + 15);
        *(_DWORD *)(*((_QWORD *)this + 11) + 4LL * (int)v13) = v15;
      }
      while ( v15 != _InterlockedCompareExchange64(
                       (volatile signed __int64 *)this + 15,
                       (unsigned int)v13 | (v15 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                       v15) );
      _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
      v56 = v14;
      MemoryUsed = RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers::getMemoryUsed(v14);
      v17 = v8++;
      if ( v11 == v46 )
      {
        v18 = 2 * v46;
        if ( !v46 )
          v18 = 2;
        do
        {
          v11 = v18;
          v18 *= 2;
        }
        while ( v11 < v8 );
        v19 = v45;
        if ( v46 >= v11 )
          goto LABEL_25;
        if ( !(8 * v11) )
          goto LABEL_25;
        v47 = MemoryUsed;
        Aligned = (__int64 *)RBX::Memory::allocateAligned(8 * v11, 0x10u);
        v21 = Aligned;
        v19 = v45;
        v17 = v46;
        v8 = v46 + 1;
        MemoryUsed = v47;
        v22 = v55;
        if ( Aligned )
        {
          if ( v46 > 0x10 )
          {
            v23 = Aligned;
            memcpy(Aligned, src, n * 8);
            v21 = v23;
            goto LABEL_44;
          }
          if ( v46 )
          {
            if ( v46 <= 3 || Aligned < &v10[v46] && v48 < &Aligned[n] )
            {
              v24 = 0;
              goto LABEL_31;
            }
            if ( v58 >= 0xC )
            {
              v26 = 0;
              v27 = v52;
              do
              {
                v28 = *(_OWORD *)&v10[v26 + 2];
                *(_OWORD *)&v21[v26] = *(_OWORD *)&v10[v26];
                *(_OWORD *)&v21[v26 + 2] = v28;
                v29 = *(_OWORD *)&v10[v26 + 6];
                *(_OWORD *)&v21[v26 + 4] = *(_OWORD *)&v10[v26 + 4];
                *(_OWORD *)&v21[v26 + 6] = v29;
                v30 = *(_OWORD *)&v10[v26 + 10];
                *(_OWORD *)&v21[v26 + 8] = *(_OWORD *)&v10[v26 + 8];
                *(_OWORD *)&v21[v26 + 10] = v30;
                v31 = *(_OWORD *)&v10[v26 + 14];
                *(_OWORD *)&v21[v26 + 12] = *(_OWORD *)&v10[v26 + 12];
                *(_OWORD *)&v21[v26 + 14] = v31;
                v26 += 16;
                v27 += 4;
              }
              while ( v27 );
            }
            else
            {
              v26 = 0;
            }
            v24 = v46 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v53 & 3) != 0 )
            {
              v32 = &v10[v26 + 2];
              v33 = (__int64)&v21[v26 + 2];
              v34 = 0;
              do
              {
                v35 = *(_OWORD *)&v32[v34 / 8];
                *(_OWORD *)(v33 + v34 - 16) = *(_OWORD *)&v32[v34 / 8 - 2];
                *(_OWORD *)(v33 + v34) = v35;
                v34 += 32LL;
              }
              while ( v54 != v34 );
            }
            if ( v46 != v24 )
            {
LABEL_31:
              v25 = v46 + ~v24;
              if ( (v46 & 3) != 0 )
              {
                do
                {
                  v21[v24] = v10[v24];
                  ++v24;
                  ++v22;
                }
                while ( v22 );
              }
              if ( v25 >= 3 )
              {
                do
                {
                  v21[v24] = v10[v24];
                  v21[v24 + 1] = v10[v24 + 1];
                  v21[v24 + 2] = v10[v24 + 2];
                  v21[v24 + 3] = v10[v24 + 3];
                  v24 += 4LL;
                }
                while ( v46 != v24 );
              }
            }
LABEL_44:
            v36 = v21;
            RBX::Memory::deallocateAligned(ptr);
            v21 = v36;
            MemoryUsed = v47;
            v8 = v46 + 1;
            v17 = v46;
            v19 = v45;
          }
          src = v21;
          v50 = v21;
          v48 = v21;
          v10 = v21;
        }
        else
        {
LABEL_25:
          v21 = ptr;
          v11 = v17;
        }
      }
      else
      {
        v21 = ptr;
        v19 = v45;
      }
      v10[v17] = (__int64)v56;
      v5 = MemoryUsed + v19;
      v7 = v57 + 1;
      v9 = v21;
      goto LABEL_8;
    }
  }
  if ( v8 )
  {
    v37 = &v10[v8];
    do
    {
      v38 = *v10;
      while ( 1 )
      {
        v39 = *((_DWORD *)this + 32);
        if ( !v39 )
          break;
        if ( v39 == _InterlockedCompareExchange((volatile signed __int32 *)this + 32, v39 - 1, v39) )
        {
          do
            v40 = *((_QWORD *)this + 15);
          while ( v40 != _InterlockedCompareExchange64(
                           (volatile signed __int64 *)this + 15,
                           *(unsigned int *)(*((_QWORD *)this + 11) + 4LL * (int)v40)
                         | (v40 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                           v40) );
          *(_DWORD *)(*((_QWORD *)this + 11) + 4LL * (int)v40) = -1;
          *(_QWORD *)(*((_QWORD *)this + 17) + 8LL * (int)v40) = v38;
          do
          {
            v41 = *((_QWORD *)this + 9);
            *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * (int)v40) = v41;
          }
          while ( v41 != _InterlockedCompareExchange64(
                           (volatile signed __int64 *)this + 9,
                           (unsigned int)v40 | (v41 + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                           v41) );
          _InterlockedAdd((volatile signed __int32 *)this + 20, 1u);
          break;
        }
      }
      ++v10;
    }
    while ( v10 != v37 );
  }
  if ( v11 )
  {
    v42 = v5;
    RBX::Memory::deallocateAligned(v50);
    return v42;
  }
  return v5;
}


// Address: 0x16a98c0 | Name: _ZNK3RBX6Solver14LDLPGSSolverMT26getLDLCacheMemoryAllocatedEv
size_t __fastcall RBX::Solver::LDLPGSSolverMT::getLDLCacheMemoryAllocated(const RBX::Solver::LDLPGSSolverMT *this)
{
  return RBX::Solver::LDLComponentCache::getMemoryAllocated((const RBX::Solver::LDLComponentCache *)((char *)this + 520));
}


// Address: 0x16abb40 | Name: _ZN3RBX6Solver13EnqueueHelper7addTaskEN5boost8functionIFvvEEE
void __fastcall RBX::Solver::EnqueueHelper::addTask(RBX::Solver::EnqueueHelper *this, boost::function0<void>_0 *a2)
{
  RBX::ArrayDynamic<boost::function<void ()> > *taskBatch; // r15
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v7; // zf
  size_t v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  size_t v11; // rsi
  boost::function0<void>_0 *v12; // rdi
  RBX::ArrayDynamic<boost::function<void ()> > *v13; // r15
  size_t v14; // r12
  size_t v15; // r13
  __int64 p_functor; // rbx
  size_t i; // rbp
  __int64 v18; // rax
  void (__fastcall *v19)(__int64, __int64, __int64); // rax
  _QWORD v20[8]; // [rsp+8h] [rbp-40h] BYREF

  ++this->taskCount;
  if ( this->singleThreading )
  {
    if ( !a2->vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v20, "call to empty boost::function");
      v20[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v20);
    }
    (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)a2->vtable
                                                                        & 0xFFFFFFFFFFFFFFFELL)
                                                                       + 8))(&a2->functor);
  }
  else
  {
    taskBatch = this->taskBatch;
    mSize = taskBatch->mSize;
    mCapacity = taskBatch->mCapacity;
    if ( mCapacity == mSize )
    {
      v7 = mCapacity == 0;
      v8 = mCapacity + 1;
      v9 = 2 * mCapacity;
      v10 = 2;
      if ( !v7 )
        v10 = v9;
      do
      {
        v11 = v10;
        v10 *= 2;
      }
      while ( v11 < v8 );
      RBX::ArrayDynamic<boost::function<void ()(void)>>::reserve(this->taskBatch, v11);
      mSize = taskBatch->mSize;
    }
    v12 = &taskBatch->mData[mSize];
    v12->vtable = 0;
    boost::function0<void>::move_assign(v12, a2);
    ++taskBatch->mSize;
    if ( !this->firstTaskBatchEnqueued )
    {
      v13 = this->taskBatch;
      v14 = v13->mSize;
      if ( v14 == this->numberOfTasksInFirstBatch )
      {
        RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
          this->taskQueue->px,
          (std::move_iterator<boost::function<void ()> *>)v13->mData,
          (std::move_iterator<boost::function<void ()> *>)&v13->mData[v14]);
        if ( !v13->mNoInit )
        {
          v15 = v13->mSize;
          if ( v15 )
          {
            p_functor = (__int64)&v13->mData->functor;
            for ( i = 0; i < v15; ++i )
            {
              v18 = *(_QWORD *)(p_functor - 8);
              if ( v18 )
              {
                if ( (v18 & 1) == 0 )
                {
                  v19 = *(void (__fastcall **)(__int64, __int64, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v19 )
                    v19(p_functor, p_functor, 2);
                }
                *(_QWORD *)(p_functor - 8) = 0;
              }
              p_functor += 32;
            }
          }
        }
        v13->mSize = 0;
        this->tasksEnqueued += v14;
        this->firstTaskBatchEnqueued = 1;
      }
    }
  }
}


// Address: 0x16abce0 | Name: _ZN3RBX6Solver13EnqueueHelper8finalizeEv
void __fastcall RBX::Solver::EnqueueHelper::finalize(RBX::Solver::EnqueueHelper *this)
{
  RBX::ArrayDynamic<boost::function<void ()> > *taskBatch; // r15
  unsigned __int64 mSize; // r12
  size_t v3; // r13
  __int64 p_functor; // rbx
  size_t i; // rbp
  __int64 v6; // rax
  void (__fastcall *v7)(__int64, __int64, __int64); // rax
  boost::detail::function::vtable_base *vtable; // rax
  RBX::ArrayDynamic<boost::function<void ()> > *v9; // rax
  size_t *p_mSize; // r15
  size_t v11; // r12
  __int64 v12; // rbx
  size_t j; // rbp
  __int64 v14; // rax
  void (__fastcall *v15)(__int64, __int64, __int64); // rax
  _QWORD v16[8]; // [rsp+8h] [rbp-40h] BYREF

  taskBatch = this->taskBatch;
  mSize = taskBatch->mSize;
  if ( mSize < 2 )
  {
    if ( mSize == 1 )
    {
      vtable = taskBatch->mData->vtable;
      if ( !vtable )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v16, "call to empty boost::function");
        v16[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v16);
      }
      (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)vtable
                                                                          & 0xFFFFFFFFFFFFFFFELL)
                                                                         + 8))(&taskBatch->mData->functor);
    }
  }
  else
  {
    RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
      this->taskQueue->px,
      (std::move_iterator<boost::function<void ()> *>)taskBatch->mData,
      (std::move_iterator<boost::function<void ()> *>)&taskBatch->mData[mSize]);
    if ( !taskBatch->mNoInit )
    {
      v3 = taskBatch->mSize;
      if ( v3 )
      {
        p_functor = (__int64)&taskBatch->mData->functor;
        for ( i = 0; i < v3; ++i )
        {
          v6 = *(_QWORD *)(p_functor - 8);
          if ( v6 )
          {
            if ( (v6 & 1) == 0 )
            {
              v7 = *(void (__fastcall **)(__int64, __int64, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
              if ( v7 )
                v7(p_functor, p_functor, 2);
            }
            *(_QWORD *)(p_functor - 8) = 0;
          }
          p_functor += 32;
        }
      }
    }
    taskBatch->mSize = 0;
    this->tasksEnqueued += mSize;
  }
  v9 = this->taskBatch;
  if ( v9->mNoInit )
  {
    p_mSize = &v9->mSize;
  }
  else
  {
    v11 = v9->mSize;
    p_mSize = &v9->mSize;
    if ( v11 )
    {
      v12 = (__int64)&v9->mData->functor;
      for ( j = 0; j < v11; ++j )
      {
        v14 = *(_QWORD *)(v12 - 8);
        if ( v14 )
        {
          if ( (v14 & 1) == 0 )
          {
            v15 = *(void (__fastcall **)(__int64, __int64, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
            if ( v15 )
              v15(v12, v12, 2);
          }
          *(_QWORD *)(v12 - 8) = 0;
        }
        v12 += 32;
      }
    }
  }
  *p_mSize = 0;
  RBX::TaskQueue::waitUntilEmpty(this->taskQueue->px, byte_285E5E8);
}


// Address: 0x16abf70 | Name: _ZN3RBX6Solver14LDLPGSSolverMT17SolveBatchContextD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::SolveBatchContext::~SolveBatchContext(
        RBX::Solver::LDLPGSSolverMT::SolveBatchContext *this)
{
  RBX::ArrayDynamic<boost::function<void ()> > *bufferRef; // rax
  size_t *p_mSize; // r15
  size_t mSize; // r12
  __int64 p_functor; // rbx
  size_t i; // r13
  __int64 v6; // rax
  void (__fastcall *v7)(__int64, __int64, __int64); // rax

  this->virD.bufferRef->mSize = 0;
  bufferRef = this->ldlTaskList.bufferRef;
  if ( bufferRef->mNoInit )
  {
    p_mSize = &bufferRef->mSize;
  }
  else
  {
    mSize = bufferRef->mSize;
    p_mSize = &bufferRef->mSize;
    if ( mSize )
    {
      p_functor = (__int64)&bufferRef->mData->functor;
      for ( i = 0; i < mSize; ++i )
      {
        v6 = *(_QWORD *)(p_functor - 8);
        if ( v6 )
        {
          if ( (v6 & 1) == 0 )
          {
            v7 = *(void (__fastcall **)(__int64, __int64, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
            if ( v7 )
              v7(p_functor, p_functor, 2);
          }
          *(_QWORD *)(p_functor - 8) = 0;
        }
        p_functor += 32;
      }
    }
  }
  *p_mSize = 0;
  this->effectiveMassMultipliers.bufferRef->mSize = 0;
  this->massAndInertia.bufferRef->mSize = 0;
  this->bodyStaticData.bufferRef->mSize = 0;
  this->bodyVariableData.bufferRef->mSize = 0;
  this->ldlContext.residuals.bufferRef->mSize = 0;
  this->ldlContext.deltaImpulses.bufferRef->mSize = 0;
  this->ldlContext.preRegularization.bufferRef->mSize = 0;
  this->ldlContext.impulses.bufferRef->mSize = 0;
  this->ldlContext.preReactions.bufferRef->mSize = 0;
  this->ldlContext.reactions.bufferRef->mSize = 0;
  this->ldlContext.effectiveMassesCollapsed.bufferRef->mSize = 0;
  this->ldlContext.preJacobians.bufferRef->mSize = 0;
  this->ldlContext.compliance.bufferRef->mSize = 0;
  this->ldlContext.regularization.bufferRef->mSize = 0;
  this->ldlContext.diagonals.bufferRef->mSize = 0;
  this->ldlContext.effectiveMasses.bufferRef->mSize = 0;
  this->ldlContext.jacobians.bufferRef->mSize = 0;
  this->ldlContext.pairsUnrolled.bufferRef->mSize = 0;
  this->ldlContext.pairs.bufferRef->mSize = 0;
  this->ldlContext.dimensions.bufferRef->mSize = 0;
  this->ldlContext.componentContexts.bufferRef->mSize = 0;
  this->ldlContext.components.bufferRef->mSize = 0;
  this->pgsContext.effectiveMasses.bufferRef->mSize = 0;
  this->pgsContext.preJacobians.bufferRef->mSize = 0;
  this->pgsContext.jacobians.bufferRef->mSize = 0;
  this->pgsContext.sor.bufferRef->mSize = 0;
  this->pgsContext.vars.bufferRef->mSize = 0;
  this->pgsContext.stiffness.bufferRef->mSize = 0;
  this->pgsContext.compliance.bufferRef->mSize = 0;
  this->pgsContext.pairsUnrolled.bufferRef->mSize = 0;
  this->pgsContext.pairs.bufferRef->mSize = 0;
  this->pgsContext.dimensions.bufferRef->mSize = 0;
  this->ldlStreamConstraintPositions.bufferRef->mSize = 0;
  this->pgsStreamConstraintPositions.bufferRef->mSize = 0;
}


// Address: 0x16acb40 | Name: _ZN3RBX6Solver14LDLPGSSolverMT31InitializePGSLDLContextsBuffersD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::InitializePGSLDLContextsBuffers::~InitializePGSLDLContextsBuffers(
        RBX::Solver::LDLPGSSolverMT::InitializePGSLDLContextsBuffers *this)
{
  this->ldlCompliance.mSize = 0;
  if ( this->ldlCompliance.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->ldlCompliance.mData);
    this->ldlCompliance.mCapacity = 0;
    this->ldlCompliance.mData = 0;
  }
  this->ldlConstraintIndicesOrderedByComponents.mSize = 0;
  if ( this->ldlConstraintIndicesOrderedByComponents.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->ldlConstraintIndicesOrderedByComponents.mData);
    this->ldlConstraintIndicesOrderedByComponents.mCapacity = 0;
    this->ldlConstraintIndicesOrderedByComponents.mData = 0;
  }
  this->ldlTempPairs.mSize = 0;
  if ( this->ldlTempPairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->ldlTempPairs.mData);
    this->ldlTempPairs.mCapacity = 0;
    this->ldlTempPairs.mData = 0;
  }
  this->ldlTempDimensions.mSize = 0;
  if ( this->ldlTempDimensions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->ldlTempDimensions.mData);
    this->ldlTempDimensions.mCapacity = 0;
    this->ldlTempDimensions.mData = 0;
  }
  this->ldlConstraintsUIDs.mSize = 0;
  if ( this->ldlConstraintsUIDs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->ldlConstraintsUIDs.mData);
    this->ldlConstraintsUIDs.mCapacity = 0;
    this->ldlConstraintsUIDs.mData = 0;
  }
  this->ldlOriginalIndexation.mSize = 0;
  if ( this->ldlOriginalIndexation.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->ldlOriginalIndexation.mData);
    this->ldlOriginalIndexation.mCapacity = 0;
    this->ldlOriginalIndexation.mData = 0;
  }
}


// Address: 0x16b23a0 | Name: _GLOBAL__sub_I_LDLPGSSolverMT.cpp
void __cdecl GLOBAL__sub_I_LDLPGSSolverMT_cpp()
{
  qword_2A36C50 = (__int64)boost::system::generic_category();
  qword_2A36C58 = (__int64)boost::system::generic_category();
  qword_2A36C60 = (__int64)boost::system::system_category();
  dword_2A36C68 = FLog::RegisterInt(
                    "ContactManifoldCountReportingAttemptFrequency",
                    &dword_285E558,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36C6C = FLog::RegisterInt(
                    "ContactManifoldCountReportingRate",
                    &dword_285E568,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A36C70.value = 0;
  stru_2A36C70.name = "ContactManifoldCountReportingEnabled";
  dword_2A36C80 = FLog::RegisterFlag(
                    "ContactManifoldCountReportingEnabled",
                    &stru_2A36C70,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36C84 = FLog::RegisterInt("LDLPGSMaxParallelTasks", &dword_285E580, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36C88 = FLog::RegisterInt("LDLPGSStatsRatePercent", &dword_285E590, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36C8C = FLog::RegisterInt(
                    &stru_41313A.__base_.__value_.value.data[55],
                    &dword_285E5A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A36C90.value = 0;
  stru_2A36C90.name = "ReportPhysicsSolverStatsPlaceSpecific";
  dword_2A36CA0 = FLog::RegisterFlag(
                    "ReportPhysicsSolverStatsPlaceSpecific",
                    &stru_2A36C90,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36CA4 = FLog::RegisterInt(
                    "LDLPGSStatsRatePercentPlaceSpecific",
                    &dword_285E5B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A36CA8.value = 0;
  stru_2A36CA8.name = "LDLPGSCollisionStatsEnabled";
  dword_2A36CB8 = FLog::RegisterFlag("LDLPGSCollisionStatsEnabled", &stru_2A36CA8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A36CC0.value = 0;
  stru_2A36CC0.name = (char *)&stru_43C425.retryQueue.__end_.__prev_ + 2;
  dword_2A36CD0 = FLog::RegisterFlag(
                    (const char *)&stru_43C425.retryQueue.__end_.__prev_ + 2,
                    &stru_2A36CC0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A36CD8.value = 0;
  stru_2A36CD8.name = "LDLPGSReportCachedMemory";
  dword_2A36CE8 = FLog::RegisterFlag("LDLPGSReportCachedMemory", &stru_2A36CD8, FastVarType::FASTVARTYPE_DYNAMIC);
}


