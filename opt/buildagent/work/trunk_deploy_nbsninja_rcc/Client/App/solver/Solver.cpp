// Address: 0x16ccf90 | Name: _ZN3RBX6Solver15ContactManifoldD2Ev
void __fastcall RBX::Solver::ContactManifold::~ContactManifold(RBX::Solver::ContactManifold *this)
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


// Address: 0x16cd080 | Name: _ZN3RBX6Solver15ContactManifold12newCollisionEPNS_4BodyES3_
RBX::Solver::ConstraintCollision *__fastcall RBX::Solver::ContactManifold::newCollision(
        RBX::Solver::ContactManifold *this,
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


// Address: 0x16cd130 | Name: _ZN3RBX6Solver15ContactManifold6resizeEm
void __fastcall RBX::Solver::ContactManifold::resize(RBX::Solver::ContactManifold *this, size_t newSize)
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


// Address: 0x16cd210 | Name: _ZNK3RBX6Solver9PGSSolver19initAnchoredObjectsERNS_12ArrayDynamicINS0_27SolverBodyDynamicPropertiesEEERNS2_INS0_26SolverBodyStaticPropertiesEEERNS2_INS0_24SolverBodyMassAndInertiaEEERNS2_IfEERNS2_INS0_22VirtualDisplacementPODEEESG_iRKNS_9ArrayBaseIPNS0_15SolverRigidBodyEEERKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolver::initAnchoredObjects(
        const RBX::Solver::PGSSolver *this,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *_dynamicProps,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_staticProps,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertia,
        RBX::ArrayDynamic<float> *_effectiveMassMultipliers,
        RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *_velStageVirDisplacements,
        RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *_posStageVirDisplacements,
        int offsetToAnchoredObjects,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodyList,
        const RBX::SolverConfig *_config)
{
  const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v10; // rsi
  const RBX::Solver::PGSSolver *v11; // r12
  __int64 v12; // r15
  RBX::Solver::SolverRigidBody *v13; // rbp
  uint64_t uid; // r14
  unsigned __int64 v15; // rdi
  __int64 **v16; // rax
  __int64 *i; // rsi
  float v18; // r13d
  float v19; // xmm0_4
  float v20; // xmm8_4
  float v21; // xmm3_4
  RBX::Body *body; // rax
  float y; // r8d
  float z; // r9d
  __int128 v25; // xmm4
  __int128 v26; // xmm5
  float v27; // r10d
  float v28; // r11d
  float v29; // xmm6_4
  float v30; // xmm7_4
  float x; // xmm2_4
  size_t mCapacity; // rax
  __int64 v33; // rdx
  size_t v34; // r12
  float v35; // r13d
  RBX::Solver::SolverBodyDynamicProperties *Aligned; // rbp
  RBX::Solver::SolverBodyDynamicProperties *mData; // rax
  size_t mSize; // rcx
  size_t v39; // rax
  __int64 v40; // rdx
  size_t v41; // rbx
  RBX::Solver::SolverBodyStaticProperties *v42; // rax
  RBX::Solver::SolverBodyStaticProperties *v43; // r12
  RBX::Solver::SolverBodyStaticProperties *v44; // rax
  size_t v45; // rcx
  size_t v46; // rax
  __int64 v47; // rdx
  size_t v48; // rbx
  RBX::Solver::SolverBodyMassAndInertia *v49; // rax
  RBX::Solver::SolverBodyMassAndInertia *v50; // r14
  RBX::Solver::SolverBodyMassAndInertia *v51; // rax
  size_t v52; // rcx
  size_t v53; // rax
  size_t v54; // rcx
  bool v55; // zf
  size_t v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  size_t v59; // rsi
  RBX::Solver::VirtualDisplacementPOD *v60; // rcx
  __int64 v61; // rax
  RBX::Solver::VirtualDisplacementPOD *v62; // rcx
  float massRecip; // [rsp+4h] [rbp-174h]
  float v64; // [rsp+8h] [rbp-170h]
  float v65; // [rsp+8h] [rbp-170h]
  float v66; // [rsp+Ch] [rbp-16Ch]
  float v67; // [rsp+Ch] [rbp-16Ch]
  float v68; // [rsp+10h] [rbp-168h]
  uint32_t guidIndex; // [rsp+10h] [rbp-168h]
  float v70; // [rsp+14h] [rbp-164h]
  float v71; // [rsp+18h] [rbp-160h]
  float v72; // [rsp+1Ch] [rbp-15Ch]
  float v73; // [rsp+20h] [rbp-158h]
  float v74; // [rsp+24h] [rbp-154h]
  float v75; // [rsp+28h] [rbp-150h]
  __m128 v76; // [rsp+30h] [rbp-148h]
  __int16 v77; // [rsp+4Dh] [rbp-12Bh]
  bool v78; // [rsp+4Fh] [rbp-129h]
  __m128 v79; // [rsp+50h] [rbp-128h]
  __m128 v80; // [rsp+50h] [rbp-128h]
  __m128 v81; // [rsp+60h] [rbp-118h]
  __m128 v82; // [rsp+60h] [rbp-118h]
  __m128 v83; // [rsp+70h] [rbp-108h]
  __m128 v84; // [rsp+70h] [rbp-108h]
  __m128 v85; // [rsp+80h] [rbp-F8h]
  __m128 v86; // [rsp+80h] [rbp-F8h]
  __m128 v87; // [rsp+90h] [rbp-E8h]
  __m128 v88; // [rsp+A0h] [rbp-D8h]
  __m128 v89; // [rsp+B0h] [rbp-C8h]
  float v90; // [rsp+B0h] [rbp-C8h]
  __int128 v91; // [rsp+C0h] [rbp-B8h]
  __int128 v92; // [rsp+C0h] [rbp-B8h]
  __int128 v93; // [rsp+D0h] [rbp-A8h]
  __int128 v94; // [rsp+D0h] [rbp-A8h]
  __int128 v95; // [rsp+E0h] [rbp-98h]
  __int128 v96; // [rsp+F0h] [rbp-88h]
  int v97; // [rsp+100h] [rbp-78h]

  v10 = _anchoredBodyList;
  if ( SLODWORD(_anchoredBodyList->mSize) > 0 )
  {
    v11 = this;
    v12 = 0;
    do
    {
      v13 = v10->mData[v12];
      if ( v13 )
      {
        if ( v13->dirty )
          RBX::Solver::SolverRigidBody::update(v10->mData[v12]);
        uid = v13->uid;
      }
      else
      {
        uid = 0;
      }
      v15 = *((_QWORD *)v11 + 16);
      if ( *((_QWORD *)v11 + 17) )
      {
        v16 = *(__int64 ***)(*((_QWORD *)v11 + 20) + 8 * (uid % v15));
        if ( v16 )
        {
          for ( i = *v16; i; i = (__int64 *)*i )
          {
            if ( i[1] == uid )
            {
              if ( uid == i[2] )
                goto LABEL_18;
            }
            else if ( i[1] % v15 != uid % v15 )
            {
              break;
            }
          }
        }
      }
      i = 0;
LABEL_18:
      if ( v13 )
      {
        if ( i && _config->virtualMassesEnabled )
        {
          v91 = *(_OWORD *)(i + 9);
          v68 = *((float *)i + 22);
          v66 = *((float *)i + 23);
          v93 = *((_OWORD *)i + 6);
          v64 = *((float *)i + 28);
          v18 = *((float *)i + 29);
          v76 = (__m128)*((unsigned int *)i + 13);
          v83 = _mm_unpacklo_ps((__m128)*((unsigned int *)i + 12), (__m128)*((unsigned int *)i + 14));
          v89 = (__m128)*((unsigned int *)i + 16);
          v81 = _mm_unpacklo_ps((__m128)*((unsigned int *)i + 15), (__m128)*((unsigned int *)i + 17));
          v88 = (__m128)*((unsigned int *)i + 7);
          v85 = _mm_unpacklo_ps((__m128)*((unsigned int *)i + 6), (__m128)*((unsigned int *)i + 8));
          v87 = (__m128)*((unsigned int *)i + 10);
          v79 = _mm_unpacklo_ps((__m128)*((unsigned int *)i + 9), (__m128)*((unsigned int *)i + 11));
          v75 = v13->momentRecipWorld.elt[0][0];
          v73 = v13->momentRecipWorld.elt[0][1];
          v71 = v13->momentRecipWorld.elt[0][2];
          v74 = v13->momentRecipWorld.elt[1][1];
          v70 = v13->momentRecipWorld.elt[1][2];
          v72 = v13->momentRecipWorld.elt[2][2];
          massRecip = v13->massRecip;
          v19 = powf(massRecip, _config->stabilizationMassReductionPower);
          v20 = massRecip;
          v21 = 0.0;
          if ( massRecip > 0.0 )
            v21 = v19 / massRecip;
          v84 = _mm_unpacklo_ps(v83, v76);
          v82 = _mm_unpacklo_ps(v81, v89);
          v86 = _mm_unpacklo_ps(v85, v88);
          v80 = _mm_unpacklo_ps(v79, v87);
          body = v13->body;
          y = v68;
          z = v66;
          v25 = v93;
          v26 = v91;
          v27 = v64;
          v28 = v18;
        }
        else
        {
          body = v13->body;
          v25 = *(_OWORD *)&body->pv.velocity.linear.x;
          y = body->pv.velocity.rotational.y;
          z = body->pv.velocity.rotational.z;
          v20 = 0.0;
          v75 = 0.0;
          v86 = 0;
          v80 = 0;
          v84 = 0;
          v82 = 0;
          v74 = 0.0;
          v72 = 0.0;
          v73 = 0.0;
          v71 = 0.0;
          v70 = 0.0;
          v21 = 0.0;
          v27 = y;
          v28 = z;
          v26 = v25;
        }
        v97 = LODWORD(v13->pv.position.rotation.elt[2][2]);
        v96 = *(_OWORD *)&v13->pv.position.rotation.elt[1][1];
        v95 = *(_OWORD *)&v13->pv.position.rotation.elt[0][0];
        x = v13->pv.position.translation.x;
        v30 = v13->pv.position.translation.y;
        v29 = v13->pv.position.translation.z;
        guidIndex = body->guidIndex;
      }
      else
      {
        v97 = 1065353216;
        v96 = xmmword_58DFA0;
        v95 = xmmword_58DF90;
        v86 = 0;
        v75 = 0.0;
        v29 = 0.0;
        v30 = 0.0;
        x = 0.0;
        v80 = 0;
        v84 = 0;
        v82 = 0;
        v74 = 0.0;
        v72 = 0.0;
        v20 = 0.0;
        v73 = 0.0;
        v71 = 0.0;
        v70 = 0.0;
        v21 = 0.0;
        y = 0.0;
        z = 0.0;
        v27 = 0.0;
        v28 = 0.0;
        guidIndex = 0;
        v25 = 0;
        v26 = 0;
      }
      mCapacity = _dynamicProps->mCapacity;
      if ( mCapacity == _dynamicProps->mSize )
      {
        v33 = 2 * mCapacity;
        if ( !mCapacity )
          v33 = 2;
        do
        {
          v34 = v33;
          v33 *= 2;
        }
        while ( v34 < mCapacity + 1 );
        if ( mCapacity < v34 )
        {
          if ( 96 * v34 )
          {
            v90 = v28;
            v65 = v27;
            v92 = v26;
            v94 = v25;
            v67 = z;
            v35 = y;
            Aligned = (RBX::Solver::SolverBodyDynamicProperties *)RBX::Memory::allocateAligned(
                                                                    96 * v34,
                                                                    _dynamicProps->mAlignment);
            y = v35;
            z = v67;
            v25 = v94;
            v26 = v92;
            v27 = v65;
            v28 = v90;
            if ( Aligned )
            {
              memcpy(Aligned, _dynamicProps->mData, 96 * _dynamicProps->mSize);
              if ( _dynamicProps->mCapacity )
                RBX::Memory::deallocateAligned(_dynamicProps->mData);
              _dynamicProps->mData = Aligned;
              _dynamicProps->mCapacity = v34;
              y = v35;
              z = v67;
              v25 = v94;
              v26 = v92;
              v27 = v65;
              v28 = v90;
            }
          }
        }
      }
      mData = _dynamicProps->mData;
      mSize = _dynamicProps->mSize;
      *(_OWORD *)&mData[mSize].integratedLinearVelocity.x = v25;
      mData[mSize].integratedAngularVelocity.y = v27;
      mData[mSize].integratedAngularVelocity.z = v28;
      LODWORD(mData[mSize].orientation.elt[2][2]) = v97;
      *(_OWORD *)&mData[mSize].orientation.elt[1][1] = v96;
      *(_OWORD *)&mData[mSize].orientation.elt[0][0] = v95;
      mData[mSize].position.x = x;
      mData[mSize].position.y = v30;
      mData[mSize].position.z = v29;
      *(_OWORD *)&mData[mSize].linearVelocity.x = v26;
      mData[mSize].angularVelocity.y = y;
      mData[mSize].angularVelocity.z = z;
      ++_dynamicProps->mSize;
      v39 = _staticProps->mCapacity;
      if ( v39 == _staticProps->mSize )
      {
        v40 = 2;
        if ( v39 )
          v40 = 2 * v39;
        do
        {
          v41 = v40;
          v40 *= 2;
        }
        while ( v41 < v39 + 1 );
        if ( v39 < v41 )
        {
          if ( 16 * v41 )
          {
            v42 = (RBX::Solver::SolverBodyStaticProperties *)RBX::Memory::allocateAligned(
                                                               16 * v41,
                                                               _staticProps->mAlignment);
            v43 = v42;
            if ( v42 )
            {
              memcpy(v42, _staticProps->mData, 16 * _staticProps->mSize);
              if ( _staticProps->mCapacity )
                RBX::Memory::deallocateAligned(_staticProps->mData);
              _staticProps->mData = v43;
              _staticProps->mCapacity = v41;
            }
          }
        }
      }
      v44 = _staticProps->mData;
      v45 = _staticProps->mSize;
      v44[v45].bodyUID = uid;
      v44[v45].guid = guidIndex;
      v44[v45].isStatic = 1;
      *(&v44[v45].isStatic + 3) = v78;
      *(_WORD *)(&v44[v45].isStatic + 1) = v77;
      ++_staticProps->mSize;
      v46 = _massAndInertia->mCapacity;
      v11 = this;
      if ( v46 == _massAndInertia->mSize )
      {
        v47 = 2;
        if ( v46 )
          v47 = 2 * v46;
        do
        {
          v48 = v47;
          v47 *= 2;
        }
        while ( v48 < v46 + 1 );
        if ( v46 < v48 )
        {
          if ( 32 * v48 )
          {
            v49 = (RBX::Solver::SolverBodyMassAndInertia *)RBX::Memory::allocateAligned(
                                                             32 * v48,
                                                             _massAndInertia->mAlignment);
            v50 = v49;
            if ( v49 )
            {
              memcpy(v49, _massAndInertia->mData, 32 * _massAndInertia->mSize);
              if ( _massAndInertia->mCapacity )
                RBX::Memory::deallocateAligned(_massAndInertia->mData);
              _massAndInertia->mData = v50;
              _massAndInertia->mCapacity = v48;
            }
          }
        }
      }
      v51 = _massAndInertia->mData;
      v52 = _massAndInertia->mSize;
      v51[v52].inertiaDiagonal.x = v75;
      v51[v52].inertiaDiagonal.y = v74;
      v51[v52].inertiaDiagonal.z = v72;
      v51[v52].massInvVelStage = v20;
      v51[v52].inertiaOffDiagonal.x = v73;
      v51[v52].inertiaOffDiagonal.y = v71;
      v51[v52].inertiaOffDiagonal.z = v70;
      v51[v52].posToVelMassRatio = v21;
      ++_massAndInertia->mSize;
      v53 = _effectiveMassMultipliers->mSize;
      v54 = _effectiveMassMultipliers->mCapacity;
      if ( v54 == v53 )
      {
        v55 = v54 == 0;
        v56 = v54 + 1;
        v57 = 2 * v54;
        v58 = 2;
        if ( !v55 )
          v58 = v57;
        do
        {
          v59 = v58;
          v58 *= 2;
        }
        while ( v59 < v56 );
        RBX::ArrayDynamic<float>::reserve(_effectiveMassMultipliers, v59);
        v53 = _effectiveMassMultipliers->mSize;
      }
      _effectiveMassMultipliers->mData[v53] = 0.0;
      _effectiveMassMultipliers->mSize = v53 + 1;
      v60 = _velStageVirDisplacements->mData;
      v61 = v12 + offsetToAnchoredObjects;
      v60[v61].linV4 = v84;
      v60[v61].angV4 = v82;
      v62 = _posStageVirDisplacements->mData;
      v62[v61].linV4 = v86;
      v62[v61].angV4 = v80;
      ++v12;
      v10 = _anchoredBodyList;
    }
    while ( v12 < SLODWORD(_anchoredBodyList->mSize) );
  }
}


// Address: 0x16cdb40 | Name: _ZN3RBX6Solver9PGSSolver36integratePositionsAndUpdateSimBodiesEPKPNS0_15SolverRigidBodyEPNS0_27SolverBodyDynamicPropertiesEPKNS0_26SolverBodyStaticPropertiesEmPKNS0_22VirtualDisplacementPODESD_fRKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolver::integratePositionsAndUpdateSimBodies(
        RBX::Solver::PGSSolver *this,
        RBX::Solver::SolverRigidBody *const *_simBodies,
        RBX::Solver::SolverBodyDynamicProperties *const _bodyVariableData,
        RBX::Solver::SolverBodyStaticProperties *_bodyStaticData,
        size_t _simBodyCount,
        const RBX::Solver::VirtualDisplacementPOD_0 *_velocityDeltas,
        float _dt,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        __m128d a14,
        const RBX::Solver::VirtualDisplacementPOD_0 *_positionDeltas,
        const RBX::SolverConfig *_configs)
{
  __int64 v19; // r13
  double v20; // xmm4_8
  double v21; // xmm5_8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Solver::PGSSolver::SolverBodyCache> >,unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::value_type *v22; // rax
  __int32 v23; // edx
  __int32 v24; // edx
  __int32 v25; // edx
  __int32 v26; // edx
  RBX::Solver::SolverBodyStaticProperties *_staticProps; // [rsp+10h] [rbp-68h]
  __int64 v28; // [rsp+18h] [rbp-60h]
  RBX::Matrix3 inertiaInBody; // [rsp+20h] [rbp-58h] BYREF

  if ( (int)_simBodyCount > 0 )
  {
    v28 = (unsigned int)_simBodyCount;
    v19 = 0;
    do
    {
      _staticProps = _bodyStaticData;
      RBX::Solver::SolverRigidBody::getInertiaInBody(&inertiaInBody, _simBodies[v19]);
      RBX::Solver::integratePositions(
        _bodyVariableData,
        _staticProps,
        _velocityDeltas,
        _positionDeltas,
        &inertiaInBody,
        _dt,
        _configs,
        a8,
        a9,
        a10,
        v20,
        v21,
        a13,
        a14);
      *(_QWORD *)&inertiaInBody.elt[0][0] = _simBodies[v19]->uid;
      v22 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Solver::PGSSolver::SolverBodyCache>>,unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Solver::PGSSolver::SolverBodyCache> >,unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 120),
              (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Solver::PGSSolver::SolverBodyCache> >,unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type *)&inertiaInBody);
      v23 = _positionDeltas->linV4.m128_i32[2];
      *(_QWORD *)&v22->second.virDPosStageLin.x = _positionDeltas->linV4.m128_u64[0];
      LODWORD(v22->second.virDPosStageLin.z) = v23;
      v24 = _positionDeltas->angV4.m128_i32[2];
      *(_QWORD *)&v22->second.virDPosStageAng.x = _positionDeltas->angV4.m128_u64[0];
      LODWORD(v22->second.virDPosStageAng.z) = v24;
      v25 = _velocityDeltas->linV4.m128_i32[2];
      *(_QWORD *)&v22->second.virDVelStageLin.x = _velocityDeltas->linV4.m128_u64[0];
      LODWORD(v22->second.virDVelStageLin.z) = v25;
      v26 = _velocityDeltas->angV4.m128_i32[2];
      *(_QWORD *)&v22->second.virDVelStageAng.x = _velocityDeltas->angV4.m128_u64[0];
      LODWORD(v22->second.virDVelStageAng.z) = v26;
      v22->second.linearVelocity = _simBodies[v19]->pv.velocity.linear;
      v22->second.angularVelocity = _simBodies[v19]->pv.velocity.rotational;
      v22->second.integratedLinearVelocity = _bodyVariableData->integratedLinearVelocity;
      v22->second.integratedAngularVelocity = _bodyVariableData->integratedAngularVelocity;
      v22->second.simBodyDebug = _simBodies[v19];
      RBX::Solver::SolverRigidBody::updateFromSolver(
        _simBodies[v19++],
        &_bodyVariableData->position,
        &_bodyVariableData->orientation,
        &_bodyVariableData->linearVelocity,
        &_bodyVariableData->angularVelocity);
      ++_positionDeltas;
      ++_velocityDeltas;
      _bodyStaticData = _staticProps + 1;
      ++_bodyVariableData;
    }
    while ( v28 != v19 );
  }
}


// Address: 0x16cdcb0 | Name: _ZN3RBX6Solver9PGSSolver52integratePositionsIgnoreVelocitiesAndUpdateSimBodiesEPKPNS0_15SolverRigidBodyEPNS0_27SolverBodyDynamicPropertiesEPKNS0_26SolverBodyStaticPropertiesEmPKNS0_22VirtualDisplacementPODEf
void __fastcall RBX::Solver::PGSSolver::integratePositionsIgnoreVelocitiesAndUpdateSimBodies(
        RBX::Solver::PGSSolver *this,
        RBX::Solver::SolverRigidBody *const *_simBodies,
        RBX::Solver::SolverBodyDynamicProperties *const _bodyVariableData,
        const RBX::Solver::SolverBodyStaticProperties *const _bodyStaticData,
        size_t _simBodyCount,
        const RBX::Solver::VirtualDisplacementPOD_0 *_positionDeltas,
        float _dt)
{
  RBX::Vector3 *p_position; // rbx
  __int64 i; // r15
  float v10; // xmm1_4
  float v11; // xmm2_4
  __m128 v12; // xmm2
  float v13; // xmm1_4
  __m128 v14; // xmm0
  float v15; // xmm0_4
  __m128 v16; // xmm3
  float v17; // xmm1_4
  __m128 v18; // xmm2
  float v19; // xmm4_4
  __m128 v20; // xmm4
  __int128 v21; // xmm0
  RBX::Solver::SolverRigidBody *v22; // rdi
  __int64 v23; // [rsp+8h] [rbp-90h]
  G3D::Matrix3 v24; // [rsp+18h] [rbp-80h] BYREF
  G3D::Matrix3 v25; // [rsp+40h] [rbp-58h] BYREF

  if ( (int)_simBodyCount > 0 )
  {
    v23 = (unsigned int)_simBodyCount;
    p_position = &_bodyVariableData->position;
    for ( i = 0; i != v23; ++i )
    {
      v10 = _positionDeltas->linV4.m128_f32[1];
      v11 = _positionDeltas->linV4.m128_f32[2];
      p_position->x = _positionDeltas->linV4.m128_f32[0] + p_position->x;
      p_position->y = v10 + p_position->y;
      p_position->z = v11 + p_position->z;
      v12 = (__m128)_positionDeltas->angV4.m128_u64[0];
      v13 = _positionDeltas->angV4.m128_f32[2];
      v14 = _mm_mul_ps(v12, v12);
      v15 = fsqrt((float)(v13 * v13) + (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + v14.m128_f32[0]));
      if ( v15 <= 0.0 )
      {
        v25.elt[2][2] = 1.0;
        *(_OWORD *)&v25.elt[1][1] = xmmword_58DFA0;
        *(_OWORD *)&v25.elt[0][0] = xmmword_58DF90;
      }
      else
      {
        v16 = (__m128)0x3F800000u;
        v16.m128_f32[0] = 1.0 / v15;
        v17 = v13 * (float)(1.0 / v15);
        v18 = _mm_mul_ps(v12, _mm_shuffle_ps(v16, v16, 224));
        v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
        v16.m128_f32[0] = fsqrt(
                            (float)(v17 * v17)
                          + (float)((float)(v19 * v19) + (float)(v18.m128_f32[0] * v18.m128_f32[0])));
        v20 = (__m128)0x3F800000u;
        v20.m128_f32[0] = 1.0 / v16.m128_f32[0];
        _mm_storel_ps((double *)&v24, _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v18));
        v24.elt[0][2] = v17 * (float)(1.0 / v16.m128_f32[0]);
        G3D::Matrix3::fromAxisAngleFast(&v25, (const G3D::Vector3 *)&v24, v15);
      }
      G3D::Matrix3::operator*(&v24, &v25, (const G3D::Matrix3 *)&p_position[-3]);
      p_position[-1].z = v24.elt[2][2];
      v21 = *(_OWORD *)&v24.elt[0][0];
      *(_OWORD *)&p_position[-2].y = *(_OWORD *)&v24.elt[1][1];
      *(_OWORD *)&p_position[-3].x = v21;
      G3D::Matrix3::orthonormalize((G3D::Matrix3 *)&p_position[-3]);
      v22 = _simBodies[i];
      *(_QWORD *)&v25.elt[0][0] = 0;
      v25.elt[0][2] = 0.0;
      *(_QWORD *)&v24.elt[0][0] = 0;
      v24.elt[0][2] = 0.0;
      RBX::Solver::SolverRigidBody::updateFromSolver(
        v22,
        p_position,
        (const RBX::Matrix3 *)&p_position[-3],
        (const RBX::Vector3 *)&v25,
        (const RBX::Vector3 *)&v24);
      ++_positionDeltas;
      p_position += 8;
    }
  }
}


// Address: 0x16cde80 | Name: _ZN3RBX6Solver9PGSSolverC2Ei
void __fastcall RBX::Solver::PGSSolver::PGSSolver(RBX::Solver::PGSSolver *this, int collisionPoolBucketSize)
{
  const boost::unordered::detail::false_type *v3; // rax
  __int64 v4; // rcx
  const boost::unordered::detail::false_type *v5; // rdx
  __int64 v6; // rdi
  const boost::unordered::detail::false_type *v7; // rdx

  *(_QWORD *)this = off_28D3450;
  *((_OWORD *)this + 2) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = (char *)this + 32;
  *((_BYTE *)this + 48) = 0;
  *(_OWORD *)((char *)this + 56) = 0x10u;
  *((_DWORD *)this + 18) = 1065353216;
  *((_OWORD *)this + 5) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 12) = (char *)this + 104;
  *((_BYTE *)this + 120) = 0;
  v3 = &stru_495510;
  v4 = 38;
  do
  {
    v5 = v3;
    v6 = v4 + ~(v4 / 2);
    if ( *(_QWORD *)&v3[8 * (v4 / 2)].gap0 >= 0xBu )
      v6 = v4 / 2;
    v3 += 8 * (v4 / 2) + 8;
    if ( *(_QWORD *)&v5[8 * (v4 / 2)].gap0 >= 0xBu )
      v3 = v5;
    v4 = v6;
  }
  while ( v6 );
  v7 = v3 - 8;
  if ( v3 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v7 = v3;
  *((_QWORD *)this + 16) = *(_QWORD *)&v7->gap0;
  *((_QWORD *)this + 17) = 0;
  *((_DWORD *)this + 36) = 1065353216;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0x10u;
  *((_DWORD *)this + 48) = 1065353216;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_OWORD *)this + 14) = 0x10u;
  *((_DWORD *)this + 60) = 1065353216;
  *(_OWORD *)((char *)this + 248) = 0;
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::DenseObjectPool(
    (RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *)((char *)this + 264),
    collisionPoolBucketSize);
  *((_OWORD *)this + 21) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_BYTE *)this + 360) = 1;
  *((_DWORD *)this + 91) = 16;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_BYTE *)this + 392) = 1;
  *((_DWORD *)this + 99) = 16;
  *((_QWORD *)this + 47) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_BYTE *)this + 424) = 1;
  *((_DWORD *)this + 107) = 16;
  *((_QWORD *)this + 51) = 0;
  *((_OWORD *)this + 27) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_BYTE *)this + 456) = 1;
  *((_DWORD *)this + 115) = 16;
  *((_QWORD *)this + 55) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_QWORD *)this + 60) = 0;
  *((_BYTE *)this + 488) = 1;
  *((_DWORD *)this + 123) = 16;
  *((_QWORD *)this + 59) = 0;
  *((_OWORD *)this + 31) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_BYTE *)this + 520) = 1;
  *((_DWORD *)this + 131) = 16;
  *((_QWORD *)this + 63) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_QWORD *)this + 68) = 0;
  *((_BYTE *)this + 552) = 1;
  *((_DWORD *)this + 139) = 16;
  *((_QWORD *)this + 67) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_BYTE *)this + 584) = 1;
  *((_DWORD *)this + 147) = 16;
  *((_QWORD *)this + 71) = 0;
  *((_OWORD *)this + 37) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_BYTE *)this + 616) = 1;
  *((_DWORD *)this + 155) = 16;
  *((_QWORD *)this + 75) = 0;
  *((_OWORD *)this + 39) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_BYTE *)this + 648) = 1;
  *((_DWORD *)this + 163) = 16;
  *((_QWORD *)this + 79) = 0;
  *((_OWORD *)this + 41) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_BYTE *)this + 680) = 1;
  *((_DWORD *)this + 171) = 16;
  *((_QWORD *)this + 83) = 0;
  *((_OWORD *)this + 43) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_BYTE *)this + 712) = 1;
  *((_DWORD *)this + 179) = 16;
  *((_QWORD *)this + 87) = 0;
  *((_OWORD *)this + 45) = 0;
  *((_QWORD *)this + 92) = 0;
  *((_BYTE *)this + 744) = 1;
  *((_DWORD *)this + 187) = 16;
  *((_QWORD *)this + 91) = 0;
  *((_OWORD *)this + 47) = 0;
  *((_QWORD *)this + 96) = 0;
  *((_BYTE *)this + 776) = 1;
  *((_DWORD *)this + 195) = 16;
  *((_QWORD *)this + 95) = 0;
  *((_OWORD *)this + 49) = 0;
  *((_QWORD *)this + 100) = 0;
  *((_BYTE *)this + 808) = 1;
  *((_DWORD *)this + 203) = 64;
  *((_QWORD *)this + 99) = 0;
  *((_OWORD *)this + 51) = 0;
  *((_QWORD *)this + 104) = 0;
  *((_BYTE *)this + 840) = 1;
  *((_DWORD *)this + 211) = 64;
  *((_QWORD *)this + 103) = 0;
  *((_OWORD *)this + 53) = 0;
  *((_QWORD *)this + 108) = 0;
  *((_BYTE *)this + 872) = 1;
  *((_DWORD *)this + 219) = 64;
  *((_QWORD *)this + 107) = 0;
  *((_OWORD *)this + 55) = 0;
  *((_QWORD *)this + 112) = 0;
  *((_BYTE *)this + 904) = 1;
  *((_DWORD *)this + 227) = 64;
  *((_QWORD *)this + 111) = 0;
  *((_OWORD *)this + 57) = 0;
  *((_QWORD *)this + 116) = 0;
  *((_BYTE *)this + 936) = 1;
  *((_DWORD *)this + 235) = 64;
  *((_QWORD *)this + 115) = 0;
  *((_OWORD *)this + 59) = 0;
  *((_QWORD *)this + 120) = 0;
  *((_BYTE *)this + 968) = 1;
  *((_DWORD *)this + 243) = 64;
  *((_QWORD *)this + 119) = 0;
  *((_OWORD *)this + 61) = 0;
  *((_QWORD *)this + 124) = 0;
  *((_BYTE *)this + 1000) = 1;
  *((_DWORD *)this + 251) = 64;
  *((_QWORD *)this + 123) = 0;
  *((_OWORD *)this + 63) = 0;
  *((_QWORD *)this + 128) = 0;
  *((_BYTE *)this + 1032) = 1;
  *((_DWORD *)this + 259) = 64;
  *((_QWORD *)this + 127) = 0;
  *((_OWORD *)this + 65) = 0;
  *((_QWORD *)this + 132) = 0;
  *((_BYTE *)this + 1064) = 1;
  *((_DWORD *)this + 267) = 64;
  *((_QWORD *)this + 131) = 0;
  *((_OWORD *)this + 67) = 0;
  *((_QWORD *)this + 136) = 0;
  *((_BYTE *)this + 1096) = 1;
  *((_DWORD *)this + 275) = 64;
  *((_QWORD *)this + 135) = 0;
  *((_OWORD *)this + 69) = 0;
  *((_QWORD *)this + 140) = 0;
  *((_BYTE *)this + 1128) = 1;
  *((_DWORD *)this + 283) = 64;
  *((_QWORD *)this + 139) = 0;
  *((_OWORD *)this + 71) = 0;
  *((_QWORD *)this + 144) = 0;
  *((_BYTE *)this + 1160) = 1;
  *((_DWORD *)this + 291) = 64;
  *((_QWORD *)this + 143) = 0;
  *((_OWORD *)this + 73) = 0;
  *((_QWORD *)this + 148) = 0;
  *((_BYTE *)this + 1192) = 1;
  *((_DWORD *)this + 299) = 64;
  *((_QWORD *)this + 147) = 0;
  *((_OWORD *)this + 75) = 0;
  *((_QWORD *)this + 152) = 0;
  *((_BYTE *)this + 1224) = 1;
  *((_DWORD *)this + 307) = 64;
  *((_QWORD *)this + 151) = 0;
  RBX::Solver::Islandizer::Islandizer((RBX::Solver::Islandizer *)((char *)this + 1232));
  *((_OWORD *)this + 91) = 0;
  *((_QWORD *)this + 184) = 0;
  *((_BYTE *)this + 1480) = 1;
  *((_DWORD *)this + 371) = 16;
  *((_QWORD *)this + 183) = 0;
  *((_OWORD *)this + 93) = 0;
  *((_QWORD *)this + 188) = 0;
  *((_BYTE *)this + 1512) = 1;
  *((_DWORD *)this + 379) = 16;
  *((_QWORD *)this + 187) = 0;
  *((_OWORD *)this + 95) = 0;
  *((_QWORD *)this + 192) = 0;
  *((_BYTE *)this + 1544) = 1;
  *((_DWORD *)this + 387) = 16;
  *((_QWORD *)this + 191) = 0;
  *((_OWORD *)this + 97) = 0;
  *((_QWORD *)this + 196) = 0;
  *((_BYTE *)this + 1576) = 1;
  *((_DWORD *)this + 395) = 16;
  *((_QWORD *)this + 195) = 0;
  *((_OWORD *)this + 99) = 0;
  *((_QWORD *)this + 200) = 0;
  *((_BYTE *)this + 1608) = 1;
  *((_DWORD *)this + 403) = 16;
  *((_QWORD *)this + 199) = 0;
  *((_OWORD *)this + 101) = 0;
  *((_QWORD *)this + 204) = 0;
  *((_BYTE *)this + 1640) = 1;
  *((_DWORD *)this + 411) = 16;
  *((_QWORD *)this + 203) = 0;
  *((_OWORD *)this + 103) = 0;
  *((_QWORD *)this + 208) = 0;
  *((_BYTE *)this + 1672) = 1;
  *((_DWORD *)this + 419) = 16;
  *((_QWORD *)this + 207) = 0;
  *((_OWORD *)this + 105) = 0;
  *((_QWORD *)this + 212) = 0;
  *((_BYTE *)this + 1704) = 1;
  *((_DWORD *)this + 427) = 16;
  *((_QWORD *)this + 211) = 0;
  *((_OWORD *)this + 107) = 0;
  *((_QWORD *)this + 216) = 0;
  *((_BYTE *)this + 1736) = 1;
  *((_DWORD *)this + 435) = 16;
  *((_QWORD *)this + 215) = 0;
  *((_QWORD *)this + 218) = &off_2879458;
  *((_QWORD *)this + 240) = &off_2879480;
  std::ios_base::init((RBX::Solver::PGSSolver *)((char *)this + 1920), (char *)this + 1752);
  *((_QWORD *)this + 257) = 0;
  *((_DWORD *)this + 516) = -1;
  *((_QWORD *)this + 218) = &off_28793E0;
  *((_QWORD *)this + 240) = off_2879408;
  std::filebuf::basic_filebuf((RBX::Solver::PGSSolver *)((char *)this + 1752));
  *((_WORD *)this + 1036) = 0;
  *((_QWORD *)this + 264) = 0;
  *(_OWORD *)((char *)this + 2089) = 0;
  *((_OWORD *)this + 130) = 0;
}


// Address: 0x16cf510 | Name: _ZN3RBX6Solver9PGSSolverD2Ev
void __fastcall RBX::Solver::PGSSolver::~PGSSolver(RBX::Solver::PGSSolver *this)
{
  char *v2; // r15
  void *v3; // rdi
  _QWORD *v4; // r15
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // r15
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  _QWORD *v13; // r15
  __int64 v14; // rbx
  _QWORD *v15; // rdi

  *(_QWORD *)this = off_28D3450;
  v2 = (char *)this + 1744;
  v3 = (void *)*((_QWORD *)this + 260);
  if ( v3 )
  {
    *((_QWORD *)this + 261) = v3;
    operator delete(v3);
  }
  *((_QWORD *)this + 218) = &off_28793E0;
  *((_QWORD *)this + 240) = off_2879408;
  std::filebuf::~filebuf((RBX::Solver::PGSSolver *)((char *)this + 1752));
  std::ostream::~ostream(v2, off_2879428);
  std::ios::~ios();
  *((_QWORD *)this + 215) = 0;
  if ( *((_QWORD *)this + 216) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 214));
    *((_QWORD *)this + 216) = 0;
    *((_QWORD *)this + 214) = 0;
  }
  *((_QWORD *)this + 211) = 0;
  if ( *((_QWORD *)this + 212) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 210));
    *((_QWORD *)this + 212) = 0;
    *((_QWORD *)this + 210) = 0;
  }
  *((_QWORD *)this + 207) = 0;
  if ( *((_QWORD *)this + 208) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 206));
    *((_QWORD *)this + 208) = 0;
    *((_QWORD *)this + 206) = 0;
  }
  *((_QWORD *)this + 203) = 0;
  if ( *((_QWORD *)this + 204) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 202));
    *((_QWORD *)this + 204) = 0;
    *((_QWORD *)this + 202) = 0;
  }
  *((_QWORD *)this + 199) = 0;
  if ( *((_QWORD *)this + 200) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 198));
    *((_QWORD *)this + 200) = 0;
    *((_QWORD *)this + 198) = 0;
  }
  *((_QWORD *)this + 195) = 0;
  if ( *((_QWORD *)this + 196) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 194));
    *((_QWORD *)this + 196) = 0;
    *((_QWORD *)this + 194) = 0;
  }
  *((_QWORD *)this + 191) = 0;
  if ( *((_QWORD *)this + 192) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 190));
    *((_QWORD *)this + 192) = 0;
    *((_QWORD *)this + 190) = 0;
  }
  *((_QWORD *)this + 187) = 0;
  if ( *((_QWORD *)this + 188) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 186));
    *((_QWORD *)this + 188) = 0;
    *((_QWORD *)this + 186) = 0;
  }
  *((_QWORD *)this + 183) = 0;
  if ( *((_QWORD *)this + 184) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 182));
    *((_QWORD *)this + 184) = 0;
    *((_QWORD *)this + 182) = 0;
  }
  RBX::Solver::Islandizer::~Islandizer((RBX::Solver::Islandizer *)((char *)this + 1232));
  *((_QWORD *)this + 151) = 0;
  if ( *((_QWORD *)this + 152) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 150));
    *((_QWORD *)this + 152) = 0;
    *((_QWORD *)this + 150) = 0;
  }
  *((_QWORD *)this + 147) = 0;
  if ( *((_QWORD *)this + 148) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 146));
    *((_QWORD *)this + 148) = 0;
    *((_QWORD *)this + 146) = 0;
  }
  *((_QWORD *)this + 143) = 0;
  if ( *((_QWORD *)this + 144) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 142));
    *((_QWORD *)this + 144) = 0;
    *((_QWORD *)this + 142) = 0;
  }
  *((_QWORD *)this + 139) = 0;
  if ( *((_QWORD *)this + 140) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 138));
    *((_QWORD *)this + 140) = 0;
    *((_QWORD *)this + 138) = 0;
  }
  *((_QWORD *)this + 135) = 0;
  if ( *((_QWORD *)this + 136) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 134));
    *((_QWORD *)this + 136) = 0;
    *((_QWORD *)this + 134) = 0;
  }
  *((_QWORD *)this + 131) = 0;
  if ( *((_QWORD *)this + 132) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 130));
    *((_QWORD *)this + 132) = 0;
    *((_QWORD *)this + 130) = 0;
  }
  *((_QWORD *)this + 127) = 0;
  if ( *((_QWORD *)this + 128) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 126));
    *((_QWORD *)this + 128) = 0;
    *((_QWORD *)this + 126) = 0;
  }
  *((_QWORD *)this + 123) = 0;
  if ( *((_QWORD *)this + 124) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 122));
    *((_QWORD *)this + 124) = 0;
    *((_QWORD *)this + 122) = 0;
  }
  *((_QWORD *)this + 119) = 0;
  if ( *((_QWORD *)this + 120) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 118));
    *((_QWORD *)this + 120) = 0;
    *((_QWORD *)this + 118) = 0;
  }
  *((_QWORD *)this + 115) = 0;
  if ( *((_QWORD *)this + 116) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 114));
    *((_QWORD *)this + 116) = 0;
    *((_QWORD *)this + 114) = 0;
  }
  *((_QWORD *)this + 111) = 0;
  if ( *((_QWORD *)this + 112) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 110));
    *((_QWORD *)this + 112) = 0;
    *((_QWORD *)this + 110) = 0;
  }
  *((_QWORD *)this + 107) = 0;
  if ( *((_QWORD *)this + 108) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 106));
    *((_QWORD *)this + 108) = 0;
    *((_QWORD *)this + 106) = 0;
  }
  *((_QWORD *)this + 103) = 0;
  if ( *((_QWORD *)this + 104) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 102));
    *((_QWORD *)this + 104) = 0;
    *((_QWORD *)this + 102) = 0;
  }
  *((_QWORD *)this + 99) = 0;
  if ( *((_QWORD *)this + 100) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 98));
    *((_QWORD *)this + 100) = 0;
    *((_QWORD *)this + 98) = 0;
  }
  *((_QWORD *)this + 95) = 0;
  if ( *((_QWORD *)this + 96) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 94));
    *((_QWORD *)this + 96) = 0;
    *((_QWORD *)this + 94) = 0;
  }
  *((_QWORD *)this + 91) = 0;
  if ( *((_QWORD *)this + 92) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 90));
    *((_QWORD *)this + 92) = 0;
    *((_QWORD *)this + 90) = 0;
  }
  *((_QWORD *)this + 87) = 0;
  if ( *((_QWORD *)this + 88) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 86));
    *((_QWORD *)this + 88) = 0;
    *((_QWORD *)this + 86) = 0;
  }
  *((_QWORD *)this + 83) = 0;
  if ( *((_QWORD *)this + 84) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 82));
    *((_QWORD *)this + 84) = 0;
    *((_QWORD *)this + 82) = 0;
  }
  *((_QWORD *)this + 79) = 0;
  if ( *((_QWORD *)this + 80) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 78));
    *((_QWORD *)this + 80) = 0;
    *((_QWORD *)this + 78) = 0;
  }
  *((_QWORD *)this + 75) = 0;
  if ( *((_QWORD *)this + 76) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 74));
    *((_QWORD *)this + 76) = 0;
    *((_QWORD *)this + 74) = 0;
  }
  *((_QWORD *)this + 71) = 0;
  if ( *((_QWORD *)this + 72) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 70));
    *((_QWORD *)this + 72) = 0;
    *((_QWORD *)this + 70) = 0;
  }
  *((_QWORD *)this + 67) = 0;
  if ( *((_QWORD *)this + 68) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 66));
    *((_QWORD *)this + 68) = 0;
    *((_QWORD *)this + 66) = 0;
  }
  *((_QWORD *)this + 63) = 0;
  if ( *((_QWORD *)this + 64) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 62));
    *((_QWORD *)this + 64) = 0;
    *((_QWORD *)this + 62) = 0;
  }
  *((_QWORD *)this + 59) = 0;
  if ( *((_QWORD *)this + 60) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 58));
    *((_QWORD *)this + 60) = 0;
    *((_QWORD *)this + 58) = 0;
  }
  *((_QWORD *)this + 55) = 0;
  if ( *((_QWORD *)this + 56) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 54));
    *((_QWORD *)this + 56) = 0;
    *((_QWORD *)this + 54) = 0;
  }
  *((_QWORD *)this + 51) = 0;
  if ( *((_QWORD *)this + 52) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 50));
    *((_QWORD *)this + 52) = 0;
    *((_QWORD *)this + 50) = 0;
  }
  *((_QWORD *)this + 47) = 0;
  if ( *((_QWORD *)this + 48) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 46));
    *((_QWORD *)this + 48) = 0;
    *((_QWORD *)this + 46) = 0;
  }
  *((_QWORD *)this + 43) = 0;
  if ( *((_QWORD *)this + 44) )
  {
    RBX::Memory::deallocateAligned(*((void **)this + 42));
    *((_QWORD *)this + 44) = 0;
    *((_QWORD *)this + 42) = 0;
  }
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::~DenseObjectPool((RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *)((char *)this + 264));
  v4 = (_QWORD *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 29) )
    {
      v5 = *((_QWORD *)this + 28);
      v6 = (_QWORD *)v4[v5];
      do
      {
        v4[v5] = *v6;
        operator delete(v6);
        --*((_QWORD *)this + 29);
        v6 = (_QWORD *)v4[v5];
      }
      while ( v6 );
      v4 = (_QWORD *)*((_QWORD *)this + 32);
    }
    operator delete(v4);
    *(_OWORD *)((char *)this + 248) = 0;
  }
  v7 = (_QWORD *)*((_QWORD *)this + 26);
  if ( v7 )
  {
    if ( *((_QWORD *)this + 23) )
    {
      v8 = *((_QWORD *)this + 22);
      v9 = (_QWORD *)v7[v8];
      do
      {
        v7[v8] = *v9;
        operator delete(v9);
        --*((_QWORD *)this + 23);
        v9 = (_QWORD *)v7[v8];
      }
      while ( v9 );
      v7 = (_QWORD *)*((_QWORD *)this + 26);
    }
    operator delete(v7);
    *(_OWORD *)((char *)this + 200) = 0;
  }
  v10 = (_QWORD *)*((_QWORD *)this + 20);
  if ( v10 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      v11 = *((_QWORD *)this + 16);
      v12 = (_QWORD *)v10[v11];
      do
      {
        v10[v11] = *v12;
        operator delete(v12);
        --*((_QWORD *)this + 17);
        v12 = (_QWORD *)v10[v11];
      }
      while ( v12 );
      v10 = (_QWORD *)*((_QWORD *)this + 20);
    }
    operator delete(v10);
    *(_OWORD *)((char *)this + 152) = 0;
  }
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *>>>::destroy(
    (std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *> > > *)this
  + 4,
    *((std::__tree<std::__value_type<unsigned long,RBX::Solver::Force *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Force *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Force *> > >::__node_pointer *)this
    + 13));
  v13 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v13 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      v14 = *((_QWORD *)this + 7);
      v15 = (_QWORD *)v13[v14];
      do
      {
        v13[v14] = *v15;
        operator delete(v15);
        --*((_QWORD *)this + 8);
        v15 = (_QWORD *)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)this + 11);
    }
    operator delete(v13);
    *((_OWORD *)this + 5) = 0;
  }
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *>>>::destroy(
    (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > > *)this
  + 1,
    *((std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__node_pointer *)this
    + 4));
}


// Address: 0x16d0050 | Name: _ZN3RBX6Solver9PGSSolverD0Ev
void __fastcall RBX::Solver::PGSSolver::~PGSSolver(RBX::Solver::PGSSolver *this)
{
  RBX::Solver::PGSSolver::~PGSSolver(this);
  operator delete(this);
}


// Address: 0x16d0070 | Name: _ZN3RBX6Solver9PGSSolver5solveERKNSt3__16vectorIPNS_18CollisionConnectorENS2_9allocatorIS5_EEEEffmb
void __fastcall RBX::Solver::PGSSolver::solve(
        RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *this,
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
  v8 = (const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *)(this + 7);
  if ( _throttled )
    v8 = (const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *)(this + 9);
  RBX::SolverConfig::SolverConfig(&_solverConfig);
  _solverConfig.useSimIslands = stru_2A370D0.value;
  RBX::Solver::PGSSolver::solveInternal(
    (RBX::Solver::PGSSolver *)this,
    _collisions,
    v8,
    this + 1,
    _dt,
    _gravity,
    debugTime,
    v6,
    &_solverConfig);
}


// Address: 0x16d0110 | Name: _ZN3RBX6Solver9PGSSolver13solveInternalERKNSt3__16vectorIPNS_18CollisionConnectorENS2_9allocatorIS5_EEEERKN5boost9unordered13unordered_setIPNS0_15SolverRigidBodyENSB_4hashISF_EENS2_8equal_toISF_EENS6_ISF_EEEERKNS2_3mapImPNS0_10ConstraintENS2_4lessImEENS6_INS2_4pairIKmSQ_EEEEEEffmbRKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolver::solveInternal(
        RBX::Solver::PGSSolver *this,
        const std::vector<RBX::CollisionConnector *> *_collisions,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *selectedSimBodies,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *selectedConstraints,
        float _dt,
        __m128 _gravity,
        uint64_t debugTime,
        bool _throttled,
        const RBX::SolverConfig *_solverConfig)
{
  const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *v11; // rbx
  char v14; // si
  int64_t v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rbp
  _OWORD *v23; // rdi
  __int64 v24; // rsi
  size_t v25; // rax
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v26; // rbx
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rcx
  RBX::Solver::Constraint **mData; // rdx
  unsigned __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rbp
  __int64 v33; // rbx
  RBX::Solver::Constraint **v34; // rbp
  __int64 v35; // rdi
  RBX::Profiler::Token v36; // rbp
  size_t v37; // r15
  RBX::Solver::IslandDescription **Aligned; // rax
  RBX::Solver::IslandDescription **v39; // rbp
  RBX::Solver::IslandDescription **firstIsland; // rsi
  size_t islandCount; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // rcx
  __int64 v44; // rdi
  size_t v45; // rbx
  const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *v46; // r15
  const RBX::ArrayBase<RBX::Solver::Constraint *> *i; // rbp
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v48; // rdx
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *v49; // rcx
  RBX::ArrayDynamic<RBX::Solver::IslandDescription> *v50; // r8
  RBX::Profiler::Token v51; // rbx
  __int64 *v52; // r13
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rax
  RBX::Solver::SolverRigidBody **v59; // rcx
  unsigned __int64 v60; // rdx
  __int64 v61; // rax
  unsigned __int64 v62; // rcx
  __int64 v63; // rdi
  __int64 v64; // rsi
  __int64 v65; // rdi
  __int64 v66; // rsi
  __int64 v67; // rdi
  __int64 v68; // rbp
  RBX::Solver::SolverRigidBody **v69; // rdi
  __int64 v70; // rsi
  unsigned __int64 v71; // rsi
  unsigned __int64 v72; // rax
  RBX::Solver::SolverRigidBody **v73; // rcx
  unsigned __int64 v74; // rsi
  __int64 v75; // rdi
  __int64 v76; // rbp
  __int64 v77; // rbx
  RBX::Solver::SolverRigidBody **v78; // rbp
  __int64 v79; // rdi
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // r8
  RBX::Solver::ConstraintDescription *v82; // rsi
  unsigned __int64 v83; // rdi
  __int64 v84; // rbp
  __int64 v85; // rbx
  __int64 v86; // rax
  uint32_t *v87; // rax
  __int64 v88; // rbp
  unsigned __int64 v89; // rax
  unsigned __int64 v90; // r9
  RBX::Solver::IslandDescription *v91; // rsi
  unsigned __int64 v92; // rdi
  __int64 v93; // rbp
  __int64 v94; // rbx
  __int64 v95; // rax
  uint32_t *v96; // rax
  __int64 v97; // rbp
  unsigned __int64 v98; // rdx
  RBX::Solver::IslandDescription ***v99; // r15
  unsigned __int64 v100; // rax
  RBX::Solver::IslandDescription **v101; // rcx
  __int64 v102; // rsi
  __int64 v103; // rdi
  __int64 v104; // rbp
  RBX::Solver::IslandDescription **v105; // rdi
  __int64 v106; // rsi
  __int64 v107; // rcx
  __int64 v108; // rdi
  __int64 v109; // rbp
  _OWORD *v110; // rdi
  __int64 v111; // rsi
  __int64 v112; // rcx
  __int64 v113; // rdi
  size_t v114; // rbx
  __int128 v115; // xmm1
  __int128 v116; // xmm1
  __int128 v117; // xmm1
  __int64 v118; // rdi
  __int64 v119; // rcx
  size_t v120; // rbx
  __int128 v121; // xmm1
  __int128 v122; // xmm1
  __int128 v123; // xmm1
  __int64 v124; // rdi
  __int64 v125; // rcx
  __int64 v126; // rax
  RBX::Solver::IslandDescription *v127; // rbx
  RBX::Solver::IslandDescription *v128; // r13
  _QWORD *v129; // rbp
  __int64 v130; // rcx
  __int64 v131; // rax
  bool v132; // zf
  size_t v133; // rcx
  size_t v134; // rsi
  RBX::Solver::IslandDescription **v135; // r8
  unsigned __int64 v136; // r9
  size_t v137; // rsi
  __int128 v138; // xmm0
  size_t v139; // rcx
  size_t v140; // rax
  __int64 v141; // rdi
  RBX::Solver::IslandDescription **v142; // r10
  unsigned __int64 v143; // r13
  __int64 v144; // rdx
  __int64 v145; // rsi
  __int64 v146; // rdi
  __int64 v147; // rbp
  __int64 v148; // rdi
  __int64 v149; // rsi
  __int64 v150; // rbp
  unsigned __int64 v151; // rdx
  unsigned __int64 v152; // rax
  RBX::Solver::SolverRigidBody **v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rsi
  __int64 v156; // rdi
  __int64 v157; // rbp
  __int64 v158; // rdi
  __int64 v159; // rsi
  __int64 v160; // rbp
  unsigned __int64 v161; // rdx
  unsigned __int64 v162; // rax
  RBX::Solver::Constraint **v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rsi
  __int64 v166; // rdi
  __int64 v167; // rbp
  __int64 v168; // rdi
  __int64 v169; // rsi
  __int64 v170; // rbp
  unsigned __int64 v171; // rdx
  unsigned __int64 v172; // rax
  RBX::Solver::BodyPairIndices *v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rsi
  __int64 v176; // rdi
  __int64 v177; // rbp
  __int64 v178; // rdi
  __int64 v179; // rsi
  __int64 v180; // rbp
  RBX::Profiler::Token v181; // r12
  uint64_t v182; // rbp
  unsigned __int64 v183; // r15
  size_t v184; // rdx
  unsigned int *p_firstSimBody; // rsi
  unsigned __int64 v186; // rdx
  unsigned __int64 v187; // rax
  RBX::Solver::SolverRigidBody **v188; // rcx
  _QWORD *p_next; // rbp
  __int64 *v190; // rbx
  __int64 v191; // rcx
  __int64 v192; // r15
  __int64 v193; // rax
  size_t v194; // rcx
  size_t v195; // rsi
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *_simBodiesa; // [rsp+0h] [rbp-208h]
  boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *_simBodiesb; // [rsp+0h] [rbp-208h]
  const RBX::ArrayDynamic<RBX::Solver::Constraint *> *connectors; // [rsp+8h] [rbp-200h]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *connectorsa; // [rsp+8h] [rbp-200h]
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *_batchConstraintsa; // [rsp+10h] [rbp-1F8h]
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *_batchConstraintsb; // [rsp+10h] [rbp-1F8h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-1E8h]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *tokena; // [rsp+20h] [rbp-1E8h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-1E0h]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *enterTimestampa; // [rsp+28h] [rbp-1E0h]
  RBX::Solver::IslandBatch src; // [rsp+30h] [rbp-1D8h] BYREF
  RBX::Solver::Islandizer *v210; // [rsp+60h] [rbp-1A8h]
  _QWORD *v211; // [rsp+68h] [rbp-1A0h]
  uint64_t v212; // [rsp+70h] [rbp-198h]
  RBX::Profiler::Token v213; // [rsp+78h] [rbp-190h]
  RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodies; // [rsp+80h] [rbp-188h]
  RBX::ArrayBase<RBX::Solver::ConstraintDescription> *_constraints; // [rsp+88h] [rbp-180h]
  RBX::SolverConfig dest; // [rsp+90h] [rbp-178h] BYREF

  v11 = selectedSimBodies;
  if ( !(_BYTE)byte_2A37128 && __cxa_guard_acquire(&byte_2A37128) )
  {
    qword_2A37120 = RBX::Profiler::getToken("Physics", "PGSSolver::solve", -1);
    __cxa_guard_release(&byte_2A37128);
    v11 = selectedSimBodies;
  }
  v213 = qword_2A37120;
  v212 = RBX::Profiler::enterRegion(qword_2A37120);
  v14 = *((_BYTE *)this + 2104);
  v15 = *((_QWORD *)this + 264);
  v210 = (RBX::Solver::Islandizer *)((char *)this + 1744);
  RBX::Solver::SolverSerializer::update((RBX::Solver::PGSSolver *)((char *)this + 1744), v14, v15, debugTime);
  memcpy(&dest, _solverConfig, 0x144u);
  LODWORD(dest.gravity) = _gravity.m128_i32[0];
  if ( !stru_2A11048.value )
  {
    v16 = *((_QWORD *)this + 56);
    if ( (v16 & 3) == 0 )
    {
      v17 = v16 >> 2;
      if ( v16 >> 2 )
      {
        v18 = *((_QWORD *)this + 54);
        if ( v16 >= 0x20 )
        {
          v19 = v17 & 0xFFFFFFFFFFFFFFF8LL;
          v20 = ((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v17 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v22 = v20 - ((((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v21 = 0;
            do
            {
              *(_OWORD *)(v18 + 4 * v21) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v18 + 4 * v21 + 240) = xmmword_3EA0C0;
              v21 += 64;
              v22 += 8;
            }
            while ( v22 );
            if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_19;
          }
          else
          {
            v21 = 0;
            if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_19;
          }
          v23 = (_OWORD *)(v18 + 4 * v21 + 16);
          v24 = -v20;
          do
          {
            *(v23 - 1) = xmmword_3EA0C0;
            *v23 = xmmword_3EA0C0;
            v23 += 2;
            ++v24;
          }
          while ( v24 );
          goto LABEL_19;
        }
        v19 = 0;
        do
        {
          *(_DWORD *)(v18 + 4 * v19++) = 2141192192;
LABEL_19:
          ;
        }
        while ( v17 != v19 );
      }
    }
  }
  RBX::ArrayDynamic<RBX::Solver::ContactManifold *>::reserve(
    (RBX::ArrayDynamic<RBX::Solver::ContactManifold *> *)((char *)this + 432),
    *((_QWORD *)this + 8));
  v25 = RBX::Solver::PGSSolver::addContactConnectors(
          this,
          (RBX::ArrayDynamic<RBX::Solver::ContactManifold *> *)((char *)this + 432),
          _collisions,
          v11);
  v26 = (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)((char *)this + 464);
  if ( !stru_2A11048.value )
  {
    v27 = *((_QWORD *)this + 60);
    if ( (v27 & 3) == 0 )
    {
      v28 = v27 >> 2;
      if ( v27 >> 2 )
      {
        mData = v26->mData;
        if ( v27 < 0x20 )
        {
          v30 = 0;
          do
LABEL_34:
            *((_DWORD *)mData + v30++) = 2141192192;
          while ( v28 != v30 );
          goto LABEL_35;
        }
        v30 = v28 & 0xFFFFFFFFFFFFFFF8LL;
        v31 = ((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v28 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v33 = v31 - ((((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v32 = 0;
          do
          {
            *(_OWORD *)&mData[v32] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 2] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 4] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 6] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 8] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 10] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 12] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 14] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 16] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 18] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 20] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 22] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 24] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 26] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 28] = xmmword_3EA0C0;
            *(_OWORD *)&mData[v32 + 30] = xmmword_3EA0C0;
            v32 += 32;
            v33 += 8;
          }
          while ( v33 );
          if ( (((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          {
LABEL_33:
            v26 = (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)((char *)this + 464);
            if ( v28 == v30 )
              goto LABEL_35;
            goto LABEL_34;
          }
        }
        else
        {
          v32 = 0;
          if ( (((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_33;
        }
        v34 = &mData[v32 + 2];
        v35 = -v31;
        do
        {
          *((_OWORD *)v34 - 1) = xmmword_3EA0C0;
          *(_OWORD *)v34 = xmmword_3EA0C0;
          v34 += 4;
          ++v35;
        }
        while ( v35 );
        goto LABEL_33;
      }
    }
  }
LABEL_35:
  RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(v26, selectedConstraints->__tree_.__pair3_.__value_ + v25);
  if ( !(_BYTE)byte_2A37138 && __cxa_guard_acquire(&byte_2A37138) )
  {
    qword_2A37130 = RBX::Profiler::getToken("Physics", "fillConstraintSet", -1);
    __cxa_guard_release(&byte_2A37138);
  }
  v36 = qword_2A37130;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A37130);
  token = v36;
  connectors = v26;
  RBX::Solver::PGSSolver::gatherConstraints(
    this,
    selectedConstraints,
    v26,
    _throttled,
    (const RBX::ArrayBase<RBX::Solver::ContactManifold *> *)this + 27);
  memset(&src, 0, 25);
  HIDWORD(src.simBodyCount) = 16;
  v37 = *((_QWORD *)this + 14);
  if ( v37 )
  {
    if ( 8 * v37 )
    {
      Aligned = (RBX::Solver::IslandDescription **)RBX::Memory::allocateAligned(8 * v37, 0x10u);
      v39 = Aligned;
      if ( Aligned )
      {
        firstIsland = src.firstIsland;
        islandCount = src.islandCount;
        if ( LOBYTE(src.simBodyCount) )
        {
          if ( src.islandCount <= 0x10 )
          {
            if ( !src.islandCount )
              goto LABEL_54;
            if ( src.islandCount <= 3
              || Aligned < &src.firstIsland[src.islandCount] && &Aligned[src.islandCount] > src.firstIsland )
            {
              v42 = 0;
LABEL_46:
              v43 = islandCount + ~v42;
              if ( (islandCount & 3) != 0 )
              {
                v44 = -(__int64)(islandCount & 3);
                do
                {
                  v39[v42] = firstIsland[v42];
                  ++v42;
                  ++v44;
                }
                while ( v44 );
              }
              if ( v43 >= 3 )
              {
                do
                {
                  v39[v42] = firstIsland[v42];
                  v39[v42 + 1] = firstIsland[v42 + 1];
                  v39[v42 + 2] = firstIsland[v42 + 2];
                  v39[v42 + 3] = firstIsland[v42 + 3];
                  v42 += 4;
                }
                while ( islandCount != v42 );
              }
              goto LABEL_54;
            }
            v42 = src.islandCount & 0x1C;
            v107 = ((unsigned __int8)(((src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
            if ( (src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
            {
              v114 = v107 - ((((src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
              v108 = 0;
              do
              {
                v115 = *(_OWORD *)&firstIsland[v108 + 2];
                *(_OWORD *)&v39[v108] = *(_OWORD *)&firstIsland[v108];
                *(_OWORD *)&v39[v108 + 2] = v115;
                v116 = *(_OWORD *)&firstIsland[v108 + 6];
                *(_OWORD *)&v39[v108 + 4] = *(_OWORD *)&firstIsland[v108 + 4];
                *(_OWORD *)&v39[v108 + 6] = v116;
                v117 = *(_OWORD *)&firstIsland[v108 + 10];
                *(_OWORD *)&v39[v108 + 8] = *(_OWORD *)&firstIsland[v108 + 8];
                *(_OWORD *)&v39[v108 + 10] = v117;
                _gravity = *(__m128 *)&firstIsland[v108 + 14];
                *(_OWORD *)&v39[v108 + 12] = *(_OWORD *)&firstIsland[v108 + 12];
                *(__m128 *)&v39[v108 + 14] = _gravity;
                v108 += 16;
                v114 += 4LL;
              }
              while ( v114 );
              if ( (((unsigned __int8)(((islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
              {
LABEL_172:
                if ( islandCount != v42 )
                  goto LABEL_46;
LABEL_54:
                if ( src.constraintCount )
                  RBX::Memory::deallocateAligned(src.firstIsland);
                src.firstIsland = v39;
                src.constraintCount = v37;
                goto LABEL_57;
              }
            }
            else
            {
              v108 = 0;
              if ( (((unsigned __int8)(((src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                goto LABEL_172;
            }
            v118 = 8 * v108 + 16;
            v119 = -v107;
            do
            {
              _gravity = *(__m128 *)((char *)firstIsland + v118);
              *(_OWORD *)((char *)v39 + v118 - 16) = *(_OWORD *)((char *)firstIsland + v118 - 16);
              *(__m128 *)((char *)v39 + v118) = _gravity;
              v118 += 32;
              ++v119;
            }
            while ( v119 );
            goto LABEL_172;
          }
LABEL_53:
          memcpy(Aligned, src.firstIsland, 8 * src.islandCount);
          goto LABEL_54;
        }
        if ( src.islandCount > 0x10 )
          goto LABEL_53;
        if ( !src.islandCount )
          goto LABEL_54;
        if ( src.islandCount <= 3
          || Aligned < &src.firstIsland[src.islandCount] && &Aligned[src.islandCount] > src.firstIsland )
        {
          v61 = 0;
          goto LABEL_80;
        }
        v61 = src.islandCount & 0x1C;
        v112 = ((unsigned __int8)(((src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v120 = v112 - ((((src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v113 = 0;
          do
          {
            v121 = *(_OWORD *)&firstIsland[v113 + 2];
            *(_OWORD *)&v39[v113] = *(_OWORD *)&firstIsland[v113];
            *(_OWORD *)&v39[v113 + 2] = v121;
            v122 = *(_OWORD *)&firstIsland[v113 + 6];
            *(_OWORD *)&v39[v113 + 4] = *(_OWORD *)&firstIsland[v113 + 4];
            *(_OWORD *)&v39[v113 + 6] = v122;
            v123 = *(_OWORD *)&firstIsland[v113 + 10];
            *(_OWORD *)&v39[v113 + 8] = *(_OWORD *)&firstIsland[v113 + 8];
            *(_OWORD *)&v39[v113 + 10] = v123;
            _gravity = *(__m128 *)&firstIsland[v113 + 14];
            *(_OWORD *)&v39[v113 + 12] = *(_OWORD *)&firstIsland[v113 + 12];
            *(__m128 *)&v39[v113 + 14] = _gravity;
            v113 += 16;
            v120 += 4LL;
          }
          while ( v120 );
          if ( (((unsigned __int8)(((islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_179:
            if ( islandCount == v61 )
              goto LABEL_54;
LABEL_80:
            v62 = islandCount + ~v61;
            if ( (islandCount & 3) != 0 )
            {
              v63 = -(__int64)(islandCount & 3);
              do
              {
                v39[v61] = firstIsland[v61];
                ++v61;
                ++v63;
              }
              while ( v63 );
            }
            if ( v62 >= 3 )
            {
              do
              {
                v39[v61] = firstIsland[v61];
                v39[v61 + 1] = firstIsland[v61 + 1];
                v39[v61 + 2] = firstIsland[v61 + 2];
                v39[v61 + 3] = firstIsland[v61 + 3];
                v61 += 4;
              }
              while ( islandCount != v61 );
            }
            goto LABEL_54;
          }
        }
        else
        {
          v113 = 0;
          if ( (((unsigned __int8)(((src.islandCount & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_179;
        }
        v124 = 8 * v113 + 16;
        v125 = -v112;
        do
        {
          _gravity = *(__m128 *)((char *)firstIsland + v124);
          *(_OWORD *)((char *)v39 + v124 - 16) = *(_OWORD *)((char *)firstIsland + v124 - 16);
          *(__m128 *)((char *)v39 + v124) = _gravity;
          v124 += 32;
          ++v125;
        }
        while ( v125 );
        goto LABEL_179;
      }
    }
  }
LABEL_57:
  RBX::Solver::PGSSolver::gatherForces(this, (RBX::ArrayDynamic<RBX::Solver::Force *> *)&src, _throttled);
  if ( src.islandCount )
  {
    v45 = 0;
    do
      RBX::Solver::Force::computeForce((RBX::Solver::Force *)src.firstIsland[v45++], &dest, _dt, _gravity.m128_f32[0]);
    while ( v45 < src.islandCount );
  }
  src.islandCount = 0;
  v46 = selectedSimBodies;
  i = connectors;
  if ( src.constraintCount )
  {
    RBX::Memory::deallocateAligned(src.firstIsland);
    src.constraintCount = 0;
    src.firstIsland = 0;
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Solver::SolverSerializer::serializeConstraints((RBX::Solver::SolverSerializer *)v210, connectors);
  if ( !dest.useSimIslands )
  {
    if ( !(_BYTE)byte_2A37158 && __cxa_guard_acquire(&byte_2A37158) )
    {
      qword_2A37150 = RBX::Profiler::getToken("Physics", "SolveWorld", -1);
      __cxa_guard_release(&byte_2A37158);
      v46 = selectedSimBodies;
    }
    v51 = qword_2A37150;
    _batchConstraintsa = (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)RBX::Profiler::enterRegion(qword_2A37150);
    v52 = (__int64 *)((char *)this + 496);
    if ( !stru_2A11048.value )
    {
      v53 = *((_QWORD *)this + 64);
      if ( (v53 & 3) == 0 )
      {
        v54 = v53 >> 2;
        if ( v53 >> 2 )
        {
          v55 = *v52;
          if ( v53 >= 0x20 )
          {
            v56 = v54 & 0xFFFFFFFFFFFFFFF8LL;
            v66 = ((unsigned __int8)(((v54 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
            if ( (v54 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
            {
              v109 = v66 - ((((v54 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v67 = 0;
              do
              {
                *(_OWORD *)(v55 + 4 * v67) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 16) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 32) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 48) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 64) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 80) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 96) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 112) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 128) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 144) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 160) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 176) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 192) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 208) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 224) = xmmword_3EA0C0;
                *(_OWORD *)(v55 + 4 * v67 + 240) = xmmword_3EA0C0;
                v67 += 64;
                v109 += 8;
              }
              while ( v109 );
              if ( (((unsigned __int8)(((v54 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
                goto LABEL_275;
            }
            else
            {
              v67 = 0;
              if ( (((unsigned __int8)(((v54 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
                goto LABEL_275;
            }
            v110 = (_OWORD *)(v55 + 4 * v67 + 16);
            v111 = -v66;
            do
            {
              *(v110 - 1) = xmmword_3EA0C0;
              *v110 = xmmword_3EA0C0;
              v110 += 2;
              ++v111;
            }
            while ( v111 );
            goto LABEL_275;
          }
          v56 = 0;
          do
          {
            *(_DWORD *)(v55 + 4 * v56++) = 2141192192;
LABEL_275:
            ;
          }
          while ( v54 != v56 );
        }
      }
    }
    _simBodiesb = (boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *)v51;
    RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(
      (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 496),
      v46->table_.size_);
    if ( v46->table_.size_ )
    {
      p_next = &v46->table_.buckets_[v46->table_.bucket_count_].next_->next_;
      if ( p_next )
      {
        v190 = (__int64 *)((char *)this + 504);
        v191 = *((_QWORD *)this + 63);
        do
        {
          v192 = p_next[2];
          if ( *((_QWORD *)this + 64) == v191 )
          {
            v193 = 2 * v191;
            v132 = v191 == 0;
            v194 = v191 + 1;
            if ( v132 )
              v193 = 2;
            do
            {
              v195 = v193;
              v193 *= 2;
            }
            while ( v195 < v194 );
            RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(
              (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 496),
              v195);
            v191 = *v190;
          }
          *(_QWORD *)(*v52 + 8 * v191++) = v192;
          *v190 = v191;
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
    RBX::Solver::PGSSolver::solveIsland(
      this,
      connectors,
      (const RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 496),
      _dt,
      &dest);
    *((_QWORD *)this + 63) = 0;
    RBX::Profiler::leaveRegion((RBX::Profiler::Token)_simBodiesb, (uint64_t)_batchConstraintsa);
    goto LABEL_273;
  }
  tokena = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 1456);
  if ( stru_2A11048.value )
  {
    v48 = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 1488);
    v49 = (RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *)((char *)this + 1584);
    v50 = (RBX::ArrayDynamic<RBX::Solver::IslandDescription> *)((char *)this + 1616);
    goto LABEL_141;
  }
  v57 = *((_QWORD *)this + 184);
  if ( (v57 & 3) == 0 )
  {
    v58 = v57 >> 2;
    if ( v57 >> 2 )
    {
      v59 = tokena->mData;
      if ( v57 < 0x20 )
      {
        v60 = 0;
        do
LABEL_98:
          *((_DWORD *)v59 + v60++) = 2141192192;
        while ( v58 != v60 );
        goto LABEL_99;
      }
      v60 = v58 & 0xFFFFFFFFFFFFFFF8LL;
      v64 = ((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v58 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v68 = v64 - ((((v58 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v65 = 0;
        do
        {
          *(_OWORD *)&v59[v65] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 2] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 4] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 6] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 8] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 10] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 12] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 14] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 16] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 18] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 20] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 22] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 24] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 26] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 28] = xmmword_3EA0C0;
          *(_OWORD *)&v59[v65 + 30] = xmmword_3EA0C0;
          v65 += 32;
          v68 += 8;
        }
        while ( v68 );
        if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_97:
          i = connectors;
          if ( v58 == v60 )
            goto LABEL_99;
          goto LABEL_98;
        }
      }
      else
      {
        v65 = 0;
        if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_97;
      }
      v69 = &v59[v65 + 2];
      v70 = -v64;
      do
      {
        *((_OWORD *)v69 - 1) = xmmword_3EA0C0;
        *(_OWORD *)v69 = xmmword_3EA0C0;
        v69 += 4;
        ++v70;
      }
      while ( v70 );
      goto LABEL_97;
    }
  }
LABEL_99:
  v48 = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 1488);
  v71 = *((_QWORD *)this + 188);
  if ( (v71 & 3) == 0 )
  {
    v72 = v71 >> 2;
    if ( v71 >> 2 )
    {
      v73 = v48->mData;
      if ( v71 < 0x20 )
      {
        v74 = 0;
        do
LABEL_112:
          *((_DWORD *)v73 + v74++) = 2141192192;
        while ( v72 != v74 );
        goto LABEL_113;
      }
      v74 = v72 & 0xFFFFFFFFFFFFFFF8LL;
      v75 = ((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v72 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v77 = v75 - ((((v72 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v76 = 0;
        do
        {
          *(_OWORD *)&v73[v76] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 2] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 4] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 6] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 8] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 10] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 12] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 14] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 16] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 18] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 20] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 22] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 24] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 26] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 28] = xmmword_3EA0C0;
          *(_OWORD *)&v73[v76 + 30] = xmmword_3EA0C0;
          v76 += 32;
          v77 += 8;
        }
        while ( v77 );
        if ( (((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_111:
          v46 = selectedSimBodies;
          i = connectors;
          if ( v72 == v74 )
            goto LABEL_113;
          goto LABEL_112;
        }
      }
      else
      {
        v76 = 0;
        if ( (((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_111;
      }
      v78 = &v73[v76 + 2];
      v79 = -v75;
      do
      {
        *((_OWORD *)v78 - 1) = xmmword_3EA0C0;
        *(_OWORD *)v78 = xmmword_3EA0C0;
        v78 += 4;
        ++v79;
      }
      while ( v79 );
      goto LABEL_111;
    }
  }
LABEL_113:
  v49 = (RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *)((char *)this + 1584);
  v80 = *((_QWORD *)this + 200);
  if ( (v80 & 3) == 0 )
  {
    v81 = v80 >> 2;
    if ( v80 >> 2 )
    {
      v82 = v49->mData;
      if ( v80 < 0x20 )
      {
        v83 = 0;
        do
LABEL_126:
          *((_DWORD *)&v82->constraint + v83++) = 2141192192;
        while ( v81 != v83 );
        goto LABEL_127;
      }
      v83 = v81 & 0xFFFFFFFFFFFFFFF8LL;
      v84 = ((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v81 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v86 = v84 - ((((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v85 = 0;
        do
        {
          *(_OWORD *)((char *)&v82->constraint + 4 * v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82->originalIndex + v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[1].pair.first + v85) = xmmword_3EA0C0;
          *(_OWORD *)((char *)&v82[2].constraint + 4 * v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[2].originalIndex + v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[3].pair.first + v85) = xmmword_3EA0C0;
          *(_OWORD *)((char *)&v82[4].constraint + 4 * v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[4].originalIndex + v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[5].pair.first + v85) = xmmword_3EA0C0;
          *(_OWORD *)((char *)&v82[6].constraint + 4 * v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[6].originalIndex + v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[7].pair.first + v85) = xmmword_3EA0C0;
          *(_OWORD *)((char *)&v82[8].constraint + 4 * v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[8].originalIndex + v85) = xmmword_3EA0C0;
          *(_OWORD *)(&v82[9].pair.first + v85) = xmmword_3EA0C0;
          *(_OWORD *)((char *)&v82[10].constraint + 4 * v85) = xmmword_3EA0C0;
          v85 += 64;
          v86 += 8;
        }
        while ( v86 );
        if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_125:
          v46 = selectedSimBodies;
          i = connectors;
          if ( v81 == v83 )
            goto LABEL_127;
          goto LABEL_126;
        }
      }
      else
      {
        v85 = 0;
        if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_125;
      }
      v87 = &v82->originalIndex + v85;
      v88 = -v84;
      do
      {
        *((_OWORD *)v87 - 1) = xmmword_3EA0C0;
        *(_OWORD *)v87 = xmmword_3EA0C0;
        v87 += 8;
        ++v88;
      }
      while ( v88 );
      goto LABEL_125;
    }
  }
LABEL_127:
  v50 = (RBX::ArrayDynamic<RBX::Solver::IslandDescription> *)((char *)this + 1616);
  v89 = *((_QWORD *)this + 204);
  if ( (v89 & 3) != 0 )
    goto LABEL_141;
  v90 = v89 >> 2;
  if ( !(v89 >> 2) )
    goto LABEL_141;
  v91 = v50->mData;
  if ( v89 < 0x20 )
  {
    v92 = 0;
    goto LABEL_140;
  }
  v92 = v90 & 0xFFFFFFFFFFFFFFF8LL;
  v93 = ((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
  if ( (v90 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x38 )
  {
    v94 = 0;
    if ( (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
      goto LABEL_139;
    goto LABEL_137;
  }
  v95 = v93 - ((((v90 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v94 = 0;
  do
  {
    *(_OWORD *)(&v91->firstSimBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91->firstConstraint + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[1].firstAnchoredBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[2].firstSimBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[2].firstConstraint + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[3].firstAnchoredBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[4].firstSimBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[4].firstConstraint + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[5].firstAnchoredBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[6].firstSimBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[6].firstConstraint + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[7].firstAnchoredBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[8].firstSimBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[8].firstConstraint + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[9].firstAnchoredBody + v94) = xmmword_3EA0C0;
    *(_OWORD *)(&v91[10].firstSimBody + v94) = xmmword_3EA0C0;
    v94 += 64;
    v95 += 8;
  }
  while ( v95 );
  if ( (((unsigned __int8)(((v90 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) != 0 )
  {
LABEL_137:
    v96 = &v91->firstConstraint + v94;
    v97 = -v93;
    do
    {
      *((_OWORD *)v96 - 1) = xmmword_3EA0C0;
      *(_OWORD *)v96 = xmmword_3EA0C0;
      v96 += 8;
      ++v97;
    }
    while ( v97 );
  }
LABEL_139:
  v46 = selectedSimBodies;
  for ( i = connectors; v90 != v92; *(&v91->firstSimBody + v92++) = 2141192192 )
LABEL_140:
    ;
LABEL_141:
  v210 = (RBX::Solver::Islandizer *)((char *)this + 1232);
  RBX::Solver::Islandizer::breakIntoIslands(
    (RBX::Solver::Islandizer *)((char *)this + 1232),
    tokena,
    v48,
    v49,
    v50,
    v46,
    i);
  v99 = (RBX::Solver::IslandDescription ***)((char *)this + 1648);
  if ( !stru_2A11048.value )
  {
    v98 = *((_QWORD *)this + 208);
    if ( (v98 & 3) == 0 )
    {
      v100 = v98 >> 2;
      if ( v98 >> 2 )
      {
        v101 = *v99;
        if ( v98 >= 0x20 )
        {
          v98 = v100 & 0xFFFFFFFFFFFFFFF8LL;
          v102 = ((unsigned __int8)(((v100 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v100 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v104 = v102 - ((((v100 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v103 = 0;
            do
            {
              *(_OWORD *)&v101[v103] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 2] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 4] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 6] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 8] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 10] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 12] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 14] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 18] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 20] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 22] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 24] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 26] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 28] = xmmword_3EA0C0;
              *(_OWORD *)&v101[v103 + 30] = xmmword_3EA0C0;
              v103 += 32;
              v104 += 8;
            }
            while ( v104 );
            if ( (((unsigned __int8)(((v100 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_186;
          }
          else
          {
            v103 = 0;
            if ( (((unsigned __int8)(((v100 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_186;
          }
          v105 = &v101[v103 + 2];
          v106 = -v102;
          do
          {
            *((_OWORD *)v105 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v105 = xmmword_3EA0C0;
            v105 += 4;
            ++v106;
          }
          while ( v106 );
          goto LABEL_186;
        }
        v98 = 0;
        do
        {
          *((_DWORD *)v101 + v98++) = 2141192192;
LABEL_186:
          ;
        }
        while ( v100 != v98 );
      }
    }
  }
  v126 = *((_QWORD *)this + 203);
  if ( v126 )
  {
    v127 = (RBX::Solver::IslandDescription *)*((_QWORD *)this + 202);
    v128 = &v127[v126];
    v129 = (_QWORD *)((char *)this + 1656);
    v130 = *((_QWORD *)this + 207);
    do
    {
      if ( *((_QWORD *)this + 208) == v130 )
      {
        v131 = 2 * v130;
        v132 = v130 == 0;
        v133 = v130 + 1;
        if ( v132 )
          v131 = 2;
        do
        {
          v134 = v131;
          v131 *= 2;
        }
        while ( v134 < v133 );
        RBX::ArrayDynamic<RBX::Solver::IslandDescription *>::reserve(
          (RBX::ArrayDynamic<RBX::Solver::IslandDescription *> *)((char *)this + 1648),
          v134);
        v130 = *v129;
      }
      (*v99)[v130++] = v127;
      *v129 = v130;
      ++v127;
    }
    while ( v127 != v128 );
  }
  else
  {
    v129 = (_QWORD *)((char *)this + 1656);
    v130 = *((_QWORD *)this + 207);
  }
  std::__sort<RBX::Solver::PGSSolver::solveInternal(std::vector<RBX::CollisionConnector *> const&,boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *>> const&,std::map<unsigned long,RBX::Solver::Constraint *> const&,float,float,unsigned long,bool,RBX::SolverConfig const&)::$_0 &,RBX::Solver::IslandDescription **>(
    *v99,
    &(*v99)[v130],
    (struct {_BYTE gap0;} *)v98);
  v135 = *v99;
  src.firstIsland = *v99;
  memset(&src.islandCount, 0, 32);
  v211 = v129;
  v136 = *v129;
  if ( *v129 )
  {
    connectorsa = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 1520);
    _constraints = (RBX::ArrayBase<RBX::Solver::ConstraintDescription> *)((char *)this + 1584);
    _anchoredBodies = (RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *)((char *)this + 1488);
    _simBodiesa = (RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *)((char *)this + 1712);
    _batchConstraintsb = (RBX::ArrayDynamic<RBX::Solver::Constraint *> *)((char *)this + 1680);
    enterTimestampa = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 1552);
    v137 = 0;
    v138 = xmmword_3EA0C0;
    v139 = 0;
    v140 = 0;
    v141 = 0;
    v142 = v135;
    v143 = 0;
    do
    {
      while ( 1 )
      {
        v183 = v143;
        v184 = v137;
        p_firstSimBody = &v142[v141]->firstSimBody;
        v140 += p_firstSimBody[1];
        src.simBodyCount = v140;
        v139 += p_firstSimBody[3];
        src.anchoredBodyCount = v139;
        v137 = v184 + p_firstSimBody[5];
        src.constraintCount = v137;
        src.islandCount = ++v141;
        if ( ++v143 != v136 && (!v137 || v137 + v135[v183 + 1]->constraintCount <= 0x32) )
          break;
LABEL_265:
        if ( stru_2A11048.value )
          goto LABEL_255;
        v186 = *((_QWORD *)this + 192);
        if ( (v186 & 3) == 0 )
        {
          v187 = v186 >> 2;
          if ( v186 >> 2 )
          {
            v188 = connectorsa->mData;
            if ( v186 < 0x20 )
            {
              v144 = 0;
              goto LABEL_208;
            }
            v144 = v187 & 0x3FFFFFFFFFFFFFF8LL;
            v145 = ((unsigned __int8)(((v187 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
            if ( (v187 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
            {
              v147 = v145 - ((((v187 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v146 = 0;
              do
              {
                *(_OWORD *)&v188[v146] = v138;
                *(_OWORD *)&v188[v146 + 2] = v138;
                *(_OWORD *)&v188[v146 + 4] = v138;
                *(_OWORD *)&v188[v146 + 6] = v138;
                *(_OWORD *)&v188[v146 + 8] = v138;
                *(_OWORD *)&v188[v146 + 10] = v138;
                *(_OWORD *)&v188[v146 + 12] = v138;
                *(_OWORD *)&v188[v146 + 14] = v138;
                *(_OWORD *)&v188[v146 + 16] = v138;
                *(_OWORD *)&v188[v146 + 18] = v138;
                *(_OWORD *)&v188[v146 + 20] = v138;
                *(_OWORD *)&v188[v146 + 22] = v138;
                *(_OWORD *)&v188[v146 + 24] = v138;
                *(_OWORD *)&v188[v146 + 26] = v138;
                *(_OWORD *)&v188[v146 + 28] = v138;
                *(_OWORD *)&v188[v146 + 30] = v138;
                v146 += 32;
                v147 += 8;
              }
              while ( v147 );
              if ( (((unsigned __int8)(((v187 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) != 0 )
                goto LABEL_205;
            }
            else
            {
              v146 = 0;
              if ( (((unsigned __int8)(((v187 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
                goto LABEL_209;
LABEL_205:
              v148 = (__int64)&v188[v146 + 2];
              v149 = 32 * v145;
              v150 = 0;
              do
              {
                *(_OWORD *)(v148 + v150 - 16) = v138;
                *(_OWORD *)(v148 + v150) = v138;
                v150 += 32;
              }
              while ( v149 != v150 );
            }
LABEL_209:
            while ( v187 != v144 )
LABEL_208:
              *((_DWORD *)v188 + v144++) = 2141192192;
          }
        }
        v151 = *((_QWORD *)this + 196);
        if ( (v151 & 3) != 0 )
          goto LABEL_225;
        v152 = v151 >> 2;
        if ( !(v151 >> 2) )
          goto LABEL_225;
        v153 = enterTimestampa->mData;
        if ( v151 < 0x20 )
        {
          v154 = 0;
          goto LABEL_223;
        }
        v154 = v152 & 0x3FFFFFFFFFFFFFF8LL;
        v155 = ((unsigned __int8)(((v152 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v152 & 0x3FFFFFFFFFFFFFF8LL) - 8 < 0x38 )
        {
          v156 = 0;
          if ( (((unsigned __int8)(((v152 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_224;
LABEL_220:
          v158 = (__int64)&v153[v156 + 2];
          v159 = 32 * v155;
          v160 = 0;
          do
          {
            *(_OWORD *)(v158 + v160 - 16) = v138;
            *(_OWORD *)(v158 + v160) = v138;
            v160 += 32;
          }
          while ( v159 != v160 );
          goto LABEL_224;
        }
        v157 = v155 - ((((v152 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v156 = 0;
        do
        {
          *(_OWORD *)&v153[v156] = v138;
          *(_OWORD *)&v153[v156 + 2] = v138;
          *(_OWORD *)&v153[v156 + 4] = v138;
          *(_OWORD *)&v153[v156 + 6] = v138;
          *(_OWORD *)&v153[v156 + 8] = v138;
          *(_OWORD *)&v153[v156 + 10] = v138;
          *(_OWORD *)&v153[v156 + 12] = v138;
          *(_OWORD *)&v153[v156 + 14] = v138;
          *(_OWORD *)&v153[v156 + 16] = v138;
          *(_OWORD *)&v153[v156 + 18] = v138;
          *(_OWORD *)&v153[v156 + 20] = v138;
          *(_OWORD *)&v153[v156 + 22] = v138;
          *(_OWORD *)&v153[v156 + 24] = v138;
          *(_OWORD *)&v153[v156 + 26] = v138;
          *(_OWORD *)&v153[v156 + 28] = v138;
          *(_OWORD *)&v153[v156 + 30] = v138;
          v156 += 32;
          v157 += 8;
        }
        while ( v157 );
        if ( (((unsigned __int8)(((v152 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) != 0 )
          goto LABEL_220;
LABEL_224:
        while ( v152 != v154 )
LABEL_223:
          *((_DWORD *)v153 + v154++) = 2141192192;
LABEL_225:
        v161 = *((_QWORD *)this + 212);
        if ( (v161 & 3) != 0 )
          goto LABEL_240;
        v162 = v161 >> 2;
        if ( !(v161 >> 2) )
          goto LABEL_240;
        v163 = _batchConstraintsb->mData;
        if ( v161 < 0x20 )
        {
          v164 = 0;
          goto LABEL_238;
        }
        v164 = v162 & 0x3FFFFFFFFFFFFFF8LL;
        v165 = ((unsigned __int8)(((v162 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v162 & 0x3FFFFFFFFFFFFFF8LL) - 8 < 0x38 )
        {
          v166 = 0;
          if ( (((unsigned __int8)(((v162 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_239;
LABEL_235:
          v168 = (__int64)&v163[v166 + 2];
          v169 = 32 * v165;
          v170 = 0;
          do
          {
            *(_OWORD *)(v168 + v170 - 16) = v138;
            *(_OWORD *)(v168 + v170) = v138;
            v170 += 32;
          }
          while ( v169 != v170 );
          goto LABEL_239;
        }
        v167 = v165 - ((((v162 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v166 = 0;
        do
        {
          *(_OWORD *)&v163[v166] = v138;
          *(_OWORD *)&v163[v166 + 2] = v138;
          *(_OWORD *)&v163[v166 + 4] = v138;
          *(_OWORD *)&v163[v166 + 6] = v138;
          *(_OWORD *)&v163[v166 + 8] = v138;
          *(_OWORD *)&v163[v166 + 10] = v138;
          *(_OWORD *)&v163[v166 + 12] = v138;
          *(_OWORD *)&v163[v166 + 14] = v138;
          *(_OWORD *)&v163[v166 + 16] = v138;
          *(_OWORD *)&v163[v166 + 18] = v138;
          *(_OWORD *)&v163[v166 + 20] = v138;
          *(_OWORD *)&v163[v166 + 22] = v138;
          *(_OWORD *)&v163[v166 + 24] = v138;
          *(_OWORD *)&v163[v166 + 26] = v138;
          *(_OWORD *)&v163[v166 + 28] = v138;
          *(_OWORD *)&v163[v166 + 30] = v138;
          v166 += 32;
          v167 += 8;
        }
        while ( v167 );
        if ( (((unsigned __int8)(((v162 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) != 0 )
          goto LABEL_235;
LABEL_239:
        while ( v162 != v164 )
LABEL_238:
          *((_DWORD *)v163 + v164++) = 2141192192;
LABEL_240:
        v171 = *((_QWORD *)this + 216);
        if ( (v171 & 3) == 0 )
        {
          v172 = v171 >> 2;
          if ( v171 >> 2 )
          {
            v173 = _simBodiesa->mData;
            if ( v171 < 0x20 )
            {
              v174 = 0;
              goto LABEL_253;
            }
            v174 = v172 & 0x3FFFFFFFFFFFFFF8LL;
            v175 = ((unsigned __int8)(((v172 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
            if ( (v172 & 0x3FFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
            {
              v177 = v175 - ((((v172 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v176 = 0;
              do
              {
                *(_OWORD *)&v173[v176].first = v138;
                *(_OWORD *)&v173[v176 + 2].first = v138;
                *(_OWORD *)&v173[v176 + 4].first = v138;
                *(_OWORD *)&v173[v176 + 6].first = v138;
                *(_OWORD *)&v173[v176 + 8].first = v138;
                *(_OWORD *)&v173[v176 + 10].first = v138;
                *(_OWORD *)&v173[v176 + 12].first = v138;
                *(_OWORD *)&v173[v176 + 14].first = v138;
                *(_OWORD *)&v173[v176 + 16].first = v138;
                *(_OWORD *)&v173[v176 + 18].first = v138;
                *(_OWORD *)&v173[v176 + 20].first = v138;
                *(_OWORD *)&v173[v176 + 22].first = v138;
                *(_OWORD *)&v173[v176 + 24].first = v138;
                *(_OWORD *)&v173[v176 + 26].first = v138;
                *(_OWORD *)&v173[v176 + 28].first = v138;
                *(_OWORD *)&v173[v176 + 30].first = v138;
                v176 += 32;
                v177 += 8;
              }
              while ( v177 );
              if ( (((unsigned __int8)(((v172 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) != 0 )
                goto LABEL_250;
            }
            else
            {
              v176 = 0;
              if ( (((unsigned __int8)(((v172 & 0x3FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
                goto LABEL_254;
LABEL_250:
              v178 = (__int64)&v173[v176 + 2];
              v179 = 32 * v175;
              v180 = 0;
              do
              {
                *(_OWORD *)(v178 + v180 - 16) = v138;
                *(_OWORD *)(v178 + v180) = v138;
                v180 += 32;
              }
              while ( v179 != v180 );
            }
LABEL_254:
            while ( v172 != v174 )
LABEL_253:
              *(&v173->first + v174++) = 2141192192;
          }
        }
LABEL_255:
        RBX::Solver::Islandizer::expandIslandBatch(
          v210,
          connectorsa,
          enterTimestampa,
          _batchConstraintsb,
          _simBodiesa,
          _constraints,
          tokena,
          _anchoredBodies,
          &src);
        if ( !(_BYTE)byte_2A37148 && __cxa_guard_acquire(&byte_2A37148) )
        {
          qword_2A37140 = RBX::Profiler::getToken("Physics", "SolveBatch", -1);
          __cxa_guard_release(&byte_2A37148);
        }
        v181 = qword_2A37140;
        v182 = RBX::Profiler::enterRegion(qword_2A37140);
        RBX::Solver::PGSSolver::solveBatchedIslands(
          this,
          _batchConstraintsb,
          _simBodiesa,
          connectorsa,
          enterTimestampa,
          _dt,
          &dest);
        RBX::Profiler::leaveRegion(v181, v182);
        v135 = (RBX::Solver::IslandDescription **)*((_QWORD *)this + 206);
        v142 = &v135[v183 + 1];
        src.firstIsland = v142;
        memset(&src.islandCount, 0, 32);
        *((_QWORD *)this + 215) = 0;
        *((_QWORD *)this + 211) = 0;
        *((_QWORD *)this + 195) = 0;
        *((_QWORD *)this + 191) = 0;
        v136 = *((_QWORD *)this + 207);
        v137 = 0;
        v139 = 0;
        v140 = 0;
        v141 = 0;
        v138 = xmmword_3EA0C0;
        if ( v143 >= v136 )
          goto LABEL_272;
      }
      if ( v140 )
      {
        if ( v140 + v135[v183 + 1]->simBodyCount >= 0x65 )
          goto LABEL_265;
      }
      else
      {
        v140 = 0;
      }
    }
    while ( v143 < v136 );
  }
LABEL_272:
  *((_QWORD *)this + 207) = 0;
  *((_QWORD *)this + 203) = 0;
  *((_QWORD *)this + 199) = 0;
  *((_QWORD *)this + 187) = 0;
  *((_QWORD *)this + 183) = 0;
LABEL_273:
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 55) = 0;
  RBX::Profiler::leaveRegion(v213, v212);
}


// Address: 0x16d1d80 | Name: _ZN3RBX6Solver9PGSSolver14solvePositionsERKNSt3__16vectorIPNS_18CollisionConnectorENS2_9allocatorIS5_EEEERKN5boost9unordered13unordered_setIPNS0_15SolverRigidBodyENSB_4hashISF_EENS2_8equal_toISF_EENS6_ISF_EEEERKNS2_3mapImPNS0_10ConstraintENS2_4lessImEENS6_INS2_4pairIKmSQ_EEEEEEf
void __fastcall RBX::Solver::PGSSolver::solvePositions(
        RBX::Solver::PGSSolver *this,
        const std::vector<RBX::CollisionConnector *> *_collisions,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *selectedSimBodies,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *selectedConstraints,
        float _gravity)
{
  RBX::SolverConfig _solverConfig; // [rsp+18h] [rbp-170h] BYREF

  RBX::SolverConfig::SolverConfig(&_solverConfig);
  RBX::SolverConfig::configure(&_solverConfig, RBX::SolverConfig::Type::Type_PositionalCorrection);
  RBX::Solver::PGSSolver::solveInternal(
    this,
    _collisions,
    selectedSimBodies,
    selectedConstraints,
    0.0,
    (__m128)LODWORD(_gravity),
    0,
    0,
    &_solverConfig);
}


// Address: 0x16d1e00 | Name: _ZNK3RBX6Solver9PGSSolver17gatherConstraintsERKNSt3__13mapImPNS0_10ConstraintENS2_4lessImEENS2_9allocatorINS2_4pairIKmS5_EEEEEERNS_12ArrayDynamicIS5_EEbRKNS_9ArrayBaseIPNS0_15ContactManifoldEEE
void __fastcall RBX::Solver::PGSSolver::gatherConstraints(
        const RBX::Solver::PGSSolver *this,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *constraintsSet,
        RBX::ArrayDynamic<RBX::Solver::Constraint *> *constraints,
        bool _throttled,
        const RBX::ArrayBase<RBX::Solver::ContactManifold *> *_activeManifolds)
{
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer begin_node; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v10; // r10
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdi
  __int64 v12; // r8
  __int64 v13; // r9
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  _QWORD *v17; // rax
  __int64 v18; // rcx
  std::__tree_node_base<void *>::__parent_pointer parent; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v27; // zf
  size_t v28; // rax
  __int64 v29; // rcx
  size_t v30; // rsi
  _QWORD *p_left; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v34; // rdi
  size_t v35; // rax
  size_t v36; // rcx
  size_t v37; // rax
  __int64 v38; // rcx
  size_t v39; // rsi
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rbx
  size_t v43; // rax
  RBX::Solver::ContactManifold **mData; // rbp
  size_t v45; // r15
  RBX::Solver::ConstraintCollision **v46; // r13
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rdx
  __int64 v50; // r10
  __int64 v51; // rdi
  __int64 v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  __int128 v55; // xmm0
  __int128 v56; // xmm0
  __int64 v57; // rdx
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // rdx
  __int128 v60; // xmm0
  unsigned __int64 v61; // r9
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rdx
  __int64 v64; // r10
  __int64 v65; // rdi
  __int64 v66; // rax
  unsigned __int64 v67; // rcx
  __int64 v68; // rdx
  __int128 v69; // xmm0
  __int128 v70; // xmm0
  __int64 v71; // rdx
  unsigned __int64 v72; // r9
  unsigned __int64 v73; // rdx
  __int128 v74; // xmm0
  size_t v75; // rcx
  size_t v76; // r12
  unsigned __int64 v77; // r14
  __int64 v78; // rcx
  size_t v79; // rsi
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v80; // rbx
  RBX::Solver::Constraint **v81; // rdx
  __int64 v82; // rax
  __int64 v83; // r11
  __int64 v84; // rcx
  RBX::Solver::Constraint **v85; // rbx
  size_t v86; // rdx
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // r9
  __int64 v89; // rsi
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rsi
  unsigned __int64 v93; // r9
  __int64 v94; // rsi
  __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rsi
  unsigned __int64 v98; // rax
  unsigned __int64 v99; // rcx
  __int64 v100; // rdx
  unsigned __int64 v101; // rcx
  unsigned __int64 v102; // r15
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rsi
  __int64 v108; // rdi
  __int128 v109; // xmm1
  __int128 v110; // xmm1
  __int128 v111; // xmm1
  __int128 v112; // xmm1
  __int64 v113; // rsi
  RBX::Solver::ConstraintCollision **v114; // rdx
  __int64 v115; // rcx
  unsigned __int64 v116; // rdi
  __int128 v117; // xmm1
  size_t v118; // r14
  RBX::Solver::Constraint **v119; // [rsp+0h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-40h]
  RBX::Solver::ContactManifold **v123; // [rsp+20h] [rbp-38h]

  if ( !(_BYTE)byte_2A37108 && __cxa_guard_acquire(&byte_2A37108) )
  {
    qword_2A37100 = RBX::Profiler::getToken("Physics", "gatherConstraints", -1);
    __cxa_guard_release(&byte_2A37108);
  }
  token = qword_2A37100;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A37100);
  begin_node = constraintsSet->__tree_.__begin_node_;
  p_pair1 = &constraintsSet->__tree_.__pair1_;
  if ( _throttled )
  {
    v10 = constraints;
    if ( begin_node != (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)p_pair1 )
    {
      do
      {
        left = begin_node[5].__left_;
        v12 = *((_QWORD *)this + 29);
        v13 = *((_QWORD *)this + 28) - 1LL;
        if ( v12 )
        {
          v14 = left->__right_[1].__parent_[8].__left_;
          v15 = (265
               * ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                 + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21))
                ^ ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                  + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                  + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                   + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21)) >> 24))) >> 14);
          v16 = 2147483649u * ((21 * v15) ^ ((21 * v15) >> 28));
          v17 = *(_QWORD **)(*((_QWORD *)this + 32) + 8 * (v13 & v16));
          if ( v17 )
          {
            while ( 1 )
            {
              v17 = (_QWORD *)*v17;
              if ( !v17 )
                break;
              v18 = v17[1];
              if ( v18 == v16 )
              {
                if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v17[2] == v14 )
                {
LABEL_20:
                  if ( (*(_WORD *)((_BYTE *)&left[1].__left_ + 3) & 0x100) == 0 )
                  {
                    if ( (*(_WORD *)((_BYTE *)&left[1].__left_ + 3) & 0x200) != 0 )
                    {
                      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer))left->__left_[1].__left_)(left);
                      v10 = constraints;
                    }
                    mSize = v10->mSize;
                    mCapacity = v10->mCapacity;
                    if ( mCapacity == mSize )
                    {
                      v27 = mCapacity == 0;
                      v28 = mCapacity + 1;
                      v29 = 2 * mCapacity;
                      if ( v27 )
                        v29 = 2;
                      do
                      {
                        v30 = v29;
                        v29 *= 2;
                      }
                      while ( v30 < v28 );
                      RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(v10, v30);
                      v10 = constraints;
                      mSize = constraints->mSize;
                    }
                    v10->mData[mSize] = (RBX::Solver::Constraint *)begin_node[5].__left_;
                    v10->mSize = mSize + 1;
                  }
                  goto LABEL_29;
                }
              }
              else if ( (v13 & v18) != (v13 & v16) )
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
            v20 = parent[6].__left_[2].__left_;
            v21 = (265
                 * ((~((unsigned __int64)v20 + ((unsigned __int64)v20 >> 3))
                   + (((_QWORD)v20 + ((unsigned __int64)v20 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v20 + ((unsigned __int64)v20 >> 3))
                    + (((_QWORD)v20 + ((unsigned __int64)v20 >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~((unsigned __int64)v20 + ((unsigned __int64)v20 >> 3))
                    + (((_QWORD)v20 + ((unsigned __int64)v20 >> 3)) << 21))
                   ^ ((~((unsigned __int64)v20 + ((unsigned __int64)v20 >> 3))
                     + (((_QWORD)v20 + ((unsigned __int64)v20 >> 3)) << 21)) >> 24))) >> 14);
            v22 = 2147483649u * ((21 * v21) ^ ((21 * v21) >> 28));
            v23 = *(_QWORD **)(*((_QWORD *)this + 32) + 8 * (v13 & v22));
            if ( v23 )
            {
              while ( 1 )
              {
                v23 = (_QWORD *)*v23;
                if ( !v23 )
                  break;
                v24 = v23[1];
                if ( v24 == v22 )
                {
                  if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v23[2] == v20 )
                    goto LABEL_20;
                }
                else if ( (v13 & v24) != (v13 & v22) )
                {
                  break;
                }
              }
            }
          }
        }
LABEL_29:
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v32 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v32 = &begin_node[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)*v32 != begin_node )
          {
            v33 = (__int64)&begin_node[2];
            do
            {
              v32 = *(_QWORD **)(*(_QWORD *)v33 + 16LL);
              v27 = *v32 == *(_QWORD *)v33;
              v33 = *(_QWORD *)v33 + 16LL;
            }
            while ( !v27 );
          }
        }
        begin_node = (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)v32;
      }
      while ( v32 != (_QWORD *)p_pair1 );
    }
  }
  else
  {
    v10 = constraints;
    if ( begin_node != (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)p_pair1 )
    {
      do
      {
        v34 = begin_node[5].__left_;
        if ( (*(_WORD *)((_BYTE *)&v34[1].__left_ + 3) & 0x100) == 0 )
        {
          if ( (*(_WORD *)((_BYTE *)&v34[1].__left_ + 3) & 0x200) != 0 )
          {
            ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer))v34->__left_[1].__left_)(v34);
            v10 = constraints;
          }
          v35 = v10->mSize;
          v36 = v10->mCapacity;
          if ( v36 == v35 )
          {
            v27 = v36 == 0;
            v37 = v36 + 1;
            v38 = 2 * v36;
            if ( v27 )
              v38 = 2;
            do
            {
              v39 = v38;
              v38 *= 2;
            }
            while ( v39 < v37 );
            RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(v10, v39);
            v10 = constraints;
            v35 = constraints->mSize;
          }
          v10->mData[v35] = (RBX::Solver::Constraint *)begin_node[5].__left_;
          v10->mSize = v35 + 1;
        }
        v40 = &begin_node[1].__left_->__left_;
        if ( v40 )
        {
          do
          {
            v41 = v40;
            v40 = (_QWORD *)*v40;
          }
          while ( v40 );
        }
        else
        {
          v41 = &begin_node[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)*v41 != begin_node )
          {
            v42 = (__int64)&begin_node[2];
            do
            {
              v41 = *(_QWORD **)(*(_QWORD *)v42 + 16LL);
              v27 = *v41 == *(_QWORD *)v42;
              v42 = *(_QWORD *)v42 + 16LL;
            }
            while ( !v27 );
          }
        }
        begin_node = (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__iter_pointer)v41;
      }
      while ( v41 != (_QWORD *)p_pair1 );
    }
  }
  v43 = _activeManifolds->mSize;
  if ( v43 )
  {
    mData = _activeManifolds->mData;
    v123 = &_activeManifolds->mData[v43];
    v45 = v10->mSize;
    while ( 1 )
    {
      v75 = v10->mCapacity;
      v46 = (*mData)->collisions.mData;
      v76 = (*mData)->collisions.mSize;
      v77 = (__int64)(8 * v76) >> 3;
      if ( v75 >= v45 + v77 )
      {
        v81 = v10->mData;
        v83 = (__int64)&v10->mData[v45];
        v82 = v45;
      }
      else
      {
        v27 = v75 == 0;
        v78 = 2 * v75;
        if ( v27 )
          v78 = 2;
        do
        {
          v79 = v78;
          v78 *= 2;
        }
        while ( v79 < v45 + v77 );
        v80 = v10;
        RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(v10, v79);
        v81 = v80->mData;
        v82 = v80->mSize;
        v83 = (__int64)&v80->mData[v82];
      }
      v84 = (__int64)(8 * v45) >> 3;
      v119 = v81;
      v85 = &v81[v84];
      if ( v84 < v82 )
        break;
LABEL_120:
      v10 = constraints;
      if ( !v76 )
        goto LABEL_141;
      if ( v77 < 4 || v85 < &v46[v76] && v46 < &v119[v45] + v76 )
      {
        v98 = 0;
        goto LABEL_125;
      }
      v98 = v77 & 0xFFFFFFFFFFFFFFFCLL;
      v105 = ((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v77 & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
      {
        v106 = 0;
        if ( (((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_140;
LABEL_138:
        v113 = (__int64)(&v119[v45 + 2] + v106);
        v114 = &v46[v106 + 2];
        v115 = 32 * v105;
        v116 = 0;
        do
        {
          v117 = *(_OWORD *)&v114[v116 / 8];
          *(_OWORD *)(v113 + v116 - 16) = *(_OWORD *)&v114[v116 / 8 - 2];
          *(_OWORD *)(v113 + v116) = v117;
          v116 += 32LL;
        }
        while ( v115 != v116 );
        goto LABEL_140;
      }
      v107 = (__int64)&v119[v45 + 14];
      v108 = v105 - ((((v77 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v106 = 0;
      do
      {
        v109 = *(_OWORD *)&v46[v106 + 2];
        *(_OWORD *)(&v119[v45] + v106) = *(_OWORD *)&v46[v106];
        *(_OWORD *)(v107 + 8 * v106 - 96) = v109;
        v110 = *(_OWORD *)&v46[v106 + 6];
        *(_OWORD *)(v107 + 8 * v106 - 80) = *(_OWORD *)&v46[v106 + 4];
        *(_OWORD *)(v107 + 8 * v106 - 64) = v110;
        v111 = *(_OWORD *)&v46[v106 + 10];
        *(_OWORD *)(v107 + 8 * v106 - 48) = *(_OWORD *)&v46[v106 + 8];
        *(_OWORD *)(v107 + 8 * v106 - 32) = v111;
        v112 = *(_OWORD *)&v46[v106 + 14];
        *(_OWORD *)(v107 + 8 * v106 - 16) = *(_OWORD *)&v46[v106 + 12];
        *(_OWORD *)(v107 + 8 * v106) = v112;
        v106 += 16;
        v108 += 4;
      }
      while ( v108 );
      if ( (((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
        goto LABEL_138;
LABEL_140:
      if ( v77 != v98 )
      {
        v46 += v98;
LABEL_125:
        v99 = v77 + ~v98;
        if ( (((_BYTE)v77 - (_BYTE)v98) & 7) != 0 )
        {
          v100 = -(__int64)(((_BYTE)v77 - (_BYTE)v98) & 7);
          do
          {
            v85[v98++] = *v46++;
            ++v100;
          }
          while ( v100 );
        }
        if ( v99 >= 7 )
        {
          v101 = v77 - v98;
          v102 = v98 + v45;
          v103 = (__int64)&v119[v102 + 7];
          v104 = 0;
          do
          {
            *(&v119[v102] + v104) = v46[v104];
            *(_QWORD *)(v103 + 8 * v104 - 48) = v46[v104 + 1];
            *(_QWORD *)(v103 + 8 * v104 - 40) = v46[v104 + 2];
            *(_QWORD *)(v103 + 8 * v104 - 32) = v46[v104 + 3];
            *(_QWORD *)(v103 + 8 * v104 - 24) = v46[v104 + 4];
            *(_QWORD *)(v103 + 8 * v104 - 16) = v46[v104 + 5];
            *(_QWORD *)(v103 + 8 * v104 - 8) = v46[v104 + 6];
            *(_QWORD *)(v103 + 8 * v104) = v46[v104 + 7];
            v104 += 8;
          }
          while ( v101 != v104 );
        }
      }
LABEL_141:
      v118 = constraints->mSize + v77;
      constraints->mSize = v118;
      ++mData;
      v45 = v118;
      if ( mData == v123 )
        goto LABEL_142;
    }
    v86 = v83 - (_QWORD)v85;
    v87 = (v83 - (__int64)v85) >> 3;
    if ( constraints->mNoInit )
    {
      if ( v87 > 0xF )
        goto LABEL_119;
      if ( !v86 )
        goto LABEL_120;
      if ( v87 >= 4 )
      {
        v47 = v83 + 8 * v77 - 8;
        v48 = 8 * (v87 - 1);
        if ( v48 <= v47 && is_mul_ok(8u, v87 - 1) )
        {
          v49 = v87 + v45;
          if ( v48 <= (unsigned __int64)(&v119[v45 - 1] + v87) )
          {
            v50 = 0;
            if ( !is_mul_ok(8u, v87 - 1) )
              goto LABEL_99;
            if ( v83 + 8 * (v76 - v87) >= (unsigned __int64)&v119[v49] || (unsigned __int64)v85 >= v83 + 8 * v76 )
            {
              v50 = ((v83 - (__int64)v85) >> 3) & 0xC;
              if ( (v87 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
              {
                v57 = 0;
                if ( (((unsigned __int8)(((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_67;
              }
              else
              {
                v51 = (__int64)&v119[v49 - 2];
                v52 = v83 + 8 * v76 - 16;
                v53 = (((unsigned __int8)(((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                    - ((((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                     + 1);
                v54 = 0;
                do
                {
                  v55 = *(_OWORD *)(v51 + 8 * v54 - 16);
                  *(_OWORD *)(v52 + 8 * v54) = *(_OWORD *)(v51 + 8 * v54);
                  *(_OWORD *)(v52 + 8 * v54 - 16) = v55;
                  v56 = *(_OWORD *)(v51 + 8 * v54 - 48);
                  *(_OWORD *)(v52 + 8 * v54 - 32) = *(_OWORD *)(v51 + 8 * v54 - 32);
                  *(_OWORD *)(v52 + 8 * v54 - 48) = v56;
                  v54 -= 8;
                  v53 += 2LL;
                }
                while ( v53 );
                v57 = -v54;
                if ( (((unsigned __int8)(((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_67:
                  v58 = v47 - 8 * v57;
                  v59 = v87 + ~v57;
                  v60 = *(_OWORD *)&v85[v59 - 3];
                  *(_OWORD *)(v58 - 8) = *(_OWORD *)&v85[v59 - 1];
                  *(_OWORD *)(v58 - 24) = v60;
                }
              }
              if ( v87 == v50 )
                goto LABEL_120;
LABEL_99:
              v88 = v87 + ~v50;
              if ( (v87 & 3) != 0 )
              {
                v89 = 0;
                do
                {
                  *(_QWORD *)(v83 + 8 * (v76 - v50) - 8 + 8 * v89) = *(&v119[v87 + v45 - v50 - 1] + v89);
                  --v89;
                }
                while ( -(((v83 - (__int64)v85) >> 3) & 3) != v89 );
                v50 -= v89;
              }
              if ( v88 >= 3 )
              {
                v90 = (__int64)&v119[v45 + v87 - v50 - 1];
                v91 = v83 + 8 * (v76 - v50) - 8;
                v92 = 0;
                do
                {
                  *(_QWORD *)(v91 + 8 * v92) = *(_QWORD *)(v90 + 8 * v92);
                  *(_QWORD *)(v91 + 8 * v92 - 8) = *(_QWORD *)(v90 + 8 * v92 - 8);
                  *(_QWORD *)(v91 + 8 * v92 - 16) = *(_QWORD *)(v90 + 8 * v92 - 16);
                  *(_QWORD *)(v91 + 8 * v92 - 24) = *(_QWORD *)(v90 + 8 * v92 - 24);
                  v92 -= 4;
                }
                while ( v50 - v87 != v92 );
              }
              goto LABEL_120;
            }
          }
        }
      }
      v50 = 0;
      goto LABEL_99;
    }
    if ( v87 > 0xF )
    {
LABEL_119:
      memmove(&v85[v77], v85, v86);
      goto LABEL_120;
    }
    if ( !v86 )
      goto LABEL_120;
    if ( v87 >= 4 )
    {
      v61 = v83 + 8 * v77 - 8;
      v62 = 8 * (v87 - 1);
      if ( v62 <= v61 && is_mul_ok(8u, v87 - 1) )
      {
        v63 = v87 + v45;
        if ( v62 <= (unsigned __int64)(&v119[v45 - 1] + v87) )
        {
          v64 = 0;
          if ( !is_mul_ok(8u, v87 - 1) )
          {
LABEL_111:
            v93 = v87 + ~v64;
            if ( (v87 & 3) != 0 )
            {
              v94 = 0;
              do
              {
                *(_QWORD *)(v83 + 8 * (v76 - v64) - 8 + 8 * v94) = *(&v119[v87 + v45 - v64 - 1] + v94);
                --v94;
              }
              while ( -(((v83 - (__int64)v85) >> 3) & 3) != v94 );
              v64 -= v94;
            }
            if ( v93 >= 3 )
            {
              v95 = (__int64)&v119[v45 + v87 - v64 - 1];
              v96 = v83 + 8 * (v76 - v64) - 8;
              v97 = 0;
              do
              {
                *(_QWORD *)(v96 + 8 * v97) = *(_QWORD *)(v95 + 8 * v97);
                *(_QWORD *)(v96 + 8 * v97 - 8) = *(_QWORD *)(v95 + 8 * v97 - 8);
                *(_QWORD *)(v96 + 8 * v97 - 16) = *(_QWORD *)(v95 + 8 * v97 - 16);
                *(_QWORD *)(v96 + 8 * v97 - 24) = *(_QWORD *)(v95 + 8 * v97 - 24);
                v97 -= 4;
              }
              while ( v64 - v87 != v97 );
            }
            goto LABEL_120;
          }
          if ( v83 + 8 * (v76 - v87) >= (unsigned __int64)&v119[v63] || (unsigned __int64)v85 >= v83 + 8 * v76 )
          {
            v64 = ((v83 - (__int64)v85) >> 3) & 0xC;
            if ( (v87 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v71 = 0;
              if ( (((unsigned __int8)(((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_80:
                v72 = v61 - 8 * v71;
                v73 = v87 + ~v71;
                v74 = *(_OWORD *)&v85[v73 - 3];
                *(_OWORD *)(v72 - 8) = *(_OWORD *)&v85[v73 - 1];
                *(_OWORD *)(v72 - 24) = v74;
              }
            }
            else
            {
              v65 = (__int64)&v119[v63 - 2];
              v66 = v83 + 8 * v76 - 16;
              v67 = (((unsigned __int8)(((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v68 = 0;
              do
              {
                v69 = *(_OWORD *)(v65 + 8 * v68 - 16);
                *(_OWORD *)(v66 + 8 * v68) = *(_OWORD *)(v65 + 8 * v68);
                *(_OWORD *)(v66 + 8 * v68 - 16) = v69;
                v70 = *(_OWORD *)(v65 + 8 * v68 - 48);
                *(_OWORD *)(v66 + 8 * v68 - 32) = *(_OWORD *)(v65 + 8 * v68 - 32);
                *(_OWORD *)(v66 + 8 * v68 - 48) = v70;
                v68 -= 8;
                v67 += 2LL;
              }
              while ( v67 );
              v71 = -v68;
              if ( (((unsigned __int8)(((v87 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_80;
            }
            if ( v87 == v64 )
              goto LABEL_120;
            goto LABEL_111;
          }
        }
      }
    }
    v64 = 0;
    goto LABEL_111;
  }
LABEL_142:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16d29b0 | Name: _ZNK3RBX6Solver9PGSSolver12gatherForcesERNS_12ArrayDynamicIPNS0_5ForceEEEb
void __fastcall RBX::Solver::PGSSolver::gatherForces(
        const RBX::Solver::PGSSolver *this,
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

  if ( !(_BYTE)byte_2A37118 && __cxa_guard_acquire(&byte_2A37118) )
  {
    qword_2A37110 = RBX::Profiler::getToken("Physics", "gatherForces", -1);
    __cxa_guard_release(&byte_2A37118);
  }
  token = qword_2A37110;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A37110);
  v6 = (char *)*((_QWORD *)this + 12);
  v7 = (char *)this + 104;
  if ( _throttled )
  {
    if ( v6 != v7 )
    {
      do
      {
        v8 = (RBX::Solver::Force *)*((_QWORD *)v6 + 5);
        v9 = *((_QWORD *)this + 29);
        v10 = *((_QWORD *)this + 28) - 1LL;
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
          v13 = *(_QWORD **)(*((_QWORD *)this + 32) + 8 * (v10 & v12));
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
            v19 = *(_QWORD **)(*((_QWORD *)this + 32) + 8 * (v10 & v18));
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


// Address: 0x16d2dc0 | Name: _ZN3RBX6Solver9PGSSolver20addContactConnectorsERNS_12ArrayDynamicIPNS0_15ContactManifoldEEERKNSt3__16vectorIPNS_18CollisionConnectorENS7_9allocatorISA_EEEERKN5boost9unordered13unordered_setIPNS0_15SolverRigidBodyENSG_4hashISK_EENS7_8equal_toISK_EENSB_ISK_EEEE
size_t __fastcall RBX::Solver::PGSSolver::addContactConnectors(
        RBX::Solver::PGSSolver *this,
        RBX::ArrayDynamic<RBX::Solver::ContactManifold *> *_activeManifolds,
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
  RBX::Solver::PGSSolver *v19; // rcx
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
  RBX::Solver::PGSSolver *v40; // rsi
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  unsigned __int64 v43; // r14
  void *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  RBX::Profiler::Token v47; // r12
  uint64_t v48; // rbx
  RBX::Solver::OrderedConnectorPair *v49; // r15
  __int64 v50; // rax
  RBX::Solver::OrderedConnectorPair *v51; // rsi
  std::iterator_traits<RBX::Solver::OrderedConnectorPair *>::difference_type v52; // r14
  unsigned __int64 v53; // r13
  std::iterator_traits<RBX::Solver::OrderedConnectorPair *>::value_type *v54; // rbp
  std::iterator_traits<RBX::Solver::OrderedConnectorPair *>::value_type *v55; // rax
  RBX::Profiler::Token v56; // r14
  uint64_t v57; // r12
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  RBX::Solver::OrderedConnector *mData; // rdx
  unsigned __int64 v61; // rsi
  __int64 v62; // rdi
  __int64 v63; // rbp
  __int64 v64; // rbx
  RBX::Solver::OrderedConnector *v65; // rbp
  __int64 v66; // rdi
  RBX::Solver::PGSSolver *v67; // rsi
  unsigned __int64 v68; // rbx
  void *v69; // rbp
  __int64 v70; // rbp
  __int64 v71; // rbx
  unsigned __int64 v72; // r15
  __int64 v73; // r12
  __int64 v74; // r13
  unsigned __int64 v75; // rax
  RBX::Solver::ContactManifold *updated; // rax
  RBX::ArrayDynamic<RBX::Solver::ContactManifold *> *v77; // rbx
  RBX::Solver::ContactManifold *v78; // r14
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
  RBX::ArrayDynamic<RBX::Solver::ContactManifold *> *v92; // rbx
  RBX::Solver::ContactManifold *v93; // rax
  RBX::Solver::ContactManifold *v94; // r15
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
  const RBX::ArrayBase<RBX::Solver::OrderedConnector> *enterTimestampa; // [rsp+18h] [rbp-80h]
  RBX::Profiler::Token v110; // [rsp+20h] [rbp-78h]
  RBX::Profiler::Token v111; // [rsp+20h] [rbp-78h]
  bool v112; // [rsp+28h] [rbp-70h]
  __int64 v113; // [rsp+28h] [rbp-70h]
  std::__less<RBX::Solver::OrderedConnectorPair,RBX::Solver::OrderedConnectorPair> __comp[16]; // [rsp+30h] [rbp-68h] BYREF
  uint64_t v115; // [rsp+48h] [rbp-50h]
  uint64_t v116; // [rsp+50h] [rbp-48h]
  RBX::Profiler::Token v117; // [rsp+58h] [rbp-40h]
  RBX::ArrayDynamic<RBX::Solver::ContactManifold *> *v118; // [rsp+60h] [rbp-38h]

  v5 = _collisions;
  v118 = _activeManifolds;
  if ( !(_BYTE)byte_2A37168 && __cxa_guard_acquire(&byte_2A37168) )
  {
    qword_2A37160 = RBX::Profiler::getToken("Physics", "addContactConnectors", -1);
    __cxa_guard_release(&byte_2A37168);
    v5 = _collisions;
  }
  v117 = qword_2A37160;
  v116 = RBX::Profiler::enterRegion(qword_2A37160);
  if ( !stru_2A11048.value )
  {
    v6 = *((_QWORD *)this + 48);
    if ( (v6 & 3) == 0 )
    {
      v7 = v6 >> 2;
      if ( v6 >> 2 )
      {
        v8 = *((_QWORD *)this + 46);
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
  if ( !(_BYTE)byte_2A37178 && __cxa_guard_acquire(&byte_2A37178) )
  {
    qword_2A37170 = RBX::Profiler::getToken(
                      "Physics",
                      &dataStoreService.stopWaitOnYieldingRequestsHandle.functor.bound_memfunc_ptr.gap8[2],
                      -1);
    __cxa_guard_release(&byte_2A37178);
    v5 = _collisions;
  }
  v15 = qword_2A37170;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A37170);
  token = v15;
  v16 = (__int64)(*((_QWORD *)v5 + 1) - *(_QWORD *)v5) >> 3;
  if ( *((_QWORD *)this + 48) < v16 )
  {
    v17 = 4LL * (*((_QWORD *)v5 + 1) - *(_QWORD *)v5);
    if ( v17 )
    {
      Aligned = RBX::Memory::allocateAligned(v17, *((unsigned int *)this + 99));
      if ( Aligned )
      {
        memcpy(Aligned, *((const void **)this + 46), 32LL * *((_QWORD *)this + 47));
        v19 = this;
        if ( *((_QWORD *)this + 48) )
        {
          RBX::Memory::deallocateAligned(*((void **)this + 46));
          v19 = this;
        }
        *((_QWORD *)v19 + 46) = Aligned;
        *((_QWORD *)v19 + 48) = v16;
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
                v41 = *((_QWORD *)this + 48);
                if ( v41 == *((_QWORD *)this + 47) )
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
                      v44 = RBX::Memory::allocateAligned(32 * v43, *((unsigned int *)this + 99));
                      v40 = this;
                      v38 = v112;
                      if ( v44 )
                      {
                        v110 = (RBX::Profiler::Token)v44;
                        memcpy(v44, *((const void **)this + 46), 32LL * *((_QWORD *)this + 47));
                        v40 = this;
                        if ( *((_QWORD *)this + 48) )
                        {
                          RBX::Memory::deallocateAligned(*((void **)this + 46));
                          v40 = this;
                        }
                        *((_QWORD *)v40 + 46) = v110;
                        *((_QWORD *)v40 + 48) = v43;
                        v38 = v112;
                      }
                    }
                  }
                }
                v45 = *((_QWORD *)v40 + 46);
                v46 = 32LL * *((_QWORD *)v40 + 47);
                *(_QWORD *)(v45 + v46) = v39;
                *(_QWORD *)(v45 + v46 + 8) = v37;
                *(_QWORD *)(v45 + v46 + 16) = v23;
                *(_BYTE *)(v45 + v46 + 24) = v38;
                *(std::__less<RBX::Solver::OrderedConnectorPair,RBX::Solver::OrderedConnectorPair> *)(v45 + v46 + 31) = __comp[6];
                *(_WORD *)(v45 + v46 + 29) = *(_WORD *)&__comp[4].gap0;
                *(_DWORD *)(v45 + v46 + 25) = *(_DWORD *)&__comp[0].gap0;
                ++*((_QWORD *)v40 + 47);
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
  if ( !(_BYTE)byte_2A37188 && __cxa_guard_acquire(&byte_2A37188) )
  {
    qword_2A37180 = RBX::Profiler::getToken("Physics", "sortConnectors", -1);
    __cxa_guard_release(&byte_2A37188);
  }
  v47 = qword_2A37180;
  v48 = RBX::Profiler::enterRegion(qword_2A37180);
  v49 = (RBX::Solver::OrderedConnectorPair *)*((_QWORD *)this + 46);
  v50 = *((_QWORD *)this + 47);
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
    v53 = (32LL * *((_QWORD *)this + 47)) >> 5;
    v54 = 0;
    while ( 1 )
    {
      v55 = (std::iterator_traits<RBX::Solver::OrderedConnectorPair *>::value_type *)operator new(
                                                                                       32 * v53,
                                                                                       (const std::nothrow_t *)&std::nothrow);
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
    v51 = (RBX::Solver::OrderedConnectorPair *)tokena;
  }
  std::__stable_sort<std::__less<RBX::Solver::OrderedConnectorPair,RBX::Solver::OrderedConnectorPair> &,RBX::Solver::OrderedConnectorPair*>(
    v49,
    v51,
    __comp,
    v52,
    v54,
    v53);
  if ( v54 )
    operator delete(v54);
  RBX::Profiler::leaveRegion(v47, v48);
  if ( !(_BYTE)byte_2A37198 && __cxa_guard_acquire(&byte_2A37198) )
  {
    qword_2A37190 = RBX::Profiler::getToken("Physics", "updateActiveManifols", -1);
    __cxa_guard_release(&byte_2A37198);
  }
  v56 = qword_2A37190;
  v57 = RBX::Profiler::enterRegion(qword_2A37190);
  enterTimestampa = (const RBX::ArrayBase<RBX::Solver::OrderedConnector> *)((char *)this + 400);
  *(_OWORD *)&__comp[0].gap0 = 0;
  v58 = *((_QWORD *)this + 52);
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
            mData[v63] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 1] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 2] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 3] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 4] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 5] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 6] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 7] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 8] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 9] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 10] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 11] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 12] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 13] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 14] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
            mData[v63 + 15] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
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
          v65[-1] = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
          *v65 = (RBX::Solver::OrderedConnector)xmmword_3EA0C0;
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
  v68 = *((_QWORD *)this + 47);
  if ( v58 >= v68 )
    goto LABEL_99;
  if ( 16 * v68 )
  {
    v69 = RBX::Memory::allocateAligned(16 * v68, *((unsigned int *)this + 107));
    v67 = this;
    if ( v69 )
    {
      memcpy(v69, *((const void **)this + 50), 16LL * *((_QWORD *)this + 51));
      v67 = this;
      if ( *((_QWORD *)this + 52) )
      {
        RBX::Memory::deallocateAligned(enterTimestampa->mData);
        v67 = this;
      }
      *((_QWORD *)v67 + 50) = v69;
      *((_QWORD *)v67 + 52) = v68;
    }
    v68 = *((_QWORD *)v67 + 47);
LABEL_99:
    if ( !v68 )
    {
      v104 = (unsigned __int64 *)((char *)v67 + 408);
      v90 = *((_QWORD *)v67 + 51);
      v91 = 0;
      goto LABEL_127;
    }
  }
  v115 = v57;
  v111 = v56;
  v104 = (unsigned __int64 *)((char *)v67 + 408);
  v70 = 0;
  v71 = 0;
  v72 = 0;
  tokenb = 0;
  do
  {
    v73 = *((_QWORD *)v67 + 46);
    v74 = 32 * v72;
    if ( v71 == *(_QWORD *)(v73 + 32 * v72) && v70 == *(_QWORD *)(v73 + v74 + 8) )
    {
      v75 = *v104;
      if ( *((_QWORD *)v67 + 52) != *v104 )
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
          v88 = RBX::Memory::allocateAligned(16 * v87, *((unsigned int *)v67 + 107));
          v67 = this;
          if ( v88 )
          {
            v89 = v88;
            memcpy(v88, *((const void **)this + 50), 16LL * *((_QWORD *)this + 51));
            v67 = this;
            if ( *((_QWORD *)this + 52) )
            {
              RBX::Memory::deallocateAligned(enterTimestampa->mData);
              v67 = this;
            }
            *((_QWORD *)v67 + 50) = v89;
            *((_QWORD *)v67 + 52) = v87;
            v70 = v113;
          }
        }
      }
      goto LABEL_124;
    }
    if ( *v104 )
    {
      updated = RBX::Solver::PGSSolver::updateContactManifold(
                  v67,
                  (const RBX::Solver::BodyUIDPair *)__comp,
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
          RBX::ArrayDynamic<RBX::Solver::ContactManifold *>::reserve(v118, v85);
          mSize = v77->mSize;
        }
        v77->mData[mSize] = v78;
        v77->mSize = mSize + 1;
      }
      v67 = this;
    }
    *((_QWORD *)v67 + 51) = 0;
    v73 = *((_QWORD *)v67 + 46);
    v71 = *(_QWORD *)(v73 + 32 * v72);
    *(_QWORD *)&__comp[0].gap0 = v71;
    v70 = *(_QWORD *)(v73 + v74 + 8);
    *(_QWORD *)&__comp[8].gap0 = v70;
    v75 = 0;
    if ( !*((_QWORD *)v67 + 52) )
      goto LABEL_115;
LABEL_124:
    *(_OWORD *)(*((_QWORD *)v67 + 50) + 16LL * *((_QWORD *)v67 + 51)) = *(_OWORD *)(v73 + v74 + 16);
    v90 = *((_QWORD *)v67 + 51) + 1LL;
    *((_QWORD *)v67 + 51) = v90;
    ++v72;
  }
  while ( v72 < *((_QWORD *)v67 + 47) );
  v56 = v111;
  v57 = v115;
  v91 = tokenb;
LABEL_127:
  v92 = v118;
  if ( v90 )
  {
    v93 = RBX::Solver::PGSSolver::updateContactManifold(this, (const RBX::Solver::BodyUIDPair *)__comp, enterTimestampa);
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
        RBX::ArrayDynamic<RBX::Solver::ContactManifold *>::reserve(v92, v100);
        v95 = v92->mSize;
      }
      v92->mData[v95] = v94;
      v92->mSize = v95 + 1;
    }
  }
  *v104 = 0;
  RBX::Profiler::leaveRegion(v56, v57);
  *((_QWORD *)this + 47) = 0;
  RBX::Profiler::leaveRegion(v117, v116);
  return v91;
}


// Address: 0x16d3b50 | Name: _ZN3RBX6Solver9PGSSolver19solveBatchedIslandsERKNS_9ArrayBaseIPNS0_10ConstraintEEERKNS2_INS0_15BodyPairIndicesEEERKNS2_IPNS0_15SolverRigidBodyEEESG_fRKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolver::solveBatchedIslands(
        RBX::Solver::PGSSolver *this,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *_constraints,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_simBodies,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodies,
        float _dt,
        const RBX::SolverConfig *_solverConfig,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        __m128d a14)
{
  size_t mSize; // rcx
  RBX::Solver::Constraint **mData; // rax
  __int64 v17; // r11
  size_t v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // r10d
  RBX::Solver::Constraint *v21; // rbx
  RBX::Solver::Constraint *v22; // rax
  size_t *v23; // r14
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // r14
  __int64 v26; // rdx
  unsigned __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rbp
  __int64 v30; // rbx
  _OWORD *v31; // rax
  __int64 v32; // rcx
  const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v33; // r12
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r15
  __int64 v36; // rdx
  unsigned __int64 v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // rbp
  __int64 v40; // rbx
  _OWORD *v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r15
  __int64 v45; // rdx
  unsigned __int64 v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rbp
  __int64 v49; // rbx
  _OWORD *v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned __int64 v55; // rsi
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rax
  _OWORD *v59; // rax
  __int64 v60; // rdi
  size_t v61; // r13
  RBX::Solver::SolverBodyDynamicProperties *Aligned; // rbx
  RBX::Solver::PGSSolver *v63; // rbp
  RBX::Solver::SolverBodyStaticProperties *v64; // rax
  RBX::Solver::SolverBodyStaticProperties *v65; // r14
  bool v66; // cf
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *v67; // rbp
  RBX::ArrayDynamic<float> *v68; // rbx
  RBX::Solver::SolverBodyMassAndInertia *v69; // rax
  RBX::Solver::SolverBodyMassAndInertia *v70; // r14
  RBX::Solver::PGSSolver *v71; // rcx
  RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *v72; // r14
  RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *v73; // r12
  size_t *v74; // r15
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rcx
  RBX::Solver::VirtualDisplacementPOD *v77; // rdx
  unsigned __int64 v78; // rsi
  __int64 v79; // rdi
  __int64 v80; // rbp
  __int64 v81; // rbx
  _OWORD *m128_f32; // rbp
  __int64 v83; // rdi
  unsigned __int64 v84; // rsi
  unsigned __int64 v85; // rcx
  __int64 v86; // rdx
  unsigned __int64 v87; // rsi
  __int64 v88; // rdi
  __int64 v89; // rbp
  __int64 v90; // rbx
  _OWORD *v91; // rbp
  __int64 v92; // rdi
  size_t v93; // rbx
  RBX::Solver::VirtualDisplacementPOD *v94; // rax
  RBX::Solver::VirtualDisplacementPOD *v95; // rbp
  char v96; // bp
  RBX::Solver::VirtualDisplacementPOD *v97; // rax
  RBX::Solver::VirtualDisplacementPOD *v98; // rbx
  RBX::Solver::PGSSolver *v99; // r13
  const RBX::ArrayBase<RBX::Solver::Constraint *> *v100; // r15
  const void **v101; // rbp
  const void **v102; // r14
  RBX::ArrayDynamic<float> *v103; // r12
  unsigned __int64 v104; // rdx
  unsigned __int64 v105; // rax
  __int64 v106; // rcx
  unsigned __int64 v107; // rdx
  __int64 v108; // rsi
  __int64 v109; // rdi
  __int64 v110; // rbp
  _OWORD *v111; // rdi
  __int64 v112; // rsi
  unsigned __int64 v113; // rdx
  unsigned __int64 v114; // rax
  __int64 v115; // rcx
  unsigned __int64 v116; // rdx
  __int64 v117; // rsi
  __int64 v118; // rdi
  __int64 v119; // rbp
  _OWORD *v120; // rdi
  __int64 v121; // rsi
  unsigned __int64 v122; // rdx
  unsigned __int64 v123; // rax
  __int64 v124; // rcx
  unsigned __int64 v125; // rdx
  __int64 v126; // rsi
  __int64 v127; // rdi
  __int64 v128; // rbp
  _OWORD *v129; // rdi
  __int64 v130; // rsi
  unsigned __int64 v131; // rdx
  unsigned __int64 v132; // rax
  __int64 v133; // rcx
  unsigned __int64 v134; // rdx
  __int64 v135; // rsi
  __int64 v136; // rdi
  __int64 v137; // rbp
  _OWORD *v138; // rdi
  __int64 v139; // rsi
  unsigned __int64 v140; // rdx
  unsigned __int64 v141; // rax
  __int64 v142; // rcx
  unsigned __int64 v143; // rdx
  __int64 v144; // rsi
  __int64 v145; // rdi
  __int64 v146; // rbp
  _OWORD *v147; // rdi
  __int64 v148; // rsi
  unsigned __int64 v149; // rdx
  unsigned __int64 v150; // rax
  __int64 v151; // rcx
  unsigned __int64 v152; // rdx
  __int64 v153; // rsi
  __int64 v154; // rdi
  __int64 v155; // rbp
  _OWORD *v156; // rdi
  __int64 v157; // rsi
  unsigned __int64 v158; // rdx
  unsigned __int64 v159; // rax
  __int64 v160; // rcx
  unsigned __int64 v161; // rdx
  __int64 v162; // rsi
  __int64 v163; // rdi
  __int64 v164; // rbp
  _OWORD *v165; // rdi
  __int64 v166; // rsi
  unsigned __int64 v167; // rdx
  unsigned __int64 v168; // rax
  __int64 v169; // rcx
  unsigned __int64 v170; // rdx
  __int64 v171; // rsi
  __int64 v172; // rdi
  __int64 v173; // rbx
  _OWORD *v174; // rdi
  __int64 v175; // rsi
  size_t v176; // rbx
  unsigned __int64 v177; // rax
  void *v178; // rax
  void *v179; // rbx
  size_t v180; // rax
  void *v181; // rax
  const void *v182; // rbx
  size_t v183; // rax
  void *v184; // rax
  const void *v185; // rbx
  _BYTE *v186; // rax
  _BYTE *v187; // rbp
  _BYTE *v188; // rsi
  size_t v189; // rdx
  __int64 v190; // rax
  __int64 v191; // rdi
  RBX::ArrayDynamic<unsigned int> *v192; // r14
  unsigned __int64 v193; // rdx
  unsigned __int64 v194; // rax
  __int64 v195; // rcx
  unsigned __int64 v196; // rdx
  __int64 v197; // rsi
  __int64 v198; // rdi
  __int64 v199; // rax
  __int64 v200; // rdi
  __int64 v201; // rbp
  _OWORD *v202; // rdi
  __int64 v203; // rsi
  unsigned __int64 v204; // rdx
  unsigned __int64 v205; // rax
  __int64 v206; // rcx
  unsigned __int64 v207; // rdx
  __int64 v208; // rsi
  __int64 v209; // rdi
  __int64 v210; // rbp
  _OWORD *v211; // rdi
  __int64 v212; // rsi
  size_t v213; // rbp
  _BYTE *v214; // r13
  _BYTE *v215; // rsi
  size_t v216; // rdx
  __int64 v217; // rax
  __int64 v218; // rdi
  size_t v219; // rbx
  __int64 v220; // rsi
  __m128 v221; // xmm1
  __int64 v222; // rcx
  unsigned int v223; // edi
  RBX::Solver::Constraint *v224; // r12
  __int64 v225; // r14
  unsigned __int64 v226; // r13
  __int64 v227; // r9
  __int64 v228; // r8
  __int64 v229; // r9
  __int64 v230; // r10
  __int64 v231; // r11
  __int64 v232; // rdi
  __int64 v233; // rbx
  unsigned __int64 v234; // rbp
  RBX::Solver::ConstraintCache *cacheData; // rcx
  float velocityImpulse; // eax
  float positionImpulse; // edx
  RBX::Body *bodyA; // rbx
  __int128 v239; // xmm0
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *v240; // rbx
  char *v241; // r15
  RBX::Body *bodyB; // rbp
  __int128 v243; // xmm0
  size_t v244; // rbp
  __int64 v245; // rax
  unsigned __int64 v246; // rcx
  __int64 v247; // rdx
  __int64 v248; // rsi
  size_t v249; // rdi
  RBX::Vector4 *v250; // rsi
  __int64 v251; // rdx
  __int64 v252; // rax
  __int64 v253; // rdi
  float positionStageSOREnabled; // xmm0_4
  size_t v255; // rbp
  __int64 v256; // rax
  unsigned __int64 v257; // rcx
  __int64 v258; // rdx
  __int64 v259; // rsi
  size_t v260; // rdi
  RBX::Vector4 *v261; // rsi
  __int64 v262; // rdx
  __int64 *v263; // r15
  _QWORD *v264; // r14
  __int64 v265; // rax
  __int64 v266; // rbx
  __int64 v267; // rax
  __int64 v268; // rbx
  __int64 v269; // rax
  __int64 v270; // rbx
  __int64 v271; // rax
  __int64 v272; // rbx
  __int64 v273; // rax
  __int64 v274; // rbx
  __int64 v275; // rax
  __int64 v276; // rbx
  __int64 v277; // rax
  __int64 v278; // rbx
  __int64 v279; // rax
  __int64 v280; // rbx
  __int64 v281; // rax
  __int64 v282; // rbx
  __int64 v283; // rax
  __int64 v284; // rbx
  __int64 v285; // rdx
  __int64 v286; // rax
  unsigned __int64 v287; // rbx
  __int64 v288; // rbp
  __int64 v289; // rbp
  const RBX::Solver::ConstraintVariables_0 *v290; // rbx
  __int64 v291; // rbp
  __int64 v292; // rdx
  __int64 v293; // rax
  unsigned __int64 v294; // rbx
  __int64 v295; // rbp
  __int64 v296; // rbp
  const RBX::Solver::ConstraintVariables_0 *v297; // rbx
  __int64 v298; // rbp
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *v299; // rdi
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *v300; // r14
  size_t v301; // rbx
  unsigned __int64 v302; // rdx
  unsigned __int64 v303; // rax
  RBX::Solver::EffectiveMassPair *v304; // rcx
  unsigned __int64 v305; // rdx
  __int64 v306; // rsi
  __int64 v307; // rbp
  __int64 v308; // rbx
  RBX::simd::v4f *p_ang; // rbp
  __int64 v310; // rsi
  unsigned __int64 v311; // rdx
  unsigned __int64 v312; // rax
  __int64 v313; // rcx
  unsigned __int64 v314; // rdx
  __int64 v315; // rsi
  __int64 v316; // rbx
  __int64 v317; // rbp
  _OWORD *v318; // rbp
  __int64 v319; // rsi
  const void **v320; // r14
  const RBX::ArrayBase<RBX::Solver::Constraint *> *v321; // rbp
  unsigned __int64 v322; // rdx
  unsigned __int64 v323; // rax
  __int64 v324; // rcx
  unsigned __int64 v325; // rdx
  __int64 v326; // rsi
  __int64 v327; // rdi
  __int64 v328; // rbp
  _OWORD *v329; // rdi
  __int64 v330; // rsi
  unsigned __int64 v331; // rdx
  unsigned __int64 v332; // rax
  __int64 v333; // rcx
  unsigned __int64 v334; // rdx
  __int64 v335; // rsi
  __int64 v336; // rdi
  __int64 v337; // rbx
  _OWORD *v338; // rdi
  __int64 v339; // rsi
  size_t v340; // rax
  void *v341; // rax
  void *v342; // rbx
  size_t v343; // rax
  void *v344; // rax
  const void *v345; // rbx
  __int64 *v346; // r12
  _QWORD *v347; // r14
  __int64 v348; // rax
  __int64 v349; // rbx
  __int64 v350; // rax
  __int64 v351; // rbx
  __int64 v352; // rax
  __int64 v353; // rbx
  __int64 v354; // rax
  __int64 v355; // rbx
  __int64 v356; // rax
  __int64 v357; // rbx
  __int64 v358; // rax
  __int64 v359; // rbx
  __int64 v360; // rax
  __int64 v361; // rbx
  __int64 v362; // rax
  __int64 v363; // rbx
  __int64 v364; // rax
  __int64 v365; // rbx
  __int64 v366; // rax
  __int64 v367; // rbx
  __int64 v368; // rdx
  __int64 v369; // rax
  unsigned __int64 v370; // rbx
  __int64 v371; // rbp
  __int64 v372; // rbp
  const RBX::Solver::ConstraintJacobianPair *v373; // rbx
  __int64 v374; // rbp
  __int64 v375; // rdx
  __int64 v376; // rax
  unsigned __int64 v377; // rbx
  __int64 v378; // rbp
  __int64 v379; // rbp
  const RBX::Solver::ConstraintJacobianPair *v380; // rbx
  __int64 v381; // rbp
  __int64 v382; // rdx
  __int64 v383; // rax
  unsigned __int64 v384; // rbx
  __int64 v385; // rbp
  __int64 v386; // rbp
  const RBX::Solver::ConstraintJacobianPair *v387; // rbx
  __int64 v388; // rbp
  __int64 v389; // rdx
  __int64 v390; // rax
  unsigned __int64 v391; // rbx
  __int64 v392; // rbp
  __int64 v393; // rbp
  const RBX::Solver::EffectiveMassPair *v394; // rbx
  __int64 v395; // rbp
  __int64 v396; // rdx
  __int64 v397; // rax
  unsigned __int64 v398; // rbx
  __int64 v399; // rbp
  __int64 v400; // rbp
  const RBX::Solver::EffectiveMassPair *v401; // rbx
  __int64 v402; // rbp
  RBX::Solver::ConstraintVariables_0 *v403; // rdi
  double v404; // xmm4_8
  double v405; // xmm5_8
  size_t v406; // rbp
  __int64 v407; // rbx
  RBX::Solver::Constraint *v408; // r14
  RBX::Solver::SolverRigidBody *const *v409; // rsi
  size_t v410; // r8
  RBX::Solver::SolverBodyDynamicProperties *v411; // rdx
  RBX::Solver::SolverBodyStaticProperties *v412; // rcx
  __int64 *v413; // r15
  _QWORD *v414; // r14
  __int64 v415; // rax
  __int64 v416; // rbp
  __int64 v417; // rax
  __int64 v418; // rbp
  __int64 v419; // rax
  __int64 v420; // rbp
  __int64 v421; // rax
  __int64 v422; // rbp
  __int64 v423; // rax
  __int64 v424; // rbp
  __int64 v425; // rax
  __int64 v426; // rbp
  __int64 v427; // rax
  __int64 v428; // rbp
  __int64 v429; // rax
  __int64 v430; // rbp
  __int64 v431; // rax
  __int64 v432; // rbp
  __int64 v433; // rax
  __int64 v434; // rbp
  __int64 v435; // rax
  __int64 v436; // rbp
  __int64 v437; // rbx
  __int64 v438; // rax
  unsigned __int64 v439; // rbp
  __int64 v440; // rax
  const RBX::Solver::SolverBodyDynamicProperties *v441; // rbp
  __int64 v442; // rbx
  __int64 v443; // rax
  __int64 v444; // rbp
  __int64 v445; // rax
  __int64 v446; // rbp
  __int64 v447; // rax
  __int64 v448; // rbp
  __int64 v449; // rax
  __int64 v450; // rbp
  __int64 v451; // rax
  __int64 v452; // rbp
  __int64 v453; // rax
  __int64 v454; // rbp
  unsigned int _capacity; // [rsp+14h] [rbp-174h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertia; // [rsp+20h] [rbp-168h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertiaa; // [rsp+20h] [rbp-168h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertiab; // [rsp+20h] [rbp-168h]
  RBX::ArrayDynamic<float> *_effectiveMassMultipliers; // [rsp+38h] [rbp-150h]
  RBX::ArrayDynamic<float> *_effectiveMassMultipliersa; // [rsp+38h] [rbp-150h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData; // [rsp+40h] [rbp-148h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticDataa; // [rsp+40h] [rbp-148h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *_bodyVariableData; // [rsp+48h] [rbp-140h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *_bodyVariableDataa; // [rsp+48h] [rbp-140h]
  RBX::ArrayDynamic<float> *v470; // [rsp+58h] [rbp-130h]
  __int64 v471; // [rsp+60h] [rbp-128h]
  RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodyLista; // [rsp+68h] [rbp-120h]
  unsigned int _collisionCount; // [rsp+70h] [rbp-118h]
  unsigned int _collisionCount_4; // [rsp+74h] [rbp-114h]
  const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v476; // [rsp+78h] [rbp-110h]
  __int128 v477; // [rsp+80h] [rbp-108h] BYREF
  __m128 v478; // [rsp+90h] [rbp-F8h]
  int v479; // [rsp+A0h] [rbp-E8h]
  __int64 v480; // [rsp+A4h] [rbp-E4h] BYREF
  float v481; // [rsp+ACh] [rbp-DCh]
  RBX::ArrayDynamic<float> *v482; // [rsp+B0h] [rbp-D8h]
  __int64 second; // [rsp+B8h] [rbp-D0h]
  __int128 v484; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v485; // [rsp+D0h] [rbp-B8h]
  int v486; // [rsp+E0h] [rbp-A8h]
  __int64 v487; // [rsp+E4h] [rbp-A4h] BYREF
  float z; // [rsp+ECh] [rbp-9Ch]
  __m128 v489; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v490; // [rsp+100h] [rbp-88h]
  __m128 v491; // [rsp+12Ch] [rbp-5Ch]
  __m128 v492; // [rsp+13Ch] [rbp-4Ch]
  int v493; // [rsp+14Ch] [rbp-3Ch]

  mSize = _constraints->mSize;
  if ( !mSize )
  {
    v20 = 0;
    v19 = 0;
    goto LABEL_10;
  }
  mData = _constraints->mData;
  v17 = ((unsigned __int8)((8 * mSize - 8) >> 3) + 1) & 1;
  if ( 8 * mSize == 8 )
  {
    v19 = 0;
    v20 = 0;
    if ( !v17 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v18 = v17 - (((8 * mSize - 8) >> 3) + 1);
  v19 = 0;
  v20 = 0;
  do
  {
    v21 = mData[1];
    v20 += (*mData)->dimensions + v21->dimensions;
    v19 += (*((_BYTE *)v21 + 35) == 0) + (*((_BYTE *)*mData + 35) == 0);
    mData += 2;
    v18 += 2LL;
  }
  while ( v18 );
  if ( v17 )
  {
LABEL_9:
    v22 = *mData;
    v19 += *((_BYTE *)v22 + 35) == 0;
    v20 += v22->dimensions;
  }
LABEL_10:
  _collisionCount = v19;
  _bodyVariableData = (RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *)((char *)this + 656);
  _capacity = v20;
  if ( stru_2A11048.value )
  {
    _bodyStaticData = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)this + 688);
    v23 = (size_t *)((char *)this + 672);
    v24 = *((_QWORD *)this + 84);
    _massAndInertia = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)((char *)this + 720);
    _effectiveMassMultipliers = (RBX::ArrayDynamic<float> *)((char *)this + 752);
  }
  else
  {
    v24 = *((_QWORD *)this + 84);
    if ( (v24 & 3) == 0 )
    {
      v25 = v24 >> 2;
      if ( v24 >> 2 )
      {
        v26 = *((_QWORD *)this + 82);
        if ( v24 >= 0x20 )
        {
          v27 = v25 & 0xFFFFFFFFFFFFFFF8LL;
          v28 = ((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v25 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v30 = v28 - ((((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v29 = 0;
            do
            {
              *(_OWORD *)(v26 + 4 * v29) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v26 + 4 * v29 + 240) = xmmword_3EA0C0;
              v29 += 64;
              v30 += 8;
            }
            while ( v30 );
            if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_26;
          }
          else
          {
            v29 = 0;
            if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_26;
          }
          v31 = (_OWORD *)(v26 + 4 * v29 + 16);
          v32 = -v28;
          do
          {
            *(v31 - 1) = xmmword_3EA0C0;
            *v31 = xmmword_3EA0C0;
            v31 += 2;
            ++v32;
          }
          while ( v32 );
          goto LABEL_26;
        }
        v27 = 0;
        do
        {
          *(_DWORD *)(v26 + 4 * v27++) = 2141192192;
LABEL_26:
          ;
        }
        while ( v25 != v27 );
      }
    }
    v33 = _simBodies;
    v34 = *((_QWORD *)this + 88);
    if ( (v34 & 3) == 0 )
    {
      v35 = v34 >> 2;
      if ( v34 >> 2 )
      {
        v36 = *((_QWORD *)this + 86);
        if ( v34 >= 0x20 )
        {
          v37 = v35 & 0xFFFFFFFFFFFFFFF8LL;
          v38 = ((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v35 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v40 = v38 - ((((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v39 = 0;
            do
            {
              *(_OWORD *)(v36 + 4 * v39) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v36 + 4 * v39 + 240) = xmmword_3EA0C0;
              v39 += 64;
              v40 += 8;
            }
            while ( v40 );
            if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_41;
          }
          else
          {
            v39 = 0;
            if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_41;
          }
          v41 = (_OWORD *)(v36 + 4 * v39 + 16);
          v42 = -v38;
          do
          {
            *(v41 - 1) = xmmword_3EA0C0;
            *v41 = xmmword_3EA0C0;
            v41 += 2;
            ++v42;
          }
          while ( v42 );
          goto LABEL_41;
        }
        v37 = 0;
        do
        {
          *(_DWORD *)(v36 + 4 * v37++) = 2141192192;
LABEL_41:
          ;
        }
        while ( v35 != v37 );
      }
    }
    v43 = *((_QWORD *)this + 92);
    if ( (v43 & 3) == 0 )
    {
      v44 = v43 >> 2;
      if ( v43 >> 2 )
      {
        v45 = *((_QWORD *)this + 90);
        if ( v43 >= 0x20 )
        {
          v46 = v44 & 0xFFFFFFFFFFFFFFF8LL;
          v47 = ((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v44 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v49 = v47 - ((((v44 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v48 = 0;
            do
            {
              *(_OWORD *)(v45 + 4 * v48) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v45 + 4 * v48 + 240) = xmmword_3EA0C0;
              v48 += 64;
              v49 += 8;
            }
            while ( v49 );
            if ( (((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_56;
          }
          else
          {
            v48 = 0;
            if ( (((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_56;
          }
          v50 = (_OWORD *)(v45 + 4 * v48 + 16);
          v51 = -v47;
          do
          {
            *(v50 - 1) = xmmword_3EA0C0;
            *v50 = xmmword_3EA0C0;
            v50 += 2;
            ++v51;
          }
          while ( v51 );
          goto LABEL_56;
        }
        v46 = 0;
        do
        {
          *(_DWORD *)(v45 + 4 * v46++) = 2141192192;
LABEL_56:
          ;
        }
        while ( v44 != v46 );
      }
    }
    _bodyStaticData = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)this + 688);
    v23 = (size_t *)((char *)this + 672);
    _massAndInertia = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)((char *)this + 720);
    _effectiveMassMultipliers = (RBX::ArrayDynamic<float> *)((char *)this + 752);
    v52 = *((_QWORD *)this + 96);
    if ( (v52 & 3) != 0 )
    {
      _simBodies = v33;
    }
    else
    {
      v53 = v52 >> 2;
      _simBodies = v33;
      if ( v52 >> 2 )
      {
        v54 = *((_QWORD *)this + 94);
        if ( v52 >= 0x20 )
        {
          v55 = v53 & 0xFFFFFFFFFFFFFFF8LL;
          v56 = ((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v53 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v58 = v56 - ((((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v57 = 0;
            do
            {
              *(_OWORD *)(v54 + 4 * v57) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v54 + 4 * v57 + 240) = xmmword_3EA0C0;
              v57 += 64;
              v58 += 8;
            }
            while ( v58 );
            if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_72;
          }
          else
          {
            v57 = 0;
            if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_72;
          }
          v59 = (_OWORD *)(v54 + 4 * v57 + 16);
          v60 = -v56;
          do
          {
            *(v59 - 1) = xmmword_3EA0C0;
            *v59 = xmmword_3EA0C0;
            v59 += 2;
            ++v60;
          }
          while ( v60 );
          goto LABEL_72;
        }
        v55 = 0;
        do
        {
          *(_DWORD *)(v54 + 4 * v55++) = 2141192192;
LABEL_72:
          ;
        }
        while ( v53 != v55 );
      }
    }
  }
  v61 = _simBodies->mSize + _anchoredBodies->mSize;
  if ( v24 < v61 )
  {
    if ( 96 * v61 )
    {
      Aligned = (RBX::Solver::SolverBodyDynamicProperties *)RBX::Memory::allocateAligned(
                                                              96 * v61,
                                                              *((unsigned int *)this + 171));
      if ( Aligned )
      {
        memcpy(Aligned, *((const void **)this + 82), 96LL * *((_QWORD *)this + 83));
        if ( *((_QWORD *)this + 84) )
          RBX::Memory::deallocateAligned(_bodyVariableData->mData);
        _bodyVariableData->mData = Aligned;
        *v23 = v61;
      }
    }
  }
  v63 = this;
  if ( *((_QWORD *)this + 88) < v61 )
  {
    if ( 16 * v61 )
    {
      v64 = (RBX::Solver::SolverBodyStaticProperties *)RBX::Memory::allocateAligned(
                                                         16 * v61,
                                                         *((unsigned int *)this + 179));
      v65 = v64;
      v63 = this;
      if ( v64 )
      {
        memcpy(v64, _bodyStaticData->mData, 16LL * *((_QWORD *)this + 87));
        if ( *((_QWORD *)this + 88) )
          RBX::Memory::deallocateAligned(_bodyStaticData->mData);
        _bodyStaticData->mData = v65;
        v63 = this;
        *((_QWORD *)this + 88) = v61;
      }
    }
  }
  v66 = *((_QWORD *)v63 + 92) < v61;
  v67 = _massAndInertia;
  v68 = _effectiveMassMultipliers;
  if ( v66 )
  {
    if ( 32 * v61 )
    {
      v69 = (RBX::Solver::SolverBodyMassAndInertia *)RBX::Memory::allocateAligned(
                                                       32 * v61,
                                                       *((unsigned int *)this + 187));
      v70 = v69;
      if ( v69 )
      {
        memcpy(v69, _massAndInertia->mData, 32LL * *((_QWORD *)this + 91));
        v67 = _massAndInertia;
        if ( *((_QWORD *)this + 92) )
          RBX::Memory::deallocateAligned(_massAndInertia->mData);
        _massAndInertia->mData = v70;
        *((_QWORD *)this + 92) = v61;
        v68 = _effectiveMassMultipliers;
      }
    }
  }
  RBX::ArrayDynamic<float>::reserve(v68, v61);
  RBX::Solver::integrateVelocitiesAndInitSimulatedObjects(
    _bodyStaticData,
    _bodyVariableData,
    v67,
    v68,
    _simBodies,
    (__m128)LODWORD(_dt),
    _solverConfig);
  v71 = this;
  v72 = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *)((char *)this + 784);
  v476 = _simBodies;
  if ( stru_2A11048.value )
  {
    v73 = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *)((char *)this + 816);
    v74 = (size_t *)((char *)this + 800);
    v75 = *((_QWORD *)this + 100);
  }
  else
  {
    v75 = *((_QWORD *)this + 100);
    if ( (v75 & 3) == 0 )
    {
      v76 = v75 >> 2;
      if ( v75 >> 2 )
      {
        v77 = v72->mData;
        if ( v75 >= 0x20 )
        {
          v78 = v76 & 0xFFFFFFFFFFFFFFF8LL;
          v79 = ((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v76 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v81 = v79 - ((((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v80 = 0;
            do
            {
              v77[v80].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v77[v80 + 1].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80 + 1].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v77[v80 + 2].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80 + 2].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v77[v80 + 3].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80 + 3].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v77[v80 + 4].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80 + 4].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v77[v80 + 5].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80 + 5].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v77[v80 + 6].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80 + 6].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v77[v80 + 7].0 = (RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6)xmmword_3EA0C0;
              v77[v80 + 7].16 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56)xmmword_3EA0C0;
              v80 += 8;
              v81 += 8;
            }
            while ( v81 );
            if ( (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_107;
          }
          else
          {
            v80 = 0;
            if ( (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_107;
          }
          m128_f32 = (_OWORD *)v77[v80].angV4.m128_f32;
          v83 = -v79;
          do
          {
            *(m128_f32 - 1) = xmmword_3EA0C0;
            *m128_f32 = xmmword_3EA0C0;
            m128_f32 += 2;
            ++v83;
          }
          while ( v83 );
          goto LABEL_107;
        }
        v78 = 0;
        do
        {
          v77->linV4.m128_i32[v78++] = 2141192192;
LABEL_107:
          ;
        }
        while ( v76 != v78 );
      }
    }
    v74 = (size_t *)((char *)this + 800);
    v73 = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *)((char *)this + 816);
    v84 = *((_QWORD *)this + 104);
    if ( (v84 & 3) == 0 )
    {
      v85 = v84 >> 2;
      if ( v84 >> 2 )
      {
        v86 = *((_QWORD *)this + 102);
        if ( v84 >= 0x20 )
        {
          v87 = v85 & 0xFFFFFFFFFFFFFFF8LL;
          v88 = ((unsigned __int8)(((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v85 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v90 = v88 - ((((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v89 = 0;
            do
            {
              *(_OWORD *)(v86 + 4 * v89) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v86 + 4 * v89 + 240) = xmmword_3EA0C0;
              v89 += 64;
              v90 += 8;
            }
            while ( v90 );
            if ( (((unsigned __int8)(((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_122;
          }
          else
          {
            v89 = 0;
            if ( (((unsigned __int8)(((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_122;
          }
          v91 = (_OWORD *)(v86 + 4 * v89 + 16);
          v92 = -v88;
          do
          {
            *(v91 - 1) = xmmword_3EA0C0;
            *v91 = xmmword_3EA0C0;
            v91 += 2;
            ++v92;
          }
          while ( v92 );
          goto LABEL_122;
        }
        v87 = 0;
        do
        {
          *(_DWORD *)(v86 + 4 * v87++) = 2141192192;
LABEL_122:
          ;
        }
        while ( v85 != v87 );
      }
    }
    v71 = this;
  }
  *((_QWORD *)v71 + 99) = 0;
  if ( v75 >= v61 )
  {
    if ( !v61 )
    {
      v96 = 1;
      goto LABEL_134;
    }
    v93 = 32 * v61;
  }
  else
  {
    v93 = 32 * v61;
    if ( 32 * v61 )
    {
      v94 = (RBX::Solver::VirtualDisplacementPOD *)RBX::Memory::allocateAligned(32 * v61, *((unsigned int *)this + 203));
      v95 = v94;
      if ( v94 )
      {
        memcpy(v94, *((const void **)this + 98), 32LL * *((_QWORD *)this + 99));
        if ( *((_QWORD *)this + 100) )
          RBX::Memory::deallocateAligned(v72->mData);
        v72->mData = v95;
        *v74 = v61;
      }
    }
    else
    {
      v93 = 0;
    }
  }
  v96 = 0;
  memset(v72->mData, 0, v93);
LABEL_134:
  *((_QWORD *)this + 99) = v61;
  *((_QWORD *)this + 103) = 0;
  if ( *((_QWORD *)this + 104) < v61 )
  {
    if ( 32 * v61 )
    {
      v97 = (RBX::Solver::VirtualDisplacementPOD *)RBX::Memory::allocateAligned(32 * v61, *((unsigned int *)this + 211));
      v98 = v97;
      if ( v97 )
      {
        memcpy(v97, v73->mData, 32LL * *((_QWORD *)this + 103));
        if ( *((_QWORD *)this + 104) )
          RBX::Memory::deallocateAligned(v73->mData);
        v73->mData = v98;
        *((_QWORD *)this + 104) = v61;
      }
    }
  }
  if ( !v96 )
    memset(v73->mData, 0, 32 * v61);
  *((_QWORD *)this + 103) = v61;
  v99 = this;
  RBX::Solver::PGSSolver::initAnchoredObjects(
    this,
    _bodyVariableData,
    _bodyStaticData,
    _massAndInertia,
    _effectiveMassMultipliers,
    v72,
    v73,
    v476->mSize,
    _anchoredBodies,
    _solverConfig);
  v100 = _constraints;
  if ( stru_2A11048.value )
  {
    v101 = (const void **)((char *)this + 880);
    v102 = (const void **)((char *)this + 912);
    v470 = (RBX::ArrayDynamic<float> *)((char *)this + 944);
    v103 = (RBX::ArrayDynamic<float> *)((char *)this + 976);
  }
  else
  {
    v104 = *((_QWORD *)this + 108);
    if ( (v104 & 3) == 0 )
    {
      v105 = v104 >> 2;
      if ( v104 >> 2 )
      {
        v106 = *((_QWORD *)this + 106);
        if ( v104 >= 0x20 )
        {
          v107 = v105 & 0xFFFFFFFFFFFFFFF8LL;
          v108 = ((unsigned __int8)(((v105 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v105 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v110 = v108 - ((((v105 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v109 = 0;
            do
            {
              *(_OWORD *)(v106 + 4 * v109) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v106 + 4 * v109 + 240) = xmmword_3EA0C0;
              v109 += 64;
              v110 += 8;
            }
            while ( v110 );
            if ( (((unsigned __int8)(((v105 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_159;
          }
          else
          {
            v109 = 0;
            if ( (((unsigned __int8)(((v105 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_159;
          }
          v111 = (_OWORD *)(v106 + 4 * v109 + 16);
          v112 = -v108;
          do
          {
            *(v111 - 1) = xmmword_3EA0C0;
            *v111 = xmmword_3EA0C0;
            v111 += 2;
            ++v112;
          }
          while ( v112 );
          goto LABEL_159;
        }
        v107 = 0;
        do
        {
          *(_DWORD *)(v106 + 4 * v107++) = 2141192192;
LABEL_159:
          ;
        }
        while ( v105 != v107 );
      }
    }
    v113 = *((_QWORD *)this + 112);
    if ( (v113 & 3) == 0 )
    {
      v114 = v113 >> 2;
      if ( v113 >> 2 )
      {
        v115 = *((_QWORD *)this + 110);
        if ( v113 >= 0x20 )
        {
          v116 = v114 & 0xFFFFFFFFFFFFFFF8LL;
          v117 = ((unsigned __int8)(((v114 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v114 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v119 = v117 - ((((v114 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v118 = 0;
            do
            {
              *(_OWORD *)(v115 + 4 * v118) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v115 + 4 * v118 + 240) = xmmword_3EA0C0;
              v118 += 64;
              v119 += 8;
            }
            while ( v119 );
            if ( (((unsigned __int8)(((v114 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_174;
          }
          else
          {
            v118 = 0;
            if ( (((unsigned __int8)(((v114 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_174;
          }
          v120 = (_OWORD *)(v115 + 4 * v118 + 16);
          v121 = -v117;
          do
          {
            *(v120 - 1) = xmmword_3EA0C0;
            *v120 = xmmword_3EA0C0;
            v120 += 2;
            ++v121;
          }
          while ( v121 );
          goto LABEL_174;
        }
        v116 = 0;
        do
        {
          *(_DWORD *)(v115 + 4 * v116++) = 2141192192;
LABEL_174:
          ;
        }
        while ( v114 != v116 );
      }
    }
    v122 = *((_QWORD *)this + 116);
    if ( (v122 & 3) == 0 )
    {
      v123 = v122 >> 2;
      if ( v122 >> 2 )
      {
        v124 = *((_QWORD *)this + 114);
        if ( v122 >= 0x20 )
        {
          v125 = v123 & 0xFFFFFFFFFFFFFFF8LL;
          v126 = ((unsigned __int8)(((v123 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v123 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v128 = v126 - ((((v123 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v127 = 0;
            do
            {
              *(_OWORD *)(v124 + 4 * v127) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v124 + 4 * v127 + 240) = xmmword_3EA0C0;
              v127 += 64;
              v128 += 8;
            }
            while ( v128 );
            if ( (((unsigned __int8)(((v123 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_189;
          }
          else
          {
            v127 = 0;
            if ( (((unsigned __int8)(((v123 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_189;
          }
          v129 = (_OWORD *)(v124 + 4 * v127 + 16);
          v130 = -v126;
          do
          {
            *(v129 - 1) = xmmword_3EA0C0;
            *v129 = xmmword_3EA0C0;
            v129 += 2;
            ++v130;
          }
          while ( v130 );
          goto LABEL_189;
        }
        v125 = 0;
        do
        {
          *(_DWORD *)(v124 + 4 * v125++) = 2141192192;
LABEL_189:
          ;
        }
        while ( v123 != v125 );
      }
    }
    v131 = *((_QWORD *)this + 120);
    if ( (v131 & 3) == 0 )
    {
      v132 = v131 >> 2;
      if ( v131 >> 2 )
      {
        v133 = *((_QWORD *)this + 118);
        if ( v131 >= 0x20 )
        {
          v134 = v132 & 0xFFFFFFFFFFFFFFF8LL;
          v135 = ((unsigned __int8)(((v132 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v132 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v137 = v135 - ((((v132 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v136 = 0;
            do
            {
              *(_OWORD *)(v133 + 4 * v136) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v133 + 4 * v136 + 240) = xmmword_3EA0C0;
              v136 += 64;
              v137 += 8;
            }
            while ( v137 );
            if ( (((unsigned __int8)(((v132 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_204;
          }
          else
          {
            v136 = 0;
            if ( (((unsigned __int8)(((v132 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_204;
          }
          v138 = (_OWORD *)(v133 + 4 * v136 + 16);
          v139 = -v135;
          do
          {
            *(v138 - 1) = xmmword_3EA0C0;
            *v138 = xmmword_3EA0C0;
            v138 += 2;
            ++v139;
          }
          while ( v139 );
          goto LABEL_204;
        }
        v134 = 0;
        do
        {
          *(_DWORD *)(v133 + 4 * v134++) = 2141192192;
LABEL_204:
          ;
        }
        while ( v132 != v134 );
      }
    }
    v140 = *((_QWORD *)this + 124);
    if ( (v140 & 3) == 0 )
    {
      v141 = v140 >> 2;
      if ( v140 >> 2 )
      {
        v142 = *((_QWORD *)this + 122);
        if ( v140 >= 0x20 )
        {
          v143 = v141 & 0xFFFFFFFFFFFFFFF8LL;
          v144 = ((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v141 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v146 = v144 - ((((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v145 = 0;
            do
            {
              *(_OWORD *)(v142 + 4 * v145) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v142 + 4 * v145 + 240) = xmmword_3EA0C0;
              v145 += 64;
              v146 += 8;
            }
            while ( v146 );
            if ( (((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_219;
          }
          else
          {
            v145 = 0;
            if ( (((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_219;
          }
          v147 = (_OWORD *)(v142 + 4 * v145 + 16);
          v148 = -v144;
          do
          {
            *(v147 - 1) = xmmword_3EA0C0;
            *v147 = xmmword_3EA0C0;
            v147 += 2;
            ++v148;
          }
          while ( v148 );
          goto LABEL_219;
        }
        v143 = 0;
        do
        {
          *(_DWORD *)(v142 + 4 * v143++) = 2141192192;
LABEL_219:
          ;
        }
        while ( v141 != v143 );
      }
    }
    v149 = *((_QWORD *)this + 128);
    if ( (v149 & 3) == 0 )
    {
      v150 = v149 >> 2;
      if ( v149 >> 2 )
      {
        v151 = *((_QWORD *)this + 126);
        if ( v149 >= 0x20 )
        {
          v152 = v150 & 0xFFFFFFFFFFFFFFF8LL;
          v153 = ((unsigned __int8)(((v150 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v150 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v155 = v153 - ((((v150 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v154 = 0;
            do
            {
              *(_OWORD *)(v151 + 4 * v154) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v151 + 4 * v154 + 240) = xmmword_3EA0C0;
              v154 += 64;
              v155 += 8;
            }
            while ( v155 );
            if ( (((unsigned __int8)(((v150 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_234;
          }
          else
          {
            v154 = 0;
            if ( (((unsigned __int8)(((v150 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_234;
          }
          v156 = (_OWORD *)(v151 + 4 * v154 + 16);
          v157 = -v153;
          do
          {
            *(v156 - 1) = xmmword_3EA0C0;
            *v156 = xmmword_3EA0C0;
            v156 += 2;
            ++v157;
          }
          while ( v157 );
          goto LABEL_234;
        }
        v152 = 0;
        do
        {
          *(_DWORD *)(v151 + 4 * v152++) = 2141192192;
LABEL_234:
          ;
        }
        while ( v150 != v152 );
      }
    }
    v158 = *((_QWORD *)this + 132);
    if ( (v158 & 3) == 0 )
    {
      v159 = v158 >> 2;
      if ( v158 >> 2 )
      {
        v160 = *((_QWORD *)this + 130);
        if ( v158 >= 0x20 )
        {
          v161 = v159 & 0xFFFFFFFFFFFFFFF8LL;
          v162 = ((unsigned __int8)(((v159 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v159 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v164 = v162 - ((((v159 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v163 = 0;
            do
            {
              *(_OWORD *)(v160 + 4 * v163) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v160 + 4 * v163 + 240) = xmmword_3EA0C0;
              v163 += 64;
              v164 += 8;
            }
            while ( v164 );
            if ( (((unsigned __int8)(((v159 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_249;
          }
          else
          {
            v163 = 0;
            if ( (((unsigned __int8)(((v159 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_249;
          }
          v165 = (_OWORD *)(v160 + 4 * v163 + 16);
          v166 = -v162;
          do
          {
            *(v165 - 1) = xmmword_3EA0C0;
            *v165 = xmmword_3EA0C0;
            v165 += 2;
            ++v166;
          }
          while ( v166 );
          goto LABEL_249;
        }
        v161 = 0;
        do
        {
          *(_DWORD *)(v160 + 4 * v161++) = 2141192192;
LABEL_249:
          ;
        }
        while ( v159 != v161 );
      }
    }
    v101 = (const void **)((char *)this + 880);
    v102 = (const void **)((char *)this + 912);
    v470 = (RBX::ArrayDynamic<float> *)((char *)this + 944);
    v103 = (RBX::ArrayDynamic<float> *)((char *)this + 976);
    v167 = *((_QWORD *)this + 136);
    if ( (v167 & 3) == 0 )
    {
      v168 = v167 >> 2;
      if ( v167 >> 2 )
      {
        v169 = *((_QWORD *)this + 134);
        if ( v167 >= 0x20 )
        {
          v170 = v168 & 0xFFFFFFFFFFFFFFF8LL;
          v171 = ((unsigned __int8)(((v168 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v168 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v173 = v171 - ((((v168 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v172 = 0;
            do
            {
              *(_OWORD *)(v169 + 4 * v172) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v169 + 4 * v172 + 240) = xmmword_3EA0C0;
              v172 += 64;
              v173 += 8;
            }
            while ( v173 );
            if ( (((unsigned __int8)(((v168 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_264;
          }
          else
          {
            v172 = 0;
            if ( (((unsigned __int8)(((v168 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_264;
          }
          v174 = (_OWORD *)(v169 + 4 * v172 + 16);
          v175 = -v171;
          do
          {
            *(v174 - 1) = xmmword_3EA0C0;
            *v174 = xmmword_3EA0C0;
            v174 += 2;
            ++v175;
          }
          while ( v175 );
          goto LABEL_264;
        }
        v170 = 0;
        do
        {
          *(_DWORD *)(v169 + 4 * v170++) = 2141192192;
LABEL_264:
          ;
        }
        while ( v168 != v170 );
      }
    }
  }
  v176 = _capacity;
  if ( *((_QWORD *)this + 107) >= (unsigned __int64)_capacity )
    goto LABEL_274;
  v177 = *((_QWORD *)this + 108);
  if ( v177 >= _capacity )
    goto LABEL_274;
  if ( _capacity )
  {
    v178 = RBX::Memory::allocateAligned((unsigned __int64)_capacity << 6, *((unsigned int *)this + 219));
    v179 = v178;
    if ( v178 )
    {
      memcpy(v178, *((const void **)this + 106), *((_QWORD *)this + 107) << 6);
      if ( *((_QWORD *)this + 108) )
        RBX::Memory::deallocateAligned(*((void **)this + 106));
      *((_QWORD *)this + 106) = v179;
      v176 = _capacity;
      *((_QWORD *)this + 108) = _capacity;
      goto LABEL_274;
    }
    v177 = *((_QWORD *)this + 108);
    v176 = _capacity;
  }
  if ( v177 >= v176 )
LABEL_274:
    *((_QWORD *)this + 107) = v176;
  if ( *((_QWORD *)this + 111) < v176 )
  {
    v180 = *((_QWORD *)this + 112);
    if ( v180 < v176 )
    {
      if ( _capacity )
      {
        v181 = RBX::Memory::allocateAligned(16 * v176, *((unsigned int *)this + 227));
        v182 = v181;
        if ( v181 )
        {
          memcpy(v181, *v101, 16LL * *((_QWORD *)this + 111));
          if ( *((_QWORD *)this + 112) )
            RBX::Memory::deallocateAligned((void *)*v101);
          *v101 = v182;
          v176 = _capacity;
          *((_QWORD *)this + 112) = _capacity;
          goto LABEL_284;
        }
        v180 = *((_QWORD *)this + 112);
        v176 = _capacity;
      }
      if ( v180 < v176 )
        goto LABEL_285;
    }
  }
LABEL_284:
  *((_QWORD *)this + 111) = v176;
LABEL_285:
  if ( *((_QWORD *)this + 115) >= v176 )
    goto LABEL_294;
  v183 = *((_QWORD *)this + 116);
  if ( v183 >= v176 )
    goto LABEL_294;
  if ( _capacity )
  {
    v184 = RBX::Memory::allocateAligned(16 * v176, *((unsigned int *)this + 235));
    v185 = v184;
    if ( v184 )
    {
      memcpy(v184, *v102, 16LL * *((_QWORD *)this + 115));
      if ( *((_QWORD *)this + 116) )
        RBX::Memory::deallocateAligned((void *)*v102);
      *v102 = v185;
      v176 = _capacity;
      *((_QWORD *)this + 116) = _capacity;
      goto LABEL_294;
    }
    v183 = *((_QWORD *)this + 116);
    v176 = _capacity;
  }
  if ( v183 >= v176 )
LABEL_294:
    *((_QWORD *)this + 115) = v176;
  if ( *((_QWORD *)this + 119) >= v176
    || *((_QWORD *)this + 120) >= v176
    || (RBX::ArrayDynamic<float>::reserve(v470, v176), *((_QWORD *)this + 120) >= v176) )
  {
    *((_QWORD *)this + 119) = v176;
  }
  if ( *((_QWORD *)this + 123) >= v176
    || *((_QWORD *)this + 124) >= v176
    || (RBX::ArrayDynamic<float>::reserve(v103, v176), *((_QWORD *)this + 124) >= v176) )
  {
    *((_QWORD *)this + 123) = v176;
  }
  if ( *((_QWORD *)this + 135) >= v176 || *((_QWORD *)this + 136) >= v176 )
    goto LABEL_322;
  v186 = RBX::Memory::allocateAligned(v176, *((unsigned int *)this + 275));
  v187 = v186;
  if ( v186 )
  {
    v188 = (_BYTE *)*((_QWORD *)this + 134);
    v189 = *((_QWORD *)this + 135);
    if ( *((_BYTE *)this + 1096) )
    {
      if ( v189 <= 0x10 )
      {
        if ( v189 )
        {
          v190 = 0;
          if ( (v189 & 3) != 0 )
          {
            v191 = -(*((_QWORD *)this + 135) & 3LL);
            do
            {
              v187[v190] = v188[v190];
              ++v190;
              ++v191;
            }
            while ( v191 );
          }
          v176 = _capacity;
          if ( v189 - 1 >= 3 )
          {
            do
            {
              v187[v190] = v188[v190];
              v187[v190 + 1] = v188[v190 + 1];
              v187[v190 + 2] = v188[v190 + 2];
              v187[v190 + 3] = v188[v190 + 3];
              v190 += 4;
            }
            while ( v189 != v190 );
          }
        }
        goto LABEL_319;
      }
    }
    else if ( v189 <= 0x10 )
    {
      if ( v189 )
      {
        v199 = 0;
        if ( (v189 & 3) != 0 )
        {
          v200 = -(*((_QWORD *)this + 135) & 3LL);
          do
          {
            v187[v199] = v188[v199];
            ++v199;
            ++v200;
          }
          while ( v200 );
        }
        v176 = _capacity;
        if ( v189 - 1 >= 3 )
        {
          do
          {
            v187[v199] = v188[v199];
            v187[v199 + 1] = v188[v199 + 1];
            v187[v199 + 2] = v188[v199 + 2];
            v187[v199 + 3] = v188[v199 + 3];
            v199 += 4;
          }
          while ( v189 != v199 );
        }
      }
      goto LABEL_319;
    }
    memcpy(v186, v188, v189);
LABEL_319:
    if ( *((_QWORD *)this + 136) )
      RBX::Memory::deallocateAligned(*((void **)this + 134));
    *((_QWORD *)this + 134) = v187;
    *((_QWORD *)this + 136) = v176;
    goto LABEL_322;
  }
  if ( *((_QWORD *)this + 136) >= v176 )
LABEL_322:
    *((_QWORD *)this + 135) = v176;
  if ( stru_2A11048.value )
  {
    v192 = (RBX::ArrayDynamic<unsigned int> *)((char *)this + 560);
  }
  else
  {
    v193 = *((_QWORD *)this + 68);
    if ( (v193 & 3) == 0 )
    {
      v194 = v193 >> 2;
      if ( v193 >> 2 )
      {
        v195 = *((_QWORD *)this + 66);
        if ( v193 >= 0x20 )
        {
          v196 = v194 & 0xFFFFFFFFFFFFFFF8LL;
          v197 = ((unsigned __int8)(((v194 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v194 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v201 = v197 - ((((v194 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v198 = 0;
            do
            {
              *(_OWORD *)(v195 + 4 * v198) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v195 + 4 * v198 + 240) = xmmword_3EA0C0;
              v198 += 64;
              v201 += 8;
            }
            while ( v201 );
            if ( (((unsigned __int8)(((v194 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_346;
          }
          else
          {
            v198 = 0;
            if ( (((unsigned __int8)(((v194 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_346;
          }
          v202 = (_OWORD *)(v195 + 4 * v198 + 16);
          v203 = -v197;
          do
          {
            *(v202 - 1) = xmmword_3EA0C0;
            *v202 = xmmword_3EA0C0;
            v202 += 2;
            ++v203;
          }
          while ( v203 );
          goto LABEL_346;
        }
        v196 = 0;
        do
        {
          *(_DWORD *)(v195 + 4 * v196++) = 2141192192;
LABEL_346:
          ;
        }
        while ( v194 != v196 );
      }
    }
    v192 = (RBX::ArrayDynamic<unsigned int> *)((char *)this + 560);
    v204 = *((_QWORD *)this + 72);
    if ( (v204 & 3) == 0 )
    {
      v205 = v204 >> 2;
      if ( v204 >> 2 )
      {
        v206 = *((_QWORD *)this + 70);
        if ( v204 >= 0x20 )
        {
          v207 = v205 & 0xFFFFFFFFFFFFFFF8LL;
          v208 = ((unsigned __int8)(((v205 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v205 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v210 = v208 - ((((v205 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v209 = 0;
            do
            {
              *(_OWORD *)(v206 + 4 * v209) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v206 + 4 * v209 + 240) = xmmword_3EA0C0;
              v209 += 64;
              v210 += 8;
            }
            while ( v210 );
            if ( (((unsigned __int8)(((v205 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_361;
          }
          else
          {
            v209 = 0;
            if ( (((unsigned __int8)(((v205 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_361;
          }
          v211 = (_OWORD *)(v206 + 4 * v209 + 16);
          v212 = -v208;
          do
          {
            *(v211 - 1) = xmmword_3EA0C0;
            *v211 = xmmword_3EA0C0;
            v211 += 2;
            ++v212;
          }
          while ( v212 );
          goto LABEL_361;
        }
        v207 = 0;
        do
        {
          *(_DWORD *)(v206 + 4 * v207++) = 2141192192;
LABEL_361:
          ;
        }
        while ( v205 != v207 );
      }
    }
  }
  v213 = _constraints->mSize;
  if ( *((_QWORD *)this + 67) >= v213 || *((_QWORD *)this + 68) >= v213 )
    goto LABEL_381;
  v214 = RBX::Memory::allocateAligned(_constraints->mSize, *((unsigned int *)this + 139));
  if ( !v214 )
  {
    v99 = this;
    if ( *((_QWORD *)this + 68) < v213 )
      goto LABEL_382;
    goto LABEL_381;
  }
  v215 = (_BYTE *)*((_QWORD *)this + 66);
  v216 = *((_QWORD *)this + 67);
  if ( *((_BYTE *)this + 552) )
  {
    if ( v216 <= 0x10 )
    {
      if ( v216 )
      {
        v217 = 0;
        if ( (v216 & 3) != 0 )
        {
          v218 = -(*((_QWORD *)this + 67) & 3LL);
          do
          {
            v214[v217] = v215[v217];
            ++v217;
            ++v218;
          }
          while ( v218 );
        }
        if ( v216 - 1 >= 3 )
        {
          do
          {
            v214[v217] = v215[v217];
            v214[v217 + 1] = v215[v217 + 1];
            v214[v217 + 2] = v215[v217 + 2];
            v214[v217 + 3] = v215[v217 + 3];
            v217 += 4;
          }
          while ( v216 != v217 );
        }
      }
      goto LABEL_378;
    }
  }
  else if ( v216 <= 0x10 )
  {
    if ( v216 )
    {
      v252 = 0;
      if ( (v216 & 3) != 0 )
      {
        v253 = -(*((_QWORD *)this + 67) & 3LL);
        do
        {
          v214[v252] = v215[v252];
          ++v252;
          ++v253;
        }
        while ( v253 );
      }
      if ( v216 - 1 >= 3 )
      {
        do
        {
          v214[v252] = v215[v252];
          v214[v252 + 1] = v215[v252 + 1];
          v214[v252 + 2] = v215[v252 + 2];
          v214[v252 + 3] = v215[v252 + 3];
          v252 += 4;
        }
        while ( v216 != v252 );
      }
    }
    goto LABEL_378;
  }
  memcpy(v214, v215, v216);
LABEL_378:
  if ( *((_QWORD *)this + 68) )
    RBX::Memory::deallocateAligned(*((void **)this + 66));
  *((_QWORD *)this + 66) = v214;
  *((_QWORD *)this + 68) = v213;
  v99 = this;
LABEL_381:
  *((_QWORD *)v99 + 67) = v213;
LABEL_382:
  v219 = _constraints->mSize;
  if ( *((_QWORD *)v99 + 71) >= v219
    || *((_QWORD *)v99 + 72) >= v219
    || (RBX::ArrayDynamic<unsigned int>::reserve(v192, _constraints->mSize), *((_QWORD *)v99 + 72) >= v219) )
  {
    *((_QWORD *)v99 + 71) = v219;
  }
  v482 = v103;
  if ( _constraints->mSize )
  {
    v220 = 0;
    v221 = 0;
    v222 = 0x7F800000FF800000LL;
    v223 = 0;
    do
    {
      _anchoredBodyLista = (RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *)_pairs->mData[v220].first;
      _bodyStaticDataa = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)*((_QWORD *)v99 + 82);
      _effectiveMassMultipliersa = (RBX::ArrayDynamic<float> *)*((_QWORD *)v99 + 110);
      second = _pairs->mData[v220].second;
      v471 = v220;
      v224 = v100->mData[v220];
      _collisionCount_4 = v223;
      _bodyVariableDataa = (RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *)(16LL * v223);
      _massAndInertiaa = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)*((_QWORD *)v99 + 114);
      v225 = v223 + *((_QWORD *)v99 + 134);
      v226 = *((_QWORD *)v99 + 106) + ((unsigned __int64)v223 << 6);
      if ( v224->dimensions )
      {
        v227 = 4LL * v223;
        v228 = v227 + *((_QWORD *)this + 122);
        v229 = *((_QWORD *)this + 118) + v227;
        v230 = (__int64)&_bodyVariableDataa->mSize + (_QWORD)_massAndInertiaa + 4;
        v231 = (__int64)&_bodyVariableDataa->mSize + (_QWORD)_effectiveMassMultipliersa + 4;
        v232 = 0;
        v233 = 0;
        v234 = 0;
        do
        {
          *(RBX::Solver::SolverBodyDynamicProperties **)((char *)&_bodyVariableDataa->mData
                                                       + (_QWORD)_effectiveMassMultipliersa
                                                       + v232) = (RBX::Solver::SolverBodyDynamicProperties *)0x7F800000FF800000LL;
          *(RBX::Solver::SolverBodyDynamicProperties **)((char *)&_bodyVariableDataa->mData
                                                       + (_QWORD)_massAndInertiaa
                                                       + v232) = (RBX::Solver::SolverBodyDynamicProperties *)0x7F800000FF800000LL;
          *(__m128 *)(v226 + 4 * v232 + 48) = v221;
          *(__m128 *)(v226 + 4 * v232 + 32) = v221;
          *(__m128 *)(v226 + 4 * v232 + 16) = v221;
          *(__m128 *)(v226 + 4 * v232) = v221;
          *(_BYTE *)(v225 + v234) = _solverConfig->blockPGSEnabled;
          cacheData = v224->cacheData;
          velocityImpulse = cacheData[v233].velocityImpulse;
          *(float *)(v231 + v232) = velocityImpulse;
          *(float *)(v229 + 4 * v234) = cacheData[v233].velocitySor;
          *(float *)(v231 + v232 - 4) = cacheData[v233].velocityReaction;
          positionImpulse = cacheData[v233].positionImpulse;
          *(float *)(v230 + v232) = positionImpulse;
          *(float *)(v228 + 4 * v234) = cacheData[v233].positionSor;
          *(float *)(v230 + v232 - 4) = cacheData[v233].positionReaction;
          *(float *)(v231 + v232) = velocityImpulse * _solverConfig->velCacheDamping;
          v222 = 0x7F800000FF800000LL;
          *(float *)(v230 + v232) = positionImpulse * _solverConfig->posCacheDamping;
          ++v234;
          ++v233;
          v232 += 16;
        }
        while ( v234 < v224->dimensions );
      }
      v484 = 0x3F800000u;
      v485 = 0x3F800000u;
      v486 = 1065353216;
      _mm_storel_ps((double *)&v487, v221);
      z = 0.0;
      v477 = 0x3F800000u;
      v478 = (__m128)0x3F800000u;
      v479 = 1065353216;
      _mm_storel_ps((double *)&v480, v221);
      v481 = 0.0;
      bodyA = v224->bodyA;
      if ( bodyA )
      {
        RBX::Body::updatePV(v224->bodyA);
        v486 = LODWORD(bodyA->pv.position.rotation.elt[2][2]);
        v239 = *(_OWORD *)&bodyA->pv.position.rotation.elt[0][0];
        v485 = *(_OWORD *)&bodyA->pv.position.rotation.elt[1][1];
        v484 = v239;
        v222 = (__int64)&v487;
        z = bodyA->pv.position.translation.z;
        v487 = *(_QWORD *)&bodyA->pv.position.translation.x;
        v221 = 0;
      }
      v240 = &_bodyStaticDataa[3 * (_QWORD)_anchoredBodyLista];
      v241 = (char *)_effectiveMassMultipliersa + (_QWORD)_bodyVariableDataa;
      _massAndInertiab = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)((char *)_massAndInertiaa
                                                                                    + (_QWORD)_bodyVariableDataa);
      if ( (*((_BYTE *)v224 + 36) & 2) != 0 )
      {
        v489 = v221;
        v490 = 0;
        v492 = v221;
        v491 = v221;
        v493 = 0;
        (*((void (__fastcall **)(RBX::Solver::Constraint *, __int128 *, __m128 *, __int64))v224->_vptr$InteractingPair
         + 5))(
          v224,
          &v477,
          &v489,
          v222);
        (*((void (__fastcall **)(RBX::Solver::Constraint *, unsigned __int64, __int64, char *, RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *, RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *, float, __m128 *, __int128 *, __int128 *, const RBX::SolverConfig *))v224->_vptr$InteractingPair
         + 7))(
          v224,
          v226,
          v225,
          v241,
          _massAndInertiab,
          v240,
          _dt,
          &v489,
          &v484,
          &v477,
          _solverConfig);
      }
      else
      {
        bodyB = v224->bodyB;
        if ( bodyB )
        {
          RBX::Body::updatePV(v224->bodyB);
          v479 = LODWORD(bodyB->pv.position.rotation.elt[2][2]);
          v243 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
          v221 = *(__m128 *)&bodyB->pv.position.rotation.elt[1][1];
          v478 = v221;
          v477 = v243;
          v481 = bodyB->pv.position.translation.z;
          v480 = *(_QWORD *)&bodyB->pv.position.translation.x;
        }
        (*((void (__fastcall **)(RBX::Solver::Constraint *, unsigned __int64, __int64, char *, RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *, RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *, float, double, RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *, __int128 *, __int128 *, const RBX::SolverConfig *))v224->_vptr$InteractingPair
         + 7))(
          v224,
          v226,
          v225,
          v241,
          _massAndInertiab,
          v240,
          _dt,
          *(double *)v221.m128_u64,
          &_bodyStaticDataa[3 * second],
          &v484,
          &v477,
          _solverConfig);
      }
      v99 = this;
      *(_DWORD *)(*((_QWORD *)this + 70) + 4 * v220) = _collisionCount_4;
      v100 = _constraints;
      *(_BYTE *)(*((_QWORD *)this + 66) + v220) = _constraints->mData[v220]->dimensions;
      v223 = *(unsigned __int8 *)(*((_QWORD *)this + 66) + v220++) + _collisionCount_4;
      v221 = 0;
      v222 = 0x7F800000FF800000LL;
    }
    while ( v471 + 1 < _constraints->mSize );
  }
  if ( _solverConfig->velocityStageSOREnabled == 0.0 )
  {
    v244 = *((_QWORD *)v99 + 119);
    *((_QWORD *)v99 + 119) = 0;
    RBX::ArrayDynamic<float>::reserve(v470, v244);
    if ( v244 )
    {
      v245 = *((_QWORD *)v99 + 118);
      if ( v244 >= 8 )
      {
        v246 = v244 & 0xFFFFFFFFFFFFFFF8LL;
        v247 = ((unsigned __int8)(((v244 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v244 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v249 = v247 - ((((v244 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v248 = 0;
          do
          {
            *(RBX::Vector4 *)(v245 + 4 * v248) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 16) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 32) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 48) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 64) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 80) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 96) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 112) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 128) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 144) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 160) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 176) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 192) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 208) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 224) = stru_3E5460;
            *(RBX::Vector4 *)(v245 + 4 * v248 + 240) = stru_3E5460;
            v248 += 64;
            v249 += 8LL;
          }
          while ( v249 );
          if ( (((unsigned __int8)(((v244 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_420;
        }
        else
        {
          v248 = 0;
          if ( (((unsigned __int8)(((v244 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_420;
        }
        v250 = (RBX::Vector4 *)(v245 + 4 * v248 + 16);
        v251 = -v247;
        do
        {
          v250[-1] = stru_3E5460;
          *v250 = stru_3E5460;
          v250 += 2;
          ++v251;
        }
        while ( v251 );
        goto LABEL_420;
      }
      v246 = 0;
      do
      {
        *(_DWORD *)(v245 + 4 * v246++) = 1065353216;
LABEL_420:
        ;
      }
      while ( v244 != v246 );
    }
    *((_QWORD *)v99 + 119) = v244;
  }
  positionStageSOREnabled = _solverConfig->positionStageSOREnabled;
  if ( positionStageSOREnabled != 0.0 )
  {
    if ( !*((_BYTE *)v99 + 2073) )
      goto LABEL_485;
    goto LABEL_441;
  }
  v255 = *((_QWORD *)v99 + 123);
  *((_QWORD *)v99 + 123) = 0;
  RBX::ArrayDynamic<float>::reserve(v482, v255);
  if ( v255 )
  {
    v256 = *((_QWORD *)v99 + 122);
    if ( v255 >= 8 )
    {
      v257 = v255 & 0xFFFFFFFFFFFFFFF8LL;
      v258 = ((unsigned __int8)(((v255 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v255 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v260 = v258 - ((((v255 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v259 = 0;
        positionStageSOREnabled = 1.0;
        do
        {
          *(RBX::Vector4 *)(v256 + 4 * v259) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 16) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 32) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 48) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 64) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 80) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 96) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 112) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 128) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 144) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 160) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 176) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 192) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 208) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 224) = stru_3E5460;
          *(RBX::Vector4 *)(v256 + 4 * v259 + 240) = stru_3E5460;
          v259 += 64;
          v260 += 8LL;
        }
        while ( v260 );
        if ( (((unsigned __int8)(((v255 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_439;
      }
      else
      {
        v259 = 0;
        if ( (((unsigned __int8)(((v255 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_439;
      }
      v261 = (RBX::Vector4 *)(v256 + 4 * v259 + 16);
      v262 = -v258;
      positionStageSOREnabled = 1.0;
      do
      {
        v261[-1] = stru_3E5460;
        *v261 = stru_3E5460;
        v261 += 2;
        ++v262;
      }
      while ( v262 );
      goto LABEL_439;
    }
    v257 = 0;
    do
    {
      *(_DWORD *)(v256 + 4 * v257++) = 1065353216;
LABEL_439:
      ;
    }
    while ( v255 != v257 );
  }
  *((_QWORD *)v99 + 123) = v255;
  if ( *((_BYTE *)v99 + 2073) )
  {
LABEL_441:
    v263 = (__int64 *)((char *)v99 + 2080);
    v264 = (_QWORD *)((char *)v99 + 2088);
    v265 = *((_QWORD *)v99 + 260);
    v266 = *((_QWORD *)v99 + 261) - v265;
    if ( v266 == -1 )
    {
      *v264 = v265;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v265 = *v263;
    }
    *(_BYTE *)(v265 + v266) = 9;
    v267 = *v263;
    v268 = *v264 - *v263;
    if ( v268 == -1 )
    {
      *v264 = v267;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v267 = *v263;
    }
    *(_BYTE *)(v267 + v268) = 86;
    v269 = *v263;
    v270 = *v264 - *v263;
    if ( v270 == -1 )
    {
      *v264 = v269;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v269 = *v263;
    }
    *(_BYTE *)(v269 + v270) = 97;
    v271 = *v263;
    v272 = *v264 - *v263;
    if ( v272 == -1 )
    {
      *v264 = v271;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v271 = *v263;
    }
    *(_BYTE *)(v271 + v272) = 114;
    v273 = *v263;
    v274 = *v264 - *v263;
    if ( v274 == -1 )
    {
      *v264 = v273;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v273 = *v263;
    }
    *(_BYTE *)(v273 + v274) = 105;
    v275 = *v263;
    v276 = *v264 - *v263;
    if ( v276 == -1 )
    {
      *v264 = v275;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v275 = *v263;
    }
    *(_BYTE *)(v275 + v276) = 97;
    v277 = *v263;
    v278 = *v264 - *v263;
    if ( v278 == -1 )
    {
      *v264 = v277;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v277 = *v263;
    }
    *(_BYTE *)(v277 + v278) = 98;
    v279 = *v263;
    v280 = *v264 - *v263;
    if ( v280 == -1 )
    {
      *v264 = v279;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v279 = *v263;
    }
    *(_BYTE *)(v279 + v280) = 108;
    v281 = *v263;
    v282 = *v264 - *v263;
    if ( v282 == -1 )
    {
      *v264 = v281;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v281 = *v263;
    }
    *(_BYTE *)(v281 + v282) = 101;
    v283 = *v263;
    v284 = *v264 - *v263;
    if ( v284 == -1 )
    {
      *v264 = v283;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v283 = *v263;
    }
    *(_BYTE *)(v283 + v284) = 115;
    if ( *((_BYTE *)v99 + 2073) )
    {
      v285 = *((_QWORD *)v99 + 111);
      v286 = *((_QWORD *)v99 + 260);
      v287 = *((_QWORD *)v99 + 261) - v286;
      if ( v287 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *v264 = *((_QWORD *)v99 + 261) + 4LL;
      }
      else
      {
        v288 = *((_QWORD *)v99 + 111);
        std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
        v286 = *v263;
        LODWORD(v285) = v288;
      }
      *(_BYTE *)(v286 + v287) = v285;
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v287 + 1) = BYTE1(v285);
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v287 + 2) = BYTE2(v285);
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v287 + 3) = BYTE3(v285);
      v289 = *((_QWORD *)v99 + 111);
      if ( v289 )
      {
        v290 = (const RBX::Solver::ConstraintVariables_0 *)*((_QWORD *)v99 + 110);
        v291 = 16 * v289;
        do
        {
          RBX::Solver::ConstraintVariables::serialize(v290++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
          v291 -= 16;
        }
        while ( v291 );
      }
      if ( *((_BYTE *)v99 + 2073) )
      {
        v292 = *((_QWORD *)v99 + 115);
        v293 = *((_QWORD *)v99 + 260);
        v294 = *((_QWORD *)v99 + 261) - v293;
        if ( v294 > 0xFFFFFFFFFFFFFFFBLL )
        {
          *v264 = *((_QWORD *)v99 + 261) + 4LL;
        }
        else
        {
          v295 = *((_QWORD *)v99 + 115);
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
          v293 = *v263;
          LODWORD(v292) = v295;
        }
        *(_BYTE *)(v293 + v294) = v292;
        *(_BYTE *)(*((_QWORD *)v99 + 260) + v294 + 1) = BYTE1(v292);
        *(_BYTE *)(*((_QWORD *)v99 + 260) + v294 + 2) = BYTE2(v292);
        *(_BYTE *)(*((_QWORD *)v99 + 260) + v294 + 3) = BYTE3(v292);
        v296 = *((_QWORD *)v99 + 115);
        if ( v296 )
        {
          v297 = (const RBX::Solver::ConstraintVariables_0 *)*((_QWORD *)v99 + 114);
          v298 = 16 * v296;
          do
          {
            RBX::Solver::ConstraintVariables::serialize(v297++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
            v298 -= 16;
          }
          while ( v298 );
        }
      }
    }
  }
LABEL_485:
  v299 = (RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *)((char *)v99 + 1104);
  if ( stru_2A11048.value )
  {
    v300 = (RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *)((char *)v99 + 1136);
    v301 = _capacity;
    if ( *((_QWORD *)v99 + 139) >= (unsigned __int64)_capacity )
      goto LABEL_519;
    goto LABEL_517;
  }
  v302 = *((_QWORD *)v99 + 140);
  v301 = _capacity;
  if ( (v302 & 3) == 0 )
  {
    v303 = v302 >> 2;
    if ( v302 >> 2 )
    {
      v304 = v299->mData;
      if ( v302 < 0x20 )
      {
        v305 = 0;
        do
LABEL_501:
          *(_DWORD *)&v304->a.lin.gap0[4 * v305++] = 2141192192;
        while ( v303 != v305 );
        goto LABEL_502;
      }
      v305 = v303 & 0xFFFFFFFFFFFFFFF8LL;
      v306 = ((unsigned __int8)(((v303 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v303 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v308 = v306 - ((((v303 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v307 = 0;
        positionStageSOREnabled = NAN;
        do
        {
          v304[v307].a.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307].a.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307].b.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307].b.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 1].a.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 1].a.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 1].b.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 1].b.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 2].a.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 2].a.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 2].b.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 2].b.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 3].a.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 3].a.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 3].b.lin = (RBX::simd::v4f)xmmword_3EA0C0;
          v304[v307 + 3].b.ang = (RBX::simd::v4f)xmmword_3EA0C0;
          v307 += 4;
          v308 += 8;
        }
        while ( v308 );
        if ( (((unsigned __int8)(((v303 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_500:
          v301 = _capacity;
          if ( v303 == v305 )
            goto LABEL_502;
          goto LABEL_501;
        }
      }
      else
      {
        v307 = 0;
        if ( (((unsigned __int8)(((v303 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_500;
      }
      p_ang = &v304[v307].a.ang;
      v310 = -v306;
      positionStageSOREnabled = NAN;
      do
      {
        p_ang[-1] = (RBX::simd::v4f)xmmword_3EA0C0;
        *p_ang = (RBX::simd::v4f)xmmword_3EA0C0;
        p_ang += 2;
        ++v310;
      }
      while ( v310 );
      goto LABEL_500;
    }
  }
LABEL_502:
  v300 = (RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *)((char *)v99 + 1136);
  v311 = *((_QWORD *)v99 + 144);
  if ( (v311 & 3) == 0 )
  {
    v312 = v311 >> 2;
    if ( v311 >> 2 )
    {
      v313 = *((_QWORD *)v99 + 142);
      if ( v311 < 0x20 )
      {
        v314 = 0;
        do
LABEL_515:
          *(_DWORD *)(v313 + 4 * v314++) = 2141192192;
        while ( v312 != v314 );
        goto LABEL_516;
      }
      v314 = v312 & 0xFFFFFFFFFFFFFFF8LL;
      v315 = ((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (v312 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v317 = v315 - ((((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v316 = 0;
        positionStageSOREnabled = NAN;
        do
        {
          *(_OWORD *)(v313 + 4 * v316) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 16) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 32) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 48) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 64) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 80) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 96) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 112) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 128) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 144) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 160) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 176) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 192) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 208) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 224) = xmmword_3EA0C0;
          *(_OWORD *)(v313 + 4 * v316 + 240) = xmmword_3EA0C0;
          v316 += 64;
          v317 += 8;
        }
        while ( v317 );
        if ( (((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_514:
          v301 = _capacity;
          if ( v312 == v314 )
            goto LABEL_516;
          goto LABEL_515;
        }
      }
      else
      {
        v316 = 0;
        if ( (((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_514;
      }
      v318 = (_OWORD *)(v313 + 4 * v316 + 16);
      v319 = -v315;
      positionStageSOREnabled = NAN;
      do
      {
        *(v318 - 1) = xmmword_3EA0C0;
        *v318 = xmmword_3EA0C0;
        v318 += 2;
        ++v319;
      }
      while ( v319 );
      goto LABEL_514;
    }
  }
LABEL_516:
  if ( *((_QWORD *)v99 + 139) >= v301 )
  {
LABEL_519:
    *((_QWORD *)v99 + 139) = v301;
    goto LABEL_520;
  }
LABEL_517:
  if ( *((_QWORD *)v99 + 140) >= v301 )
    goto LABEL_519;
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair>::reserve(v299, v301);
  if ( *((_QWORD *)v99 + 140) >= v301 )
    goto LABEL_519;
LABEL_520:
  if ( *((_QWORD *)v99 + 143) >= v301
    || *((_QWORD *)v99 + 144) >= v301
    || (RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair>::reserve(v300, v301), *((_QWORD *)v99 + 144) >= v301) )
  {
    *((_QWORD *)v99 + 143) = v301;
  }
  RBX::Solver::PGSComputeEffectiveMasses(
    *((RBX::Solver::EffectiveMassPair **)v99 + 138),
    *((RBX::Solver::EffectiveMassPair **)v99 + 142),
    _constraints->mSize,
    *((const uint8_t **)v99 + 66),
    *((const RBX::Solver::ConstraintJacobianPair **)v99 + 106),
    _pairs->mData,
    *((const RBX::Solver::SolverBodyMassAndInertia **)v99 + 90),
    _solverConfig);
  if ( !stru_2A11048.value )
  {
    v322 = *((_QWORD *)v99 + 148);
    if ( (v322 & 3) == 0 )
    {
      v323 = v322 >> 2;
      if ( v322 >> 2 )
      {
        v324 = *((_QWORD *)v99 + 146);
        if ( v322 >= 0x20 )
        {
          v325 = v323 & 0xFFFFFFFFFFFFFFF8LL;
          v326 = ((unsigned __int8)(((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v323 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v328 = v326 - ((((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v327 = 0;
            positionStageSOREnabled = NAN;
            do
            {
              *(_OWORD *)(v324 + 4 * v327) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 16) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 32) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 48) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 64) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 80) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 96) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 112) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 128) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 144) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 160) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 176) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 192) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 208) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 224) = xmmword_3EA0C0;
              *(_OWORD *)(v324 + 4 * v327 + 240) = xmmword_3EA0C0;
              v327 += 64;
              v328 += 8;
            }
            while ( v328 );
            if ( (((unsigned __int8)(((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_541;
          }
          else
          {
            v327 = 0;
            if ( (((unsigned __int8)(((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_541;
          }
          v329 = (_OWORD *)(v324 + 4 * v327 + 16);
          v330 = -v326;
          positionStageSOREnabled = NAN;
          do
          {
            *(v329 - 1) = xmmword_3EA0C0;
            *v329 = xmmword_3EA0C0;
            v329 += 2;
            ++v330;
          }
          while ( v330 );
          goto LABEL_541;
        }
        v325 = 0;
        do
        {
          *(_DWORD *)(v324 + 4 * v325++) = 2141192192;
LABEL_541:
          ;
        }
        while ( v323 != v325 );
      }
    }
    v320 = (const void **)((char *)v99 + 1200);
    v331 = *((_QWORD *)v99 + 152);
    v321 = _constraints;
    if ( (v331 & 3) != 0 || (v332 = v331 >> 2) == 0 )
    {
LABEL_556:
      if ( *((_QWORD *)v99 + 147) >= v301 )
        goto LABEL_565;
      goto LABEL_557;
    }
    v333 = *((_QWORD *)v99 + 150);
    if ( v331 < 0x20 )
    {
      v334 = 0;
      do
LABEL_555:
        *(_DWORD *)(v333 + 4 * v334++) = 2141192192;
      while ( v332 != v334 );
      goto LABEL_556;
    }
    v334 = v332 & 0xFFFFFFFFFFFFFFF8LL;
    v335 = ((unsigned __int8)(((v332 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
    if ( (v332 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
    {
      v337 = v335 - ((((v332 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v336 = 0;
      positionStageSOREnabled = NAN;
      do
      {
        *(_OWORD *)(v333 + 4 * v336) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 16) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 32) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 48) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 64) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 80) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 96) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 112) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 128) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 144) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 160) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 176) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 192) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 208) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 224) = xmmword_3EA0C0;
        *(_OWORD *)(v333 + 4 * v336 + 240) = xmmword_3EA0C0;
        v336 += 64;
        v337 += 8;
      }
      while ( v337 );
      if ( (((unsigned __int8)(((v332 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_554:
        v301 = _capacity;
        if ( v332 == v334 )
          goto LABEL_556;
        goto LABEL_555;
      }
    }
    else
    {
      v336 = 0;
      if ( (((unsigned __int8)(((v332 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_554;
    }
    v338 = (_OWORD *)(v333 + 4 * v336 + 16);
    v339 = -v335;
    positionStageSOREnabled = NAN;
    do
    {
      *(v338 - 1) = xmmword_3EA0C0;
      *v338 = xmmword_3EA0C0;
      v338 += 2;
      ++v339;
    }
    while ( v339 );
    goto LABEL_554;
  }
  v320 = (const void **)((char *)v99 + 1200);
  v321 = _constraints;
  if ( *((_QWORD *)v99 + 147) >= v301 )
    goto LABEL_565;
LABEL_557:
  v340 = *((_QWORD *)v99 + 148);
  if ( v340 < v301 )
  {
    if ( _capacity )
    {
      v341 = RBX::Memory::allocateAligned(v301 << 6, *((unsigned int *)v99 + 299));
      v342 = v341;
      if ( v341 )
      {
        memcpy(v341, *((const void **)v99 + 146), *((_QWORD *)v99 + 147) << 6);
        if ( *((_QWORD *)v99 + 148) )
          RBX::Memory::deallocateAligned(*((void **)v99 + 146));
        *((_QWORD *)v99 + 146) = v342;
        v301 = _capacity;
        *((_QWORD *)v99 + 148) = _capacity;
        goto LABEL_565;
      }
      v340 = *((_QWORD *)v99 + 148);
      v301 = _capacity;
    }
    if ( v340 < v301 )
      goto LABEL_566;
  }
LABEL_565:
  *((_QWORD *)v99 + 147) = v301;
LABEL_566:
  if ( *((_QWORD *)v99 + 151) >= v301 )
    goto LABEL_575;
  v343 = *((_QWORD *)v99 + 152);
  if ( v343 >= v301 )
    goto LABEL_575;
  if ( _capacity )
  {
    v344 = RBX::Memory::allocateAligned(v301 << 6, *((unsigned int *)v99 + 307));
    v345 = v344;
    if ( v344 )
    {
      memcpy(v344, *v320, *((_QWORD *)v99 + 151) << 6);
      if ( *((_QWORD *)v99 + 152) )
        RBX::Memory::deallocateAligned((void *)*v320);
      *v320 = v345;
      v301 = _capacity;
      *((_QWORD *)v99 + 152) = _capacity;
      goto LABEL_575;
    }
    v343 = *((_QWORD *)v99 + 152);
    v301 = _capacity;
  }
  if ( v343 >= v301 )
LABEL_575:
    *((_QWORD *)v99 + 151) = v301;
  RBX::Solver::PGSPreconditionConstraintEquations(
    *((RBX::Solver::ConstraintJacobianPair **)v99 + 146),
    *((RBX::Solver::ConstraintJacobianPair **)v99 + 150),
    *((RBX::Solver::ConstraintVariables_0 **)v99 + 110),
    *((RBX::Solver::ConstraintVariables_0 **)v99 + 114),
    v321->mSize,
    _collisionCount,
    *((const uint8_t **)v99 + 66),
    *((const uint8_t **)v99 + 134),
    *((const float **)v99 + 118),
    *((const float **)v99 + 122),
    *((const RBX::Solver::ConstraintJacobianPair **)v99 + 106),
    *((const RBX::Solver::EffectiveMassPair **)v99 + 138),
    *((const RBX::Solver::EffectiveMassPair **)v99 + 142));
  RBX::Solver::PGSApplyEffectiveMassMultipliers(
    *((RBX::Solver::EffectiveMassPair **)v99 + 138),
    *((RBX::Solver::EffectiveMassPair **)v99 + 142),
    _constraints->mSize,
    *((const uint8_t **)v99 + 66),
    *((const float **)v99 + 94),
    _pairs->mData,
    _solverConfig);
  if ( *((_BYTE *)v99 + 2073) )
  {
    v346 = (__int64 *)((char *)v99 + 2080);
    v347 = (_QWORD *)((char *)v99 + 2088);
    v348 = *((_QWORD *)v99 + 260);
    v349 = *((_QWORD *)v99 + 261) - v348;
    if ( v349 == -1 )
    {
      *v347 = v348;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v348 = *v346;
    }
    *(_BYTE *)(v348 + v349) = 9;
    v350 = *v346;
    v351 = *v347 - *v346;
    if ( v351 == -1 )
    {
      *v347 = v350;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v350 = *v346;
    }
    *(_BYTE *)(v350 + v351) = 74;
    v352 = *v346;
    v353 = *v347 - *v346;
    if ( v353 == -1 )
    {
      *v347 = v352;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v352 = *v346;
    }
    *(_BYTE *)(v352 + v353) = 97;
    v354 = *v346;
    v355 = *v347 - *v346;
    if ( v355 == -1 )
    {
      *v347 = v354;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v354 = *v346;
    }
    *(_BYTE *)(v354 + v355) = 99;
    v356 = *v346;
    v357 = *v347 - *v346;
    if ( v357 == -1 )
    {
      *v347 = v356;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v356 = *v346;
    }
    *(_BYTE *)(v356 + v357) = 111;
    v358 = *v346;
    v359 = *v347 - *v346;
    if ( v359 == -1 )
    {
      *v347 = v358;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v358 = *v346;
    }
    *(_BYTE *)(v358 + v359) = 98;
    v360 = *v346;
    v361 = *v347 - *v346;
    if ( v361 == -1 )
    {
      *v347 = v360;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v360 = *v346;
    }
    *(_BYTE *)(v360 + v361) = 105;
    v362 = *v346;
    v363 = *v347 - *v346;
    if ( v363 == -1 )
    {
      *v347 = v362;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v362 = *v346;
    }
    *(_BYTE *)(v362 + v363) = 97;
    v364 = *v346;
    v365 = *v347 - *v346;
    if ( v365 == -1 )
    {
      *v347 = v364;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v364 = *v346;
    }
    *(_BYTE *)(v364 + v365) = 110;
    v366 = *v346;
    v367 = *v347 - *v346;
    if ( v367 == -1 )
    {
      *v347 = v366;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v366 = *v346;
    }
    *(_BYTE *)(v366 + v367) = 115;
    if ( *((_BYTE *)v99 + 2073) )
    {
      v368 = *((_QWORD *)v99 + 107);
      v369 = *((_QWORD *)v99 + 260);
      v370 = *((_QWORD *)v99 + 261) - v369;
      if ( v370 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *v347 = *((_QWORD *)v99 + 261) + 4LL;
      }
      else
      {
        v371 = *((_QWORD *)v99 + 107);
        std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
        v369 = *v346;
        LODWORD(v368) = v371;
      }
      *(_BYTE *)(v369 + v370) = v368;
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v370 + 1) = BYTE1(v368);
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v370 + 2) = BYTE2(v368);
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v370 + 3) = BYTE3(v368);
      v372 = *((_QWORD *)v99 + 107);
      if ( v372 )
      {
        v373 = (const RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v99 + 106);
        v374 = v372 << 6;
        do
        {
          RBX::Solver::ConstraintJacobianPair::serialize(v373++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
          v374 -= 64;
        }
        while ( v374 );
      }
      if ( *((_BYTE *)v99 + 2073) )
      {
        v375 = *((_QWORD *)v99 + 147);
        v376 = *((_QWORD *)v99 + 260);
        v377 = *((_QWORD *)v99 + 261) - v376;
        if ( v377 > 0xFFFFFFFFFFFFFFFBLL )
        {
          *v347 = *((_QWORD *)v99 + 261) + 4LL;
        }
        else
        {
          v378 = *((_QWORD *)v99 + 147);
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
          v376 = *v346;
          LODWORD(v375) = v378;
        }
        *(_BYTE *)(v376 + v377) = v375;
        *(_BYTE *)(*((_QWORD *)v99 + 260) + v377 + 1) = BYTE1(v375);
        *(_BYTE *)(*((_QWORD *)v99 + 260) + v377 + 2) = BYTE2(v375);
        *(_BYTE *)(*((_QWORD *)v99 + 260) + v377 + 3) = BYTE3(v375);
        v379 = *((_QWORD *)v99 + 147);
        if ( v379 )
        {
          v380 = (const RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v99 + 146);
          v381 = v379 << 6;
          do
          {
            RBX::Solver::ConstraintJacobianPair::serialize(v380++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
            v381 -= 64;
          }
          while ( v381 );
        }
        if ( *((_BYTE *)v99 + 2073) )
        {
          v382 = *((_QWORD *)v99 + 151);
          v383 = *((_QWORD *)v99 + 260);
          v384 = *((_QWORD *)v99 + 261) - v383;
          if ( v384 > 0xFFFFFFFFFFFFFFFBLL )
          {
            *v347 = *((_QWORD *)v99 + 261) + 4LL;
          }
          else
          {
            v385 = *((_QWORD *)v99 + 151);
            std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
            v383 = *v346;
            LODWORD(v382) = v385;
          }
          *(_BYTE *)(v383 + v384) = v382;
          *(_BYTE *)(*((_QWORD *)v99 + 260) + v384 + 1) = BYTE1(v382);
          *(_BYTE *)(*((_QWORD *)v99 + 260) + v384 + 2) = BYTE2(v382);
          *(_BYTE *)(*((_QWORD *)v99 + 260) + v384 + 3) = BYTE3(v382);
          v386 = *((_QWORD *)v99 + 151);
          if ( v386 )
          {
            v387 = (const RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v99 + 150);
            v388 = v386 << 6;
            do
            {
              RBX::Solver::ConstraintJacobianPair::serialize(v387++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
              v388 -= 64;
            }
            while ( v388 );
          }
          if ( *((_BYTE *)v99 + 2073) )
          {
            v389 = *((_QWORD *)v99 + 139);
            v390 = *((_QWORD *)v99 + 260);
            v391 = *((_QWORD *)v99 + 261) - v390;
            if ( v391 > 0xFFFFFFFFFFFFFFFBLL )
            {
              *v347 = *((_QWORD *)v99 + 261) + 4LL;
            }
            else
            {
              v392 = *((_QWORD *)v99 + 139);
              std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
              v390 = *v346;
              LODWORD(v389) = v392;
            }
            *(_BYTE *)(v390 + v391) = v389;
            *(_BYTE *)(*((_QWORD *)v99 + 260) + v391 + 1) = BYTE1(v389);
            *(_BYTE *)(*((_QWORD *)v99 + 260) + v391 + 2) = BYTE2(v389);
            *(_BYTE *)(*((_QWORD *)v99 + 260) + v391 + 3) = BYTE3(v389);
            v393 = *((_QWORD *)v99 + 139);
            if ( v393 )
            {
              v394 = (const RBX::Solver::EffectiveMassPair *)*((_QWORD *)v99 + 138);
              v395 = v393 << 6;
              do
              {
                RBX::Solver::EffectiveMassPair::serialize(v394++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
                v395 -= 64;
              }
              while ( v395 );
            }
            if ( *((_BYTE *)v99 + 2073) )
            {
              v396 = *((_QWORD *)v99 + 143);
              v397 = *((_QWORD *)v99 + 260);
              v398 = *((_QWORD *)v99 + 261) - v397;
              if ( v398 > 0xFFFFFFFFFFFFFFFBLL )
              {
                *v347 = *((_QWORD *)v99 + 261) + 4LL;
              }
              else
              {
                v399 = *((_QWORD *)v99 + 143);
                std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
                v397 = *v346;
                LODWORD(v396) = v399;
              }
              *(_BYTE *)(v397 + v398) = v396;
              *(_BYTE *)(*((_QWORD *)v99 + 260) + v398 + 1) = BYTE1(v396);
              *(_BYTE *)(*((_QWORD *)v99 + 260) + v398 + 2) = BYTE2(v396);
              *(_BYTE *)(*((_QWORD *)v99 + 260) + v398 + 3) = BYTE3(v396);
              v400 = *((_QWORD *)v99 + 143);
              if ( v400 )
              {
                v401 = (const RBX::Solver::EffectiveMassPair *)*((_QWORD *)v99 + 142);
                v402 = v400 << 6;
                do
                {
                  RBX::Solver::EffectiveMassPair::serialize(v401++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
                  v402 -= 64;
                }
                while ( v402 );
              }
            }
          }
        }
      }
    }
  }
  RBX::Solver::PGSInitVirtualDisplacements(
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v99 + 98),
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v99 + 102),
    *((const RBX::Solver::EffectiveMassPair **)v99 + 138),
    *((const RBX::Solver::EffectiveMassPair **)v99 + 142),
    _constraints->mSize,
    *((const uint8_t **)v99 + 66),
    *((const RBX::Solver::ConstraintVariables_0 **)v99 + 110),
    *((const RBX::Solver::ConstraintVariables_0 **)v99 + 114),
    _pairs->mData,
    _solverConfig);
  v403 = (RBX::Solver::ConstraintVariables_0 *)*((_QWORD *)v99 + 110);
  RBX::Solver::PGSSolveKernel(
    v403,
    *((RBX::Solver::ConstraintVariables_0 **)v99 + 114),
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v99 + 98),
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v99 + 102),
    _constraints->mSize,
    _collisionCount,
    *((const uint8_t **)v99 + 66),
    _pairs->mData,
    *((const RBX::Solver::ConstraintJacobianPair **)v99 + 146),
    *((const RBX::Solver::ConstraintJacobianPair **)v99 + 150),
    *((const RBX::Solver::EffectiveMassPair **)v99 + 138),
    *((const RBX::Solver::EffectiveMassPair **)v99 + 142),
    _solverConfig);
  if ( _solverConfig->constraintCachingEnabled && _constraints->mSize )
  {
    v406 = 0;
    do
    {
      v407 = *(unsigned int *)(*((_QWORD *)v99 + 70) + 4 * v406);
      v408 = _constraints->mData[v406];
      if ( (*((_BYTE *)v408 + 36) & 1) == 0 )
      {
        *(_WORD *)((char *)v408 + 35) = ((*((unsigned __int8 (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, const RBX::SolverConfig *))v408->_vptr$InteractingPair
                                          + 8))(
                                           _constraints->mData[v406],
                                           *((_QWORD *)v99 + 110) + 16 * v407,
                                           16 * v407 + *((_QWORD *)v99 + 114),
                                           _solverConfig) << 8)
                                      | *(_WORD *)((char *)v408 + 35) & 0xFEFF;
        v408 = _constraints->mData[v406];
      }
      v403 = (RBX::Solver::ConstraintVariables_0 *)v408;
      (*((void (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, __int64, __int64, const RBX::SolverConfig *))v408->_vptr$InteractingPair
       + 2))(
        v408,
        16 * v407 + *((_QWORD *)v99 + 110),
        *((_QWORD *)v99 + 114) + 16 * v407,
        4 * v407 + *((_QWORD *)v99 + 118),
        *((_QWORD *)v99 + 122) + 4 * v407,
        _solverConfig);
      ++v406;
    }
    while ( v406 < _constraints->mSize );
  }
  if ( _solverConfig->updateSimBodies )
  {
    v409 = v476->mData;
    v410 = v476->mSize;
    v411 = (RBX::Solver::SolverBodyDynamicProperties *)*((_QWORD *)v99 + 82);
    v412 = (RBX::Solver::SolverBodyStaticProperties *)*((_QWORD *)v99 + 86);
    if ( _solverConfig->integrateOnlyPositions )
      RBX::Solver::PGSSolver::integratePositionsIgnoreVelocitiesAndUpdateSimBodies(
        (RBX::Solver::PGSSolver *)v403,
        v409,
        v411,
        v412,
        v410,
        *((const RBX::Solver::VirtualDisplacementPOD_0 **)v99 + 102),
        positionStageSOREnabled);
    else
      RBX::Solver::PGSSolver::integratePositionsAndUpdateSimBodies(
        v99,
        v409,
        v411,
        v412,
        v410,
        *((const RBX::Solver::VirtualDisplacementPOD_0 **)v99 + 98),
        _dt,
        0.0,
        a9,
        a10,
        v404,
        v405,
        a13,
        a14,
        *((const RBX::Solver::VirtualDisplacementPOD_0 **)v99 + 102),
        _solverConfig);
  }
  if ( *((_BYTE *)v99 + 2073) )
  {
    v413 = (__int64 *)((char *)v99 + 2080);
    v414 = (_QWORD *)((char *)v99 + 2088);
    v415 = *((_QWORD *)v99 + 260);
    v416 = *((_QWORD *)v99 + 261) - v415;
    if ( v416 == -1 )
    {
      *v414 = v415;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v415 = *v413;
    }
    *(_BYTE *)(v415 + v416) = 10;
    v417 = *v413;
    v418 = *v414 - *v413;
    if ( v418 == -1 )
    {
      *v414 = v417;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v417 = *v413;
    }
    *(_BYTE *)(v417 + v418) = 73;
    v419 = *v413;
    v420 = *v414 - *v413;
    if ( v420 == -1 )
    {
      *v414 = v419;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v419 = *v413;
    }
    *(_BYTE *)(v419 + v420) = 110;
    v421 = *v413;
    v422 = *v414 - *v413;
    if ( v422 == -1 )
    {
      *v414 = v421;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v421 = *v413;
    }
    *(_BYTE *)(v421 + v422) = 116;
    v423 = *v413;
    v424 = *v414 - *v413;
    if ( v424 == -1 )
    {
      *v414 = v423;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v423 = *v413;
    }
    *(_BYTE *)(v423 + v424) = 101;
    v425 = *v413;
    v426 = *v414 - *v413;
    if ( v426 == -1 )
    {
      *v414 = v425;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v425 = *v413;
    }
    *(_BYTE *)(v425 + v426) = 103;
    v427 = *v413;
    v428 = *v414 - *v413;
    if ( v428 == -1 )
    {
      *v414 = v427;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v427 = *v413;
    }
    *(_BYTE *)(v427 + v428) = 114;
    v429 = *v413;
    v430 = *v414 - *v413;
    if ( v430 == -1 )
    {
      *v414 = v429;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v429 = *v413;
    }
    *(_BYTE *)(v429 + v430) = 97;
    v431 = *v413;
    v432 = *v414 - *v413;
    if ( v432 == -1 )
    {
      *v414 = v431;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v431 = *v413;
    }
    *(_BYTE *)(v431 + v432) = 116;
    v433 = *v413;
    v434 = *v414 - *v413;
    if ( v434 == -1 )
    {
      *v414 = v433;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v433 = *v413;
    }
    *(_BYTE *)(v433 + v434) = 101;
    v435 = *v413;
    v436 = *v414 - *v413;
    if ( v436 == -1 )
    {
      *v414 = v435;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
      v435 = *v413;
    }
    *(_BYTE *)(v435 + v436) = 100;
    if ( *((_BYTE *)v99 + 2073) )
    {
      v437 = *((_QWORD *)v99 + 83);
      v438 = *((_QWORD *)v99 + 260);
      v439 = *((_QWORD *)v99 + 261) - v438;
      if ( v439 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *v414 = *((_QWORD *)v99 + 261) + 4LL;
      }
      else
      {
        std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 4u);
        v438 = *v413;
      }
      *(_BYTE *)(v438 + v439) = v437;
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v439 + 1) = BYTE1(v437);
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v439 + 2) = BYTE2(v437);
      *(_BYTE *)(*((_QWORD *)v99 + 260) + v439 + 3) = BYTE3(v437);
      v440 = *((_QWORD *)v99 + 83);
      if ( v440 )
      {
        v441 = (const RBX::Solver::SolverBodyDynamicProperties *)*((_QWORD *)v99 + 82);
        v442 = 96 * v440;
        do
        {
          RBX::Solver::SolverBodyDynamicProperties::serialize(v441++, (RBX::Solver::PGSSolver *)((char *)v99 + 2080));
          v442 -= 96;
        }
        while ( v442 );
      }
      if ( *((_BYTE *)v99 + 2073) )
      {
        v443 = *v413;
        v444 = *v414 - *v413;
        if ( v444 == -1 )
        {
          *v414 = v443;
        }
        else
        {
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
          v443 = *v413;
        }
        *(_BYTE *)(v443 + v444) = 5;
        v445 = *v413;
        v446 = *v414 - *v413;
        if ( v446 == -1 )
        {
          *v414 = v445;
        }
        else
        {
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
          v445 = *v413;
        }
        *(_BYTE *)(v445 + v446) = 67;
        v447 = *v413;
        v448 = *v414 - *v413;
        if ( v448 == -1 )
        {
          *v414 = v447;
        }
        else
        {
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
          v447 = *v413;
        }
        *(_BYTE *)(v447 + v448) = 97;
        v449 = *v413;
        v450 = *v414 - *v413;
        if ( v450 == -1 )
        {
          *v414 = v449;
        }
        else
        {
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
          v449 = *v413;
        }
        *(_BYTE *)(v449 + v450) = 99;
        v451 = *v413;
        v452 = *v414 - *v413;
        if ( v452 == -1 )
        {
          *v414 = v451;
        }
        else
        {
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
          v451 = *v413;
        }
        *(_BYTE *)(v451 + v452) = 104;
        v453 = *v413;
        v454 = *v414 - *v413;
        if ( v454 == -1 )
        {
          *v414 = v453;
        }
        else
        {
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v99 + 2080), 1u);
          v453 = *v413;
        }
        *(_BYTE *)(v453 + v454) = 101;
      }
    }
  }
  RBX::Solver::SolverSerializer::serializeBodyCache<boost::unordered::unordered_map<unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>,std::allocator<std::pair<unsigned long const,RBX::Solver::PGSSolver::SolverBodyCache>>>>(
    (RBX::Solver::PGSSolver *)((char *)v99 + 1744),
    (const boost::unordered::unordered_map<unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>,std::allocator<std::pair<const unsigned long,RBX::Solver::PGSSolver::SolverBodyCache> > > *)((char *)v99 + 120));
  *((_QWORD *)v99 + 151) = 0;
  *((_QWORD *)v99 + 147) = 0;
  *((_QWORD *)v99 + 143) = 0;
  *((_QWORD *)v99 + 139) = 0;
  *((_QWORD *)v99 + 71) = 0;
  *((_QWORD *)v99 + 67) = 0;
  *((_QWORD *)v99 + 135) = 0;
  *((_QWORD *)v99 + 131) = 0;
  *((_QWORD *)v99 + 127) = 0;
  *((_QWORD *)v99 + 123) = 0;
  *((_QWORD *)v99 + 119) = 0;
  *((_QWORD *)v99 + 115) = 0;
  *((_QWORD *)v99 + 111) = 0;
  *((_QWORD *)v99 + 107) = 0;
  *((_QWORD *)v99 + 103) = 0;
  *((_QWORD *)v99 + 99) = 0;
  *((_QWORD *)v99 + 95) = 0;
  *((_QWORD *)v99 + 91) = 0;
  *((_QWORD *)v99 + 87) = 0;
  *((_QWORD *)v99 + 83) = 0;
}


// Address: 0x16d7ce0 | Name: _ZN3RBX6Solver9PGSSolver11solveIslandERKNS_12ArrayDynamicIPNS0_10ConstraintEEERKNS2_IPNS0_15SolverRigidBodyEEEfRKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolver::solveIsland(
        RBX::Solver::PGSSolver *this,
        const RBX::ArrayDynamic<RBX::Solver::Constraint *> *_constraints,
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *_simBodies,
        __m128i _dt,
        const RBX::SolverConfig *solverConfig,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        __m128d a12)
{
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v12; // r12
  size_t mSize; // rax
  unsigned int v15; // edi
  int v16; // ecx
  __int64 v17; // rbx
  size_t v18; // rbp
  char *v19; // r8
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  char *v22; // r9
  char *v23; // r9
  unsigned __int64 v24; // rcx
  size_t v25; // r15
  RBX::Solver::SolverRigidBody *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  RBX::Solver::SolverRigidBody *v31; // rsi
  __int64 v32; // rbp
  RBX::ArrayDynamic<unsigned int> *v33; // r15
  const void **v34; // r14
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // rdi
  __int64 v41; // rbp
  __m128i si128; // xmm0
  __m128i *v43; // rdi
  __int64 v44; // rsi
  __m128i v45; // xmm0
  struct _Unwind_Exception *v46; // rax
  struct _Unwind_Exception *v47; // r14
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // rdi
  __int64 v54; // rbp
  __m128i v55; // xmm0
  __m128i *v56; // rdi
  __int64 v57; // rsi
  __m128i v58; // xmm0
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rax
  _DWORD *v61; // rcx
  unsigned __int64 v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rdi
  __int64 v65; // rbp
  __m128i v66; // xmm0
  __m128i *v67; // rdi
  __int64 v68; // rsi
  __m128i v69; // xmm0
  size_t v70; // rbp
  _BYTE *Aligned; // r13
  _BYTE *v72; // rsi
  size_t v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdi
  size_t v76; // rbx
  size_t v77; // rbp
  size_t v78; // rax
  void *v79; // rax
  const void *v80; // rbx
  __int64 v81; // rdi
  bool value; // al
  const RBX::ArrayDynamic<RBX::Solver::Constraint *> *v83; // rcx
  unsigned __int64 v84; // rsi
  unsigned __int64 v85; // r8
  RBX::Solver::SolverRigidBody **mData; // rdx
  unsigned __int64 v87; // rsi
  __int64 v88; // rdi
  __int64 v89; // rbp
  __int64 v90; // rax
  __int64 v91; // rdi
  __int64 v92; // rbx
  __m128i v93; // xmm0
  __m128i *v94; // rbp
  __int64 v95; // rdi
  __m128i v96; // xmm0
  bool v97; // zf
  RBX::Solver::Constraint **v98; // r10
  unsigned int v99; // edx
  __int64 v100; // r12
  int dimensions; // esi
  RBX::Solver::Constraint *v102; // r9
  RBX::Body *bodyA; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // r13
  _QWORD *v105; // rdx
  RBX::Solver::Constraint **v106; // r8
  unsigned __int64 v107; // rsi
  __int64 v108; // rbx
  __int64 v109; // rax
  unsigned __int64 v110; // rbx
  __int64 v111; // rcx
  RBX::Solver::SolverRigidBody *v112; // rdi
  int v113; // r14d
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *v114; // r11
  signed __int64 v115; // rbp
  signed __int64 v116; // rbp
  __int64 v117; // rax
  RBX::Solver::SolverRigidBody *v118; // rbx
  __int64 v119; // rdi
  _QWORD *v120; // rsi
  RBX::Solver::SolverBodyStaticProperties *v121; // rax
  RBX::Solver::SolverBodyStaticProperties *v122; // rcx
  size_t v123; // rax
  __int64 v124; // rcx
  size_t v125; // rsi
  RBX::Body *bodyB; // rax
  RBX::Solver::SolverRigidBody *v127; // r13
  _QWORD *v128; // rdx
  unsigned __int64 v129; // rsi
  __int64 v130; // rbx
  __int64 v131; // rax
  unsigned __int64 v132; // rbx
  __int64 v133; // rcx
  RBX::Solver::SolverRigidBody *v134; // rdi
  int v135; // r15d
  signed __int64 v136; // rbp
  signed __int64 v137; // rbp
  __int64 v138; // rax
  __int64 v139; // rsi
  RBX::Solver::SolverRigidBody *v140; // rbx
  __int64 v141; // rdi
  RBX::Solver::SolverBodyStaticProperties *v142; // rax
  RBX::Solver::SolverBodyStaticProperties *v143; // rcx
  size_t v144; // rax
  __int64 v145; // rdx
  __int64 v146; // rcx
  size_t v147; // rsi
  __int64 v148; // rax
  RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *v149; // r15
  size_t *v150; // r14
  unsigned __int64 v151; // rdx
  unsigned __int64 v152; // rax
  RBX::Solver::SolverBodyDynamicProperties *v153; // rcx
  unsigned __int64 v154; // rdx
  __int64 v155; // rsi
  __int64 v156; // rdi
  __int64 v157; // rbp
  __m128i v158; // xmm0
  __m128i *v159; // rdi
  __int64 v160; // rsi
  __m128i v161; // xmm0
  unsigned __int64 v162; // rdx
  unsigned __int64 v163; // rax
  __int64 v164; // rcx
  unsigned __int64 v165; // rdx
  __int64 v166; // rsi
  __int64 v167; // rdi
  __int64 v168; // rbp
  __m128i v169; // xmm0
  __m128i *v170; // rdi
  __int64 v171; // rsi
  __m128i v172; // xmm0
  unsigned __int64 v173; // rdx
  unsigned __int64 v174; // rax
  __int64 v175; // rcx
  unsigned __int64 v176; // rdx
  __int64 v177; // rsi
  __int64 v178; // rdi
  __int64 v179; // rbp
  __m128i v180; // xmm0
  __m128i *v181; // rdi
  __int64 v182; // rsi
  __m128i v183; // xmm0
  unsigned __int64 v184; // rdx
  unsigned __int64 v185; // rax
  __int64 v186; // rcx
  unsigned __int64 v187; // rdx
  __int64 v188; // rsi
  __int64 v189; // rdi
  __int64 v190; // rbp
  __m128i v191; // xmm0
  __m128i *v192; // rdi
  __int64 v193; // rsi
  __m128i v194; // xmm0
  size_t v195; // rbp
  RBX::Solver::SolverBodyDynamicProperties *v196; // rbx
  size_t v197; // rbp
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *v198; // r14
  RBX::Solver::SolverBodyStaticProperties *v199; // rax
  RBX::Solver::SolverBodyStaticProperties *v200; // rbx
  size_t v201; // rbp
  RBX::Solver::SolverBodyMassAndInertia *v202; // rax
  RBX::Solver::SolverBodyMassAndInertia *v203; // rbx
  RBX::Solver::PGSSolver *v204; // rcx
  void **v205; // r13
  RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *v206; // r12
  void **v207; // r8
  unsigned __int64 v208; // rax
  unsigned __int64 v209; // rcx
  _DWORD *v210; // rdx
  unsigned __int64 v211; // rsi
  __int64 v212; // rdi
  __int64 v213; // rbp
  __int64 v214; // rbx
  __m128i v215; // xmm0
  __m128i *v216; // rbp
  __int64 v217; // rdi
  __m128i v218; // xmm0
  unsigned __int64 v219; // rsi
  unsigned __int64 v220; // rcx
  __int64 v221; // rdx
  unsigned __int64 v222; // rsi
  __int64 v223; // rdi
  __int64 v224; // rbp
  __int64 v225; // rbx
  __m128i v226; // xmm0
  __m128i *v227; // rbp
  __int64 v228; // rdi
  __m128i v229; // xmm0
  size_t v230; // rbp
  size_t v231; // rbx
  void *v232; // rax
  void *v233; // r14
  size_t v234; // rbx
  size_t v235; // rbp
  RBX::Solver::VirtualDisplacementPOD *v236; // rax
  RBX::Solver::VirtualDisplacementPOD *v237; // r14
  void **v238; // rax
  RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v239; // rbx
  RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *v240; // r9
  RBX::Solver::PGSSolver *v241; // r13
  uint32_t v242; // edx
  __int64 *v243; // r14
  __int64 v244; // rax
  __int64 v245; // rbx
  __int64 v246; // rax
  __int64 v247; // rbx
  __int64 v248; // rax
  __int64 v249; // rbx
  __int64 v250; // rax
  __int64 v251; // rbx
  __int64 v252; // rax
  __int64 v253; // rbx
  __int64 v254; // rax
  __int64 v255; // rbx
  __int64 v256; // rax
  __int64 v257; // rbx
  __int64 v258; // rdx
  __int64 v259; // rax
  unsigned __int64 v260; // rbx
  __int64 v261; // rbp
  __int64 v262; // rbp
  const std::pair<int,int> *v263; // rbx
  __int64 v264; // rbp
  __int64 v265; // rdx
  __int64 v266; // rax
  unsigned __int64 v267; // rbx
  __int64 v268; // rbp
  __int64 v269; // rax
  const RBX::Solver::SolverBodyDynamicProperties *v270; // rbx
  __int64 v271; // rbp
  __int64 v272; // rdx
  __int64 v273; // rax
  unsigned __int64 v274; // rbx
  __int64 v275; // rbp
  __int64 v276; // rbp
  const RBX::Solver::SolverBodyStaticProperties *v277; // rbx
  __int64 v278; // rbp
  __int64 v279; // rdx
  __int64 v280; // rax
  unsigned __int64 v281; // rbx
  __int64 v282; // rbp
  __int64 v283; // rbp
  const RBX::Solver::SolverBodyMassAndInertia *v284; // rbx
  __int64 v285; // rbp
  const void **v286; // r15
  const void **v287; // r14
  RBX::ArrayDynamic<float> *v288; // r12
  unsigned __int64 v289; // rdx
  unsigned __int64 v290; // rax
  __int64 v291; // rcx
  unsigned __int64 v292; // rdx
  __int64 v293; // rsi
  __int64 v294; // rdi
  __int64 v295; // rbp
  __m128i v296; // xmm0
  __m128i *v297; // rdi
  __int64 v298; // rsi
  __m128i v299; // xmm0
  unsigned __int64 v300; // rdx
  unsigned __int64 v301; // rax
  __int64 v302; // rcx
  unsigned __int64 v303; // rdx
  __int64 v304; // rsi
  __int64 v305; // rdi
  __int64 v306; // rbp
  __m128i v307; // xmm0
  __m128i *v308; // rdi
  __int64 v309; // rsi
  __m128i v310; // xmm0
  unsigned __int64 v311; // rdx
  unsigned __int64 v312; // rax
  __int64 v313; // rcx
  unsigned __int64 v314; // rdx
  __int64 v315; // rsi
  __int64 v316; // rdi
  __int64 v317; // rbp
  __m128i v318; // xmm0
  __m128i *v319; // rdi
  __int64 v320; // rsi
  __m128i v321; // xmm0
  unsigned __int64 v322; // rdx
  unsigned __int64 v323; // rax
  __int64 v324; // rcx
  unsigned __int64 v325; // rdx
  __int64 v326; // rsi
  __int64 v327; // rdi
  __int64 v328; // rbp
  __m128i v329; // xmm0
  __m128i *v330; // rdi
  __int64 v331; // rsi
  __m128i v332; // xmm0
  unsigned __int64 v333; // rdx
  unsigned __int64 v334; // rax
  __int64 v335; // rcx
  unsigned __int64 v336; // rdx
  __int64 v337; // rsi
  __int64 v338; // rdi
  __int64 v339; // rbp
  __m128i v340; // xmm0
  __m128i *v341; // rdi
  __int64 v342; // rsi
  __m128i v343; // xmm0
  unsigned __int64 v344; // rdx
  unsigned __int64 v345; // rax
  __int64 v346; // rcx
  unsigned __int64 v347; // rdx
  __int64 v348; // rsi
  __int64 v349; // rdi
  __int64 v350; // rbp
  __m128i v351; // xmm0
  __m128i *v352; // rdi
  __int64 v353; // rsi
  __m128i v354; // xmm0
  unsigned __int64 v355; // rdx
  unsigned __int64 v356; // rax
  __int64 v357; // rcx
  unsigned __int64 v358; // rdx
  __int64 v359; // rsi
  __int64 v360; // rdi
  __int64 v361; // rbp
  __m128i v362; // xmm0
  __m128i *v363; // rdi
  __int64 v364; // rsi
  __m128i v365; // xmm0
  unsigned __int64 v366; // rdx
  unsigned __int64 v367; // rax
  __int64 v368; // rcx
  unsigned __int64 v369; // rdx
  __int64 v370; // rsi
  __int64 v371; // rdi
  __int64 v372; // rbx
  __m128i v373; // xmm0
  __m128i *v374; // rdi
  __int64 v375; // rsi
  __m128i v376; // xmm0
  unsigned int v377; // ecx
  size_t v378; // rbp
  unsigned __int64 v379; // rax
  void *v380; // rax
  void *v381; // rbx
  unsigned __int64 v382; // rax
  void *v383; // rax
  const void *v384; // rbx
  unsigned __int64 v385; // rax
  void *v386; // rax
  const void *v387; // rbx
  bool v388; // cf
  _BYTE *v389; // rax
  _BYTE *v390; // r15
  _BYTE *v391; // rsi
  size_t v392; // rdx
  __int64 v393; // rax
  __int64 v394; // rdi
  const RBX::ArrayDynamic<RBX::Solver::Constraint *> *v395; // r14
  size_t v396; // rbx
  size_t v397; // rbx
  size_t v398; // rsi
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v399; // xmm1
  __int64 v400; // rax
  __int64 v401; // rcx
  __int64 v402; // r8
  RBX::Solver::Constraint **v403; // rcx
  RBX::Solver::PGSSolver *v404; // rax
  RBX::Solver::Constraint *v405; // r13
  __int64 v406; // r15
  __int64 v407; // r12
  __int64 v408; // r8
  __int64 v409; // r9
  __int64 v410; // r8
  __int64 v411; // r10
  __int64 v412; // r11
  __int64 v413; // rdi
  __int64 v414; // rbp
  unsigned __int64 v415; // rbx
  RBX::Solver::ConstraintCache *v416; // rax
  float v417; // ecx
  float v418; // edx
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v419; // xmm0
  RBX::Body *v420; // rbp
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v421; // xmm0
  RBX::ArrayDynamic<float> *v422; // rbp
  RBX::Body *v423; // rbx
  __m128i v424; // xmm0
  size_t v425; // rsi
  size_t v426; // rsi
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v427; // xmm1
  __int64 v428; // rax
  __int64 v429; // rcx
  __int64 v430; // r9
  RBX::Solver::Constraint **v431; // rcx
  RBX::Solver::PGSSolver *v432; // rax
  RBX::Solver::Constraint *v433; // r13
  __int64 v434; // r12
  __int64 v435; // r15
  __int64 v436; // r9
  __int64 v437; // r8
  __int64 v438; // r9
  __int64 v439; // r10
  __int64 v440; // r11
  __int64 v441; // rdi
  __int64 v442; // rbx
  unsigned __int64 v443; // rcx
  RBX::Solver::ConstraintCache *cacheData; // rax
  float velocityImpulse; // ebp
  float positionImpulse; // edx
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v447; // xmm0
  RBX::Body *v448; // r14
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v449; // xmm0
  RBX::ArrayDynamic<float> *v450; // r14
  char *v451; // rbp
  RBX::Body *v452; // rbx
  __m128i v453; // xmm0
  RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v454; // r12
  size_t v455; // rbx
  __int64 v456; // rax
  unsigned __int64 v457; // rcx
  __int64 v458; // rdx
  __int64 v459; // rsi
  size_t v460; // rdi
  __m128i v461; // xmm0
  __m128i *v462; // rsi
  __int64 v463; // rdx
  __m128i v464; // xmm0
  __int64 v465; // rax
  __int64 v466; // rdi
  __m128i v467; // xmm0
  size_t v468; // rbx
  __int64 v469; // rax
  unsigned __int64 v470; // rcx
  __int64 v471; // rdx
  __int64 v472; // rsi
  size_t v473; // rdi
  __m128i *v474; // rsi
  __int64 v475; // rdx
  __int64 *v476; // r15
  _QWORD *v477; // r14
  __int64 v478; // rax
  __int64 v479; // rbx
  __int64 v480; // rax
  __int64 v481; // rbx
  __int64 v482; // rax
  __int64 v483; // rbx
  __int64 v484; // rax
  __int64 v485; // rbx
  __int64 v486; // rax
  __int64 v487; // rbx
  __int64 v488; // rax
  __int64 v489; // rbx
  __int64 v490; // rax
  __int64 v491; // rbx
  __int64 v492; // rax
  __int64 v493; // rbx
  __int64 v494; // rax
  __int64 v495; // rbx
  __int64 v496; // rax
  __int64 v497; // rbx
  __int64 v498; // rdx
  __int64 v499; // rax
  unsigned __int64 v500; // rbx
  __int64 v501; // rbp
  __int64 v502; // rbp
  const RBX::Solver::ConstraintVariables_0 *v503; // rbx
  __int64 v504; // rbp
  __int64 v505; // rdx
  __int64 v506; // rax
  unsigned __int64 v507; // rbx
  __int64 v508; // rbp
  __int64 v509; // rbp
  const RBX::Solver::ConstraintVariables_0 *v510; // rbx
  __int64 v511; // rbp
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *v512; // rdi
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *v513; // r14
  size_t v514; // r15
  unsigned __int64 v515; // rdx
  unsigned __int64 v516; // rax
  RBX::Solver::EffectiveMassPair *v517; // rcx
  unsigned __int64 v518; // rdx
  __int64 v519; // rsi
  __int64 v520; // rbp
  __int64 v521; // rbx
  __m128i *p_ang; // rbp
  __int64 v523; // rsi
  unsigned __int64 v524; // rdx
  unsigned __int64 v525; // rax
  __int64 v526; // rcx
  unsigned __int64 v527; // rdx
  __int64 v528; // rsi
  __int64 v529; // rbp
  __int64 v530; // rbx
  __m128i *v531; // rbp
  __int64 v532; // rsi
  const void **v533; // r14
  const RBX::ArrayDynamic<RBX::Solver::Constraint *> *v534; // rbp
  unsigned __int64 v535; // rdx
  unsigned __int64 v536; // rax
  __int64 v537; // rcx
  unsigned __int64 v538; // rdx
  __int64 v539; // rsi
  __int64 v540; // rdi
  __int64 v541; // rbp
  __m128i *v542; // rdi
  __int64 v543; // rsi
  unsigned __int64 v544; // rdx
  unsigned __int64 v545; // rax
  __int64 v546; // rcx
  unsigned __int64 v547; // rdx
  __int64 v548; // rsi
  __int64 v549; // rdi
  __int64 v550; // rbx
  __m128i *v551; // rdi
  __int64 v552; // rsi
  unsigned int v553; // ecx
  size_t v554; // rax
  void *v555; // rax
  void *v556; // rbx
  size_t v557; // rax
  void *v558; // rax
  const void *v559; // rbx
  RBX::Solver::ConstraintJacobianPair *v560; // rdi
  RBX::Solver::ConstraintJacobianPair *v561; // rsi
  RBX::Solver::ConstraintVariables_0 *v562; // rdx
  RBX::Solver::ConstraintVariables_0 *v563; // rcx
  RBX::Solver::PGSSolver *v564; // rax
  size_t v565; // r13
  std::vector<char> *v566; // r15
  _QWORD *v567; // r14
  __int64 v568; // rax
  __int64 v569; // rbx
  __int64 v570; // rax
  __int64 v571; // rbx
  __int64 v572; // rax
  __int64 v573; // rbx
  __int64 v574; // rax
  __int64 v575; // rbx
  __int64 v576; // rax
  __int64 v577; // rbx
  __int64 v578; // rax
  __int64 v579; // rbx
  __int64 v580; // rax
  __int64 v581; // rbx
  __int64 v582; // rax
  __int64 v583; // rbx
  __int64 v584; // rax
  __int64 v585; // rbx
  __int64 v586; // rax
  __int64 v587; // rbx
  __int64 v588; // rdx
  __int64 v589; // rax
  unsigned __int64 v590; // rbx
  __int64 v591; // rbp
  __int64 v592; // rbp
  const RBX::Solver::ConstraintJacobianPair *v593; // rbx
  __int64 v594; // rbp
  __int64 v595; // rdx
  __int64 v596; // rax
  unsigned __int64 v597; // rbx
  __int64 v598; // rbp
  __int64 v599; // rbp
  const RBX::Solver::ConstraintJacobianPair *v600; // rbx
  __int64 v601; // rbp
  __int64 v602; // rdx
  __int64 v603; // rax
  unsigned __int64 v604; // rbx
  __int64 v605; // rbp
  __int64 v606; // rbp
  const RBX::Solver::ConstraintJacobianPair *v607; // rbx
  __int64 v608; // rbp
  __int64 v609; // rdx
  __int64 v610; // rax
  unsigned __int64 v611; // rbx
  __int64 v612; // rbp
  __int64 v613; // rbp
  const RBX::Solver::EffectiveMassPair *v614; // rbx
  __int64 v615; // rbp
  __int64 v616; // rdx
  __int64 v617; // rax
  unsigned __int64 v618; // rbx
  __int64 v619; // rbp
  __int64 v620; // rbp
  const RBX::Solver::EffectiveMassPair *v621; // rbx
  __int64 v622; // rbp
  size_t v623; // rbx
  unsigned __int64 v624; // r14
  size_t v625; // rdx
  size_t v626; // rsi
  RBX::ArrayDynamic<float> *v627; // rax
  size_t v628; // rcx
  __int64 v629; // rdi
  double v630; // xmm4_8
  double v631; // xmm5_8
  size_t v632; // r15
  size_t *p_mCapacity; // rbx
  size_t v634; // rbp
  size_t v635; // rdx
  size_t v636; // rsi
  RBX::ArrayDynamic<float> *v637; // rax
  size_t v638; // rcx
  __int64 v639; // rdi
  size_t v640; // rsi
  uint32_t *v641; // rbp
  RBX::ArrayDynamic<float> *v642; // rax
  __int64 v643; // rcx
  const RBX::ArrayBase<RBX::Solver::ConstraintVariables> *v644; // rbp
  std::vector<char> *v645; // r14
  RBX::Solver::ConstraintVariables *v646; // rax
  __int64 v647; // rbx
  RBX::Solver::ConstraintVariables *v648; // rax
  size_t v649; // rbx
  RBX::Solver::ConstraintVariables *v650; // rax
  size_t v651; // rbx
  RBX::Solver::ConstraintVariables *v652; // rax
  size_t v653; // rbx
  RBX::Solver::ConstraintVariables *v654; // rax
  size_t v655; // rbx
  RBX::Solver::ConstraintVariables *v656; // rax
  size_t v657; // rbx
  RBX::Solver::ConstraintVariables *v658; // rax
  size_t v659; // rbx
  RBX::Solver::ConstraintVariables *v660; // rax
  size_t v661; // rbx
  std::vector<char> *v662; // r15
  _QWORD *v663; // r14
  __int64 v664; // rax
  __int64 v665; // rbx
  __int64 i; // rbx
  __int64 v667; // rax
  __int64 v668; // rbp
  __int64 v669; // rax
  unsigned __int64 v670; // rbx
  uint32_t pgsIterations; // ecx
  int v672; // edx
  __int64 v673; // rax
  unsigned __int64 v674; // rbx
  int v675; // ebp
  RBX::ArrayDynamic<float> *v676; // rbx
  size_t v677; // rbp
  int v678; // edx
  __int64 v679; // rax
  unsigned __int64 v680; // rbx
  int v681; // ebp
  RBX::ArrayDynamic<float> *v682; // rbx
  size_t v683; // rbp
  __int64 v684; // rax
  __int64 v685; // rbx
  size_t v686; // rsi
  uint32_t *p_mAlignment; // rbp
  RBX::ArrayDynamic<float> *v688; // rax
  __int64 v689; // rcx
  __int64 v690; // rax
  __int64 v691; // rbx
  RBX::Solver::PGSSolver *v692; // r12
  __int64 v693; // rax
  __int64 v694; // rbx
  __int64 v695; // rax
  __int64 v696; // rbx
  __int64 v697; // rax
  __int64 v698; // rbx
  __int64 v699; // rdx
  __int64 v700; // rax
  unsigned __int64 v701; // rbx
  __int64 v702; // rbp
  __int64 v703; // rbp
  const RBX::Solver::VirtualDisplacementPOD *v704; // rbx
  __int64 v705; // rbp
  _QWORD *v706; // rsi
  __int64 v707; // rbp
  __int64 v708; // rax
  unsigned __int64 v709; // rbx
  const RBX::Solver::VirtualDisplacementPOD *v710; // rbx
  __int64 v711; // rbp
  __int64 v712; // rax
  __int64 v713; // rbx
  size_t v714; // r14
  size_t *v715; // rbp
  size_t v716; // rbx
  size_t v717; // r14
  size_t *v718; // rbp
  size_t v719; // rbx
  const RBX::ArrayDynamic<RBX::Solver::Constraint *> *v720; // rcx
  size_t v721; // rbp
  __int64 v722; // rbx
  RBX::Solver::Constraint *v723; // r14
  RBX::Solver::SolverRigidBody *const *v724; // rsi
  size_t v725; // r8
  RBX::Solver::SolverBodyDynamicProperties *v726; // rdx
  RBX::Solver::SolverBodyStaticProperties *v727; // rcx
  RBX::Solver::PGSSolver *v728; // r12
  std::vector<char> *v729; // r15
  _QWORD *v730; // r14
  __int64 v731; // rax
  __int64 v732; // rbp
  __int64 v733; // rax
  __int64 v734; // rbp
  __int64 v735; // rax
  __int64 v736; // rbp
  __int64 v737; // rax
  __int64 v738; // rbp
  __int64 v739; // rax
  __int64 v740; // rbp
  __int64 v741; // rax
  __int64 v742; // rbp
  __int64 v743; // rax
  __int64 v744; // rbp
  __int64 v745; // rax
  __int64 v746; // rbp
  __int64 v747; // rax
  __int64 v748; // rbp
  __int64 v749; // rax
  __int64 v750; // rbp
  __int64 v751; // rax
  __int64 v752; // rbp
  __int64 v753; // rbx
  __int64 v754; // rax
  unsigned __int64 v755; // rbp
  __int64 v756; // rax
  const RBX::Solver::SolverBodyDynamicProperties *v757; // rbp
  __int64 v758; // rbx
  __int64 v759; // rax
  __int64 v760; // rbp
  __int64 v761; // rax
  __int64 v762; // rbp
  __int64 v763; // rax
  __int64 v764; // rbp
  __int64 v765; // rax
  __int64 v766; // rbp
  __int64 v767; // rax
  __int64 v768; // rbp
  __int64 v769; // rax
  __int64 v770; // rbp
  RBX::Solver::PGSSolver *v771; // [rsp+0h] [rbp-1E8h]
  _BYTE *v772; // [rsp+8h] [rbp-1E0h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData; // [rsp+10h] [rbp-1D8h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticDataa; // [rsp+10h] [rbp-1D8h]
  RBX::ArrayDynamic<float> *_bodyStaticDatab; // [rsp+10h] [rbp-1D8h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticDatac; // [rsp+10h] [rbp-1D8h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticDatad; // [rsp+10h] [rbp-1D8h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticDatae; // [rsp+10h] [rbp-1D8h]
  unsigned int v781; // [rsp+2Ch] [rbp-1BCh]
  unsigned int v782; // [rsp+2Ch] [rbp-1BCh]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v783; // [rsp+30h] [rbp-1B8h]
  RBX::ArrayDynamic<float> *v784; // [rsp+30h] [rbp-1B8h]
  size_t v785; // [rsp+30h] [rbp-1B8h]
  size_t v786; // [rsp+30h] [rbp-1B8h]
  size_t v787; // [rsp+30h] [rbp-1B8h]
  size_t v788; // [rsp+30h] [rbp-1B8h]
  int _massAndInertia; // [rsp+38h] [rbp-1B0h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertiaa; // [rsp+38h] [rbp-1B0h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertiab; // [rsp+38h] [rbp-1B0h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertiac; // [rsp+38h] [rbp-1B0h]
  unsigned int v793; // [rsp+44h] [rbp-1A4h]
  RBX::ArrayDynamic<float> *_effectiveMassMultipliers; // [rsp+48h] [rbp-1A0h]
  RBX::ArrayDynamic<float> *_effectiveMassMultipliersa; // [rsp+48h] [rbp-1A0h]
  RBX::ArrayDynamic<float> *_effectiveMassMultipliersb; // [rsp+48h] [rbp-1A0h]
  RBX::ArrayDynamic<RBX::ArrayDynamic<float> > v797; // [rsp+50h] [rbp-198h] BYREF
  int v798; // [rsp+70h] [rbp-178h]
  __int64 v799; // [rsp+74h] [rbp-174h] BYREF
  float z; // [rsp+7Ch] [rbp-16Ch]
  void *ptr[2]; // [rsp+80h] [rbp-168h] BYREF
  char *v802; // [rsp+90h] [rbp-158h]
  __m128i _capacity; // [rsp+98h] [rbp-150h]
  void **v804; // [rsp+B0h] [rbp-138h]
  RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *v805; // [rsp+B8h] [rbp-130h]
  size_t v806; // [rsp+C0h] [rbp-128h]
  size_t size; // [rsp+C8h] [rbp-120h]
  RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *simBodies; // [rsp+D0h] [rbp-118h]
  size_t _collisionCount; // [rsp+D8h] [rbp-110h]
  __m128i v810; // [rsp+E0h] [rbp-108h] BYREF
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v811; // [rsp+F0h] [rbp-F8h]
  int v812; // [rsp+100h] [rbp-E8h]
  __int64 v813; // [rsp+104h] [rbp-E4h] BYREF
  float v814; // [rsp+10Ch] [rbp-DCh]
  const RBX::Solver::VirtualDisplacementPOD **v815; // [rsp+118h] [rbp-D0h]
  _QWORD *v816; // [rsp+120h] [rbp-C8h]
  RBX::ArrayDynamic<float> *v817; // [rsp+128h] [rbp-C0h]
  RBX::ArrayDynamic<RBX::ArrayDynamic<float> > v818; // [rsp+130h] [rbp-B8h] BYREF
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v819; // [rsp+16Ch] [rbp-7Ch]
  RBX::ArrayBase<RBX::ArrayDynamic<float> > v820; // [rsp+17Ch] [rbp-6Ch]
  int v821; // [rsp+18Ch] [rbp-5Ch]
  RBX::Solver::SolverSerializer *v822; // [rsp+198h] [rbp-50h]
  RBX::ArrayDynamic<float> *v823; // [rsp+1A0h] [rbp-48h]
  __int64 v824; // [rsp+1A8h] [rbp-40h]
  __int64 v825; // [rsp+1B0h] [rbp-38h]

  v793 = _mm_cvtsi128_si32(_dt);
  v12 = _simBodies;
  mSize = _simBodies->mSize;
  v15 = (2 * mSize - 1)
      | ((unsigned int)(2 * mSize - 1) >> 16)
      | (((2 * (_DWORD)mSize - 1) | ((unsigned int)(2 * mSize - 1) >> 16)) >> 8)
      | (((2 * (_DWORD)mSize - 1)
        | ((unsigned int)(2 * mSize - 1) >> 16)
        | (((2 * (_DWORD)mSize - 1) | ((unsigned int)(2 * mSize - 1) >> 16)) >> 8)) >> 4)
      | (((2 * (_DWORD)mSize - 1)
        | ((unsigned int)(2 * mSize - 1) >> 16)
        | (((2 * (_DWORD)mSize - 1) | ((unsigned int)(2 * mSize - 1) >> 16)) >> 8)
        | (((2 * (_DWORD)mSize - 1)
          | ((unsigned int)(2 * mSize - 1) >> 16)
          | (((2 * (_DWORD)mSize - 1) | ((unsigned int)(2 * mSize - 1) >> 16)) >> 8)) >> 4)) >> 2);
  v16 = (v15 | (v15 >> 1)) + 1;
  *(_OWORD *)ptr = 0;
  v802 = 0;
  if ( (v15 | (v15 >> 1)) != 0xFFFFFFFF )
  {
    if ( v16 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v47 = v46;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v47);
    }
    v17 = v16;
    v18 = 16LL * v16;
    v19 = (char *)operator new(v18);
    ptr[1] = v19;
    ptr[0] = v19;
    v802 = &v19[v18];
    v20 = v17 - 1;
    if ( (v17 & 3) != 0 )
    {
      v21 = 0;
      v22 = v19;
      do
      {
        *(_QWORD *)v22 = -1;
        *((_DWORD *)v22 + 2) = 0;
        v22 = (char *)ptr[1] + 16;
        ptr[1] = (char *)ptr[1] + 16;
        ++v21;
      }
      while ( (v17 & 3) != v21 );
      v17 -= v21;
      if ( v20 < 3 )
        goto LABEL_8;
    }
    else
    {
      v22 = v19;
      if ( v20 < 3 )
      {
LABEL_8:
        mSize = v12->mSize;
        goto LABEL_10;
      }
    }
    do
    {
      *(_QWORD *)v22 = -1;
      *((_DWORD *)v22 + 2) = 0;
      v23 = (char *)ptr[1];
      *((_QWORD *)ptr[1] + 2) = -1;
      *((_DWORD *)v23 + 6) = 0;
      *((_QWORD *)v23 + 4) = -1;
      *((_DWORD *)v23 + 10) = 0;
      *((_QWORD *)v23 + 6) = -1;
      *((_DWORD *)v23 + 14) = 0;
      v22 = v23 + 64;
      ptr[1] = v22;
      v17 -= 4;
    }
    while ( v17 );
    goto LABEL_8;
  }
  v19 = 0;
  v22 = 0;
LABEL_10:
  _capacity = _mm_slli_si128((__m128i)0xFFFFFFFFFFFFFFFFLL, 8);
  if ( mSize )
  {
    v24 = 0;
    v25 = 0;
    while ( 1 )
    {
      v26 = v12->mData[v25];
      v27 = (v22 - v19) >> 4;
      if ( v24 >= (unsigned __int64)(3 * v27) >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Solver::SolverRigidBody const*,std::pair<RBX::Solver::SolverRigidBody const*,int>,RBX::detail::ItemInterfaceMap<RBX::Solver::SolverRigidBody const*,int>,boost::hash<RBX::Solver::SolverRigidBody const*>,std::equal_to<RBX::Solver::SolverRigidBody const*>>::rehash((RBX::detail::DenseHashTable<const RBX::Solver::SolverRigidBody *,std::pair<const RBX::Solver::SolverRigidBody *,int>,RBX::detail::ItemInterfaceMap<const RBX::Solver::SolverRigidBody *,int>,boost::hash<const RBX::Solver::SolverRigidBody *>,std::equal_to<const RBX::Solver::SolverRigidBody *> > *)ptr);
        v19 = (char *)ptr[0];
        v22 = (char *)ptr[1];
        v27 = ((char *)ptr[1] - (char *)ptr[0]) >> 4;
      }
      v28 = v27 - 1;
      v29 = v28 & ((unsigned __int64)v26 + ((unsigned __int64)v26 >> 3));
      v30 = 16 * v29;
      v31 = *(RBX::Solver::SolverRigidBody **)&v19[16 * v29];
      if ( v31 == (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
      {
LABEL_19:
        *(_QWORD *)&v19[v30] = v26;
        ++_capacity.m128i_i64[0];
      }
      else
      {
        v32 = 1;
        while ( v31 != v26 )
        {
          v29 = v28 & (v32 + v29);
          v30 = 16 * v29;
          v31 = *(RBX::Solver::SolverRigidBody **)&v19[16 * v29];
          ++v32;
          if ( v31 == (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
            goto LABEL_19;
        }
      }
      *(_DWORD *)&v19[16 * v29 + 8] = v25++;
      if ( v25 >= v12->mSize )
        break;
      v24 = _capacity.m128i_i64[0];
    }
  }
  if ( stru_2A11048.value )
  {
    v33 = (RBX::ArrayDynamic<unsigned int> *)((char *)this + 560);
    v34 = (const void **)((char *)this + 592);
  }
  else
  {
    v35 = *((_QWORD *)this + 68);
    if ( (v35 & 3) == 0 )
    {
      v36 = v35 >> 2;
      if ( v35 >> 2 )
      {
        v37 = *((_QWORD *)this + 66);
        if ( v35 >= 0x20 )
        {
          v38 = v36 & 0xFFFFFFFFFFFFFFF8LL;
          v39 = ((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v36 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v41 = v39 - ((((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v40 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v37 + 4 * v40) = si128;
              *(__m128i *)(v37 + 4 * v40 + 16) = si128;
              *(__m128i *)(v37 + 4 * v40 + 32) = si128;
              *(__m128i *)(v37 + 4 * v40 + 48) = si128;
              *(__m128i *)(v37 + 4 * v40 + 64) = si128;
              *(__m128i *)(v37 + 4 * v40 + 80) = si128;
              *(__m128i *)(v37 + 4 * v40 + 96) = si128;
              *(__m128i *)(v37 + 4 * v40 + 112) = si128;
              *(__m128i *)(v37 + 4 * v40 + 128) = si128;
              *(__m128i *)(v37 + 4 * v40 + 144) = si128;
              *(__m128i *)(v37 + 4 * v40 + 160) = si128;
              *(__m128i *)(v37 + 4 * v40 + 176) = si128;
              *(__m128i *)(v37 + 4 * v40 + 192) = si128;
              *(__m128i *)(v37 + 4 * v40 + 208) = si128;
              *(__m128i *)(v37 + 4 * v40 + 224) = si128;
              *(__m128i *)(v37 + 4 * v40 + 240) = si128;
              v40 += 64;
              v41 += 8;
            }
            while ( v41 );
            if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_40;
          }
          else
          {
            v40 = 0;
            if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_40;
          }
          v43 = (__m128i *)(v37 + 4 * v40 + 16);
          v44 = -v39;
          v45 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v43[-1] = v45;
            *v43 = v45;
            v43 += 2;
            ++v44;
          }
          while ( v44 );
          goto LABEL_40;
        }
        v38 = 0;
        do
        {
          *(_DWORD *)(v37 + 4 * v38++) = 2141192192;
LABEL_40:
          ;
        }
        while ( v36 != v38 );
      }
    }
    v48 = *((_QWORD *)this + 72);
    if ( (v48 & 3) == 0 )
    {
      v49 = v48 >> 2;
      if ( v48 >> 2 )
      {
        v50 = *((_QWORD *)this + 70);
        if ( v48 >= 0x20 )
        {
          v51 = v49 & 0xFFFFFFFFFFFFFFF8LL;
          v52 = ((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v49 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v54 = v52 - ((((v49 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v53 = 0;
            v55 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v50 + 4 * v53) = v55;
              *(__m128i *)(v50 + 4 * v53 + 16) = v55;
              *(__m128i *)(v50 + 4 * v53 + 32) = v55;
              *(__m128i *)(v50 + 4 * v53 + 48) = v55;
              *(__m128i *)(v50 + 4 * v53 + 64) = v55;
              *(__m128i *)(v50 + 4 * v53 + 80) = v55;
              *(__m128i *)(v50 + 4 * v53 + 96) = v55;
              *(__m128i *)(v50 + 4 * v53 + 112) = v55;
              *(__m128i *)(v50 + 4 * v53 + 128) = v55;
              *(__m128i *)(v50 + 4 * v53 + 144) = v55;
              *(__m128i *)(v50 + 4 * v53 + 160) = v55;
              *(__m128i *)(v50 + 4 * v53 + 176) = v55;
              *(__m128i *)(v50 + 4 * v53 + 192) = v55;
              *(__m128i *)(v50 + 4 * v53 + 208) = v55;
              *(__m128i *)(v50 + 4 * v53 + 224) = v55;
              *(__m128i *)(v50 + 4 * v53 + 240) = v55;
              v53 += 64;
              v54 += 8;
            }
            while ( v54 );
            if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_55;
          }
          else
          {
            v53 = 0;
            if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_55;
          }
          v56 = (__m128i *)(v50 + 4 * v53 + 16);
          v57 = -v52;
          v58 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v56[-1] = v58;
            *v56 = v58;
            v56 += 2;
            ++v57;
          }
          while ( v57 );
          goto LABEL_55;
        }
        v51 = 0;
        do
        {
          *(_DWORD *)(v50 + 4 * v51++) = 2141192192;
LABEL_55:
          ;
        }
        while ( v49 != v51 );
      }
    }
    v33 = (RBX::ArrayDynamic<unsigned int> *)((char *)this + 560);
    v34 = (const void **)((char *)this + 592);
    v59 = *((_QWORD *)this + 76);
    if ( (v59 & 3) == 0 )
    {
      v60 = v59 >> 2;
      if ( v59 >> 2 )
      {
        v61 = *v34;
        if ( v59 >= 0x20 )
        {
          v62 = v60 & 0xFFFFFFFFFFFFFFF8LL;
          v63 = ((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v60 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v65 = v63 - ((((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v64 = 0;
            v66 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)&v61[v64] = v66;
              *(__m128i *)&v61[v64 + 4] = v66;
              *(__m128i *)&v61[v64 + 8] = v66;
              *(__m128i *)&v61[v64 + 12] = v66;
              *(__m128i *)&v61[v64 + 16] = v66;
              *(__m128i *)&v61[v64 + 20] = v66;
              *(__m128i *)&v61[v64 + 24] = v66;
              *(__m128i *)&v61[v64 + 28] = v66;
              *(__m128i *)&v61[v64 + 32] = v66;
              *(__m128i *)&v61[v64 + 36] = v66;
              *(__m128i *)&v61[v64 + 40] = v66;
              *(__m128i *)&v61[v64 + 44] = v66;
              *(__m128i *)&v61[v64 + 48] = v66;
              *(__m128i *)&v61[v64 + 52] = v66;
              *(__m128i *)&v61[v64 + 56] = v66;
              *(__m128i *)&v61[v64 + 60] = v66;
              v64 += 64;
              v65 += 8;
            }
            while ( v65 );
            if ( (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_73;
          }
          else
          {
            v64 = 0;
            if ( (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_73;
          }
          v67 = (__m128i *)&v61[v64 + 4];
          v68 = -v63;
          v69 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v67[-1] = v69;
            *v67 = v69;
            v67 += 2;
            ++v68;
          }
          while ( v68 );
          goto LABEL_73;
        }
        v62 = 0;
        do
        {
          v61[v62++] = 2141192192;
LABEL_73:
          ;
        }
        while ( v60 != v62 );
      }
    }
  }
  v70 = _constraints->mSize;
  v771 = this;
  if ( *((_QWORD *)this + 67) >= v70 || *((_QWORD *)this + 68) >= v70 )
    goto LABEL_93;
  Aligned = RBX::Memory::allocateAligned(v70, *((unsigned int *)this + 139));
  if ( Aligned )
  {
    v72 = (_BYTE *)*((_QWORD *)v771 + 66);
    v73 = *((_QWORD *)v771 + 67);
    if ( *((_BYTE *)v771 + 552) )
    {
      if ( v73 <= 0x10 )
      {
        if ( v73 )
        {
          v74 = 0;
          if ( (v73 & 3) != 0 )
          {
            v75 = -(*((_QWORD *)v771 + 67) & 3LL);
            do
            {
              Aligned[v74] = v72[v74];
              ++v74;
              ++v75;
            }
            while ( v75 );
          }
          if ( v73 - 1 >= 3 )
          {
            do
            {
              Aligned[v74] = v72[v74];
              Aligned[v74 + 1] = v72[v74 + 1];
              Aligned[v74 + 2] = v72[v74 + 2];
              Aligned[v74 + 3] = v72[v74 + 3];
              v74 += 4;
            }
            while ( v73 != v74 );
          }
        }
        goto LABEL_90;
      }
    }
    else if ( v73 <= 0x10 )
    {
      if ( v73 )
      {
        v90 = 0;
        if ( (v73 & 3) != 0 )
        {
          v91 = -(*((_QWORD *)v771 + 67) & 3LL);
          do
          {
            Aligned[v90] = v72[v90];
            ++v90;
            ++v91;
          }
          while ( v91 );
        }
        if ( v73 - 1 >= 3 )
        {
          do
          {
            Aligned[v90] = v72[v90];
            Aligned[v90 + 1] = v72[v90 + 1];
            Aligned[v90 + 2] = v72[v90 + 2];
            Aligned[v90 + 3] = v72[v90 + 3];
            v90 += 4;
          }
          while ( v73 != v90 );
        }
      }
      goto LABEL_90;
    }
    memcpy(Aligned, v72, v73);
LABEL_90:
    if ( *((_QWORD *)v771 + 68) )
      RBX::Memory::deallocateAligned(*((void **)v771 + 66));
    *((_QWORD *)v771 + 66) = Aligned;
    *((_QWORD *)v771 + 68) = v70;
    this = v771;
    goto LABEL_93;
  }
  this = v771;
  if ( *((_QWORD *)v771 + 68) >= v70 )
LABEL_93:
    *((_QWORD *)this + 67) = v70;
  v76 = _constraints->mSize;
  if ( *((_QWORD *)this + 71) >= v76
    || *((_QWORD *)this + 72) >= v76
    || (RBX::ArrayDynamic<unsigned int>::reserve(v33, _constraints->mSize), *((_QWORD *)this + 72) >= v76) )
  {
    *((_QWORD *)this + 71) = v76;
  }
  v77 = _constraints->mSize;
  if ( *((_QWORD *)this + 75) >= v77 )
    goto LABEL_111;
  v78 = *((_QWORD *)this + 76);
  if ( v78 >= v77 )
    goto LABEL_1055;
  if ( 8 * v77 )
  {
    v79 = RBX::Memory::allocateAligned(8 * v77, *((unsigned int *)this + 155));
    v80 = v79;
    if ( v79 )
    {
      memcpy(v79, *v34, 8LL * *((_QWORD *)this + 75));
      if ( *((_QWORD *)this + 76) )
        RBX::Memory::deallocateAligned((void *)*v34);
      *v34 = v80;
      *((_QWORD *)this + 76) = v77;
      if ( *((_BYTE *)this + 616) )
        goto LABEL_111;
      goto LABEL_109;
    }
    v78 = *((_QWORD *)this + 76);
  }
  if ( v78 >= v77 )
  {
LABEL_1055:
    if ( *((_BYTE *)this + 616) )
    {
LABEL_111:
      *((_QWORD *)this + 75) = v77;
      goto LABEL_112;
    }
LABEL_109:
    v81 = *((_QWORD *)this + 75);
    if ( v77 != v81 )
      memset((void *)(*((_QWORD *)this + 74) + 8 * v81), 0, 8 * (v77 - v81));
    goto LABEL_111;
  }
LABEL_112:
  v783 = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)((char *)this + 624);
  value = stru_2A11048.value;
  v83 = _constraints;
  if ( !stru_2A11048.value )
  {
    v84 = *((_QWORD *)this + 80);
    if ( (v84 & 3) == 0 )
    {
      v85 = v84 >> 2;
      if ( v84 >> 2 )
      {
        mData = v783->mData;
        if ( v84 >= 0x20 )
        {
          v87 = v85 & 0xFFFFFFFFFFFFFFF8LL;
          v88 = ((unsigned __int8)(((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v85 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v92 = v88 - ((((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v89 = 0;
            v93 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)&mData[v89] = v93;
              *(__m128i *)&mData[v89 + 2] = v93;
              *(__m128i *)&mData[v89 + 4] = v93;
              *(__m128i *)&mData[v89 + 6] = v93;
              *(__m128i *)&mData[v89 + 8] = v93;
              *(__m128i *)&mData[v89 + 10] = v93;
              *(__m128i *)&mData[v89 + 12] = v93;
              *(__m128i *)&mData[v89 + 14] = v93;
              *(__m128i *)&mData[v89 + 16] = v93;
              *(__m128i *)&mData[v89 + 18] = v93;
              *(__m128i *)&mData[v89 + 20] = v93;
              *(__m128i *)&mData[v89 + 22] = v93;
              *(__m128i *)&mData[v89 + 24] = v93;
              *(__m128i *)&mData[v89 + 26] = v93;
              *(__m128i *)&mData[v89 + 28] = v93;
              *(__m128i *)&mData[v89 + 30] = v93;
              v89 += 32;
              v92 += 8;
            }
            while ( v92 );
            if ( (((unsigned __int8)(((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_134;
          }
          else
          {
            v89 = 0;
            if ( (((unsigned __int8)(((v85 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_134;
          }
          v94 = (__m128i *)&mData[v89 + 2];
          v95 = -v88;
          v96 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v94[-1] = v96;
            *v94 = v96;
            v94 += 2;
            ++v95;
          }
          while ( v95 );
          goto LABEL_134;
        }
        v87 = 0;
        do
        {
          *((_DWORD *)mData + v87++) = 2141192192;
LABEL_134:
          ;
        }
        while ( v85 != v87 );
      }
    }
  }
  v97 = _constraints->mSize == 0;
  simBodies = v12;
  if ( !v97 )
  {
    _bodyStaticData = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)this + 632);
    v98 = _constraints->mData;
    _collisionCount = 0;
    v99 = 0;
    v100 = 0;
    while ( 1 )
    {
      dimensions = v98[v100]->dimensions;
      *(_BYTE *)(*((_QWORD *)this + 66) + v100) = dimensions;
      *(_DWORD *)(*((_QWORD *)this + 70) + 4 * v100) = v99;
      v98 = v83->mData;
      v102 = v83->mData[v100];
      bodyA = v102->bodyA;
      v781 = v99;
      _massAndInertia = dimensions;
      if ( bodyA )
        rigidBody = bodyA->root->rigidBody;
      else
        rigidBody = 0;
      v105 = ptr[0];
      if ( ptr[0] == ptr[1] || (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] == rigidBody )
        goto LABEL_150;
      v106 = &v98[v100];
      v107 = (((char *)ptr[1] - (char *)ptr[0]) >> 4) - 1;
      v108 = (__int64)rigidBody + ((unsigned __int64)rigidBody >> 3);
      v109 = 0;
      while ( 1 )
      {
        v110 = v107 & v108;
        v111 = 16 * v110;
        v112 = (RBX::Solver::SolverRigidBody *)*((_QWORD *)ptr[0] + 2 * v110);
        if ( v112 == rigidBody )
          break;
        if ( v112 != (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
        {
          v108 = v109 + v110 + 1;
          if ( ++v109 <= v107 )
            continue;
        }
        goto LABEL_150;
      }
      if ( !((char *)ptr[0] + v111) )
      {
LABEL_150:
        v113 = _capacity.m128i_i32[0];
        v115 = ((char *)ptr[1] - (char *)ptr[0]) >> 4;
        if ( _capacity.m128i_i64[0] >= (unsigned __int64)(3 * v115) >> 2 )
        {
          RBX::detail::DenseHashTable<RBX::Solver::SolverRigidBody const*,std::pair<RBX::Solver::SolverRigidBody const*,int>,RBX::detail::ItemInterfaceMap<RBX::Solver::SolverRigidBody const*,int>,boost::hash<RBX::Solver::SolverRigidBody const*>,std::equal_to<RBX::Solver::SolverRigidBody const*>>::rehash((RBX::detail::DenseHashTable<const RBX::Solver::SolverRigidBody *,std::pair<const RBX::Solver::SolverRigidBody *,int>,RBX::detail::ItemInterfaceMap<const RBX::Solver::SolverRigidBody *,int>,boost::hash<const RBX::Solver::SolverRigidBody *>,std::equal_to<const RBX::Solver::SolverRigidBody *> > *)ptr);
          v105 = ptr[0];
          v115 = ((char *)ptr[1] - (char *)ptr[0]) >> 4;
        }
        v116 = v115 - 1;
        v117 = v116 & ((unsigned __int64)rigidBody + ((unsigned __int64)rigidBody >> 3));
        v118 = (RBX::Solver::SolverRigidBody *)v105[2 * v117];
        if ( v118 == (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
        {
          v120 = &v105[2 * v117];
          v114 = _bodyStaticData;
LABEL_158:
          *v120 = rigidBody;
          ++_capacity.m128i_i64[0];
        }
        else
        {
          v119 = 1;
          v114 = _bodyStaticData;
          while ( v118 != rigidBody )
          {
            v117 = v116 & (v119 + v117);
            v118 = (RBX::Solver::SolverRigidBody *)v105[2 * v117];
            ++v119;
            if ( v118 == (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
            {
              v120 = &v105[2 * v117];
              goto LABEL_158;
            }
          }
        }
        LODWORD(v105[2 * v117 + 1]) = v113;
        v121 = (RBX::Solver::SolverBodyStaticProperties *)*((_QWORD *)v771 + 79);
        v122 = (RBX::Solver::SolverBodyStaticProperties *)*((_QWORD *)v771 + 80);
        if ( v122 == v121 )
        {
          v97 = v122 == 0;
          v123 = (size_t)&v122->bodyUID + 1;
          v124 = 2LL * (_QWORD)v122;
          if ( v97 )
            v124 = 2;
          do
          {
            v125 = v124;
            v124 *= 2;
          }
          while ( v125 < v123 );
          RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(v783, v125);
          v114 = _bodyStaticData;
          v121 = _bodyStaticData->mData;
        }
        v783->mData[(_QWORD)v121] = rigidBody;
        v114->mData = (RBX::Solver::SolverBodyStaticProperties *)((char *)&v121->bodyUID + 1);
        v98 = _constraints->mData;
        v106 = &_constraints->mData[v100];
        v102 = *v106;
        if ( (*((_BYTE *)*v106 + 36) & 2) != 0 )
        {
LABEL_167:
          v127 = 0;
          goto LABEL_168;
        }
      }
      else
      {
        v113 = *(_DWORD *)((char *)ptr[0] + v111 + 8);
        v114 = _bodyStaticData;
        if ( (*((_BYTE *)v102 + 36) & 2) != 0 )
          goto LABEL_167;
      }
      v102 = *v106;
      bodyB = (*v106)->bodyB;
      if ( !bodyB )
        goto LABEL_167;
      v127 = bodyB->root->rigidBody;
LABEL_168:
      v128 = ptr[0];
      if ( ptr[0] == ptr[1] || (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] == v127 )
        goto LABEL_177;
      v129 = (((char *)ptr[1] - (char *)ptr[0]) >> 4) - 1;
      v130 = (__int64)v127 + ((unsigned __int64)v127 >> 3);
      v131 = 0;
      while ( 1 )
      {
        v132 = v129 & v130;
        v133 = 16 * v132;
        v134 = (RBX::Solver::SolverRigidBody *)*((_QWORD *)ptr[0] + 2 * v132);
        if ( v134 == v127 )
          break;
        if ( v134 != (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
        {
          v130 = v131 + v132 + 1;
          if ( ++v131 <= v129 )
            continue;
        }
        goto LABEL_177;
      }
      if ( !((char *)ptr[0] + v133) )
      {
LABEL_177:
        v135 = _capacity.m128i_i32[0];
        v136 = ((char *)ptr[1] - (char *)ptr[0]) >> 4;
        if ( _capacity.m128i_i64[0] >= (unsigned __int64)(3 * v136) >> 2 )
        {
          RBX::detail::DenseHashTable<RBX::Solver::SolverRigidBody const*,std::pair<RBX::Solver::SolverRigidBody const*,int>,RBX::detail::ItemInterfaceMap<RBX::Solver::SolverRigidBody const*,int>,boost::hash<RBX::Solver::SolverRigidBody const*>,std::equal_to<RBX::Solver::SolverRigidBody const*>>::rehash((RBX::detail::DenseHashTable<const RBX::Solver::SolverRigidBody *,std::pair<const RBX::Solver::SolverRigidBody *,int>,RBX::detail::ItemInterfaceMap<const RBX::Solver::SolverRigidBody *,int>,boost::hash<const RBX::Solver::SolverRigidBody *>,std::equal_to<const RBX::Solver::SolverRigidBody *> > *)ptr);
          v128 = ptr[0];
          v136 = ((char *)ptr[1] - (char *)ptr[0]) >> 4;
          v114 = _bodyStaticData;
        }
        v137 = v136 - 1;
        v138 = v137 & ((unsigned __int64)v127 + ((unsigned __int64)v127 >> 3));
        v139 = 2 * v138;
        v140 = (RBX::Solver::SolverRigidBody *)v128[2 * v138];
        if ( v140 == (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
        {
LABEL_183:
          v128[v139] = v127;
          ++_capacity.m128i_i64[0];
        }
        else
        {
          v141 = 1;
          while ( v140 != v127 )
          {
            v138 = v137 & (v141 + v138);
            v139 = 2 * v138;
            v140 = (RBX::Solver::SolverRigidBody *)v128[2 * v138];
            ++v141;
            if ( v140 == (RBX::Solver::SolverRigidBody *)_capacity.m128i_i64[1] )
              goto LABEL_183;
          }
        }
        LODWORD(v128[2 * v138 + 1]) = v135;
        v142 = (RBX::Solver::SolverBodyStaticProperties *)*((_QWORD *)v771 + 79);
        v143 = (RBX::Solver::SolverBodyStaticProperties *)*((_QWORD *)v771 + 80);
        if ( v143 == v142 )
        {
          v97 = v143 == 0;
          v144 = (size_t)&v143->bodyUID + 1;
          v145 = 2LL * (_QWORD)v143;
          v146 = 2;
          if ( !v97 )
            v146 = v145;
          do
          {
            v147 = v146;
            v146 *= 2;
          }
          while ( v147 < v144 );
          RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(v783, v147);
          v114 = _bodyStaticData;
          v142 = _bodyStaticData->mData;
        }
        v783->mData[(_QWORD)v142] = v127;
        v114->mData = (RBX::Solver::SolverBodyStaticProperties *)((char *)&v142->bodyUID + 1);
        v83 = _constraints;
        v98 = _constraints->mData;
        v102 = _constraints->mData[v100];
      }
      else
      {
        v135 = *(_DWORD *)((char *)ptr[0] + v133 + 8);
        v83 = _constraints;
      }
      v99 = _massAndInertia + v781;
      this = v771;
      v148 = *((_QWORD *)v771 + 74);
      *(_DWORD *)(v148 + 8 * v100) = v113;
      *(_DWORD *)(v148 + 8 * v100 + 4) = v135;
      _collisionCount = (*((_BYTE *)v102 + 35) == 0) + (unsigned int)_collisionCount;
      if ( ++v100 >= v83->mSize )
      {
        value = stru_2A11048.value;
        v12 = (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *)simBodies;
        goto LABEL_193;
      }
    }
  }
  _collisionCount = 0;
  v99 = 0;
LABEL_193:
  v782 = v99;
  v149 = (RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *)((char *)this + 656);
  if ( value )
  {
    _bodyStaticDataa = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)this + 688);
    v150 = (size_t *)((char *)this + 672);
    _massAndInertiaa = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)((char *)this + 720);
    _effectiveMassMultipliers = (RBX::ArrayDynamic<float> *)((char *)this + 752);
  }
  else
  {
    v151 = *((_QWORD *)this + 84);
    if ( (v151 & 3) == 0 )
    {
      v152 = v151 >> 2;
      if ( v151 >> 2 )
      {
        v153 = v149->mData;
        if ( v151 >= 0x20 )
        {
          v154 = v152 & 0xFFFFFFFFFFFFFFF8LL;
          v155 = ((unsigned __int8)(((v152 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v152 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v157 = v155 - ((((v152 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v156 = 0;
            v158 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(&v153->integratedLinearVelocity.x + v156) = v158;
              *(__m128i *)(&v153->integratedAngularVelocity.y + v156) = v158;
              *(__m128i *)&v153->orientation.elt[0][v156 + 2] = v158;
              *(__m128i *)&v153->orientation.elt[2][v156] = v158;
              *(__m128i *)(&v153->position.y + v156) = v158;
              *(__m128i *)(&v153->linearVelocity.z + v156) = v158;
              *(__m128i *)(&v153[1].integratedLinearVelocity.x + v156) = v158;
              *(__m128i *)(&v153[1].integratedAngularVelocity.y + v156) = v158;
              *(__m128i *)&v153[1].orientation.elt[0][v156 + 2] = v158;
              *(__m128i *)&v153[1].orientation.elt[2][v156] = v158;
              *(__m128i *)(&v153[1].position.y + v156) = v158;
              *(__m128i *)(&v153[1].linearVelocity.z + v156) = v158;
              *(__m128i *)(&v153[2].integratedLinearVelocity.x + v156) = v158;
              *(__m128i *)(&v153[2].integratedAngularVelocity.y + v156) = v158;
              *(__m128i *)&v153[2].orientation.elt[0][v156 + 2] = v158;
              *(__m128i *)&v153[2].orientation.elt[2][v156] = v158;
              v156 += 64;
              v157 += 8;
            }
            while ( v157 );
            if ( (((unsigned __int8)(((v152 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_209;
          }
          else
          {
            v156 = 0;
            if ( (((unsigned __int8)(((v152 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_209;
          }
          v159 = (__m128i *)(&v153->integratedAngularVelocity.y + v156);
          v160 = -v155;
          v161 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v159[-1] = v161;
            *v159 = v161;
            v159 += 2;
            ++v160;
          }
          while ( v160 );
          goto LABEL_209;
        }
        v154 = 0;
        do
        {
          *((_DWORD *)&v153->integratedLinearVelocity.x + v154++) = 2141192192;
LABEL_209:
          ;
        }
        while ( v152 != v154 );
      }
    }
    v162 = *((_QWORD *)this + 88);
    if ( (v162 & 3) == 0 )
    {
      v163 = v162 >> 2;
      if ( v162 >> 2 )
      {
        v164 = *((_QWORD *)this + 86);
        if ( v162 >= 0x20 )
        {
          v165 = v163 & 0xFFFFFFFFFFFFFFF8LL;
          v166 = ((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v163 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v168 = v166 - ((((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v167 = 0;
            v169 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v164 + 4 * v167) = v169;
              *(__m128i *)(v164 + 4 * v167 + 16) = v169;
              *(__m128i *)(v164 + 4 * v167 + 32) = v169;
              *(__m128i *)(v164 + 4 * v167 + 48) = v169;
              *(__m128i *)(v164 + 4 * v167 + 64) = v169;
              *(__m128i *)(v164 + 4 * v167 + 80) = v169;
              *(__m128i *)(v164 + 4 * v167 + 96) = v169;
              *(__m128i *)(v164 + 4 * v167 + 112) = v169;
              *(__m128i *)(v164 + 4 * v167 + 128) = v169;
              *(__m128i *)(v164 + 4 * v167 + 144) = v169;
              *(__m128i *)(v164 + 4 * v167 + 160) = v169;
              *(__m128i *)(v164 + 4 * v167 + 176) = v169;
              *(__m128i *)(v164 + 4 * v167 + 192) = v169;
              *(__m128i *)(v164 + 4 * v167 + 208) = v169;
              *(__m128i *)(v164 + 4 * v167 + 224) = v169;
              *(__m128i *)(v164 + 4 * v167 + 240) = v169;
              v167 += 64;
              v168 += 8;
            }
            while ( v168 );
            if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_224;
          }
          else
          {
            v167 = 0;
            if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_224;
          }
          v170 = (__m128i *)(v164 + 4 * v167 + 16);
          v171 = -v166;
          v172 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v170[-1] = v172;
            *v170 = v172;
            v170 += 2;
            ++v171;
          }
          while ( v171 );
          goto LABEL_224;
        }
        v165 = 0;
        do
        {
          *(_DWORD *)(v164 + 4 * v165++) = 2141192192;
LABEL_224:
          ;
        }
        while ( v163 != v165 );
      }
    }
    v173 = *((_QWORD *)this + 92);
    if ( (v173 & 3) == 0 )
    {
      v174 = v173 >> 2;
      if ( v173 >> 2 )
      {
        v175 = *((_QWORD *)this + 90);
        if ( v173 >= 0x20 )
        {
          v176 = v174 & 0xFFFFFFFFFFFFFFF8LL;
          v177 = ((unsigned __int8)(((v174 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v174 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v179 = v177 - ((((v174 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v178 = 0;
            v180 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v175 + 4 * v178) = v180;
              *(__m128i *)(v175 + 4 * v178 + 16) = v180;
              *(__m128i *)(v175 + 4 * v178 + 32) = v180;
              *(__m128i *)(v175 + 4 * v178 + 48) = v180;
              *(__m128i *)(v175 + 4 * v178 + 64) = v180;
              *(__m128i *)(v175 + 4 * v178 + 80) = v180;
              *(__m128i *)(v175 + 4 * v178 + 96) = v180;
              *(__m128i *)(v175 + 4 * v178 + 112) = v180;
              *(__m128i *)(v175 + 4 * v178 + 128) = v180;
              *(__m128i *)(v175 + 4 * v178 + 144) = v180;
              *(__m128i *)(v175 + 4 * v178 + 160) = v180;
              *(__m128i *)(v175 + 4 * v178 + 176) = v180;
              *(__m128i *)(v175 + 4 * v178 + 192) = v180;
              *(__m128i *)(v175 + 4 * v178 + 208) = v180;
              *(__m128i *)(v175 + 4 * v178 + 224) = v180;
              *(__m128i *)(v175 + 4 * v178 + 240) = v180;
              v178 += 64;
              v179 += 8;
            }
            while ( v179 );
            if ( (((unsigned __int8)(((v174 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_239;
          }
          else
          {
            v178 = 0;
            if ( (((unsigned __int8)(((v174 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_239;
          }
          v181 = (__m128i *)(v175 + 4 * v178 + 16);
          v182 = -v177;
          v183 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v181[-1] = v183;
            *v181 = v183;
            v181 += 2;
            ++v182;
          }
          while ( v182 );
          goto LABEL_239;
        }
        v176 = 0;
        do
        {
          *(_DWORD *)(v175 + 4 * v176++) = 2141192192;
LABEL_239:
          ;
        }
        while ( v174 != v176 );
      }
    }
    _bodyStaticDataa = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)this + 688);
    v150 = (size_t *)((char *)this + 672);
    _massAndInertiaa = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)((char *)this + 720);
    v184 = *((_QWORD *)this + 96);
    _effectiveMassMultipliers = (RBX::ArrayDynamic<float> *)((char *)this + 752);
    if ( (v184 & 3) == 0 )
    {
      v185 = v184 >> 2;
      if ( v184 >> 2 )
      {
        v186 = *((_QWORD *)this + 94);
        if ( v184 >= 0x20 )
        {
          v187 = v185 & 0xFFFFFFFFFFFFFFF8LL;
          v188 = ((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v185 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v190 = v188 - ((((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v189 = 0;
            v191 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v186 + 4 * v189) = v191;
              *(__m128i *)(v186 + 4 * v189 + 16) = v191;
              *(__m128i *)(v186 + 4 * v189 + 32) = v191;
              *(__m128i *)(v186 + 4 * v189 + 48) = v191;
              *(__m128i *)(v186 + 4 * v189 + 64) = v191;
              *(__m128i *)(v186 + 4 * v189 + 80) = v191;
              *(__m128i *)(v186 + 4 * v189 + 96) = v191;
              *(__m128i *)(v186 + 4 * v189 + 112) = v191;
              *(__m128i *)(v186 + 4 * v189 + 128) = v191;
              *(__m128i *)(v186 + 4 * v189 + 144) = v191;
              *(__m128i *)(v186 + 4 * v189 + 160) = v191;
              *(__m128i *)(v186 + 4 * v189 + 176) = v191;
              *(__m128i *)(v186 + 4 * v189 + 192) = v191;
              *(__m128i *)(v186 + 4 * v189 + 208) = v191;
              *(__m128i *)(v186 + 4 * v189 + 224) = v191;
              *(__m128i *)(v186 + 4 * v189 + 240) = v191;
              v189 += 64;
              v190 += 8;
            }
            while ( v190 );
            if ( (((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_254;
          }
          else
          {
            v189 = 0;
            if ( (((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_254;
          }
          v192 = (__m128i *)(v186 + 4 * v189 + 16);
          v193 = -v188;
          v194 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v192[-1] = v194;
            *v192 = v194;
            v192 += 2;
            ++v193;
          }
          while ( v193 );
          goto LABEL_254;
        }
        v187 = 0;
        do
        {
          *(_DWORD *)(v186 + 4 * v187++) = 2141192192;
LABEL_254:
          ;
        }
        while ( v185 != v187 );
      }
    }
  }
  v195 = _capacity.m128i_i64[0];
  if ( *v150 < _capacity.m128i_i64[0] )
  {
    if ( 96 * _capacity.m128i_i64[0] )
    {
      v196 = (RBX::Solver::SolverBodyDynamicProperties *)RBX::Memory::allocateAligned(
                                                           96 * _capacity.m128i_i64[0],
                                                           *((unsigned int *)this + 171));
      if ( v196 )
      {
        memcpy(v196, *((const void **)this + 82), 96LL * *((_QWORD *)this + 83));
        if ( *((_QWORD *)this + 84) )
          RBX::Memory::deallocateAligned(v149->mData);
        v149->mData = v196;
        *v150 = v195;
      }
    }
  }
  v197 = _capacity.m128i_i64[0];
  v198 = _massAndInertiaa;
  if ( *((_QWORD *)this + 88) < _capacity.m128i_i64[0] )
  {
    if ( 16 * _capacity.m128i_i64[0] )
    {
      v199 = (RBX::Solver::SolverBodyStaticProperties *)RBX::Memory::allocateAligned(
                                                          16 * _capacity.m128i_i64[0],
                                                          *((unsigned int *)this + 179));
      v200 = v199;
      if ( v199 )
      {
        memcpy(v199, _bodyStaticDataa->mData, 16LL * *((_QWORD *)this + 87));
        if ( *((_QWORD *)this + 88) )
          RBX::Memory::deallocateAligned(_bodyStaticDataa->mData);
        _bodyStaticDataa->mData = v200;
        *((_QWORD *)this + 88) = v197;
        v149 = (RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *)((char *)this + 656);
        v198 = _massAndInertiaa;
      }
    }
  }
  v201 = _capacity.m128i_i64[0];
  if ( *((_QWORD *)this + 92) < _capacity.m128i_i64[0] )
  {
    if ( 32 * _capacity.m128i_i64[0] )
    {
      v202 = (RBX::Solver::SolverBodyMassAndInertia *)RBX::Memory::allocateAligned(
                                                        32 * _capacity.m128i_i64[0],
                                                        *((unsigned int *)this + 187));
      v203 = v202;
      if ( v202 )
      {
        memcpy(v202, v198->mData, 32LL * *((_QWORD *)this + 91));
        if ( *((_QWORD *)this + 92) )
          RBX::Memory::deallocateAligned(v198->mData);
        v198->mData = v203;
        *((_QWORD *)this + 92) = v201;
      }
    }
  }
  RBX::ArrayDynamic<float>::reserve(_effectiveMassMultipliers, _capacity.m128i_u64[0]);
  RBX::Solver::integrateVelocitiesAndInitSimulatedObjects(
    _bodyStaticDataa,
    v149,
    v198,
    _effectiveMassMultipliers,
    v12,
    (__m128)_mm_cvtsi32_si128(v793),
    solverConfig);
  v204 = this;
  v205 = (void **)((char *)this + 784);
  if ( stru_2A11048.value )
  {
    v206 = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *)((char *)v204 + 816);
    v207 = (void **)((char *)v204 + 800);
    v208 = *((_QWORD *)v204 + 100);
  }
  else
  {
    v208 = *((_QWORD *)v204 + 100);
    if ( (v208 & 3) == 0 )
    {
      v209 = v208 >> 2;
      if ( v208 >> 2 )
      {
        v210 = *v205;
        if ( v208 >= 0x20 )
        {
          v211 = v209 & 0xFFFFFFFFFFFFFFF8LL;
          v212 = ((unsigned __int8)(((v209 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v209 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v214 = v212 - ((((v209 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v213 = 0;
            v215 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)&v210[v213] = v215;
              *(__m128i *)&v210[v213 + 4] = v215;
              *(__m128i *)&v210[v213 + 8] = v215;
              *(__m128i *)&v210[v213 + 12] = v215;
              *(__m128i *)&v210[v213 + 16] = v215;
              *(__m128i *)&v210[v213 + 20] = v215;
              *(__m128i *)&v210[v213 + 24] = v215;
              *(__m128i *)&v210[v213 + 28] = v215;
              *(__m128i *)&v210[v213 + 32] = v215;
              *(__m128i *)&v210[v213 + 36] = v215;
              *(__m128i *)&v210[v213 + 40] = v215;
              *(__m128i *)&v210[v213 + 44] = v215;
              *(__m128i *)&v210[v213 + 48] = v215;
              *(__m128i *)&v210[v213 + 52] = v215;
              *(__m128i *)&v210[v213 + 56] = v215;
              *(__m128i *)&v210[v213 + 60] = v215;
              v213 += 64;
              v214 += 8;
            }
            while ( v214 );
            if ( (((unsigned __int8)(((v209 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_289;
          }
          else
          {
            v213 = 0;
            if ( (((unsigned __int8)(((v209 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_289;
          }
          v216 = (__m128i *)&v210[v213 + 4];
          v217 = -v212;
          v218 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v216[-1] = v218;
            *v216 = v218;
            v216 += 2;
            ++v217;
          }
          while ( v217 );
          goto LABEL_289;
        }
        v211 = 0;
        do
        {
          v210[v211++] = 2141192192;
LABEL_289:
          ;
        }
        while ( v209 != v211 );
      }
    }
    v207 = (void **)((char *)v771 + 800);
    v206 = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *)((char *)v771 + 816);
    v219 = *((_QWORD *)v771 + 104);
    if ( (v219 & 3) == 0 )
    {
      v220 = v219 >> 2;
      if ( v219 >> 2 )
      {
        v221 = *((_QWORD *)v771 + 102);
        if ( v219 >= 0x20 )
        {
          v222 = v220 & 0xFFFFFFFFFFFFFFF8LL;
          v223 = ((unsigned __int8)(((v220 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v220 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v225 = v223 - ((((v220 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v224 = 0;
            v226 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v221 + 4 * v224) = v226;
              *(__m128i *)(v221 + 4 * v224 + 16) = v226;
              *(__m128i *)(v221 + 4 * v224 + 32) = v226;
              *(__m128i *)(v221 + 4 * v224 + 48) = v226;
              *(__m128i *)(v221 + 4 * v224 + 64) = v226;
              *(__m128i *)(v221 + 4 * v224 + 80) = v226;
              *(__m128i *)(v221 + 4 * v224 + 96) = v226;
              *(__m128i *)(v221 + 4 * v224 + 112) = v226;
              *(__m128i *)(v221 + 4 * v224 + 128) = v226;
              *(__m128i *)(v221 + 4 * v224 + 144) = v226;
              *(__m128i *)(v221 + 4 * v224 + 160) = v226;
              *(__m128i *)(v221 + 4 * v224 + 176) = v226;
              *(__m128i *)(v221 + 4 * v224 + 192) = v226;
              *(__m128i *)(v221 + 4 * v224 + 208) = v226;
              *(__m128i *)(v221 + 4 * v224 + 224) = v226;
              *(__m128i *)(v221 + 4 * v224 + 240) = v226;
              v224 += 64;
              v225 += 8;
            }
            while ( v225 );
            if ( (((unsigned __int8)(((v220 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_304;
          }
          else
          {
            v224 = 0;
            if ( (((unsigned __int8)(((v220 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_304;
          }
          v227 = (__m128i *)(v221 + 4 * v224 + 16);
          v228 = -v223;
          v229 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v227[-1] = v229;
            *v227 = v229;
            v227 += 2;
            ++v228;
          }
          while ( v228 );
          goto LABEL_304;
        }
        v222 = 0;
        do
        {
          *(_DWORD *)(v221 + 4 * v222++) = 2141192192;
LABEL_304:
          ;
        }
        while ( v220 != v222 );
      }
    }
    v204 = v771;
  }
  v230 = _capacity.m128i_i64[0];
  *((_QWORD *)v204 + 99) = 0;
  if ( v208 >= v230 )
  {
    if ( !v230 )
    {
      *((_QWORD *)v771 + 99) = 0;
      v816 = (_QWORD *)((char *)v771 + 824);
      v815 = (const RBX::Solver::VirtualDisplacementPOD **)((char *)v771 + 816);
      *((_QWORD *)v771 + 103) = 0;
LABEL_327:
      v234 = 0;
      goto LABEL_328;
    }
    v231 = 32 * v230;
  }
  else
  {
    v804 = v207;
    v231 = 32 * v230;
    if ( 32 * v230 )
    {
      v232 = RBX::Memory::allocateAligned(32 * v230, *((unsigned int *)v771 + 203));
      v233 = v232;
      if ( v232 )
      {
        v806 = (size_t)v206;
        v805 = v149;
        memcpy(v232, *((const void **)v771 + 98), 32LL * *((_QWORD *)v771 + 99));
        if ( *((_QWORD *)v771 + 100) )
          RBX::Memory::deallocateAligned(*v205);
        *v205 = v233;
        *v804 = (void *)v230;
        v149 = v805;
        v206 = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *)v806;
      }
    }
    v198 = _massAndInertiaa;
  }
  memset(*v205, 0, v231);
  v234 = _capacity.m128i_i64[0];
  *((_QWORD *)v771 + 99) = v230;
  v816 = (_QWORD *)((char *)v771 + 824);
  *((_QWORD *)v771 + 103) = 0;
  if ( *((_QWORD *)v771 + 104) < v234 )
  {
    v235 = 32 * v234;
    if ( 32 * v234 )
    {
      v236 = (RBX::Solver::VirtualDisplacementPOD *)RBX::Memory::allocateAligned(
                                                      32 * v234,
                                                      *((unsigned int *)v771 + 211));
      v237 = v236;
      if ( v236 )
      {
        v804 = v205;
        memcpy(v236, v206->mData, 32LL * *((_QWORD *)v771 + 103));
        if ( *((_QWORD *)v771 + 104) )
          RBX::Memory::deallocateAligned(v206->mData);
        v206->mData = v237;
        *((_QWORD *)v771 + 104) = v234;
        v205 = v804;
      }
    }
    v238 = (void **)((char *)v771 + 816);
    v198 = _massAndInertiaa;
    goto LABEL_324;
  }
  v238 = (void **)((char *)v771 + 816);
  if ( !v234 )
  {
    v815 = (const RBX::Solver::VirtualDisplacementPOD **)((char *)v771 + 816);
    goto LABEL_327;
  }
  v235 = 32 * v234;
LABEL_324:
  v815 = (const RBX::Solver::VirtualDisplacementPOD **)v238;
  memset(*v238, 0, v235);
LABEL_328:
  *((_QWORD *)v771 + 103) = v234;
  v239 = simBodies;
  v240 = (RBX::ArrayDynamic<RBX::Solver::VirtualDisplacementPOD> *)v205;
  v241 = v771;
  RBX::Solver::PGSSolver::initAnchoredObjects(
    v771,
    v149,
    _bodyStaticDataa,
    v198,
    _effectiveMassMultipliers,
    v240,
    v206,
    simBodies->mSize,
    v783,
    solverConfig);
  v242 = *((_DWORD *)v771 + 174);
  v822 = (RBX::Solver::PGSSolver *)((char *)v771 + 1744);
  RBX::Solver::SolverSerializer::serializeForces((RBX::Solver::PGSSolver *)((char *)v771 + 1744), v239, v242);
  v772 = (char *)v771 + 2073;
  if ( *((_BYTE *)v771 + 2073) )
  {
    v243 = (__int64 *)((char *)v771 + 2080);
    v244 = *((_QWORD *)v771 + 260);
    v245 = *((_QWORD *)v771 + 261) - v244;
    if ( v245 == -1 )
    {
      *((_QWORD *)v771 + 261) = v244;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v244 = *v243;
    }
    *(_BYTE *)(v244 + v245) = 6;
    v246 = *((_QWORD *)v771 + 260);
    v247 = *((_QWORD *)v771 + 261) - v246;
    if ( v247 == -1 )
    {
      *((_QWORD *)v771 + 261) = v246;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v246 = *v243;
    }
    *(_BYTE *)(v246 + v247) = 66;
    v248 = *((_QWORD *)v771 + 260);
    v249 = *((_QWORD *)v771 + 261) - v248;
    if ( v249 == -1 )
    {
      *((_QWORD *)v771 + 261) = v248;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v248 = *v243;
    }
    *(_BYTE *)(v248 + v249) = 111;
    v250 = *((_QWORD *)v771 + 260);
    v251 = *((_QWORD *)v771 + 261) - v250;
    if ( v251 == -1 )
    {
      *((_QWORD *)v771 + 261) = v250;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v250 = *v243;
    }
    *(_BYTE *)(v250 + v251) = 100;
    v252 = *((_QWORD *)v771 + 260);
    v253 = *((_QWORD *)v771 + 261) - v252;
    if ( v253 == -1 )
    {
      *((_QWORD *)v771 + 261) = v252;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v252 = *v243;
    }
    *(_BYTE *)(v252 + v253) = 105;
    v254 = *((_QWORD *)v771 + 260);
    v255 = *((_QWORD *)v771 + 261) - v254;
    if ( v255 == -1 )
    {
      *((_QWORD *)v771 + 261) = v254;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v254 = *v243;
    }
    *(_BYTE *)(v254 + v255) = 101;
    v256 = *((_QWORD *)v771 + 260);
    v257 = *((_QWORD *)v771 + 261) - v256;
    if ( v257 == -1 )
    {
      *((_QWORD *)v771 + 261) = v256;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v256 = *v243;
    }
    *(_BYTE *)(v256 + v257) = 115;
    if ( *v772 )
    {
      v258 = *((_QWORD *)v771 + 75);
      v259 = *((_QWORD *)v771 + 260);
      v260 = *((_QWORD *)v771 + 261) - v259;
      if ( v260 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *((_QWORD *)v771 + 261) += 4LL;
      }
      else
      {
        v261 = *((_QWORD *)v771 + 75);
        std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 4u);
        v259 = *v243;
        LODWORD(v258) = v261;
      }
      *(_BYTE *)(v259 + v260) = v258;
      *(_BYTE *)(*((_QWORD *)v771 + 260) + v260 + 1) = BYTE1(v258);
      *(_BYTE *)(*((_QWORD *)v771 + 260) + v260 + 2) = BYTE2(v258);
      *(_BYTE *)(*((_QWORD *)v771 + 260) + v260 + 3) = BYTE3(v258);
      v262 = *((_QWORD *)v771 + 75);
      if ( v262 )
      {
        v263 = (const std::pair<int,int> *)*((_QWORD *)v771 + 74);
        v264 = 8 * v262;
        do
        {
          RBX::Solver::DebugSerializer::operator&<int,int>((RBX::Solver::PGSSolver *)((char *)v771 + 2080), v263++);
          v264 -= 8;
        }
        while ( v264 );
      }
      if ( *v772 )
      {
        v265 = *((_QWORD *)v771 + 83);
        v266 = *((_QWORD *)v771 + 260);
        v267 = *((_QWORD *)v771 + 261) - v266;
        if ( v267 > 0xFFFFFFFFFFFFFFFBLL )
        {
          *((_QWORD *)v771 + 261) += 4LL;
        }
        else
        {
          v268 = *((_QWORD *)v771 + 83);
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 4u);
          v266 = *v243;
          LODWORD(v265) = v268;
        }
        *(_BYTE *)(v266 + v267) = v265;
        *(_BYTE *)(*((_QWORD *)v771 + 260) + v267 + 1) = BYTE1(v265);
        *(_BYTE *)(*((_QWORD *)v771 + 260) + v267 + 2) = BYTE2(v265);
        *(_BYTE *)(*((_QWORD *)v771 + 260) + v267 + 3) = BYTE3(v265);
        v269 = *((_QWORD *)v771 + 83);
        if ( v269 )
        {
          v270 = (const RBX::Solver::SolverBodyDynamicProperties *)*((_QWORD *)v771 + 82);
          v271 = 96 * v269;
          do
          {
            RBX::Solver::SolverBodyDynamicProperties::serialize(v270++, (RBX::Solver::PGSSolver *)((char *)v771 + 2080));
            v271 -= 96;
          }
          while ( v271 );
        }
        if ( *v772 )
        {
          v272 = *((_QWORD *)v771 + 87);
          v273 = *((_QWORD *)v771 + 260);
          v274 = *((_QWORD *)v771 + 261) - v273;
          if ( v274 > 0xFFFFFFFFFFFFFFFBLL )
          {
            *((_QWORD *)v771 + 261) += 4LL;
          }
          else
          {
            v275 = *((_QWORD *)v771 + 87);
            std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 4u);
            v273 = *v243;
            LODWORD(v272) = v275;
          }
          *(_BYTE *)(v273 + v274) = v272;
          *(_BYTE *)(*((_QWORD *)v771 + 260) + v274 + 1) = BYTE1(v272);
          *(_BYTE *)(*((_QWORD *)v771 + 260) + v274 + 2) = BYTE2(v272);
          *(_BYTE *)(*((_QWORD *)v771 + 260) + v274 + 3) = BYTE3(v272);
          v276 = *((_QWORD *)v771 + 87);
          if ( v276 )
          {
            v277 = (const RBX::Solver::SolverBodyStaticProperties *)*((_QWORD *)v771 + 86);
            v278 = 16 * v276;
            do
            {
              RBX::Solver::SolverBodyStaticProperties::serialize(
                v277++,
                (RBX::Solver::PGSSolver *)((char *)v771 + 2080));
              v278 -= 16;
            }
            while ( v278 );
          }
          if ( *v772 )
          {
            v279 = *((_QWORD *)v771 + 91);
            v280 = *((_QWORD *)v771 + 260);
            v281 = *((_QWORD *)v771 + 261) - v280;
            if ( v281 > 0xFFFFFFFFFFFFFFFBLL )
            {
              *((_QWORD *)v771 + 261) += 4LL;
            }
            else
            {
              v282 = *((_QWORD *)v771 + 91);
              std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 4u);
              v280 = *v243;
              LODWORD(v279) = v282;
            }
            *(_BYTE *)(v280 + v281) = v279;
            *(_BYTE *)(*((_QWORD *)v771 + 260) + v281 + 1) = BYTE1(v279);
            *(_BYTE *)(*((_QWORD *)v771 + 260) + v281 + 2) = BYTE2(v279);
            *(_BYTE *)(*((_QWORD *)v771 + 260) + v281 + 3) = BYTE3(v279);
            v283 = *((_QWORD *)v771 + 91);
            if ( v283 )
            {
              v284 = (const RBX::Solver::SolverBodyMassAndInertia *)*((_QWORD *)v771 + 90);
              v285 = 32 * v283;
              do
              {
                RBX::Solver::SolverBodyMassAndInertia::serialize(
                  v284++,
                  (RBX::Solver::PGSSolver *)((char *)v771 + 2080));
                v285 -= 32;
              }
              while ( v285 );
            }
          }
        }
      }
    }
  }
  if ( stru_2A11048.value )
  {
    v286 = (const void **)((char *)v771 + 880);
    v287 = (const void **)((char *)v771 + 912);
    v817 = (RBX::ArrayDynamic<float> *)((char *)v771 + 944);
    v288 = (RBX::ArrayDynamic<float> *)((char *)v771 + 976);
    _bodyStaticDatab = (RBX::ArrayDynamic<float> *)((char *)v771 + 1008);
    v784 = (RBX::ArrayDynamic<float> *)((char *)v771 + 1040);
  }
  else
  {
    v289 = *((_QWORD *)v771 + 108);
    if ( (v289 & 3) == 0 )
    {
      v290 = v289 >> 2;
      if ( v289 >> 2 )
      {
        v291 = *((_QWORD *)v771 + 106);
        if ( v289 >= 0x20 )
        {
          v292 = v290 & 0xFFFFFFFFFFFFFFF8LL;
          v293 = ((unsigned __int8)(((v290 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v290 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v295 = v293 - ((((v290 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v294 = 0;
            v296 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v291 + 4 * v294) = v296;
              *(__m128i *)(v291 + 4 * v294 + 16) = v296;
              *(__m128i *)(v291 + 4 * v294 + 32) = v296;
              *(__m128i *)(v291 + 4 * v294 + 48) = v296;
              *(__m128i *)(v291 + 4 * v294 + 64) = v296;
              *(__m128i *)(v291 + 4 * v294 + 80) = v296;
              *(__m128i *)(v291 + 4 * v294 + 96) = v296;
              *(__m128i *)(v291 + 4 * v294 + 112) = v296;
              *(__m128i *)(v291 + 4 * v294 + 128) = v296;
              *(__m128i *)(v291 + 4 * v294 + 144) = v296;
              *(__m128i *)(v291 + 4 * v294 + 160) = v296;
              *(__m128i *)(v291 + 4 * v294 + 176) = v296;
              *(__m128i *)(v291 + 4 * v294 + 192) = v296;
              *(__m128i *)(v291 + 4 * v294 + 208) = v296;
              *(__m128i *)(v291 + 4 * v294 + 224) = v296;
              *(__m128i *)(v291 + 4 * v294 + 240) = v296;
              v294 += 64;
              v295 += 8;
            }
            while ( v295 );
            if ( (((unsigned __int8)(((v290 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_394;
          }
          else
          {
            v294 = 0;
            if ( (((unsigned __int8)(((v290 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_394;
          }
          v297 = (__m128i *)(v291 + 4 * v294 + 16);
          v298 = -v293;
          v299 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v297[-1] = v299;
            *v297 = v299;
            v297 += 2;
            ++v298;
          }
          while ( v298 );
          goto LABEL_394;
        }
        v292 = 0;
        do
        {
          *(_DWORD *)(v291 + 4 * v292++) = 2141192192;
LABEL_394:
          ;
        }
        while ( v290 != v292 );
      }
    }
    v300 = *((_QWORD *)v771 + 112);
    if ( (v300 & 3) == 0 )
    {
      v301 = v300 >> 2;
      if ( v300 >> 2 )
      {
        v302 = *((_QWORD *)v771 + 110);
        if ( v300 >= 0x20 )
        {
          v303 = v301 & 0xFFFFFFFFFFFFFFF8LL;
          v304 = ((unsigned __int8)(((v301 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v301 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v306 = v304 - ((((v301 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v305 = 0;
            v307 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v302 + 4 * v305) = v307;
              *(__m128i *)(v302 + 4 * v305 + 16) = v307;
              *(__m128i *)(v302 + 4 * v305 + 32) = v307;
              *(__m128i *)(v302 + 4 * v305 + 48) = v307;
              *(__m128i *)(v302 + 4 * v305 + 64) = v307;
              *(__m128i *)(v302 + 4 * v305 + 80) = v307;
              *(__m128i *)(v302 + 4 * v305 + 96) = v307;
              *(__m128i *)(v302 + 4 * v305 + 112) = v307;
              *(__m128i *)(v302 + 4 * v305 + 128) = v307;
              *(__m128i *)(v302 + 4 * v305 + 144) = v307;
              *(__m128i *)(v302 + 4 * v305 + 160) = v307;
              *(__m128i *)(v302 + 4 * v305 + 176) = v307;
              *(__m128i *)(v302 + 4 * v305 + 192) = v307;
              *(__m128i *)(v302 + 4 * v305 + 208) = v307;
              *(__m128i *)(v302 + 4 * v305 + 224) = v307;
              *(__m128i *)(v302 + 4 * v305 + 240) = v307;
              v305 += 64;
              v306 += 8;
            }
            while ( v306 );
            if ( (((unsigned __int8)(((v301 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_409;
          }
          else
          {
            v305 = 0;
            if ( (((unsigned __int8)(((v301 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_409;
          }
          v308 = (__m128i *)(v302 + 4 * v305 + 16);
          v309 = -v304;
          v310 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v308[-1] = v310;
            *v308 = v310;
            v308 += 2;
            ++v309;
          }
          while ( v309 );
          goto LABEL_409;
        }
        v303 = 0;
        do
        {
          *(_DWORD *)(v302 + 4 * v303++) = 2141192192;
LABEL_409:
          ;
        }
        while ( v301 != v303 );
      }
    }
    v311 = *((_QWORD *)v771 + 116);
    if ( (v311 & 3) == 0 )
    {
      v312 = v311 >> 2;
      if ( v311 >> 2 )
      {
        v313 = *((_QWORD *)v771 + 114);
        if ( v311 >= 0x20 )
        {
          v314 = v312 & 0xFFFFFFFFFFFFFFF8LL;
          v315 = ((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v312 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v317 = v315 - ((((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v316 = 0;
            v318 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v313 + 4 * v316) = v318;
              *(__m128i *)(v313 + 4 * v316 + 16) = v318;
              *(__m128i *)(v313 + 4 * v316 + 32) = v318;
              *(__m128i *)(v313 + 4 * v316 + 48) = v318;
              *(__m128i *)(v313 + 4 * v316 + 64) = v318;
              *(__m128i *)(v313 + 4 * v316 + 80) = v318;
              *(__m128i *)(v313 + 4 * v316 + 96) = v318;
              *(__m128i *)(v313 + 4 * v316 + 112) = v318;
              *(__m128i *)(v313 + 4 * v316 + 128) = v318;
              *(__m128i *)(v313 + 4 * v316 + 144) = v318;
              *(__m128i *)(v313 + 4 * v316 + 160) = v318;
              *(__m128i *)(v313 + 4 * v316 + 176) = v318;
              *(__m128i *)(v313 + 4 * v316 + 192) = v318;
              *(__m128i *)(v313 + 4 * v316 + 208) = v318;
              *(__m128i *)(v313 + 4 * v316 + 224) = v318;
              *(__m128i *)(v313 + 4 * v316 + 240) = v318;
              v316 += 64;
              v317 += 8;
            }
            while ( v317 );
            if ( (((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_424;
          }
          else
          {
            v316 = 0;
            if ( (((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_424;
          }
          v319 = (__m128i *)(v313 + 4 * v316 + 16);
          v320 = -v315;
          v321 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v319[-1] = v321;
            *v319 = v321;
            v319 += 2;
            ++v320;
          }
          while ( v320 );
          goto LABEL_424;
        }
        v314 = 0;
        do
        {
          *(_DWORD *)(v313 + 4 * v314++) = 2141192192;
LABEL_424:
          ;
        }
        while ( v312 != v314 );
      }
    }
    v322 = *((_QWORD *)v771 + 120);
    if ( (v322 & 3) == 0 )
    {
      v323 = v322 >> 2;
      if ( v322 >> 2 )
      {
        v324 = *((_QWORD *)v771 + 118);
        if ( v322 >= 0x20 )
        {
          v325 = v323 & 0xFFFFFFFFFFFFFFF8LL;
          v326 = ((unsigned __int8)(((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v323 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v328 = v326 - ((((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v327 = 0;
            v329 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v324 + 4 * v327) = v329;
              *(__m128i *)(v324 + 4 * v327 + 16) = v329;
              *(__m128i *)(v324 + 4 * v327 + 32) = v329;
              *(__m128i *)(v324 + 4 * v327 + 48) = v329;
              *(__m128i *)(v324 + 4 * v327 + 64) = v329;
              *(__m128i *)(v324 + 4 * v327 + 80) = v329;
              *(__m128i *)(v324 + 4 * v327 + 96) = v329;
              *(__m128i *)(v324 + 4 * v327 + 112) = v329;
              *(__m128i *)(v324 + 4 * v327 + 128) = v329;
              *(__m128i *)(v324 + 4 * v327 + 144) = v329;
              *(__m128i *)(v324 + 4 * v327 + 160) = v329;
              *(__m128i *)(v324 + 4 * v327 + 176) = v329;
              *(__m128i *)(v324 + 4 * v327 + 192) = v329;
              *(__m128i *)(v324 + 4 * v327 + 208) = v329;
              *(__m128i *)(v324 + 4 * v327 + 224) = v329;
              *(__m128i *)(v324 + 4 * v327 + 240) = v329;
              v327 += 64;
              v328 += 8;
            }
            while ( v328 );
            if ( (((unsigned __int8)(((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_439;
          }
          else
          {
            v327 = 0;
            if ( (((unsigned __int8)(((v323 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_439;
          }
          v330 = (__m128i *)(v324 + 4 * v327 + 16);
          v331 = -v326;
          v332 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v330[-1] = v332;
            *v330 = v332;
            v330 += 2;
            ++v331;
          }
          while ( v331 );
          goto LABEL_439;
        }
        v325 = 0;
        do
        {
          *(_DWORD *)(v324 + 4 * v325++) = 2141192192;
LABEL_439:
          ;
        }
        while ( v323 != v325 );
      }
    }
    v333 = *((_QWORD *)v771 + 124);
    if ( (v333 & 3) == 0 )
    {
      v334 = v333 >> 2;
      if ( v333 >> 2 )
      {
        v335 = *((_QWORD *)v771 + 122);
        if ( v333 >= 0x20 )
        {
          v336 = v334 & 0xFFFFFFFFFFFFFFF8LL;
          v337 = ((unsigned __int8)(((v334 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v334 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v339 = v337 - ((((v334 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v338 = 0;
            v340 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v335 + 4 * v338) = v340;
              *(__m128i *)(v335 + 4 * v338 + 16) = v340;
              *(__m128i *)(v335 + 4 * v338 + 32) = v340;
              *(__m128i *)(v335 + 4 * v338 + 48) = v340;
              *(__m128i *)(v335 + 4 * v338 + 64) = v340;
              *(__m128i *)(v335 + 4 * v338 + 80) = v340;
              *(__m128i *)(v335 + 4 * v338 + 96) = v340;
              *(__m128i *)(v335 + 4 * v338 + 112) = v340;
              *(__m128i *)(v335 + 4 * v338 + 128) = v340;
              *(__m128i *)(v335 + 4 * v338 + 144) = v340;
              *(__m128i *)(v335 + 4 * v338 + 160) = v340;
              *(__m128i *)(v335 + 4 * v338 + 176) = v340;
              *(__m128i *)(v335 + 4 * v338 + 192) = v340;
              *(__m128i *)(v335 + 4 * v338 + 208) = v340;
              *(__m128i *)(v335 + 4 * v338 + 224) = v340;
              *(__m128i *)(v335 + 4 * v338 + 240) = v340;
              v338 += 64;
              v339 += 8;
            }
            while ( v339 );
            if ( (((unsigned __int8)(((v334 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_454;
          }
          else
          {
            v338 = 0;
            if ( (((unsigned __int8)(((v334 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_454;
          }
          v341 = (__m128i *)(v335 + 4 * v338 + 16);
          v342 = -v337;
          v343 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v341[-1] = v343;
            *v341 = v343;
            v341 += 2;
            ++v342;
          }
          while ( v342 );
          goto LABEL_454;
        }
        v336 = 0;
        do
        {
          *(_DWORD *)(v335 + 4 * v336++) = 2141192192;
LABEL_454:
          ;
        }
        while ( v334 != v336 );
      }
    }
    v344 = *((_QWORD *)v771 + 136);
    if ( (v344 & 3) == 0 )
    {
      v345 = v344 >> 2;
      if ( v344 >> 2 )
      {
        v346 = *((_QWORD *)v771 + 134);
        if ( v344 >= 0x20 )
        {
          v347 = v345 & 0xFFFFFFFFFFFFFFF8LL;
          v348 = ((unsigned __int8)(((v345 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v345 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v350 = v348 - ((((v345 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v349 = 0;
            v351 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v346 + 4 * v349) = v351;
              *(__m128i *)(v346 + 4 * v349 + 16) = v351;
              *(__m128i *)(v346 + 4 * v349 + 32) = v351;
              *(__m128i *)(v346 + 4 * v349 + 48) = v351;
              *(__m128i *)(v346 + 4 * v349 + 64) = v351;
              *(__m128i *)(v346 + 4 * v349 + 80) = v351;
              *(__m128i *)(v346 + 4 * v349 + 96) = v351;
              *(__m128i *)(v346 + 4 * v349 + 112) = v351;
              *(__m128i *)(v346 + 4 * v349 + 128) = v351;
              *(__m128i *)(v346 + 4 * v349 + 144) = v351;
              *(__m128i *)(v346 + 4 * v349 + 160) = v351;
              *(__m128i *)(v346 + 4 * v349 + 176) = v351;
              *(__m128i *)(v346 + 4 * v349 + 192) = v351;
              *(__m128i *)(v346 + 4 * v349 + 208) = v351;
              *(__m128i *)(v346 + 4 * v349 + 224) = v351;
              *(__m128i *)(v346 + 4 * v349 + 240) = v351;
              v349 += 64;
              v350 += 8;
            }
            while ( v350 );
            if ( (((unsigned __int8)(((v345 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_469;
          }
          else
          {
            v349 = 0;
            if ( (((unsigned __int8)(((v345 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_469;
          }
          v352 = (__m128i *)(v346 + 4 * v349 + 16);
          v353 = -v348;
          v354 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v352[-1] = v354;
            *v352 = v354;
            v352 += 2;
            ++v353;
          }
          while ( v353 );
          goto LABEL_469;
        }
        v347 = 0;
        do
        {
          *(_DWORD *)(v346 + 4 * v347++) = 2141192192;
LABEL_469:
          ;
        }
        while ( v345 != v347 );
      }
    }
    v355 = *((_QWORD *)v771 + 128);
    if ( (v355 & 3) == 0 )
    {
      v356 = v355 >> 2;
      if ( v355 >> 2 )
      {
        v357 = *((_QWORD *)v771 + 126);
        if ( v355 >= 0x20 )
        {
          v358 = v356 & 0xFFFFFFFFFFFFFFF8LL;
          v359 = ((unsigned __int8)(((v356 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v356 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v361 = v359 - ((((v356 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v360 = 0;
            v362 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v357 + 4 * v360) = v362;
              *(__m128i *)(v357 + 4 * v360 + 16) = v362;
              *(__m128i *)(v357 + 4 * v360 + 32) = v362;
              *(__m128i *)(v357 + 4 * v360 + 48) = v362;
              *(__m128i *)(v357 + 4 * v360 + 64) = v362;
              *(__m128i *)(v357 + 4 * v360 + 80) = v362;
              *(__m128i *)(v357 + 4 * v360 + 96) = v362;
              *(__m128i *)(v357 + 4 * v360 + 112) = v362;
              *(__m128i *)(v357 + 4 * v360 + 128) = v362;
              *(__m128i *)(v357 + 4 * v360 + 144) = v362;
              *(__m128i *)(v357 + 4 * v360 + 160) = v362;
              *(__m128i *)(v357 + 4 * v360 + 176) = v362;
              *(__m128i *)(v357 + 4 * v360 + 192) = v362;
              *(__m128i *)(v357 + 4 * v360 + 208) = v362;
              *(__m128i *)(v357 + 4 * v360 + 224) = v362;
              *(__m128i *)(v357 + 4 * v360 + 240) = v362;
              v360 += 64;
              v361 += 8;
            }
            while ( v361 );
            if ( (((unsigned __int8)(((v356 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_484;
          }
          else
          {
            v360 = 0;
            if ( (((unsigned __int8)(((v356 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_484;
          }
          v363 = (__m128i *)(v357 + 4 * v360 + 16);
          v364 = -v359;
          v365 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v363[-1] = v365;
            *v363 = v365;
            v363 += 2;
            ++v364;
          }
          while ( v364 );
          goto LABEL_484;
        }
        v358 = 0;
        do
        {
          *(_DWORD *)(v357 + 4 * v358++) = 2141192192;
LABEL_484:
          ;
        }
        while ( v356 != v358 );
      }
    }
    v286 = (const void **)((char *)v771 + 880);
    v287 = (const void **)((char *)v771 + 912);
    v817 = (RBX::ArrayDynamic<float> *)((char *)v771 + 944);
    v288 = (RBX::ArrayDynamic<float> *)((char *)v771 + 976);
    v366 = *((_QWORD *)v771 + 132);
    v784 = (RBX::ArrayDynamic<float> *)((char *)v771 + 1040);
    _bodyStaticDatab = (RBX::ArrayDynamic<float> *)((char *)v771 + 1008);
    if ( (v366 & 3) == 0 )
    {
      v367 = v366 >> 2;
      if ( v366 >> 2 )
      {
        v368 = *((_QWORD *)v771 + 130);
        if ( v366 >= 0x20 )
        {
          v369 = v367 & 0xFFFFFFFFFFFFFFF8LL;
          v370 = ((unsigned __int8)(((v367 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v367 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v372 = v370 - ((((v367 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v371 = 0;
            v373 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v368 + 4 * v371) = v373;
              *(__m128i *)(v368 + 4 * v371 + 16) = v373;
              *(__m128i *)(v368 + 4 * v371 + 32) = v373;
              *(__m128i *)(v368 + 4 * v371 + 48) = v373;
              *(__m128i *)(v368 + 4 * v371 + 64) = v373;
              *(__m128i *)(v368 + 4 * v371 + 80) = v373;
              *(__m128i *)(v368 + 4 * v371 + 96) = v373;
              *(__m128i *)(v368 + 4 * v371 + 112) = v373;
              *(__m128i *)(v368 + 4 * v371 + 128) = v373;
              *(__m128i *)(v368 + 4 * v371 + 144) = v373;
              *(__m128i *)(v368 + 4 * v371 + 160) = v373;
              *(__m128i *)(v368 + 4 * v371 + 176) = v373;
              *(__m128i *)(v368 + 4 * v371 + 192) = v373;
              *(__m128i *)(v368 + 4 * v371 + 208) = v373;
              *(__m128i *)(v368 + 4 * v371 + 224) = v373;
              *(__m128i *)(v368 + 4 * v371 + 240) = v373;
              v371 += 64;
              v372 += 8;
            }
            while ( v372 );
            if ( (((unsigned __int8)(((v367 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_499;
          }
          else
          {
            v371 = 0;
            if ( (((unsigned __int8)(((v367 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_499;
          }
          v374 = (__m128i *)(v368 + 4 * v371 + 16);
          v375 = -v370;
          v376 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v374[-1] = v376;
            *v374 = v376;
            v374 += 2;
            ++v375;
          }
          while ( v375 );
          goto LABEL_499;
        }
        v369 = 0;
        do
        {
          *(_DWORD *)(v368 + 4 * v369++) = 2141192192;
LABEL_499:
          ;
        }
        while ( v367 != v369 );
      }
    }
  }
  v377 = v782;
  v378 = v782;
  if ( *((_QWORD *)v771 + 107) >= (unsigned __int64)v782 )
    goto LABEL_509;
  v379 = *((_QWORD *)v771 + 108);
  if ( v379 >= v782 )
    goto LABEL_509;
  if ( v782 )
  {
    v380 = RBX::Memory::allocateAligned((unsigned __int64)v782 << 6, *((unsigned int *)v771 + 219));
    v381 = v380;
    if ( v380 )
    {
      memcpy(v380, *((const void **)v771 + 106), *((_QWORD *)v771 + 107) << 6);
      if ( *((_QWORD *)v771 + 108) )
        RBX::Memory::deallocateAligned(*((void **)v771 + 106));
      *((_QWORD *)v771 + 106) = v381;
      *((_QWORD *)v771 + 108) = v782;
      v377 = v782;
      goto LABEL_509;
    }
    v379 = *((_QWORD *)v771 + 108);
    v377 = v782;
  }
  if ( v379 >= v782 )
LABEL_509:
    *((_QWORD *)v771 + 107) = v782;
  if ( *((_QWORD *)v771 + 111) < (unsigned __int64)v782 )
  {
    v382 = *((_QWORD *)v771 + 112);
    if ( v382 < v782 )
    {
      if ( v377 )
      {
        v383 = RBX::Memory::allocateAligned(16LL * v782, *((unsigned int *)v771 + 227));
        v384 = v383;
        if ( v383 )
        {
          memcpy(v383, *v286, 16LL * *((_QWORD *)v771 + 111));
          if ( *((_QWORD *)v771 + 112) )
            RBX::Memory::deallocateAligned((void *)*v286);
          *v286 = v384;
          *((_QWORD *)v771 + 112) = v782;
          v377 = v782;
          goto LABEL_519;
        }
        v382 = *((_QWORD *)v771 + 112);
        v377 = v782;
      }
      if ( v382 < v782 )
        goto LABEL_520;
    }
  }
LABEL_519:
  *((_QWORD *)v771 + 111) = v782;
LABEL_520:
  if ( *((_QWORD *)v771 + 115) >= (unsigned __int64)v782 )
    goto LABEL_529;
  v385 = *((_QWORD *)v771 + 116);
  if ( v385 >= v782 )
    goto LABEL_529;
  if ( v377 )
  {
    v386 = RBX::Memory::allocateAligned(16LL * v782, *((unsigned int *)v771 + 235));
    v387 = v386;
    if ( v386 )
    {
      memcpy(v386, *v287, 16LL * *((_QWORD *)v771 + 115));
      if ( *((_QWORD *)v771 + 116) )
        RBX::Memory::deallocateAligned((void *)*v287);
      *v287 = v387;
      *((_QWORD *)v771 + 116) = v782;
      goto LABEL_529;
    }
    v385 = *((_QWORD *)v771 + 116);
  }
  if ( v385 >= v782 )
LABEL_529:
    *((_QWORD *)v771 + 115) = v782;
  v388 = *((_QWORD *)v771 + 119) < (unsigned __int64)v782;
  size = v782;
  if ( !v388
    || *((_QWORD *)v771 + 120) >= (unsigned __int64)v782
    || (RBX::ArrayDynamic<float>::reserve(v817, v782), v378 = size, *((_QWORD *)v771 + 120) >= size) )
  {
    *((_QWORD *)v771 + 119) = v378;
  }
  if ( *((_QWORD *)v771 + 123) >= v378
    || *((_QWORD *)v771 + 124) >= v378
    || (RBX::ArrayDynamic<float>::reserve(v288, v378), v378 = size, *((_QWORD *)v771 + 124) >= size) )
  {
    *((_QWORD *)v771 + 123) = v378;
  }
  if ( *((_QWORD *)v771 + 135) >= v378 || *((_QWORD *)v771 + 136) >= v378 )
    goto LABEL_557;
  v389 = RBX::Memory::allocateAligned(v378, *((unsigned int *)v771 + 275));
  v390 = v389;
  if ( v389 )
  {
    v391 = (_BYTE *)*((_QWORD *)v771 + 134);
    v392 = *((_QWORD *)v771 + 135);
    if ( *((_BYTE *)v771 + 1096) )
    {
      if ( v392 <= 0x10 )
      {
        if ( v392 )
        {
          v393 = 0;
          if ( (v392 & 3) != 0 )
          {
            v394 = -(*((_QWORD *)v771 + 135) & 3LL);
            do
            {
              v390[v393] = v391[v393];
              ++v393;
              ++v394;
            }
            while ( v394 );
          }
          if ( v392 - 1 >= 3 )
          {
            do
            {
              v390[v393] = v391[v393];
              v390[v393 + 1] = v391[v393 + 1];
              v390[v393 + 2] = v391[v393 + 2];
              v390[v393 + 3] = v391[v393 + 3];
              v393 += 4;
            }
            while ( v392 != v393 );
          }
        }
        goto LABEL_554;
      }
    }
    else if ( v392 <= 0x10 )
    {
      if ( v392 )
      {
        v465 = 0;
        if ( (v392 & 3) != 0 )
        {
          v466 = -(*((_QWORD *)v771 + 135) & 3LL);
          do
          {
            v390[v465] = v391[v465];
            ++v465;
            ++v466;
          }
          while ( v466 );
        }
        if ( v392 - 1 >= 3 )
        {
          do
          {
            v390[v465] = v391[v465];
            v390[v465 + 1] = v391[v465 + 1];
            v390[v465 + 2] = v391[v465 + 2];
            v390[v465 + 3] = v391[v465 + 3];
            v465 += 4;
          }
          while ( v392 != v465 );
        }
      }
      goto LABEL_554;
    }
    memcpy(v389, v391, v392);
LABEL_554:
    if ( *((_QWORD *)v771 + 136) )
      RBX::Memory::deallocateAligned(*((void **)v771 + 134));
    *((_QWORD *)v771 + 134) = v390;
    *((_QWORD *)v771 + 136) = v378;
    goto LABEL_557;
  }
  if ( *((_QWORD *)v771 + 136) >= v378 )
LABEL_557:
    *((_QWORD *)v771 + 135) = v378;
  v97 = !solverConfig->solveOnlyPositions;
  v395 = _constraints;
  v396 = _constraints->mSize;
  v823 = v288;
  if ( v97 )
  {
    if ( v396 )
    {
      v426 = 0;
      v427 = 0;
      do
      {
        v428 = *((_QWORD *)v241 + 70);
        v429 = *((_QWORD *)v241 + 74);
        v804 = (void **)*(int *)(v429 + 8 * v426);
        _effectiveMassMultipliersb = (RBX::ArrayDynamic<float> *)*((_QWORD *)v241 + 82);
        v805 = (RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *)*(int *)(v429 + 8 * v426 + 4);
        v430 = *(unsigned int *)(v428 + 4 * v426);
        v431 = v395->mData;
        v432 = v241;
        v806 = v426;
        v433 = v431[v426];
        _bodyStaticDatae = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)*((_QWORD *)v432 + 110);
        _massAndInertiac = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)(16 * v430);
        v787 = *((_QWORD *)v432 + 114);
        v434 = v430 + *((_QWORD *)v432 + 134);
        v435 = *((_QWORD *)v432 + 106) + (v430 << 6);
        if ( v433->dimensions )
        {
          v436 = 4 * v430;
          v437 = v436 + *((_QWORD *)v771 + 122);
          v438 = *((_QWORD *)v771 + 118) + v436;
          v439 = (__int64)&_massAndInertiac->mSize + v787 + 4;
          v440 = (__int64)&_massAndInertiac->mSize + (_QWORD)_bodyStaticDatae + 4;
          v441 = 0;
          v442 = 0;
          v443 = 0;
          do
          {
            *(RBX::Solver::SolverBodyMassAndInertia **)((char *)&_massAndInertiac->mData
                                                      + (_QWORD)_bodyStaticDatae
                                                      + v441) = (RBX::Solver::SolverBodyMassAndInertia *)0x7F800000FF800000LL;
            *(RBX::Solver::SolverBodyMassAndInertia **)((char *)&_massAndInertiac->mData + v787 + v441) = (RBX::Solver::SolverBodyMassAndInertia *)0x7F800000FF800000LL;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v435 + 4 * v441 + 48) = v427;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v435 + 4 * v441 + 32) = v427;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v435 + 4 * v441 + 16) = v427;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v435 + 4 * v441) = v427;
            *(_BYTE *)(v434 + v443) = solverConfig->blockPGSEnabled;
            cacheData = v433->cacheData;
            velocityImpulse = cacheData[v442].velocityImpulse;
            *(float *)(v440 + v441) = velocityImpulse;
            *(float *)(v438 + 4 * v443) = cacheData[v442].velocitySor;
            *(float *)(v440 + v441 - 4) = cacheData[v442].velocityReaction;
            positionImpulse = cacheData[v442].positionImpulse;
            *(float *)(v439 + v441) = positionImpulse;
            *(float *)(v437 + 4 * v443) = cacheData[v442].positionSor;
            *(float *)(v439 + v441 - 4) = cacheData[v442].positionReaction;
            *(float *)(v440 + v441) = velocityImpulse * solverConfig->velCacheDamping;
            *(float *)(v439 + v441) = positionImpulse * solverConfig->posCacheDamping;
            ++v443;
            ++v442;
            v441 += 16;
          }
          while ( v443 < v433->dimensions );
        }
        v447 = (RBX::ArrayBase<RBX::ArrayDynamic<float> >)_mm_cvtsi32_si128(0x3F800000u);
        v797.RBX::ArrayBase<RBX::ArrayDynamic<float> > = v447;
        *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)&v797.mCapacity = v447;
        v798 = 1065353216;
        _mm_storel_ps((double *)&v799, (__m128)v427);
        z = 0.0;
        v810 = (__m128i)v447;
        v811 = v447;
        v812 = 1065353216;
        _mm_storel_ps((double *)&v813, (__m128)v427);
        v814 = 0.0;
        v448 = v433->bodyA;
        if ( v448 )
        {
          RBX::Body::updatePV(v433->bodyA);
          v798 = LODWORD(v448->pv.position.rotation.elt[2][2]);
          v449 = (RBX::ArrayBase<RBX::ArrayDynamic<float> >)_mm_loadu_si128((const __m128i *)&v448->pv);
          *(_OWORD *)&v797.mCapacity = *(_OWORD *)&v448->pv.position.rotation.elt[1][1];
          v797.RBX::ArrayBase<RBX::ArrayDynamic<float> > = v449;
          z = v448->pv.position.translation.z;
          v799 = *(_QWORD *)&v448->pv.position.translation.x;
          v427 = 0;
        }
        v450 = &_effectiveMassMultipliersb[3 * (_QWORD)v804];
        v451 = (char *)_bodyStaticDatae + (_QWORD)_massAndInertiac;
        v788 = (size_t)_massAndInertiac + v787;
        if ( (*((_BYTE *)v433 + 36) & 2) != 0 )
        {
          v818.RBX::ArrayBase<RBX::ArrayDynamic<float> > = v427;
          v818.mCapacity = 0;
          v820 = v427;
          v819 = v427;
          v821 = 0;
          (*((void (__fastcall **)(RBX::Solver::Constraint *, __m128i *, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *))v433->_vptr$InteractingPair
           + 5))(
            v433,
            &v810,
            &v818);
          (*((void (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, char *, size_t, RBX::ArrayDynamic<float> *, double, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *, __m128i *, const RBX::SolverConfig *))v433->_vptr$InteractingPair
           + 7))(
            v433,
            v435,
            v434,
            v451,
            v788,
            v450,
            *(double *)_mm_cvtsi32_si128(v793).m128i_i64,
            &v818,
            &v797,
            &v810,
            solverConfig);
        }
        else
        {
          v452 = v433->bodyB;
          if ( v452 )
          {
            RBX::Body::updatePV(v433->bodyB);
            v812 = LODWORD(v452->pv.position.rotation.elt[2][2]);
            v453 = _mm_loadu_si128((const __m128i *)&v452->pv);
            v427 = *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)&v452->pv.position.rotation.elt[1][1];
            v811 = v427;
            v810 = v453;
            v814 = v452->pv.position.translation.z;
            v813 = *(_QWORD *)&v452->pv.position.translation.x;
          }
          (*((void (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, char *, size_t, RBX::ArrayDynamic<float> *, double, double, RBX::ArrayDynamic<float> *, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *, __m128i *, const RBX::SolverConfig *))v433->_vptr$InteractingPair
           + 7))(
            v433,
            v435,
            v434,
            v451,
            v788,
            v450,
            *(double *)_mm_cvtsi32_si128(v793).m128i_i64,
            *(double *)&v427.mData,
            &_effectiveMassMultipliersb[3 * (_QWORD)v805],
            &v797,
            &v810,
            solverConfig);
        }
        v426 = v806 + 1;
        v395 = _constraints;
        v241 = v771;
        v427 = 0;
      }
      while ( v806 + 1 < _constraints->mSize );
    }
  }
  else
  {
    if ( *((_QWORD *)v771 + 127) >= v396
      || *((_QWORD *)v771 + 128) >= v396
      || (RBX::ArrayDynamic<float>::reserve(_bodyStaticDatab, v396), v395 = _constraints,
                                                                     *((_QWORD *)v771 + 128) >= v396) )
    {
      *((_QWORD *)v771 + 127) = v396;
    }
    v397 = v395->mSize;
    if ( *((_QWORD *)v771 + 131) >= v397
      || *((_QWORD *)v771 + 132) >= v397
      || (RBX::ArrayDynamic<float>::reserve(v784, v395->mSize), v395 = _constraints, *((_QWORD *)v771 + 132) >= v397) )
    {
      *((_QWORD *)v771 + 131) = v397;
    }
    if ( v395->mSize )
    {
      v398 = 0;
      v399 = 0;
      do
      {
        v400 = *((_QWORD *)v241 + 70);
        v401 = *((_QWORD *)v241 + 74);
        v804 = (void **)*(int *)(v401 + 8 * v398);
        _effectiveMassMultipliersa = (RBX::ArrayDynamic<float> *)*((_QWORD *)v241 + 82);
        v824 = *(int *)(v401 + 8 * v398 + 4);
        v402 = *(unsigned int *)(v400 + 4 * v398);
        v403 = v395->mData;
        v404 = v241;
        v806 = v398;
        v405 = v403[v398];
        v785 = *((_QWORD *)v404 + 110);
        _massAndInertiab = (RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *)(16 * v402);
        _bodyStaticDatac = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)*((_QWORD *)v404 + 114);
        v406 = v402 + *((_QWORD *)v404 + 134);
        v825 = *((_QWORD *)v404 + 126);
        v805 = (RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *)*((_QWORD *)v404 + 130);
        v407 = *((_QWORD *)v404 + 106) + (v402 << 6);
        if ( v405->dimensions )
        {
          v408 = 4 * v402;
          v409 = v408 + *((_QWORD *)v771 + 118);
          v410 = *((_QWORD *)v771 + 122) + v408;
          v411 = (__int64)&_massAndInertiab->mSize + (_QWORD)_bodyStaticDatac + 4;
          v412 = (__int64)&_massAndInertiab->mSize + v785 + 4;
          v413 = 0;
          v414 = 0;
          v415 = 0;
          do
          {
            *(RBX::Solver::SolverBodyMassAndInertia **)((char *)&_massAndInertiab->mData + v785 + v413) = (RBX::Solver::SolverBodyMassAndInertia *)0x7F800000FF800000LL;
            *(RBX::Solver::SolverBodyMassAndInertia **)((char *)&_massAndInertiab->mData
                                                      + (_QWORD)_bodyStaticDatac
                                                      + v413) = (RBX::Solver::SolverBodyMassAndInertia *)0x7F800000FF800000LL;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v407 + 4 * v413 + 48) = v399;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v407 + 4 * v413 + 32) = v399;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v407 + 4 * v413 + 16) = v399;
            *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)(v407 + 4 * v413) = v399;
            *(_BYTE *)(v406 + v415) = solverConfig->blockPGSEnabled;
            v416 = v405->cacheData;
            v417 = v416[v414].velocityImpulse;
            *(float *)(v412 + v413) = v417;
            *(float *)(v409 + 4 * v415) = v416[v414].velocitySor;
            *(float *)(v412 + v413 - 4) = v416[v414].velocityReaction;
            v418 = v416[v414].positionImpulse;
            *(float *)(v411 + v413) = v418;
            *(float *)(v410 + 4 * v415) = v416[v414].positionSor;
            *(float *)(v411 + v413 - 4) = v416[v414].positionReaction;
            *(float *)(v412 + v413) = v417 * solverConfig->velCacheDamping;
            *(float *)(v411 + v413) = v418 * solverConfig->posCacheDamping;
            ++v415;
            ++v414;
            v413 += 16;
          }
          while ( v415 < v405->dimensions );
        }
        v419 = (RBX::ArrayBase<RBX::ArrayDynamic<float> >)_mm_cvtsi32_si128(0x3F800000u);
        v797.RBX::ArrayBase<RBX::ArrayDynamic<float> > = v419;
        *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)&v797.mCapacity = v419;
        v798 = 1065353216;
        _mm_storel_ps((double *)&v799, (__m128)v399);
        z = 0.0;
        v810 = (__m128i)v419;
        v811 = v419;
        v812 = 1065353216;
        _mm_storel_ps((double *)&v813, (__m128)v399);
        v814 = 0.0;
        v420 = v405->bodyA;
        v395 = _constraints;
        if ( v420 )
        {
          RBX::Body::updatePV(v405->bodyA);
          v798 = LODWORD(v420->pv.position.rotation.elt[2][2]);
          v421 = (RBX::ArrayBase<RBX::ArrayDynamic<float> >)_mm_loadu_si128((const __m128i *)&v420->pv);
          *(_OWORD *)&v797.mCapacity = *(_OWORD *)&v420->pv.position.rotation.elt[1][1];
          v797.RBX::ArrayBase<RBX::ArrayDynamic<float> > = v421;
          z = v420->pv.position.translation.z;
          v799 = *(_QWORD *)&v420->pv.position.translation.x;
          v399 = 0;
        }
        v422 = &_effectiveMassMultipliersa[3 * (_QWORD)v804];
        v786 = (size_t)_massAndInertiab + v785;
        _bodyStaticDatad = (RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *)((char *)_bodyStaticDatac
                                                                                        + (_QWORD)_massAndInertiab);
        if ( (*((_BYTE *)v405 + 36) & 2) != 0 )
        {
          v818.RBX::ArrayBase<RBX::ArrayDynamic<float> > = v399;
          v818.mCapacity = 0;
          v820 = v399;
          v819 = v399;
          v821 = 0;
          (*((void (__fastcall **)(RBX::Solver::Constraint *, __m128i *, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *))v405->_vptr$InteractingPair
           + 5))(
            v405,
            &v810,
            &v818);
          (*((void (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, size_t, RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *, RBX::ArrayDynamic<float> *, double, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *, __m128i *, const RBX::SolverConfig *))v405->_vptr$InteractingPair
           + 7))(
            v405,
            v407,
            v406,
            v786,
            _bodyStaticDatad,
            v422,
            *(double *)_mm_cvtsi32_si128(v793).m128i_i64,
            &v818,
            &v797,
            &v810,
            solverConfig);
        }
        else
        {
          v423 = v405->bodyB;
          if ( v423 )
          {
            RBX::Body::updatePV(v405->bodyB);
            v812 = LODWORD(v423->pv.position.rotation.elt[2][2]);
            v424 = _mm_loadu_si128((const __m128i *)&v423->pv);
            v399 = *(RBX::ArrayBase<RBX::ArrayDynamic<float> > *)&v423->pv.position.rotation.elt[1][1];
            v811 = v399;
            v810 = v424;
            v814 = v423->pv.position.translation.z;
            v813 = *(_QWORD *)&v423->pv.position.translation.x;
          }
          (*((void (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, size_t, RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *, RBX::ArrayDynamic<float> *, double, double, RBX::ArrayDynamic<float> *, RBX::ArrayDynamic<RBX::ArrayDynamic<float> > *, __m128i *, const RBX::SolverConfig *))v405->_vptr$InteractingPair
           + 7))(
            v405,
            v407,
            v406,
            v786,
            _bodyStaticDatad,
            v422,
            *(double *)_mm_cvtsi32_si128(v793).m128i_i64,
            *(double *)&v399.mData,
            &_effectiveMassMultipliersa[3 * v824],
            &v797,
            &v810,
            solverConfig);
        }
        v425 = v806;
        *(float *)(v825 + 4 * v806) = v405->velocityStiffness;
        *((_DWORD *)&v805->mData + v425) = LODWORD(v405->positionStiffness);
        v398 = v425 + 1;
        v241 = v771;
        v399 = 0;
      }
      while ( v398 < _constraints->mSize );
    }
  }
  v454 = simBodies;
  if ( solverConfig->velocityStageSOREnabled == 0.0 )
  {
    v455 = *((_QWORD *)v241 + 119);
    *((_QWORD *)v241 + 119) = 0;
    RBX::ArrayDynamic<float>::reserve(v817, v455);
    if ( v455 )
    {
      v456 = *((_QWORD *)v241 + 118);
      if ( v455 >= 8 )
      {
        v457 = v455 & 0xFFFFFFFFFFFFFFF8LL;
        v458 = ((unsigned __int8)(((v455 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v455 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v460 = v458 - ((((v455 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v459 = 0;
          v461 = _mm_load_si128((const __m128i *)&stru_3E5460);
          do
          {
            *(__m128i *)(v456 + 4 * v459) = v461;
            *(__m128i *)(v456 + 4 * v459 + 16) = v461;
            *(__m128i *)(v456 + 4 * v459 + 32) = v461;
            *(__m128i *)(v456 + 4 * v459 + 48) = v461;
            *(__m128i *)(v456 + 4 * v459 + 64) = v461;
            *(__m128i *)(v456 + 4 * v459 + 80) = v461;
            *(__m128i *)(v456 + 4 * v459 + 96) = v461;
            *(__m128i *)(v456 + 4 * v459 + 112) = v461;
            *(__m128i *)(v456 + 4 * v459 + 128) = v461;
            *(__m128i *)(v456 + 4 * v459 + 144) = v461;
            *(__m128i *)(v456 + 4 * v459 + 160) = v461;
            *(__m128i *)(v456 + 4 * v459 + 176) = v461;
            *(__m128i *)(v456 + 4 * v459 + 192) = v461;
            *(__m128i *)(v456 + 4 * v459 + 208) = v461;
            *(__m128i *)(v456 + 4 * v459 + 224) = v461;
            *(__m128i *)(v456 + 4 * v459 + 240) = v461;
            v459 += 64;
            v460 += 8LL;
          }
          while ( v460 );
          if ( (((unsigned __int8)(((v455 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_615;
        }
        else
        {
          v459 = 0;
          if ( (((unsigned __int8)(((v455 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_615;
        }
        v462 = (__m128i *)(v456 + 4 * v459 + 16);
        v463 = -v458;
        v464 = _mm_load_si128((const __m128i *)&stru_3E5460);
        do
        {
          v462[-1] = v464;
          *v462 = v464;
          v462 += 2;
          ++v463;
        }
        while ( v463 );
        goto LABEL_615;
      }
      v457 = 0;
      do
      {
        *(_DWORD *)(v456 + 4 * v457++) = 1065353216;
LABEL_615:
        ;
      }
      while ( v455 != v457 );
    }
    *((_QWORD *)v241 + 119) = v455;
  }
  v467.m128i_i32[0] = LODWORD(solverConfig->positionStageSOREnabled);
  if ( *(float *)v467.m128i_i32 == 0.0 )
  {
    v468 = *((_QWORD *)v241 + 123);
    *((_QWORD *)v241 + 123) = 0;
    RBX::ArrayDynamic<float>::reserve(v823, v468);
    if ( v468 )
    {
      v469 = *((_QWORD *)v241 + 122);
      if ( v468 >= 8 )
      {
        v470 = v468 & 0xFFFFFFFFFFFFFFF8LL;
        v471 = ((unsigned __int8)(((v468 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v468 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v473 = v471 - ((((v468 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v472 = 0;
          v467 = _mm_load_si128((const __m128i *)&stru_3E5460);
          do
          {
            *(__m128i *)(v469 + 4 * v472) = v467;
            *(__m128i *)(v469 + 4 * v472 + 16) = v467;
            *(__m128i *)(v469 + 4 * v472 + 32) = v467;
            *(__m128i *)(v469 + 4 * v472 + 48) = v467;
            *(__m128i *)(v469 + 4 * v472 + 64) = v467;
            *(__m128i *)(v469 + 4 * v472 + 80) = v467;
            *(__m128i *)(v469 + 4 * v472 + 96) = v467;
            *(__m128i *)(v469 + 4 * v472 + 112) = v467;
            *(__m128i *)(v469 + 4 * v472 + 128) = v467;
            *(__m128i *)(v469 + 4 * v472 + 144) = v467;
            *(__m128i *)(v469 + 4 * v472 + 160) = v467;
            *(__m128i *)(v469 + 4 * v472 + 176) = v467;
            *(__m128i *)(v469 + 4 * v472 + 192) = v467;
            *(__m128i *)(v469 + 4 * v472 + 208) = v467;
            *(__m128i *)(v469 + 4 * v472 + 224) = v467;
            *(__m128i *)(v469 + 4 * v472 + 240) = v467;
            v472 += 64;
            v473 += 8LL;
          }
          while ( v473 );
          if ( (((unsigned __int8)(((v468 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_631;
        }
        else
        {
          v472 = 0;
          if ( (((unsigned __int8)(((v468 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_631;
        }
        v474 = (__m128i *)(v469 + 4 * v472 + 16);
        v475 = -v471;
        v467 = _mm_load_si128((const __m128i *)&stru_3E5460);
        do
        {
          v474[-1] = v467;
          *v474 = v467;
          v474 += 2;
          ++v475;
        }
        while ( v475 );
        goto LABEL_631;
      }
      v470 = 0;
      do
      {
        *(_DWORD *)(v469 + 4 * v470++) = 1065353216;
LABEL_631:
        ;
      }
      while ( v468 != v470 );
    }
    *((_QWORD *)v241 + 123) = v468;
  }
  if ( *v772 )
  {
    v476 = (__int64 *)((char *)v241 + 2080);
    v477 = (_QWORD *)((char *)v241 + 2088);
    v478 = *((_QWORD *)v241 + 260);
    v479 = *((_QWORD *)v241 + 261) - v478;
    if ( v479 == -1 )
    {
      *v477 = v478;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v478 = *v476;
    }
    *(_BYTE *)(v478 + v479) = 9;
    v480 = *v476;
    v481 = *v477 - *v476;
    if ( v481 == -1 )
    {
      *v477 = v480;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v480 = *v476;
    }
    *(_BYTE *)(v480 + v481) = 86;
    v482 = *v476;
    v483 = *v477 - *v476;
    if ( v483 == -1 )
    {
      *v477 = v482;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v482 = *v476;
    }
    *(_BYTE *)(v482 + v483) = 97;
    v484 = *v476;
    v485 = *v477 - *v476;
    if ( v485 == -1 )
    {
      *v477 = v484;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v484 = *v476;
    }
    *(_BYTE *)(v484 + v485) = 114;
    v486 = *v476;
    v487 = *v477 - *v476;
    if ( v487 == -1 )
    {
      *v477 = v486;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v486 = *v476;
    }
    *(_BYTE *)(v486 + v487) = 105;
    v488 = *v476;
    v489 = *v477 - *v476;
    if ( v489 == -1 )
    {
      *v477 = v488;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v488 = *v476;
    }
    *(_BYTE *)(v488 + v489) = 97;
    v490 = *v476;
    v491 = *v477 - *v476;
    if ( v491 == -1 )
    {
      *v477 = v490;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v490 = *v476;
    }
    *(_BYTE *)(v490 + v491) = 98;
    v492 = *v476;
    v493 = *v477 - *v476;
    if ( v493 == -1 )
    {
      *v477 = v492;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v492 = *v476;
    }
    *(_BYTE *)(v492 + v493) = 108;
    v494 = *v476;
    v495 = *v477 - *v476;
    if ( v495 == -1 )
    {
      *v477 = v494;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v494 = *v476;
    }
    *(_BYTE *)(v494 + v495) = 101;
    v496 = *v476;
    v497 = *v477 - *v476;
    if ( v497 == -1 )
    {
      *v477 = v496;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 1u);
      v496 = *v476;
    }
    *(_BYTE *)(v496 + v497) = 115;
    if ( *v772 )
    {
      v498 = *((_QWORD *)v241 + 111);
      v499 = *((_QWORD *)v241 + 260);
      v500 = *((_QWORD *)v241 + 261) - v499;
      if ( v500 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *v477 = *((_QWORD *)v241 + 261) + 4LL;
      }
      else
      {
        v501 = *((_QWORD *)v241 + 111);
        std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 4u);
        v499 = *v476;
        LODWORD(v498) = v501;
      }
      *(_BYTE *)(v499 + v500) = v498;
      *(_BYTE *)(*((_QWORD *)v241 + 260) + v500 + 1) = BYTE1(v498);
      *(_BYTE *)(*((_QWORD *)v241 + 260) + v500 + 2) = BYTE2(v498);
      *(_BYTE *)(*((_QWORD *)v241 + 260) + v500 + 3) = BYTE3(v498);
      v502 = *((_QWORD *)v241 + 111);
      if ( v502 )
      {
        v503 = (const RBX::Solver::ConstraintVariables_0 *)*((_QWORD *)v241 + 110);
        v504 = 16 * v502;
        do
        {
          RBX::Solver::ConstraintVariables::serialize(v503++, (RBX::Solver::PGSSolver *)((char *)v241 + 2080));
          v504 -= 16;
        }
        while ( v504 );
      }
      if ( *v772 )
      {
        v505 = *((_QWORD *)v241 + 115);
        v506 = *((_QWORD *)v241 + 260);
        v507 = *((_QWORD *)v241 + 261) - v506;
        if ( v507 > 0xFFFFFFFFFFFFFFFBLL )
        {
          *v477 = *((_QWORD *)v241 + 261) + 4LL;
        }
        else
        {
          v508 = *((_QWORD *)v241 + 115);
          std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v241 + 2080), 4u);
          v506 = *v476;
          LODWORD(v505) = v508;
        }
        *(_BYTE *)(v506 + v507) = v505;
        *(_BYTE *)(*((_QWORD *)v241 + 260) + v507 + 1) = BYTE1(v505);
        *(_BYTE *)(*((_QWORD *)v241 + 260) + v507 + 2) = BYTE2(v505);
        *(_BYTE *)(*((_QWORD *)v241 + 260) + v507 + 3) = BYTE3(v505);
        v509 = *((_QWORD *)v241 + 115);
        if ( v509 )
        {
          v510 = (const RBX::Solver::ConstraintVariables_0 *)*((_QWORD *)v241 + 114);
          v511 = 16 * v509;
          do
          {
            RBX::Solver::ConstraintVariables::serialize(v510++, (RBX::Solver::PGSSolver *)((char *)v241 + 2080));
            v511 -= 16;
          }
          while ( v511 );
        }
      }
    }
  }
  v512 = (RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *)((char *)v241 + 1104);
  if ( stru_2A11048.value )
  {
    v513 = (RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *)((char *)v241 + 1136);
    v514 = size;
    if ( *((_QWORD *)v241 + 139) >= size )
      goto LABEL_717;
  }
  else
  {
    v515 = *((_QWORD *)v241 + 140);
    v514 = size;
    if ( (v515 & 3) == 0 )
    {
      v516 = v515 >> 2;
      if ( v515 >> 2 )
      {
        v517 = v512->mData;
        if ( v515 >= 0x20 )
        {
          v518 = v516 & 0xFFFFFFFFFFFFFFF8LL;
          v519 = ((unsigned __int8)(((v516 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v516 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v521 = v519 - ((((v516 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v520 = 0;
            v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              v517[v520].a.lin = (RBX::simd::v4f)v467;
              v517[v520].a.ang = (RBX::simd::v4f)v467;
              v517[v520].b.lin = (RBX::simd::v4f)v467;
              v517[v520].b.ang = (RBX::simd::v4f)v467;
              v517[v520 + 1].a.lin = (RBX::simd::v4f)v467;
              v517[v520 + 1].a.ang = (RBX::simd::v4f)v467;
              v517[v520 + 1].b.lin = (RBX::simd::v4f)v467;
              v517[v520 + 1].b.ang = (RBX::simd::v4f)v467;
              v517[v520 + 2].a.lin = (RBX::simd::v4f)v467;
              v517[v520 + 2].a.ang = (RBX::simd::v4f)v467;
              v517[v520 + 2].b.lin = (RBX::simd::v4f)v467;
              v517[v520 + 2].b.ang = (RBX::simd::v4f)v467;
              v517[v520 + 3].a.lin = (RBX::simd::v4f)v467;
              v517[v520 + 3].a.ang = (RBX::simd::v4f)v467;
              v517[v520 + 3].b.lin = (RBX::simd::v4f)v467;
              v517[v520 + 3].b.ang = (RBX::simd::v4f)v467;
              v520 += 4;
              v521 += 8;
            }
            while ( v521 );
            if ( (((unsigned __int8)(((v516 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_700;
          }
          else
          {
            v520 = 0;
            if ( (((unsigned __int8)(((v516 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_700;
          }
          p_ang = (__m128i *)&v517[v520].a.ang;
          v523 = -v519;
          v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            p_ang[-1] = v467;
            *p_ang = v467;
            p_ang += 2;
            ++v523;
          }
          while ( v523 );
          goto LABEL_700;
        }
        v518 = 0;
        do
        {
          *(_DWORD *)&v517->a.lin.gap0[4 * v518++] = 2141192192;
LABEL_700:
          ;
        }
        while ( v516 != v518 );
      }
    }
    v513 = (RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair> *)((char *)v241 + 1136);
    v524 = *((_QWORD *)v241 + 144);
    if ( (v524 & 3) == 0 )
    {
      v525 = v524 >> 2;
      if ( v524 >> 2 )
      {
        v526 = *((_QWORD *)v241 + 142);
        if ( v524 >= 0x20 )
        {
          v527 = v525 & 0xFFFFFFFFFFFFFFF8LL;
          v528 = ((unsigned __int8)(((v525 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v525 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v530 = v528 - ((((v525 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v529 = 0;
            v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v526 + 4 * v529) = v467;
              *(__m128i *)(v526 + 4 * v529 + 16) = v467;
              *(__m128i *)(v526 + 4 * v529 + 32) = v467;
              *(__m128i *)(v526 + 4 * v529 + 48) = v467;
              *(__m128i *)(v526 + 4 * v529 + 64) = v467;
              *(__m128i *)(v526 + 4 * v529 + 80) = v467;
              *(__m128i *)(v526 + 4 * v529 + 96) = v467;
              *(__m128i *)(v526 + 4 * v529 + 112) = v467;
              *(__m128i *)(v526 + 4 * v529 + 128) = v467;
              *(__m128i *)(v526 + 4 * v529 + 144) = v467;
              *(__m128i *)(v526 + 4 * v529 + 160) = v467;
              *(__m128i *)(v526 + 4 * v529 + 176) = v467;
              *(__m128i *)(v526 + 4 * v529 + 192) = v467;
              *(__m128i *)(v526 + 4 * v529 + 208) = v467;
              *(__m128i *)(v526 + 4 * v529 + 224) = v467;
              *(__m128i *)(v526 + 4 * v529 + 240) = v467;
              v529 += 64;
              v530 += 8;
            }
            while ( v530 );
            if ( (((unsigned __int8)(((v525 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_715;
          }
          else
          {
            v529 = 0;
            if ( (((unsigned __int8)(((v525 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_715;
          }
          v531 = (__m128i *)(v526 + 4 * v529 + 16);
          v532 = -v528;
          v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v531[-1] = v467;
            *v531 = v467;
            v531 += 2;
            ++v532;
          }
          while ( v532 );
          goto LABEL_715;
        }
        v527 = 0;
        do
        {
          *(_DWORD *)(v526 + 4 * v527++) = 2141192192;
LABEL_715:
          ;
        }
        while ( v525 != v527 );
      }
    }
    if ( *((_QWORD *)v241 + 139) >= v514 )
    {
LABEL_717:
      *((_QWORD *)v241 + 139) = v514;
      if ( *((_QWORD *)v241 + 143) < v514 )
        goto LABEL_683;
LABEL_718:
      *((_QWORD *)v241 + 143) = v514;
      goto LABEL_719;
    }
  }
  if ( *((_QWORD *)v241 + 140) >= v514 )
    goto LABEL_717;
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair>::reserve(v512, v514);
  if ( *((_QWORD *)v241 + 140) >= v514 )
    goto LABEL_717;
  if ( *((_QWORD *)v241 + 143) >= v514 )
    goto LABEL_718;
LABEL_683:
  if ( *((_QWORD *)v241 + 144) >= v514 )
    goto LABEL_718;
  RBX::ArrayDynamic<RBX::Solver::EffectiveMassPair>::reserve(v513, v514);
  if ( *((_QWORD *)v241 + 144) >= v514 )
    goto LABEL_718;
LABEL_719:
  RBX::Solver::PGSComputeEffectiveMasses(
    *((RBX::Solver::EffectiveMassPair **)v241 + 138),
    *((RBX::Solver::EffectiveMassPair **)v241 + 142),
    _constraints->mSize,
    *((const uint8_t **)v241 + 66),
    *((const RBX::Solver::ConstraintJacobianPair **)v241 + 106),
    *((const RBX::Solver::BodyPairIndices **)v241 + 74),
    *((const RBX::Solver::SolverBodyMassAndInertia **)v241 + 90),
    solverConfig);
  if ( stru_2A11048.value )
  {
    v533 = (const void **)((char *)v241 + 1200);
    v534 = _constraints;
  }
  else
  {
    v535 = *((_QWORD *)v241 + 148);
    if ( (v535 & 3) == 0 )
    {
      v536 = v535 >> 2;
      if ( v535 >> 2 )
      {
        v537 = *((_QWORD *)v241 + 146);
        if ( v535 >= 0x20 )
        {
          v538 = v536 & 0xFFFFFFFFFFFFFFF8LL;
          v539 = ((unsigned __int8)(((v536 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v536 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v541 = v539 - ((((v536 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v540 = 0;
            v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v537 + 4 * v540) = v467;
              *(__m128i *)(v537 + 4 * v540 + 16) = v467;
              *(__m128i *)(v537 + 4 * v540 + 32) = v467;
              *(__m128i *)(v537 + 4 * v540 + 48) = v467;
              *(__m128i *)(v537 + 4 * v540 + 64) = v467;
              *(__m128i *)(v537 + 4 * v540 + 80) = v467;
              *(__m128i *)(v537 + 4 * v540 + 96) = v467;
              *(__m128i *)(v537 + 4 * v540 + 112) = v467;
              *(__m128i *)(v537 + 4 * v540 + 128) = v467;
              *(__m128i *)(v537 + 4 * v540 + 144) = v467;
              *(__m128i *)(v537 + 4 * v540 + 160) = v467;
              *(__m128i *)(v537 + 4 * v540 + 176) = v467;
              *(__m128i *)(v537 + 4 * v540 + 192) = v467;
              *(__m128i *)(v537 + 4 * v540 + 208) = v467;
              *(__m128i *)(v537 + 4 * v540 + 224) = v467;
              *(__m128i *)(v537 + 4 * v540 + 240) = v467;
              v540 += 64;
              v541 += 8;
            }
            while ( v541 );
            if ( (((unsigned __int8)(((v536 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_735;
          }
          else
          {
            v540 = 0;
            if ( (((unsigned __int8)(((v536 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_735;
          }
          v542 = (__m128i *)(v537 + 4 * v540 + 16);
          v543 = -v539;
          v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v542[-1] = v467;
            *v542 = v467;
            v542 += 2;
            ++v543;
          }
          while ( v543 );
          goto LABEL_735;
        }
        v538 = 0;
        do
        {
          *(_DWORD *)(v537 + 4 * v538++) = 2141192192;
LABEL_735:
          ;
        }
        while ( v536 != v538 );
      }
    }
    v533 = (const void **)((char *)v241 + 1200);
    v544 = *((_QWORD *)v241 + 152);
    v534 = _constraints;
    if ( (v544 & 3) == 0 )
    {
      v545 = v544 >> 2;
      if ( v544 >> 2 )
      {
        v546 = *((_QWORD *)v241 + 150);
        if ( v544 >= 0x20 )
        {
          v547 = v545 & 0xFFFFFFFFFFFFFFF8LL;
          v548 = ((unsigned __int8)(((v545 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v545 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v550 = v548 - ((((v545 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v549 = 0;
            v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
            do
            {
              *(__m128i *)(v546 + 4 * v549) = v467;
              *(__m128i *)(v546 + 4 * v549 + 16) = v467;
              *(__m128i *)(v546 + 4 * v549 + 32) = v467;
              *(__m128i *)(v546 + 4 * v549 + 48) = v467;
              *(__m128i *)(v546 + 4 * v549 + 64) = v467;
              *(__m128i *)(v546 + 4 * v549 + 80) = v467;
              *(__m128i *)(v546 + 4 * v549 + 96) = v467;
              *(__m128i *)(v546 + 4 * v549 + 112) = v467;
              *(__m128i *)(v546 + 4 * v549 + 128) = v467;
              *(__m128i *)(v546 + 4 * v549 + 144) = v467;
              *(__m128i *)(v546 + 4 * v549 + 160) = v467;
              *(__m128i *)(v546 + 4 * v549 + 176) = v467;
              *(__m128i *)(v546 + 4 * v549 + 192) = v467;
              *(__m128i *)(v546 + 4 * v549 + 208) = v467;
              *(__m128i *)(v546 + 4 * v549 + 224) = v467;
              *(__m128i *)(v546 + 4 * v549 + 240) = v467;
              v549 += 64;
              v550 += 8;
            }
            while ( v550 );
            if ( (((unsigned __int8)(((v545 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_750;
          }
          else
          {
            v549 = 0;
            if ( (((unsigned __int8)(((v545 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_750;
          }
          v551 = (__m128i *)(v546 + 4 * v549 + 16);
          v552 = -v548;
          v467 = _mm_load_si128((const __m128i *)&xmmword_3EA0C0);
          do
          {
            v551[-1] = v467;
            *v551 = v467;
            v551 += 2;
            ++v552;
          }
          while ( v552 );
          goto LABEL_750;
        }
        v547 = 0;
        do
        {
          *(_DWORD *)(v546 + 4 * v547++) = 2141192192;
LABEL_750:
          ;
        }
        while ( v545 != v547 );
      }
    }
  }
  v553 = v782;
  if ( *((_QWORD *)v241 + 147) >= v514 )
    goto LABEL_760;
  v554 = *((_QWORD *)v241 + 148);
  if ( v554 >= v514 )
    goto LABEL_760;
  if ( v782 )
  {
    v555 = RBX::Memory::allocateAligned(v514 << 6, *((unsigned int *)v241 + 299));
    v556 = v555;
    if ( v555 )
    {
      memcpy(v555, *((const void **)v241 + 146), *((_QWORD *)v241 + 147) << 6);
      if ( *((_QWORD *)v241 + 148) )
        RBX::Memory::deallocateAligned(*((void **)v241 + 146));
      *((_QWORD *)v241 + 146) = v556;
      *((_QWORD *)v241 + 148) = v514;
      v553 = v782;
      goto LABEL_760;
    }
    v554 = *((_QWORD *)v241 + 148);
    v553 = v782;
  }
  if ( v554 >= v514 )
LABEL_760:
    *((_QWORD *)v241 + 147) = v514;
  if ( *((_QWORD *)v241 + 151) < v514 )
  {
    v557 = *((_QWORD *)v241 + 152);
    if ( v557 < v514 )
    {
      if ( v553 )
      {
        v558 = RBX::Memory::allocateAligned(v514 << 6, *((unsigned int *)v241 + 307));
        v559 = v558;
        if ( v558 )
        {
          memcpy(v558, *v533, *((_QWORD *)v241 + 151) << 6);
          if ( *((_QWORD *)v241 + 152) )
            RBX::Memory::deallocateAligned((void *)*v533);
          *v533 = v559;
          *((_QWORD *)v241 + 152) = v514;
          goto LABEL_770;
        }
        v557 = *((_QWORD *)v241 + 152);
      }
      if ( v557 < v514 )
        goto LABEL_771;
    }
  }
LABEL_770:
  *((_QWORD *)v241 + 151) = v514;
LABEL_771:
  v560 = (RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v241 + 146);
  v561 = (RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v241 + 150);
  v562 = (RBX::Solver::ConstraintVariables_0 *)*((_QWORD *)v241 + 110);
  v563 = (RBX::Solver::ConstraintVariables_0 *)*((_QWORD *)v241 + 114);
  v564 = v241;
  v565 = (unsigned int)_collisionCount;
  RBX::Solver::PGSPreconditionConstraintEquations(
    v560,
    v561,
    v562,
    v563,
    v534->mSize,
    (unsigned int)_collisionCount,
    *((const uint8_t **)v564 + 66),
    *((const uint8_t **)v564 + 134),
    *((const float **)v564 + 118),
    *((const float **)v564 + 122),
    *((const RBX::Solver::ConstraintJacobianPair **)v564 + 106),
    *((const RBX::Solver::EffectiveMassPair **)v564 + 138),
    *((const RBX::Solver::EffectiveMassPair **)v564 + 142));
  RBX::Solver::PGSApplyEffectiveMassMultipliers(
    *((RBX::Solver::EffectiveMassPair **)v771 + 138),
    *((RBX::Solver::EffectiveMassPair **)v771 + 142),
    _constraints->mSize,
    *((const uint8_t **)v771 + 66),
    *((const float **)v771 + 94),
    *((const RBX::Solver::BodyPairIndices **)v771 + 74),
    solverConfig);
  if ( *v772 )
  {
    v566 = (RBX::Solver::PGSSolver *)((char *)v771 + 2080);
    v567 = (_QWORD *)((char *)v771 + 2088);
    v568 = *((_QWORD *)v771 + 260);
    v569 = *((_QWORD *)v771 + 261) - v568;
    if ( v569 == -1 )
    {
      *v567 = v568;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v568 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v568 + v569) = 9;
    v570 = *(_QWORD *)v566;
    v571 = *v567 - *(_QWORD *)v566;
    if ( v571 == -1 )
    {
      *v567 = v570;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v570 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v570 + v571) = 74;
    v572 = *(_QWORD *)v566;
    v573 = *v567 - *(_QWORD *)v566;
    if ( v573 == -1 )
    {
      *v567 = v572;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v572 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v572 + v573) = 97;
    v574 = *(_QWORD *)v566;
    v575 = *v567 - *(_QWORD *)v566;
    if ( v575 == -1 )
    {
      *v567 = v574;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v574 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v574 + v575) = 99;
    v576 = *(_QWORD *)v566;
    v577 = *v567 - *(_QWORD *)v566;
    if ( v577 == -1 )
    {
      *v567 = v576;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v576 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v576 + v577) = 111;
    v578 = *(_QWORD *)v566;
    v579 = *v567 - *(_QWORD *)v566;
    if ( v579 == -1 )
    {
      *v567 = v578;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v578 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v578 + v579) = 98;
    v580 = *(_QWORD *)v566;
    v581 = *v567 - *(_QWORD *)v566;
    if ( v581 == -1 )
    {
      *v567 = v580;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v580 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v580 + v581) = 105;
    v582 = *(_QWORD *)v566;
    v583 = *v567 - *(_QWORD *)v566;
    if ( v583 == -1 )
    {
      *v567 = v582;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v582 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v582 + v583) = 97;
    v584 = *(_QWORD *)v566;
    v585 = *v567 - *(_QWORD *)v566;
    if ( v585 == -1 )
    {
      *v567 = v584;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v584 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v584 + v585) = 110;
    v586 = *(_QWORD *)v566;
    v587 = *v567 - *(_QWORD *)v566;
    if ( v587 == -1 )
    {
      *v567 = v586;
    }
    else
    {
      std::vector<char>::__append(v566, 1u);
      v586 = *(_QWORD *)v566;
    }
    *(_BYTE *)(v586 + v587) = 115;
    if ( *v772 )
    {
      v588 = *((_QWORD *)v771 + 107);
      v589 = *((_QWORD *)v771 + 260);
      v590 = *((_QWORD *)v771 + 261) - v589;
      if ( v590 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *v567 = *((_QWORD *)v771 + 261) + 4LL;
      }
      else
      {
        v591 = *((_QWORD *)v771 + 107);
        std::vector<char>::__append(v566, 4u);
        v589 = *(_QWORD *)v566;
        LODWORD(v588) = v591;
      }
      *(_BYTE *)(v589 + v590) = v588;
      *(_BYTE *)(*((_QWORD *)v771 + 260) + v590 + 1) = BYTE1(v588);
      *(_BYTE *)(*((_QWORD *)v771 + 260) + v590 + 2) = BYTE2(v588);
      *(_BYTE *)(*((_QWORD *)v771 + 260) + v590 + 3) = BYTE3(v588);
      v592 = *((_QWORD *)v771 + 107);
      if ( v592 )
      {
        v593 = (const RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v771 + 106);
        v594 = v592 << 6;
        do
        {
          RBX::Solver::ConstraintJacobianPair::serialize(v593++, v566);
          v594 -= 64;
        }
        while ( v594 );
      }
      if ( *v772 )
      {
        v595 = *((_QWORD *)v771 + 147);
        v596 = *((_QWORD *)v771 + 260);
        v597 = *((_QWORD *)v771 + 261) - v596;
        if ( v597 > 0xFFFFFFFFFFFFFFFBLL )
        {
          *v567 = *((_QWORD *)v771 + 261) + 4LL;
        }
        else
        {
          v598 = *((_QWORD *)v771 + 147);
          std::vector<char>::__append(v566, 4u);
          v596 = *(_QWORD *)v566;
          LODWORD(v595) = v598;
        }
        *(_BYTE *)(v596 + v597) = v595;
        *(_BYTE *)(*((_QWORD *)v771 + 260) + v597 + 1) = BYTE1(v595);
        *(_BYTE *)(*((_QWORD *)v771 + 260) + v597 + 2) = BYTE2(v595);
        *(_BYTE *)(*((_QWORD *)v771 + 260) + v597 + 3) = BYTE3(v595);
        v599 = *((_QWORD *)v771 + 147);
        if ( v599 )
        {
          v600 = (const RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v771 + 146);
          v601 = v599 << 6;
          do
          {
            RBX::Solver::ConstraintJacobianPair::serialize(v600++, v566);
            v601 -= 64;
          }
          while ( v601 );
        }
        if ( *v772 )
        {
          v602 = *((_QWORD *)v771 + 151);
          v603 = *((_QWORD *)v771 + 260);
          v604 = *((_QWORD *)v771 + 261) - v603;
          if ( v604 > 0xFFFFFFFFFFFFFFFBLL )
          {
            *v567 = *((_QWORD *)v771 + 261) + 4LL;
          }
          else
          {
            v605 = *((_QWORD *)v771 + 151);
            std::vector<char>::__append(v566, 4u);
            v603 = *(_QWORD *)v566;
            LODWORD(v602) = v605;
          }
          *(_BYTE *)(v603 + v604) = v602;
          *(_BYTE *)(*((_QWORD *)v771 + 260) + v604 + 1) = BYTE1(v602);
          *(_BYTE *)(*((_QWORD *)v771 + 260) + v604 + 2) = BYTE2(v602);
          *(_BYTE *)(*((_QWORD *)v771 + 260) + v604 + 3) = BYTE3(v602);
          v606 = *((_QWORD *)v771 + 151);
          if ( v606 )
          {
            v607 = (const RBX::Solver::ConstraintJacobianPair *)*((_QWORD *)v771 + 150);
            v608 = v606 << 6;
            do
            {
              RBX::Solver::ConstraintJacobianPair::serialize(v607++, v566);
              v608 -= 64;
            }
            while ( v608 );
          }
          if ( *v772 )
          {
            v609 = *((_QWORD *)v771 + 139);
            v610 = *((_QWORD *)v771 + 260);
            v611 = *((_QWORD *)v771 + 261) - v610;
            if ( v611 > 0xFFFFFFFFFFFFFFFBLL )
            {
              *v567 = *((_QWORD *)v771 + 261) + 4LL;
            }
            else
            {
              v612 = *((_QWORD *)v771 + 139);
              std::vector<char>::__append(v566, 4u);
              v610 = *(_QWORD *)v566;
              LODWORD(v609) = v612;
            }
            *(_BYTE *)(v610 + v611) = v609;
            *(_BYTE *)(*((_QWORD *)v771 + 260) + v611 + 1) = BYTE1(v609);
            *(_BYTE *)(*((_QWORD *)v771 + 260) + v611 + 2) = BYTE2(v609);
            *(_BYTE *)(*((_QWORD *)v771 + 260) + v611 + 3) = BYTE3(v609);
            v613 = *((_QWORD *)v771 + 139);
            if ( v613 )
            {
              v614 = (const RBX::Solver::EffectiveMassPair *)*((_QWORD *)v771 + 138);
              v615 = v613 << 6;
              do
              {
                RBX::Solver::EffectiveMassPair::serialize(v614++, v566);
                v615 -= 64;
              }
              while ( v615 );
            }
            if ( *v772 )
            {
              v616 = *((_QWORD *)v771 + 143);
              v617 = *((_QWORD *)v771 + 260);
              v618 = *((_QWORD *)v771 + 261) - v617;
              if ( v618 > 0xFFFFFFFFFFFFFFFBLL )
              {
                *v567 = *((_QWORD *)v771 + 261) + 4LL;
              }
              else
              {
                v619 = *((_QWORD *)v771 + 143);
                std::vector<char>::__append(v566, 4u);
                v617 = *(_QWORD *)v566;
                LODWORD(v616) = v619;
              }
              *(_BYTE *)(v617 + v618) = v616;
              *(_BYTE *)(*((_QWORD *)v771 + 260) + v618 + 1) = BYTE1(v616);
              *(_BYTE *)(*((_QWORD *)v771 + 260) + v618 + 2) = BYTE2(v616);
              *(_BYTE *)(*((_QWORD *)v771 + 260) + v618 + 3) = BYTE3(v616);
              v620 = *((_QWORD *)v771 + 143);
              if ( v620 )
              {
                v621 = (const RBX::Solver::EffectiveMassPair *)*((_QWORD *)v771 + 142);
                v622 = v620 << 6;
                do
                {
                  RBX::Solver::EffectiveMassPair::serialize(v621++, v566);
                  v622 -= 64;
                }
                while ( v622 );
              }
            }
          }
        }
      }
    }
  }
  RBX::Solver::PGSInitVirtualDisplacements(
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 98),
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 102),
    *((const RBX::Solver::EffectiveMassPair **)v771 + 138),
    *((const RBX::Solver::EffectiveMassPair **)v771 + 142),
    _constraints->mSize,
    *((const uint8_t **)v771 + 66),
    *((const RBX::Solver::ConstraintVariables_0 **)v771 + 110),
    *((const RBX::Solver::ConstraintVariables_0 **)v771 + 114),
    *((const RBX::Solver::BodyPairIndices **)v771 + 74),
    solverConfig);
  if ( !*v772 )
  {
    if ( solverConfig->solveOnlyPositions )
      RBX::Solver::PGSSolveKernelSingleStageWithStiffness(
        *((RBX::Solver::ConstraintVariables_0 **)v771 + 114),
        *((RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 102),
        _constraints->mSize,
        v565,
        *((const uint8_t **)v771 + 66),
        *((const RBX::Solver::BodyPairIndices **)v771 + 74),
        *((const RBX::Solver::ConstraintJacobianPair **)v771 + 150),
        *((const RBX::Solver::EffectiveMassPair **)v771 + 142),
        *((const float **)v771 + 130),
        solverConfig);
    else
      RBX::Solver::PGSSolveKernel(
        *((RBX::Solver::ConstraintVariables_0 **)v771 + 110),
        *((RBX::Solver::ConstraintVariables_0 **)v771 + 114),
        *((RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 98),
        *((RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 102),
        _constraints->mSize,
        v565,
        *((const uint8_t **)v771 + 66),
        *((const RBX::Solver::BodyPairIndices **)v771 + 74),
        *((const RBX::Solver::ConstraintJacobianPair **)v771 + 146),
        *((const RBX::Solver::ConstraintJacobianPair **)v771 + 150),
        *((const RBX::Solver::EffectiveMassPair **)v771 + 138),
        *((const RBX::Solver::EffectiveMassPair **)v771 + 142),
        solverConfig);
    goto LABEL_980;
  }
  v467.m128i_i32[0] = 0;
  memset(&v818, 0, 25);
  v818.mAlignment = 16;
  memset(&v797, 0, 25);
  v797.mAlignment = 16;
  v623 = *((_QWORD *)v771 + 111);
  if ( v623 )
  {
    RBX::ArrayDynamic<RBX::ArrayDynamic<float>>::reserve(&v818, *((_QWORD *)v771 + 111));
    if ( v818.mCapacity < v623 )
      goto LABEL_842;
    if ( !v818.mNoInit )
    {
      v635 = v818.mSize;
      v636 = v623 - v818.mSize;
      if ( v623 != v818.mSize )
      {
        v637 = v818.mData;
        v638 = v636 & 3;
        if ( v623 + ~v818.mSize >= 3 )
        {
          v686 = v636 - v638;
          p_mAlignment = &v818.mData[v818.mSize + 3].mAlignment;
          v639 = 0;
          v467.m128i_i32[0] = 0;
          do
          {
            *(_OWORD *)((char *)p_mAlignment - 115) = 0;
            *(_OWORD *)(p_mAlignment - 31) = 0;
            *(p_mAlignment - 24) = 16;
            *(_OWORD *)((char *)p_mAlignment - 83) = 0;
            *(_OWORD *)(p_mAlignment - 23) = 0;
            *(p_mAlignment - 16) = 16;
            *(_OWORD *)((char *)p_mAlignment - 51) = 0;
            *(_OWORD *)(p_mAlignment - 15) = 0;
            *(p_mAlignment - 8) = 16;
            *(_OWORD *)((char *)p_mAlignment - 19) = 0;
            *(_OWORD *)(p_mAlignment - 7) = 0;
            *p_mAlignment = 16;
            v639 += 4;
            p_mAlignment += 32;
          }
          while ( v686 != v639 );
          if ( !v638 )
            goto LABEL_841;
        }
        else
        {
          v639 = 0;
          if ( (v636 & 3) == 0 )
            goto LABEL_841;
        }
        v688 = &v637[v635 + v639];
        v689 = -(__int64)v638;
        v467.m128i_i32[0] = 0;
        do
        {
          *(_OWORD *)((char *)&v688->mSize + 1) = 0;
          v688->RBX::ArrayBase<float> = 0;
          v688->mAlignment = 16;
          ++v688;
          ++v689;
        }
        while ( v689 );
      }
    }
  }
LABEL_841:
  v818.mSize = v623;
LABEL_842:
  v624 = *((_QWORD *)v771 + 115);
  if ( v797.mSize >= v624 )
  {
    if ( !v797.mNoInit )
    {
      v632 = v797.mSize - v624;
      if ( v797.mSize != v624 )
      {
        p_mCapacity = &v797.mData[v624].mCapacity;
        v634 = 0;
        do
        {
          *(p_mCapacity - 1) = 0;
          if ( *p_mCapacity )
          {
            RBX::Memory::deallocateAligned((void *)*(p_mCapacity - 2));
            *p_mCapacity = 0;
            *(p_mCapacity - 2) = 0;
          }
          ++v634;
          p_mCapacity += 4;
        }
        while ( v634 < v632 );
      }
    }
    goto LABEL_869;
  }
  if ( v797.mCapacity < v624 )
  {
    RBX::ArrayDynamic<RBX::ArrayDynamic<float>>::reserve(&v797, *((_QWORD *)v771 + 115));
    if ( v797.mCapacity < v624 )
      goto LABEL_870;
  }
  if ( !v797.mNoInit )
  {
    v625 = v797.mSize;
    v626 = v624 - v797.mSize;
    if ( v624 != v797.mSize )
    {
      v627 = v797.mData;
      v628 = v626 & 3;
      if ( v624 + ~v797.mSize >= 3 )
      {
        v640 = v626 - v628;
        v641 = &v797.mData[v797.mSize + 3].mAlignment;
        v629 = 0;
        v467.m128i_i32[0] = 0;
        do
        {
          *(_OWORD *)((char *)v641 - 115) = 0;
          *(_OWORD *)(v641 - 31) = 0;
          *(v641 - 24) = 16;
          *(_OWORD *)((char *)v641 - 83) = 0;
          *(_OWORD *)(v641 - 23) = 0;
          *(v641 - 16) = 16;
          *(_OWORD *)((char *)v641 - 51) = 0;
          *(_OWORD *)(v641 - 15) = 0;
          *(v641 - 8) = 16;
          *(_OWORD *)((char *)v641 - 19) = 0;
          *(_OWORD *)(v641 - 7) = 0;
          *v641 = 16;
          v629 += 4;
          v641 += 32;
        }
        while ( v640 != v629 );
        if ( !v628 )
          goto LABEL_869;
      }
      else
      {
        v629 = 0;
        if ( (v626 & 3) == 0 )
          goto LABEL_869;
      }
      v642 = &v627[v625 + v629];
      v643 = -(__int64)v628;
      v467.m128i_i32[0] = 0;
      do
      {
        *(_OWORD *)((char *)&v642->mSize + 1) = 0;
        v642->RBX::ArrayBase<float> = 0;
        v642->mAlignment = 16;
        ++v642;
        ++v643;
      }
      while ( v643 );
    }
  }
LABEL_869:
  v797.mSize = v624;
LABEL_870:
  RBX::Solver::PGSSolveKernelCacheImpulses(
    *((RBX::Solver::ConstraintVariables_0 **)v771 + 110),
    *((RBX::Solver::ConstraintVariables_0 **)v771 + 114),
    v818.mData,
    v797.mData,
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 98),
    *((RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 102),
    _constraints->mSize,
    v565,
    *((const uint8_t **)v771 + 66),
    *((const RBX::Solver::BodyPairIndices **)v771 + 74),
    *((const RBX::Solver::ConstraintJacobianPair **)v771 + 146),
    *((const RBX::Solver::ConstraintJacobianPair **)v771 + 150),
    *((const RBX::Solver::EffectiveMassPair **)v771 + 138),
    *((const RBX::Solver::EffectiveMassPair **)v771 + 142),
    solverConfig);
  v644 = (const RBX::ArrayBase<RBX::Solver::ConstraintVariables> *)v771;
  if ( *v772 )
  {
    v645 = (RBX::Solver::PGSSolver *)((char *)v771 + 2080);
    v646 = (RBX::Solver::ConstraintVariables *)*((_QWORD *)v771 + 260);
    v647 = *((_QWORD *)v771 + 261) - (_QWORD)v646;
    if ( v647 == -1 )
    {
      *((_QWORD *)v771 + 261) = v646;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v646 = *(RBX::Solver::ConstraintVariables **)v645;
      v644 = (const RBX::ArrayBase<RBX::Solver::ConstraintVariables> *)v771;
    }
    v646->v.m128_i8[v647] = 7;
    v648 = v644[130].mData;
    v649 = v644[130].mSize - (_QWORD)v648;
    if ( v649 == -1 )
    {
      v644[130].mSize = (size_t)v648;
    }
    else
    {
      std::vector<char>::__append(v645, 1u);
      v648 = *(RBX::Solver::ConstraintVariables **)v645;
    }
    v648->v.m128_i8[v649] = 82;
    v650 = v644[130].mData;
    v651 = v644[130].mSize - (_QWORD)v650;
    if ( v651 == -1 )
    {
      v644[130].mSize = (size_t)v650;
    }
    else
    {
      std::vector<char>::__append(v645, 1u);
      v650 = *(RBX::Solver::ConstraintVariables **)v645;
    }
    v650->v.m128_i8[v651] = 101;
    v652 = v644[130].mData;
    v653 = v644[130].mSize - (_QWORD)v652;
    if ( v653 == -1 )
    {
      v644[130].mSize = (size_t)v652;
    }
    else
    {
      std::vector<char>::__append(v645, 1u);
      v652 = *(RBX::Solver::ConstraintVariables **)v645;
    }
    v652->v.m128_i8[v653] = 115;
    v654 = v644[130].mData;
    v655 = v644[130].mSize - (_QWORD)v654;
    if ( v655 == -1 )
    {
      v644[130].mSize = (size_t)v654;
    }
    else
    {
      std::vector<char>::__append(v645, 1u);
      v654 = *(RBX::Solver::ConstraintVariables **)v645;
    }
    v654->v.m128_i8[v655] = 117;
    v656 = v644[130].mData;
    v657 = v644[130].mSize - (_QWORD)v656;
    if ( v657 == -1 )
    {
      v644[130].mSize = (size_t)v656;
    }
    else
    {
      std::vector<char>::__append(v645, 1u);
      v656 = *(RBX::Solver::ConstraintVariables **)v645;
    }
    v656->v.m128_i8[v657] = 108;
    v658 = v644[130].mData;
    v659 = v644[130].mSize - (_QWORD)v658;
    if ( v659 == -1 )
    {
      v644[130].mSize = (size_t)v658;
    }
    else
    {
      std::vector<char>::__append(v645, 1u);
      v658 = *(RBX::Solver::ConstraintVariables **)v645;
    }
    v658->v.m128_i8[v659] = 116;
    v660 = v644[130].mData;
    v661 = v644[130].mSize - (_QWORD)v660;
    if ( v661 == -1 )
    {
      v644[130].mSize = (size_t)v660;
    }
    else
    {
      std::vector<char>::__append(v645, 1u);
      v660 = *(RBX::Solver::ConstraintVariables **)v645;
    }
    v660->v.m128_i8[v661] = 115;
  }
  RBX::Solver::SolverSerializer::serializeComputedImpulse(v822, v644 + 55, v644 + 57);
  if ( *v772 )
  {
    v662 = (RBX::Solver::PGSSolver *)((char *)v771 + 2080);
    v663 = (_QWORD *)((char *)v771 + 2088);
    v664 = *((_QWORD *)v771 + 260);
    v665 = *((_QWORD *)v771 + 261) - v664;
    if ( v665 == -1 )
    {
      *v663 = v664;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v664 = *(_QWORD *)v662;
    }
    *(_BYTE *)(v664 + v665) = 12;
    for ( i = 0; i != 12; ++i )
    {
      v667 = *(_QWORD *)v662;
      v668 = *v663 - *(_QWORD *)v662;
      if ( v668 == -1 )
      {
        *v663 = v667;
      }
      else
      {
        std::vector<char>::__append(v662, 1u);
        v667 = *(_QWORD *)v662;
      }
      *(_BYTE *)(v667 + v668) = aImpulsecache[i];
    }
    if ( *v772 )
    {
      v669 = *(_QWORD *)v662;
      v670 = *v663 - *(_QWORD *)v662;
      if ( v670 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *v663 = v669 + v670 + 4;
      }
      else
      {
        std::vector<char>::__append(v662, 4u);
        v669 = *(_QWORD *)v662;
      }
      pgsIterations = solverConfig->pgsIterations;
      *(_BYTE *)(v669 + v670) = solverConfig->pgsIterations;
      *(_BYTE *)(*(_QWORD *)v662 + v670 + 1) = BYTE1(pgsIterations);
      *(_BYTE *)(*(_QWORD *)v662 + v670 + 2) = BYTE2(pgsIterations);
      *(_BYTE *)(*(_QWORD *)v662 + v670 + 3) = HIBYTE(pgsIterations);
      if ( *v772 )
      {
        v672 = v818.mSize;
        v673 = *(_QWORD *)v662;
        v674 = *v663 - *(_QWORD *)v662;
        if ( v674 > 0xFFFFFFFFFFFFFFFBLL )
        {
          *v663 = v673 + v674 + 4;
        }
        else
        {
          v675 = v818.mSize;
          std::vector<char>::__append(v662, 4u);
          v673 = *(_QWORD *)v662;
          v672 = v675;
        }
        *(_BYTE *)(v673 + v674) = v672;
        *(_BYTE *)(*(_QWORD *)v662 + v674 + 1) = BYTE1(v672);
        *(_BYTE *)(*(_QWORD *)v662 + v674 + 2) = BYTE2(v672);
        *(_BYTE *)(*(_QWORD *)v662 + v674 + 3) = HIBYTE(v672);
        if ( v818.mSize )
        {
          v676 = v818.mData;
          v677 = 32 * v818.mSize;
          do
          {
            RBX::Solver::DebugSerializer::operator&<float>(v662, v676++);
            v677 -= 32LL;
          }
          while ( v677 );
        }
        if ( *v772 )
        {
          v678 = v797.mSize;
          v679 = *(_QWORD *)v662;
          v680 = *v663 - *(_QWORD *)v662;
          if ( v680 > 0xFFFFFFFFFFFFFFFBLL )
          {
            *v663 = v679 + v680 + 4;
          }
          else
          {
            v681 = v797.mSize;
            std::vector<char>::__append(v662, 4u);
            v679 = *(_QWORD *)v662;
            v678 = v681;
          }
          *(_BYTE *)(v679 + v680) = v678;
          *(_BYTE *)(*(_QWORD *)v662 + v680 + 1) = BYTE1(v678);
          *(_BYTE *)(*(_QWORD *)v662 + v680 + 2) = BYTE2(v678);
          *(_BYTE *)(*(_QWORD *)v662 + v680 + 3) = HIBYTE(v678);
          if ( v797.mSize )
          {
            v682 = v797.mData;
            v683 = 32 * v797.mSize;
            do
            {
              RBX::Solver::DebugSerializer::operator&<float>(v662, v682++);
              v683 -= 32LL;
            }
            while ( v683 );
          }
          if ( *v772 )
          {
            v684 = *(_QWORD *)v662;
            v685 = *v663 - *(_QWORD *)v662;
            if ( v685 == -1 )
            {
              *v663 = v684;
            }
            else
            {
              std::vector<char>::__append(v662, 1u);
              v684 = *(_QWORD *)v662;
            }
            *(_BYTE *)(v684 + v685) = 4;
            v690 = *(_QWORD *)v662;
            v691 = *v663 - *(_QWORD *)v662;
            if ( v691 == -1 )
            {
              *v663 = v690;
              v692 = v771;
            }
            else
            {
              v692 = v771;
              std::vector<char>::__append(v662, 1u);
              v690 = *(_QWORD *)v662;
            }
            *(_BYTE *)(v690 + v691) = 86;
            v693 = *(_QWORD *)v662;
            v694 = *v663 - *(_QWORD *)v662;
            if ( v694 == -1 )
            {
              *v663 = v693;
            }
            else
            {
              std::vector<char>::__append(v662, 1u);
              v693 = *(_QWORD *)v662;
            }
            *(_BYTE *)(v693 + v694) = 105;
            v695 = *(_QWORD *)v662;
            v696 = *v663 - *(_QWORD *)v662;
            if ( v696 == -1 )
            {
              *v663 = v695;
            }
            else
            {
              std::vector<char>::__append(v662, 1u);
              v695 = *(_QWORD *)v662;
            }
            *(_BYTE *)(v695 + v696) = 114;
            v697 = *(_QWORD *)v662;
            v698 = *v663 - *(_QWORD *)v662;
            if ( v698 == -1 )
            {
              *v663 = v697;
            }
            else
            {
              std::vector<char>::__append(v662, 1u);
              v697 = *(_QWORD *)v662;
            }
            *(_BYTE *)(v697 + v698) = 68;
            if ( *v772 )
            {
              v699 = *((_QWORD *)v692 + 99);
              v700 = *((_QWORD *)v692 + 260);
              v701 = *((_QWORD *)v692 + 261) - v700;
              if ( v701 > 0xFFFFFFFFFFFFFFFBLL )
              {
                *v663 = *((_QWORD *)v692 + 261) + 4LL;
              }
              else
              {
                v702 = *((_QWORD *)v692 + 99);
                std::vector<char>::__append(v662, 4u);
                v700 = *(_QWORD *)v662;
                v692 = v771;
                LODWORD(v699) = v702;
              }
              *(_BYTE *)(v700 + v701) = v699;
              *(_BYTE *)(*((_QWORD *)v692 + 260) + v701 + 1) = BYTE1(v699);
              *(_BYTE *)(*((_QWORD *)v692 + 260) + v701 + 2) = BYTE2(v699);
              *(_BYTE *)(*((_QWORD *)v692 + 260) + v701 + 3) = BYTE3(v699);
              v703 = *((_QWORD *)v692 + 99);
              if ( v703 )
              {
                v704 = (const RBX::Solver::VirtualDisplacementPOD *)*((_QWORD *)v692 + 98);
                v705 = 32 * v703;
                do
                {
                  RBX::Solver::VirtualDisplacementPOD::serialize(v704++, v662);
                  v705 -= 32;
                }
                while ( v705 );
              }
              if ( *v772 )
              {
                v706 = v816;
                v707 = *v816;
                v708 = *(_QWORD *)v662;
                v709 = *v663 - *(_QWORD *)v662;
                if ( v709 > 0xFFFFFFFFFFFFFFFBLL )
                {
                  *v663 = v708 + v709 + 4;
                }
                else
                {
                  std::vector<char>::__append(v662, 4u);
                  v708 = *(_QWORD *)v662;
                  v706 = v816;
                }
                *(_BYTE *)(v708 + v709) = v707;
                *(_BYTE *)(*(_QWORD *)v662 + v709 + 1) = BYTE1(v707);
                *(_BYTE *)(*(_QWORD *)v662 + v709 + 2) = BYTE2(v707);
                *(_BYTE *)(*(_QWORD *)v662 + v709 + 3) = BYTE3(v707);
                if ( *v706 )
                {
                  v710 = *v815;
                  v711 = 32LL * *v706;
                  do
                  {
                    RBX::Solver::VirtualDisplacementPOD::serialize(v710++, v662);
                    v711 -= 32;
                  }
                  while ( v711 );
                }
                if ( *v772 )
                {
                  v712 = *(_QWORD *)v662;
                  v713 = *v663 - *(_QWORD *)v662;
                  if ( v713 == -1 )
                  {
                    *v663 = v712;
                  }
                  else
                  {
                    std::vector<char>::__append(v662, 1u);
                    v712 = *(_QWORD *)v662;
                  }
                  *(_BYTE *)(v712 + v713) = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  v454 = simBodies;
  if ( !v797.mNoInit )
  {
    v714 = v797.mSize;
    if ( v797.mSize )
    {
      v715 = &v797.mData->mCapacity;
      v716 = 0;
      do
      {
        *(v715 - 1) = 0;
        if ( *v715 )
        {
          RBX::Memory::deallocateAligned((void *)*(v715 - 2));
          *v715 = 0;
          *(v715 - 2) = 0;
        }
        ++v716;
        v715 += 4;
      }
      while ( v716 < v714 );
    }
  }
  v797.mSize = 0;
  if ( v797.mCapacity )
  {
    RBX::Memory::deallocateAligned(v797.mData);
    v797.mCapacity = 0;
    v797.mData = 0;
  }
  if ( !v818.mNoInit )
  {
    v717 = v818.mSize;
    if ( v818.mSize )
    {
      v718 = &v818.mData->mCapacity;
      v719 = 0;
      do
      {
        *(v718 - 1) = 0;
        if ( *v718 )
        {
          RBX::Memory::deallocateAligned((void *)*(v718 - 2));
          *v718 = 0;
          *(v718 - 2) = 0;
        }
        ++v719;
        v718 += 4;
      }
      while ( v719 < v717 );
    }
  }
  v818.mSize = 0;
  if ( v818.mCapacity )
  {
    RBX::Memory::deallocateAligned(v818.mData);
    v818.mCapacity = 0;
    v818.mData = 0;
  }
LABEL_980:
  v720 = _constraints;
  if ( solverConfig->constraintCachingEnabled && _constraints->mSize )
  {
    v721 = 0;
    do
    {
      v722 = *(unsigned int *)(*((_QWORD *)v771 + 70) + 4 * v721);
      v723 = v720->mData[v721];
      if ( (*((_BYTE *)v723 + 36) & 1) == 0 )
      {
        *(_WORD *)((char *)v723 + 35) = ((*((unsigned __int8 (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, const RBX::SolverConfig *))v723->_vptr$InteractingPair
                                          + 8))(
                                           v720->mData[v721],
                                           *((_QWORD *)v771 + 110) + 16 * v722,
                                           16 * v722 + *((_QWORD *)v771 + 114),
                                           solverConfig) << 8)
                                      | *(_WORD *)((char *)v723 + 35) & 0xFEFF;
        v723 = _constraints->mData[v721];
      }
      (*((void (__fastcall **)(RBX::Solver::Constraint *, __int64, __int64, __int64, __int64, const RBX::SolverConfig *))v723->_vptr$InteractingPair
       + 2))(
        v723,
        16 * v722 + *((_QWORD *)v771 + 110),
        *((_QWORD *)v771 + 114) + 16 * v722,
        4 * v722 + *((_QWORD *)v771 + 118),
        *((_QWORD *)v771 + 122) + 4 * v722,
        solverConfig);
      ++v721;
      v720 = _constraints;
    }
    while ( v721 < _constraints->mSize );
  }
  if ( solverConfig->updateSimBodies )
  {
    v724 = v454->mData;
    v725 = v454->mSize;
    v726 = (RBX::Solver::SolverBodyDynamicProperties *)*((_QWORD *)v771 + 82);
    v727 = (RBX::Solver::SolverBodyStaticProperties *)*((_QWORD *)v771 + 86);
    if ( solverConfig->integrateOnlyPositions )
      RBX::Solver::PGSSolver::integratePositionsIgnoreVelocitiesAndUpdateSimBodies(
        v771,
        v724,
        v726,
        v727,
        v725,
        *((const RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 102),
        *(float *)v467.m128i_i32);
    else
      RBX::Solver::PGSSolver::integratePositionsAndUpdateSimBodies(
        v771,
        v724,
        v726,
        v727,
        v725,
        *((const RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 98),
        *(float *)&v793,
        0.0,
        a7,
        a8,
        v630,
        v631,
        a11,
        a12,
        *((const RBX::Solver::VirtualDisplacementPOD_0 **)v771 + 102),
        solverConfig);
  }
  v728 = v771;
  if ( *v772 )
  {
    v729 = (RBX::Solver::PGSSolver *)((char *)v771 + 2080);
    v730 = (_QWORD *)((char *)v771 + 2088);
    v731 = *((_QWORD *)v771 + 260);
    v732 = *((_QWORD *)v771 + 261) - v731;
    if ( v732 == -1 )
    {
      *v730 = v731;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::PGSSolver *)((char *)v771 + 2080), 1u);
      v731 = *(_QWORD *)v729;
      v728 = v771;
    }
    *(_BYTE *)(v731 + v732) = 10;
    v733 = *(_QWORD *)v729;
    v734 = *v730 - *(_QWORD *)v729;
    if ( v734 == -1 )
    {
      *v730 = v733;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v733 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v733 + v734) = 73;
    v735 = *(_QWORD *)v729;
    v736 = *v730 - *(_QWORD *)v729;
    if ( v736 == -1 )
    {
      *v730 = v735;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v735 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v735 + v736) = 110;
    v737 = *(_QWORD *)v729;
    v738 = *v730 - *(_QWORD *)v729;
    if ( v738 == -1 )
    {
      *v730 = v737;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v737 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v737 + v738) = 116;
    v739 = *(_QWORD *)v729;
    v740 = *v730 - *(_QWORD *)v729;
    if ( v740 == -1 )
    {
      *v730 = v739;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v739 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v739 + v740) = 101;
    v741 = *(_QWORD *)v729;
    v742 = *v730 - *(_QWORD *)v729;
    if ( v742 == -1 )
    {
      *v730 = v741;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v741 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v741 + v742) = 103;
    v743 = *(_QWORD *)v729;
    v744 = *v730 - *(_QWORD *)v729;
    if ( v744 == -1 )
    {
      *v730 = v743;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v743 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v743 + v744) = 114;
    v745 = *(_QWORD *)v729;
    v746 = *v730 - *(_QWORD *)v729;
    if ( v746 == -1 )
    {
      *v730 = v745;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v745 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v745 + v746) = 97;
    v747 = *(_QWORD *)v729;
    v748 = *v730 - *(_QWORD *)v729;
    if ( v748 == -1 )
    {
      *v730 = v747;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v747 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v747 + v748) = 116;
    v749 = *(_QWORD *)v729;
    v750 = *v730 - *(_QWORD *)v729;
    if ( v750 == -1 )
    {
      *v730 = v749;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v749 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v749 + v750) = 101;
    v751 = *(_QWORD *)v729;
    v752 = *v730 - *(_QWORD *)v729;
    if ( v752 == -1 )
    {
      *v730 = v751;
    }
    else
    {
      std::vector<char>::__append(v729, 1u);
      v751 = *(_QWORD *)v729;
    }
    *(_BYTE *)(v751 + v752) = 100;
    if ( *v772 )
    {
      v753 = *((_QWORD *)v728 + 83);
      v754 = *((_QWORD *)v728 + 260);
      v755 = *((_QWORD *)v728 + 261) - v754;
      if ( v755 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *v730 = *((_QWORD *)v728 + 261) + 4LL;
      }
      else
      {
        std::vector<char>::__append(v729, 4u);
        v754 = *(_QWORD *)v729;
        v728 = v771;
      }
      *(_BYTE *)(v754 + v755) = v753;
      *(_BYTE *)(*((_QWORD *)v728 + 260) + v755 + 1) = BYTE1(v753);
      *(_BYTE *)(*((_QWORD *)v728 + 260) + v755 + 2) = BYTE2(v753);
      *(_BYTE *)(*((_QWORD *)v728 + 260) + v755 + 3) = BYTE3(v753);
      v756 = *((_QWORD *)v728 + 83);
      if ( v756 )
      {
        v757 = (const RBX::Solver::SolverBodyDynamicProperties *)*((_QWORD *)v728 + 82);
        v758 = 96 * v756;
        do
        {
          RBX::Solver::SolverBodyDynamicProperties::serialize(v757++, v729);
          v758 -= 96;
        }
        while ( v758 );
      }
      if ( *v772 )
      {
        v759 = *(_QWORD *)v729;
        v760 = *v730 - *(_QWORD *)v729;
        if ( v760 == -1 )
        {
          *v730 = v759;
        }
        else
        {
          std::vector<char>::__append(v729, 1u);
          v759 = *(_QWORD *)v729;
          v728 = v771;
        }
        *(_BYTE *)(v759 + v760) = 5;
        v761 = *(_QWORD *)v729;
        v762 = *v730 - *(_QWORD *)v729;
        if ( v762 == -1 )
        {
          *v730 = v761;
        }
        else
        {
          std::vector<char>::__append(v729, 1u);
          v761 = *(_QWORD *)v729;
        }
        *(_BYTE *)(v761 + v762) = 67;
        v763 = *(_QWORD *)v729;
        v764 = *v730 - *(_QWORD *)v729;
        if ( v764 == -1 )
        {
          *v730 = v763;
        }
        else
        {
          std::vector<char>::__append(v729, 1u);
          v763 = *(_QWORD *)v729;
        }
        *(_BYTE *)(v763 + v764) = 97;
        v765 = *(_QWORD *)v729;
        v766 = *v730 - *(_QWORD *)v729;
        if ( v766 == -1 )
        {
          *v730 = v765;
        }
        else
        {
          std::vector<char>::__append(v729, 1u);
          v765 = *(_QWORD *)v729;
        }
        *(_BYTE *)(v765 + v766) = 99;
        v767 = *(_QWORD *)v729;
        v768 = *v730 - *(_QWORD *)v729;
        if ( v768 == -1 )
        {
          *v730 = v767;
        }
        else
        {
          std::vector<char>::__append(v729, 1u);
          v767 = *(_QWORD *)v729;
        }
        *(_BYTE *)(v767 + v768) = 104;
        v769 = *(_QWORD *)v729;
        v770 = *v730 - *(_QWORD *)v729;
        if ( v770 == -1 )
        {
          *v730 = v769;
        }
        else
        {
          std::vector<char>::__append(v729, 1u);
          v769 = *(_QWORD *)v729;
        }
        *(_BYTE *)(v769 + v770) = 101;
      }
    }
  }
  RBX::Solver::SolverSerializer::serializeBodyCache<boost::unordered::unordered_map<unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>,std::allocator<std::pair<unsigned long const,RBX::Solver::PGSSolver::SolverBodyCache>>>>(
    v822,
    (const boost::unordered::unordered_map<unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>,std::allocator<std::pair<const unsigned long,RBX::Solver::PGSSolver::SolverBodyCache> > > *)((char *)v728 + 120));
  *((_QWORD *)v771 + 151) = 0;
  *((_QWORD *)v771 + 147) = 0;
  *((_QWORD *)v771 + 143) = 0;
  *((_QWORD *)v771 + 139) = 0;
  *((_QWORD *)v771 + 131) = 0;
  *((_QWORD *)v771 + 127) = 0;
  *((_QWORD *)v771 + 135) = 0;
  *((_QWORD *)v771 + 123) = 0;
  *((_QWORD *)v771 + 119) = 0;
  *((_QWORD *)v771 + 115) = 0;
  *((_QWORD *)v771 + 111) = 0;
  *((_QWORD *)v771 + 107) = 0;
  *((_QWORD *)v771 + 103) = 0;
  *((_QWORD *)v771 + 99) = 0;
  *((_QWORD *)v771 + 95) = 0;
  *((_QWORD *)v771 + 91) = 0;
  *((_QWORD *)v771 + 87) = 0;
  *((_QWORD *)v771 + 83) = 0;
  *((_QWORD *)v771 + 79) = 0;
  *((_QWORD *)v771 + 75) = 0;
  *((_QWORD *)v771 + 71) = 0;
  *((_QWORD *)v771 + 67) = 0;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x16de1d0 | Name: _ZN3RBX6Solver9PGSSolver26accumulateNonRootBodyCountEPNS_4BodyE
void __fastcall RBX::Solver::PGSSolver::accumulateNonRootBodyCount(RBX::Solver::PGSSolver *this, RBX::Body *body)
{
  __int64 v3; // rbx
  RBX::Body *v4; // rsi

  if ( body && body->children.array.num > 0 )
  {
    v3 = 0;
    do
    {
      v4 = (RBX::Body *)body->children.array.data[v3];
      ++*((_QWORD *)this + 2);
      RBX::Solver::PGSSolver::accumulateNonRootBodyCount(this, v4);
      ++v3;
    }
    while ( v3 < body->children.array.num );
  }
}


// Address: 0x16de220 | Name: _ZN3RBX6Solver9PGSSolver25decrementNonRootBodyCountEPNS_4BodyE
void __fastcall RBX::Solver::PGSSolver::decrementNonRootBodyCount(RBX::Solver::PGSSolver *this, RBX::Body *body)
{
  __int64 v3; // rbx
  RBX::Body *v4; // rsi

  if ( body && body->children.array.num > 0 )
  {
    v3 = 0;
    do
    {
      v4 = (RBX::Body *)body->children.array.data[v3];
      --*((_QWORD *)this + 2);
      RBX::Solver::PGSSolver::decrementNonRootBodyCount(this, v4);
      ++v3;
    }
    while ( v3 < body->children.array.num );
  }
}


// Address: 0x16de270 | Name: _ZN3RBX6Solver9PGSSolver47clearSimBodyForceAndTorqueAccumulatorsThrottledEv
void __fastcall RBX::Solver::PGSSolver::clearSimBodyForceAndTorqueAccumulatorsThrottled(RBX::Solver::PGSSolver *this)
{
  __int64 **i; // r15
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // rdi
  char v9; // al

  if ( *((_QWORD *)this + 23) )
  {
    for ( i = *(__int64 ***)(*((_QWORD *)this + 26) + 8LL * *((_QWORD *)this + 22)); i; i = (__int64 **)*i )
    {
      v3 = (unsigned __int64)i[2];
      if ( *((_QWORD *)this + 29) )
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
        v6 = *((_QWORD *)this + 28) - 1LL;
        v7 = *(_QWORD **)(*((_QWORD *)this + 32) + 8 * (v6 & v5));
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


// Address: 0x16de3e0 | Name: _ZN3RBX6Solver9PGSSolver10addSimBodyEPNS0_15SolverRigidBodyEb
void __fastcall RBX::Solver::PGSSolver::addSimBody(
        RBX::Solver::PGSSolver *this,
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
  RBX::Solver::SolverRigidBody *args[4]; // [rsp+8h] [rbp-20h] BYREF

  args[0] = _body;
  if ( *((_QWORD *)this + 23) )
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
    v7 = *((_QWORD *)this + 22) - 1LL;
    v8 = *(__int64 ***)(*((_QWORD *)this + 26) + 8 * (v6 & v7));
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
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *> > > *)((char *)this + 168),
    args,
    args);
LABEL_9:
  if ( _highPriority )
  {
    if ( *((_QWORD *)this + 29) )
    {
      v10 = *((_QWORD *)this + 28) - 1LL;
      v11 = v10
          & (2147483649u
           * ((21
             * ((265
               * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                 + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                    + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                  + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                     + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                  + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                     + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                   + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                  ^ ((unsigned __int64)(~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                      + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24))) >> 14))) >> 28)));
      v12 = *(__int64 ***)(*((_QWORD *)this + 32) + 8 * v11);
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
                                    * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                      + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                                     ^ ((unsigned __int64)(~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                                         + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24)))
                                   ^ ((265
                                     * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                       + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                                      ^ ((unsigned __int64)(~(__int64)((__int64)args[0]
                                                                     + ((unsigned __int64)args[0] >> 3))
                                                          + ((__int64)((__int64)args[0]
                                                                     + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24))) >> 14)))
                                 ^ ((21
                                   * ((265
                                     * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                       + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                                      ^ ((unsigned __int64)(~(__int64)((__int64)args[0]
                                                                     + ((unsigned __int64)args[0] >> 3))
                                                          + ((__int64)((__int64)args[0]
                                                                     + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24)))
                                    ^ ((265
                                      * ((~(__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3))
                                        + ((__int64)((__int64)args[0] + ((unsigned __int64)args[0] >> 3)) << 21))
                                       ^ ((unsigned __int64)(~(__int64)((__int64)args[0]
                                                                      + ((unsigned __int64)args[0] >> 3))
                                                           + ((__int64)((__int64)args[0]
                                                                      + ((unsigned __int64)args[0] >> 3)) << 21)) >> 24))) >> 14))) >> 28))) )
          {
            if ( v12[2] == (__int64 *)args[0] )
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
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *> > > *)((char *)this + 216),
      args,
      args);
  }
LABEL_18:
  RBX::Solver::PGSSolver::accumulateNonRootBodyCount(this, args[0]->body);
  args[0]->inSolver = 1;
}


// Address: 0x16de5a0 | Name: _ZN3RBX6Solver9PGSSolver13removeSimBodyEPNS0_15SolverRigidBodyE
void __fastcall RBX::Solver::PGSSolver::removeSimBody(
        RBX::Solver::PGSSolver *this,
        RBX::Solver::SolverRigidBody *_body)
{
  unsigned __int64 v3; // r12
  __int64 v4; // rcx
  __int64 v5; // rbx
  RBX::Solver::SolverRigidBody ***v6; // rax
  RBX::Solver::SolverRigidBody **i; // rdi
  RBX::Solver::SolverRigidBody *v8; // rdx
  RBX::Solver::SolverRigidBody *v9; // r13
  RBX::Solver::SolverRigidBody ***v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  RBX::Solver::SolverRigidBody ***v14; // rax
  RBX::Solver::SolverRigidBody **j; // rdi
  RBX::Solver::SolverRigidBody *v16; // rdx
  RBX::Solver::SolverRigidBody *v17; // r12
  RBX::Solver::SolverRigidBody ***v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // rax

  v3 = 2147483649u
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
  if ( *((_QWORD *)this + 23) )
  {
    v4 = *((_QWORD *)this + 22) - 1LL;
    v5 = v3 & v4;
    v6 = *(RBX::Solver::SolverRigidBody ****)(*((_QWORD *)this + 26) + 8 * (v3 & v4));
    if ( v6 )
    {
      for ( i = *v6; i; i = (RBX::Solver::SolverRigidBody **)*i )
      {
        v8 = i[1];
        if ( v8 == (RBX::Solver::SolverRigidBody *)v3 )
        {
          if ( i[2] == _body )
          {
            v9 = *i;
            do
            {
              v10 = v6;
              v6 = (RBX::Solver::SolverRigidBody ***)*v6;
            }
            while ( v6 != (RBX::Solver::SolverRigidBody ***)i );
            while ( 1 )
            {
              *v10 = (RBX::Solver::SolverRigidBody **)*i;
              operator delete(i);
              --*((_QWORD *)this + 23);
              if ( *v10 )
              {
                v12 = (unsigned __int64)(*v10)[1] & (*((_QWORD *)this + 22) - 1LL);
                if ( v12 == v5 )
                {
                  v12 = v5;
                }
                else
                {
                  v11 = *((_QWORD *)this + 26);
                  *(_QWORD *)(v11 + 8 * v12) = v10;
                  if ( *(RBX::Solver::SolverRigidBody ****)(v11 + 8 * v5) == v10 )
                    goto LABEL_19;
                }
              }
              else
              {
                v11 = *((_QWORD *)this + 26);
                v12 = v5;
                if ( *(RBX::Solver::SolverRigidBody ****)(v11 + 8 * v5) == v10 )
LABEL_19:
                  *(_QWORD *)(v11 + 8 * v5) = 0;
              }
              i = *v10;
              v5 = v12;
              if ( *v10 == (RBX::Solver::SolverRigidBody **)v9 )
                goto LABEL_21;
            }
          }
        }
        else if ( (v4 & (unsigned __int64)v8) != v5 )
        {
          break;
        }
      }
    }
  }
LABEL_21:
  if ( *((_QWORD *)this + 29) )
  {
    v13 = v3 & (*((_QWORD *)this + 28) - 1LL);
    v14 = *(RBX::Solver::SolverRigidBody ****)(*((_QWORD *)this + 32) + 8 * v13);
    if ( v14 )
    {
      for ( j = *v14; j; j = (RBX::Solver::SolverRigidBody **)*j )
      {
        v16 = j[1];
        if ( v16 == (RBX::Solver::SolverRigidBody *)v3 )
        {
          if ( j[2] == _body )
          {
            v17 = *j;
            do
            {
              v18 = v14;
              v14 = (RBX::Solver::SolverRigidBody ***)*v14;
            }
            while ( v14 != (RBX::Solver::SolverRigidBody ***)j );
            while ( 1 )
            {
              *v18 = (RBX::Solver::SolverRigidBody **)*j;
              operator delete(j);
              --*((_QWORD *)this + 29);
              if ( *v18 )
              {
                v20 = (unsigned __int64)(*v18)[1] & (*((_QWORD *)this + 28) - 1LL);
                if ( v20 == v13 )
                {
                  v20 = v13;
                }
                else
                {
                  v19 = *((_QWORD *)this + 32);
                  *(_QWORD *)(v19 + 8 * v20) = v18;
                  if ( *(RBX::Solver::SolverRigidBody ****)(v19 + 8 * v13) == v18 )
                    goto LABEL_39;
                }
              }
              else
              {
                v19 = *((_QWORD *)this + 32);
                v20 = v13;
                if ( *(RBX::Solver::SolverRigidBody ****)(v19 + 8 * v13) == v18 )
LABEL_39:
                  *(_QWORD *)(v19 + 8 * v13) = 0;
              }
              j = *v18;
              v13 = v20;
              if ( *v18 == (RBX::Solver::SolverRigidBody **)v17 )
                goto LABEL_41;
            }
          }
        }
        else if ( ((*((_QWORD *)this + 28) - 1LL) & (unsigned __int64)v16) != v13 )
        {
          break;
        }
      }
    }
  }
LABEL_41:
  RBX::Solver::PGSSolver::decrementNonRootBodyCount(this, _body->body);
  _body->inSolver = 0;
}


// Address: 0x16de860 | Name: _ZN3RBX6Solver9PGSSolver13addConstraintEPNS0_10ConstraintE
void __fastcall RBX::Solver::PGSSolver::addConstraint(
        RBX::Solver::PGSSolver *this,
        RBX::Solver::Constraint *_constraint)
{
  unsigned __int64 v3; // r13
  void **v4; // rbx
  void **v5; // rbp
  unsigned __int64 v6; // rax
  void **v7; // rax
  std::__tree_node_base<void *> *v8; // r12
  __int64 v9; // rax
  std::__tree_node_base<void *> *v10; // rsi

  v3 = (*(__int64 (__fastcall **)(RBX::Solver::PGSSolver *))(*(_QWORD *)this + 64LL))(this);
  v4 = (void **)*((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = (void **)((char *)this + 32);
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
  v4 = (void **)((char *)this + 32);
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
    v9 = **((_QWORD **)this + 3);
    if ( v9 )
    {
      *((_QWORD *)this + 3) = v9;
      v10 = (std::__tree_node_base<void *> *)*v5;
    }
    else
    {
      v10 = v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 4),
      v10);
    ++*((_QWORD *)this + 5);
  }
  v8[1].__right_ = (std::__tree_node_base<void *>::pointer)_constraint;
}


// Address: 0x16de940 | Name: _ZN3RBX6Solver9PGSSolver16removeConstraintEPNS0_10ConstraintE
void __fastcall RBX::Solver::PGSSolver::removeConstraint(
        RBX::Solver::PGSSolver *this,
        RBX::Solver::Constraint *_constraint)
{
  std::__tree_node_base<void *> *v3; // rdi
  uint64_t uid; // rcx
  std::__tree_node_base<void *> *v5; // rbx
  std::__tree_node_base<void *> *v6; // rsi
  _QWORD *p_left; // rdx
  _QWORD *v8; // rcx
  __int64 p_parent; // rdx
  bool v10; // zf

  v3 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    uid = _constraint->uid;
    v5 = (std::__tree_node_base<void *> *)((char *)this + 32);
    v6 = v3;
    do
    {
      if ( v6[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid )
        v5 = v6;
      v6 = (std::__tree_node_base<void *> *)*((_QWORD *)&v6->__left_
                                            + (v6[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid));
    }
    while ( v6 );
    if ( v5 != (std::__tree_node_base<void *> *)((char *)this + 32)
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
      if ( *((std::__tree_node_base<void *> **)this + 3) == v5 )
        *((_QWORD *)this + 3) = v8;
      --*((_QWORD *)this + 5);
      std::__tree_remove<std::__tree_node_base<void *> *>(v3, v5);
      operator delete(v5);
    }
  }
}


// Address: 0x16de9e0 | Name: _ZN3RBX6Solver9PGSSolver8addForceEPNS0_5ForceE
void __fastcall RBX::Solver::PGSSolver::addForce(RBX::Solver::PGSSolver *this, RBX::Solver::Force *_force)
{
  unsigned __int64 v3; // r13
  void **v4; // rbx
  void **v5; // rbp
  unsigned __int64 v6; // rax
  void **v7; // rax
  std::__tree_node_base<void *> *v8; // r12
  __int64 v9; // rax
  std::__tree_node_base<void *> *v10; // rsi

  v3 = (*(__int64 (__fastcall **)(RBX::Solver::PGSSolver *))(*(_QWORD *)this + 64LL))(this);
  v4 = (void **)*((_QWORD *)this + 13);
  if ( v4 )
  {
    v5 = (void **)((char *)this + 104);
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
  v4 = (void **)((char *)this + 104);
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
    v9 = **((_QWORD **)this + 12);
    if ( v9 )
    {
      *((_QWORD *)this + 12) = v9;
      v10 = (std::__tree_node_base<void *> *)*v5;
    }
    else
    {
      v10 = v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 13),
      v10);
    ++*((_QWORD *)this + 14);
  }
  v8[1].__right_ = (std::__tree_node_base<void *>::pointer)_force;
}


// Address: 0x16deac0 | Name: _ZN3RBX6Solver9PGSSolver11removeForceEPNS0_5ForceE
void __fastcall RBX::Solver::PGSSolver::removeForce(RBX::Solver::PGSSolver *this, RBX::Solver::Force *_force)
{
  std::__tree_node_base<void *> *v3; // rdi
  uint64_t uid; // rcx
  std::__tree_node_base<void *> *v5; // rbx
  std::__tree_node_base<void *> *v6; // rsi
  _QWORD *p_left; // rdx
  _QWORD *v8; // rcx
  __int64 p_parent; // rdx
  bool v10; // zf

  v3 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    uid = _force->uid;
    v5 = (std::__tree_node_base<void *> *)((char *)this + 104);
    v6 = v3;
    do
    {
      if ( v6[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid )
        v5 = v6;
      v6 = (std::__tree_node_base<void *> *)*((_QWORD *)&v6->__left_
                                            + (v6[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid));
    }
    while ( v6 );
    if ( v5 != (std::__tree_node_base<void *> *)((char *)this + 104)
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
      if ( *((std::__tree_node_base<void *> **)this + 12) == v5 )
        *((_QWORD *)this + 12) = v8;
      --*((_QWORD *)this + 14);
      std::__tree_remove<std::__tree_node_base<void *> *>(v3, v5);
      operator delete(v5);
    }
  }
}


// Address: 0x16deb60 | Name: _ZN3RBX6Solver9PGSSolver18addContactManifoldEmm
void __fastcall RBX::Solver::PGSSolver::addContactManifold(
        RBX::Solver::PGSSolver *this,
        uint64_t _uidA,
        uint64_t _uidB)
{
  uint64_t v3; // r8
  uint64_t v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 ***v7; // rax
  __int64 **i; // rbx
  __int64 *v9; // rax
  char *v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned long,unsigned long>,RBX::Solver::ContactManifold *> >,std::pair<unsigned long,unsigned long>,RBX::Solver::ContactManifold *,boost::hash<std::pair<unsigned long,unsigned long> >,std::equal_to<std::pair<unsigned long,unsigned long> > > >::key_type k; // [rsp+8h] [rbp-20h] BYREF

  k.first = _uidA;
  k.second = _uidB;
  if ( _uidA <= _uidB )
  {
    v3 = _uidB;
    _uidB = _uidA;
    if ( !*((_QWORD *)this + 8) )
      goto LABEL_14;
  }
  else
  {
    k.first = _uidB;
    k.second = _uidA;
    v3 = _uidA;
    if ( !*((_QWORD *)this + 8) )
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
  v6 = *((_QWORD *)this + 7) - 1LL;
  v7 = *(__int64 ****)(*((_QWORD *)this + 11) + 8 * (v6 & v5));
  if ( v7 )
  {
    for ( i = *v7; i; i = (__int64 **)*i )
    {
      v9 = i[1];
      if ( v9 == (__int64 *)v5 )
      {
        if ( (__int64 *)_uidB == i[2] && (__int64 *)v3 == i[3] )
        {
          ++*(_DWORD *)i[4];
          return;
        }
      }
      else if ( (v6 & (unsigned __int64)v9) != (v6 & v5) )
      {
        break;
      }
    }
  }
LABEL_14:
  v10 = (char *)operator new(0x30u);
  *(_OWORD *)(v10 + 17) = 0;
  *(_OWORD *)(v10 + 8) = 0;
  *((_DWORD *)v10 + 9) = 16;
  *((_QWORD *)v10 + 5) = (char *)this + 264;
  *(_DWORD *)v10 = 1;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<unsigned long,unsigned long> const,RBX::Solver::ContactManifold *>>,std::pair<unsigned long,unsigned long>,RBX::Solver::ContactManifold *,boost::hash<std::pair<unsigned long,unsigned long>>,std::equal_to<std::pair<unsigned long,unsigned long>>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned long,unsigned long>,RBX::Solver::ContactManifold *> >,std::pair<unsigned long,unsigned long>,RBX::Solver::ContactManifold *,boost::hash<std::pair<unsigned long,unsigned long> >,std::equal_to<std::pair<unsigned long,unsigned long> > > > *)this
  + 1,
    &k)->second = (RBX::Solver::ContactManifold *)v10;
}


// Address: 0x16decb0 | Name: _ZN3RBX6Solver9PGSSolver21removeContactManifoldEmm
void __fastcall RBX::Solver::PGSSolver::removeContactManifold(
        RBX::Solver::PGSSolver *this,
        uint64_t _uidA,
        uint64_t _uidB)
{
  uint64_t v3; // rax
  uint64_t v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rsi
  _QWORD **v10; // rbx
  _QWORD *v11; // rbx
  _QWORD **v12; // r8
  __int64 v13; // rsi
  RBX::Solver::ContactManifold *v14; // r15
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
  if ( !*((_QWORD *)this + 8) )
    return;
  v5 = 21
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
  v6 = 2147483649u * (v5 ^ (v5 >> 28));
  v7 = *((_QWORD *)this + 7) - 1LL;
  v8 = v6 & v7;
  v9 = *((_QWORD *)this + 11);
  v10 = *(_QWORD ***)(v9 + 8 * (v6 & v7));
  if ( !v10 )
    return;
  v11 = *v10;
  if ( !v11 )
    return;
  v12 = (_QWORD **)(v9 + 8 * v8);
  while ( 1 )
  {
    v13 = v11[1];
    if ( v13 != v6 )
    {
      if ( (v7 & v13) != v8 )
        return;
      goto LABEL_12;
    }
    if ( v3 == v11[2] && _uidB == v11[3] )
      break;
LABEL_12:
    v11 = (_QWORD *)*v11;
    if ( !v11 )
      return;
  }
  v14 = (RBX::Solver::ContactManifold *)v11[4];
  if ( v14->referenceCount-- == 1 )
  {
    if ( v14 )
    {
      RBX::Solver::ContactManifold::~ContactManifold(v14);
      operator delete(v14);
      v8 = v11[1] & (*((_QWORD *)this + 7) - 1LL);
      v12 = (_QWORD **)(*((_QWORD *)this + 11) + 8 * v8);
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
      --*((_QWORD *)this + 8);
      if ( *v18 )
      {
        v20 = *(_QWORD *)(*v18 + 8LL) & (*((_QWORD *)this + 7) - 1LL);
        if ( v20 == v8 )
        {
          v20 = v8;
        }
        else
        {
          v19 = *((_QWORD *)this + 11);
          *(_QWORD *)(v19 + 8 * v20) = v18;
          if ( *(_QWORD **)(v19 + 8 * v8) == v18 )
            goto LABEL_26;
        }
      }
      else
      {
        v19 = *((_QWORD *)this + 11);
        v20 = v8;
        if ( *(_QWORD **)(v19 + 8 * v8) == v18 )
LABEL_26:
          *(_QWORD *)(v19 + 8 * v8) = 0;
      }
      v11 = (_QWORD *)*v18;
      v8 = v20;
    }
    while ( (_QWORD *)*v18 != v16 );
  }
}


// Address: 0x16dee70 | Name: _ZN3RBX6Solver9PGSSolver14clearBodyCacheEm
void __fastcall RBX::Solver::PGSSolver::clearBodyCache(RBX::Solver::PGSSolver *this, uint64_t _uid)
{
  unsigned __int64 v2; // rbx
  uint64_t v4; // r12
  _QWORD **v5; // rcx
  _QWORD *i; // rdi
  _QWORD *v7; // r15
  _QWORD **v8; // rbx
  __int64 v9; // rax
  uint64_t v10; // rdx

  v2 = *((_QWORD *)this + 16);
  if ( *((_QWORD *)this + 17) )
  {
    v4 = _uid % v2;
    v5 = *(_QWORD ***)(*((_QWORD *)this + 20) + 8 * (_uid % v2));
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
              --*((_QWORD *)this + 17);
              if ( *v8 )
              {
                v10 = (*v8)[1] % *((_QWORD *)this + 16);
                if ( v10 == v4 )
                {
                  v10 = v4;
                }
                else
                {
                  v9 = *((_QWORD *)this + 20);
                  *(_QWORD *)(v9 + 8 * v10) = v8;
                  if ( *(_QWORD ***)(v9 + 8 * v4) == v8 )
                    goto LABEL_19;
                }
              }
              else
              {
                v9 = *((_QWORD *)this + 20);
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


// Address: 0x16defa0 | Name: _ZN3RBX6Solver9PGSSolver21updateContactManifoldERKNSt3__14pairImmEERKNS_9ArrayBaseINS0_16OrderedConnectorEEE
RBX::Solver::ContactManifold *__fastcall RBX::Solver::PGSSolver::updateContactManifold(
        RBX::Solver::PGSSolver *this,
        const RBX::Solver::BodyUIDPair *_pairId,
        const RBX::ArrayBase<RBX::Solver::OrderedConnector> *_inputManifold)
{
  RBX::Solver::PGSSolver *v5; // r9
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
  RBX::Solver::OrderedConnector *mData; // rbp
  RBX::Solver::OrderedConnector *v19; // r13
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
  RBX::Solver::ContactManifold *v36; // r14
  __int64 v37; // rcx
  RBX::Solver::PGSSolver *v39; // r8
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
  RBX::Solver::PGSSolver *v73; // [rsp+8h] [rbp-40h]
  RBX::ArrayDynamic<RBX::Solver::ConstraintCollision *> *v74; // [rsp+10h] [rbp-38h]

  v5 = this;
  v6 = *((_QWORD *)this + 44);
  if ( !stru_2A11048.value && (v6 & 3) == 0 )
  {
    v7 = v6 >> 2;
    if ( v6 >> 2 )
    {
      v8 = *((_QWORD *)this + 42);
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
    Aligned = RBX::Memory::allocateAligned(16 * mSize, *((unsigned int *)v5 + 91));
    v17 = Aligned;
    v5 = v73;
    if ( Aligned )
    {
      memcpy(Aligned, *((const void **)v73 + 42), 16LL * *((_QWORD *)v73 + 43));
      v5 = v73;
      if ( *((_QWORD *)v73 + 44) )
      {
        RBX::Memory::deallocateAligned(*((void **)v73 + 42));
        v5 = v73;
      }
      *((_QWORD *)v5 + 42) = v17;
      *((_QWORD *)v5 + 44) = mSize;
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
      v23 = *((_QWORD *)v5 + 44);
      if ( v23 == *((_QWORD *)v5 + 43) )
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
            v26 = RBX::Memory::allocateAligned(16 * v25, *((unsigned int *)v5 + 91));
            v27 = v26;
            v5 = v73;
            if ( v26 )
            {
              memcpy(v26, *((const void **)v73 + 42), 16LL * *((_QWORD *)v73 + 43));
              v5 = v73;
              if ( *((_QWORD *)v73 + 44) )
              {
                RBX::Memory::deallocateAligned(*((void **)v73 + 42));
                v5 = v73;
              }
              *((_QWORD *)v5 + 42) = v27;
              *((_QWORD *)v5 + 44) = v25;
            }
          }
        }
      }
      v28 = *((_QWORD *)v5 + 42);
      v29 = 16LL * *((_QWORD *)v5 + 43);
      *(_QWORD *)(v28 + v29) = collision;
      *(_QWORD *)(v28 + v29 + 8) = v22;
      ++*((_QWORD *)v5 + 43);
    }
    ++mData;
  }
  while ( mData != v19 );
LABEL_40:
  if ( !*((_QWORD *)v5 + 43)
    || !*((_QWORD *)v5 + 8)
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
        v33 = *((_QWORD *)v5 + 7) - 1LL,
        (v34 = *(_QWORD **)(*((_QWORD *)v5 + 11) + 8 * (v33 & v32))) == 0) )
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
          v36 = (RBX::Solver::ContactManifold *)v35[4];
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
            v43 = *((_QWORD *)v73 + 42);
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
            v53 = *((_QWORD *)v73 + 43);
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
              v55 = *(RBX::Body ***)(*((_QWORD *)v39 + 42) + 16 * v54);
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
              (*(void (__fastcall **)(RBX::Solver::PGSSolver *, char *))(*(_QWORD *)v73 + 64LL))(v73, v61);
              v39 = v73;
              v67 = *((_QWORD *)v73 + 42);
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
              v53 = *((_QWORD *)v73 + 43);
            }
            while ( v54 < v53 );
            v52 = v36->collisions.mSize;
          }
LABEL_75:
          if ( v53 < v52 )
            RBX::Solver::ContactManifold::resize(v36, v53);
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
  *((_QWORD *)v73 + 43) = 0;
  return v36;
}


// Address: 0x16df740 | Name: _ZNK3RBX6Solver9PGSSolver15SolverBodyCache9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::PGSSolver::SolverBodyCache::serialize(
        const RBX::Solver::PGSSolver::SolverBodyCache *this,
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


// Address: 0x16e3f80 | Name: _GLOBAL__sub_I_Solver.cpp
void __cdecl GLOBAL__sub_I_Solver_cpp()
{
  qword_2A370A0 = (__int64)boost::system::generic_category();
  qword_2A370A8 = (__int64)boost::system::generic_category();
  qword_2A370B0 = (__int64)boost::system::system_category();
  stru_2A370B8.value = 0;
  stru_2A370B8.name = "PGSSolverFileDump";
  dword_2A370C8 = FLog::RegisterFlag("PGSSolverFileDump", &stru_2A370B8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A370D0.value = 0;
  stru_2A370D0.name = "PGSSolverSimIslandsEnabled2";
  dword_2A370E0 = FLog::RegisterFlag("PGSSolverSimIslandsEnabled2", &stru_2A370D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A370E8.value = 0;
  stru_2A370E8.name = "PGSSolverIntegrateOnlyPositionsEnabled";
  dword_2A370F8 = FLog::RegisterFlag(
                    "PGSSolverIntegrateOnlyPositionsEnabled",
                    &stru_2A370E8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


