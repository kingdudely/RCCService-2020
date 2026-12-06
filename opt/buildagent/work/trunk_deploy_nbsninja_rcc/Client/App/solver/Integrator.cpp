// Address: 0x16c68f0 | Name: _ZN3RBX6Solver42integrateVelocitiesAndInitSimulatedObjectsERNS_12ArrayDynamicINS0_26SolverBodyStaticPropertiesEEERNS1_INS0_27SolverBodyDynamicPropertiesEEERNS1_INS0_24SolverBodyMassAndInertiaEEERNS1_IfEERKNS_9ArrayBaseIPNS0_15SolverRigidBodyEEEfRKNS_12SolverConfigE
void __fastcall RBX::Solver::integrateVelocitiesAndInitSimulatedObjects(
        RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *_bodyVariableData,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia> *_massAndInertia,
        RBX::ArrayDynamic<float> *_effectiveMassMultipliers,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_simBodies,
        __m128 _dt,
        const RBX::SolverConfig *_config)
{
  size_t v8; // r12
  RBX::Solver::SolverRigidBody *v9; // r14
  __m128 x_low; // xmm2
  __m128 v11; // xmm1
  __m128 z_low; // xmm3
  const RBX::SolverConfig *v13; // r13
  float v14; // xmm0_4
  float v15; // xmm2_4
  uint64_t uid; // rbp
  int guidIndex; // r14d
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *v18; // rbx
  size_t mCapacity; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // r15
  RBX::Solver::SolverBodyStaticProperties *Aligned; // rax
  RBX::Solver::SolverBodyStaticProperties *mData; // rax
  __int64 mSize; // rcx
  size_t v25; // rax
  __int64 v26; // rdx
  size_t v27; // rbp
  RBX::Solver::SolverBodyMassAndInertia *v28; // rax
  RBX::Solver::SolverBodyMassAndInertia *v29; // rbx
  RBX::Solver::SolverBodyMassAndInertia *v30; // rax
  size_t v31; // rcx
  __m128 angularDamping_low; // xmm0
  __m128 v33; // xmm0
  size_t v34; // rax
  __int64 v35; // rdx
  size_t v36; // rbp
  RBX::Solver::SolverBodyDynamicProperties *v37; // rbx
  __m128 v38; // xmm1
  RBX::Solver::SolverBodyDynamicProperties *v39; // rax
  size_t v40; // rcx
  size_t v41; // rax
  size_t v42; // rcx
  bool v43; // zf
  size_t v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  size_t v47; // rsi
  float v48; // [rsp+0h] [rbp-1B8h]
  __int16 v49; // [rsp+5h] [rbp-1B3h]
  bool v50; // [rsp+7h] [rbp-1B1h]
  __m128 v51; // [rsp+10h] [rbp-1A8h]
  float v52; // [rsp+28h] [rbp-190h]
  float z; // [rsp+2Ch] [rbp-18Ch]
  __int64 v54; // [rsp+30h] [rbp-188h]
  float v55; // [rsp+38h] [rbp-180h]
  RBX::Solver::SolverBodyStaticProperties *v56; // [rsp+40h] [rbp-178h]
  __m128 massRecip_low; // [rsp+50h] [rbp-168h]
  float v58; // [rsp+60h] [rbp-158h]
  const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v60; // [rsp+78h] [rbp-140h]
  __m128 v63; // [rsp+90h] [rbp-128h]
  __m128 v64; // [rsp+A0h] [rbp-118h]
  __m128 v65; // [rsp+B0h] [rbp-108h]
  __m128 v66; // [rsp+C0h] [rbp-F8h]
  __int128 v67; // [rsp+D0h] [rbp-E8h]
  __int128 v68; // [rsp+E0h] [rbp-D8h]
  float v69; // [rsp+F0h] [rbp-C8h]
  __m128 v70; // [rsp+100h] [rbp-B8h]
  __m128 v71; // [rsp+110h] [rbp-A8h]
  __m128 v72; // [rsp+120h] [rbp-98h]
  __m128 v73; // [rsp+140h] [rbp-78h]
  __m128 v74; // [rsp+150h] [rbp-68h]
  __m128 v75; // [rsp+160h] [rbp-58h]
  __m128 y_low; // [rsp+170h] [rbp-48h]

  v58 = _dt.m128_f32[0];
  if ( _simBodies->mSize )
  {
    v70 = _mm_shuffle_ps(_dt, _dt, 224);
    v8 = 0;
    v60 = _simBodies;
    do
    {
      v9 = _simBodies->mData[v8];
      if ( v9->dirty )
        RBX::Solver::SolverRigidBody::update(_simBodies->mData[v8]);
      y_low = (__m128)LODWORD(v9->pv.velocity.rotational.y);
      z = v9->pv.velocity.rotational.z;
      v75 = *(__m128 *)&v9->pv.velocity.linear.x;
      v69 = v9->pv.position.rotation.elt[2][2];
      v68 = *(_OWORD *)&v9->pv.position.rotation.elt[1][1];
      v67 = *(_OWORD *)&v9->pv.position.rotation.elt[0][0];
      v55 = v9->pv.position.translation.z;
      v54 = *(_QWORD *)&v9->pv.position.translation.x;
      v72 = (__m128)*(unsigned __int64 *)&v9->force.x;
      v52 = (float)(v9->force.z * v58) + v9->impulse.z;
      x_low = (__m128)LODWORD(v9->torque.x);
      v11 = (__m128)LODWORD(v9->torque.y);
      z_low = (__m128)LODWORD(v9->torque.z);
      x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * v58) + v9->rotationalImpulse.x;
      v73 = x_low;
      v11.m128_f32[0] = (float)(v11.m128_f32[0] * v58) + v9->rotationalImpulse.y;
      v74 = v11;
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v58) + v9->rotationalImpulse.z;
      v71 = (__m128)*(unsigned __int64 *)&v9->impulse.x;
      v63 = (__m128)*(unsigned __int64 *)&v9->momentRecipWorld.elt[0][0];
      v66 = (__m128)LODWORD(v9->momentRecipWorld.elt[0][2]);
      v64 = (__m128)LODWORD(v9->momentRecipWorld.elt[1][1]);
      v65 = (__m128)LODWORD(v9->momentRecipWorld.elt[1][2]);
      v48 = v9->momentRecipWorld.elt[2][2];
      massRecip_low = (__m128)LODWORD(v9->massRecip);
      v13 = _config;
      v14 = powf(v9->massRecip, _config->stabilizationMassReductionPower);
      v15 = 0.0;
      if ( massRecip_low.m128_f32[0] > 0.0 )
        v15 = v14 / massRecip_low.m128_f32[0];
      uid = v9->uid;
      guidIndex = v9->body->guidIndex;
      v18 = _bodyStaticData;
      mCapacity = _bodyStaticData->mCapacity;
      if ( mCapacity == _bodyStaticData->mSize )
      {
        v20 = 2 * mCapacity;
        if ( !mCapacity )
          v20 = 2;
        do
        {
          v21 = v20;
          v20 *= 2;
        }
        while ( v21 < mCapacity + 1 );
        if ( mCapacity < v21 )
        {
          if ( 16 * v21 )
          {
            Aligned = (RBX::Solver::SolverBodyStaticProperties *)RBX::Memory::allocateAligned(
                                                                   16 * v21,
                                                                   _bodyStaticData->mAlignment);
            v18 = _bodyStaticData;
            if ( Aligned )
            {
              v56 = Aligned;
              memcpy(Aligned, _bodyStaticData->mData, 16 * _bodyStaticData->mSize);
              v18 = _bodyStaticData;
              if ( _bodyStaticData->mCapacity )
              {
                RBX::Memory::deallocateAligned(_bodyStaticData->mData);
                v18 = _bodyStaticData;
              }
              v18->mData = v56;
              v18->mCapacity = v21;
            }
          }
        }
      }
      mData = v18->mData;
      mSize = v18->mSize;
      mData[mSize].bodyUID = uid;
      mData[mSize].guid = guidIndex;
      mData[mSize].isStatic = 0;
      *(&mData[mSize].isStatic + 3) = v50;
      *(_WORD *)(&mData[mSize].isStatic + 1) = v49;
      ++v18->mSize;
      v25 = _massAndInertia->mCapacity;
      _config = v13;
      if ( v25 == _massAndInertia->mSize )
      {
        v26 = 2;
        if ( v25 )
          v26 = 2 * v25;
        do
        {
          v27 = v26;
          v26 *= 2;
        }
        while ( v27 < v25 + 1 );
        if ( v25 < v27 )
        {
          if ( 32 * v27 )
          {
            v28 = (RBX::Solver::SolverBodyMassAndInertia *)RBX::Memory::allocateAligned(
                                                             32 * v27,
                                                             _massAndInertia->mAlignment);
            v29 = v28;
            if ( v28 )
            {
              memcpy(v28, _massAndInertia->mData, 32 * _massAndInertia->mSize);
              if ( _massAndInertia->mCapacity )
                RBX::Memory::deallocateAligned(_massAndInertia->mData);
              _massAndInertia->mData = v29;
              _massAndInertia->mCapacity = v27;
            }
          }
        }
      }
      v30 = _massAndInertia->mData;
      v31 = _massAndInertia->mSize;
      LODWORD(v30[v31].inertiaDiagonal.x) = v63.m128_i32[0];
      LODWORD(v30[v31].inertiaDiagonal.y) = v64.m128_i32[0];
      v30[v31].inertiaDiagonal.z = v48;
      LODWORD(v30[v31].massInvVelStage) = massRecip_low.m128_i32[0];
      v51 = _mm_shuffle_ps(v63, v63, 229);
      LODWORD(v30[v31].inertiaOffDiagonal.x) = v51.m128_i32[0];
      LODWORD(v30[v31].inertiaOffDiagonal.y) = v66.m128_i32[0];
      LODWORD(v30[v31].inertiaOffDiagonal.z) = v65.m128_i32[0];
      v30[v31].posToVelMassRatio = v15;
      ++_massAndInertia->mSize;
      angularDamping_low = (__m128)LODWORD(v13->angularDamping);
      angularDamping_low.m128_f32[0] = angularDamping_low.m128_f32[0] * v58;
      v33 = _mm_xor_ps(angularDamping_low, *(__m128 *)&stru_3E4970.x);
      v33.m128_f32[0] = expf(v33.m128_f32[0]);
      v34 = _bodyVariableData->mCapacity;
      if ( v34 == _bodyVariableData->mSize )
      {
        v35 = 2;
        if ( v34 )
          v35 = 2 * v34;
        do
        {
          v36 = v35;
          v35 *= 2;
        }
        while ( v36 < v34 + 1 );
        if ( v34 < v36 )
        {
          if ( 96 * v36 )
          {
            v37 = (RBX::Solver::SolverBodyDynamicProperties *)RBX::Memory::allocateAligned(
                                                                96 * v36,
                                                                _bodyVariableData->mAlignment);
            if ( v37 )
            {
              memcpy(v37, _bodyVariableData->mData, 96 * _bodyVariableData->mSize);
              if ( _bodyVariableData->mCapacity )
                RBX::Memory::deallocateAligned(_bodyVariableData->mData);
              _bodyVariableData->mData = v37;
              _bodyVariableData->mCapacity = v36;
            }
          }
        }
      }
      v38 = _mm_shuffle_ps(v75, v75, 231);
      v39 = _bodyVariableData->mData;
      v40 = _bodyVariableData->mSize;
      _mm_storel_ps(
        (double *)&_bodyVariableData->mData[v40].integratedLinearVelocity.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(massRecip_low, massRecip_low, 224), _mm_add_ps(_mm_mul_ps(v72, v70), v71)),
          v75));
      v39[v40].integratedLinearVelocity.z = _mm_movehl_ps(v75, v75).m128_f32[0]
                                          + (float)(v52 * massRecip_low.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v39[v40].integratedAngularVelocity.x,
        _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v66, v65), _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v64, v51, 0), v51, 226), _mm_shuffle_ps(v74, v74, 224)),
              _mm_mul_ps(_mm_shuffle_ps(v73, v73, 224), v63))),
          _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), _mm_shuffle_ps(_mm_shuffle_ps(y_low, v38, 0), v38, 226))));
      v39[v40].integratedAngularVelocity.z = (float)((float)(v48 * z_low.m128_f32[0])
                                                   + (float)((float)(v74.m128_f32[0] * v65.m128_f32[0])
                                                           + (float)(v73.m128_f32[0] * v66.m128_f32[0])))
                                           + (float)(z * v33.m128_f32[0]);
      v39[v40].orientation.elt[2][2] = v69;
      *(_OWORD *)&v39[v40].orientation.elt[1][1] = v68;
      *(_OWORD *)&v39[v40].orientation.elt[0][0] = v67;
      v39[v40].position.z = v55;
      *(_QWORD *)&v39[v40].position.x = v54;
      *(__m128 *)&v39[v40].linearVelocity.x = v75;
      LODWORD(v39[v40].angularVelocity.y) = y_low.m128_i32[0];
      v39[v40].angularVelocity.z = z;
      ++_bodyVariableData->mSize;
      v41 = _effectiveMassMultipliers->mSize;
      v42 = _effectiveMassMultipliers->mCapacity;
      if ( v42 == v41 )
      {
        v43 = v42 == 0;
        v44 = v42 + 1;
        v45 = 2 * v42;
        v46 = 2;
        if ( !v43 )
          v46 = v45;
        do
        {
          v47 = v46;
          v46 *= 2;
        }
        while ( v47 < v44 );
        RBX::ArrayDynamic<float>::reserve(_effectiveMassMultipliers, v47);
        v41 = _effectiveMassMultipliers->mSize;
      }
      _effectiveMassMultipliers->mData[v41] = 1.0;
      _effectiveMassMultipliers->mSize = v41 + 1;
      ++v8;
      _simBodies = v60;
    }
    while ( v8 < v60->mSize );
  }
}


// Address: 0x16c6fe0 | Name: _ZN3RBX6Solver42integrateVelocitiesAndInitSimulatedObjectsERNS_12ArrayDynamicINS0_26SolverBodyStaticPropertiesEEERNS1_INS0_27SolverBodyDynamicPropertiesEEERNS1_INS0_25SolverBodyMassAndInertia2EEERNS1_IfEERKNS_9ArrayBaseIPNS0_15SolverRigidBodyEEEfRKNS_12SolverConfigERNSt3__16vectorINS_4Cofm12StackElementENSM_9allocatorISP_EEEE
void __fastcall RBX::Solver::integrateVelocitiesAndInitSimulatedObjects(
        RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyDynamicProperties> *_bodyVariableData,
        RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2>_0 *_massAndInertia,
        RBX::ArrayDynamic<float> *_effectiveMassMultipliers,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_simBodies,
        __m128 _dt,
        const RBX::SolverConfig *_config,
        RBX::Cofm::CofmStack *cofmStack)
{
  size_t v8; // r12
  RBX::Solver::SolverRigidBody *v9; // r14
  uint64_t uid; // r13
  int guidIndex; // r15d
  RBX::ArrayDynamic<RBX::Solver::SolverBodyStaticProperties> *v12; // rbx
  size_t mCapacity; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  RBX::Solver::SolverBodyStaticProperties *Aligned; // rax
  RBX::Solver::SolverBodyStaticProperties *mData; // rax
  __int64 mSize; // rcx
  __m128 x_low; // xmm3
  __m128 z_low; // xmm1
  __m128 v21; // xmm2
  __m128 massRecip_low; // xmm0
  __m128 v23; // xmm1
  __m128 angularDamping_low; // xmm0
  __m128 v25; // xmm0
  size_t v26; // rax
  __int64 v27; // rdx
  size_t v28; // rbp
  RBX::Solver::SolverBodyDynamicProperties *v29; // rbx
  __m128 v30; // xmm1
  float v31; // xmm11_4
  __m128 v32; // xmm3
  __m128 v33; // xmm15
  __m128 v34; // xmm12
  __m128 v35; // xmm10
  __m128 v36; // xmm0
  __m128 v37; // xmm13
  __m128 v38; // xmm6
  float v39; // xmm2_4
  RBX::Solver::SolverBodyDynamicProperties *v40; // rax
  size_t v41; // rcx
  __m128 v42; // xmm2
  __m128 v43; // xmm7
  __m128 v44; // xmm5
  __m128 v45; // xmm5
  __m128 v46; // xmm1
  __m128 v47; // xmm1
  __m128 v48; // xmm3
  __m128 v49; // xmm3
  __m128 v50; // xmm6
  __m128 v51; // xmm6
  __m128 v52; // xmm4
  __m128 v53; // xmm4
  __m128 v54; // xmm7
  size_t v55; // rax
  size_t v56; // rcx
  bool v57; // zf
  size_t v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  size_t v61; // rsi
  RBX::Solver::SolverBodyMassAndInertia2 *v62; // rcx
  __int64 v63; // rax
  size_t v64; // rax
  size_t v65; // rcx
  size_t v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  size_t v69; // rsi
  __int16 v70; // [rsp+5h] [rbp-1F3h]
  bool v71; // [rsp+7h] [rbp-1F1h]
  RBX::Solver::SolverBodyStaticProperties *v72; // [rsp+10h] [rbp-1E8h]
  __m128 v73; // [rsp+10h] [rbp-1E8h]
  __m128 v74; // [rsp+10h] [rbp-1E8h]
  float v75; // [rsp+2Ch] [rbp-1CCh]
  __int64 v76; // [rsp+30h] [rbp-1C8h]
  float v77; // [rsp+38h] [rbp-1C0h]
  __m128 v78; // [rsp+40h] [rbp-1B8h]
  float z; // [rsp+50h] [rbp-1A8h]
  __m128 y_low; // [rsp+60h] [rbp-198h]
  __m128 v81; // [rsp+60h] [rbp-198h]
  __m128 v82; // [rsp+70h] [rbp-188h]
  __m128 v83; // [rsp+70h] [rbp-188h]
  __m128 v84; // [rsp+80h] [rbp-178h]
  float v85; // [rsp+90h] [rbp-168h]
  const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *v88; // [rsp+B8h] [rbp-140h]
  __int128 v91; // [rsp+E0h] [rbp-118h]
  __int128 v92; // [rsp+F0h] [rbp-108h]
  float v93; // [rsp+100h] [rbp-F8h]
  __m128 v94; // [rsp+110h] [rbp-E8h]
  __m128 v95; // [rsp+120h] [rbp-D8h]
  __m128 v96; // [rsp+130h] [rbp-C8h]
  __m128 v97; // [rsp+140h] [rbp-B8h]
  __m128i v98; // [rsp+160h] [rbp-98h] BYREF
  __m128 v99; // [rsp+170h] [rbp-88h]
  __m128 v100; // [rsp+180h] [rbp-78h]
  __m128 v101; // [rsp+190h] [rbp-68h]
  __m128 v102; // [rsp+1A0h] [rbp-58h]
  __m128 v103; // [rsp+1B0h] [rbp-48h]

  v85 = _dt.m128_f32[0];
  if ( _simBodies->mSize )
  {
    v94 = _mm_shuffle_ps(_dt, _dt, 224);
    v8 = 0;
    v88 = _simBodies;
    do
    {
      v9 = _simBodies->mData[v8];
      if ( v9->dirty )
        RBX::Solver::SolverRigidBody::update(_simBodies->mData[v8], cofmStack);
      uid = v9->uid;
      guidIndex = v9->body->guidIndex;
      v12 = _bodyStaticData;
      mCapacity = _bodyStaticData->mCapacity;
      if ( mCapacity == _bodyStaticData->mSize )
      {
        v14 = 2 * mCapacity;
        if ( !mCapacity )
          v14 = 2;
        do
        {
          v15 = v14;
          v14 *= 2;
        }
        while ( v15 < mCapacity + 1 );
        if ( mCapacity < v15 )
        {
          if ( 16 * v15 )
          {
            Aligned = (RBX::Solver::SolverBodyStaticProperties *)RBX::Memory::allocateAligned(
                                                                   16 * v15,
                                                                   _bodyStaticData->mAlignment);
            v12 = _bodyStaticData;
            if ( Aligned )
            {
              v72 = Aligned;
              memcpy(Aligned, _bodyStaticData->mData, 16 * _bodyStaticData->mSize);
              v12 = _bodyStaticData;
              if ( _bodyStaticData->mCapacity )
              {
                RBX::Memory::deallocateAligned(_bodyStaticData->mData);
                v12 = _bodyStaticData;
              }
              v12->mData = v72;
              v12->mCapacity = v15;
            }
          }
        }
      }
      mData = v12->mData;
      mSize = v12->mSize;
      mData[mSize].bodyUID = uid;
      mData[mSize].guid = guidIndex;
      mData[mSize].isStatic = 0;
      *(&mData[mSize].isStatic + 3) = v71;
      *(_WORD *)(&mData[mSize].isStatic + 1) = v70;
      ++v12->mSize;
      y_low = (__m128)LODWORD(v9->pv.velocity.rotational.y);
      z = v9->pv.velocity.rotational.z;
      v78 = *(__m128 *)&v9->pv.velocity.linear.x;
      v93 = v9->pv.position.rotation.elt[2][2];
      v92 = *(_OWORD *)&v9->pv.position.rotation.elt[1][1];
      v91 = *(_OWORD *)&v9->pv.position.rotation.elt[0][0];
      v77 = v9->pv.position.translation.z;
      v76 = *(_QWORD *)&v9->pv.position.translation.x;
      v96 = (__m128)*(unsigned __int64 *)&v9->force.x;
      v95 = (__m128)*(unsigned __int64 *)&v9->impulse.x;
      v75 = (float)(v9->force.z * v85) + v9->impulse.z;
      x_low = (__m128)LODWORD(v9->torque.x);
      v21 = (__m128)LODWORD(v9->torque.y);
      z_low = (__m128)LODWORD(v9->torque.z);
      x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * v85) + v9->rotationalImpulse.x;
      v97 = x_low;
      v21.m128_f32[0] = (float)(v21.m128_f32[0] * v85) + v9->rotationalImpulse.y;
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v85) + v9->rotationalImpulse.z;
      v99 = z_low;
      massRecip_low = (__m128)LODWORD(v9->massRecip);
      v73 = massRecip_low;
      massRecip_low.m128_f32[0] = powf(massRecip_low.m128_f32[0], _config->stabilizationMassReductionPower);
      v23 = 0;
      if ( v73.m128_f32[0] > 0.0 )
      {
        v23 = massRecip_low;
        v23.m128_f32[0] = massRecip_low.m128_f32[0] / v73.m128_f32[0];
      }
      v100 = massRecip_low;
      v84 = v23;
      v98 = (__m128i)*(unsigned __int64 *)&v9->momentRecipWorld.elt[0][0];
      v101 = (__m128)LODWORD(v9->momentRecipWorld.elt[0][2]);
      v102 = (__m128)LODWORD(v9->momentRecipWorld.elt[1][1]);
      v103 = (__m128)LODWORD(v9->momentRecipWorld.elt[1][2]);
      v82 = (__m128)LODWORD(v9->momentRecipWorld.elt[2][2]);
      angularDamping_low = (__m128)LODWORD(_config->angularDamping);
      angularDamping_low.m128_f32[0] = angularDamping_low.m128_f32[0] * v85;
      v25 = _mm_xor_ps(angularDamping_low, *(__m128 *)&stru_3E4970.x);
      v25.m128_f32[0] = expf(v25.m128_f32[0]);
      v26 = _bodyVariableData->mCapacity;
      if ( v26 == _bodyVariableData->mSize )
      {
        v27 = 2;
        if ( v26 )
          v27 = 2 * v26;
        do
        {
          v28 = v27;
          v27 *= 2;
        }
        while ( v28 < v26 + 1 );
        if ( v26 < v28 )
        {
          if ( 96 * v28 )
          {
            v29 = (RBX::Solver::SolverBodyDynamicProperties *)RBX::Memory::allocateAligned(
                                                                96 * v28,
                                                                _bodyVariableData->mAlignment);
            if ( v29 )
            {
              memcpy(v29, _bodyVariableData->mData, 96 * _bodyVariableData->mSize);
              if ( _bodyVariableData->mCapacity )
                RBX::Memory::deallocateAligned(_bodyVariableData->mData);
              _bodyVariableData->mData = v29;
              _bodyVariableData->mCapacity = v28;
            }
          }
        }
      }
      v30 = _mm_shuffle_ps(v78, v78, 231);
      v31 = z * v25.m128_f32[0];
      v32 = (__m128)_mm_load_si128(&v98);
      v33 = (__m128)_mm_shuffle_epi32((__m128i)v32, 229);
      v34 = v102;
      v35 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), _mm_shuffle_ps(_mm_shuffle_ps(y_low, v30, 0), v30, 226));
      v36 = v101;
      v37 = v103;
      v38 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps(v101, v103), _mm_shuffle_ps(v99, v99, 224)),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v102, v33, 0), v33, 226), _mm_shuffle_ps(v21, v21, 224)),
                  _mm_mul_ps(_mm_shuffle_ps(v97, v97, 224), v32))),
              v35);
      v39 = (float)((float)(v99.m128_f32[0] * v82.m128_f32[0])
                  + (float)((float)(v21.m128_f32[0] * v103.m128_f32[0]) + (float)(v97.m128_f32[0] * v101.m128_f32[0])))
          + v31;
      v40 = _bodyVariableData->mData;
      v41 = _bodyVariableData->mSize;
      _mm_storel_ps(
        (double *)&_bodyVariableData->mData[v41].integratedLinearVelocity.x,
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v73, v73, 224), _mm_add_ps(_mm_mul_ps(v96, v94), v95)), v78));
      v40[v41].integratedLinearVelocity.z = _mm_movehl_ps(v78, v78).m128_f32[0] + (float)(v75 * v73.m128_f32[0]);
      _mm_storel_ps((double *)&v40[v41].integratedAngularVelocity.x, v38);
      v40[v41].integratedAngularVelocity.z = v39;
      v40[v41].orientation.elt[2][2] = v93;
      *(_OWORD *)&v40[v41].orientation.elt[1][1] = v92;
      *(_OWORD *)&v40[v41].orientation.elt[0][0] = v91;
      v40[v41].position.z = v77;
      *(_QWORD *)&v40[v41].position.x = v76;
      *(__m128 *)&v40[v41].linearVelocity.x = v78;
      LODWORD(v40[v41].angularVelocity.y) = y_low.m128_i32[0];
      v40[v41].angularVelocity.z = z;
      ++_bodyVariableData->mSize;
      v42 = v84;
      v42.m128_f32[0] = v84.m128_f32[0] * _config->stabilizationInertiaScale;
      v43 = _mm_unpacklo_ps(v73, v100);
      v44 = _mm_shuffle_ps(v43, _mm_shuffle_ps(v32, v43, 48), 132);
      v32.m128_f32[0] = v32.m128_f32[0] * v42.m128_f32[0];
      v45 = _mm_shuffle_ps(v44, _mm_shuffle_ps(v32, v44, 32), 36);
      v46 = _mm_movelh_ps((__m128)0LL, v33);
      v33.m128_f32[0] = v33.m128_f32[0] * v42.m128_f32[0];
      v47 = _mm_shuffle_ps(v46, _mm_shuffle_ps(v33, v46, 32), 36);
      v48 = _mm_movelh_ps((__m128)0LL, v36);
      v36.m128_f32[0] = v36.m128_f32[0] * v42.m128_f32[0];
      v49 = _mm_shuffle_ps(v48, _mm_shuffle_ps(v36, v48, 32), 36);
      v50 = _mm_shuffle_ps(v43, _mm_shuffle_ps(v34, v43, 48), 132);
      v34.m128_f32[0] = v34.m128_f32[0] * v42.m128_f32[0];
      v51 = _mm_shuffle_ps(v50, _mm_shuffle_ps(v34, v50, 32), 36);
      v52 = _mm_movelh_ps((__m128)0LL, v37);
      v37.m128_f32[0] = v37.m128_f32[0] * v42.m128_f32[0];
      v53 = _mm_shuffle_ps(v52, _mm_shuffle_ps(v37, v52, 32), 36);
      v54 = _mm_shuffle_ps(v43, _mm_shuffle_ps(v82, v43, 48), 132);
      v42.m128_f32[0] = v42.m128_f32[0] * v82.m128_f32[0];
      v74 = _mm_shuffle_ps(v54, _mm_shuffle_ps(v42, v54, 32), 36);
      v55 = _massAndInertia->mSize;
      v56 = _massAndInertia->mCapacity;
      if ( v56 == v55 )
      {
        v83 = v53;
        v81 = v45;
        v57 = v56 == 0;
        v58 = v56 + 1;
        v59 = 2 * v56;
        v60 = 2;
        if ( !v57 )
          v60 = v59;
        do
        {
          v61 = v60;
          v60 *= 2;
        }
        while ( v61 < v58 );
        RBX::ArrayDynamic<RBX::Solver::SolverBodyMassAndInertia2>::reserve(_massAndInertia, v61);
        v55 = _massAndInertia->mSize;
        v45 = v81;
        v53 = v83;
      }
      v62 = _massAndInertia->mData;
      v63 = v55;
      v62[v63].Ixx = (RBX::simd::v4f_0)v45;
      *(__m128 *)&v62[v63].Ixy0 = v47;
      *(__m128 *)&v62[v63].Ixz0 = v49;
      *(__m128 *)&v62[v63].Iyy0 = v51;
      *(__m128 *)&v62[v63].Iyz0 = v53;
      *(__m128 *)&v62[v63].Izz0 = v74;
      ++_massAndInertia->mSize;
      v64 = _effectiveMassMultipliers->mSize;
      v65 = _effectiveMassMultipliers->mCapacity;
      if ( v65 == v64 )
      {
        v57 = v65 == 0;
        v66 = v65 + 1;
        v67 = 2 * v65;
        v68 = 2;
        if ( !v57 )
          v68 = v67;
        do
        {
          v69 = v68;
          v68 *= 2;
        }
        while ( v69 < v66 );
        RBX::ArrayDynamic<float>::reserve(_effectiveMassMultipliers, v69);
        v64 = _effectiveMassMultipliers->mSize;
      }
      _effectiveMassMultipliers->mData[v64] = 1.0;
      _effectiveMassMultipliers->mSize = v64 + 1;
      ++v8;
      _simBodies = v88;
    }
    while ( v8 < v88->mSize );
  }
}


// Address: 0x16c7770 | Name: _ZN3RBX6Solver38measureRotationApproximationsPrecisionEv
void __cdecl RBX::Solver::measureRotationApproximationsPrecision()
{
  __m128d v0; // xmm1
  int v1; // ebp
  __m128 v2; // xmm7
  __int128 v3; // xmm0
  __m128d v4; // xmm0
  __m128d v5; // xmm3
  __m128d v6; // xmm1
  __m128d v7; // xmm2
  __m128d v8; // xmm7
  __m128d v9; // xmm6
  __m128d v10; // xmm4
  __m128 v11; // xmm4
  __m128d v12; // xmm8
  __m128d v13; // xmm2
  __m128d v14; // xmm11
  __m128 v15; // xmm13
  __m128 v16; // xmm9
  __m128 v17; // xmm5
  __m128 v18; // xmm10
  __m128d v19; // xmm3
  __m128d v20; // xmm15
  __m128d v21; // xmm1
  __m128 v22; // xmm7
  __m128d v23; // xmm9
  __m128 v24; // xmm1
  __m128d v25; // xmm4
  __m128 v26; // xmm6
  __m128d v27; // xmm12
  __m128d v28; // xmm14
  __m128 v29; // xmm1
  __m128 v30; // xmm6
  __m128 v31; // xmm1
  __m128d v32; // xmm2
  __m128d v33; // xmm0
  __m128d v34; // xmm1
  __m128d v35; // xmm0
  __m128d v36; // xmm3
  __m128d v37; // xmm11
  __m128d v38; // xmm5
  __m128d v39; // xmm9
  __m128d v40; // xmm7
  __m128d v41; // xmm5
  __m128d v42; // xmm4
  __m128d v43; // xmm14
  __m128d v44; // xmm6
  __m128d v45; // xmm3
  __m128d v46; // xmm1
  __m128d v47; // xmm3
  __m128 v48; // xmm13
  __m128d v49; // xmm12
  __m128d v50; // xmm0
  __m128d v51; // xmm4
  __m128 v52; // xmm9
  __m128d v53; // xmm5
  __m128d v54; // xmm2
  __m128d v55; // xmm13
  __m128d v56; // xmm1
  __m128d v57; // xmm4
  __m128d v58; // xmm4
  __m128d v59; // xmm1
  __m128d v60; // xmm13
  __m128d v61; // xmm1
  __m128d v62; // xmm4
  __m128d v63; // xmm10
  __m128d v64; // xmm10
  __m128d v65; // xmm1
  __m128d v66; // xmm15
  __m128d v67; // xmm6
  __m128d v68; // xmm15
  __m128d v69; // xmm9
  __m128d v70; // xmm8
  __m128d v71; // xmm11
  __m128d v72; // xmm9
  __m128d v73; // xmm12
  __m128d v74; // xmm9
  __m128d v75; // xmm8
  __m128d v76; // xmm11
  __m128d v77; // xmm3
  __m128d v78; // xmm2
  __m128d v79; // xmm8
  __m128d v80; // xmm2
  __m128d v81; // xmm2
  __m128d v82; // xmm13
  __m128d v83; // xmm14
  __m128d v84; // xmm14
  __m128d v85; // xmm5
  __m128d v86; // xmm14
  __m128d v87; // xmm11
  __m128d v88; // xmm13
  __m128d v89; // xmm7
  __m128d v90; // xmm10
  __m128d v91; // xmm1
  __m128d v92; // xmm0
  __m128d v93; // xmm14
  __m128d v94; // xmm5
  __m128d v95; // xmm11
  __m128d v96; // xmm1
  __m128d v97; // xmm6
  __m128 v98; // xmm6
  __m128d v99; // xmm4
  __m128d v100; // xmm0
  __m128d v101; // xmm0
  __m128d v102; // [rsp+0h] [rbp-378h]
  __m128d v103; // [rsp+0h] [rbp-378h]
  __m128d v104; // [rsp+0h] [rbp-378h]
  __m128 v105; // [rsp+0h] [rbp-378h]
  __m128d v106; // [rsp+10h] [rbp-368h]
  __m128d v107; // [rsp+10h] [rbp-368h]
  __m128d v108; // [rsp+10h] [rbp-368h]
  __m128 v109; // [rsp+20h] [rbp-358h]
  __m128d v110; // [rsp+20h] [rbp-358h]
  __m128d v111; // [rsp+30h] [rbp-348h]
  __m128d v112; // [rsp+30h] [rbp-348h]
  __m128d v113; // [rsp+40h] [rbp-338h]
  __m128d v114; // [rsp+40h] [rbp-338h]
  __m128d v115; // [rsp+50h] [rbp-328h]
  __m128d v116; // [rsp+50h] [rbp-328h]
  __m128d v117; // [rsp+50h] [rbp-328h]
  __m128d v118; // [rsp+60h] [rbp-318h]
  __m128d v119; // [rsp+60h] [rbp-318h]
  __m128d v120; // [rsp+70h] [rbp-308h]
  __m128d v121; // [rsp+70h] [rbp-308h]
  __m128d v122; // [rsp+70h] [rbp-308h]
  __m128d v123; // [rsp+80h] [rbp-2F8h]
  __m128d v124; // [rsp+80h] [rbp-2F8h]
  __m128d v125; // [rsp+80h] [rbp-2F8h]
  __m128 v126; // [rsp+90h] [rbp-2E8h]
  __m128d v127; // [rsp+90h] [rbp-2E8h]
  __m128 v128; // [rsp+A0h] [rbp-2D8h]
  __m128d v129; // [rsp+A0h] [rbp-2D8h]
  __m128d v130; // [rsp+B0h] [rbp-2C8h]
  __m128 v131; // [rsp+B0h] [rbp-2C8h]
  __m128d v132; // [rsp+B0h] [rbp-2C8h]
  __m128 v133; // [rsp+C0h] [rbp-2B8h]
  __m128d v134; // [rsp+C0h] [rbp-2B8h]
  __m128d v135; // [rsp+D0h] [rbp-2A8h]
  __m128d v136; // [rsp+D0h] [rbp-2A8h]
  __m128d v137; // [rsp+E0h] [rbp-298h]
  __m128d v138; // [rsp+E0h] [rbp-298h]
  __m128d v139; // [rsp+F0h] [rbp-288h]
  __m128d v140; // [rsp+F0h] [rbp-288h]
  __m128d v141; // [rsp+100h] [rbp-278h]
  __m128d v142; // [rsp+100h] [rbp-278h]
  __int128 v143; // [rsp+110h] [rbp-268h]
  __m128d v144; // [rsp+110h] [rbp-268h]
  __m128d v145; // [rsp+120h] [rbp-258h]
  __m128d v146; // [rsp+120h] [rbp-258h]
  __m128d v147; // [rsp+130h] [rbp-248h]
  __m128d v148; // [rsp+130h] [rbp-248h]
  __m128d v149; // [rsp+140h] [rbp-238h]
  __m128d v150; // [rsp+140h] [rbp-238h]
  __m128d v151; // [rsp+150h] [rbp-228h]
  __m128d v152; // [rsp+160h] [rbp-218h]
  __m128d v153; // [rsp+160h] [rbp-218h]
  __m128d v154; // [rsp+170h] [rbp-208h]
  __m128d v155; // [rsp+180h] [rbp-1F8h]
  __m128d v156; // [rsp+180h] [rbp-1F8h]
  __m128d v157; // [rsp+190h] [rbp-1E8h]
  __m128d v158; // [rsp+190h] [rbp-1E8h]
  __m128d v159; // [rsp+1A0h] [rbp-1D8h]
  __m128d v160; // [rsp+1A0h] [rbp-1D8h]
  __m128d v161; // [rsp+1B0h] [rbp-1C8h]
  __m128d v162; // [rsp+1B0h] [rbp-1C8h]
  __m128d v163; // [rsp+1C0h] [rbp-1B8h]
  __m128d v164; // [rsp+1D0h] [rbp-1A8h]
  __m128d v165; // [rsp+1D0h] [rbp-1A8h]
  __m128d v166; // [rsp+1E0h] [rbp-198h]
  __m128d v167; // [rsp+1F0h] [rbp-188h]
  __m128d v168; // [rsp+200h] [rbp-178h]
  __m128d v169; // [rsp+200h] [rbp-178h]
  double x; // [rsp+218h] [rbp-160h]
  double cosx; // [rsp+220h] [rbp-158h] BYREF
  unsigned __int64 sinx; // [rsp+228h] [rbp-150h] BYREF
  __m128d v173; // [rsp+230h] [rbp-148h]
  __m128 v174; // [rsp+240h] [rbp-138h]
  __m128d v175; // [rsp+250h] [rbp-128h]
  __m128d v176; // [rsp+260h] [rbp-118h]
  __m128d v177; // [rsp+270h] [rbp-108h]
  __m128d v178; // [rsp+280h] [rbp-F8h]
  __m128 v179; // [rsp+290h] [rbp-E8h]
  __m128d v180; // [rsp+2A0h] [rbp-D8h]
  __m128d v181; // [rsp+2B0h] [rbp-C8h]
  __m128d v182; // [rsp+2C0h] [rbp-B8h]
  __m128d v183; // [rsp+2D0h] [rbp-A8h]
  __m128d v184; // [rsp+2E0h] [rbp-98h]
  __m128d v185; // [rsp+2F0h] [rbp-88h]
  __m128 v186; // [rsp+300h] [rbp-78h]
  __m128d v187; // [rsp+310h] [rbp-68h]
  __m128d v188; // [rsp+320h] [rbp-58h]
  __m128 v189; // [rsp+330h] [rbp-48h]
  __m128d v190; // [rsp+340h] [rbp-38h]
  __m128 v191; // [rsp+350h] [rbp-28h]

  v128 = 0;
  v0 = 0;
  v1 = 1;
  v109 = 0;
  v126 = 0;
  v2 = 0;
  v173 = 0;
  do
  {
    v168 = v0;
    v111 = (__m128d)v2;
    v3 = 0;
    *(double *)&v3 = (float)((float)((float)((float)rand() * 2000.0) * 4.6566129e-10) + -1000.0);
    v143 = v3;
    v4 = 0;
    v4.m128d_f64[0] = (float)((float)((float)((float)rand() * 2000.0) * 4.6566129e-10) + -1000.0);
    v141 = v4;
    v5 = 0;
    v5.m128d_f64[0] = (float)((float)((float)((float)rand() * 2000.0) * 4.6566129e-10) + -1000.0);
    v6 = (__m128d)0x3FD3333333333333uLL;
    v6.m128d_f64[0] = 0.3
                    / sqrt(
                        v5.m128d_f64[0] * v5.m128d_f64[0]
                      + v141.m128d_f64[0] * v141.m128d_f64[0]
                      + *(double *)&v143 * *(double *)&v143);
    v4.m128d_f64[1] = *((double *)&v143 + 1);
    v4.m128d_f64[0] = *(double *)&v143 * v6.m128d_f64[0];
    v5.m128d_f64[0] = v5.m128d_f64[0] * v6.m128d_f64[0];
    v7.m128d_f64[1] = *((double *)&v143 + 1);
    v7.m128d_f64[0] = v4.m128d_f64[0] * v4.m128d_f64[0];
    v8 = v4;
    v9 = _mm_mul_pd(_mm_unpacklo_pd(v141, v4), _mm_unpacklo_pd(v6, v5));
    v10 = _mm_unpacklo_pd(v9, v5);
    v11 = (__m128)_mm_mul_pd(v10, v10);
    v4.m128d_f64[1] = *((double *)&v143 + 1);
    v6.m128d_f64[0] = *(double *)_mm_movehl_ps(v11, v11).m128_u64;
    v4.m128d_f64[0] = v4.m128d_f64[0] * v4.m128d_f64[0] + *(double *)v11.m128_u64 + v6.m128d_f64[0];
    v12.m128d_f64[1] = -*((double *)&v143 + 1);
    v12.m128d_f64[0] = -v7.m128d_f64[0] - v6.m128d_f64[0];
    v13 = _mm_unpacklo_pd(v7, (__m128d)v11);
    *(double *)v11.m128_u64 = -*(double *)v11.m128_u64;
    *(double *)&v11.m128_u64[1] = -*(double *)&v11.m128_u64[1];
    v106 = _mm_sub_pd((__m128d)v11, v13);
    v14.m128d_f64[1] = v9.m128d_f64[1];
    v15 = (__m128)v9;
    v14.m128d_f64[0] = v9.m128d_f64[0] * v8.m128d_f64[0];
    v102 = (__m128d)COERCE_UNSIGNED_INT64(v5.m128d_f64[0] * v9.m128d_f64[0]);
    v115 = (__m128d)COERCE_UNSIGNED_INT64(v5.m128d_f64[0] * v9.m128d_f64[0] * 0.5);
    v6.m128d_f64[1] = v9.m128d_f64[1];
    v6.m128d_f64[0] = v9.m128d_f64[0] * v8.m128d_f64[0] * 0.5;
    v118 = v6;
    v16 = (__m128)_mm_sub_pd((__m128d)xmmword_3E5B90, _mm_mul_pd(_mm_unpacklo_pd(v4, v4), (__m128d)xmmword_3E6AF0));
    v113 = v5;
    v17 = (__m128)_mm_mul_pd(v9, (__m128d)v16);
    v18 = (__m128)_mm_mul_pd(_mm_unpacklo_pd(v5, v14), (__m128d)v16);
    v161 = _mm_add_pd(_mm_unpacklo_pd(v6, v6), _mm_unpacklo_pd(v5, (__m128d)v18));
    v19 = _mm_mul_pd(_mm_unpacklo_pd(v8, v102), (__m128d)v16);
    v20 = v8;
    v21 = _mm_unpacklo_pd(v8, v19);
    v22 = (__m128)v19;
    v167 = _mm_add_pd(_mm_unpacklo_pd(v115, v115), v21);
    v23 = (__m128d)_mm_movehl_ps(v16, v16);
    v24 = (__m128)_mm_mul_pd(v9, (__m128d)xmmword_3E85E0);
    v174 = v24;
    v25 = (__m128d)_mm_movehl_ps(v24, v24);
    *(double *)v24.m128_u64 = *(double *)v24.m128_u64 + v25.m128d_f64[0];
    v166 = v25;
    v13.m128d_f64[1] = v9.m128d_f64[1];
    v13.m128d_f64[0] = v9.m128d_f64[0] * v23.m128d_f64[0];
    v25.m128d_f64[0] = v25.m128d_f64[0] + v9.m128d_f64[0] * v23.m128d_f64[0];
    v180 = v13;
    v184 = _mm_unpacklo_pd(v25, (__m128d)v24);
    v142 = v9;
    v26 = _mm_movehl_ps(v15, v15);
    v152 = (__m128d)v26;
    *(_QWORD *)&v25.m128d_f64[1] = v26.m128_u64[1];
    v25.m128d_f64[0] = *(double *)v26.m128_u64 * 0.5;
    *(_QWORD *)&v19.m128d_f64[1] = v26.m128_u64[1];
    v164 = v25;
    v19.m128d_f64[0] = *(double *)v26.m128_u64 * 0.5 + *(double *)v17.m128_u64;
    v27.m128d_f64[1] = *((double *)&v143 + 1);
    v27.m128d_f64[0] = v4.m128d_f64[0] * -0.008333333333333333 + 0.1666666666666667;
    *(double *)v26.m128_u64 = *(double *)v26.m128_u64 * v27.m128d_f64[0];
    v149 = (__m128d)v26;
    v24.m128_u64[1] = v15.m128_u64[1];
    *(double *)v24.m128_u64 = *(double *)v15.m128_u64 * v23.m128d_f64[0] + *(double *)v26.m128_u64;
    v159 = _mm_unpacklo_pd(v19, (__m128d)v24);
    x = sqrt(v4.m128d_f64[0]);
    v13.m128d_f64[1] = -*((double *)&v143 + 1);
    v24.m128_u64[1] = v15.m128_u64[1];
    *(double *)v24.m128_u64 = *(double *)v15.m128_u64 + v25.m128d_f64[0];
    v155 = (__m128d)v24;
    v28 = (__m128d)0x3FF0000000000000uLL;
    v13.m128d_f64[0] = v12.m128d_f64[0] * 0.5 + 1.0;
    v147 = v13;
    v13.m128d_f64[1] = -*((double *)&v143 + 1);
    v179 = v18;
    v29 = _mm_movehl_ps(v18, v18);
    v145 = (__m128d)v17;
    v30 = _mm_movehl_ps(v17, v17);
    *(double *)v30.m128_u64 = *(double *)v30.m128_u64 + *(double *)v17.m128_u64;
    v154 = (__m128d)v30;
    *(double *)v29.m128_u64 = *(double *)v29.m128_u64 + *(double *)v18.m128_u64;
    v157 = (__m128d)v29;
    v13.m128d_f64[0] = v12.m128d_f64[0] * v23.m128d_f64[0] + 1.0;
    v183 = v13;
    v135 = (__m128d)v22;
    v31 = _mm_movehl_ps(v22, v22);
    *(double *)v31.m128_u64 = *(double *)v31.m128_u64 + *(double *)v22.m128_u64;
    v191 = v31;
    v182 = _mm_add_pd(_mm_mul_pd(v106, v23), (__m128d)xmmword_3E4DB0);
    v144 = v20;
    v31.m128_u64[1] = *(_QWORD *)&v20.m128d_f64[1];
    *(double *)v31.m128_u64 = v20.m128d_f64[0] * 0.5;
    v163 = (__m128d)v31;
    v30.m128_u64[1] = *(_QWORD *)&v113.m128d_f64[1];
    *(double *)v30.m128_u64 = v113.m128d_f64[0] * 0.5;
    v139 = (__m128d)v30;
    v130 = _mm_unpacklo_pd(v14, v14);
    v17.m128_u64[1] = 0x3FC5555555555555LL;
    *(double *)v17.m128_u64 = v27.m128d_f64[0];
    v175 = _mm_mul_pd(v130, (__m128d)v17);
    v120 = (__m128d)_mm_movehl_ps((__m128)v175, (__m128)v175);
    *(double *)v30.m128_u64 = v113.m128d_f64[0] * 0.5 + v120.m128d_f64[0];
    v186 = v30;
    v103 = _mm_unpacklo_pd(v102, v102);
    v176 = _mm_mul_pd(v103, (__m128d)v17);
    v123 = (__m128d)_mm_movehl_ps((__m128)v176, (__m128)v176);
    *(double *)v31.m128_u64 = v20.m128d_f64[0] * 0.5 + v123.m128d_f64[0];
    v189 = v31;
    v181 = _mm_add_pd(_mm_mul_pd(v106, (__m128d)xmmword_3E8910), (__m128d)xmmword_3E4DB0);
    v4.m128d_f64[1] = v20.m128d_f64[1];
    v4.m128d_f64[0] = v20.m128d_f64[0] * v23.m128d_f64[0];
    v137 = v4;
    v23.m128d_f64[0] = v23.m128d_f64[0] * v113.m128d_f64[0];
    v177 = v23;
    v178 = _mm_unpacklo_pd(v12, v12);
    v185 = _mm_add_pd(_mm_unpacklo_pd(v23, v23), v175);
    v187 = _mm_add_pd(_mm_mul_pd((__m128d)v17, v178), (__m128d)xmmword_3E4DB0);
    v188 = _mm_add_pd(_mm_unpacklo_pd(v4, v4), v176);
    v190 = _mm_add_pd(_mm_mul_pd(_mm_unpacklo_pd(v27, v27), v106), (__m128d)xmmword_3E4DB0);
    v28.m128d_f64[0] = 1.0 / x;
    sincos(x, (double *)&sinx, &cosx);
    v32 = (__m128d)0x3FF0000000000000uLL;
    v33 = (__m128d)0x3FF0000000000000uLL;
    v33.m128d_f64[0] = 1.0 - cosx;
    v34 = _mm_unpacklo_pd((__m128d)sinx, v33);
    v35 = v28;
    v35.m128d_f64[0] = v35.m128d_f64[0] * v35.m128d_f64[0];
    v36 = _mm_mul_pd(_mm_unpacklo_pd(v28, v35), v34);
    v32.m128d_f64[0] = (1.0 - v36.m128d_f64[0]) * v35.m128d_f64[0];
    v37 = v36;
    v38 = _mm_shuffle_pd(v36, v32, 1);
    v39 = _mm_mul_pd(v130, v38);
    v104 = _mm_mul_pd(v103, v38);
    v40 = _mm_unpacklo_pd(v104, v115);
    v41 = _mm_mul_pd(v38, v152);
    v42 = _mm_mul_pd(_mm_unpacklo_pd(v113, v113), v36);
    v43 = _mm_sub_pd(_mm_unpacklo_pd(v39, v118), _mm_unpacklo_pd(v42, v113));
    v44 = _mm_unpacklo_pd(v41, v164);
    v45 = _mm_unpacklo_pd(v164, v149);
    v116 = _mm_sub_pd(_mm_unpacklo_pd(v115, v176), _mm_unpacklo_pd(v135, v137));
    v46 = _mm_mul_pd(_mm_unpacklo_pd(v144, v144), v37);
    v150 = _mm_sub_pd(v40, _mm_unpacklo_pd(v46, v20));
    v165 = _mm_sub_pd(v45, _mm_unpacklo_pd(v145, v180));
    v47 = _mm_mul_pd(_mm_unpacklo_pd(v142, v142), v37);
    v48 = (__m128)v37;
    v37.m128d_f64[0] = v32.m128d_f64[0];
    v49 = _mm_mul_pd(_mm_unpacklo_pd(v32, v32), v106);
    v153 = _mm_sub_pd(v44, _mm_unpacklo_pd(v47, v142));
    v131 = (__m128)_mm_add_pd(v39, v42);
    v50 = _mm_sub_pd(_mm_unpackhi_pd(v39, (__m128d)v179), _mm_shuffle_pd(v42, (__m128d)v179, 1));
    v121 = _mm_sub_pd(v120, _mm_unpacklo_pd(v177, v139));
    v51 = v104;
    v105 = (__m128)_mm_add_pd(v104, v46);
    v124 = _mm_sub_pd(v123, _mm_unpacklo_pd(v137, v163));
    v52 = (__m128)_mm_add_pd(v47, v41);
    v53 = _mm_sub_pd(_mm_unpackhi_pd(v41, v145), _mm_shuffle_pd(v47, v145, 1));
    v146 = _mm_sub_pd(_mm_unpackhi_pd(v51, v135), _mm_shuffle_pd(v46, v135, 1));
    v54 = _mm_unpacklo_pd((__m128d)0xBFF0000000000000LL, v147);
    v55 = _mm_add_pd(_mm_mul_pd((__m128d)_mm_movehl_ps(v48, v48), v106), (__m128d)xmmword_3E4DB0);
    v56 = _mm_sub_pd(v55, _mm_add_pd(_mm_mul_pd(v106, (__m128d)xmmword_3E6570), (__m128d)xmmword_3E4DB0));
    v57 = _mm_add_pd(v55, (__m128d)xmmword_3E5B50);
    v58 = _mm_mul_pd(v57, v57);
    v59 = _mm_mul_pd(v56, v56);
    v148 = _mm_unpackhi_pd(v58, v59);
    v151 = _mm_unpacklo_pd(v58, v59);
    v136 = _mm_sub_pd((__m128d)_mm_movehl_ps(v52, v52), v184);
    v60 = _mm_sub_pd(v55, v182);
    v61 = _mm_unpacklo_pd((__m128d)0xBFF0000000000000LL, v183);
    v133 = (__m128)_mm_add_pd(_mm_mul_pd(v37, v178), (__m128d)xmmword_3E4DB0);
    v47.m128d_f64[0] = *(double *)v133.m128_u64 + v61.m128d_f64[0];
    v62 = _mm_sub_pd((__m128d)v133, v61);
    v63 = (__m128d)_mm_movehl_ps(v133, v133);
    v40.m128d_f64[0] = v63.m128d_f64[0] + v54.m128d_f64[0];
    v64 = _mm_sub_pd(v63, v54);
    v107 = _mm_add_pd(v49, (__m128d)xmmword_3E4DB0);
    v138 = _mm_sub_pd(v107, v181);
    v65 = _mm_unpacklo_pd(v168, v168);
    v127 = _mm_mul_pd((__m128d)v126, v65);
    v110 = _mm_mul_pd((__m128d)v109, v65);
    v129 = _mm_mul_pd((__m128d)v128, v65);
    v169 = _mm_mul_pd(v65, v111);
    v66 = _mm_unpacklo_pd(v113, v43);
    v54.m128d_f64[0] = v66.m128d_f64[0] + v43.m128d_f64[0];
    v67 = v66;
    v37.m128d_f64[1] = v66.m128d_f64[1];
    v68 = _mm_sub_pd(v66, v43);
    v62.m128d_f64[0] = v47.m128d_f64[0];
    v112 = _mm_sub_pd(_mm_shuffle_pd((__m128d)v52, (__m128d)v52, 1), _mm_unpacklo_pd((__m128d)v174, v154));
    v156 = _mm_sub_pd(_mm_unpacklo_pd((__m128d)v52, (__m128d)v52), _mm_unpacklo_pd(v142, v155));
    v160 = _mm_sub_pd((__m128d)v52, v159);
    v119 = _mm_sub_pd(
             _mm_shuffle_pd(v67, v50, 1),
             _mm_sub_pd(_mm_unpacklo_pd(v118, v175), _mm_unpacklo_pd((__m128d)v179, v177)));
    v69 = _mm_unpacklo_pd(v113, v161);
    v70 = _mm_shuffle_pd(v161, v185, 1);
    v162 = _mm_sub_pd((__m128d)_mm_movehl_ps(v131, v131), _mm_shuffle_pd(v185, (__m128d)v186, 1));
    v37.m128d_f64[0] = v139.m128d_f64[0];
    v114 = _mm_sub_pd(_mm_shuffle_pd((__m128d)v131, (__m128d)v131, 1), _mm_unpacklo_pd(v139, v157));
    v140 = _mm_sub_pd(_mm_unpacklo_pd((__m128d)v131, (__m128d)v131), v69);
    v64.m128d_f64[0] = v40.m128d_f64[0];
    v65.m128d_f64[0] = v37.m128d_f64[0] + v50.m128d_f64[0];
    v71 = _mm_sub_pd(v37, v50);
    v122 = _mm_sub_pd(_mm_unpacklo_pd(v50, v50), v121);
    v132 = _mm_sub_pd((__m128d)v131, v70);
    v134 = _mm_sub_pd(_mm_unpacklo_pd((__m128d)v133, (__m128d)v133), v187);
    v68.m128d_f64[0] = v54.m128d_f64[0];
    v72 = _mm_unpacklo_pd(v144, v150);
    v158 = _mm_sub_pd(_mm_shuffle_pd(v72, v146, 1), v116);
    v71.m128d_f64[0] = v65.m128d_f64[0];
    v117 = v71;
    v49.m128d_f64[1] = v72.m128d_f64[1];
    v49.m128d_f64[0] = v163.m128d_f64[0];
    v73 = _mm_sub_pd(v49, v146);
    v125 = _mm_sub_pd(_mm_unpacklo_pd(v146, v146), v124);
    v65.m128d_f64[0] = v72.m128d_f64[0] + v150.m128d_f64[0];
    v74 = _mm_sub_pd(v72, v150);
    v73.m128d_f64[0] = v163.m128d_f64[0] + v146.m128d_f64[0];
    v74.m128d_f64[0] = v65.m128d_f64[0];
    v75 = _mm_unpacklo_pd(v53, (__m128d)v174);
    v76 = _mm_unpacklo_pd(v142, v153);
    v77 = _mm_sub_pd(_mm_shuffle_pd(v76, v75, 1), v165);
    v78 = v75;
    v79 = _mm_sub_pd(_mm_unpacklo_pd(v75, v75), _mm_sub_pd(v166, _mm_unpacklo_pd(v180, (__m128d)v174)));
    v80 = _mm_unpackhi_pd(v78, v76);
    v50.m128d_f64[0] = v80.m128d_f64[0] + v53.m128d_f64[0];
    v81 = _mm_sub_pd(v80, v53);
    v81.m128d_f64[0] = v50.m128d_f64[0];
    v82 = _mm_mul_pd(v60, v60);
    v83 = _mm_add_pd(v107, (__m128d)xmmword_3E5B50);
    v84 = _mm_mul_pd(v83, v83);
    v85 = _mm_unpackhi_pd(v84, v82);
    v86 = _mm_unpacklo_pd(v84, v82);
    v82.m128d_f64[0] = v76.m128d_f64[0] + v153.m128d_f64[0];
    v87 = _mm_sub_pd(v76, v153);
    v87.m128d_f64[0] = v82.m128d_f64[0];
    v88 = _mm_sub_pd((__m128d)_mm_movehl_ps(v105, v105), _mm_shuffle_pd(v188, (__m128d)v189, 1));
    v89 = _mm_add_pd(v148, _mm_mul_pd(v64, v64));
    v90 = _mm_sub_pd(_mm_shuffle_pd((__m128d)v105, (__m128d)v105, 1), _mm_unpacklo_pd(v163, (__m128d)v191));
    v91 = _mm_sub_pd(_mm_unpacklo_pd((__m128d)v105, (__m128d)v105), _mm_unpacklo_pd(v144, v167));
    v92 = _mm_sub_pd((__m128d)v105, _mm_shuffle_pd(v167, v188, 1));
    v108 = _mm_sub_pd(v107, v190);
    v93 = _mm_add_pd(v86, _mm_add_pd(v85, _mm_mul_pd(v62, v62)));
    v94 = _mm_add_pd(v151, v89);
    v95 = _mm_add_pd(_mm_mul_pd(v87, v87), _mm_mul_pd(v91, v91));
    v96 = _mm_mul_pd(v138, v138);
    v97 = _mm_mul_pd(v108, v108);
    v98 = (__m128)_mm_add_pd(_mm_unpacklo_pd(v97, v96), _mm_add_pd(_mm_unpackhi_pd(v97, v96), _mm_mul_pd(v134, v134)));
    v99 = _mm_add_pd(
            v110,
            _mm_sqrt_pd(
              _mm_add_pd(
                _mm_shuffle_pd(v94, (__m128d)v98, 1),
                _mm_add_pd(
                  _mm_add_pd(_mm_mul_pd(v119, v119), _mm_add_pd(_mm_mul_pd(v160, v160), _mm_mul_pd(v158, v158))),
                  _mm_add_pd(_mm_mul_pd(v132, v132), _mm_add_pd(_mm_mul_pd(v77, v77), _mm_mul_pd(v92, v92)))))));
    v100 = 0;
    v100.m128d_f64[0] = (double)v1;
    v0.m128d_f64[1] = v173.m128d_f64[1];
    v0.m128d_f64[0] = v173.m128d_f64[0] + 1.0;
    v101 = _mm_unpacklo_pd(v100, v100);
    v128 = (__m128)_mm_div_pd(
                     _mm_add_pd(
                       v129,
                       _mm_sqrt_pd(
                         _mm_add_pd(
                           _mm_add_pd(
                             _mm_add_pd(_mm_mul_pd(v68, v68), _mm_add_pd(_mm_mul_pd(v156, v156), _mm_mul_pd(v74, v74))),
                             _mm_add_pd(_mm_mul_pd(v140, v140), v95)),
                           v94))),
                     v101);
    v109 = (__m128)_mm_div_pd(v99, v101);
    v2 = (__m128)_mm_div_pd(
                   _mm_add_pd(
                     _mm_sqrt_pd(
                       _mm_add_pd(
                         _mm_add_pd(
                           _mm_add_pd(_mm_mul_pd(v117, v117), _mm_add_pd(_mm_mul_pd(v112, v112), _mm_mul_pd(v73, v73))),
                           _mm_add_pd(_mm_mul_pd(v114, v114), _mm_add_pd(_mm_mul_pd(v81, v81), _mm_mul_pd(v90, v90)))),
                         v93)),
                     v169),
                   v101);
    v126 = (__m128)_mm_div_pd(
                     _mm_add_pd(
                       v127,
                       _mm_sqrt_pd(
                         _mm_add_pd(
                           (__m128d)_mm_movehl_ps(v98, v98),
                           _mm_add_pd(
                             _mm_add_pd(
                               _mm_mul_pd(v122, v122),
                               _mm_add_pd(_mm_mul_pd(v136, v136), _mm_mul_pd(v125, v125))),
                             _mm_add_pd(_mm_mul_pd(v162, v162), _mm_add_pd(_mm_mul_pd(v79, v79), _mm_mul_pd(v88, v88))))))),
                     v101);
    ++v1;
    v173 = v0;
  }
  while ( v1 != 101 );
  RBX::StandardOut::printf(
    MESSAGE_INFO,
    "l: %f, E1: %f, E2: %f, E3: %f, E4: %f",
    0.3,
    *(double *)v128.m128_u64,
    *(double *)_mm_movehl_ps(v128, v128).m128_u64,
    *(double *)v109.m128_u64,
    *(double *)_mm_movehl_ps(v2, v2).m128_u64);
  RBX::StandardOut::printf(
    MESSAGE_INFO,
    "l: %f, F1: %f, F2: %f, F3: %f, F4: %f",
    0.3,
    *(double *)v2.m128_u64,
    *(double *)_mm_movehl_ps(v126, v126).m128_u64,
    *(double *)v126.m128_u64,
    *(double *)_mm_movehl_ps(v109, v109).m128_u64);
}


// Address: 0x16c87b0 | Name: _ZN3RBX6Solver18integratePositionsERNS0_27SolverBodyDynamicPropertiesERKNS0_26SolverBodyStaticPropertiesERKNS0_22VirtualDisplacementPODES8_RKN3G3D7Matrix3EfRKNS_12SolverConfigE
void __fastcall RBX::Solver::integratePositions(
        RBX::Solver::SolverBodyDynamicProperties *_dynamicProps,
        const RBX::Solver::SolverBodyStaticProperties *_staticProps,
        const RBX::Solver::VirtualDisplacementPOD *_velStageVirD,
        const RBX::Solver::VirtualDisplacementPOD *_posStageVirD,
        const RBX::Matrix3 *inertiaInBody,
        float _dt,
        const RBX::SolverConfig *_configs,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        __m128d a14)
{
  float v15; // xmm2_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  __m128 v21; // xmm2
  float v22; // xmm1_4
  __m128 v23; // xmm0
  float v24; // xmm0_4
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  float v27; // xmm1_4
  __m128 v28; // xmm2
  float v29; // xmm5_4
  __int128 v30; // xmm0
  __m128 v31; // xmm2
  __m128 x_low; // xmm5
  __m128 v33; // xmm1
  __m128 v34; // xmm3
  __m128 v35; // xmm0
  __m128 v36; // xmm2
  __m128d v37; // xmm8
  __m128d v38; // xmm10
  __m128d v39; // xmm11
  __m128d v40; // xmm12
  double v41; // xmm13_8
  __m128d v42; // xmm6
  __m128d v43; // xmm15
  __m128d v44; // xmm1
  __m128d v45; // xmm0
  __m128d v46; // xmm2
  __m128 v47; // xmm1
  __m128d v48; // xmm7
  __m128 v49; // xmm5
  __m128d v50; // xmm2
  __m128d v51; // xmm10
  __m128 v52; // xmm2
  __m128 v53; // xmm11
  double v54; // xmm13_8
  __m128 v55; // xmm4
  __m128d v56; // xmm3
  __m128 v57; // xmm1
  __m128 v58; // xmm0
  __m128d v59; // xmm6
  __m128d v60; // xmm14
  double v61; // xmm4_8
  __m128d v62; // xmm1
  __m128 v63; // xmm8
  float gyroscopicMaxCorrection; // xmm9_4
  __m128 v65; // xmm0
  __m128 v66; // xmm3
  __m128d v67; // xmm6
  __m128d v68; // xmm8
  __m128d v69; // xmm14
  double v70; // xmm7_8
  double v71; // xmm9_8
  __m128 v72; // xmm0
  __m128d v73; // xmm2
  double v74; // xmm12_8
  __m128d v75; // xmm1
  __m128 v76; // xmm6
  double v77; // xmm12_8
  __m128d v78; // xmm3
  __m128d v79; // xmm13
  __m128 v80; // xmm0
  __m128 v81; // xmm1
  __m128d v82; // xmm5
  double v83; // xmm8_8
  __m128d v84; // xmm4
  __m128d v85; // xmm14
  __m128d v86; // xmm2
  __m128d v87; // xmm15
  double v88; // xmm7_8
  __m128d v89; // xmm15
  __m128 v90; // xmm4
  __m128d v91; // xmm11
  __m128d v92; // xmm7
  __m128d v93; // xmm11
  double v94; // xmm13_8
  __m128d v95; // xmm8
  double v96; // xmm8_8
  __m128 v97; // xmm6
  __m128 v98; // xmm5
  __m128 v99; // xmm2
  __m128 v100; // xmm1
  __m128 v101; // xmm5
  double v102; // xmm0_8
  double v103; // xmm2_8
  __m128d v104; // xmm0
  __m128d v105; // xmm3
  __m128d v106; // xmm13
  __m128d v107; // xmm14
  __m128 v108; // xmm13
  double v109; // xmm1_8
  double v110; // xmm2_8
  __m128d v111; // xmm15
  __m128d v112; // xmm12
  double v113; // xmm12_8
  __m128d v114; // xmm6
  double v115; // xmm8_8
  double v116; // xmm15_8
  __m128d v117; // xmm0
  __m128d v118; // xmm5
  __m128d v119; // xmm1
  __m128d v120; // xmm1
  double v121; // xmm7_8
  double v122; // xmm10_8
  __m128 v123; // xmm4
  __m128 v124; // xmm4
  __m128 v125; // xmm2
  __m128d v126; // xmm6
  __int128 v127; // xmm2
  __int128 v128; // xmm8
  __m128d v129; // xmm3
  __m128d v130; // xmm9
  double v131; // xmm3_8
  __m128 v132; // xmm0
  __m128d v133; // xmm5
  double v134; // xmm5_8
  double v135; // xmm9_8
  double v136; // xmm14_8
  __m128 v137; // xmm2
  double v138; // xmm1_8^8
  __m128d v139; // xmm4
  __m128d v140; // xmm7
  double v141; // xmm3_8
  double v142; // xmm14_8
  __m128d v143; // xmm11
  __m128d v144; // xmm15
  __m128d v145; // xmm2
  __m128d v146; // xmm7
  __m128d v147; // xmm12
  __m128d v148; // xmm10
  __m128d v149; // xmm4
  __m128d v150; // xmm0
  __m128d v151; // xmm8
  double v152; // xmm9_8
  __m128d v153; // xmm7
  double v154; // xmm13_8
  __m128d v155; // xmm9
  double v156; // xmm5_8
  __m128d v157; // xmm2
  __m128d v158; // xmm5
  __m128d v159; // xmm15
  __m128d v160; // xmm0
  __m128d v161; // xmm4
  __m128d v162; // xmm4
  __m128d v163; // xmm3
  __m128 v164; // xmm3
  __m128 v165; // xmm14
  __m128d v166; // xmm13
  __m128 v167; // xmm5
  __m128d v168; // xmm4
  __m128 v169; // xmm8
  __m128d v170; // xmm11
  __m128 v171; // xmm10
  __m128d v172; // xmm1
  __m128d v173; // xmm15
  __m128d v174; // xmm7
  double v175; // xmm0_8
  __m128d v176; // xmm7
  __m128 v177; // xmm13
  __m128 v178; // xmm12
  __m128d v179; // xmm9
  __m128d v180; // xmm2
  __m128d v181; // xmm11
  __m128 v182; // xmm0
  __m128d v183; // xmm7
  __m128d v184; // xmm3
  __m128 v185; // xmm9
  __m128d v186; // xmm2
  __m128 v187; // xmm2
  unsigned int v188; // ebx
  __m128d v189; // xmm15
  double v190; // xmm14_8
  __m128 v191; // xmm8
  __m128d v192; // xmm4
  __m128d v193; // xmm5
  __m128d v194; // xmm3
  __m128d v195; // xmm2
  __m128 v196; // xmm2
  __m128 v197; // xmm0
  __m128d v198; // xmm1
  __m128d v199; // xmm2
  __m128 v200; // xmm4
  __m128d v201; // xmm1
  __m128 v202; // xmm15
  __m128 v203; // xmm5
  double v204; // xmm11_8
  __m128 v205; // xmm13
  __m128 v206; // xmm6
  __m128d v207; // xmm3
  __m128d v208; // xmm2
  __m128d v209; // xmm2
  __m128 v210; // xmm4
  __m128 v211; // xmm0
  __m128 v212; // xmm11
  double v213; // xmm8_8
  __m128d v214; // xmm1
  __m128 v215; // xmm7
  __m128d v216; // xmm13
  double v217; // xmm10_8^8
  double v218; // xmm10_8
  __m128d v219; // xmm9
  __m128d v220; // xmm4
  __m128d v221; // xmm15
  double v222; // xmm6_8
  __m128 v223; // xmm1
  __m128d v224; // xmm6
  __m128d v225; // xmm4
  double v226; // xmm12_8
  double v227; // xmm10_8
  __m128 v228; // xmm2
  __m128 v229; // xmm6
  __m128 v230; // xmm7
  double v231; // xmm0_8
  double v232; // xmm5_8
  __m128d v233; // xmm0
  __m128d v234; // xmm1
  __m128d v235; // xmm9
  __m128d v236; // xmm13
  __m128 v237; // xmm9
  double v238; // xmm7_8
  double v239; // xmm4_8
  double v240; // xmm10_8^8
  double v241; // xmm10_8
  __m128d v242; // xmm5
  double v243; // xmm5_8
  __m128 v244; // xmm12
  __m128d v245; // xmm0
  __m128d v246; // xmm2
  __m128d v247; // xmm15
  __m128d v248; // xmm7
  __m128d v249; // xmm7
  double v250; // xmm6_8
  double v251; // xmm11_8
  __m128 v252; // xmm3
  __m128 v253; // xmm3
  __m128d v254; // xmm0
  __m128d v255; // xmm9
  __m128d v256; // xmm1
  __m128d v257; // xmm2
  __m128 v258; // xmm9
  double v259; // xmm6_8
  double v260; // xmm14_8
  __m128d v261; // xmm0
  __m128d v262; // xmm3
  __m128d v263; // xmm8
  __m128d v264; // xmm5
  double v265; // xmm5_8
  __m128d v266; // xmm7
  __m128d v267; // xmm4
  double v268; // xmm10_8
  __m128d v269; // xmm12
  __m128d v270; // xmm11
  __m128d v271; // xmm10
  __m128d v272; // xmm8
  __m128d v273; // xmm10
  __m128d v274; // xmm14
  double v275; // xmm5_8
  __m128d v276; // xmm15
  __m128d v277; // xmm15
  __m128d v278; // xmm13
  __m128d v279; // xmm13
  __m128d v280; // xmm6
  __m128d v281; // xmm0
  __m128d v282; // xmm3
  __m128 v283; // xmm7
  __m128 v284; // xmm14
  __m128 v285; // xmm5
  __m128 v286; // xmm15
  __m128d v287; // xmm10
  __m128 v288; // xmm11
  __m128 v289; // xmm12
  __m128 v290; // xmm6
  __m128d v291; // xmm1
  __m128d v292; // xmm8
  __m128d v293; // xmm0
  double v294; // xmm13_8
  __m128d v295; // xmm4
  __m128d v296; // xmm3
  __m128 v297; // xmm7
  __m128d v298; // xmm2
  __m128 v299; // xmm4
  __m128d v300; // xmm3
  __m128d v301; // xmm9
  __m128d v302; // xmm12
  __m128d v303; // xmm9
  __m128d v304; // xmm10
  __m128d v305; // xmm8
  __m128 v306; // xmm14
  __m128d v307; // xmm0
  __m128d v308; // xmm5
  __m128 v309; // xmm2
  double v310; // xmm0_8
  __m128d v311; // xmm3
  __m128 v312; // xmm3
  double v313; // xmm6_8
  __m128d v314; // xmm5
  double v315; // xmm11_8
  __int128 v316; // xmm4
  __m128d v317; // xmm1
  __m128 v318; // xmm5
  __m128d v319; // xmm7
  __m128 v320; // xmm15
  __m128 v321; // xmm14
  double v322; // xmm9_8
  double v323; // xmm11_8
  __m128 v324; // xmm14
  __m128d v325; // xmm0
  __m128d v326; // xmm1
  __m128d v327; // xmm3
  double v328; // xmm9_8
  double v329; // xmm11_8
  __m128d v330; // xmm14
  __m128d v331; // xmm15
  __m128d v332; // xmm14
  __m128d v333; // xmm3
  double v334; // xmm0_8
  __m128d v335; // xmm1
  __m128d v336; // xmm14
  __m128 v337; // xmm14
  __m128d v338; // xmm0
  __m128d v339; // xmm3
  __m128d v340; // xmm7
  double v341; // xmm9_8
  double v342; // xmm11_8
  __m128d v343; // xmm14
  __m128d v344; // xmm15
  __m128d v345; // xmm14
  __m128d v346; // xmm4
  __m128d v347; // xmm0
  __m128 v348; // xmm12
  double v349; // xmm7_8
  double v350; // xmm8_8
  double v351; // xmm3_8
  double v352; // xmm1_8
  __m128 v353; // xmm0
  __int128 v354; // xmm6
  double v355; // xmm4_8
  double v356; // xmm14_8
  double v357; // xmm15_8
  double v358; // xmm11_8
  __m128 v359; // xmm5
  double v360; // xmm13_8
  double v361; // xmm9_8
  double v362; // xmm3_8
  double v363; // xmm10_8
  double v364; // xmm7_8
  double v365; // xmm5_8
  __m128d v366; // xmm1
  double v367; // xmm2_8
  double v368; // xmm4_8
  double v369; // xmm3_8
  double v370; // xmm4_8
  double v371; // xmm4_8
  double v372; // xmm2_8
  double v373; // xmm7_8
  double v374; // xmm14_8
  double v375; // xmm2_8
  double v376; // xmm7_8
  __m128 v377; // xmm0
  double v378; // xmm7_8
  __m128 v379; // xmm1
  __m128 v380; // xmm0
  __m128 v381; // xmm1
  __m128 v382; // xmm0
  __m128 v383; // xmm0
  __m128 v384; // xmm1
  __m128 v385; // xmm0
  __int128 v386; // xmm0
  __m128 v387; // xmm1
  __m128 v388; // xmm0
  __m128 v389; // xmm1
  __m128d v390; // [rsp+0h] [rbp-378h]
  __m128d v391; // [rsp+0h] [rbp-378h]
  __m128 v392; // [rsp+0h] [rbp-378h]
  __m128 v393; // [rsp+0h] [rbp-378h]
  double v394; // [rsp+0h] [rbp-378h]
  unsigned __int64 v395; // [rsp+0h] [rbp-378h]
  __m128d v396; // [rsp+0h] [rbp-378h]
  __int128 v397; // [rsp+0h] [rbp-378h]
  double v398; // [rsp+10h] [rbp-368h]
  double v399; // [rsp+10h] [rbp-368h]
  __m128d v400; // [rsp+10h] [rbp-368h]
  __m128 v401; // [rsp+10h] [rbp-368h]
  __m128d v402; // [rsp+10h] [rbp-368h]
  __m128d v403; // [rsp+10h] [rbp-368h]
  double v404; // [rsp+10h] [rbp-368h]
  double v405; // [rsp+10h] [rbp-368h]
  __m128 v406; // [rsp+20h] [rbp-358h]
  double v407; // [rsp+20h] [rbp-358h]
  unsigned __int64 v408; // [rsp+20h] [rbp-358h]
  __m128 v409; // [rsp+20h] [rbp-358h]
  __m128d v410; // [rsp+20h] [rbp-358h]
  __m128 v411; // [rsp+20h] [rbp-358h]
  __m128d v412; // [rsp+30h] [rbp-348h]
  __m128d v413; // [rsp+30h] [rbp-348h]
  __m128 v414; // [rsp+30h] [rbp-348h]
  __m128 v415; // [rsp+30h] [rbp-348h]
  double v416; // [rsp+40h] [rbp-338h]
  double v417; // [rsp+40h] [rbp-338h]
  double v418; // [rsp+40h] [rbp-338h]
  __int128 v419; // [rsp+40h] [rbp-338h]
  __m128 v420; // [rsp+40h] [rbp-338h]
  __m128 v421; // [rsp+50h] [rbp-328h]
  __m128d v422; // [rsp+50h] [rbp-328h]
  __m128d v423; // [rsp+50h] [rbp-328h]
  __m128d v424; // [rsp+50h] [rbp-328h]
  double v425; // [rsp+50h] [rbp-328h]
  __m128d v426; // [rsp+60h] [rbp-318h]
  __m128d v427; // [rsp+60h] [rbp-318h]
  __m128 v428; // [rsp+60h] [rbp-318h]
  double v429; // [rsp+60h] [rbp-318h]
  unsigned __int64 v430; // [rsp+60h] [rbp-318h]
  __m128 v431; // [rsp+70h] [rbp-308h]
  __int128 v432; // [rsp+70h] [rbp-308h]
  __m128d v433; // [rsp+70h] [rbp-308h]
  __m128d v434; // [rsp+70h] [rbp-308h]
  double v435; // [rsp+70h] [rbp-308h]
  __m128d v436; // [rsp+80h] [rbp-2F8h]
  __m128d v437; // [rsp+80h] [rbp-2F8h]
  __m128d v438; // [rsp+80h] [rbp-2F8h]
  unsigned __int64 v439; // [rsp+80h] [rbp-2F8h]
  __m128 v440; // [rsp+90h] [rbp-2E8h]
  __m128d v441; // [rsp+90h] [rbp-2E8h]
  __m128 v442; // [rsp+90h] [rbp-2E8h]
  double v443; // [rsp+90h] [rbp-2E8h]
  __m128d v444; // [rsp+A0h] [rbp-2D8h]
  __m128d v445; // [rsp+A0h] [rbp-2D8h]
  __m128d v446; // [rsp+A0h] [rbp-2D8h]
  double v447; // [rsp+A0h] [rbp-2D8h]
  double v448; // [rsp+B8h] [rbp-2C0h]
  G3D::Vector3 vector; // [rsp+C0h] [rbp-2B8h] BYREF
  float v450; // [rsp+CCh] [rbp-2ACh]
  unsigned __int128 v451; // [rsp+D0h] [rbp-2A8h]
  __m128 v452; // [rsp+E0h] [rbp-298h]
  __m128d v453; // [rsp+F0h] [rbp-288h]
  __m128d v454; // [rsp+100h] [rbp-278h]
  __m128d v455; // [rsp+110h] [rbp-268h]
  __m128 v456; // [rsp+120h] [rbp-258h]
  __m128d v457; // [rsp+130h] [rbp-248h]
  __m128d v458; // [rsp+140h] [rbp-238h]
  __m128d v459; // [rsp+150h] [rbp-228h]
  double v460; // [rsp+168h] [rbp-210h]
  G3D::Matrix3 v461; // [rsp+170h] [rbp-208h] BYREF
  __m128 v462; // [rsp+1A0h] [rbp-1D8h]
  __m128d v463; // [rsp+1B0h] [rbp-1C8h]
  G3D::Matrix3 v464; // [rsp+1C8h] [rbp-1B0h] BYREF
  __m128 v465; // [rsp+1F0h] [rbp-188h]
  __m128 v466; // [rsp+200h] [rbp-178h]
  __m128 v467; // [rsp+210h] [rbp-168h]
  double v468; // [rsp+220h] [rbp-158h]
  double v469; // [rsp+228h] [rbp-150h]
  double v470; // [rsp+230h] [rbp-148h]
  double v471; // [rsp+238h] [rbp-140h]
  double v472; // [rsp+240h] [rbp-138h] BYREF
  double v473; // [rsp+248h] [rbp-130h] BYREF
  double v474; // [rsp+250h] [rbp-128h] BYREF
  double v475; // [rsp+258h] [rbp-120h] BYREF
  double cosx; // [rsp+260h] [rbp-118h] BYREF
  double sinx; // [rsp+268h] [rbp-110h] BYREF
  __m128 v478; // [rsp+270h] [rbp-108h]
  __m128 v479; // [rsp+280h] [rbp-F8h]
  __m128 v480; // [rsp+290h] [rbp-E8h]
  __m128 v481; // [rsp+2A0h] [rbp-D8h]
  __m128 v482; // [rsp+2B0h] [rbp-C8h]
  __m128 v483; // [rsp+2C0h] [rbp-B8h]
  __m128d v484; // [rsp+2D0h] [rbp-A8h]
  __m128d v485; // [rsp+2E0h] [rbp-98h]
  __m128d v486; // [rsp+2F0h] [rbp-88h]
  __m128d v487; // [rsp+300h] [rbp-78h]
  __m128 v488; // [rsp+310h] [rbp-68h]
  __m128d v489; // [rsp+320h] [rbp-58h]
  __m128d v490; // [rsp+330h] [rbp-48h]
  __m128d v491; // [rsp+340h] [rbp-38h]

  v15 = _velStageVirD->linV4.m128_f32[2] + _dynamicProps->integratedLinearVelocity.z;
  _mm_storel_ps(
    (double *)&_dynamicProps->linearVelocity.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&_dynamicProps->integratedLinearVelocity.x,
      (__m128)_velStageVirD->linV4.m128_u64[0]));
  _dynamicProps->linearVelocity.z = v15;
  v16 = _posStageVirD->linV4.m128_f32[1];
  v17 = _posStageVirD->linV4.m128_f32[2];
  _dynamicProps->position.x = _posStageVirD->linV4.m128_f32[0] + _dynamicProps->position.x;
  v18 = v16 + _dynamicProps->position.y;
  v450 = _dt;
  _dynamicProps->position.y = v18;
  _dynamicProps->position.z = v17 + _dynamicProps->position.z;
  v21 = (__m128)_posStageVirD->angV4.m128_u64[0];
  v22 = _posStageVirD->angV4.m128_f32[2];
  v23 = _mm_mul_ps(v21, v21);
  v24 = fsqrt((float)(v22 * v22) + (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] + v23.m128_f32[0]));
  if ( v24 <= 0.0 )
  {
    v461.elt[2][2] = 1.0;
    *(_OWORD *)&v461.elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&v461.elt[0][0] = xmmword_58DF90;
  }
  else
  {
    v25 = (__m128)0x3F800000u;
    v26 = (__m128)0x3F800000u;
    v26.m128_f32[0] = 1.0 / v24;
    v27 = v22 * (float)(1.0 / v24);
    v28 = _mm_mul_ps(v21, _mm_shuffle_ps(v26, v26, 224));
    v29 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
    v25.m128_f32[0] = 1.0
                    / fsqrt((float)(v27 * v27) + (float)((float)(v29 * v29) + (float)(v28.m128_f32[0] * v28.m128_f32[0])));
    _mm_storel_ps((double *)&v464, _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v28));
    v464.elt[0][2] = v27 * v25.m128_f32[0];
    G3D::Matrix3::fromAxisAngleFast(&v461, (const G3D::Vector3 *)&v464, v24);
  }
  G3D::Matrix3::operator*(&v464, &v461, &_dynamicProps->orientation);
  _dynamicProps->orientation.elt[2][2] = v464.elt[2][2];
  v30 = *(_OWORD *)&v464.elt[0][0];
  *(_OWORD *)&_dynamicProps->orientation.elt[1][1] = *(_OWORD *)&v464.elt[1][1];
  *(_OWORD *)&_dynamicProps->orientation.elt[0][0] = v30;
  v31 = (__m128)_mm_loadl_epi64((const __m128i *)&_dynamicProps->integratedAngularVelocity.y);
  x_low = (__m128)LODWORD(_dynamicProps->integratedAngularVelocity.x);
  v33 = (__m128)LODWORD(_dynamicProps->orientation.elt[0][0]);
  v34 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v31, 229),
            _mm_unpacklo_ps((__m128)LODWORD(v461.elt[0][2]), (__m128)LODWORD(v461.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v31, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v461.elt[0][1]), (__m128)LODWORD(v461.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v461.elt[0][0]), (__m128)LODWORD(v461.elt[1][0])))));
  v35 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v461.elt[2][1], v31);
  v35.m128_f32[0] = _mm_shuffle_ps(v35, v35, 229).m128_f32[0]
                  + (float)((float)(x_low.m128_f32[0] * v461.elt[2][0]) + v35.m128_f32[0]);
  _mm_storel_ps((double *)&_dynamicProps->integratedAngularVelocity.x, v34);
  LODWORD(_dynamicProps->integratedAngularVelocity.z) = v35.m128_i32[0];
  v36 = _mm_add_ps((__m128)_velStageVirD->angV4.m128_u64[0], v34);
  v35.m128_f32[0] = v35.m128_f32[0] + _velStageVirD->angV4.m128_f32[2];
  _mm_storel_ps((double *)&_dynamicProps->angularVelocity.x, v36);
  LODWORD(_dynamicProps->angularVelocity.z) = v35.m128_i32[0];
  v37 = _mm_cvtps_pd(
          _mm_unpacklo_ps(
            (__m128)LODWORD(_dynamicProps->orientation.elt[1][0]),
            (__m128)LODWORD(_dynamicProps->orientation.elt[0][1])));
  v38 = _mm_cvtps_pd(_mm_unpacklo_ps(v33, (__m128)LODWORD(_dynamicProps->orientation.elt[1][1])));
  v39 = _mm_cvtps_pd(
          _mm_unpacklo_ps(
            (__m128)LODWORD(_dynamicProps->orientation.elt[0][2]),
            (__m128)LODWORD(_dynamicProps->orientation.elt[1][2])));
  v40 = _mm_cvtps_pd(*(__m64 *)&_dynamicProps->orientation.elt[2][0]);
  v41 = _dynamicProps->orientation.elt[2][2];
  v42 = 0;
  v43 = _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(inertiaInBody->elt[0][0]), (__m128)LODWORD(inertiaInBody->elt[1][1])));
  v42.m128d_f64[0] = inertiaInBody->elt[1][0] + inertiaInBody->elt[0][1];
  v454 = _mm_mul_pd(
           _mm_add_pd(
             _mm_cvtps_pd(*(__m64 *)&inertiaInBody->elt[2][0]),
             _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(inertiaInBody->elt[0][2]), (__m128)LODWORD(inertiaInBody->elt[1][2])))),
           (__m128d)xmmword_3E6570);
  v42.m128d_f64[0] = v42.m128d_f64[0] * 0.5;
  v44 = _mm_cvtps_pd(v36);
  a14.m128d_f64[0] = v35.m128_f32[0];
  v481 = (__m128)v37;
  v45 = _mm_mul_pd(_mm_shuffle_pd(v44, v44, 1), v37);
  v478 = (__m128)v38;
  v46 = _mm_mul_pd(v38, v44);
  v480 = (__m128)v39;
  v47 = (__m128)_mm_mul_pd(v44, v39);
  v460 = v41;
  *(double *)v34.m128_u64 = v41 * a14.m128d_f64[0];
  v479 = (__m128)v40;
  v48 = _mm_add_pd(_mm_add_pd(_mm_mul_pd(_mm_unpacklo_pd(a14, a14), v40), v45), v46);
  v49 = _mm_movehl_ps(v47, v47);
  *(double *)v49.m128_u64 = *(double *)v49.m128_u64 + *(double *)v47.m128_u64 + *(double *)v34.m128_u64;
  v50 = 0;
  v50.m128d_f64[0] = v450;
  *(_QWORD *)&v51.m128d_f64[1] = v49.m128_u64[1];
  v51.m128d_f64[0] = *(double *)v49.m128_u64 * v450;
  v52 = (__m128)_mm_mul_pd(_mm_unpacklo_pd(v50, v50), v48);
  v463 = v42;
  v484 = _mm_unpacklo_pd(v42, v42);
  v53 = _mm_movehl_ps(v52, v52);
  v436 = _mm_mul_pd(_mm_unpacklo_pd(v51, v51), v454);
  v444 = _mm_mul_pd((__m128d)_mm_movelh_ps(v53, v52), v484);
  v457 = _mm_add_pd(_mm_add_pd(v436, v444), _mm_mul_pd((__m128d)v52, v43));
  v54 = inertiaInBody->elt[2][2];
  v47.m128_u64[1] = *(_QWORD *)&v454.m128d_f64[1];
  *(double *)v47.m128_u64 = v454.m128d_f64[0] * *(double *)v52.m128_u64;
  v55 = _mm_movehl_ps((__m128)v454, (__m128)v454);
  v467 = v55;
  *(double *)v55.m128_u64 = *(double *)v55.m128_u64 * *(double *)v53.m128_u64;
  v431 = v47;
  v34.m128_u64[1] = *(_QWORD *)&v454.m128d_f64[1];
  v452 = v55;
  *(double *)v34.m128_u64 = v454.m128d_f64[0] * *(double *)v52.m128_u64
                          + *(double *)v55.m128_u64
                          + v51.m128d_f64[0] * v54;
  v456 = v34;
  *(_QWORD *)&v56.m128d_f64[1] = v53.m128_u64[1];
  v56.m128d_f64[0] = *(double *)v53.m128_u64 * *(double *)v53.m128_u64;
  v390 = _mm_unpacklo_pd(v51, (__m128d)v52);
  v57 = (__m128)_mm_mul_pd(v390, v390);
  v58 = _mm_movehl_ps(v57, v57);
  *(_QWORD *)&v60.m128d_f64[1] = v58.m128_u64[1];
  v59 = (__m128d)v57;
  v60.m128d_f64[0] = *(double *)v58.m128_u64
                   + *(double *)v53.m128_u64 * *(double *)v53.m128_u64
                   + *(double *)v57.m128_u64;
  v61 = -*(double *)v52.m128_u64;
  v398 = -*(double *)v52.m128_u64;
  v62 = _mm_unpacklo_pd((__m128d)v53, v51);
  *(double *)v63.m128_u64 = -v62.m128d_f64[0];
  *(double *)&v63.m128_u64[1] = -v62.m128d_f64[1];
  gyroscopicMaxCorrection = _configs->gyroscopicMaxCorrection;
  v453 = v43;
  v448 = v54;
  v455 = v51;
  v483 = (__m128)v48;
  v482 = v49;
  v462 = v52;
  v465 = v53;
  v459 = v60;
  *(float *)v458.m128d_f64 = gyroscopicMaxCorrection;
  if ( v60.m128d_f64[0] < 0.0001 )
  {
    v65 = (__m128)0xBFE0000000000000LL;
    *(double *)v65.m128_u64 = -0.5 * *(double *)v52.m128_u64;
    v66 = (__m128)_mm_mul_pd(v62, (__m128d)xmmword_3E9990);
    v440 = _mm_xor_ps(_mm_movehl_ps(v66, v66), (__m128)xmmword_3E7F80);
    v412 = (__m128d)v65;
    *(double *)v65.m128_u64 = -(-0.5 * *(double *)v52.m128_u64);
    *(double *)&v65.m128_u64[1] = -0.0;
    v406 = v65;
    v421 = v66;
    v391 = _mm_xor_pd((__m128d)xmmword_3E7F80, (__m128d)v66);
    v67.m128d_f64[1] = -v62.m128d_f64[1];
    v67.m128d_f64[0] = v51.m128d_f64[0];
    v68 = _mm_unpacklo_pd((__m128d)v63, (__m128d)v52);
    v69 = (__m128d)xmmword_3E4DB0;
    v70 = 1.0;
    v426 = (__m128d)0x3FF0000000000000uLL;
    v416 = 1.0;
    v71 = *(double *)v53.m128_u64;
    v451 = 0x3FF0000000000000uLL;
    v72 = (__m128)v457;
    v73 = (__m128d)v456;
    v74 = v61;
LABEL_8:
    v100 = (__m128)v436;
    v101 = (__m128)v453;
    goto LABEL_10;
  }
  v422 = (__m128d)v63;
  v75 = _mm_unpacklo_pd(v56, v59);
  v59.m128d_f64[0] = -v59.m128d_f64[0];
  v59.m128d_f64[1] = -v59.m128d_f64[1];
  v76 = (__m128)_mm_sub_pd(v59, v75);
  v77 = -v56.m128d_f64[0] - *(double *)v58.m128_u64;
  v78.m128d_f64[1] = v455.m128d_f64[1];
  v78.m128d_f64[0] = v455.m128d_f64[0] * *(double *)v53.m128_u64;
  v79 = _mm_mul_pd(v390, (__m128d)v52);
  if ( v60.m128d_f64[0] < 0.09 )
  {
    v80 = (__m128)_mm_sub_pd((__m128d)xmmword_3E6AD0, _mm_mul_pd(_mm_unpacklo_pd(v60, v60), (__m128d)xmmword_3E6B00));
    v81 = _mm_movehl_ps(v80, v80);
    v82 = v79;
    v83 = *(double *)v81.m128_u64 * v61;
    *(double *)v81.m128_u64 = *(double *)v81.m128_u64 * v422.m128d_f64[0];
    v84 = _mm_unpacklo_pd((__m128d)v80, (__m128d)v80);
    v85 = _mm_mul_pd((__m128d)v76, v84);
    v86 = _mm_mul_pd(_mm_unpackhi_pd(v79, v422), (__m128d)v80);
    v87 = _mm_shuffle_pd(v86, v86, 1);
    v88 = v86.m128d_f64[0] - v87.m128d_f64[0];
    v89 = _mm_add_pd(v87, v86);
    v90 = (__m128)_mm_mul_pd(v84, v422);
    *(_QWORD *)&v91.m128d_f64[1] = v81.m128_u64[1];
    v91.m128d_f64[0] = *(double *)v81.m128_u64 + v79.m128d_f64[0] * *(double *)v80.m128_u64;
    v89.m128d_f64[0] = v88;
    v92.m128d_f64[1] = v455.m128d_f64[1];
    v92.m128d_f64[0] = v78.m128d_f64[0] * *(double *)v80.m128_u64 - v83;
    v93 = _mm_unpacklo_pd(v91, v92);
    v92.m128d_f64[0] = v77 * *(double *)v80.m128_u64;
    v71 = v79.m128d_f64[0] * *(double *)v80.m128_u64 - *(double *)v81.m128_u64;
    v94 = v78.m128d_f64[0] * *(double *)v80.m128_u64 + v83;
    *(double *)v80.m128_u64 = *(double *)v80.m128_u64 * v398;
    *(_QWORD *)&v95.m128d_f64[1] = v76.m128_u64[1];
    v96 = *(double *)v76.m128_u64 * 0.1666666666666667;
    v97 = _mm_movehl_ps(v76, v76);
    v78.m128d_f64[0] = v78.m128d_f64[0] * 0.1666666666666667;
    v51 = v455;
    v98 = (__m128)_mm_mul_pd(v82, (__m128d)xmmword_3E8910);
    v99 = _mm_movehl_ps(v98, v98);
    v421 = (__m128)_mm_add_pd((__m128d)v98, (__m128d)v90);
    *(double *)v98.m128_u64 = *(double *)v98.m128_u64 - *(double *)v90.m128_u64;
    v391 = (__m128d)v98;
    *(double *)v99.m128_u64 = *(double *)v99.m128_u64 - *(double *)_mm_movehl_ps(v90, v90).m128_u64;
    v440 = v99;
    v81.m128_u64[1] = *(_QWORD *)&v455.m128d_f64[1];
    *(double *)v81.m128_u64 = v78.m128d_f64[0] - *(double *)v80.m128_u64;
    v406 = v81;
    v78.m128d_f64[0] = v78.m128d_f64[0] + *(double *)v80.m128_u64;
    v412 = v78;
    v70 = v92.m128d_f64[0] + 1.0;
    v95.m128d_f64[0] = v96 + 1.0;
    v451 = (unsigned __int128)v95;
    *(double *)v97.m128_u64 = *(double *)v97.m128_u64 * 0.1666666666666667 + 1.0;
    v426 = (__m128d)v97;
    v67 = v89;
    v416 = v77 * 0.1666666666666667 + 1.0;
    v69 = _mm_add_pd(v85, (__m128d)xmmword_3E4DB0);
    v74 = v94;
    v68 = v93;
    v53 = v465;
    v72 = (__m128)v457;
    v73 = (__m128d)v456;
    goto LABEL_8;
  }
  v102 = sqrt(v60.m128d_f64[0]);
  v407 = 1.0 / v102;
  v413 = v78;
  v417 = v77;
  v392 = (__m128)v79;
  sincos(v102, &sinx, &cosx);
  v103 = sinx * (1.0 / v102);
  v104 = (__m128d)0x3FF0000000000000uLL;
  v105 = (__m128d)0x3FF0000000000000uLL;
  v105.m128d_f64[0] = (1.0 - cosx) * (v407 * v407);
  v104.m128d_f64[0] = (1.0 - sinx * v407) * (v407 * v407);
  *(double *)&v408 = sinx * v407 * *(double *)v63.m128_u64;
  v106 = _mm_unpacklo_pd(v105, v105);
  v107 = _mm_mul_pd((__m128d)v76, v106);
  v108 = (__m128)_mm_mul_pd(v106, (__m128d)v63);
  v109 = *(double *)_mm_movehl_ps(v63, v63).m128_u64 * v103;
  v110 = v103 * v398;
  v111.m128d_f64[1] = v413.m128d_f64[1];
  *(_QWORD *)&v112.m128d_f64[1] = v76.m128_u64[1];
  v113 = *(double *)v76.m128_u64 * v104.m128d_f64[0];
  v114 = (__m128d)_mm_movehl_ps(v76, v76);
  v114.m128d_f64[0] = v114.m128d_f64[0] * v104.m128d_f64[0];
  v427 = v114;
  v115 = v417 * v104.m128d_f64[0];
  v116 = v413.m128d_f64[0] * v104.m128d_f64[0];
  v117 = _mm_mul_pd(_mm_unpacklo_pd(v104, v104), (__m128d)v392);
  v118 = (__m128d)_mm_movehl_ps(v392, v392);
  v118.m128d_f64[0] = v118.m128d_f64[0] * v105.m128d_f64[0];
  v114.m128d_f64[1] = v118.m128d_f64[1];
  v114.m128d_f64[0] = v118.m128d_f64[0] - v109;
  v118.m128d_f64[0] = v118.m128d_f64[0] + v109;
  v119 = (__m128d)v408;
  v119.m128d_f64[0] = *(double *)&v408 + *(double *)v392.m128_u64 * v105.m128d_f64[0];
  v67 = _mm_unpacklo_pd(v114, v118);
  v118.m128d_f64[1] = v413.m128d_f64[1];
  v118.m128d_f64[0] = v413.m128d_f64[0] * v105.m128d_f64[0] - v110;
  v120 = _mm_unpacklo_pd(v119, v118);
  v101 = (__m128)v453;
  v71 = *(double *)v392.m128_u64 * v105.m128d_f64[0] - *(double *)&v408;
  v121 = v417 * v105.m128d_f64[0];
  v122 = v413.m128d_f64[0] * v105.m128d_f64[0] + v110;
  v105.m128d_f64[0] = v105.m128d_f64[0] * v398;
  v53 = v465;
  v123 = (__m128)v117;
  v421 = (__m128)_mm_add_pd((__m128d)v108, v117);
  v117.m128d_f64[0] = v117.m128d_f64[0] - *(double *)v108.m128_u64;
  v124 = _mm_movehl_ps(v123, v123);
  *(double *)v124.m128_u64 = *(double *)v124.m128_u64 - *(double *)_mm_movehl_ps(v108, v108).m128_u64;
  v440 = v124;
  v125.m128_u64[1] = *(_QWORD *)&v413.m128d_f64[1];
  *(double *)v125.m128_u64 = v116 - v105.m128d_f64[0];
  v406 = v125;
  v111.m128d_f64[0] = v116 + v105.m128d_f64[0];
  v412 = v111;
  v70 = v121 + 1.0;
  v112.m128d_f64[0] = v113 + 1.0;
  v451 = (unsigned __int128)v112;
  v105.m128d_f64[1] = v427.m128d_f64[1];
  v105.m128d_f64[0] = v427.m128d_f64[0] + 1.0;
  v426 = v105;
  v416 = v115 + 1.0;
  v69 = _mm_add_pd(v107, (__m128d)xmmword_3E4DB0);
  v391 = v117;
  v74 = v122;
  v68 = v120;
  v51 = v455;
  v72 = (__m128)v457;
  v73 = (__m128d)v456;
  v100 = (__m128)v436;
LABEL_10:
  v490 = _mm_unpacklo_pd(v73, v73);
  v489 = _mm_shuffle_pd((__m128d)v72, (__m128d)v72, 1);
  v126 = _mm_add_pd(_mm_add_pd(_mm_mul_pd(v67, v489), _mm_mul_pd(v68, v490)), _mm_mul_pd(v69, (__m128d)v72));
  v488 = _mm_movehl_ps(v72, v72);
  v399 = v74 * *(double *)v488.m128_u64 + v71 * *(double *)v72.m128_u64 + v70 * v73.m128d_f64[0];
  *((_QWORD *)&v127 + 1) = v431.m128_u64[1];
  *(double *)&v127 = *(double *)v431.m128_u64 - v51.m128d_f64[0] * *(double *)v101.m128_u64;
  v128 = v127;
  *(_QWORD *)&v129.m128d_f64[1] = v53.m128_u64[1];
  v130.m128d_f64[1] = v444.m128d_f64[1];
  v131 = *(double *)v53.m128_u64 * *(double *)v101.m128_u64
       - *(double *)_mm_movehl_ps((__m128)v444, (__m128)v444).m128_u64;
  v132 = _mm_movehl_ps(v101, v101);
  v133.m128d_f64[1] = v51.m128d_f64[1];
  v134 = v51.m128d_f64[0] * *(double *)v132.m128_u64 - *(double *)v452.m128_u64;
  v466 = v132;
  v135 = v444.m128d_f64[0] - *(double *)v132.m128_u64 * *(double *)v462.m128_u64;
  v136 = *(double *)_mm_movehl_ps(v100, v100).m128_u64;
  v137 = (__m128)v126;
  v437 = v126;
  v126.m128d_f64[0] = *(double *)v462.m128_u64 * v448 - *(double *)v100.m128_u64;
  v138 = v463.m128d_f64[1];
  v139.m128d_f64[1] = v454.m128d_f64[1];
  *(_QWORD *)&v140.m128d_f64[1] = v467.m128_u64[1];
  v140.m128d_f64[0] = *(double *)v467.m128_u64 * *(double *)v462.m128_u64 - v463.m128d_f64[0] * v51.m128d_f64[0];
  v172.m128d_f64[0] = v463.m128d_f64[0] * v51.m128d_f64[0] - v454.m128d_f64[0] * *(double *)v53.m128_u64;
  v139.m128d_f64[0] = v454.m128d_f64[0] * *(double *)v53.m128_u64 - *(double *)v467.m128_u64 * *(double *)v462.m128_u64;
  v445 = v139;
  v132.m128_u64[0] = _mm_movehl_ps(v137, v137).m128_u64[0];
  v141 = v131 + *(double *)v132.m128_u64;
  v142 = v136 - *(double *)v53.m128_u64 * v448 - *(double *)v132.m128_u64;
  *(double *)&v128 = *(double *)&v128 - v399;
  v432 = v128;
  v143.m128d_f64[1] = v426.m128d_f64[1];
  v144.m128d_f64[1] = v412.m128d_f64[1];
  v144.m128d_f64[0] = v412.m128d_f64[0] * v141 + v426.m128d_f64[0] * *(double *)&v128;
  v145 = v140;
  v146 = _mm_unpacklo_pd(v140, v172);
  v139.m128d_f64[1] = v463.m128d_f64[1];
  *(_QWORD *)&v147.m128d_f64[1] = v440.m128_u64[1];
  v139.m128d_f64[0] = v172.m128d_f64[0] * *(double *)v440.m128_u64;
  v148 = (__m128d)_mm_movehl_ps(v421, v421);
  v145.m128d_f64[0] = v145.m128d_f64[0] * v148.m128d_f64[0];
  v149 = _mm_unpacklo_pd(v139, v145);
  v150 = _mm_mul_pd(_mm_unpacklo_pd(v426, (__m128d)v451), v146);
  v151 = _mm_mul_pd((__m128d)_mm_movelh_ps(v406, v421), v146);
  v152 = v135 - v437.m128d_f64[0];
  v145.m128d_f64[1] = v391.m128d_f64[1];
  v145.m128d_f64[0] = v391.m128d_f64[0] * v141;
  v146.m128d_f64[1] = v412.m128d_f64[1];
  v146.m128d_f64[0] = v412.m128d_f64[0] * v152;
  v153 = _mm_unpacklo_pd(v146, v145);
  v129.m128d_f64[0] = v141 * v416;
  v154 = v391.m128d_f64[0] * v152;
  v130.m128d_f64[0] = v152 * v416;
  v155 = _mm_unpacklo_pd(v130, v129);
  v156 = v134 + v399;
  v129.m128d_f64[1] = v148.m128d_f64[1];
  v129.m128d_f64[0] = v148.m128d_f64[0] * *(double *)&v432;
  *(_QWORD *)&v145.m128d_f64[1] = v440.m128_u64[1];
  v145.m128d_f64[0] = *(double *)v440.m128_u64 * v156;
  v157 = _mm_add_pd(_mm_add_pd(_mm_unpacklo_pd(v145, v129), v153), v150);
  v129.m128d_f64[1] = *((double *)&v432 + 1);
  v129.m128d_f64[0] = *(double *)&v432 * *(double *)v406.m128_u64;
  v153.m128d_f64[1] = *((double *)&v451 + 1);
  v150.m128d_f64[1] = *((double *)&v451 + 1);
  v150.m128d_f64[0] = *(double *)&v451 * v156;
  v133.m128d_f64[0] = v156 * *(double *)v421.m128_u64;
  v158 = _mm_add_pd(_mm_add_pd(_mm_unpacklo_pd(v133, v129), v155), v151);
  v150.m128d_f64[0] = v150.m128d_f64[0] + v154;
  v159 = _mm_add_pd(_mm_unpacklo_pd(v144, v150), v149);
  v153.m128d_f64[0] = *(double *)&v451 * v142;
  v147.m128d_f64[0] = *(double *)v440.m128_u64 * v142;
  v160 = _mm_add_pd(v453, v453);
  v126.m128d_f64[0] = v126.m128d_f64[0] + v437.m128d_f64[0];
  v148.m128d_f64[0] = v148.m128d_f64[0] * v126.m128d_f64[0];
  v143.m128d_f64[0] = v426.m128d_f64[0] * v126.m128d_f64[0];
  v161 = _mm_add_pd(v454, v454);
  v162 = _mm_shuffle_pd(v161, v161, 1);
  v163 = v463;
  v163.m128d_f64[0] = v163.m128d_f64[0] + v163.m128d_f64[0];
  v126.m128d_f64[0] = v126.m128d_f64[0] * *(double *)v406.m128_u64
                    + v142 * *(double *)v421.m128_u64
                    + v445.m128d_f64[0] * v416;
  v485 = _mm_unpacklo_pd(v163, v163);
  v164 = (__m128)_mm_sub_pd(v485, v159);
  v487 = _mm_shuffle_pd(v160, v160, 1);
  v165 = (__m128)_mm_sub_pd(v487, v157);
  v166 = _mm_sub_pd(v162, v158);
  v486 = v162;
  v167 = (__m128)_mm_sub_pd(
                   v162,
                   _mm_add_pd(
                     _mm_add_pd(_mm_unpacklo_pd(v143, v148), _mm_unpacklo_pd(v147, v153)),
                     _mm_mul_pd(_mm_unpacklo_pd(v412, v391), _mm_unpacklo_pd(v445, v445))));
  v469 = v448 + v448;
  v168.m128d_f64[1] = 0.0;
  v168.m128d_f64[0] = v448 + v448 - v126.m128d_f64[0];
  v169 = (__m128)_mm_mul_pd((__m128d)v164, v166);
  v160.m128d_f64[0] = *(double *)_mm_movehl_ps(v167, v167).m128_u64;
  v170 = _mm_shuffle_pd(v166, v166, 1);
  v171 = (__m128)_mm_mul_pd(v170, (__m128d)v165);
  v172.m128d_f64[1] = 0.0;
  v173 = (__m128d)_mm_movehl_ps(v164, v164);
  v174 = (__m128d)_mm_movehl_ps(v165, v165);
  v174.m128d_f64[0] = v174.m128d_f64[0] * *(double *)v165.m128_u64;
  v175 = v168.m128d_f64[0] * v174.m128d_f64[0]
       + *(double *)_mm_movehl_ps(v169, v169).m128_u64 * *(double *)v167.m128_u64
       + v160.m128d_f64[0] * *(double *)v169.m128_u64
       - (v160.m128d_f64[0] * *(double *)v171.m128_u64
        + v173.m128d_f64[0] * (v168.m128d_f64[0] * *(double *)v164.m128_u64)
        + *(double *)_mm_movehl_ps(v171, v171).m128_u64 * *(double *)v167.m128_u64);
  if ( fabs(v175) < 2.225073858507201e-308 )
  {
    v176 = v455;
    v177 = v462;
LABEL_23:
    v189 = (__m128d)xmmword_3E7F80;
    goto LABEL_24;
  }
  v178 = (__m128)_mm_sub_pd(v457, v437);
  *(_QWORD *)&v179.m128d_f64[1] = v456.m128_u64[1];
  v179.m128d_f64[0] = *(double *)v456.m128_u64 - v399;
  v180 = (__m128d)0x3FF0000000000000uLL;
  v180.m128d_f64[0] = 1.0 / v175;
  v172.m128d_f64[0] = v168.m128d_f64[0] * *(double *)v164.m128_u64;
  v181 = _mm_sub_pd(
           _mm_mul_pd(v170, (__m128d)v167),
           _mm_unpacklo_pd(v172, (__m128d)COERCE_UNSIGNED_INT64(v168.m128d_f64[0] * v173.m128d_f64[0])));
  v182 = (__m128)_mm_mul_pd(_mm_shuffle_pd((__m128d)v165, (__m128d)v164, 1), (__m128d)v167);
  v173.m128d_f64[0] = v173.m128d_f64[0] * *(double *)v167.m128_u64;
  v183 = _mm_sub_pd(
           _mm_unpacklo_pd(v174, v173),
           _mm_mul_pd(_mm_unpacklo_pd((__m128d)v164, (__m128d)v165), (__m128d)_mm_movehl_ps(v167, v164)));
  v184 = v179;
  v185 = (__m128)_mm_mul_pd(_mm_unpacklo_pd(v179, (__m128d)v178), v183);
  *(double *)v182.m128_u64 = (*(double *)_mm_movehl_ps(v185, v185).m128_u64
                            + *(double *)_mm_movehl_ps(v178, v178).m128_u64
                            * (*(double *)_mm_movehl_ps(v182, v182).m128_u64 - *(double *)v182.m128_u64)
                            + *(double *)v185.m128_u64)
                           * v180.m128d_f64[0];
  v186 = _mm_mul_pd(
           _mm_unpacklo_pd(v180, v180),
           _mm_add_pd(
             _mm_add_pd(
               _mm_mul_pd(_mm_unpacklo_pd(v184, v184), _mm_sub_pd((__m128d)v169, (__m128d)v171)),
               _mm_mul_pd(_mm_shuffle_pd((__m128d)v178, (__m128d)v178, 1), v181)),
             _mm_mul_pd(
               _mm_sub_pd(_mm_mul_pd(_mm_unpacklo_pd(v168, v168), (__m128d)v165), _mm_mul_pd(v166, (__m128d)v167)),
               (__m128d)v178)));
  v177 = (__m128)_mm_sub_pd((__m128d)v462, v186);
  v187 = (__m128)_mm_mul_pd(v186, v186);
  v176.m128d_f64[1] = v455.m128d_f64[1];
  v176.m128d_f64[0] = v455.m128d_f64[0] - *(double *)v182.m128_u64;
  if ( *(float *)v458.m128d_f64 * *(float *)v458.m128d_f64 * v459.m128d_f64[0] >= *(double *)v182.m128_u64
                                                                                * *(double *)v182.m128_u64
                                                                                + *(double *)_mm_movehl_ps(v187, v187).m128_u64
                                                                                + *(double *)v187.m128_u64 )
    goto LABEL_23;
  v188 = 1;
  v189 = (__m128d)xmmword_3E7F80;
  v468 = *(float *)v458.m128d_f64 * *(float *)v458.m128d_f64 * v459.m128d_f64[0];
  while ( 1 )
  {
    *(_QWORD *)&v190 = v177.m128_u64[0] ^ *(_QWORD *)&v189.m128d_f64[0];
    v191 = _mm_movehl_ps(v177, v177);
    v192 = _mm_shuffle_pd((__m128d)v177, v176, 1);
    v193 = _mm_xor_pd(v192, v189);
    *(_QWORD *)&v194.m128d_f64[1] = v191.m128_u64[1];
    v194.m128d_f64[0] = *(double *)v191.m128_u64 * *(double *)v191.m128_u64;
    v195 = _mm_unpacklo_pd(v176, (__m128d)v177);
    v196 = (__m128)_mm_mul_pd(v195, v195);
    v197 = _mm_movehl_ps(v196, v196);
    *(_QWORD *)&v198.m128d_f64[1] = v197.m128_u64[1];
    v198.m128d_f64[0] = *(double *)v197.m128_u64
                      + *(double *)v191.m128_u64 * *(double *)v191.m128_u64
                      + *(double *)v196.m128_u64;
    v433 = (__m128d)v177;
    v423 = v176;
    if ( v198.m128d_f64[0] >= 0.0001 )
    {
      v206 = (__m128)_mm_sub_pd(_mm_xor_pd((__m128d)v196, v189), _mm_unpacklo_pd(v194, (__m128d)v196));
      v207 = _mm_xor_pd(v194, v189);
      v207.m128d_f64[0] = v207.m128d_f64[0] - *(double *)v197.m128_u64;
      *(double *)v191.m128_u64 = *(double *)v191.m128_u64 * v176.m128d_f64[0];
      *(_QWORD *)&v208.m128d_f64[1] = v177.m128_u64[1];
      v208.m128d_f64[0] = v176.m128d_f64[0];
      v209 = _mm_mul_pd(v208, _mm_unpacklo_pd((__m128d)v177, (__m128d)v177));
      v210 = v191;
      if ( v198.m128d_f64[0] >= 0.09 )
      {
        v231 = sqrt(v198.m128d_f64[0]);
        v394 = 1.0 / v231;
        v452.m128_u64[0] = *(_QWORD *)&v207.m128d_f64[0];
        v442 = (__m128)v209;
        v414 = (__m128)v193;
        v401 = v191;
        sincos(v231, &v475, &v474);
        v232 = v475 * (1.0 / v231);
        v233 = (__m128d)0x3FF0000000000000uLL;
        v234 = (__m128d)0x3FF0000000000000uLL;
        v234.m128d_f64[0] = (1.0 - v474) * (v394 * v394);
        v233.m128d_f64[0] = (1.0 - v475 * v394) * (v394 * v394);
        *(double *)&v395 = v475 * v394 * *(double *)v414.m128_u64;
        v235 = _mm_unpacklo_pd(v234, v234);
        v236 = _mm_mul_pd((__m128d)v206, v235);
        v237 = (__m128)_mm_mul_pd(v235, (__m128d)v414);
        v238 = *(double *)_mm_movehl_ps(v414, v414).m128_u64 * v232;
        v239 = v232 * v190;
        v191.m128_u64[1] = *(_QWORD *)&v207.m128d_f64[1];
        *(_QWORD *)&v207.m128d_f64[1] = v401.m128_u64[1];
        v240 = *(double *)&v401.m128_u64[1];
        v241 = *(double *)v401.m128_u64 * v234.m128d_f64[0];
        *(_QWORD *)&v242.m128d_f64[1] = v206.m128_u64[1];
        v243 = *(double *)v206.m128_u64 * v233.m128d_f64[0];
        v244 = _mm_movehl_ps(v206, v206);
        *(double *)v244.m128_u64 = *(double *)v244.m128_u64 * v233.m128d_f64[0];
        *(double *)v191.m128_u64 = v207.m128d_f64[0] * v233.m128d_f64[0];
        v207.m128d_f64[0] = *(double *)v401.m128_u64 * v233.m128d_f64[0];
        v402 = v207;
        v245 = _mm_mul_pd(_mm_unpacklo_pd(v233, v233), v209);
        v246 = (__m128d)_mm_movehl_ps(v442, v442);
        v246.m128d_f64[0] = v246.m128d_f64[0] * v234.m128d_f64[0];
        v247.m128d_f64[1] = v246.m128d_f64[1];
        v247.m128d_f64[0] = v246.m128d_f64[0] - v238;
        v246.m128d_f64[0] = v246.m128d_f64[0] + v238;
        v248 = (__m128d)v395;
        v248.m128d_f64[0] = *(double *)&v395 + *(double *)v442.m128_u64 * v234.m128d_f64[0];
        v202 = (__m128)_mm_unpacklo_pd(v247, v246);
        v246.m128d_f64[1] = v240;
        v246.m128d_f64[0] = v241 - v239;
        v249 = _mm_unpacklo_pd(v248, v246);
        v250 = *(double *)v442.m128_u64 * v234.m128d_f64[0] - *(double *)&v395;
        v251 = *(double *)v452.m128_u64 * v234.m128d_f64[0];
        v234.m128d_f64[0] = v234.m128d_f64[0] * v190;
        v252 = (__m128)v245;
        v409 = (__m128)_mm_add_pd((__m128d)v237, v245);
        v245.m128d_f64[0] = v245.m128d_f64[0] - *(double *)v237.m128_u64;
        v253 = _mm_movehl_ps(v252, v252);
        *(double *)v253.m128_u64 = *(double *)v253.m128_u64 - *(double *)_mm_movehl_ps(v237, v237).m128_u64;
        v393 = v253;
        v253.m128_u64[1] = *(_QWORD *)&v402.m128d_f64[1];
        v246.m128d_f64[1] = v402.m128d_f64[1];
        v246.m128d_f64[0] = v402.m128d_f64[0] - v234.m128d_f64[0];
        v459 = v246;
        *(double *)v253.m128_u64 = v402.m128d_f64[0] + v234.m128d_f64[0];
        v205 = (__m128)_mm_add_pd(v236, (__m128d)xmmword_3E4DB0);
        v204 = v251 + 1.0;
        v242.m128d_f64[0] = v243 + 1.0;
        v458 = v242;
        *(double *)v244.m128_u64 = *(double *)v244.m128_u64 + 1.0;
        v446 = (__m128d)v244;
        *(double *)v191.m128_u64 = *(double *)v191.m128_u64 + 1.0;
        v452 = v191;
        v400 = (__m128d)v253;
        *(double *)v191.m128_u64 = v250;
        v441 = v245;
        v190 = v241 + v239;
        v203 = (__m128)v249;
      }
      else
      {
        v211 = (__m128)_mm_sub_pd(
                         (__m128d)xmmword_3E6AD0,
                         _mm_mul_pd(_mm_unpacklo_pd(v198, v198), (__m128d)xmmword_3E6B00));
        v212 = _mm_movehl_ps(v211, v211);
        v213 = *(double *)v212.m128_u64 * v190;
        *(double *)v212.m128_u64 = *(double *)v212.m128_u64 * v193.m128d_f64[0];
        v214 = _mm_unpacklo_pd((__m128d)v211, (__m128d)v211);
        v215 = v206;
        v216 = _mm_mul_pd((__m128d)v206, v214);
        v217 = *(double *)&v210.m128_u64[1];
        v218 = *(double *)v210.m128_u64 * *(double *)v211.m128_u64;
        v219 = (__m128d)v210;
        v220 = _mm_mul_pd(_mm_unpackhi_pd(v209, v193), (__m128d)v211);
        v221 = _mm_shuffle_pd(v220, v220, 1);
        v222 = v220.m128d_f64[0] - v221.m128d_f64[0];
        v202 = (__m128)_mm_add_pd(v221, v220);
        v223 = (__m128)_mm_mul_pd(v214, v193);
        *(_QWORD *)&v220.m128d_f64[1] = v212.m128_u64[1];
        v220.m128d_f64[0] = *(double *)v212.m128_u64 + v209.m128d_f64[0] * *(double *)v211.m128_u64;
        *(double *)v202.m128_u64 = v222;
        v224.m128d_f64[1] = v217;
        v224.m128d_f64[0] = v218 - v213;
        v225 = _mm_unpacklo_pd(v220, v224);
        v226 = v209.m128d_f64[0] * *(double *)v211.m128_u64 - *(double *)v212.m128_u64;
        v205 = (__m128)_mm_add_pd(v216, (__m128d)xmmword_3E4DB0);
        v227 = v218 + v213;
        v204 = v207.m128d_f64[0] * *(double *)v211.m128_u64 + 1.0;
        *(double *)v211.m128_u64 = *(double *)v211.m128_u64 * v190;
        v219.m128d_f64[0] = v219.m128d_f64[0] * 0.1666666666666667;
        v228 = (__m128)_mm_mul_pd(v209, (__m128d)xmmword_3E8910);
        v229 = _mm_movehl_ps(v228, v228);
        v409 = (__m128)_mm_add_pd((__m128d)v228, (__m128d)v223);
        *(double *)v228.m128_u64 = *(double *)v228.m128_u64 - *(double *)v223.m128_u64;
        v441 = (__m128d)v228;
        *(double *)v229.m128_u64 = *(double *)v229.m128_u64 - *(double *)_mm_movehl_ps(v223, v223).m128_u64;
        v393 = v229;
        v223.m128_u64[1] = *(_QWORD *)&v219.m128d_f64[1];
        *(double *)v223.m128_u64 = v219.m128d_f64[0] - *(double *)v211.m128_u64;
        v459 = (__m128d)v223;
        v219.m128d_f64[0] = v219.m128d_f64[0] + *(double *)v211.m128_u64;
        v211.m128_u64[1] = v215.m128_u64[1];
        *(double *)v211.m128_u64 = *(double *)v215.m128_u64 * 0.1666666666666667;
        v230 = _mm_movehl_ps(v215, v215);
        *(double *)v211.m128_u64 = *(double *)v211.m128_u64 + 1.0;
        v458 = (__m128d)v211;
        *(double *)v230.m128_u64 = *(double *)v230.m128_u64 * 0.1666666666666667 + 1.0;
        v446 = (__m128d)v230;
        v207.m128d_f64[0] = v207.m128d_f64[0] * 0.1666666666666667 + 1.0;
        v452 = (__m128)v207;
        v400 = v219;
        *(double *)v191.m128_u64 = v226;
        v190 = v227;
        v203 = (__m128)v225;
      }
    }
    else
    {
      *(_QWORD *)&v199.m128d_f64[1] = v177.m128_u64[1];
      v199.m128d_f64[0] = *(double *)v177.m128_u64 * -0.5;
      v200 = (__m128)_mm_mul_pd(v192, (__m128d)xmmword_3E9990);
      v393 = _mm_xor_ps(_mm_movehl_ps(v200, v200), (__m128)xmmword_3E7F80);
      v400 = v199;
      v201.m128d_f64[0] = -(*(double *)v177.m128_u64 * -0.5);
      v201.m128d_f64[1] = -*(double *)&v177.m128_u64[1];
      v459 = v201;
      v409 = v200;
      v441 = (__m128d)_mm_xor_ps(v200, (__m128)xmmword_3E7F80);
      v202.m128_u64[1] = *(_QWORD *)&v193.m128d_f64[1];
      *(double *)v202.m128_u64 = v176.m128d_f64[0];
      v203 = (__m128)_mm_unpacklo_pd(v193, (__m128d)v177);
      v458 = (__m128d)0x3FF0000000000000uLL;
      v446 = (__m128d)0x3FF0000000000000uLL;
      v452 = (__m128)0x3FF0000000000000uLL;
      v204 = 1.0;
      v205 = (__m128)xmmword_3E4DB0;
    }
    *(_QWORD *)&v254.m128d_f64[1] = v462.m128_u64[1];
    v254.m128d_f64[0] = *(double *)v462.m128_u64 * *(double *)v205.m128_u64;
    v255.m128d_f64[1] = v455.m128d_f64[1];
    v255.m128d_f64[0] = v455.m128d_f64[0] * *(double *)v203.m128_u64
                      + *(double *)v465.m128_u64 * *(double *)v202.m128_u64;
    v256 = (__m128d)_mm_movehl_ps(v205, v205);
    v256.m128d_f64[0] = v256.m128d_f64[0] * *(double *)v465.m128_u64;
    v257 = (__m128d)_mm_movehl_ps(v202, v202);
    v257.m128d_f64[0] = v257.m128d_f64[0] * *(double *)v462.m128_u64
                      + *(double *)_mm_movehl_ps(v203, v203).m128_u64 * v455.m128d_f64[0];
    v258 = (__m128)_mm_add_pd(_mm_unpacklo_pd(v255, v257), _mm_unpacklo_pd(v254, v256));
    v259 = *(double *)v465.m128_u64 * v190
         + *(double *)v462.m128_u64 * *(double *)v191.m128_u64
         + v455.m128d_f64[0] * v204;
    v428 = (__m128)_mm_add_pd(
                     _mm_add_pd(_mm_mul_pd((__m128d)v202, v489), _mm_mul_pd((__m128d)v203, v490)),
                     _mm_mul_pd((__m128d)v205, v457));
    v260 = v190 * *(double *)v488.m128_u64
         + *(double *)v191.m128_u64 * v457.m128d_f64[0]
         + v204 * *(double *)v456.m128_u64;
    v261 = (__m128d)_mm_movehl_ps(v258, v258);
    v262.m128d_f64[1] = v454.m128d_f64[1];
    v262.m128d_f64[0] = v454.m128d_f64[0] * *(double *)v258.m128_u64 - v259 * v453.m128d_f64[0];
    v263 = v262;
    *(_QWORD *)&v262.m128d_f64[1] = v465.m128_u64[1];
    v262.m128d_f64[0] = v259 * *(double *)v466.m128_u64 - *(double *)v467.m128_u64 * v261.m128d_f64[0];
    v264.m128d_f64[1] = v463.m128d_f64[1];
    v265 = v463.m128d_f64[0] * v261.m128d_f64[0] - *(double *)v258.m128_u64 * *(double *)v466.m128_u64;
    v266.m128d_f64[1] = v454.m128d_f64[1];
    v257.m128d_f64[0] = *(double *)v258.m128_u64 * v448 - v454.m128d_f64[0] * v259;
    v267.m128d_f64[1] = v463.m128d_f64[1];
    v470 = v259;
    v418 = v260;
    *(_QWORD *)&v256.m128d_f64[1] = v467.m128_u64[1];
    v256.m128d_f64[0] = *(double *)v467.m128_u64 * *(double *)v258.m128_u64 - v463.m128d_f64[0] * v259;
    v267.m128d_f64[0] = v463.m128d_f64[0] * v259 - v454.m128d_f64[0] * v261.m128d_f64[0];
    v266.m128d_f64[0] = v454.m128d_f64[0] * v261.m128d_f64[0] - *(double *)v467.m128_u64 * *(double *)v258.m128_u64;
    v491 = v266;
    v268 = *(double *)_mm_movehl_ps(v428, v428).m128_u64;
    v266.m128d_f64[1] = v261.m128d_f64[1];
    v266.m128d_f64[0] = v261.m128d_f64[0] * v453.m128d_f64[0] - v463.m128d_f64[0] * *(double *)v258.m128_u64 + v268;
    v451 = (unsigned __int128)v266;
    v471 = *(double *)v467.m128_u64 * v259 - v261.m128d_f64[0] * v448 - v268;
    v261.m128d_f64[1] = v263.m128d_f64[1];
    v261.m128d_f64[0] = v263.m128d_f64[0] - v260;
    v438 = v261;
    v269.m128d_f64[1] = v446.m128d_f64[1];
    v270.m128d_f64[1] = v400.m128d_f64[1];
    v270.m128d_f64[0] = v400.m128d_f64[0] * v266.m128d_f64[0] + v446.m128d_f64[0] * (v263.m128d_f64[0] - v260);
    *(_QWORD *)&v271.m128d_f64[1] = v393.m128_u64[1];
    v271.m128d_f64[0] = *(double *)v393.m128_u64 * v267.m128d_f64[0];
    v272 = (__m128d)_mm_movehl_ps(v409, v409);
    v266.m128d_f64[1] = v272.m128d_f64[1];
    v266.m128d_f64[0] = v272.m128d_f64[0] * v256.m128d_f64[0];
    v273 = _mm_unpacklo_pd(v271, v266);
    v274.m128d_f64[1] = v458.m128d_f64[1];
    v275 = v265 - *(double *)v428.m128_u64;
    v266.m128d_f64[1] = v441.m128d_f64[1];
    v266.m128d_f64[0] = v441.m128d_f64[0] * *(double *)&v451;
    v276.m128d_f64[1] = v400.m128d_f64[1];
    v276.m128d_f64[0] = v400.m128d_f64[0] * v275;
    v277 = _mm_unpacklo_pd(v276, v266);
    v262.m128d_f64[0] = v262.m128d_f64[0] + v260;
    v266.m128d_f64[1] = v272.m128d_f64[1];
    v266.m128d_f64[0] = v272.m128d_f64[0] * v261.m128d_f64[0];
    *(_QWORD *)&v278.m128d_f64[1] = v393.m128_u64[1];
    v278.m128d_f64[0] = *(double *)v393.m128_u64 * v262.m128d_f64[0];
    v279 = _mm_add_pd(
             _mm_add_pd(_mm_unpacklo_pd(v278, v266), v277),
             _mm_mul_pd(_mm_unpacklo_pd(v256, v267), _mm_unpacklo_pd(v446, v458)));
    v266.m128d_f64[1] = v458.m128d_f64[1];
    v266.m128d_f64[0] = v458.m128d_f64[0] * v262.m128d_f64[0] + v441.m128d_f64[0] * v275;
    v280.m128d_f64[1] = *((double *)&v451 + 1);
    v280.m128d_f64[0] = *(double *)&v451 * *(double *)v452.m128_u64;
    v264.m128d_f64[0] = v275 * *(double *)v452.m128_u64;
    v274.m128d_f64[0] = v458.m128d_f64[0] * v471;
    *(_QWORD *)&v261.m128d_f64[1] = v393.m128_u64[1];
    v261.m128d_f64[0] = *(double *)v393.m128_u64 * v471;
    v281 = _mm_unpacklo_pd(v261, v280);
    v262.m128d_f64[0] = v262.m128d_f64[0] * *(double *)v409.m128_u64;
    v257.m128d_f64[0] = v257.m128d_f64[0] + *(double *)v428.m128_u64;
    v280.m128d_f64[1] = v438.m128d_f64[1];
    v280.m128d_f64[0] = v438.m128d_f64[0] * v459.m128d_f64[0];
    v272.m128d_f64[0] = v272.m128d_f64[0] * v257.m128d_f64[0];
    v282 = _mm_add_pd(
             _mm_add_pd(_mm_unpacklo_pd(v262, v272), _mm_unpacklo_pd(v264, v274)),
             _mm_mul_pd(_mm_unpacklo_pd(v256, v491), _mm_unpacklo_pd(v459, v441)));
    v269.m128d_f64[0] = v446.m128d_f64[0] * v257.m128d_f64[0];
    v283 = (__m128)_mm_sub_pd(v485, _mm_add_pd(_mm_unpacklo_pd(v270, v266), v273));
    v284 = (__m128)_mm_sub_pd(v487, v279);
    v285 = (__m128)_mm_sub_pd(v486, v282);
    v286 = (__m128)_mm_sub_pd(
                     v486,
                     _mm_add_pd(
                       _mm_add_pd(_mm_unpacklo_pd(v269, v280), v281),
                       _mm_mul_pd(_mm_unpacklo_pd(v491, v267), _mm_unpacklo_pd(v400, (__m128d)v409))));
    v287 = (__m128d)*(unsigned __int64 *)&v469;
    v287.m128d_f64[0] = v469
                      - (v257.m128d_f64[0] * v459.m128d_f64[0]
                       + v471 * *(double *)v409.m128_u64
                       + *(double *)v452.m128_u64 * v491.m128d_f64[0]);
    *(_QWORD *)&v270.m128d_f64[1] = v286.m128_u64[1];
    v270.m128d_f64[0] = *(double *)v285.m128_u64;
    v288 = (__m128)_mm_mul_pd(v270, (__m128d)v283);
    v281.m128d_f64[0] = *(double *)_mm_movehl_ps(v285, v285).m128_u64;
    v289 = _mm_movehl_ps(v286, v286);
    v290 = (__m128)_mm_mul_pd((__m128d)_mm_movelh_ps(v289, v285), (__m128d)v284);
    *(_QWORD *)&v291.m128d_f64[1] = v283.m128_u64[1];
    v291.m128d_f64[0] = *(double *)v283.m128_u64 * v287.m128d_f64[0];
    v292 = (__m128d)_mm_movehl_ps(v283, v283);
    v257.m128d_f64[0] = *(double *)_mm_movehl_ps(v288, v288).m128_u64 * *(double *)v286.m128_u64
                      + v281.m128d_f64[0] * *(double *)v288.m128_u64
                      - (v281.m128d_f64[0] * *(double *)v290.m128_u64
                       + v292.m128d_f64[0] * (*(double *)v283.m128_u64 * v287.m128d_f64[0])
                       + *(double *)_mm_movehl_ps(v290, v290).m128_u64 * *(double *)v286.m128_u64);
    v293 = (__m128d)_mm_movehl_ps(v284, v284);
    v293.m128d_f64[0] = v293.m128d_f64[0] * *(double *)v284.m128_u64;
    v294 = v287.m128d_f64[0] * v293.m128d_f64[0] + v257.m128d_f64[0];
    if ( fabs(v294) < 2.225073858507201e-308 )
      break;
    v295 = _mm_sub_pd(_mm_add_pd(v433, v433), (__m128d)v258);
    v296 = v423;
    v296.m128d_f64[0] = v296.m128d_f64[0] + v296.m128d_f64[0] - v470;
    v396 = (__m128d)v283;
    v297 = (__m128)_mm_mul_pd(v454, v295);
    v298 = (__m128d)_mm_movehl_ps(v297, v297);
    v299 = (__m128)_mm_sub_pd(
                     _mm_add_pd(
                       _mm_add_pd(
                         _mm_mul_pd(_mm_shuffle_pd(v295, v295, 1), v484),
                         _mm_mul_pd(_mm_unpacklo_pd(v296, v296), v454)),
                       _mm_mul_pd(v295, v453)),
                     (__m128d)v428);
    v298.m128d_f64[0] = v298.m128d_f64[0] + *(double *)v297.m128_u64 + v296.m128d_f64[0] * v448 - v418;
    v300 = (__m128d)0x3FF0000000000000uLL;
    v300.m128d_f64[0] = 1.0 / v294;
    *(_QWORD *)&v301.m128d_f64[1] = v285.m128_u64[1];
    v301.m128d_f64[0] = *(double *)v289.m128_u64;
    *(_QWORD *)&v302.m128d_f64[1] = v286.m128_u64[1];
    v302.m128d_f64[0] = *(double *)v286.m128_u64 * v292.m128d_f64[0];
    v292.m128d_f64[0] = v292.m128d_f64[0] * v287.m128d_f64[0];
    v303 = _mm_sub_pd(_mm_mul_pd(v301, _mm_unpacklo_pd((__m128d)v286, (__m128d)v285)), _mm_unpacklo_pd(v291, v292));
    v304 = _mm_sub_pd(_mm_mul_pd(_mm_unpacklo_pd(v287, v287), (__m128d)v284), _mm_mul_pd((__m128d)v285, (__m128d)v286));
    v305 = _mm_shuffle_pd(v396, (__m128d)v284, 1);
    *(double *)v284.m128_u64 = v396.m128d_f64[0];
    v306 = (__m128)_mm_mul_pd((__m128d)v284, _mm_shuffle_pd((__m128d)v285, (__m128d)v286, 1));
    *(double *)v285.m128_u64 = v396.m128d_f64[0];
    v307 = _mm_sub_pd(_mm_unpacklo_pd(v293, v302), _mm_mul_pd((__m128d)v285, v305));
    v176.m128d_f64[1] = v423.m128d_f64[1];
    v308 = v298;
    v309 = (__m128)_mm_mul_pd(_mm_unpacklo_pd(v298, (__m128d)v299), v307);
    v310 = (*(double *)_mm_movehl_ps(v309, v309).m128_u64
          + *(double *)_mm_movehl_ps(v299, v299).m128_u64
          * (*(double *)v306.m128_u64 - *(double *)_mm_movehl_ps(v306, v306).m128_u64)
          + *(double *)v309.m128_u64)
         * (1.0
          / v294);
    v311 = _mm_mul_pd(
             _mm_unpacklo_pd(v300, v300),
             _mm_add_pd(
               _mm_add_pd(
                 _mm_mul_pd(_mm_unpacklo_pd(v308, v308), _mm_sub_pd((__m128d)v288, (__m128d)v290)),
                 _mm_mul_pd(_mm_shuffle_pd((__m128d)v299, (__m128d)v299, 1), v303)),
               _mm_mul_pd(v304, (__m128d)v299)));
    v177 = (__m128)_mm_sub_pd(v433, v311);
    v176.m128d_f64[0] = v423.m128d_f64[0] - v310;
    if ( v188 > 1 )
      goto LABEL_23;
    v312 = (__m128)_mm_mul_pd(v311, v311);
    ++v188;
    v189 = (__m128d)xmmword_3E7F80;
    if ( v468 >= v310 * v310 + *(double *)_mm_movehl_ps(v312, v312).m128_u64 + *(double *)v312.m128_u64 )
      goto LABEL_24;
  }
  v189 = (__m128d)xmmword_3E7F80;
  v177 = (__m128)v433;
  v176 = v423;
LABEL_24:
  v313 = *(double *)v177.m128_u64 * *(double *)v177.m128_u64;
  v314 = (__m128d)_mm_movehl_ps(v177, v177);
  *(_QWORD *)&v317.m128d_f64[1] = v177.m128_u64[1];
  v315 = v314.m128d_f64[0] * v314.m128d_f64[0];
  *((_QWORD *)&v316 + 1) = *(_QWORD *)&v176.m128d_f64[1];
  *(double *)&v316 = v176.m128d_f64[0] * v176.m128d_f64[0];
  v317.m128d_f64[0] = *(double *)v177.m128_u64 * *(double *)v177.m128_u64
                    + v314.m128d_f64[0] * v314.m128d_f64[0]
                    + v176.m128d_f64[0] * v176.m128d_f64[0];
  if ( v317.m128d_f64[0] >= 0.0001 )
  {
    if ( v317.m128d_f64[0] >= 0.09 )
    {
      v334 = sqrt(v317.m128d_f64[0]);
      v335 = (__m128d)0x3FF0000000000000uLL;
      v335.m128d_f64[0] = 1.0 / v334;
      v410 = v335;
      v434 = (__m128d)v177;
      v424 = v176;
      v403 = v314;
      v419 = v316;
      sincos(v334, &v473, &v472);
      v335.m128d_f64[0] = v335.m128d_f64[0] * v335.m128d_f64[0];
      v336.m128d_f64[0] = 1.0 - v472;
      v336.m128d_f64[1] = v473;
      v337 = (__m128)_mm_mul_pd(v336, _mm_unpacklo_pd(v335, v410));
      v338 = (__m128d)_mm_movehl_ps(v337, v337);
      *(double *)v177.m128_u64 = *(double *)v177.m128_u64 * v338.m128d_f64[0];
      v339.m128d_f64[1] = -*((double *)&v419 + 1);
      v339.m128d_f64[0] = -*(double *)&v419 - v315;
      v340.m128d_f64[1] = v403.m128d_f64[1];
      v340.m128d_f64[0] = v403.m128d_f64[0] * v434.m128d_f64[0];
      v341 = (-v313 - *(double *)&v419) * *(double *)v337.m128_u64;
      v342 = (-v315 - v313) * *(double *)v337.m128_u64;
      v343 = _mm_unpacklo_pd((__m128d)v337, (__m128d)v337);
      v344 = _mm_mul_pd(_mm_mul_pd(_mm_unpacklo_pd(v424, v424), _mm_shuffle_pd(v434, v434, 1)), v343);
      v345 = _mm_mul_pd(v343, _mm_unpacklo_pd(v339, v340));
      v346 = _mm_mul_pd(_mm_shuffle_pd(v434, v424, 1), v338);
      v318 = (__m128)_mm_add_pd(_mm_unpackhi_pd(v344, v345), v346);
      v347 = _mm_unpacklo_pd((__m128d)v177, v346);
      v339.m128d_f64[1] = v346.m128d_f64[1];
      v339.m128d_f64[0] = 1.0;
      v346.m128d_f64[0] = v345.m128d_f64[0] + 1.0;
      v321 = (__m128)_mm_sub_pd(v345, v339);
      *(double *)v321.m128_u64 = v346.m128d_f64[0];
      v322 = v341 + 1.0;
      *(double *)v177.m128_u64 = *(double *)v177.m128_u64 + v344.m128d_f64[0];
      v320 = (__m128)_mm_sub_pd(v344, v347);
      v323 = v342 + 1.0;
    }
    else
    {
      v324 = (__m128)_mm_sub_pd(
                       (__m128d)xmmword_3E6AD0,
                       _mm_mul_pd(_mm_unpacklo_pd(v317, v317), (__m128d)xmmword_3E6B00));
      v325 = (__m128d)_mm_movehl_ps(v324, v324);
      *(_QWORD *)&v326.m128d_f64[1] = v177.m128_u64[1];
      v326.m128d_f64[0] = *(double *)v177.m128_u64 * v325.m128d_f64[0];
      v327.m128d_f64[1] = -v176.m128d_f64[1];
      v327.m128d_f64[0] = -*(double *)&v316 - v315;
      v314.m128d_f64[0] = v314.m128d_f64[0] * *(double *)v177.m128_u64;
      v328 = (-v313 - *(double *)&v316) * *(double *)v324.m128_u64;
      v329 = (-v315 - v313) * *(double *)v324.m128_u64;
      v330 = _mm_unpacklo_pd((__m128d)v324, (__m128d)v324);
      v331 = _mm_mul_pd(_mm_mul_pd(_mm_unpacklo_pd(v176, v176), _mm_shuffle_pd((__m128d)v177, (__m128d)v177, 1)), v330);
      v332 = _mm_mul_pd(v330, _mm_unpacklo_pd(v327, v314));
      v177 = (__m128)_mm_mul_pd(_mm_shuffle_pd((__m128d)v177, v176, 1), v325);
      v318 = (__m128)_mm_add_pd(_mm_unpackhi_pd(v331, v332), (__m128d)v177);
      v333 = _mm_unpacklo_pd(v326, (__m128d)v177);
      *(double *)v177.m128_u64 = 1.0;
      v325.m128d_f64[0] = v332.m128d_f64[0] + 1.0;
      v321 = (__m128)_mm_sub_pd(v332, (__m128d)v177);
      *(double *)v321.m128_u64 = v325.m128d_f64[0];
      v322 = v328 + 1.0;
      v326.m128d_f64[0] = v326.m128d_f64[0] + v331.m128d_f64[0];
      v320 = (__m128)_mm_sub_pd(v331, v333);
      v323 = v329 + 1.0;
      v177.m128_u64[0] = *(_QWORD *)&v326.m128d_f64[0];
    }
  }
  else
  {
    v318 = (__m128)_mm_shuffle_pd((__m128d)v177, v176, 1);
    v319 = _mm_xor_pd(v176, v189);
    v320 = (__m128)_mm_xor_pd(v189, (__m128d)v177);
    v321 = (__m128)_mm_unpacklo_pd((__m128d)xmmword_3E5F00, v319);
    v322 = 1.0;
    v323 = 1.0;
  }
  v348 = _mm_movehl_ps(v318, v318);
  v429 = *(double *)_mm_movehl_ps(v481, v481).m128_u64;
  v349 = *(double *)_mm_movehl_ps(v320, v320).m128_u64;
  v350 = v349 * *(double *)v480.m128_u64
       + *(double *)v348.m128_u64 * v429
       + *(double *)v321.m128_u64 * *(double *)v478.m128_u64;
  v351 = *(double *)_mm_movehl_ps(v321, v321).m128_u64;
  v352 = *(double *)v177.m128_u64 * *(double *)v480.m128_u64 + v322 * v429 + v351 * *(double *)v478.m128_u64;
  v404 = v323 * *(double *)v480.m128_u64
       + *(double *)v320.m128_u64 * v429
       + *(double *)v318.m128_u64 * *(double *)v478.m128_u64;
  v353 = _mm_movehl_ps(v480, v480);
  *((_QWORD *)&v354 + 1) = v321.m128_u64[1];
  v447 = *(double *)_mm_movehl_ps(v478, v478).m128_u64;
  *(double *)&v354 = *(double *)v321.m128_u64 * *(double *)v481.m128_u64
                   + v349 * *(double *)v353.m128_u64
                   + *(double *)v348.m128_u64 * v447;
  v397 = v354;
  v452 = v353;
  *(double *)&v354 = v351 * *(double *)v481.m128_u64 + *(double *)v177.m128_u64 * *(double *)v353.m128_u64 + v322 * v447;
  v355 = *(double *)v318.m128_u64 * *(double *)v481.m128_u64
       + v323 * *(double *)v353.m128_u64
       + *(double *)v320.m128_u64 * v447;
  v443 = *(double *)_mm_movehl_ps(v479, v479).m128_u64;
  v356 = *(double *)v348.m128_u64 * v443 + *(double *)v321.m128_u64 * *(double *)v479.m128_u64 + v349 * v460;
  v357 = *(double *)v320.m128_u64 * v443 + *(double *)v318.m128_u64 * *(double *)v479.m128_u64 + v323 * v460;
  v358 = v322 * v443 + v351 * *(double *)v479.m128_u64 + *(double *)v177.m128_u64 * v460;
  v359.m128_u64[1] = v348.m128_u64[1];
  v360 = (v356 * v356 + *(double *)&v397 * *(double *)&v397 + v350 * v350 + -3.0) * -0.5;
  v361 = (v358 * v358 + *(double *)&v354 * *(double *)&v354 + v352 * v352 + -3.0) * -0.5;
  v362 = (v357 * v357 + v355 * v355 + v404 * v404 + -3.0) * -0.5;
  v363 = (v358 * v357 + *(double *)&v354 * v355 + v352 * v404) * -0.5;
  v364 = (v356 * v357 + *(double *)&v397 * v355 + v350 * v404) * -0.5;
  v365 = (v356 * v358 + *(double *)&v397 * *(double *)&v354 + v350 * v352) * -0.5;
  v435 = v404 * v364 + v352 * v365 + v350 * v360;
  v425 = v404 * v363 + v352 * v361 + v350 * v365;
  v405 = v404 * v362 + v352 * v363 + v350 * v364;
  v353.m128_u64[1] = *((_QWORD *)&v397 + 1);
  *(double *)v353.m128_u64 = *(double *)&v397 * v360 + v355 * v364 + *(double *)&v354 * v365;
  v420 = v353;
  v366.m128d_f64[1] = *((double *)&v397 + 1);
  v366.m128d_f64[0] = *(double *)&v397 * v365 + v355 * v363 + *(double *)&v354 * v361;
  v415 = (__m128)v366;
  *(double *)v348.m128_u64 = *(double *)&v397 * v364 + v355 * v362 + *(double *)&v354 * v363;
  v366.m128d_f64[0] = v356 * v365;
  *(double *)v359.m128_u64 = v365 * v358 + v360 * v356 + v357 * v364;
  v411 = v359;
  *(double *)&v439 = v361 * v358 + v366.m128d_f64[0] + v357 * v363;
  *(double *)&v451 = v363 * v358 + v364 * v356 + v362 * v357;
  v367 = *(double *)_mm_movehl_ps(v483, v483).m128_u64;
  v366.m128d_f64[0] = v454.m128d_f64[0] * *(double *)v482.m128_u64
                    + v463.m128d_f64[0] * v367
                    + *(double *)v483.m128_u64 * v453.m128d_f64[0];
  *(double *)v353.m128_u64 = v463.m128d_f64[0] * *(double *)v483.m128_u64
                           + *(double *)v467.m128_u64 * *(double *)v482.m128_u64
                           + v367 * *(double *)v466.m128_u64;
  v368 = *(double *)v483.m128_u64 * v454.m128d_f64[0]
       + *(double *)v467.m128_u64 * v367
       + *(double *)v482.m128_u64 * v448;
  *(double *)&v354 = *(double *)v480.m128_u64 * v368
                   + v429 * *(double *)v353.m128_u64
                   + *(double *)v478.m128_u64 * v366.m128d_f64[0];
  v369 = *(double *)v481.m128_u64 * v366.m128d_f64[0]
       + *(double *)v452.m128_u64 * v368
       + v447 * *(double *)v353.m128_u64;
  *(double *)v353.m128_u64 = *(double *)v353.m128_u64 * v443
                           + v366.m128d_f64[0] * *(double *)v479.m128_u64
                           + v368 * v460;
  v370 = *(double *)v353.m128_u64 * *(double *)v359.m128_u64 + v369 * *(double *)v420.m128_u64 + *(double *)&v354 * v435;
  *(double *)v359.m128_u64 = 1.0
                           / (v453.m128d_f64[0] * *(double *)v466.m128_u64 * v448
                            + v454.m128d_f64[0] * (v463.m128d_f64[0] * *(double *)v467.m128_u64)
                            + v454.m128d_f64[0] * (v463.m128d_f64[0] * *(double *)v467.m128_u64)
                            - (v454.m128d_f64[0] * (v454.m128d_f64[0] * *(double *)v466.m128_u64)
                             + v463.m128d_f64[0] * (v463.m128d_f64[0] * v448)
                             + *(double *)v467.m128_u64 * (*(double *)v467.m128_u64 * v453.m128d_f64[0])));
  v371 = v370 * *(double *)v359.m128_u64;
  v366.m128d_f64[0] = (*(double *)v353.m128_u64 * *(double *)&v439
                     + *(double *)&v354 * v425
                     + v369 * *(double *)v415.m128_u64)
                    * *(double *)v359.m128_u64;
  *(double *)v359.m128_u64 = *(double *)v359.m128_u64
                           * (*(double *)v353.m128_u64 * *(double *)&v451
                            + v369 * *(double *)v348.m128_u64
                            + *(double *)&v354 * v405);
  v372 = v463.m128d_f64[0] * *(double *)v467.m128_u64 - v454.m128d_f64[0] * *(double *)v466.m128_u64;
  v373 = v463.m128d_f64[0] * v454.m128d_f64[0] - *(double *)v467.m128_u64 * v453.m128d_f64[0];
  *(double *)v353.m128_u64 = (v454.m128d_f64[0] * *(double *)v467.m128_u64 - v463.m128d_f64[0] * v448)
                           * v366.m128d_f64[0];
  v374 = (v448 * v453.m128d_f64[0] - v454.m128d_f64[0] * v454.m128d_f64[0]) * v366.m128d_f64[0];
  v366.m128d_f64[0] = v366.m128d_f64[0] * v373 + v371 * v372;
  v375 = v372 * *(double *)v359.m128_u64
       + *(double *)v353.m128_u64
       + (*(double *)v466.m128_u64 * v448 - *(double *)v467.m128_u64 * *(double *)v467.m128_u64) * v371;
  v376 = v373 * *(double *)v359.m128_u64
       + (v454.m128d_f64[0] * *(double *)v467.m128_u64 - v463.m128d_f64[0] * v448) * v371
       + v374;
  *(double *)&v354 = (v453.m128d_f64[0] * *(double *)v466.m128_u64 - v463.m128d_f64[0] * v463.m128d_f64[0])
                   * *(double *)v359.m128_u64
                   + v366.m128d_f64[0];
  *(double *)&v430 = v405 * *(double *)&v354 + v425 * v376 + v435 * v375;
  *(_QWORD *)&v366.m128d_f64[1] = v420.m128_u64[1];
  v366.m128d_f64[0] = *(double *)v420.m128_u64 * v375
                    + *(double *)v348.m128_u64 * *(double *)&v354
                    + *(double *)v415.m128_u64 * v376;
  v454 = v366;
  v377 = 0;
  v377.m128_f32[0] = v435;
  v378 = v376 * *(double *)&v439 + v375 * *(double *)v411.m128_u64 + *(double *)&v354 * *(double *)&v451;
  v379 = 0;
  v379.m128_f32[0] = v425;
  _mm_storel_ps((double *)&vector.x, _mm_unpacklo_ps(v377, v379));
  v377.m128_f32[0] = v405;
  LODWORD(vector.z) = v377.m128_i32[0];
  G3D::Matrix3::setRow(&v464, 0, &vector);
  v380 = v420;
  v380.m128_f32[0] = *(double *)v420.m128_u64;
  v381 = v415;
  v381.m128_f32[0] = *(double *)v415.m128_u64;
  v382 = _mm_unpacklo_ps(v380, v381);
  v381.m128_f32[0] = *(double *)v348.m128_u64;
  _mm_storel_ps((double *)&vector.x, v382);
  LODWORD(vector.z) = v381.m128_i32[0];
  G3D::Matrix3::setRow(&v464, 1, &vector);
  v383 = v411;
  v383.m128_f32[0] = *(double *)v411.m128_u64;
  v384 = (__m128)v439;
  v384.m128_f32[0] = *(double *)&v439;
  v385 = _mm_unpacklo_ps(v383, v384);
  v384.m128_f32[0] = *(double *)&v451;
  _mm_storel_ps((double *)&vector.x, v385);
  LODWORD(vector.z) = v384.m128_i32[0];
  G3D::Matrix3::setRow(&v464, 2, &vector);
  _dynamicProps->orientation.elt[2][2] = v464.elt[2][2];
  v386 = *(_OWORD *)&v464.elt[0][0];
  *(_OWORD *)&_dynamicProps->orientation.elt[1][1] = *(_OWORD *)&v464.elt[1][1];
  v387 = (__m128)v430;
  v387.m128_f32[0] = *(double *)&v430;
  *(_OWORD *)&_dynamicProps->orientation.elt[0][0] = v386;
  v388 = (__m128)v454;
  v388.m128_f32[0] = v454.m128d_f64[0];
  v389 = _mm_unpacklo_ps(v387, v388);
  v388.m128_f32[0] = v378;
  _mm_storel_ps((double *)&_dynamicProps->angularVelocity.x, v389);
  LODWORD(_dynamicProps->angularVelocity.z) = v388.m128_i32[0];
  v389.m128_f32[0] = _dynamicProps->linearVelocity.y * v450;
  *(float *)&v375 = v450 * _dynamicProps->linearVelocity.z;
  _dynamicProps->position.x = (float)(_dynamicProps->linearVelocity.x * v450) + _dynamicProps->position.x;
  _dynamicProps->position.y = v389.m128_f32[0] + _dynamicProps->position.y;
  _dynamicProps->position.z = *(float *)&v375 + _dynamicProps->position.z;
}


// Address: 0x16cafe0 | Name: _ZN3RBX6Solver33integratePositionalCorrectionOnlyERNS0_27SolverBodyDynamicPropertiesERKNS0_26SolverBodyStaticPropertiesERKNS0_22VirtualDisplacementPODERKN3G3D7Matrix3ERKNS_12SolverConfigE
void __fastcall RBX::Solver::integratePositionalCorrectionOnly(
        RBX::Solver::SolverBodyDynamicProperties *_dynamicProps,
        const RBX::Solver::SolverBodyStaticProperties *_staticProps,
        const RBX::Solver::VirtualDisplacementPOD *_posStageVirD,
        const RBX::Matrix3 *inertiaInBody,
        const RBX::SolverConfig *_configs)
{
  float v5; // xmm1_4
  float v6; // xmm2_4
  __m128 v7; // xmm2
  float v8; // xmm1_4
  __m128 v9; // xmm0
  float v10; // xmm0_4
  __m128 v11; // xmm3
  __m128 v12; // xmm4
  float v13; // xmm1_4
  __m128 v14; // xmm2
  float v15; // xmm5_4
  __int128 v16; // xmm0
  G3D::Matrix3 v17; // [rsp+8h] [rbp-60h] BYREF
  G3D::Matrix3 v18; // [rsp+30h] [rbp-38h] BYREF

  v5 = _posStageVirD->linV4.m128_f32[1];
  v6 = _posStageVirD->linV4.m128_f32[2];
  _dynamicProps->position.x = _posStageVirD->linV4.m128_f32[0] + _dynamicProps->position.x;
  _dynamicProps->position.y = v5 + _dynamicProps->position.y;
  _dynamicProps->position.z = v6 + _dynamicProps->position.z;
  v7 = (__m128)_posStageVirD->angV4.m128_u64[0];
  v8 = _posStageVirD->angV4.m128_f32[2];
  v9 = _mm_mul_ps(v7, v7);
  v10 = fsqrt((float)(v8 * v8) + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]));
  if ( v10 <= 0.0 )
  {
    v18.elt[2][2] = 1.0;
    *(_OWORD *)&v18.elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&v18.elt[0][0] = xmmword_58DF90;
  }
  else
  {
    v11 = (__m128)0x3F800000u;
    v12 = (__m128)0x3F800000u;
    v12.m128_f32[0] = 1.0 / v10;
    v13 = v8 * (float)(1.0 / v10);
    v14 = _mm_mul_ps(v7, _mm_shuffle_ps(v12, v12, 224));
    v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
    v11.m128_f32[0] = 1.0
                    / fsqrt((float)(v13 * v13) + (float)((float)(v15 * v15) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
    _mm_storel_ps((double *)&v17, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v14));
    v17.elt[0][2] = v13 * v11.m128_f32[0];
    G3D::Matrix3::fromAxisAngleFast(&v18, (const G3D::Vector3 *)&v17, v10);
  }
  G3D::Matrix3::operator*(&v17, &v18, &_dynamicProps->orientation);
  _dynamicProps->orientation.elt[2][2] = v17.elt[2][2];
  v16 = *(_OWORD *)&v17.elt[0][0];
  *(_OWORD *)&_dynamicProps->orientation.elt[1][1] = *(_OWORD *)&v17.elt[1][1];
  *(_OWORD *)&_dynamicProps->orientation.elt[0][0] = v16;
}


// Address: 0x16cb110 | Name: _GLOBAL__sub_I_Integrator.cpp
void __cdecl GLOBAL__sub_I_Integrator_cpp()
{
  qword_2A37058 = (__int64)boost::system::generic_category();
  qword_2A37060 = (__int64)boost::system::generic_category();
  qword_2A37068 = (__int64)boost::system::system_category();
}


