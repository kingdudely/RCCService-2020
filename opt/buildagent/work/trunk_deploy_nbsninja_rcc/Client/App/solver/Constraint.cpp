// Address: 0x16659a0 | Name: _ZN3RBX6Solver10ConstraintD0Ev
void __fastcall __noreturn RBX::Solver::Constraint::~Constraint(RBX::Solver::Constraint *this)
{
  BUG();
}


// Address: 0x16659b0 | Name: _ZNK3RBX6Solver10Constraint9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::Constraint::serialize(
        const RBX::Solver::Constraint *this,
        RBX::Solver::DebugSerializer *s)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  uint64_t uid; // rax
  uint64_t v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  uint64_t v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rbp
  unsigned __int64 v15; // rbx
  RBX::Solver::Constraint::Types t[9]; // [rsp+0h] [rbp-24h] BYREF

  t[0] = SHIDWORD(v2);
  t[0] = *((unsigned __int8 *)this + 35);
  RBX::Solver::DebugSerializer::operator&<RBX::Solver::Constraint::Types>(s, t);
  v3 = *(_QWORD *)s;
  v4 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v4 > 0xFFFFFFFFFFFFFFF7LL )
  {
    *((_QWORD *)s + 1) = v3 + v4 + 8;
  }
  else
  {
    std::vector<char>::__append(s, 8u);
    v3 = *(_QWORD *)s;
  }
  uid = this->uid;
  *(_BYTE *)(v3 + v4) = uid;
  *(_BYTE *)(*(_QWORD *)s + v4 + 1) = BYTE1(uid);
  *(_BYTE *)(*(_QWORD *)s + v4 + 2) = BYTE2(uid);
  *(_BYTE *)(*(_QWORD *)s + v4 + 3) = BYTE3(uid);
  *(_BYTE *)(*(_QWORD *)s + v4 + 4) = BYTE4(uid);
  *(_BYTE *)(*(_QWORD *)s + v4 + 5) = BYTE5(uid);
  *(_BYTE *)(*(_QWORD *)s + v4 + 6) = BYTE6(uid);
  *(_BYTE *)(*(_QWORD *)s + v4 + 7) = HIBYTE(uid);
  v6 = this->bodyA->uid;
  v7 = *(_QWORD *)s;
  v8 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v8 > 0xFFFFFFFFFFFFFFF7LL )
  {
    *((_QWORD *)s + 1) = v7 + v8 + 8;
  }
  else
  {
    std::vector<char>::__append(s, 8u);
    v7 = *(_QWORD *)s;
  }
  *(_BYTE *)(v7 + v8) = v6;
  *(_BYTE *)(*(_QWORD *)s + v8 + 1) = BYTE1(v6);
  *(_BYTE *)(*(_QWORD *)s + v8 + 2) = BYTE2(v6);
  *(_BYTE *)(*(_QWORD *)s + v8 + 3) = BYTE3(v6);
  *(_BYTE *)(*(_QWORD *)s + v8 + 4) = BYTE4(v6);
  *(_BYTE *)(*(_QWORD *)s + v8 + 5) = BYTE5(v6);
  *(_BYTE *)(*(_QWORD *)s + v8 + 6) = BYTE6(v6);
  *(_BYTE *)(*(_QWORD *)s + v8 + 7) = HIBYTE(v6);
  v9 = this->bodyB->uid;
  v10 = *(_QWORD *)s;
  v11 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v11 > 0xFFFFFFFFFFFFFFF7LL )
  {
    *((_QWORD *)s + 1) = v10 + v11 + 8;
  }
  else
  {
    std::vector<char>::__append(s, 8u);
    v10 = *(_QWORD *)s;
  }
  *(_BYTE *)(v10 + v11) = v9;
  *(_BYTE *)(*(_QWORD *)s + v11 + 1) = BYTE1(v9);
  *(_BYTE *)(*(_QWORD *)s + v11 + 2) = BYTE2(v9);
  *(_BYTE *)(*(_QWORD *)s + v11 + 3) = BYTE3(v9);
  *(_BYTE *)(*(_QWORD *)s + v11 + 4) = BYTE4(v9);
  *(_BYTE *)(*(_QWORD *)s + v11 + 5) = BYTE5(v9);
  *(_BYTE *)(*(_QWORD *)s + v11 + 6) = BYTE6(v9);
  *(_BYTE *)(*(_QWORD *)s + v11 + 7) = HIBYTE(v9);
  v12 = *(_QWORD *)s;
  v13 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v13 == -1 )
  {
    *((_QWORD *)s + 1) = v12;
  }
  else
  {
    std::vector<char>::__append(s, 1u);
    v12 = *(_QWORD *)s;
  }
  *(_BYTE *)(v12 + v13) = this->dimensions;
  if ( this->dimensions )
  {
    v14 = 0;
    v15 = 0;
    do
    {
      RBX::Solver::ConstraintCache::serialize(&this->cacheData[v14], s);
      ++v15;
      ++v14;
    }
    while ( v15 < this->dimensions );
  }
}


// Address: 0x1665bf0 | Name: _ZN3RBX6Solver10Constraint5cacheEPKNS0_19ConstraintVariablesES4_PKfS6_RKNS_12SolverConfigE
void __fastcall RBX::Solver::Constraint::cache(
        RBX::Solver::Constraint *this,
        const RBX::Solver::ConstraintVariables_0 *_velocityStage,
        const RBX::Solver::ConstraintVariables_0 *_positionStage,
        const float *_sorVel,
        const float *_sorPos,
        const RBX::SolverConfig *_config)
{
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  const float *v12; // [rsp+10h] [rbp-38h]

  if ( this->dimensions )
  {
    v10 = 0;
    v11 = 0;
    v12 = _sorVel;
    do
    {
      RBX::Solver::ConstraintCache::cache(
        &this->cacheData[v10],
        _velocityStage,
        _positionStage,
        _sorVel[v11],
        _sorPos[v11],
        0,
        1,
        _config);
      _sorVel = v12;
      ++v11;
      ++v10;
      ++_velocityStage;
      ++_positionStage;
    }
    while ( v11 < this->dimensions );
  }
}


// Address: 0x1665c90 | Name: _ZN3RBX6Solver15ConstraintCache5cacheERKNS0_19ConstraintVariablesES4_ffbbRKNS_12SolverConfigE
void __fastcall RBX::Solver::ConstraintCache::cache(
        RBX::Solver::ConstraintCache *this,
        const RBX::Solver::ConstraintVariables_0 *_velocityStage,
        const RBX::Solver::ConstraintVariables_0 *_positionStage,
        __m128 _sorVel,
        __m128 _sorPos,
        bool _isCollisionLike,
        bool _computeDamping,
        const RBX::SolverConfig *config)
{
  float impulse; // xmm3_4
  float lastPoint; // xmm6_4
  float confidence; // xmm11_4
  float v11; // xmm10_4
  float v12; // xmm2_4
  float v13; // xmm8_4
  float v14; // xmm5_4
  float worseFitnessThreshold; // xmm13_4
  float bestFitnessThreshold; // xmm15_4
  __m128 v17; // xmm14
  float easingUpToAggressive; // xmm12_4
  __m128 easingDownToConservative_low; // xmm9
  __m128 v20; // xmm3
  float v21; // xmm2_4
  __m128 v22; // xmm4
  float v23; // xmm2_4
  __m128 v24; // xmm0
  float v25; // eax
  float v26; // ecx
  __m128i v27; // xmm5
  __m128i v28; // xmm3
  float lastTangent; // xmm7_4
  float v30; // xmm6_4
  float v31; // xmm15_4
  float v32; // xmm14_4
  __m128 bestFitnessThreshold_low; // xmm7
  __m128 v34; // xmm2
  __m128 v35; // xmm2
  float v36; // xmm3_4
  float velocityCacheDamping; // xmm4_4
  float *p_easingUpToAggressive; // rcx
  float positionCacheDamping; // xmm11_4
  float *p_easingDownToConservative; // rcx
  __m128 v41; // xmm4
  __m128 v42; // xmm2
  __m128 v43; // xmm2
  float v44; // xmm4_4
  float v45; // xmm13_4
  float v46; // xmm8_4
  __m128 v47; // xmm9
  float v48; // xmm11_4
  __m128 v49; // xmm12
  __m128 v50; // xmm2
  float v51; // xmm7_4
  __m128 v52; // xmm7
  float v53; // xmm2_4
  __m128 v54; // xmm0
  __m128i si128; // xmm6
  float v56; // [rsp+0h] [rbp-1Ch]
  float v57; // [rsp+4h] [rbp-18h]

  if ( _computeDamping )
  {
    impulse = _velocityStage->impulse;
    lastPoint = this->velocityImpulseRegression.lastPoint;
    if ( _isCollisionLike )
    {
      confidence = this->velocityImpulseRegression.confidence;
      v11 = this->positionImpulseRegression.confidence;
      v12 = (float)(fabs(impulse - lastPoint) * confidence)
          / (float)(fmaxf(COERCE_FLOAT(LODWORD(lastPoint) & 0x7FFFFFFF), fabs(impulse)) + 0.0000099999997);
      v13 = this->positionImpulseRegression.lastPoint;
      v14 = (float)(fabs(_positionStage->impulse - v13) * v11)
          / (float)(fmaxf(fabs(v13), fabs(_positionStage->impulse)) + 0.0000099999997);
      worseFitnessThreshold = config->sorCollisionsModulation.worseFitnessThreshold;
      bestFitnessThreshold = config->sorCollisionsModulation.bestFitnessThreshold;
      v17.m128_i32[0] = LODWORD(config->sorCollisionsModulation.aggressiveValue);
      easingUpToAggressive = config->sorCollisionsModulation.easingUpToAggressive;
      easingDownToConservative_low = (__m128)LODWORD(config->sorCollisionsModulation.easingDownToConservative);
      v20.m128_i32[0] = v17.m128_i32[0];
      if ( v12 > bestFitnessThreshold )
      {
        v21 = fmaxf(bestFitnessThreshold, fminf(worseFitnessThreshold, v12));
        v20.m128_f32[0] = (float)((float)(1.0
                                        - (float)((float)(v21 - bestFitnessThreshold)
                                                / (float)(worseFitnessThreshold - bestFitnessThreshold)))
                                * v17.m128_f32[0])
                        + (float)(config->sorCollisionsModulation.conservativeValue
                                * (float)((float)(v21 - bestFitnessThreshold)
                                        / (float)(worseFitnessThreshold - bestFitnessThreshold)));
      }
      v22 = _mm_cmplt_ss(_sorVel, v20);
      v22.m128_i32[0] = _mm_andnot_ps(v22, easingDownToConservative_low).m128_u32[0]
                      | v22.m128_i32[0] & LODWORD(easingUpToAggressive);
      this->velocitySor = (float)((float)(1.0 - v22.m128_f32[0]) * _sorVel.m128_f32[0])
                        + (float)(v20.m128_f32[0] * v22.m128_f32[0]);
      if ( v14 > bestFitnessThreshold )
      {
        v23 = fmaxf(bestFitnessThreshold, fminf(worseFitnessThreshold, v14));
        v17.m128_f32[0] = (float)(v17.m128_f32[0]
                                * (float)(1.0
                                        - (float)((float)(v23 - bestFitnessThreshold)
                                                / (float)(worseFitnessThreshold - bestFitnessThreshold))))
                        + (float)((float)((float)(v23 - bestFitnessThreshold)
                                        / (float)(worseFitnessThreshold - bestFitnessThreshold))
                                * config->sorCollisionsModulation.conservativeValue);
      }
      v24 = _mm_cmplt_ss(_sorPos, v17);
      v24.m128_i32[0] = _mm_andnot_ps(v24, easingDownToConservative_low).m128_u32[0]
                      | LODWORD(easingUpToAggressive) & v24.m128_i32[0];
      this->positionSor = (float)((float)(1.0 - v24.m128_f32[0]) * _sorPos.m128_f32[0])
                        + (float)(v17.m128_f32[0] * v24.m128_f32[0]);
      v25 = _velocityStage->impulse;
      this->velocityImpulse = v25;
      v26 = _positionStage->impulse;
      this->positionImpulse = v26;
      v27 = _mm_cvtsi32_si128(LODWORD(v25));
      v28 = _mm_cvtsi32_si128(LODWORD(v26));
      lastTangent = this->positionImpulseRegression.lastTangent;
    }
    else
    {
      v30 = (float)(lastPoint + this->velocityImpulseRegression.lastTangent)
          + this->velocityImpulseRegression.lastCurvature;
      v31 = (float)(fabs(impulse - v30) * this->velocityImpulseRegression.confidence)
          / (float)(fmaxf(fabs(v30), fabs(impulse)) + 0.0000099999997);
      v57 = this->positionImpulseRegression.lastPoint;
      v56 = this->positionImpulseRegression.lastTangent;
      v11 = this->positionImpulseRegression.confidence;
      v32 = (float)(fabs(
                      _positionStage->impulse
                    - (float)((float)(v57 + v56) + this->positionImpulseRegression.lastCurvature))
                  * v11)
          / (float)(fmaxf(
                      fabs((float)(v57 + v56) + this->positionImpulseRegression.lastCurvature),
                      COERCE_FLOAT(_positionStage->v.m128_i32[3] & 0x7FFFFFFF))
                  + 0.0000099999997);
      bestFitnessThreshold_low = (__m128)LODWORD(config->cacheVStageModulation.bestFitnessThreshold);
      bestFitnessThreshold_low.m128_f32[0] = (float)(fmaxf(
                                                       bestFitnessThreshold_low.m128_f32[0],
                                                       fminf(config->cacheVStageModulation.worseFitnessThreshold, v31))
                                                   - config->cacheVStageModulation.bestFitnessThreshold)
                                           / (float)(config->cacheVStageModulation.worseFitnessThreshold
                                                   - config->cacheVStageModulation.bestFitnessThreshold);
      v34 = (__m128)0x3F800000u;
      v34.m128_f32[0] = 1.0 - bestFitnessThreshold_low.m128_f32[0];
      v35 = _mm_mul_ps(
              _mm_unpacklo_ps(v34, bestFitnessThreshold_low),
              (__m128)*(unsigned __int64 *)&config->cacheVStageModulation.aggressiveValue);
      v36 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0] + v35.m128_f32[0];
      velocityCacheDamping = this->velocityCacheDamping;
      p_easingUpToAggressive = &config->cacheVStageModulation.easingUpToAggressive;
      if ( velocityCacheDamping > v36 )
        p_easingUpToAggressive = &config->cacheVStageModulation.easingDownToConservative;
      positionCacheDamping = this->positionCacheDamping;
      v27 = (__m128i)0x3F800000u;
      *(float *)v27.m128i_i32 = (float)((float)(1.0 - *p_easingUpToAggressive) * velocityCacheDamping)
                              + (float)(v36 * *p_easingUpToAggressive);
      LODWORD(this->velocityCacheDamping) = v27.m128i_i32[0];
      p_easingDownToConservative = &config->cachePStageModulation.easingUpToAggressive;
      v41 = (__m128)LODWORD(config->cachePStageModulation.bestFitnessThreshold);
      v41.m128_f32[0] = (float)(fmaxf(v41.m128_f32[0], fminf(config->cachePStageModulation.worseFitnessThreshold, v32))
                              - config->cachePStageModulation.bestFitnessThreshold)
                      / (float)(config->cachePStageModulation.worseFitnessThreshold
                              - config->cachePStageModulation.bestFitnessThreshold);
      v42 = (__m128)0x3F800000u;
      v42.m128_f32[0] = 1.0 - v41.m128_f32[0];
      v43 = _mm_mul_ps(
              _mm_unpacklo_ps(v42, v41),
              (__m128)*(unsigned __int64 *)&config->cachePStageModulation.aggressiveValue);
      v44 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v43.m128_f32[0];
      if ( positionCacheDamping > v44 )
        p_easingDownToConservative = &config->cachePStageModulation.easingDownToConservative;
      v28 = (__m128i)0x3F800000u;
      *(float *)v28.m128i_i32 = (float)((float)(1.0 - *p_easingDownToConservative) * positionCacheDamping)
                              + (float)(v44 * *p_easingDownToConservative);
      LODWORD(this->positionCacheDamping) = v28.m128i_i32[0];
      v45 = config->sorConstraintsModulation.worseFitnessThreshold;
      v46 = config->sorConstraintsModulation.bestFitnessThreshold;
      v47.m128_i32[0] = LODWORD(config->sorConstraintsModulation.aggressiveValue);
      v48 = config->sorConstraintsModulation.easingUpToAggressive;
      v49 = (__m128)LODWORD(config->sorConstraintsModulation.easingDownToConservative);
      v50.m128_i32[0] = v47.m128_i32[0];
      if ( v31 > v46 )
      {
        v51 = fmaxf(v46, fminf(v45, v31));
        v50.m128_f32[0] = (float)((float)(1.0 - (float)((float)(v51 - v46) / (float)(v45 - v46))) * v47.m128_f32[0])
                        + (float)((float)((float)(v51 - v46) / (float)(v45 - v46))
                                * config->sorConstraintsModulation.conservativeValue);
      }
      v52 = _mm_cmplt_ss(_sorVel, v50);
      v52.m128_i32[0] = _mm_andnot_ps(v52, v49).m128_u32[0] | v52.m128_i32[0] & LODWORD(v48);
      this->velocitySor = (float)((float)(1.0 - v52.m128_f32[0]) * _sorVel.m128_f32[0])
                        + (float)(v50.m128_f32[0] * v52.m128_f32[0]);
      lastTangent = v56;
      if ( v32 > v46 )
      {
        v53 = fmaxf(v46, fminf(v45, v32));
        v47.m128_f32[0] = (float)(v47.m128_f32[0] * (float)(1.0 - (float)((float)(v53 - v46) / (float)(v45 - v46))))
                        + (float)((float)((float)(v53 - v46) / (float)(v45 - v46))
                                * config->sorConstraintsModulation.conservativeValue);
      }
      v13 = v57;
      v54 = _mm_cmplt_ss(_sorPos, v47);
      v54.m128_i32[0] = _mm_andnot_ps(v54, v49).m128_u32[0] | LODWORD(v48) & v54.m128_i32[0];
      this->positionSor = (float)((float)(1.0 - v54.m128_f32[0]) * _sorPos.m128_f32[0])
                        + (float)(v47.m128_f32[0] * v54.m128_f32[0]);
      *(float *)v27.m128i_i32 = *(float *)v27.m128i_i32 * _velocityStage->impulse;
      LODWORD(this->velocityImpulse) = v27.m128i_i32[0];
      *(float *)v28.m128i_i32 = *(float *)v28.m128i_i32 * _positionStage->impulse;
      LODWORD(this->positionImpulse) = v28.m128i_i32[0];
      confidence = this->velocityImpulseRegression.confidence;
      lastPoint = this->velocityImpulseRegression.lastPoint;
    }
    LODWORD(this->velocityReaction) = _velocityStage->v.m128_i32[2];
    LODWORD(this->positionReaction) = _positionStage->v.m128_i32[2];
    this->velocityImpulseRegression.lastCurvature = (float)(*(float *)v27.m128i_i32 - lastPoint)
                                                  - this->velocityImpulseRegression.lastTangent;
    this->velocityImpulseRegression.lastTangent = *(float *)v27.m128i_i32 - lastPoint;
    LODWORD(this->velocityImpulseRegression.lastPoint) = _mm_cvtsi128_si32(v27);
    this->velocityImpulseRegression.confidence = (float)((float)(1.0 - confidence) * 0.1) + confidence;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
    this->velocityImpulseRegression.magnitudeEMA = *(float *)_mm_and_si128(v27, si128).m128i_i32
                                                 + (float)(this->velocityImpulseRegression.magnitudeEMA * 0.0);
    this->positionImpulseRegression.lastCurvature = (float)(*(float *)v28.m128i_i32 - v13) - lastTangent;
    this->positionImpulseRegression.lastTangent = *(float *)v28.m128i_i32 - v13;
    LODWORD(this->positionImpulseRegression.lastPoint) = _mm_cvtsi128_si32(v28);
    this->positionImpulseRegression.confidence = (float)((float)(1.0 - v11) * 0.1) + v11;
    this->positionImpulseRegression.magnitudeEMA = *(float *)_mm_and_si128(v28, si128).m128i_i32
                                                 + (float)(0.0 * this->positionImpulseRegression.magnitudeEMA);
  }
  else
  {
    LODWORD(this->velocityImpulse) = _velocityStage->v.m128_i32[3];
    LODWORD(this->velocityReaction) = _velocityStage->v.m128_i32[2];
    LODWORD(this->positionImpulse) = _positionStage->v.m128_i32[3];
    LODWORD(this->positionReaction) = _positionStage->v.m128_i32[2];
  }
}


// Address: 0x1666200 | Name: _ZN3RBX6Solver10Constraint5cacheEPKNS0_6VecVPDEPKNS0_22PGSConstraintVariablesEPKNS0_5VecVPERKNS_12SolverConfigE
void __fastcall RBX::Solver::Constraint::cache(
        RBX::Solver::Constraint *this,
        const RBX::Solver::VecVPD *_ldlImpulses,
        const RBX::Solver::PGSConstraintVariables *_pgsVars,
        const RBX::Solver::VecVP *_sor,
        const RBX::SolverConfig *_config)
{
  uint8_t ldlMask; // bl
  __int64 v8; // r14
  int v9; // esi
  unsigned __int64 v10; // r12
  int v11; // r13d
  RBX::Solver::ConstraintCache *cacheData; // rdi
  __int64 v13; // rax

  if ( this->dimensions )
  {
    ldlMask = this->ldlMask;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do
    {
      cacheData = this->cacheData;
      if ( (ldlMask & 1) == 0 || _config->ldlDisabled )
      {
        RBX::Solver::ConstraintCache::cache(&cacheData[v8], &_pgsVars[(__int64)v11].impulse, &_sor[v11], 0, 1, _config);
        ++v11;
      }
      else
      {
        v13 = v9;
        cacheData[v8].velocityImpulse2 = _ldlImpulses[v13].v.m128d_f64[0];
        cacheData[v8].positionImpulse2 = _ldlImpulses[v13].v.m128d_f64[1];
        ++v9;
      }
      ldlMask >>= 1;
      ++v10;
      ++v8;
    }
    while ( v10 < this->dimensions );
  }
}


// Address: 0x16662f0 | Name: _ZN3RBX6Solver15ConstraintCache5cacheERKNS0_6VecVPDERKNS0_5VecVPEbbRKNS_12SolverConfigE
void __fastcall RBX::Solver::ConstraintCache::cache(
        RBX::Solver::ConstraintCache *this,
        const RBX::Solver::VecVPD *_impulses,
        const RBX::Solver::VecVP *_sor,
        bool _isCollisionLike,
        bool _computeDamping,
        const RBX::SolverConfig *config)
{
  float v6; // xmm0_4
  float lastPoint; // xmm3_4
  float confidence; // xmm11_4
  float v9; // xmm10_4
  float v10; // xmm5_4
  float v11; // xmm2_4
  float v12; // xmm8_4
  float v13; // xmm0_4
  __m128 vel_low; // xmm12
  float worseFitnessThreshold; // xmm14_4
  float bestFitnessThreshold; // xmm7_4
  __m128 v17; // xmm4
  float easingUpToAggressive; // xmm13_4
  __m128 easingDownToConservative_low; // xmm9
  __m128 v20; // xmm2
  float v21; // xmm5_4
  __m128 v22; // xmm1
  __m128 pos_low; // xmm2
  float v24; // xmm0_4
  __m128 v25; // xmm0
  double v26; // rax
  double v27; // rcx
  double v28; // xmm1_8
  double v29; // xmm0_8
  float lastTangent; // xmm9_4
  float v31; // xmm3_4
  float v32; // xmm5_4
  float v33; // xmm6_4
  float v34; // xmm0_4
  float v35; // xmm4_4
  float v36; // xmm0_4
  __m128 bestFitnessThreshold_low; // xmm7
  __m128 v38; // xmm1
  __m128 v39; // xmm1
  float v40; // xmm2_4
  float velocityCacheDamping; // xmm1_4
  float *p_easingUpToAggressive; // rcx
  float v43; // xmm4_4
  float positionCacheDamping; // xmm11_4
  float v45; // xmm15_4
  __m128 v46; // xmm2
  __m128 v47; // xmm0
  __m128 v48; // xmm0
  float v49; // xmm1_4
  float *p_easingDownToConservative; // rcx
  float v51; // xmm7_4
  __m128 v52; // xmm13
  float v53; // xmm14_4
  float v54; // xmm2_4
  __m128 v55; // xmm0
  float v56; // xmm12_4
  __m128 v57; // xmm11
  __m128 v58; // xmm1
  float v59; // xmm6_4
  __m128 v60; // xmm6
  __m128 v61; // xmm6
  float v62; // xmm4_4
  __m128 v63; // xmm1
  __int32 v64; // xmm12_4
  float v65; // xmm2_4
  float v66; // xmm0_4

  if ( _computeDamping )
  {
    v6 = _impulses->v.m128d_f64[0];
    lastPoint = this->velocityImpulseRegression.lastPoint;
    if ( _isCollisionLike )
    {
      confidence = this->velocityImpulseRegression.confidence;
      v9 = this->positionImpulseRegression.confidence;
      v10 = (float)(fabs(v6 - lastPoint) * confidence)
          / (float)(fmaxf(COERCE_FLOAT(LODWORD(lastPoint) & 0x7FFFFFFF), fabs(v6)) + 0.0000099999997);
      v11 = _impulses->v.m128d_f64[1];
      v12 = this->positionImpulseRegression.lastPoint;
      v13 = (float)(fabs(v11 - v12) * v9) / (float)(fmaxf(fabs(v12), fabs(v11)) + 0.0000099999997);
      vel_low = (__m128)LODWORD(_sor->vel);
      worseFitnessThreshold = config->sorCollisionsModulation.worseFitnessThreshold;
      bestFitnessThreshold = config->sorCollisionsModulation.bestFitnessThreshold;
      v17.m128_i32[0] = LODWORD(config->sorCollisionsModulation.aggressiveValue);
      easingUpToAggressive = config->sorCollisionsModulation.easingUpToAggressive;
      easingDownToConservative_low = (__m128)LODWORD(config->sorCollisionsModulation.easingDownToConservative);
      v20.m128_i32[0] = v17.m128_i32[0];
      if ( v10 > bestFitnessThreshold )
      {
        v21 = fmaxf(bestFitnessThreshold, fminf(worseFitnessThreshold, v10));
        v20.m128_f32[0] = (float)((float)(1.0
                                        - (float)((float)(v21 - bestFitnessThreshold)
                                                / (float)(worseFitnessThreshold - bestFitnessThreshold)))
                                * v17.m128_f32[0])
                        + (float)(config->sorCollisionsModulation.conservativeValue
                                * (float)((float)(v21 - bestFitnessThreshold)
                                        / (float)(worseFitnessThreshold - bestFitnessThreshold)));
      }
      v22 = _mm_cmplt_ss(vel_low, v20);
      v22.m128_i32[0] = _mm_andnot_ps(v22, easingDownToConservative_low).m128_u32[0]
                      | v22.m128_i32[0] & LODWORD(easingUpToAggressive);
      this->velocitySor = (float)((float)(1.0 - v22.m128_f32[0]) * vel_low.m128_f32[0])
                        + (float)(v20.m128_f32[0] * v22.m128_f32[0]);
      pos_low = (__m128)LODWORD(_sor->pos);
      if ( v13 > bestFitnessThreshold )
      {
        v24 = fmaxf(bestFitnessThreshold, fminf(worseFitnessThreshold, v13));
        v17.m128_f32[0] = (float)(v17.m128_f32[0]
                                * (float)(1.0
                                        - (float)((float)(v24 - bestFitnessThreshold)
                                                / (float)(worseFitnessThreshold - bestFitnessThreshold))))
                        + (float)((float)((float)(v24 - bestFitnessThreshold)
                                        / (float)(worseFitnessThreshold - bestFitnessThreshold))
                                * config->sorCollisionsModulation.conservativeValue);
      }
      v25 = _mm_cmplt_ss(pos_low, v17);
      v25.m128_i32[0] = _mm_andnot_ps(v25, easingDownToConservative_low).m128_u32[0]
                      | LODWORD(easingUpToAggressive) & v25.m128_i32[0];
      this->positionSor = (float)((float)(1.0 - v25.m128_f32[0]) * pos_low.m128_f32[0])
                        + (float)(v17.m128_f32[0] * v25.m128_f32[0]);
      v26 = _impulses->v.m128d_f64[0];
      this->velocityImpulse2 = _impulses->v.m128d_f64[0];
      v27 = _impulses->v.m128d_f64[1];
      this->positionImpulse2 = v27;
      v28 = v26;
      v29 = v27;
      lastTangent = this->positionImpulseRegression.lastTangent;
    }
    else
    {
      v31 = (float)(lastPoint + this->velocityImpulseRegression.lastTangent)
          + this->velocityImpulseRegression.lastCurvature;
      v32 = _impulses->v.m128d_f64[1];
      v33 = (float)(fabs(v6 - v31) * this->velocityImpulseRegression.confidence)
          / (float)(fmaxf(fabs(v31), fabs(v6)) + 0.0000099999997);
      v12 = this->positionImpulseRegression.lastPoint;
      lastTangent = this->positionImpulseRegression.lastTangent;
      v34 = (float)(v12 + lastTangent) + this->positionImpulseRegression.lastCurvature;
      v9 = this->positionImpulseRegression.confidence;
      v35 = fabs(v32 - v34) * v9;
      v36 = fmaxf(fabs(v34), fabs(v32)) + 0.0000099999997;
      bestFitnessThreshold_low = (__m128)LODWORD(config->cacheVStageModulation.bestFitnessThreshold);
      bestFitnessThreshold_low.m128_f32[0] = (float)(fmaxf(
                                                       bestFitnessThreshold_low.m128_f32[0],
                                                       fminf(config->cacheVStageModulation.worseFitnessThreshold, v33))
                                                   - config->cacheVStageModulation.bestFitnessThreshold)
                                           / (float)(config->cacheVStageModulation.worseFitnessThreshold
                                                   - config->cacheVStageModulation.bestFitnessThreshold);
      v38 = (__m128)0x3F800000u;
      v38.m128_f32[0] = 1.0 - bestFitnessThreshold_low.m128_f32[0];
      v39 = _mm_mul_ps(
              _mm_unpacklo_ps(v38, bestFitnessThreshold_low),
              (__m128)*(unsigned __int64 *)&config->cacheVStageModulation.aggressiveValue);
      v40 = _mm_shuffle_ps(v39, v39, 229).m128_f32[0] + v39.m128_f32[0];
      velocityCacheDamping = this->velocityCacheDamping;
      p_easingUpToAggressive = &config->cacheVStageModulation.easingUpToAggressive;
      if ( velocityCacheDamping > v40 )
        p_easingUpToAggressive = &config->cacheVStageModulation.easingDownToConservative;
      v43 = v35 / v36;
      positionCacheDamping = this->positionCacheDamping;
      v45 = (float)((float)(1.0 - *p_easingUpToAggressive) * velocityCacheDamping)
          + (float)(v40 * *p_easingUpToAggressive);
      this->velocityCacheDamping = v45;
      v46 = (__m128)LODWORD(config->cachePStageModulation.bestFitnessThreshold);
      v46.m128_f32[0] = (float)(fmaxf(v46.m128_f32[0], fminf(config->cachePStageModulation.worseFitnessThreshold, v43))
                              - config->cachePStageModulation.bestFitnessThreshold)
                      / (float)(config->cachePStageModulation.worseFitnessThreshold
                              - config->cachePStageModulation.bestFitnessThreshold);
      v47 = (__m128)0x3F800000u;
      v47.m128_f32[0] = 1.0 - v46.m128_f32[0];
      v48 = _mm_mul_ps(
              _mm_unpacklo_ps(v47, v46),
              (__m128)*(unsigned __int64 *)&config->cachePStageModulation.aggressiveValue);
      v49 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0] + v48.m128_f32[0];
      p_easingDownToConservative = &config->cachePStageModulation.easingUpToAggressive;
      if ( positionCacheDamping > v49 )
        p_easingDownToConservative = &config->cachePStageModulation.easingDownToConservative;
      v51 = (float)((float)(1.0 - *p_easingDownToConservative) * positionCacheDamping)
          + (float)(v49 * *p_easingDownToConservative);
      this->positionCacheDamping = v51;
      v52 = (__m128)LODWORD(_sor->vel);
      v53 = config->sorConstraintsModulation.worseFitnessThreshold;
      v54 = config->sorConstraintsModulation.bestFitnessThreshold;
      v55.m128_i32[0] = LODWORD(config->sorConstraintsModulation.aggressiveValue);
      v56 = config->sorConstraintsModulation.easingUpToAggressive;
      v57 = (__m128)LODWORD(config->sorConstraintsModulation.easingDownToConservative);
      v58.m128_i32[0] = v55.m128_i32[0];
      if ( v33 > v54 )
      {
        v59 = fmaxf(v54, fminf(v53, v33));
        v58.m128_f32[0] = (float)((float)(1.0 - (float)((float)(v59 - v54) / (float)(v53 - v54))) * v55.m128_f32[0])
                        + (float)((float)((float)(v59 - v54) / (float)(v53 - v54))
                                * config->sorConstraintsModulation.conservativeValue);
      }
      v60 = _mm_cmplt_ss(v52, v58);
      v60.m128_i32[0] = _mm_andnot_ps(v60, v57).m128_u32[0] | v60.m128_i32[0] & LODWORD(v56);
      this->velocitySor = (float)((float)(1.0 - v60.m128_f32[0]) * v52.m128_f32[0])
                        + (float)(v58.m128_f32[0] * v60.m128_f32[0]);
      v61 = (__m128)LODWORD(_sor->pos);
      if ( v43 > v54 )
      {
        v62 = fmaxf(v54, fminf(v53, v43));
        v55.m128_f32[0] = (float)(v55.m128_f32[0] * (float)(1.0 - (float)((float)(v62 - v54) / (float)(v53 - v54))))
                        + (float)((float)((float)(v62 - v54) / (float)(v53 - v54))
                                * config->sorConstraintsModulation.conservativeValue);
      }
      v63 = _mm_cmplt_ss(v61, v55);
      v64 = LODWORD(v56) & v63.m128_i32[0];
      v63.m128_f32[0] = _mm_andnot_ps(v63, v57).m128_f32[0];
      this->positionSor = (float)((float)(1.0 - COERCE_FLOAT(v63.m128_i32[0] | v64)) * v61.m128_f32[0])
                        + (float)(v55.m128_f32[0] * COERCE_FLOAT(v63.m128_i32[0] | v64));
      v28 = v45 * _impulses->v.m128d_f64[0];
      this->velocityImpulse2 = v28;
      v29 = v51 * _impulses->v.m128d_f64[1];
      this->positionImpulse2 = v29;
      confidence = this->velocityImpulseRegression.confidence;
      lastPoint = this->velocityImpulseRegression.lastPoint;
    }
    v65 = v28;
    this->velocityImpulseRegression.lastCurvature = (float)(v65 - lastPoint)
                                                  - this->velocityImpulseRegression.lastTangent;
    this->velocityImpulseRegression.lastTangent = v65 - lastPoint;
    this->velocityImpulseRegression.lastPoint = v65;
    this->velocityImpulseRegression.confidence = (float)((float)(1.0 - confidence) * 0.1) + confidence;
    v66 = v29;
    this->velocityImpulseRegression.magnitudeEMA = fabs(v65)
                                                 + (float)(this->velocityImpulseRegression.magnitudeEMA * 0.0);
    this->positionImpulseRegression.lastCurvature = (float)(v66 - v12) - lastTangent;
    this->positionImpulseRegression.lastTangent = v66 - v12;
    this->positionImpulseRegression.lastPoint = v66;
    this->positionImpulseRegression.confidence = (float)((float)(1.0 - v9) * 0.1) + v9;
    this->positionImpulseRegression.magnitudeEMA = fabs(v66)
                                                 + (float)(0.0 * this->positionImpulseRegression.magnitudeEMA);
  }
  else
  {
    this->0 = (RBX::Solver::ConstraintCache::$47FF1C9EA78EB7C1AB0D988B1EA72A78)_impulses->v;
  }
}


// Address: 0x1666850 | Name: _ZN3RBX6Solver22ConstraintBallInSocket13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintBallInSocket::buildEquation(
        RBX::Solver::ConstraintBallInSocket *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::CoordinateFrame *_config)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm9
  __m128 v14; // xmm8
  float v15; // xmm9_4
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm10
  __m128 v19; // xmm11
  float v20; // xmm0_4
  float v21; // xmm12_4
  __m128 v22; // xmm14
  __m128 v23; // xmm3
  __m128 v24; // xmm3
  float v25; // xmm0_4
  __m128 v26; // xmm14
  float v27; // xmm12_4
  float v28; // xmm5_4
  float v29; // xmm15_4
  float x; // xmm6_4
  float y; // xmm13_4
  float z; // xmm1_4
  float v33; // xmm2_4
  float v34; // xmm1_4
  float v35; // xmm5_4
  float v36; // xmm6_4
  float v37; // xmm7_4
  float v38; // xmm0_4
  float v39; // xmm3_4
  float v40; // xmm15_4
  __m128 v41; // xmm10
  __m128 v42; // xmm1
  float v43; // xmm1_4
  __m128 v44; // xmm4
  __m128 v45; // xmm10
  __m128i v46; // xmm10
  int v47; // eax

  x_low = (__m128)LODWORD(this->pointA.x);
  y_low = (__m128)LODWORD(this->pointA.y);
  z_low = (__m128)LODWORD(this->pointA.z);
  v14 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&cA->orientation.elt[1][0],
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(cA->integratedLinearVelocity.z),
                (__m128)LODWORD(cA->integratedAngularVelocity.z))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->integratedLinearVelocity.y),
                  (__m128)LODWORD(cA->integratedAngularVelocity.y))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->integratedLinearVelocity.x),
                  (__m128)LODWORD(cA->integratedAngularVelocity.x))))));
  v15 = (float)((float)(z_low.m128_f32[0] * cA->orientation.elt[0][2])
              + (float)((float)(y_low.m128_f32[0] * cA->orientation.elt[0][1])
                      + (float)(x_low.m128_f32[0] * cA->orientation.elt[0][0])))
      + cA->orientation.elt[1][2];
  v16 = (__m128)LODWORD(this->pointB.x);
  v17 = (__m128)LODWORD(this->pointB.y);
  v19 = (__m128)LODWORD(this->pointB.z);
  v18 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&cB->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v19, v19, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v17, v17, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v16, v16, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[1][0]))))));
  v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] * cB->rotation.elt[2][2])
                          + (float)((float)(v17.m128_f32[0] * cB->rotation.elt[2][1])
                                  + (float)(v16.m128_f32[0] * cB->rotation.elt[2][0])))
                  + cB->translation.z;
  v20 = v15;
  v21 = v19.m128_f32[0];
  v22 = v18;
  v23 = v14;
  if ( LOBYTE(_config[2].rotation.elt[1][0]) )
  {
    v22 = _mm_mul_ps(_mm_add_ps(v14, v18), *(__m128 *)&stru_3EB1B0.x);
    v20 = (float)(v15 + v19.m128_f32[0]) * 0.5;
    v21 = v20;
    v23 = v22;
  }
  v24 = _mm_sub_ps(v23, (__m128)*(unsigned __int64 *)&_bodyA->position.x);
  v25 = v20 - _bodyA->position.z;
  v26 = _mm_sub_ps(v22, (__m128)*(unsigned __int64 *)&_bodyB->position.x);
  v27 = v21 - _bodyB->position.z;
  _jacobian->a.linV4.m128_u64[0] = 1065353216;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 3212836864LL;
  _jacobian->b.linV4.m128_i32[2] = 0;
  v28 = _mm_shuffle_ps(v24, v24, 229).m128_f32[0];
  _jacobian->a.angV4.m128_i32[0] = 0x80000000;
  _jacobian->a.ang.y = v25;
  _jacobian->a.angV4.m128_i32[2] = LODWORD(v28) ^ 0x80000000;
  v29 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
  _jacobian->b.angV4.m128_i32[0] = 0;
  _jacobian->b.angV4.m128_i32[1] = LODWORD(v27) ^ 0x80000000;
  _jacobian->b.ang.z = v29;
  _jacobian[1].a.linV4.m128_u64[0] = 0x3F80000000000000LL;
  _jacobian[1].a.linV4.m128_i32[2] = 0;
  _jacobian[1].b.linV4.m128_u64[0] = 0xBF80000000000000LL;
  _jacobian[1].b.linV4.m128_i32[2] = 0;
  _jacobian[1].a.angV4.m128_i32[0] = LODWORD(v25) ^ 0x80000000;
  _jacobian[1].a.angV4.m128_i32[1] = 0x80000000;
  _jacobian[1].a.angV4.m128_i32[2] = v24.m128_i32[0];
  _jacobian[1].b.ang.x = v27;
  _jacobian[1].b.angV4.m128_i32[1] = 0;
  _jacobian[1].b.angV4.m128_i32[2] = v26.m128_i32[0] ^ 0x80000000;
  _jacobian[2].a.linV4.m128_u64[0] = 0;
  _jacobian[2].a.linV4.m128_i32[2] = 1065353216;
  _jacobian[2].b.linV4.m128_u64[0] = 0;
  _jacobian[2].b.linV4.m128_i32[2] = -1082130432;
  _jacobian[2].a.ang.x = v28;
  _jacobian[2].a.angV4.m128_i32[1] = v24.m128_i32[0] ^ 0x80000000;
  _jacobian[2].a.angV4.m128_i32[2] = 0x80000000;
  _jacobian[2].b.ang.x = -v29;
  _jacobian[2].b.angV4.m128_i32[1] = v26.m128_i32[0];
  _jacobian[2].b.angV4.m128_i32[2] = 0;
  x = _bodyA->integratedAngularVelocity.x;
  y = _bodyA->integratedAngularVelocity.y;
  z = _bodyA->integratedAngularVelocity.z;
  v33 = (float)(v25 * y) - (float)(v28 * z);
  v34 = (float)((float)(z * v24.m128_f32[0]) - (float)(v25 * x)) + _bodyA->integratedLinearVelocity.y;
  v35 = (float)((float)(v28 * x) - (float)(v24.m128_f32[0] * y)) + _bodyA->integratedLinearVelocity.z;
  v36 = _bodyB->integratedAngularVelocity.x;
  v37 = _bodyB->integratedAngularVelocity.y;
  v24.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.z);
  v38 = (float)((float)((float)(v27 * v37) - (float)(v29 * v24.m128_f32[0])) + _bodyB->integratedLinearVelocity.x)
      - (float)(v33 + _bodyA->integratedLinearVelocity.x);
  v39 = (float)((float)((float)(v24.m128_f32[0] * v26.m128_f32[0]) - (float)(v27 * v36))
              + _bodyB->integratedLinearVelocity.y)
      - v34;
  v40 = (float)((float)((float)(v29 * v36) - (float)(v26.m128_f32[0] * v37)) + _bodyB->integratedLinearVelocity.z) - v35;
  v41 = _mm_sub_ps(v18, v14);
  v19.m128_f32[0] = v19.m128_f32[0] - v15;
  v42 = _mm_mul_ps(v41, v41);
  v43 = fsqrt(
          (float)(v19.m128_f32[0] * v19.m128_f32[0])
        + (float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0] + v42.m128_f32[0]));
  if ( v43 <= 0.0 )
  {
    v46 = 0;
    v47 = 0;
  }
  else
  {
    v44 = (__m128)LODWORD(_config[1].translation.z);
    v44.m128_f32[0] = fminf(v44.m128_f32[0], _config[2].rotation.elt[0][0] * v43) / v43;
    v19.m128_f32[0] = v19.m128_f32[0] * v44.m128_f32[0];
    v45 = _mm_mul_ps(v41, _mm_shuffle_ps(v44, v44, 224));
    v46 = (__m128i)_mm_shuffle_ps(v45, v45, 212);
    v47 = _mm_cvtsi128_si32((__m128i)v19);
  }
  _velocityStage->reaction = v38;
  _velocityStage[1].reaction = v39;
  _velocityStage[2].reaction = v40;
  _positionStage->v.m128_i32[2] = v46.m128i_i32[0];
  _positionStage[1].v.m128_i32[2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v46, 78));
  _positionStage[2].v.m128_i32[2] = v47;
}


// Address: 0x1666c40 | Name: _ZN3RBX6Solver22ConstraintBallInSocket16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintBallInSocket::buildEquationLDL(
        RBX::Solver::ConstraintBallInSocket *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm9
  __m128 v11; // xmm8
  float v12; // xmm9_4
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm10
  __m128 v16; // xmm11
  float v17; // xmm2_4
  float v18; // xmm12_4
  __m128 v19; // xmm15
  __m128 v20; // xmm3
  __m128 v21; // xmm3
  float v22; // xmm2_4
  __m128 v23; // xmm15
  float v24; // xmm12_4
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rsi
  float v26; // xmm6_4
  float v27; // xmm5_4
  float x; // xmm14_4
  float y; // xmm13_4
  float z; // xmm1_4
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33; // xmm6_4
  float v34; // xmm7_4
  float v35; // xmm13_4
  float v36; // xmm2_4
  float v37; // xmm3_4
  float v38; // xmm5_4
  __m128 v39; // xmm10
  __m128 v40; // xmm0
  float v41; // xmm0_4
  __m128 ballInSocketMaxCorrectionByStabilization_low; // xmm4
  __m128 v43; // xmm10
  __m128i v44; // xmm10
  int v45; // eax

  x_low = (__m128)LODWORD(this->pointA.x);
  y_low = (__m128)LODWORD(this->pointA.y);
  z_low = (__m128)LODWORD(this->pointA.z);
  v11 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cA->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]))))));
  v12 = (float)((float)(z_low.m128_f32[0] * _cA->rotation.elt[2][2])
              + (float)((float)(y_low.m128_f32[0] * _cA->rotation.elt[2][1])
                      + (float)(x_low.m128_f32[0] * _cA->rotation.elt[2][0])))
      + _cA->translation.z;
  v13 = (__m128)LODWORD(this->pointB.x);
  v14 = (__m128)LODWORD(this->pointB.y);
  v16 = (__m128)LODWORD(this->pointB.z);
  v15 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cB->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v16, v16, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v14, v14, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v13, v13, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0]))))));
  v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] * _cB->rotation.elt[2][2])
                          + (float)((float)(v14.m128_f32[0] * _cB->rotation.elt[2][1])
                                  + (float)(v13.m128_f32[0] * _cB->rotation.elt[2][0])))
                  + _cB->translation.z;
  v17 = v12;
  v18 = v16.m128_f32[0];
  v19 = v15;
  v20 = v11;
  if ( _config->ballSocketUseMidPoint )
  {
    v19 = _mm_mul_ps(_mm_add_ps(v11, v15), *(__m128 *)&stru_3EB1B0.x);
    v17 = (float)(v12 + v16.m128_f32[0]) * 0.5;
    v18 = v17;
    v20 = v19;
  }
  v21 = _mm_sub_ps(v20, (__m128)*(unsigned __int64 *)&_bodyA->position.x);
  v22 = v17 - _bodyA->position.z;
  v23 = _mm_sub_ps(v19, (__m128)*(unsigned __int64 *)&_bodyB->position.x);
  v24 = v18 - _bodyB->position.z;
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 1065353216;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 3212836864LL;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  v26 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
  mData->jacobian.a.angV4.m128_i32[0] = 0;
  mData->jacobian.a.ang.y = v22;
  mData->jacobian.a.angV4.m128_i32[2] = LODWORD(v26) ^ 0x80000000;
  v27 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
  mData->jacobian.b.angV4.m128_i32[0] = 0;
  mData->jacobian.b.angV4.m128_i32[1] = LODWORD(v24) ^ 0x80000000;
  mData->jacobian.b.ang.z = v27;
  mData[1].jacobian.a.linV4.m128_u64[0] = 0x3F80000000000000LL;
  mData[1].jacobian.a.linV4.m128_i32[2] = 0;
  mData[1].jacobian.b.linV4.m128_u64[0] = 0xBF80000000000000LL;
  mData[1].jacobian.b.linV4.m128_i32[2] = 0;
  mData[1].jacobian.a.angV4.m128_i32[0] = LODWORD(v22) ^ 0x80000000;
  mData[1].jacobian.a.angV4.m128_i32[1] = 0;
  mData[1].jacobian.a.angV4.m128_i32[2] = v21.m128_i32[0];
  mData[1].jacobian.b.ang.x = v24;
  mData[1].jacobian.b.angV4.m128_i32[1] = 0;
  mData[1].jacobian.b.angV4.m128_i32[2] = v23.m128_i32[0] ^ 0x80000000;
  mData[2].jacobian.a.linV4.m128_u64[0] = 0;
  mData[2].jacobian.a.linV4.m128_i32[2] = 1065353216;
  mData[2].jacobian.b.linV4.m128_u64[0] = 0;
  mData[2].jacobian.b.linV4.m128_i32[2] = -1082130432;
  mData[2].jacobian.a.ang.x = v26;
  mData[2].jacobian.a.angV4.m128_i32[1] = v21.m128_i32[0] ^ 0x80000000;
  mData[2].jacobian.a.angV4.m128_i32[2] = 0;
  mData[2].jacobian.b.ang.x = -v27;
  mData[2].jacobian.b.angV4.m128_i32[1] = v23.m128_i32[0];
  mData[2].jacobian.b.angV4.m128_i32[2] = 0;
  x = _bodyA->integratedAngularVelocity.x;
  y = _bodyA->integratedAngularVelocity.y;
  z = _bodyA->integratedAngularVelocity.z;
  v31 = (float)(v22 * y) - (float)(v26 * z);
  v32 = (float)((float)(z * v21.m128_f32[0]) - (float)(v22 * x)) + _bodyA->integratedLinearVelocity.y;
  v33 = (float)((float)(v26 * x) - (float)(v21.m128_f32[0] * y)) + _bodyA->integratedLinearVelocity.z;
  v34 = _bodyB->integratedAngularVelocity.x;
  v35 = _bodyB->integratedAngularVelocity.y;
  v21.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.z);
  v36 = (float)((float)((float)(v24 * v35) - (float)(v27 * v21.m128_f32[0])) + _bodyB->integratedLinearVelocity.x)
      - (float)(v31 + _bodyA->integratedLinearVelocity.x);
  v37 = (float)((float)((float)(v21.m128_f32[0] * v23.m128_f32[0]) - (float)(v24 * v34))
              + _bodyB->integratedLinearVelocity.y)
      - v32;
  v38 = (float)((float)((float)(v27 * v34) - (float)(v23.m128_f32[0] * v35)) + _bodyB->integratedLinearVelocity.z) - v33;
  v39 = _mm_sub_ps(v15, v11);
  v16.m128_f32[0] = v16.m128_f32[0] - v12;
  v40 = _mm_mul_ps(v39, v39);
  v41 = fsqrt(
          (float)(v16.m128_f32[0] * v16.m128_f32[0])
        + (float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + v40.m128_f32[0]));
  if ( v41 <= 0.0 )
  {
    v44 = 0;
    v45 = 0;
  }
  else
  {
    ballInSocketMaxCorrectionByStabilization_low = (__m128)LODWORD(_config->ballInSocketMaxCorrectionByStabilization);
    ballInSocketMaxCorrectionByStabilization_low.m128_f32[0] = fminf(
                                                                 ballInSocketMaxCorrectionByStabilization_low.m128_f32[0],
                                                                 _config->ballInSocketCorrectionDamping * v41)
                                                             / v41;
    v16.m128_f32[0] = v16.m128_f32[0] * ballInSocketMaxCorrectionByStabilization_low.m128_f32[0];
    v43 = _mm_mul_ps(
            v39,
            _mm_shuffle_ps(
              ballInSocketMaxCorrectionByStabilization_low,
              ballInSocketMaxCorrectionByStabilization_low,
              224));
    v44 = (__m128i)_mm_shuffle_ps(v43, v43, 212);
    v45 = _mm_cvtsi128_si32((__m128i)v16);
  }
  mData->reaction.vel = v36;
  mData[1].reaction.vel = v37;
  mData[2].reaction.vel = v38;
  LODWORD(mData->reaction.pos) = v44.m128i_i32[0];
  LODWORD(mData[1].reaction.pos) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v44, 78));
  LODWORD(mData[2].reaction.pos) = v45;
}


// Address: 0x1667050 | Name: _ZNK3RBX6Solver22ConstraintBallInSocket9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintBallInSocket::serialize(
        const RBX::Solver::ConstraintBallInSocket *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::Constraint::serialize(this, s);
  RBX::Solver::DebugSerializer::operator&(s, &this->pointA);
  RBX::Solver::DebugSerializer::operator&(s, &this->pointB);
}


// Address: 0x1667080 | Name: _ZN3RBX6Solver23ConstraintFixedDistance13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintFixedDistance::buildEquation(
        RBX::Solver::ConstraintFixedDistance *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::CoordinateFrame *_config)
{
  __m128 x_low; // xmm7
  __m128 y_low; // xmm5
  __m128 z_low; // xmm11
  __m128 v14; // xmm13
  __m128 v15; // xmm5
  __m128 v16; // xmm2
  float v17; // xmm8_4
  float v18; // xmm14_4
  __m128 v19; // xmm15
  __m128 v20; // xmm4
  float v21; // xmm9_4
  float v22; // xmm10_4
  float v23; // xmm14_4
  float v24; // xmm15_4
  float v25; // xmm8_4
  float v26; // xmm11_4
  float v27; // xmm13_4
  float v28; // xmm11_4
  float v29; // xmm5_4
  float v30; // xmm12_4
  float v31; // xmm2_4
  float x; // xmm1_4

  x_low = (__m128)LODWORD(this->pointA.x);
  y_low = (__m128)LODWORD(this->pointA.y);
  z_low = (__m128)LODWORD(this->pointA.z);
  v14 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[1][0]), (__m128)LODWORD(cA->orientation.elt[1][2])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(cA->integratedLinearVelocity.z),
                (__m128)LODWORD(cA->orientation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->integratedLinearVelocity.y),
                  (__m128)LODWORD(cA->orientation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->integratedLinearVelocity.x),
                  (__m128)LODWORD(cA->orientation.elt[0][0]))))));
  v15 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cB->translation.y), (__m128)LODWORD(cA->orientation.elt[1][1])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->pointB.z), z_low),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][2]), (__m128)LODWORD(cA->integratedAngularVelocity.z))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pointB.y), y_low),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cB->rotation.elt[1][1]),
                  (__m128)LODWORD(cA->integratedAngularVelocity.y))),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pointB.x), x_low),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cB->rotation.elt[1][0]),
                  (__m128)LODWORD(cA->integratedAngularVelocity.x))))));
  v16 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cB->translation.x), (__m128)LODWORD(cB->translation.z)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->pointB.z), (__m128)LODWORD(this->pointB.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pointB.y), (__m128)LODWORD(this->pointB.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[2][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pointB.x), (__m128)LODWORD(this->pointB.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[2][0]))))));
  v17 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  v18 = v15.m128_f32[0] - v17;
  v19 = _mm_sub_ps(v16, v14);
  v20 = _mm_mul_ps(v19, v19);
  v21 = fsqrt(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)((float)(v18 * v18) + v20.m128_f32[0]));
  if ( v21 >= 0.0099999998 )
  {
    v22 = v19.m128_f32[0] * (float)(1.0 / v21);
    v23 = v18 * (float)(1.0 / v21);
    v24 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] * (float)(1.0 / v21);
    v25 = v17 - _bodyA->position.y;
    v26 = v14.m128_f32[0];
    v27 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] - _bodyA->position.z;
    v28 = v26 - _bodyA->position.x;
    v29 = v15.m128_f32[0] - _bodyB->position.y;
    v30 = v16.m128_f32[0] - _bodyB->position.x;
    v31 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0] - _bodyB->position.z;
    _jacobian->a.lin.x = v22;
    _jacobian->a.lin.y = v23;
    _jacobian->a.lin.z = v24;
    _jacobian->b.linV4.m128_i32[0] = LODWORD(v22) ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[1] = LODWORD(v23) ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[2] = LODWORD(v24) ^ 0x80000000;
    _jacobian->a.ang.x = -(float)((float)(v23 * v27) - (float)(v24 * v25));
    _jacobian->a.ang.y = -(float)((float)(v24 * v28) - (float)(v22 * v27));
    _jacobian->a.ang.z = -(float)((float)(v22 * v25) - (float)(v23 * v28));
    _jacobian->b.ang.x = (float)(v23 * v31) - (float)(v24 * v29);
    _jacobian->b.ang.y = (float)(v24 * v30) - (float)(v22 * v31);
    _jacobian->b.ang.z = (float)(v22 * v29) - (float)(v23 * v30);
    x = _bodyB->integratedAngularVelocity.x;
    _velocityStage->reaction = (float)((float)((float)((float)((float)(v29 * x)
                                                             - (float)(v30 * _bodyB->integratedAngularVelocity.y))
                                                     + _bodyB->integratedLinearVelocity.z)
                                             - (float)((float)((float)(v25 * _bodyA->integratedAngularVelocity.x)
                                                             - (float)(v28 * _bodyA->integratedAngularVelocity.y))
                                                     + _bodyA->integratedLinearVelocity.z))
                                     * v24)
                             + (float)((float)((float)((float)((float)((float)(_bodyB->integratedAngularVelocity.z * v30)
                                                                     - (float)(v31 * x))
                                                             + _bodyB->integratedLinearVelocity.y)
                                                     - (float)((float)((float)(_bodyA->integratedAngularVelocity.z * v28)
                                                                     - (float)(v27 * _bodyA->integratedAngularVelocity.x))
                                                             + _bodyA->integratedLinearVelocity.y))
                                             * v23)
                                     + (float)((float)((float)((float)((float)(v31 * _bodyB->integratedAngularVelocity.y)
                                                                     - (float)(v29 * _bodyB->integratedAngularVelocity.z))
                                                             + _bodyB->integratedLinearVelocity.x)
                                                     - (float)((float)((float)(v27 * _bodyA->integratedAngularVelocity.y)
                                                                     - (float)(v25 * _bodyA->integratedAngularVelocity.z))
                                                             + _bodyA->integratedLinearVelocity.x))
                                             * v22));
    _velocityStage->v.m128_u64[0] = 0x7F800000FF800000LL;
    _positionStage->reaction = -fmaxf(
                                  -_config[1].translation.z,
                                  fminf(
                                    _config[1].translation.z,
                                    (float)(this->distance - v21) * _config[2].rotation.elt[0][0]));
    _positionStage->v.m128_u64[0] = 0x7F800000FF800000LL;
  }
  else
  {
    _jacobian->a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    _jacobian->a.linV4.m128_i32[2] = 0x80000000;
    _jacobian->b.linV4.m128_u64[0] = 1065353216;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_u64[0] = 0;
    _jacobian->a.angV4.m128_i32[2] = 0;
    _jacobian->b.angV4.m128_u64[0] = 0;
    _jacobian->b.angV4.m128_i32[2] = 0;
    *(_OWORD *)&_velocityStage->minImpulseValue = 0;
    *(_OWORD *)&_positionStage->minImpulseValue = 0;
  }
}


// Address: 0x16674b0 | Name: _ZN3RBX6Solver23ConstraintFixedDistance16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintFixedDistance::buildEquationLDL(
        RBX::Solver::ConstraintFixedDistance *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm4
  __m128 y_low; // xmm2
  __m128 z_low; // xmm8
  __m128 v11; // xmm14
  __m128 v12; // xmm12
  __m128 v13; // xmm5
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  __m128 v16; // xmm4
  __m128 v17; // xmm13
  __m128 v18; // xmm15
  __m128 v19; // xmm4
  __m128 v20; // xmm7
  float v21; // xmm12_4
  float v22; // xmm14_4
  __m128 v23; // xmm1
  float v24; // xmm8_4
  float v25; // xmm14_4
  float v26; // xmm13_4
  float v27; // xmm12_4
  float v28; // xmm7_4
  float v29; // xmm15_4
  float v30; // xmm4_4
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rsi
  float x; // eax
  float y; // r8d
  float z; // r9d
  __m128i v35; // xmm9
  __m128i si128; // xmm3
  __m128i v37; // xmm11
  __m128i v38; // xmm10
  float v39; // xmm1_4
  float v40; // xmm15_4
  __m128 v41; // xmm1
  float v42; // xmm14_4
  __m128 v43; // xmm7
  float v44; // xmm9_4
  float v45; // xmm10_4
  float v46; // xmm13_4
  float v47; // xmm12_4
  float v48; // xmm11_4
  float v49; // xmm15_4
  float v50; // xmm4_4

  x_low = (__m128)LODWORD(this->pointA.x);
  y_low = (__m128)LODWORD(this->pointA.y);
  z_low = (__m128)LODWORD(this->pointA.z);
  v11 = (__m128)LODWORD(this->pointB.x);
  v12 = _mm_unpacklo_ps(v11, x_low);
  v13 = (__m128)LODWORD(this->pointB.y);
  v14 = _mm_unpacklo_ps(v13, y_low);
  v15 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(y_low, y_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps(x_low, x_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]))));
  v16 = (__m128)LODWORD(this->pointB.z);
  v17 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cA->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
            v15));
  v18 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cB->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v16, v16, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v13, v13, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v11, v11, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0]))))));
  v19 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cB->translation.z), (__m128)LODWORD(_cA->translation.z)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(v16, z_low),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][2]), (__m128)LODWORD(_cA->rotation.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                v14,
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][1]), (__m128)LODWORD(_cA->rotation.elt[2][1]))),
              _mm_mul_ps(
                v12,
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][0]), (__m128)LODWORD(_cA->rotation.elt[2][0]))))));
  v20 = _mm_sub_ps(v18, v17);
  v21 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
  v22 = v19.m128_f32[0] - v21;
  v23 = _mm_mul_ps(v20, v20);
  v24 = fsqrt((float)(v22 * v22) + (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] + v23.m128_f32[0]));
  if ( v24 >= 0.000001 )
  {
    v41 = (__m128)0x3F800000u;
    v41.m128_f32[0] = 1.0 / v24;
    v42 = v22 * (float)(1.0 / v24);
    v43 = _mm_mul_ps(v20, _mm_shuffle_ps(v41, v41, 224));
    v44 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0];
    _mm_storel_ps((double *)&this->cachedDirection.x, v43);
    this->cachedDirection.z = v42;
    v45 = v17.m128_f32[0] - _bodyA->position.x;
    v46 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] - _bodyA->position.y;
    v47 = v21 - _bodyA->position.z;
    v48 = v18.m128_f32[0] - _bodyB->position.x;
    v49 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0] - _bodyB->position.y;
    v50 = v19.m128_f32[0] - _bodyB->position.z;
    mData = _stream->data.mData;
    mData->jacobian.a.linV4.m128_i32[0] = v43.m128_i32[0];
    mData->jacobian.a.lin.y = v44;
    mData->jacobian.a.lin.z = v42;
    si128.m128i_i32[0] = 0x80000000;
    mData->jacobian.b.linV4.m128_i32[0] = v43.m128_i32[0] ^ 0x80000000;
    mData->jacobian.b.linV4.m128_i32[1] = LODWORD(v44) ^ 0x80000000;
    mData->jacobian.b.linV4.m128_i32[2] = LODWORD(v42) ^ 0x80000000;
    mData->jacobian.a.ang.x = -(float)((float)(v44 * v47) - (float)(v42 * v46));
    mData->jacobian.a.ang.y = -(float)((float)(v42 * v45) - (float)(v43.m128_f32[0] * v47));
    mData->jacobian.a.ang.z = -(float)((float)(v43.m128_f32[0] * v46) - (float)(v44 * v45));
    mData->jacobian.b.ang.x = (float)(v44 * v50) - (float)(v42 * v49);
    mData->jacobian.b.ang.y = (float)(v42 * v48) - (float)(v43.m128_f32[0] * v50);
    mData->jacobian.b.ang.z = (float)(v43.m128_f32[0] * v49) - (float)(v44 * v48);
    v41.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.x);
    v40 = (float)((float)((float)((float)((float)(v49 * v41.m128_f32[0])
                                        - (float)(v48 * _bodyB->integratedAngularVelocity.y))
                                + _bodyB->integratedLinearVelocity.z)
                        - (float)((float)((float)(v46 * _bodyA->integratedAngularVelocity.x)
                                        - (float)(v45 * _bodyA->integratedAngularVelocity.y))
                                + _bodyA->integratedLinearVelocity.z))
                * v42)
        + (float)((float)((float)((float)((float)((float)(_bodyB->integratedAngularVelocity.z * v48)
                                                - (float)(v50 * v41.m128_f32[0]))
                                        + _bodyB->integratedLinearVelocity.y)
                                - (float)((float)((float)(_bodyA->integratedAngularVelocity.z * v45)
                                                - (float)(v47 * _bodyA->integratedAngularVelocity.x))
                                        + _bodyA->integratedLinearVelocity.y))
                        * v44)
                + (float)((float)((float)((float)((float)(v50 * _bodyB->integratedAngularVelocity.y)
                                                - (float)(v49 * _bodyB->integratedAngularVelocity.z))
                                        + _bodyB->integratedLinearVelocity.x)
                                - (float)((float)((float)(v47 * _bodyA->integratedAngularVelocity.y)
                                                - (float)(v46 * _bodyA->integratedAngularVelocity.z))
                                        + _bodyA->integratedLinearVelocity.x))
                        * v43.m128_f32[0]));
  }
  else
  {
    v25 = v17.m128_f32[0] - _bodyA->position.x;
    v26 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] - _bodyA->position.y;
    v27 = v21 - _bodyA->position.z;
    v28 = v18.m128_f32[0] - _bodyB->position.x;
    v29 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0] - _bodyB->position.y;
    v30 = v19.m128_f32[0] - _bodyB->position.z;
    mData = _stream->data.mData;
    x = this->cachedDirection.x;
    mData->jacobian.a.lin.x = x;
    y = this->cachedDirection.y;
    mData->jacobian.a.lin.y = y;
    z = this->cachedDirection.z;
    mData->jacobian.a.lin.z = z;
    v35 = _mm_cvtsi32_si128(LODWORD(x));
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v37 = _mm_cvtsi32_si128(LODWORD(y));
    v38 = _mm_cvtsi32_si128(LODWORD(z));
    mData->jacobian.b.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v35, si128));
    mData->jacobian.b.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v37, si128));
    mData->jacobian.b.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v38, si128));
    mData->jacobian.a.angV4.m128_i32[0] = COERCE_UNSIGNED_INT(
                                            (float)(v27 * *(float *)v37.m128i_i32)
                                          - (float)(v26 * *(float *)v38.m128i_i32))
                                        ^ si128.m128i_i32[0];
    mData->jacobian.a.angV4.m128_i32[1] = COERCE_UNSIGNED_INT(
                                            (float)(v25 * *(float *)v38.m128i_i32)
                                          - (float)(v27 * *(float *)v35.m128i_i32))
                                        ^ si128.m128i_i32[0];
    mData->jacobian.a.angV4.m128_i32[2] = COERCE_UNSIGNED_INT(
                                            (float)(v26 * *(float *)v35.m128i_i32)
                                          - (float)(v25 * *(float *)v37.m128i_i32))
                                        ^ si128.m128i_i32[0];
    mData->jacobian.b.ang.x = (float)(v27 * *(float *)v37.m128i_i32) - (float)(v26 * *(float *)v38.m128i_i32);
    mData->jacobian.b.ang.y = (float)(v25 * *(float *)v38.m128i_i32) - (float)(v27 * *(float *)v35.m128i_i32);
    mData->jacobian.b.ang.z = (float)(v26 * *(float *)v35.m128i_i32) - (float)(v25 * *(float *)v37.m128i_i32);
    v39 = _bodyB->integratedAngularVelocity.y;
    v40 = (float)((float)((float)((float)((float)(v29 * _bodyB->integratedAngularVelocity.x) - (float)(v28 * v39))
                                + _bodyB->integratedLinearVelocity.z)
                        - (float)((float)((float)(v26 * _bodyA->integratedAngularVelocity.x)
                                        - (float)(v25 * _bodyA->integratedAngularVelocity.y))
                                + _bodyA->integratedLinearVelocity.z))
                * *(float *)v38.m128i_i32)
        + (float)((float)((float)((float)((float)((float)(_bodyB->integratedAngularVelocity.z * v28)
                                                - (float)(v30 * _bodyB->integratedAngularVelocity.x))
                                        + _bodyB->integratedLinearVelocity.y)
                                - (float)((float)((float)(_bodyA->integratedAngularVelocity.z * v25)
                                                - (float)(v27 * _bodyA->integratedAngularVelocity.x))
                                        + _bodyA->integratedLinearVelocity.y))
                        * *(float *)v37.m128i_i32)
                + (float)((float)((float)((float)((float)(v30 * v39) - (float)(v29 * _bodyB->integratedAngularVelocity.z))
                                        + _bodyB->integratedLinearVelocity.x)
                                - (float)((float)((float)(v27 * _bodyA->integratedAngularVelocity.y)
                                                - (float)(v26 * _bodyA->integratedAngularVelocity.z))
                                        + _bodyA->integratedLinearVelocity.x))
                        * *(float *)v35.m128i_i32));
  }
  mData->reaction.vel = v40;
  mData->reaction.pos = -fmaxf(
                           COERCE_FLOAT(si128.m128i_i32[0] ^ LODWORD(_config->ballInSocketMaxCorrectionByStabilization)),
                           fminf(
                             _config->ballInSocketMaxCorrectionByStabilization,
                             (float)(this->distance - v24) * _config->ballInSocketCorrectionDamping));
}


// Address: 0x1667a60 | Name: _ZNK3RBX6Solver23ConstraintFixedDistance9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintFixedDistance::serialize(
        const RBX::Solver::ConstraintFixedDistance *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  float distance; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->pointA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->pointB);
  v4 = *(_QWORD *)v3;
  v5 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v4 = *(_QWORD *)v3;
  }
  distance = this->distance;
  *(_BYTE *)(v4 + v5) = LOBYTE(distance);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 1) = BYTE1(distance);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 2) = BYTE2(distance);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 3) = HIBYTE(distance);
}


// Address: 0x1667af0 | Name: _ZN3RBX6Solver20ConstraintBallOnAxis13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintBallOnAxis::buildEquation(
        RBX::Solver::ConstraintBallOnAxis *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::CoordinateFrame *_config)
{
  __m128 x_low; // xmm5
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  __m128 v14; // xmm7
  float v15; // xmm6_4
  __m128 v16; // xmm7
  __m128 v17; // xmm0
  __m128 v18; // xmm11
  __m128 y_low; // xmm3
  __m128 z_low; // xmm10
  __m128 v21; // xmm13
  __m128 v22; // xmm8
  __m128 v23; // xmm4
  __m128 v24; // xmm7
  __m128 v25; // xmm0
  __m128 v26; // xmm6
  __m128 v27; // xmm2
  __m128 v28; // xmm14
  __m128 v29; // xmm1
  __m128 v30; // xmm9
  __m128 v31; // xmm12
  __m128 v32; // xmm4
  __m128 v33; // xmm15
  __m128 v34; // xmm7
  __m128 v35; // xmm5
  __m128 v36; // xmm4
  __m128 v37; // xmm9
  __m128 v38; // xmm15
  __m128 v39; // xmm3
  __m128 v40; // xmm2
  __m128 v41; // xmm1
  __m128 v42; // xmm2
  __m128 v43; // xmm0
  float v44; // xmm11_4
  float v45; // xmm14_4
  float v46; // xmm9_4
  float v47; // xmm4_4
  float v48; // xmm10_4
  __m128 v49; // xmm3
  __m128 v50; // xmm0
  float v51; // xmm6_4
  __m128 v52; // xmm5
  __m128 v53; // xmm0
  __m128 v54; // [rsp+0h] [rbp-78h]
  __m128 v55; // [rsp+0h] [rbp-78h]
  __m128 v56; // [rsp+10h] [rbp-68h]
  __m128 v57; // [rsp+10h] [rbp-68h]
  __m128 v58; // [rsp+20h] [rbp-58h]
  __m128 v59; // [rsp+20h] [rbp-58h]
  __m128 v60; // [rsp+30h] [rbp-48h]
  __m128 v61; // [rsp+40h] [rbp-38h]
  __m128 v62; // [rsp+50h] [rbp-28h]
  __m128 v63; // [rsp+60h] [rbp-18h]

  x_low = (__m128)LODWORD(this->pointA.x);
  v12 = (__m128)LODWORD(this->pointB.x);
  v13 = (__m128)*(unsigned __int64 *)&this->pointB.y;
  v14 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cB->rotation.elt[1][1], v13);
  v15 = (float)(cB->rotation.elt[1][0] * v12.m128_f32[0]) + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  v58 = v16;
  v56 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cB->translation.z), (__m128)LODWORD(cB->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v13, 229),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][2]), (__m128)LODWORD(cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v13, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][1]), (__m128)LODWORD(cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v12, v12, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][0]), (__m128)LODWORD(cB->rotation.elt[0][0]))))));
  v17 = (__m128)_mm_loadl_epi64((const __m128i *)&this->pointA.y);
  v18 = (__m128)LODWORD(cA->integratedLinearVelocity.x);
  y_low = (__m128)LODWORD(cA->integratedLinearVelocity.y);
  z_low = (__m128)LODWORD(cA->integratedLinearVelocity.z);
  v21 = (__m128)LODWORD(cA->integratedAngularVelocity.x);
  v22 = (__m128)*(unsigned __int64 *)&cA->integratedAngularVelocity.y;
  v23 = (__m128)_mm_shuffle_epi32((__m128i)v17, 224);
  v24 = (__m128)_mm_shuffle_epi32((__m128i)v17, 229);
  v25 = _mm_mul_ps(v17, v22);
  v25.m128_f32[0] = _mm_shuffle_ps(v25, v25, 229).m128_f32[0]
                  + (float)((float)(x_low.m128_f32[0] * v21.m128_f32[0]) + v25.m128_f32[0]);
  v26 = (__m128)LODWORD(cA->orientation.elt[0][0]);
  v27 = _mm_unpacklo_ps(v26, v18);
  v28 = (__m128)LODWORD(cA->orientation.elt[0][1]);
  v29 = _mm_unpacklo_ps(v28, y_low);
  v54 = (__m128)LODWORD(cA->orientation.elt[0][2]);
  v30 = _mm_unpacklo_ps(v54, z_low);
  v31 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[1][2]), (__m128)LODWORD(cA->orientation.elt[1][0])),
          _mm_add_ps(
            _mm_mul_ps(v24, v30),
            _mm_add_ps(_mm_mul_ps(v23, v29), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v27))));
  v32 = (__m128)LODWORD(this->directionA.x);
  v33 = (__m128)*(unsigned __int64 *)&this->directionA.y;
  v34 = _mm_mul_ps(v22, v33);
  v34.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0]
                  + (float)((float)(v21.m128_f32[0] * v32.m128_f32[0]) + v34.m128_f32[0]);
  v35 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v33, 229), v30),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v33, 224), v29),
            _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v27)));
  v36 = _mm_unpacklo_ps((__m128)LODWORD(this->orthogonalAxisA2.x), (__m128)LODWORD(this->orthogonalAxisA1.x));
  v37 = _mm_unpacklo_ps((__m128)LODWORD(this->orthogonalAxisA2.y), (__m128)LODWORD(this->orthogonalAxisA1.y));
  v38 = _mm_unpacklo_ps((__m128)LODWORD(this->orthogonalAxisA2.z), (__m128)LODWORD(this->orthogonalAxisA1.z));
  v63 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v38),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v37), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v36)));
  v39 = v58;
  v39.m128_f32[0] = v58.m128_f32[0] + cB->translation.y;
  v25.m128_f32[0] = v25.m128_f32[0] + cA->orientation.elt[1][1];
  v60 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v22, 229), v38),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v22, 224), v37),
            _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v36)));
  v62 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v37), _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v36));
  v40 = _mm_mul_ps(_mm_sub_ps(v56, v31), v35);
  v26.m128_f32[0] = (float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0]
                          + (float)((float)(v39.m128_f32[0] - v25.m128_f32[0]) * v34.m128_f32[0]))
                  + v40.m128_f32[0];
  v29.m128_f32[0] = _mm_shuffle_ps(v35, v35, 229).m128_f32[0] * v26.m128_f32[0];
  v34.m128_f32[0] = v34.m128_f32[0] * v26.m128_f32[0];
  v26.m128_f32[0] = (float)(v26.m128_f32[0] * v35.m128_f32[0]) + v31.m128_f32[0];
  v31.m128_f32[0] = _mm_shuffle_ps(v31, v31, 229).m128_f32[0] + v29.m128_f32[0];
  v41 = v56;
  v42 = _mm_shuffle_ps(v41, v41, 229);
  v21.m128_i32[0] = v42.m128_i32[0];
  v42.m128_f32[0] = v42.m128_f32[0] - v31.m128_f32[0];
  v61 = v42;
  v31.m128_f32[0] = v31.m128_f32[0] - _bodyA->position.x;
  v34.m128_f32[0] = v34.m128_f32[0] + v25.m128_f32[0];
  v43 = v39;
  v43.m128_f32[0] = v39.m128_f32[0] - v34.m128_f32[0];
  v59 = v43;
  v35.m128_f32[0] = v34.m128_f32[0] - _bodyA->position.y;
  v22.m128_i32[0] = v56.m128_i32[0];
  v41.m128_f32[0] = v56.m128_f32[0] - v26.m128_f32[0];
  v57 = v41;
  v26.m128_f32[0] = v26.m128_f32[0] - _bodyA->position.z;
  v55 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v38), v62);
  z_low.m128_f32[0] = v39.m128_f32[0] - _bodyB->position.y;
  v21.m128_f32[0] = v21.m128_f32[0] - _bodyB->position.x;
  v22.m128_f32[0] = v22.m128_f32[0] - _bodyB->position.z;
  v44 = _mm_shuffle_ps(v63, v63, 229).m128_f32[0];
  v45 = _mm_shuffle_ps(v60, v60, 229).m128_f32[0];
  _jacobian->a.linV4.m128_i32[0] = LODWORD(v44) ^ 0x80000000;
  _jacobian->a.linV4.m128_i32[1] = LODWORD(v45) ^ 0x80000000;
  v36.m128_f32[0] = _mm_shuffle_ps(v55, v55, 229).m128_f32[0];
  _jacobian->a.linV4.m128_i32[2] = v36.m128_i32[0] ^ 0x80000000;
  _jacobian->b.lin.x = v44;
  _jacobian->b.lin.y = v45;
  _jacobian->b.linV4.m128_i32[2] = v36.m128_i32[0];
  _jacobian->a.ang.x = (float)(v45 * v26.m128_f32[0]) - (float)(v36.m128_f32[0] * v35.m128_f32[0]);
  _jacobian->a.ang.y = (float)(v36.m128_f32[0] * v31.m128_f32[0]) - (float)(v44 * v26.m128_f32[0]);
  _jacobian->a.ang.z = (float)(v44 * v35.m128_f32[0]) - (float)(v45 * v31.m128_f32[0]);
  _jacobian->b.ang.x = -(float)((float)(v45 * v22.m128_f32[0]) - (float)(v36.m128_f32[0] * z_low.m128_f32[0]));
  _jacobian->b.ang.y = -(float)((float)(v36.m128_f32[0] * v21.m128_f32[0]) - (float)(v44 * v22.m128_f32[0]));
  _jacobian->b.ang.z = -(float)((float)(v44 * z_low.m128_f32[0]) - (float)(v45 * v21.m128_f32[0]));
  _jacobian[1].a.linV4.m128_i32[0] = v63.m128_i32[0] ^ 0x80000000;
  _jacobian[1].a.linV4.m128_i32[1] = v60.m128_i32[0] ^ 0x80000000;
  _jacobian[1].a.lin.z = -v55.m128_f32[0];
  _jacobian[1].b.linV4.m128_i32[0] = v63.m128_i32[0];
  _jacobian[1].b.linV4.m128_i32[1] = v60.m128_i32[0];
  _jacobian[1].b.linV4.m128_i32[2] = v55.m128_i32[0];
  _jacobian[1].a.ang.x = (float)(v60.m128_f32[0] * v26.m128_f32[0]) - (float)(v55.m128_f32[0] * v35.m128_f32[0]);
  _jacobian[1].a.ang.y = (float)(v55.m128_f32[0] * v31.m128_f32[0]) - (float)(v63.m128_f32[0] * v26.m128_f32[0]);
  _jacobian[1].a.ang.z = (float)(v63.m128_f32[0] * v35.m128_f32[0]) - (float)(v60.m128_f32[0] * v31.m128_f32[0]);
  _jacobian[1].b.ang.x = -(float)((float)(v60.m128_f32[0] * v22.m128_f32[0])
                                - (float)(v55.m128_f32[0] * z_low.m128_f32[0]));
  _jacobian[1].b.ang.y = -(float)((float)(v55.m128_f32[0] * v21.m128_f32[0]) - (float)(v63.m128_f32[0] * v22.m128_f32[0]));
  _jacobian[1].b.ang.z = -(float)((float)(v63.m128_f32[0] * z_low.m128_f32[0])
                                - (float)(v60.m128_f32[0] * v21.m128_f32[0]));
  v43.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.y);
  v39.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.z);
  v42.m128_f32[0] = (float)(v26.m128_f32[0] * v43.m128_f32[0]) - (float)(v35.m128_f32[0] * v39.m128_f32[0]);
  v34.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.x);
  v39.m128_f32[0] = (float)(v39.m128_f32[0] * v31.m128_f32[0]) - (float)(v26.m128_f32[0] * v34.m128_f32[0]);
  v35.m128_f32[0] = (float)(v35.m128_f32[0] * v34.m128_f32[0]) - (float)(v31.m128_f32[0] * v43.m128_f32[0]);
  v46 = v36.m128_f32[0];
  v43.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.y);
  v34.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.z);
  v41.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.x);
  v26.m128_f32[0] = (float)((float)((float)(v22.m128_f32[0] * v43.m128_f32[0])
                                  - (float)(z_low.m128_f32[0] * v34.m128_f32[0]))
                          + _bodyB->integratedLinearVelocity.x)
                  - (float)(v42.m128_f32[0] + _bodyA->integratedLinearVelocity.x);
  v34.m128_f32[0] = (float)((float)((float)(v34.m128_f32[0] * v21.m128_f32[0])
                                  - (float)(v22.m128_f32[0] * v41.m128_f32[0]))
                          + _bodyB->integratedLinearVelocity.y)
                  - (float)(v39.m128_f32[0] + _bodyA->integratedLinearVelocity.y);
  z_low.m128_f32[0] = (float)((float)((float)(z_low.m128_f32[0] * v41.m128_f32[0])
                                    - (float)(v21.m128_f32[0] * v43.m128_f32[0]))
                            + _bodyB->integratedLinearVelocity.z)
                    - (float)(v35.m128_f32[0] + _bodyA->integratedLinearVelocity.z);
  v47 = (float)(v36.m128_f32[0] * z_low.m128_f32[0])
      + (float)((float)(v45 * v34.m128_f32[0]) + (float)(v44 * v26.m128_f32[0]));
  v48 = (float)(z_low.m128_f32[0] * v55.m128_f32[0])
      + (float)((float)(v34.m128_f32[0] * v60.m128_f32[0]) + (float)(v26.m128_f32[0] * v63.m128_f32[0]));
  v49 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v55),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), v60), _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), v63)));
  v50 = _mm_mul_ps(v49, v49);
  v51 = fsqrt(_mm_shuffle_ps(v50, v50, 229).m128_f32[0] + v50.m128_f32[0]);
  v52 = 0;
  if ( v51 > 0.0 )
  {
    v53 = (__m128)LODWORD(_config[1].translation.z);
    v53.m128_f32[0] = fminf(v53.m128_f32[0], v51) / v51;
    v52 = _mm_mul_ps(v49, _mm_shuffle_ps(v53, v53, 224));
  }
  _velocityStage->reaction = -v47;
  _velocityStage[1].reaction = -v48;
  _positionStage->reaction = -_mm_shuffle_ps(v52, v52, 229).m128_f32[0];
  _positionStage[1].reaction = -v52.m128_f32[0];
  _velocityStage->impulse = (float)(this->velStageImpulseCache.z * v46)
                          + (float)((float)(this->velStageImpulseCache.y * v45)
                                  + (float)(this->velStageImpulseCache.x * v44));
  _velocityStage[1].impulse = (float)(this->velStageImpulseCache.z * v55.m128_f32[0])
                            + (float)((float)(this->velStageImpulseCache.y * v60.m128_f32[0])
                                    + (float)(this->velStageImpulseCache.x * v63.m128_f32[0]));
  _positionStage->impulse = (float)(this->posStageImpulseCache.z * v46)
                          + (float)((float)(this->posStageImpulseCache.y * v45)
                                  + (float)(this->posStageImpulseCache.x * v44));
  _positionStage[1].impulse = (float)(this->posStageImpulseCache.z * v55.m128_f32[0])
                            + (float)((float)(this->posStageImpulseCache.y * v60.m128_f32[0])
                                    + (float)(this->posStageImpulseCache.x * v63.m128_f32[0]));
}


// Address: 0x1668230 | Name: _ZN3RBX6Solver20ConstraintBallOnAxis16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintBallOnAxis::buildEquationLDL(
        RBX::Solver::ConstraintBallOnAxis *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm3
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm7
  float v12; // xmm6_4
  __m128 v13; // xmm7
  __m128 v14; // xmm6
  __m128 v15; // xmm10
  __m128 v16; // xmm5
  __m128 v17; // xmm9
  __m128 v18; // xmm12
  __m128 v19; // xmm8
  __m128 v20; // xmm2
  __m128 v21; // xmm4
  __m128 v22; // xmm6
  __m128 v23; // xmm0
  __m128 v24; // xmm14
  __m128 v25; // xmm15
  __m128 v26; // xmm11
  __m128 v27; // xmm2
  __m128 v28; // xmm4
  __m128 v29; // xmm7
  __m128 v30; // xmm3
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  __m128 v33; // xmm15
  __m128 v34; // xmm14
  __m128 v35; // xmm9
  __m128 v36; // xmm10
  __m128 v37; // xmm13
  __m128 v38; // xmm1
  __m128 v39; // xmm0
  __m128 v40; // xmm1
  __m128 v41; // xmm1
  __m128 v42; // xmm12
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v44; // xmm5_4
  float v45; // xmm9_4
  __m128 v46; // xmm3
  __m128 v47; // xmm0
  float v48; // xmm2_4
  __m128 v49; // xmm1
  __m128 ballInSocketMaxCorrectionByStabilization_low; // xmm0
  float v51; // [rsp+0h] [rbp-4Ch]
  __m128 v52; // [rsp+4h] [rbp-48h]
  __m128 v53; // [rsp+4h] [rbp-48h]
  __m128 v54; // [rsp+14h] [rbp-38h]
  __m128 v55; // [rsp+14h] [rbp-38h]
  __m128 v56; // [rsp+24h] [rbp-28h]
  __m128 v57; // [rsp+24h] [rbp-28h]
  __m128 v58; // [rsp+34h] [rbp-18h]

  x_low = (__m128)LODWORD(this->pointA.x);
  v9 = (__m128)LODWORD(this->pointB.x);
  v10 = (__m128)*(unsigned __int64 *)&this->pointB.y;
  v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cB->rotation.elt[1][1], v10);
  v12 = (float)(_cB->rotation.elt[1][0] * v9.m128_f32[0]) + v11.m128_f32[0];
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = v13.m128_f32[0] + v12;
  v56 = v13;
  v54 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cB->translation.z), (__m128)LODWORD(_cB->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v10, 229),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][2]), (__m128)LODWORD(_cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v10, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][1]), (__m128)LODWORD(_cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v9, v9, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][0]), (__m128)LODWORD(_cB->rotation.elt[0][0]))))));
  v14 = (__m128)_mm_loadl_epi64((const __m128i *)&this->pointA.y);
  v15 = (__m128)LODWORD(_cA->rotation.elt[0][0]);
  v16 = (__m128)LODWORD(_cA->rotation.elt[0][1]);
  v17 = (__m128)LODWORD(_cA->rotation.elt[0][2]);
  v18 = (__m128)LODWORD(_cA->rotation.elt[1][0]);
  v19 = (__m128)*(unsigned __int64 *)&_cA->rotation.elt[1][1];
  v20 = (__m128)_mm_shuffle_epi32((__m128i)v14, 224);
  v21 = (__m128)_mm_shuffle_epi32((__m128i)v14, 229);
  v22 = _mm_mul_ps(v14, v19);
  v22.m128_f32[0] = _mm_shuffle_ps(v22, v22, 229).m128_f32[0]
                  + (float)((float)(x_low.m128_f32[0] * v18.m128_f32[0]) + v22.m128_f32[0]);
  v23 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][0]), v15);
  v24 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), v16);
  v52 = (__m128)LODWORD(_cA->rotation.elt[2][2]);
  v25 = _mm_unpacklo_ps(v52, v17);
  v26 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cA->translation.z), (__m128)LODWORD(_cA->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(v21, v25),
            _mm_add_ps(_mm_mul_ps(v20, v24), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v23))));
  v27 = (__m128)LODWORD(this->directionA.x);
  v28 = (__m128)*(unsigned __int64 *)&this->directionA.y;
  v29 = _mm_mul_ps(v19, v28);
  v29.m128_f32[0] = _mm_shuffle_ps(v29, v29, 229).m128_f32[0]
                  + (float)((float)(v18.m128_f32[0] * v27.m128_f32[0]) + v29.m128_f32[0]);
  v30 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v28, 229), v25),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v28, 224), v24),
            _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v23)));
  v31 = _mm_unpacklo_ps((__m128)LODWORD(this->orthogonalAxisA2.x), (__m128)LODWORD(this->orthogonalAxisA1.x));
  v32 = _mm_unpacklo_ps((__m128)LODWORD(this->orthogonalAxisA2.y), (__m128)LODWORD(this->orthogonalAxisA1.y));
  v33 = _mm_unpacklo_ps((__m128)LODWORD(this->orthogonalAxisA2.z), (__m128)LODWORD(this->orthogonalAxisA1.z));
  v34 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v33),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v32), _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v31)));
  v35 = v56;
  v35.m128_f32[0] = v56.m128_f32[0] + _cB->translation.y;
  v22.m128_f32[0] = v22.m128_f32[0] + _cA->translation.y;
  v36 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v19, 229), v33),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v19, 224), v32),
            _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v31)));
  v37 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), (__m128)LODWORD(_cA->rotation.elt[2][1]), 224),
            v32),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(_cA->rotation.elt[2][0]), (__m128)LODWORD(_cA->rotation.elt[2][0]), 224),
            v31));
  v38 = _mm_mul_ps(_mm_sub_ps(v54, v26), v30);
  v32.m128_f32[0] = (float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0]
                          + (float)((float)(v35.m128_f32[0] - v22.m128_f32[0]) * v29.m128_f32[0]))
                  + v38.m128_f32[0];
  v31.m128_f32[0] = _mm_shuffle_ps(v30, v30, 229).m128_f32[0] * v32.m128_f32[0];
  v29.m128_f32[0] = v29.m128_f32[0] * v32.m128_f32[0];
  v32.m128_f32[0] = (float)(v32.m128_f32[0] * v30.m128_f32[0]) + v26.m128_f32[0];
  v26.m128_f32[0] = _mm_shuffle_ps(v26, v26, 229).m128_f32[0] + v31.m128_f32[0];
  v39 = v54;
  v40 = _mm_shuffle_ps(v39, v39, 229);
  v28.m128_i32[0] = v40.m128_i32[0];
  v40.m128_f32[0] = v40.m128_f32[0] - v26.m128_f32[0];
  v58 = v40;
  v26.m128_f32[0] = v26.m128_f32[0] - _bodyA->position.x;
  v29.m128_f32[0] = v29.m128_f32[0] + v22.m128_f32[0];
  v41 = v35;
  v41.m128_f32[0] = v35.m128_f32[0] - v29.m128_f32[0];
  v57 = v41;
  v41.m128_f32[0] = v29.m128_f32[0] - _bodyA->position.y;
  v53 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v33), v37);
  v33.m128_i32[0] = v54.m128_i32[0];
  v39.m128_f32[0] = v54.m128_f32[0] - v32.m128_f32[0];
  v55 = v39;
  v32.m128_f32[0] = v32.m128_f32[0] - _bodyA->position.z;
  v51 = v28.m128_f32[0] - _bodyB->position.x;
  v35.m128_f32[0] = v35.m128_f32[0] - _bodyB->position.y;
  v33.m128_f32[0] = v33.m128_f32[0] - _bodyB->position.z;
  v19.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
  v42 = v36;
  v36.m128_f32[0] = _mm_shuffle_ps(v36, v36, 229).m128_f32[0];
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_i32[0] = v19.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.linV4.m128_i32[1] = v36.m128_i32[0] ^ 0x80000000;
  v16.m128_f32[0] = _mm_shuffle_ps(v53, v53, 229).m128_f32[0];
  mData->jacobian.a.linV4.m128_i32[2] = v16.m128_i32[0] ^ 0x80000000;
  mData->jacobian.b.linV4.m128_i32[0] = v19.m128_i32[0];
  mData->jacobian.b.linV4.m128_i32[1] = v36.m128_i32[0];
  mData->jacobian.b.linV4.m128_i32[2] = v16.m128_i32[0];
  mData->jacobian.a.ang.x = (float)(v36.m128_f32[0] * v32.m128_f32[0]) - (float)(v16.m128_f32[0] * v41.m128_f32[0]);
  mData->jacobian.a.ang.y = (float)(v16.m128_f32[0] * v26.m128_f32[0]) - (float)(v19.m128_f32[0] * v32.m128_f32[0]);
  mData->jacobian.a.ang.z = (float)(v19.m128_f32[0] * v41.m128_f32[0]) - (float)(v36.m128_f32[0] * v26.m128_f32[0]);
  mData->jacobian.b.ang.x = -(float)((float)(v36.m128_f32[0] * v33.m128_f32[0])
                                   - (float)(v16.m128_f32[0] * v35.m128_f32[0]));
  mData->jacobian.b.ang.y = -(float)((float)(v16.m128_f32[0] * v51) - (float)(v19.m128_f32[0] * v33.m128_f32[0]));
  mData->jacobian.b.ang.z = -(float)((float)(v19.m128_f32[0] * v35.m128_f32[0]) - (float)(v36.m128_f32[0] * v51));
  mData[1].jacobian.a.linV4.m128_i32[0] = v34.m128_i32[0] ^ 0x80000000;
  mData[1].jacobian.a.linV4.m128_i32[1] = v42.m128_i32[0] ^ 0x80000000;
  mData[1].jacobian.a.lin.z = -v53.m128_f32[0];
  mData[1].jacobian.b.linV4.m128_i32[0] = v34.m128_i32[0];
  mData[1].jacobian.b.linV4.m128_i32[1] = v42.m128_i32[0];
  mData[1].jacobian.b.linV4.m128_i32[2] = v53.m128_i32[0];
  mData[1].jacobian.a.ang.x = (float)(v42.m128_f32[0] * v32.m128_f32[0]) - (float)(v53.m128_f32[0] * v41.m128_f32[0]);
  mData[1].jacobian.a.ang.y = (float)(v53.m128_f32[0] * v26.m128_f32[0]) - (float)(v34.m128_f32[0] * v32.m128_f32[0]);
  mData[1].jacobian.a.ang.z = (float)(v34.m128_f32[0] * v41.m128_f32[0]) - (float)(v42.m128_f32[0] * v26.m128_f32[0]);
  mData[1].jacobian.b.ang.x = -(float)((float)(v42.m128_f32[0] * v33.m128_f32[0])
                                     - (float)(v53.m128_f32[0] * v35.m128_f32[0]));
  mData[1].jacobian.b.ang.y = -(float)((float)(v53.m128_f32[0] * v51) - (float)(v34.m128_f32[0] * v33.m128_f32[0]));
  mData[1].jacobian.b.ang.z = -(float)((float)(v34.m128_f32[0] * v35.m128_f32[0]) - (float)(v42.m128_f32[0] * v51));
  v30.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.y);
  v22.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.z);
  v28.m128_f32[0] = (float)(v32.m128_f32[0] * v30.m128_f32[0]) - (float)(v41.m128_f32[0] * v22.m128_f32[0]);
  v29.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.x);
  v22.m128_f32[0] = (float)(v22.m128_f32[0] * v26.m128_f32[0]) - (float)(v32.m128_f32[0] * v29.m128_f32[0]);
  v41.m128_f32[0] = (float)(v41.m128_f32[0] * v29.m128_f32[0]) - (float)(v26.m128_f32[0] * v30.m128_f32[0]);
  v26.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.y);
  v29.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.z);
  v39.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.x);
  v30.m128_f32[0] = (float)((float)((float)(v33.m128_f32[0] * v26.m128_f32[0])
                                  - (float)(v35.m128_f32[0] * v29.m128_f32[0]))
                          + _bodyB->integratedLinearVelocity.x)
                  - (float)(v28.m128_f32[0] + _bodyA->integratedLinearVelocity.x);
  v29.m128_f32[0] = (float)((float)((float)(v29.m128_f32[0] * v51) - (float)(v33.m128_f32[0] * v39.m128_f32[0]))
                          + _bodyB->integratedLinearVelocity.y)
                  - (float)(v22.m128_f32[0] + _bodyA->integratedLinearVelocity.y);
  v35.m128_f32[0] = (float)((float)((float)(v35.m128_f32[0] * v39.m128_f32[0]) - (float)(v51 * v26.m128_f32[0]))
                          + _bodyB->integratedLinearVelocity.z)
                  - (float)(v41.m128_f32[0] + _bodyA->integratedLinearVelocity.z);
  v44 = (float)(v16.m128_f32[0] * v35.m128_f32[0])
      + (float)((float)(v36.m128_f32[0] * v29.m128_f32[0]) + (float)(v19.m128_f32[0] * v30.m128_f32[0]));
  v45 = (float)(v35.m128_f32[0] * v53.m128_f32[0])
      + (float)((float)(v29.m128_f32[0] * v42.m128_f32[0]) + (float)(v30.m128_f32[0] * v34.m128_f32[0]));
  v46 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), v53),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v42), _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), v34)));
  v47 = _mm_mul_ps(v46, v46);
  v48 = fsqrt(_mm_shuffle_ps(v47, v47, 229).m128_f32[0] + v47.m128_f32[0]);
  v49 = 0;
  if ( v48 > 0.0 )
  {
    ballInSocketMaxCorrectionByStabilization_low = (__m128)LODWORD(_config->ballInSocketMaxCorrectionByStabilization);
    ballInSocketMaxCorrectionByStabilization_low.m128_f32[0] = fminf(
                                                                 ballInSocketMaxCorrectionByStabilization_low.m128_f32[0],
                                                                 v48)
                                                             / v48;
    v49 = _mm_mul_ps(
            v46,
            _mm_shuffle_ps(
              ballInSocketMaxCorrectionByStabilization_low,
              ballInSocketMaxCorrectionByStabilization_low,
              224));
  }
  mData->reaction.vel = -v44;
  mData[1].reaction.vel = -v45;
  mData->reaction.pos = -_mm_shuffle_ps(v49, v49, 229).m128_f32[0];
  mData[1].reaction.pos = -v49.m128_f32[0];
}


// Address: 0x16688a0 | Name: _ZN3RBX6Solver20ConstraintBallOnAxis5cacheEPKNS0_19ConstraintVariablesES4_PKfS6_RKNS_12SolverConfigE
void __fastcall RBX::Solver::ConstraintBallOnAxis::cache(
        RBX::Solver::ConstraintBallOnAxis *this,
        const RBX::Solver::ConstraintVariables_0 *_velocityStage,
        const RBX::Solver::ConstraintVariables_0 *_positionStage,
        const float *_sorVel,
        const float *_sorPos,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::ConstraintBallOnAxis *v6; // r13
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  RBX::Solver::ConstraintCache *v12; // rdi
  const float *v13; // r13
  RBX::Body *bodyA; // rbx
  __m128 x_low; // xmm3
  __m128 y_low; // xmm4
  __m128 z_low; // xmm0
  __m128 v18; // xmm10
  __m128 v19; // xmm9
  __m128 v20; // xmm8
  __m128 v21; // xmm2
  float v22; // xmm7_4
  float v23; // xmm1_4
  __m128 v24; // xmm5
  __m128 v25; // xmm6
  __m128 v26; // xmm4
  __m128 v27; // xmm4
  float v28; // xmm1_4
  unsigned int *cacheData; // rax
  __m128 v30; // xmm3
  __m128 v31; // xmm5
  __m128 v32; // xmm3
  __m128 v33; // xmm5
  const float *v34; // [rsp+8h] [rbp-40h]

  v6 = this;
  if ( this->dimensions )
  {
    v10 = 0;
    v11 = 0;
    v34 = _sorVel;
    do
    {
      v12 = &v6->cacheData[v10];
      v13 = _sorPos;
      RBX::Solver::ConstraintCache::cache(
        v12,
        _velocityStage,
        _positionStage,
        (__m128)LODWORD(_sorVel[v11]),
        (__m128)LODWORD(_sorPos[v11]),
        0,
        1,
        _config);
      _sorVel = v34;
      _sorPos = v13;
      v6 = this;
      ++v11;
      ++_positionStage;
      ++_velocityStage;
      ++v10;
    }
    while ( v11 < this->dimensions );
  }
  bodyA = v6->bodyA;
  RBX::Body::updatePV(bodyA);
  x_low = (__m128)LODWORD(v6->orthogonalAxisA1.x);
  y_low = (__m128)LODWORD(v6->orthogonalAxisA1.y);
  z_low = (__m128)LODWORD(v6->orthogonalAxisA1.z);
  v18 = _mm_unpacklo_ps(
          (__m128)LODWORD(bodyA->pv.position.rotation.elt[0][0]),
          (__m128)LODWORD(bodyA->pv.position.rotation.elt[1][0]));
  v19 = _mm_unpacklo_ps(
          (__m128)LODWORD(bodyA->pv.position.rotation.elt[0][1]),
          (__m128)LODWORD(bodyA->pv.position.rotation.elt[1][1]));
  v20 = _mm_unpacklo_ps(
          (__m128)LODWORD(bodyA->pv.position.rotation.elt[0][2]),
          (__m128)LODWORD(bodyA->pv.position.rotation.elt[1][2]));
  v21 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v20),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v19),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v18)));
  v22 = bodyA->pv.position.rotation.elt[2][0];
  v23 = bodyA->pv.position.rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v23) + (float)(x_low.m128_f32[0] * v22);
  x_low.m128_i32[0] = LODWORD(bodyA->pv.position.rotation.elt[2][2]);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0];
  v24 = (__m128)LODWORD(v6->orthogonalAxisA2.x);
  v25 = (__m128)LODWORD(v6->orthogonalAxisA2.y);
  v26 = (__m128)LODWORD(v6->orthogonalAxisA2.z);
  x_low.m128_f32[0] = x_low.m128_f32[0] * v26.m128_f32[0];
  v27 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v20),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v19), _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v18)));
  v28 = (float)((float)(v23 * v25.m128_f32[0]) + (float)(v22 * v24.m128_f32[0])) + x_low.m128_f32[0];
  cacheData = (unsigned int *)v6->cacheData;
  v30 = (__m128)*cacheData;
  v31 = (__m128)cacheData[18];
  _mm_storel_ps(
    (double *)&v6->velStageImpulseCache.x,
    _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v27), _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v21)));
  v6->velStageImpulseCache.z = (float)(v28 * v31.m128_f32[0]) + (float)(z_low.m128_f32[0] * v30.m128_f32[0]);
  v32 = (__m128)cacheData[2];
  v33 = (__m128)cacheData[20];
  _mm_storel_ps(
    (double *)&v6->posStageImpulseCache.x,
    _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v27), _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v21)));
  v6->posStageImpulseCache.z = (float)(v28 * v33.m128_f32[0]) + (float)(z_low.m128_f32[0] * v32.m128_f32[0]);
}


// Address: 0x1668aa0 | Name: _ZN3RBX6Solver20ConstraintBallOnAxis17setUnitDirectionAERKN3G3D7Vector3E
void __fastcall RBX::Solver::ConstraintBallOnAxis::setUnitDirectionA(
        RBX::Solver::ConstraintBallOnAxis *this,
        const RBX::Vector3 *_direction)
{
  float v2; // xmm1_4

  this->directionA = *_direction;
  G3D::Vector3::unitize(&this->directionA, v2);
  G3D::Vector3::generateOrthonormalBasis(&this->orthogonalAxisA1, &this->orthogonalAxisA2, &this->directionA, 0);
}


// Address: 0x1668ae0 | Name: _ZNK3RBX6Solver20ConstraintBallOnAxis9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintBallOnAxis::serialize(
        const RBX::Solver::ConstraintBallOnAxis *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::Constraint::serialize(this, s);
  RBX::Solver::DebugSerializer::operator&(s, &this->pointA);
  RBX::Solver::DebugSerializer::operator&(s, &this->pointB);
  RBX::Solver::DebugSerializer::operator&(s, &this->directionA);
  RBX::Solver::DebugSerializer::operator&(s, &this->orthogonalAxisA1);
  RBX::Solver::DebugSerializer::operator&(s, &this->orthogonalAxisA2);
}


// Address: 0x1668b40 | Name: _ZN3RBX6Solver20ConstraintAlign2AxesC2EPNS_4BodyES3_
void __fastcall RBX::Solver::ConstraintAlign2Axes::ConstraintAlign2Axes(
        RBX::Solver::ConstraintAlign2Axes *this,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v4; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 3;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00
                                                          | 1;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 2;
  }
  v4 = operator new[](0xD8u);
  *v4 = 0;
  v4[1] = xmmword_3E95E0;
  v4[3] = 0;
  v4[2] = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *v4 = 0;
  *(_OWORD *)((char *)v4 + 72) = 0;
  *(_OWORD *)((char *)v4 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v4 + 120) = 0;
  *(_OWORD *)((char *)v4 + 104) = 0;
  *((_QWORD *)v4 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v4 + 72) = 0;
  v4[9] = 0;
  v4[10] = xmmword_3E95E0;
  v4[12] = 0;
  v4[11] = 0;
  *((_QWORD *)v4 + 26) = 0;
  if ( value )
    v4[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v4;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D25D8;
  this->complianceMaxTorque = 0.0;
  *(_OWORD *)&this->worldSpaceOrthogonalB1.x = 0;
  *(_OWORD *)((char *)&this->worldSpaceOrthogonalB1.z + 1) = 0;
  *(_OWORD *)&this->orthogonalAxisB1.z = 0;
  *(_OWORD *)&this->axisB.y = 0;
  *(_OWORD *)&this->axisA.x = 0;
  *(_QWORD *)&this->complianceMaxAngularVelocity = 2139095040;
  this->complianceD = 0.0;
  this->worldSpaceOrthogonalB1.x = 1.0;
  this->worldSpaceOrthogonalB2.y = 1.0;
}


// Address: 0x1668ca0 | Name: _ZN3RBX6Solver20ConstraintAlign2AxesC2ENS0_10Constraint5TypesEPNS_4BodyES5_
void __fastcall RBX::Solver::ConstraintAlign2Axes::ConstraintAlign2Axes(
        RBX::Solver::ConstraintAlign2Axes *this,
        RBX::Solver::Constraint::Types _type,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v5; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 3;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = (unsigned __int8)_type
                                                          | *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 2;
  }
  v5 = operator new[](0xD8u);
  *v5 = 0;
  v5[1] = xmmword_3E95E0;
  v5[3] = 0;
  v5[2] = 0;
  *((_QWORD *)v5 + 8) = 0;
  if ( value )
    *v5 = 0;
  *(_OWORD *)((char *)v5 + 72) = 0;
  *(_OWORD *)((char *)v5 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v5 + 120) = 0;
  *(_OWORD *)((char *)v5 + 104) = 0;
  *((_QWORD *)v5 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v5 + 72) = 0;
  v5[9] = 0;
  v5[10] = xmmword_3E95E0;
  v5[12] = 0;
  v5[11] = 0;
  *((_QWORD *)v5 + 26) = 0;
  if ( value )
    v5[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v5;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D25D8;
  this->complianceMaxTorque = 0.0;
  *(_OWORD *)&this->worldSpaceOrthogonalB1.x = 0;
  *(_OWORD *)((char *)&this->worldSpaceOrthogonalB1.z + 1) = 0;
  *(_OWORD *)&this->orthogonalAxisB1.z = 0;
  *(_OWORD *)&this->axisB.y = 0;
  *(_OWORD *)&this->axisA.x = 0;
  *(_QWORD *)&this->complianceMaxAngularVelocity = 2139095040;
  this->complianceD = 0.0;
  this->worldSpaceOrthogonalB1.x = 1.0;
  this->worldSpaceOrthogonalB2.y = 1.0;
}


// Address: 0x1669070 | Name: _ZN3RBX6Solver20ConstraintAlign2Axes13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintAlign2Axes::buildEquation(
        RBX::Solver::ConstraintAlign2Axes *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm5
  __m128 y_low; // xmm2
  __m128 z_low; // xmm6
  __m128 v18; // xmm12
  float v19; // xmm13_4
  __m128 v20; // xmm7
  __m128 v21; // xmm10
  __m128 v22; // xmm0
  __m128 v23; // xmm6
  __m128 v24; // xmm10
  __m128 v25; // xmm7
  __m128 v26; // xmm1
  __m128 v27; // xmm0
  __m128 v28; // xmm5
  __m128 v29; // xmm0
  __m128 v30; // xmm4
  __m128 v31; // xmm5
  __m128 v32; // xmm2
  float v33; // xmm3_4
  __m128 v34; // xmm2
  __m128 v35; // xmm5
  __m128 v36; // xmm1
  __m128 v37; // xmm0
  float v38; // xmm9_4
  __m128 v39; // xmm4
  float v40; // xmm1_4
  float v41; // xmm8_4
  float v42; // xmm11_4
  float v43; // xmm12_4
  __m128 v44; // rt1
  __m128 v45; // xmm6
  float v46; // xmm10_4
  __m128 v47; // xmm7
  __m128 v48; // xmm6
  __m128 v49; // xmm2
  __m128 v50; // xmm14
  float v51; // xmm5_4
  float v52; // xmm3_4
  float v53; // xmm15_4
  __m128 v54; // xmm2
  __m128 v55; // xmm1
  __m128 v56; // xmm0
  __m128 v57; // xmm4
  __m128 v58; // xmm2
  __m128 v59; // xmm1
  __m128 v60; // xmm0
  __m128 v61; // xmm4
  __m128 v62; // xmm3
  __m128 v63; // xmm1
  __m128 v64; // xmm0
  __m128 v65; // xmm10
  float v66; // xmm6_4
  __m128 v67; // xmm10
  __m128 v68; // xmm9
  __m128 v69; // xmm0
  __m128 v70; // xmm14
  __m128 v71; // xmm14
  __m128 v72; // xmm8
  __m128 v73; // xmm11
  float v74; // eax
  float v75; // ecx
  float v76; // esi
  float v77; // eax
  float v78; // ecx
  float v79; // esi
  float v80; // xmm12_4
  float v81; // xmm7_4
  float v82; // xmm5_4
  float v83; // xmm6_4
  float v84; // xmm7_4
  float v85; // xmm15_4
  float v86; // xmm7_4
  __m128 v87; // xmm11
  __m128 v88; // xmm0
  __m128 v89; // xmm14
  __m128 v90; // xmm0
  __m128 v91; // xmm14
  float v92; // xmm1_4
  __m128 v93; // xmm0
  __m128 v94; // xmm0
  __m128 v95; // xmm2
  const RBX::SolverConfig *v96; // rax
  __m128 v97; // xmm7
  __m128 v98; // xmm13
  __m128 v99; // xmm2
  __m128 v100; // xmm13
  __m128 v101; // xmm2
  __m128 v102; // xmm3
  float v103; // xmm2_4
  __m128 v104; // xmm4
  float v105; // xmm9_4
  __m128 v106; // xmm4
  __m128 v107; // xmm3
  float v108; // xmm10_4
  float v109; // xmm14_4
  float v110; // xmm1_4
  float v111; // xmm2_4
  __m128 v112; // xmm7
  __m128 v113; // xmm5
  __m128 v114; // xmm3
  __m128 v115; // xmm3
  __m128 v116; // xmm0
  const RBX::SolverConfig *v117; // rax
  float v118; // xmm8_4
  float v119; // xmm6_4
  float v120; // xmm7_4
  float v121; // xmm9_4
  float v122; // xmm3_4
  float v123; // xmm10_4
  float v124; // xmm11_4
  float v125; // xmm12_4
  float v126; // xmm13_4
  float v127; // xmm14_4
  float v128; // xmm15_4
  float v129; // xmm5_4
  __m128 v130; // xmm4
  float v131; // xmm1_4
  float v132; // xmm8_4
  float v133; // xmm7_4
  float v134; // xmm0_4
  float v135; // xmm1_4
  float v136; // xmm2_4
  float v137; // xmm6_4
  float v138; // xmm5_4
  float v139; // xmm4_4
  float v140; // xmm1_4
  float v141; // xmm4_4
  float v142; // xmm0_4
  float align2AxesCorrectionDamping; // xmm1_4
  float v144; // xmm0_4
  float v145; // xmm4_4
  float v146; // xmm5_4
  float impulse; // xmm1_4
  float v148; // xmm2_4
  float v149; // xmm3_4
  float v150; // xmm7_4
  float v151; // xmm6_4
  float v152; // xmm12_4
  float v154; // [rsp+Ch] [rbp-12Ch]
  float z; // [rsp+10h] [rbp-128h]
  float v156; // [rsp+10h] [rbp-128h]
  float x; // [rsp+14h] [rbp-124h]
  float xa; // [rsp+14h] [rbp-124h]
  float v159; // [rsp+18h] [rbp-120h]
  float v160; // [rsp+18h] [rbp-120h]
  float v161; // [rsp+1Ch] [rbp-11Ch]
  __m128 v162; // [rsp+20h] [rbp-118h]
  float v163; // [rsp+20h] [rbp-118h]
  float v164; // [rsp+20h] [rbp-118h]
  __m128 v165; // [rsp+30h] [rbp-108h]
  float v166; // [rsp+30h] [rbp-108h]
  float v167; // [rsp+40h] [rbp-F8h]
  float v168; // [rsp+40h] [rbp-F8h]
  float y; // [rsp+50h] [rbp-E8h]
  __m128 v170; // [rsp+50h] [rbp-E8h]
  float v171; // [rsp+60h] [rbp-D8h]
  __m128 v172; // [rsp+70h] [rbp-C8h]
  __m128 v173; // [rsp+80h] [rbp-B8h]
  float v174; // [rsp+80h] [rbp-B8h]
  __m128 v175; // [rsp+90h] [rbp-A8h]
  float v176; // [rsp+90h] [rbp-A8h]
  float v177; // [rsp+A0h] [rbp-98h]
  float v178; // [rsp+A0h] [rbp-98h]
  __m128 v179; // [rsp+B0h] [rbp-88h]
  __m128 v180; // [rsp+C0h] [rbp-78h]
  __m128 v181; // [rsp+D0h] [rbp-68h]
  __m128 v182; // [rsp+F0h] [rbp-48h]

  if ( this->isCompliant )
  {
    x_low = (__m128)LODWORD(this->axisB.x);
    y_low = (__m128)LODWORD(this->axisB.y);
    z_low = (__m128)LODWORD(this->axisB.z);
    v18 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][2]), (__m128)LODWORD(cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][1]), (__m128)LODWORD(cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][0]), (__m128)LODWORD(cB->rotation.elt[0][0])))));
    v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
    v20 = (__m128)LODWORD(this->axisA.x);
    v21 = (__m128)LODWORD(this->axisA.y);
    v22 = (__m128)LODWORD(this->axisA.z);
    v23 = _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(z_low, v22),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][2]), (__m128)LODWORD(cA->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(y_low, v21),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][1]), (__m128)LODWORD(cA->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][0]), (__m128)LODWORD(cA->rotation.elt[0][0])),
                _mm_unpacklo_ps(x_low, v20))));
    v24 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v21, v21, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[1][1]), (__m128)LODWORD(cA->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v20, v20, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[1][0]), (__m128)LODWORD(cA->rotation.elt[2][0]))));
    v25 = (__m128)LODWORD(_bodyB->integratedAngularVelocity.x);
    v26 = (__m128)LODWORD(_bodyB->integratedAngularVelocity.y);
    v25.m128_f32[0] = v25.m128_f32[0] - _bodyA->integratedAngularVelocity.x;
    v26.m128_f32[0] = v26.m128_f32[0] - _bodyA->integratedAngularVelocity.y;
    v27 = _mm_mul_ps(
            _mm_shuffle_ps(v22, v22, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[1][2]), (__m128)LODWORD(cA->rotation.elt[2][2])));
    v28 = (__m128)LODWORD(_bodyB->integratedAngularVelocity.z);
    v28.m128_f32[0] = v28.m128_f32[0] - _bodyA->integratedAngularVelocity.z;
    _jacobian[2].a.linV4.m128_u64[0] = 0;
    _jacobian[2].a.linV4.m128_i32[2] = 0;
    _jacobian[2].b.linV4.m128_u64[0] = 0;
    _jacobian[2].b.linV4.m128_i32[2] = 0;
    _jacobian[2].a.ang.x = v19;
    _jacobian[2].a.angV4.m128_i32[1] = v23.m128_i32[0];
    _jacobian[2].a.angV4.m128_i32[2] = v18.m128_i32[0];
    _jacobian[2].b.angV4.m128_i32[0] = LODWORD(v19) ^ 0x80000000;
    _jacobian[2].b.angV4.m128_i32[1] = v23.m128_i32[0] ^ 0x80000000;
    _jacobian[2].b.angV4.m128_i32[2] = v18.m128_i32[0] ^ 0x80000000;
    _useBlock[2] = 0;
    y_low.m128_f32[0] = fsqrt(
                          (float)(_velocityStage[1].impulse * _velocityStage[1].impulse)
                        + (float)(_velocityStage->impulse * _velocityStage->impulse))
                      * _config->align2AxesFrictionConstant;
    _velocityStage[2].v.m128_i32[1] = y_low.m128_i32[0];
    _velocityStage[2].minImpulseValue = -y_low.m128_f32[0];
    v175 = v25;
    v162 = v26;
    v165 = v28;
    _velocityStage[2].reaction = (float)(v18.m128_f32[0] * v28.m128_f32[0])
                               + (float)((float)(v23.m128_f32[0] * v26.m128_f32[0]) + (float)(v19 * v25.m128_f32[0]));
    y_low.m128_f32[0] = fsqrt(
                          (float)(_positionStage[1].impulse * _positionStage[1].impulse)
                        + (float)(_positionStage->impulse * _positionStage->impulse))
                      * _config->align2AxesPositionStageFrictionConstant;
    v29 = _mm_add_ps(v27, v24);
    _positionStage[2].v.m128_i32[1] = y_low.m128_i32[0];
    _positionStage[2].minImpulseValue = -y_low.m128_f32[0];
    _positionStage[2].v.m128_i32[2] = 0;
    v167 = this->worldSpaceOrthogonalB1.x;
    y = this->worldSpaceOrthogonalB1.y;
    v30 = _mm_shuffle_ps(v23, v23, 229);
    v31 = _mm_shuffle_ps(_mm_shuffle_ps(v23, v29, 17), v29, 226);
    v181 = _mm_unpacklo_ps(v23, v18);
    v30.m128_f32[0] = (float)(v30.m128_f32[0] * v23.m128_f32[0]) - (float)(v19 * v29.m128_f32[0]);
    v180 = _mm_sub_ps(_mm_mul_ps(v18, v29), _mm_mul_ps(v181, v31));
    v32 = _mm_mul_ps(v180, v180);
    v33 = _mm_shuffle_ps(v32, v32, 229).m128_f32[0] + v32.m128_f32[0];
    v179 = v30;
    v34 = v30;
    v177 = v23.m128_f32[0];
    v182 = v18;
    v35 = _mm_mul_ps(v31, v18);
    v36 = _mm_shuffle_ps(v35, v35, 229);
    x = this->worldSpaceOrthogonalB1.z;
    v36.m128_f32[0] = (float)(v36.m128_f32[0] + (float)(v29.m128_f32[0] * v23.m128_f32[0])) + v35.m128_f32[0];
    v173 = v36;
    v159 = this->worldSpaceOrthogonalB2.x;
    v34.m128_f32[0] = fsqrt((float)(v30.m128_f32[0] * v30.m128_f32[0]) + v33);
    v161 = v34.m128_f32[0];
    v171 = this->worldSpaceOrthogonalB2.y;
    z = this->worldSpaceOrthogonalB2.z;
    v37 = v34;
    v37.m128_f32[0] = atan2f(v34.m128_f32[0], v36.m128_f32[0]);
    v38 = _bodyB->angularVelocity.y - _bodyA->angularVelocity.y;
    v39 = _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyB->angularVelocity.z)),
            _mm_unpacklo_ps((__m128)LODWORD(_bodyA->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.z)));
    v40 = v34.m128_f32[0];
    v34.m128_i32[0] = _velocityStage->v.m128_i32[3];
    v18.m128_i32[0] = _velocityStage[1].v.m128_i32[3];
    v41 = (float)(v159 * v18.m128_f32[0]) + (float)(v167 * v34.m128_f32[0]);
    v42 = (float)(v171 * v18.m128_f32[0]) + (float)(y * v34.m128_f32[0]);
    v43 = (float)(v18.m128_f32[0] * z) + (float)(v34.m128_f32[0] * x);
    v44.m128_i32[0] = 1065353190;
    v45 = (__m128)0x3F800000u;
    LODWORD(v46) = _mm_cmplt_ss(v173, v44).m128_u32[0] & 0x3F800000;
    if ( v40 <= 0.0017453292 )
    {
      v98 = (__m128)LODWORD(this->orthogonalAxisB1.x);
      v99 = (__m128)LODWORD(this->orthogonalAxisB1.y);
      v47 = (__m128)LODWORD(this->orthogonalAxisB1.z);
      v48 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v47, v47, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[2][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v99, v99, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[2][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v98, v98, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[2][0])))));
      v47.m128_f32[0] = (float)(v47.m128_f32[0] * cB->rotation.elt[1][2])
                      + (float)((float)(v99.m128_f32[0] * cB->rotation.elt[1][1])
                              + (float)(v98.m128_f32[0] * cB->rotation.elt[1][0]));
      _mm_storel_ps((double *)&this->worldSpaceOrthogonalB1.x, _mm_shuffle_ps(_mm_shuffle_ps(v47, v48, 0), v48, 226));
      LODWORD(this->worldSpaceOrthogonalB1.z) = _mm_shuffle_ps(v48, v48, 229).m128_u32[0];
      v100 = (__m128)LODWORD(this->orthogonalAxisB2.x);
      v101 = (__m128)LODWORD(this->orthogonalAxisB2.y);
      v102 = (__m128)LODWORD(this->orthogonalAxisB2.z);
      v50 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v102, v102, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v101, v101, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v100, v100, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[1][0])))));
      LODWORD(v51) = _mm_shuffle_ps(v50, v50, 229).m128_u32[0];
      v52 = (float)(v102.m128_f32[0] * cB->rotation.elt[2][2])
          + (float)((float)(v101.m128_f32[0] * cB->rotation.elt[2][1])
                  + (float)(v100.m128_f32[0] * cB->rotation.elt[2][0]));
    }
    else
    {
      v47 = _mm_shuffle_ps(v180, v180, 229);
      v45.m128_f32[0] = 1.0 / v40;
      v47.m128_f32[0] = v47.m128_f32[0] * (float)(1.0 / v40);
      v48 = _mm_mul_ps(_mm_shuffle_ps(v45, v45, 224), _mm_shuffle_ps(_mm_shuffle_ps(v179, v180, 0), v180, 226));
      _mm_storel_ps((double *)&this->worldSpaceOrthogonalB1.x, _mm_shuffle_ps(_mm_shuffle_ps(v47, v48, 0), v48, 226));
      LODWORD(this->worldSpaceOrthogonalB1.z) = _mm_shuffle_ps(v48, v48, 229).m128_u32[0];
      v49 = v48;
      v49.m128_f32[0] = v47.m128_f32[0];
      v50 = _mm_sub_ps(_mm_mul_ps(v182, v49), _mm_mul_ps(v181, _mm_shuffle_ps(v48, v48, 225)));
      LODWORD(v51) = _mm_shuffle_ps(v50, v50, 229).m128_u32[0];
      v52 = (float)(v177 * v48.m128_f32[0]) - (float)(v19 * v47.m128_f32[0]);
    }
    _mm_storel_ps((double *)&this->worldSpaceOrthogonalB2.x, v50);
    this->worldSpaceOrthogonalB2.z = v52;
    _jacobian->a.linV4.m128_u64[0] = 0;
    _jacobian->a.linV4.m128_i32[2] = 0;
    _jacobian->b.linV4.m128_u64[0] = 0;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_i32[0] = v48.m128_i32[0];
    _jacobian->a.angV4.m128_i32[1] = v47.m128_i32[0];
    v103 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
    _jacobian->a.ang.z = v103;
    _jacobian->b.ang.x = -v48.m128_f32[0];
    _jacobian->b.angV4.m128_i32[1] = v47.m128_i32[0] ^ 0x80000000;
    _jacobian->b.angV4.m128_i32[2] = LODWORD(v103) ^ 0x80000000;
    _jacobian[1].a.linV4.m128_u64[0] = 0;
    _jacobian[1].a.linV4.m128_i32[2] = 0;
    _jacobian[1].b.linV4.m128_u64[0] = 0;
    _jacobian[1].b.linV4.m128_i32[2] = 0;
    _jacobian[1].a.angV4.m128_i32[0] = v50.m128_i32[0];
    _jacobian[1].a.ang.y = v51;
    _jacobian[1].a.ang.z = v52;
    _jacobian[1].b.ang.x = -v50.m128_f32[0];
    _jacobian[1].b.ang.y = -v51;
    _jacobian[1].b.ang.z = -v52;
    v104 = _mm_mul_ps(v39, v48);
    v105 = (float)(v38 * v47.m128_f32[0]) + v104.m128_f32[0];
    v106 = _mm_shuffle_ps(v104, v104, 229);
    v106.m128_f32[0] = v106.m128_f32[0] + v105;
    v107 = _mm_mul_ps(_mm_unpacklo_ps(v37, v106), (__m128)*(unsigned __int64 *)&this->complianceP);
    v108 = v46
         * fmaxf(
             fminf(
               (float)((float)(_mm_shuffle_ps(v107, v107, 229).m128_f32[0] + v107.m128_f32[0]) * _dt) - v106.m128_f32[0],
               this->complianceMaxAngularVelocity),
             -this->complianceMaxAngularVelocity);
    v109 = this->complianceMaxTorque * _dt;
    _velocityStage->impulse = (float)(v103 * v43)
                            + (float)((float)(v47.m128_f32[0] * v42) + (float)(v48.m128_f32[0] * v41));
    _velocityStage->reaction = (float)((float)(v165.m128_f32[0] * v103)
                                     + (float)((float)(v162.m128_f32[0] * v47.m128_f32[0])
                                             + (float)(v175.m128_f32[0] * v48.m128_f32[0])))
                             + v108;
    _velocityStage->maxImpulseValue = v109;
    _velocityStage->minImpulseValue = -v109;
    v110 = this->worldSpaceOrthogonalB2.x;
    v111 = this->worldSpaceOrthogonalB2.y;
    v107.m128_i32[0] = LODWORD(this->worldSpaceOrthogonalB2.z);
    _velocityStage[1].impulse = (float)(v43 * v107.m128_f32[0]) + (float)((float)(v42 * v111) + (float)(v41 * v110));
    _velocityStage[1].reaction = (float)(v165.m128_f32[0] * v107.m128_f32[0])
                               + (float)((float)(v162.m128_f32[0] * v111) + (float)(v175.m128_f32[0] * v110));
    _velocityStage[1].maxImpulseValue = v109;
    _velocityStage[1].minImpulseValue = -v109;
    if ( fabs(v37.m128_f32[0]) >= 0.0017453292
      || (v112 = (__m128)_mm_loadl_epi64((const __m128i *)&this->worldSpaceOrthogonalB1),
          v113 = (__m128)_mm_shuffle_epi32((__m128i)v112, 229),
          v114 = _mm_add_ps(
                   _mm_mul_ps(
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(this->worldSpaceOrthogonalB1.z),
                       (__m128)LODWORD(this->worldSpaceOrthogonalB2.z)),
                     _mm_shuffle_ps(v165, v165, 224)),
                   _mm_add_ps(
                     _mm_mul_ps(
                       _mm_shuffle_ps(
                         _mm_shuffle_ps((__m128)LODWORD(this->worldSpaceOrthogonalB2.y), v113, 0),
                         v113,
                         226),
                       _mm_shuffle_ps(v162, v162, 224)),
                     _mm_mul_ps(
                       _mm_shuffle_ps(
                         _mm_shuffle_ps((__m128)LODWORD(this->worldSpaceOrthogonalB2.x), v112, 0),
                         v112,
                         226),
                       _mm_shuffle_ps(v175, v175, 224)))),
          v115 = _mm_mul_ps(v114, v114),
          (float)(0.0017453292 / _dt) <= fsqrt(_mm_shuffle_ps(v115, v115, 229).m128_f32[0] + v115.m128_f32[0])) )
    {
      *(_OWORD *)&_positionStage->minImpulseValue = 0;
      *(_OWORD *)&_positionStage[1].minImpulseValue = 0;
    }
    else
    {
      v172 = v112;
      v176 = this->worldSpaceOrthogonalB1.z;
      v164 = v113.m128_f32[0];
      v178 = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
      if ( cosf(v178) <= v173.m128_f32[0] )
      {
        v117 = _config;
        v118 = _dt;
        v130 = v180;
        v129 = v179.m128_f32[0];
        v119 = z;
        v120 = v171;
        v121 = y;
        v122 = v159;
        v123 = v167;
        v124 = x;
        v125 = v109;
        v126 = v164;
        v127 = v176;
        v128 = v172.m128_f32[0];
      }
      else
      {
        v116 = (__m128)LODWORD(v178);
        v116.m128_f32[0] = sinf(v178);
        v117 = _config;
        v118 = _dt;
        v119 = z;
        v120 = v171;
        v121 = y;
        v122 = v159;
        v123 = v167;
        v124 = x;
        v125 = v109;
        v126 = v164;
        v127 = v176;
        v128 = v172.m128_f32[0];
        if ( v161 <= 0.0000099999997 )
        {
          v130 = _mm_mul_ps(v172, _mm_shuffle_ps(v116, v116, 224));
          v129 = v116.m128_f32[0] * v176;
        }
        else
        {
          v116.m128_f32[0] = v116.m128_f32[0] / v161;
          v129 = v179.m128_f32[0] * v116.m128_f32[0];
          v130 = _mm_mul_ps(v180, _mm_shuffle_ps(v116, v116, 224));
        }
      }
      align2AxesCorrectionDamping = v117->align2AxesCorrectionDamping;
      v144 = v130.m128_f32[0] * align2AxesCorrectionDamping;
      v145 = _mm_shuffle_ps(v130, v130, 229).m128_f32[0] * align2AxesCorrectionDamping;
      v146 = v129 * align2AxesCorrectionDamping;
      impulse = _positionStage->impulse;
      v148 = _positionStage[1].impulse;
      v149 = (float)(v122 * v148) + (float)(v123 * impulse);
      v150 = (float)(v120 * v148) + (float)(v121 * impulse);
      v151 = (float)(v119 * v148) + (float)(v124 * impulse);
      v152 = v125 * v118;
      _positionStage->impulse = (float)(v127 * v151) + (float)((float)(v126 * v150) + (float)(v128 * v149));
      _positionStage->reaction = (float)(this->worldSpaceOrthogonalB1.z * v146)
                               + (float)((float)(this->worldSpaceOrthogonalB1.y * v145)
                                       + (float)(this->worldSpaceOrthogonalB1.x * v144));
      _positionStage->maxImpulseValue = v152;
      _positionStage->minImpulseValue = -v152;
      _positionStage[1].impulse = (float)(v151 * this->worldSpaceOrthogonalB2.z)
                                + (float)((float)(v150 * this->worldSpaceOrthogonalB2.y)
                                        + (float)(v149 * this->worldSpaceOrthogonalB2.x));
      _positionStage[1].reaction = (float)(v146 * this->worldSpaceOrthogonalB2.z)
                                 + (float)((float)(v145 * this->worldSpaceOrthogonalB2.y)
                                         + (float)(v144 * this->worldSpaceOrthogonalB2.x));
      _positionStage[1].maxImpulseValue = v152;
      _positionStage[1].minImpulseValue = -v152;
    }
  }
  else
  {
    v53 = this->worldSpaceOrthogonalB1.x;
    v156 = this->worldSpaceOrthogonalB1.y;
    v174 = this->worldSpaceOrthogonalB1.z;
    v163 = this->worldSpaceOrthogonalB2.x;
    v166 = this->worldSpaceOrthogonalB2.y;
    v154 = this->worldSpaceOrthogonalB2.z;
    v54 = (__m128)LODWORD(this->orthogonalAxisB1.x);
    v55 = (__m128)LODWORD(this->orthogonalAxisB1.y);
    v56 = (__m128)LODWORD(this->orthogonalAxisB1.z);
    v57 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v56, v56, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v55, v55, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v54, v54, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[1][0])))));
    v56.m128_f32[0] = (float)(v56.m128_f32[0] * cB->rotation.elt[2][2])
                    + (float)((float)(v55.m128_f32[0] * cB->rotation.elt[2][1])
                            + (float)(v54.m128_f32[0] * cB->rotation.elt[2][0]));
    _mm_storel_ps((double *)&this->worldSpaceOrthogonalB1.x, v57);
    LODWORD(this->worldSpaceOrthogonalB1.z) = v56.m128_i32[0];
    v58 = (__m128)LODWORD(this->orthogonalAxisB2.x);
    v59 = (__m128)LODWORD(this->orthogonalAxisB2.y);
    v60 = (__m128)LODWORD(this->orthogonalAxisB2.z);
    v61 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v60, v60, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v59, v59, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v58, v58, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[1][0])))));
    v60.m128_f32[0] = (float)(v60.m128_f32[0] * cB->rotation.elt[2][2])
                    + (float)((float)(v59.m128_f32[0] * cB->rotation.elt[2][1])
                            + (float)(v58.m128_f32[0] * cB->rotation.elt[2][0]));
    _mm_storel_ps((double *)&this->worldSpaceOrthogonalB2.x, v61);
    LODWORD(this->worldSpaceOrthogonalB2.z) = v60.m128_i32[0];
    v62 = (__m128)LODWORD(this->axisA.x);
    v63 = (__m128)LODWORD(this->axisB.x);
    v64 = (__m128)*(unsigned __int64 *)&this->axisB.y;
    v65 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cB->rotation.elt[1][1], v64);
    v66 = (float)(cB->rotation.elt[1][0] * v63.m128_f32[0]) + v65.m128_f32[0];
    v67 = _mm_shuffle_ps(v65, v65, 229);
    v67.m128_f32[0] = v67.m128_f32[0] + v66;
    v68 = _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v64, 229),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][2]), (__m128)LODWORD(cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v64, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][1]), (__m128)LODWORD(cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v63, v63, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][0]), (__m128)LODWORD(cB->rotation.elt[0][0])))));
    v69 = (__m128)*(unsigned __int64 *)&this->axisA.y;
    v70 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cA->rotation.elt[0][1], v69);
    v63.m128_f32[0] = (float)(cA->rotation.elt[0][0] * v62.m128_f32[0]) + v70.m128_f32[0];
    v71 = _mm_shuffle_ps(v70, v70, 229);
    v71.m128_f32[0] = v71.m128_f32[0] + v63.m128_f32[0];
    v72 = _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v69, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[1][1]), (__m128)LODWORD(cA->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v62, v62, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[1][0]), (__m128)LODWORD(cA->rotation.elt[2][0]))));
    v73 = _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v69, 229),
            _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[1][2]), (__m128)LODWORD(cA->rotation.elt[2][2])));
    _jacobian->a.linV4.m128_u64[0] = 0;
    _jacobian->a.linV4.m128_i32[2] = 0;
    _jacobian->b.linV4.m128_u64[0] = 0;
    _jacobian->b.linV4.m128_i32[2] = 0;
    v74 = this->worldSpaceOrthogonalB1.x;
    _jacobian->a.ang.x = v74;
    v75 = this->worldSpaceOrthogonalB1.y;
    _jacobian->a.ang.y = v75;
    v76 = this->worldSpaceOrthogonalB1.z;
    _jacobian->a.ang.z = v76;
    _jacobian->b.angV4.m128_i32[0] = LODWORD(v74) ^ 0x80000000;
    _jacobian->b.angV4.m128_i32[1] = LODWORD(v75) ^ 0x80000000;
    _jacobian->b.angV4.m128_i32[2] = LODWORD(v76) ^ 0x80000000;
    _jacobian[1].a.linV4.m128_u64[0] = 0;
    _jacobian[1].a.linV4.m128_i32[2] = 0;
    _jacobian[1].b.linV4.m128_u64[0] = 0;
    _jacobian[1].b.linV4.m128_i32[2] = 0;
    v77 = this->worldSpaceOrthogonalB2.x;
    _jacobian[1].a.ang.x = v77;
    v78 = this->worldSpaceOrthogonalB2.y;
    _jacobian[1].a.ang.y = v78;
    v79 = this->worldSpaceOrthogonalB2.z;
    _jacobian[1].a.ang.z = v79;
    _jacobian[1].b.angV4.m128_i32[0] = LODWORD(v77) ^ 0x80000000;
    _jacobian[1].b.angV4.m128_i32[1] = LODWORD(v78) ^ 0x80000000;
    _jacobian[1].b.angV4.m128_i32[2] = LODWORD(v79) ^ 0x80000000;
    _jacobian[2].a.linV4.m128_u64[0] = 0;
    _jacobian[2].a.linV4.m128_i32[2] = 0;
    _jacobian[2].b.linV4.m128_u64[0] = 0;
    _jacobian[2].b.linV4.m128_i32[2] = 0;
    v80 = _mm_shuffle_ps(v68, v68, 229).m128_f32[0];
    _jacobian[2].a.ang.x = v80;
    _jacobian[2].a.angV4.m128_i32[1] = v67.m128_i32[0];
    _jacobian[2].a.angV4.m128_i32[2] = v68.m128_i32[0];
    _jacobian[2].b.angV4.m128_i32[0] = LODWORD(v80) ^ 0x80000000;
    _jacobian[2].b.angV4.m128_i32[1] = v67.m128_i32[0] ^ 0x80000000;
    _jacobian[2].b.angV4.m128_i32[2] = v68.m128_i32[0] ^ 0x80000000;
    _useBlock[2] = 0;
    v69.m128_i32[0] = _velocityStage->v.m128_i32[3];
    v81 = _velocityStage[1].impulse;
    v160 = v53;
    v82 = (float)(v163 * v81) + (float)(v53 * v69.m128_f32[0]);
    v83 = (float)(v166 * v81) + (float)(v156 * v69.m128_f32[0]);
    v84 = (float)(v81 * v154) + (float)(v69.m128_f32[0] * v174);
    v62.m128_f32[0] = (float)(this->worldSpaceOrthogonalB1.z * v84)
                    + (float)((float)(this->worldSpaceOrthogonalB1.y * v83)
                            + (float)(this->worldSpaceOrthogonalB1.x * v82));
    v85 = _bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x;
    v61.m128_f32[0] = _bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y;
    v63.m128_f32[0] = _bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z;
    _velocityStage->v.m128_i32[3] = v62.m128_i32[0];
    _velocityStage->reaction = (float)(this->worldSpaceOrthogonalB1.z * v63.m128_f32[0])
                             + (float)((float)(this->worldSpaceOrthogonalB1.y * v61.m128_f32[0])
                                     + (float)(this->worldSpaceOrthogonalB1.x * v85));
    v86 = (float)(v84 * this->worldSpaceOrthogonalB2.z)
        + (float)((float)(v83 * this->worldSpaceOrthogonalB2.y) + (float)(v82 * this->worldSpaceOrthogonalB2.x));
    _velocityStage[1].impulse = v86;
    _velocityStage[1].reaction = (float)(this->worldSpaceOrthogonalB2.z * v63.m128_f32[0])
                               + (float)((float)(this->worldSpaceOrthogonalB2.y * v61.m128_f32[0])
                                       + (float)(this->worldSpaceOrthogonalB2.x * v85));
    v69.m128_f32[0] = fsqrt((float)(v86 * v86) + (float)(v62.m128_f32[0] * v62.m128_f32[0]))
                    * _config->align2AxesFrictionConstant;
    v87 = _mm_add_ps(v73, v72);
    _velocityStage[2].v.m128_i32[1] = v69.m128_i32[0];
    _velocityStage[2].minImpulseValue = -v69.m128_f32[0];
    _velocityStage[2].reaction = (float)(v63.m128_f32[0] * v68.m128_f32[0])
                               + (float)((float)(v61.m128_f32[0] * v67.m128_f32[0]) + (float)(v85 * v80));
    v88 = _mm_shuffle_ps(v87, v87, 229);
    v63.m128_f32[0] = v67.m128_f32[0] * v71.m128_f32[0];
    v89 = _mm_shuffle_ps(_mm_shuffle_ps(v71, v88, 0), v88, 226);
    v90 = _mm_mul_ps(_mm_unpacklo_ps(v67, v68), v89);
    v91 = _mm_mul_ps(v89, v68);
    v170 = _mm_sub_ps(_mm_mul_ps(v68, v87), v90);
    v92 = v63.m128_f32[0] - (float)(v80 * v87.m128_f32[0]);
    xa = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
    if ( cosf(xa) <= (float)((float)(_mm_shuffle_ps(v91, v91, 229).m128_f32[0]
                                   + (float)(v87.m128_f32[0] * v67.m128_f32[0]))
                           + v91.m128_f32[0]) )
    {
      v96 = _config;
      v94.m128_f32[0] = v92;
      v97 = v170;
    }
    else
    {
      v93 = _mm_mul_ps(v170, v170);
      v168 = fsqrt((float)(v92 * v92) + (float)(_mm_shuffle_ps(v93, v93, 229).m128_f32[0] + v93.m128_f32[0]));
      v94 = (__m128)LODWORD(xa);
      v94.m128_f32[0] = sinf(xa);
      if ( v168 <= 0.0000099999997 )
      {
        v97 = _mm_mul_ps(_mm_shuffle_ps(v94, v94, 224), (__m128)*(unsigned __int64 *)&this->worldSpaceOrthogonalB1.x);
        v94.m128_f32[0] = v94.m128_f32[0] * this->worldSpaceOrthogonalB1.z;
        v96 = _config;
      }
      else
      {
        v94.m128_f32[0] = v94.m128_f32[0] / v168;
        v95 = _mm_mul_ps(v170, _mm_shuffle_ps(v94, v94, 224));
        v96 = _config;
        v94.m128_f32[0] = v92 * v94.m128_f32[0];
        v97 = v95;
      }
    }
    v131 = v96->align2AxesCorrectionDamping;
    v132 = v97.m128_f32[0] * v131;
    v133 = _mm_shuffle_ps(v97, v97, 229).m128_f32[0] * v131;
    v134 = v94.m128_f32[0] * v131;
    v135 = _positionStage->impulse;
    v136 = _positionStage[1].impulse;
    v137 = (float)(v163 * v136) + (float)(v160 * v135);
    v138 = (float)(v166 * v136) + (float)(v156 * v135);
    v139 = (float)(v154 * v136) + (float)(v174 * v135);
    v140 = (float)(this->worldSpaceOrthogonalB1.z * v139)
         + (float)((float)(this->worldSpaceOrthogonalB1.y * v138) + (float)(this->worldSpaceOrthogonalB1.x * v137));
    _positionStage->impulse = v140;
    _positionStage->reaction = (float)(this->worldSpaceOrthogonalB1.z * v134)
                             + (float)((float)(this->worldSpaceOrthogonalB1.y * v133)
                                     + (float)(this->worldSpaceOrthogonalB1.x * v132));
    v141 = (float)(v139 * this->worldSpaceOrthogonalB2.z)
         + (float)((float)(v138 * this->worldSpaceOrthogonalB2.y) + (float)(v137 * this->worldSpaceOrthogonalB2.x));
    _positionStage[1].impulse = v141;
    _positionStage[1].reaction = (float)(v134 * this->worldSpaceOrthogonalB2.z)
                               + (float)((float)(v133 * this->worldSpaceOrthogonalB2.y)
                                       + (float)(v132 * this->worldSpaceOrthogonalB2.x));
    v142 = fsqrt((float)(v141 * v141) + (float)(v140 * v140)) * v96->align2AxesPositionStageFrictionConstant;
    _positionStage[2].maxImpulseValue = v142;
    _positionStage[2].minImpulseValue = -v142;
    _positionStage[2].v.m128_i32[2] = 0;
  }
}


// Address: 0x166a300 | Name: _ZN3RBX6Solver20ConstraintAlign2Axes16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintAlign2Axes::buildEquationLDL(
        RBX::Solver::ConstraintAlign2Axes *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm4
  __m128 y_low; // xmm5
  __m128 z_low; // xmm2
  __m128 v14; // xmm14
  __m128 v15; // xmm9
  __m128 v16; // xmm10
  __m128 v17; // xmm3
  __m128 v18; // xmm6
  __m128 v19; // xmm4
  __m128 v20; // xmm8
  __m128 v21; // xmm6
  __m128 v22; // xmm8
  float v23; // xmm7_4
  float v24; // xmm5_4
  float v25; // xmm3_4
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v27; // xmm4_4
  float v28; // xmm0_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  __m128 v34; // xmm0
  __m128 v35; // xmm5
  __m128 v36; // xmm3
  __m128 v37; // xmm0
  float v38; // xmm2_4
  __m128 v39; // xmm5
  __m128 v40; // xmm1
  __m128 v41; // xmm0
  float v42; // xmm13_4
  __m128 v43; // xmm12
  double v44; // xmm6_8
  double v45; // xmm4_8
  __m128 v46; // rt1
  __m128 v47; // xmm3
  float v48; // xmm2_4
  __m128 v49; // xmm11
  __m128 v50; // xmm3
  __m128 v51; // xmm14
  __m128 v52; // xmm14
  float v53; // xmm15_4
  float v54; // xmm6_4
  double v55; // xmm10_8
  double v56; // xmm0_8
  double v57; // xmm5_8
  double v58; // xmm3_8
  double v59; // xmm1_8
  double v60; // xmm7_8
  double v61; // xmm13_8
  double v62; // xmm2_8
  double v63; // xmm6_8
  double v64; // xmm3_8
  double v65; // xmm0_8
  double v66; // xmm10_8
  double v67; // xmm1_8
  double v68; // xmm0_8
  double v69; // xmm2_8
  double v70; // xmm2_8
  __m128 v71; // xmm0
  __m128 v72; // xmm1
  __m128 v73; // xmm5
  float v74; // xmm12_4
  __m128 v75; // xmm5
  float v76; // xmm11_4
  __m128 v77; // xmm9
  __m128 v78; // xmm10
  __m128 v79; // xmm0
  __m128 v80; // xmm1
  double v81; // xmm4_8
  RBX::Solver::ConstraintStreamInterface::Data *v82; // rbx
  float v83; // eax
  float v84; // ecx
  float v85; // edx
  __m128i v86; // xmm6
  __m128i si128; // xmm1
  __m128i v88; // xmm12
  __m128i v89; // xmm11
  float v90; // eax
  float v91; // ecx
  float v92; // edx
  __m128i v93; // xmm7
  __m128i v94; // xmm14
  __m128i v95; // xmm13
  __m128 v96; // xmm1
  __m128 v97; // xmm1
  __m128 v98; // xmm0
  __m128 v99; // xmm0
  float v100; // xmm6_4
  float v101; // xmm2_4
  float v102; // xmm3_4
  float v103; // xmm4_4
  __m128 v104; // xmm5
  __m128 v105; // xmm15
  __m128 v106; // xmm8
  __m128 v107; // xmm8
  __m128 v108; // xmm9
  __m128 v109; // xmm6
  RBX::Solver::ConstraintStreamInterface::Data *v110; // rax
  float v111; // xmm1_4
  __m128 v112; // xmm12
  float v113; // xmm13_4
  __m128 v114; // xmm12
  __m128 v115; // xmm4
  float v116; // xmm7_4
  float v117; // xmm10_4
  double v118; // xmm1_8
  float complianceMaxTorque; // xmm3_4
  RBX::Solver::ConstraintStreamInterface::Data *v120; // rbx
  float v121; // xmm3_4
  __m128 v122; // xmm0
  float v123; // xmm2_4
  double v124; // xmm8_8
  double v125; // xmm10_8
  double v126; // xmm9_8
  float v127; // xmm7_4
  float v128; // xmm6_4
  __m128 v129; // xmm5
  __m128 v130; // xmm5
  __m128 v131; // xmm1
  float v132; // xmm0_4
  float v133; // xmm1_4
  float v134; // xmm5_4
  float v135; // xmm6_4
  float v136; // xmm0_4
  float v137; // xmm1_4
  float v138; // xmm0_4
  float align2AxesCorrectionDamping; // xmm1_4
  float v140; // xmm0_4
  float v141; // xmm5_4
  float v142; // xmm6_4
  float v143; // xmm7_4
  double v144; // xmm1_8
  double v145; // xmm2_8
  float v146; // xmm1_4
  float v147; // xmm6_4
  RBX::Solver::ConstraintStreamInterface::Data *v148; // rax
  float v149; // xmm7_4
  __m128 v150; // [rsp+0h] [rbp-168h]
  double v151; // [rsp+0h] [rbp-168h]
  double v152; // [rsp+0h] [rbp-168h]
  __m128 v153; // [rsp+0h] [rbp-168h]
  float v154; // [rsp+18h] [rbp-150h]
  float v155; // [rsp+1Ch] [rbp-14Ch]
  __m128 v156; // [rsp+20h] [rbp-148h]
  double y; // [rsp+38h] [rbp-130h]
  double v159; // [rsp+38h] [rbp-130h]
  double v160; // [rsp+40h] [rbp-128h]
  double v161; // [rsp+40h] [rbp-128h]
  double z; // [rsp+48h] [rbp-120h]
  double v163; // [rsp+48h] [rbp-120h]
  float v164; // [rsp+50h] [rbp-118h]
  double v165; // [rsp+50h] [rbp-118h]
  float v166; // [rsp+50h] [rbp-118h]
  __m128 v167; // [rsp+60h] [rbp-108h]
  float v168; // [rsp+60h] [rbp-108h]
  float v169; // [rsp+60h] [rbp-108h]
  __m128 v170; // [rsp+70h] [rbp-F8h]
  float v171; // [rsp+70h] [rbp-F8h]
  float v172; // [rsp+70h] [rbp-F8h]
  float v173; // [rsp+80h] [rbp-E8h]
  double v174; // [rsp+80h] [rbp-E8h]
  double v175; // [rsp+90h] [rbp-D8h]
  double v176; // [rsp+90h] [rbp-D8h]
  double v177; // [rsp+A0h] [rbp-C8h]
  __m128 x; // [rsp+B0h] [rbp-B8h]
  float xa; // [rsp+B0h] [rbp-B8h]
  __m128 v180; // [rsp+C0h] [rbp-A8h]
  __m128 v181; // [rsp+D0h] [rbp-98h]
  double v182; // [rsp+E0h] [rbp-88h]
  double v183; // [rsp+F8h] [rbp-70h]
  double v184; // [rsp+100h] [rbp-68h]
  double v185; // [rsp+108h] [rbp-60h]
  double v186; // [rsp+110h] [rbp-58h]
  double v187; // [rsp+118h] [rbp-50h]
  float v188; // [rsp+120h] [rbp-48h]

  x_low = (__m128)LODWORD(this->axisB.x);
  y_low = (__m128)LODWORD(this->axisB.y);
  z_low = (__m128)LODWORD(this->axisB.z);
  v14 = (__m128)LODWORD(_cB->rotation.elt[0][0]);
  v15 = (__m128)LODWORD(_cB->rotation.elt[0][1]);
  v150 = (__m128)LODWORD(_cB->rotation.elt[0][2]);
  v16 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][2]), v150), _mm_shuffle_ps(z_low, z_low, 224)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][1]), v15),
              _mm_shuffle_ps(y_low, y_low, 224)),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][0]), v14),
              _mm_shuffle_ps(x_low, x_low, 224))));
  v17 = (__m128)LODWORD(this->axisA.x);
  v156 = (__m128)LODWORD(_cB->rotation.elt[1][0]);
  v18 = _mm_mul_ps(_mm_unpacklo_ps(v156, (__m128)LODWORD(_cA->rotation.elt[0][0])), _mm_unpacklo_ps(x_low, v17));
  v167 = (__m128)LODWORD(_cB->rotation.elt[1][1]);
  v19 = (__m128)LODWORD(this->axisA.y);
  v20 = (__m128)LODWORD(this->axisA.z);
  v21 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][2]), (__m128)LODWORD(_cA->rotation.elt[0][2])),
            _mm_unpacklo_ps(z_low, v20)),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v167, (__m128)LODWORD(_cA->rotation.elt[0][1])), _mm_unpacklo_ps(y_low, v19)),
            v18));
  v22 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v20, v20, 224),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[1][2]), (__m128)LODWORD(_cA->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v19, v19, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[1][1]), (__m128)LODWORD(_cA->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v17, v17, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[1][0]), (__m128)LODWORD(_cA->rotation.elt[2][0])))));
  v170 = v21;
  x = v16;
  if ( this->isCompliant )
  {
    v23 = _bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x;
    v24 = _bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y;
    v25 = _bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z;
    mData = _stream->data.mData;
    mData[2].jacobian.a.linV4.m128_u64[0] = 0;
    mData[2].jacobian.a.linV4.m128_i32[2] = 0;
    mData[2].jacobian.b.linV4.m128_u64[0] = 0;
    mData[2].jacobian.b.linV4.m128_i32[2] = 0;
    v27 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
    mData[2].jacobian.a.ang.x = v27;
    mData[2].jacobian.a.angV4.m128_i32[1] = v21.m128_i32[0];
    mData[2].jacobian.a.angV4.m128_i32[2] = v16.m128_i32[0];
    mData[2].jacobian.b.angV4.m128_i32[0] = LODWORD(v27) ^ 0x80000000;
    mData[2].jacobian.b.angV4.m128_i32[1] = v21.m128_i32[0] ^ 0x80000000;
    mData[2].jacobian.b.angV4.m128_i32[2] = v16.m128_i32[0] ^ 0x80000000;
    v175 = mData->impulse.v.m128d_f64[0];
    v151 = mData[1].impulse.v.m128d_f64[0];
    v28 = mData->impulse.v.m128d_f64[0];
    v29 = v151;
    v30 = fsqrt((float)(v29 * v29) + (float)(v28 * v28)) * _config->align2AxesFrictionConstant;
    mData[2].maxImpulse.vel = v30;
    mData[2].minImpulse.vel = -v30;
    v173 = v23;
    v154 = v24;
    v155 = v25;
    mData[2].reaction.vel = (float)(v16.m128_f32[0] * v25)
                          + (float)((float)(v21.m128_f32[0] * v24) + (float)(v27 * v23));
    v186 = mData->impulse.v.m128d_f64[1];
    v31 = v186;
    v187 = mData[1].impulse.v.m128d_f64[1];
    v32 = v187;
    v33 = fsqrt((float)(v32 * v32) + (float)(v31 * v31)) * _config->align2AxesPositionStageFrictionConstant;
    mData[2].maxImpulse.pos = v33;
    mData[2].minImpulse.pos = -v33;
    v34 = _mm_shuffle_ps(v22, v22, 229);
    v35 = _mm_shuffle_ps(_mm_shuffle_ps(v21, v34, 1), v34, 226);
    v36 = _mm_shuffle_ps(v21, v21, 229);
    v188 = v27;
    v36.m128_f32[0] = (float)(v36.m128_f32[0] * v21.m128_f32[0]) - (float)(v27 * v22.m128_f32[0]);
    v181 = _mm_sub_ps(_mm_mul_ps(v16, v22), _mm_mul_ps(_mm_unpacklo_ps(v34, v16), v21));
    v37 = _mm_mul_ps(v181, v181);
    v38 = _mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0];
    v180 = v36;
    v41 = v36;
    v39 = _mm_mul_ps(v35, v16);
    v40 = _mm_shuffle_ps(v39, v39, 229);
    v40.m128_f32[0] = (float)(v40.m128_f32[0] + (float)(v22.m128_f32[0] * v21.m128_f32[0])) + v39.m128_f32[0];
    v168 = v40.m128_f32[0];
    mData[2].reaction.pos = 0.0;
    v164 = fsqrt((float)(v36.m128_f32[0] * v36.m128_f32[0]) + v38);
    v41.m128_f32[0] = atan2f(v164, v40.m128_f32[0]);
    v42 = _bodyB->angularVelocity.y - _bodyA->angularVelocity.y;
    v43 = _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyB->angularVelocity.z)),
            _mm_unpacklo_ps((__m128)LODWORD(_bodyA->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.z)));
    v44 = v151 * this->worldSpaceOrthogonalB2.x + v175 * this->worldSpaceOrthogonalB1.x;
    v45 = v151 * this->worldSpaceOrthogonalB2.y + v175 * this->worldSpaceOrthogonalB1.y;
    v152 = v151 * this->worldSpaceOrthogonalB2.z + v175 * this->worldSpaceOrthogonalB1.z;
    v46.m128_i32[0] = 1065353190;
    v47 = (__m128)0x3F800000u;
    LODWORD(v48) = _mm_cmplt_ss(v40, v46).m128_u32[0] & 0x3F800000;
    z = this->worldSpaceOrthogonalB2.z;
    v160 = this->worldSpaceOrthogonalB2.x;
    y = this->worldSpaceOrthogonalB2.y;
    v185 = this->worldSpaceOrthogonalB1.z;
    v184 = this->worldSpaceOrthogonalB1.y;
    v183 = this->worldSpaceOrthogonalB1.x;
    v176 = v44;
    v182 = v45;
    if ( v164 <= 0.0017453292 )
    {
      v105 = (__m128)LODWORD(this->orthogonalAxisB1.x);
      v106 = (__m128)LODWORD(this->orthogonalAxisB1.y);
      v49 = (__m128)LODWORD(this->orthogonalAxisB1.z);
      v50 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v49, v49, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[2][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v106, v106, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[2][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v105, v105, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[2][0])))));
      v49.m128_f32[0] = (float)(v49.m128_f32[0] * _cB->rotation.elt[1][2])
                      + (float)((float)(v106.m128_f32[0] * _cB->rotation.elt[1][1])
                              + (float)(v105.m128_f32[0] * _cB->rotation.elt[1][0]));
      _mm_storel_ps((double *)&this->worldSpaceOrthogonalB1.x, _mm_shuffle_ps(_mm_shuffle_ps(v49, v50, 0), v50, 226));
      LODWORD(this->worldSpaceOrthogonalB1.z) = _mm_shuffle_ps(v50, v50, 229).m128_u32[0];
      v107 = (__m128)LODWORD(this->orthogonalAxisB2.x);
      v108 = (__m128)LODWORD(this->orthogonalAxisB2.y);
      v109 = (__m128)LODWORD(this->orthogonalAxisB2.z);
      v52 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v109, v109, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v108, v108, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v107, v107, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0])))));
      LODWORD(v53) = _mm_shuffle_ps(v52, v52, 229).m128_u32[0];
      v54 = (float)(v109.m128_f32[0] * _cB->rotation.elt[2][2])
          + (float)((float)(v108.m128_f32[0] * _cB->rotation.elt[2][1])
                  + (float)(v107.m128_f32[0] * _cB->rotation.elt[2][0]));
    }
    else
    {
      v49 = _mm_shuffle_ps(v181, v181, 229);
      v47.m128_f32[0] = 1.0 / v164;
      v49.m128_f32[0] = v49.m128_f32[0] * (float)(1.0 / v164);
      v50 = _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), _mm_shuffle_ps(_mm_shuffle_ps(v180, v181, 0), v181, 226));
      _mm_storel_ps((double *)&this->worldSpaceOrthogonalB1.x, _mm_shuffle_ps(_mm_shuffle_ps(v49, v50, 0), v50, 226));
      LODWORD(this->worldSpaceOrthogonalB1.z) = _mm_shuffle_ps(v50, v50, 229).m128_u32[0];
      v51 = v50;
      v51.m128_f32[0] = v49.m128_f32[0];
      v52 = _mm_sub_ps(_mm_mul_ps(v51, v16), _mm_mul_ps(_mm_unpacklo_ps(v170, v16), _mm_shuffle_ps(v50, v50, 225)));
      LODWORD(v53) = _mm_shuffle_ps(v52, v52, 229).m128_u32[0];
      v54 = (float)(v170.m128_f32[0] * v50.m128_f32[0]) - (float)(v188 * v49.m128_f32[0]);
    }
    _mm_storel_ps((double *)&this->worldSpaceOrthogonalB2.x, v52);
    this->worldSpaceOrthogonalB2.z = v54;
    v110 = _stream->data.mData;
    v110->jacobian.a.linV4.m128_u64[0] = 0;
    v110->jacobian.a.linV4.m128_i32[2] = 0;
    v110->jacobian.b.linV4.m128_u64[0] = 0;
    v110->jacobian.b.linV4.m128_i32[2] = 0;
    v110->jacobian.a.angV4.m128_i32[0] = v50.m128_i32[0];
    v110->jacobian.a.angV4.m128_i32[1] = v49.m128_i32[0];
    v111 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0];
    v110->jacobian.a.ang.z = v111;
    v110->jacobian.b.angV4.m128_i32[0] = v50.m128_i32[0] ^ 0x80000000;
    v110->jacobian.b.angV4.m128_i32[1] = v49.m128_i32[0] ^ 0x80000000;
    v110->jacobian.b.angV4.m128_i32[2] = LODWORD(v111) ^ 0x80000000;
    v110[1].jacobian.a.linV4.m128_u64[0] = 0;
    v110[1].jacobian.a.linV4.m128_i32[2] = 0;
    v110[1].jacobian.b.linV4.m128_u64[0] = 0;
    v110[1].jacobian.b.linV4.m128_i32[2] = 0;
    v110[1].jacobian.a.angV4.m128_i32[0] = v52.m128_i32[0];
    v110[1].jacobian.a.ang.y = v53;
    v110[1].jacobian.a.ang.z = v54;
    v110[1].jacobian.b.angV4.m128_i32[0] = v52.m128_i32[0] ^ 0x80000000;
    v110[1].jacobian.b.angV4.m128_i32[1] = LODWORD(v53) ^ 0x80000000;
    v110[1].jacobian.b.angV4.m128_i32[2] = LODWORD(v54) ^ 0x80000000;
    v112 = _mm_mul_ps(v43, v50);
    v113 = (float)(v42 * v49.m128_f32[0]) + v112.m128_f32[0];
    v114 = _mm_shuffle_ps(v112, v112, 229);
    v114.m128_f32[0] = v114.m128_f32[0] + v113;
    v115 = _mm_mul_ps(_mm_unpacklo_ps(v41, v114), (__m128)*(unsigned __int64 *)&this->complianceP);
    v114.m128_f32[0] = v48
                     * fmaxf(
                         fminf(
                           (float)((float)(_mm_shuffle_ps(v115, v115, 229).m128_f32[0] + v115.m128_f32[0]) * _dt)
                         - v114.m128_f32[0],
                           this->complianceMaxAngularVelocity),
                         -this->complianceMaxAngularVelocity);
    v116 = (float)(v155 * v111) + (float)((float)(v154 * v49.m128_f32[0]) + (float)(v23 * v50.m128_f32[0]));
    v117 = (float)(v155 * v54) + (float)((float)(v154 * v53) + (float)(v173 * v52.m128_f32[0]));
    v118 = v111 * v152 + v49.m128_f32[0] * v182 + v50.m128_f32[0] * v176;
    complianceMaxTorque = this->complianceMaxTorque;
    _stream->data.mData->impulse.v.m128d_f64[0] = v118;
    _stream->data.mData[1].impulse.v.m128d_f64[0] = v54 * v152 + v53 * v182 + v52.m128_f32[0] * v176;
    v120 = _stream->data.mData;
    v120->reaction.vel = v114.m128_f32[0] + v116;
    v121 = complianceMaxTorque * _dt;
    v120[1].reaction.vel = v117;
    v120->minImpulse.vel = -v121;
    v120[1].minImpulse.vel = -v121;
    v120->maxImpulse.vel = v121;
    v120[1].maxImpulse.vel = v121;
    if ( fabs(v41.m128_f32[0]) >= 0.0017453292
      || (float)(0.0017453292 / _dt) <= fsqrt((float)(v117 * v117) + (float)(v116 * v116)) )
    {
      v120->reaction.pos = 0.0;
      v120[1].reaction.pos = 0.0;
      v120->maxImpulse.pos = 0.0;
      v120[1].maxImpulse.pos = 0.0;
      v120->minImpulse.pos = 0.0;
      v120[1].minImpulse.pos = 0.0;
      v120->impulse.v.m128d_f64[1] = 0.0;
      _stream->data.mData[1].impulse.v.m128d_f64[1] = 0.0;
    }
    else
    {
      v161 = v160 * v187 + v183 * v186;
      v159 = y * v187 + v184 * v186;
      v163 = z * v187 + v185 * v186;
      v172 = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
      if ( cosf(v172) <= v168 )
      {
        v123 = _dt;
        v129 = v181;
        v128 = v180.m128_f32[0];
        v124 = v163;
        v125 = v161;
        v126 = v159;
        v127 = v121;
      }
      else
      {
        v122 = (__m128)LODWORD(v172);
        v122.m128_f32[0] = sinf(v172);
        v123 = _dt;
        v124 = v163;
        v125 = v161;
        v126 = v159;
        v127 = v121;
        if ( v164 <= 0.0000099999997 )
        {
          v129 = _mm_mul_ps(
                   _mm_shuffle_ps(v122, v122, 224),
                   (__m128)*(unsigned __int64 *)&this->worldSpaceOrthogonalB1.x);
          v128 = v122.m128_f32[0] * this->worldSpaceOrthogonalB1.z;
        }
        else
        {
          v122.m128_f32[0] = v122.m128_f32[0] / v164;
          v128 = v180.m128_f32[0] * v122.m128_f32[0];
          v129 = _mm_mul_ps(v181, _mm_shuffle_ps(v122, v122, 224));
        }
      }
      align2AxesCorrectionDamping = _config->align2AxesCorrectionDamping;
      v140 = v129.m128_f32[0] * align2AxesCorrectionDamping;
      v141 = _mm_shuffle_ps(v129, v129, 229).m128_f32[0] * align2AxesCorrectionDamping;
      v142 = v128 * align2AxesCorrectionDamping;
      v143 = v127 * v123;
      v144 = this->worldSpaceOrthogonalB1.z * v124
           + this->worldSpaceOrthogonalB1.y * v126
           + this->worldSpaceOrthogonalB1.x * v125;
      v145 = this->worldSpaceOrthogonalB2.z * v124
           + this->worldSpaceOrthogonalB2.y * v126
           + this->worldSpaceOrthogonalB2.x * v125;
      if ( stru_2A36AD0.value )
      {
        v120->impulse.v.m128d_f64[1] = v144;
        _stream->data.mData[1].impulse.v.m128d_f64[1] = v145;
      }
      else
      {
        v120->impulse.v.m128d_f64[0] = v144;
        _stream->data.mData[1].impulse.v.m128d_f64[0] = v145;
      }
      v146 = (float)(this->worldSpaceOrthogonalB1.z * v142)
           + (float)((float)(this->worldSpaceOrthogonalB1.y * v141) + (float)(this->worldSpaceOrthogonalB1.x * v140));
      v147 = (float)(v142 * this->worldSpaceOrthogonalB2.z)
           + (float)((float)(v141 * this->worldSpaceOrthogonalB2.y) + (float)(v140 * this->worldSpaceOrthogonalB2.x));
      v148 = _stream->data.mData;
      v148->reaction.pos = v146;
      v148[1].reaction.pos = v147;
      v148->maxImpulse.pos = v143;
      v148[1].maxImpulse.pos = v143;
      v149 = -v143;
      v148->minImpulse.pos = v149;
      v148[1].minImpulse.pos = v149;
    }
  }
  else
  {
    v55 = this->worldSpaceOrthogonalB1.x;
    v56 = _stream->data.mData->impulse.v.m128d_f64[0];
    v57 = this->worldSpaceOrthogonalB2.x;
    v58 = _stream->data.mData[1].impulse.v.m128d_f64[0];
    v174 = v58 * v57 + v56 * v55;
    v59 = this->worldSpaceOrthogonalB1.y;
    v60 = this->worldSpaceOrthogonalB2.y;
    v61 = v58 * v60 + v56 * v59;
    v62 = this->worldSpaceOrthogonalB1.z;
    v63 = this->worldSpaceOrthogonalB2.z;
    v64 = v58 * v63 + v56 * v62;
    v65 = _stream->data.mData->impulse.v.m128d_f64[1];
    v66 = v55 * v65;
    v67 = v59 * v65;
    v68 = v65 * v62;
    v69 = _stream->data.mData[1].impulse.v.m128d_f64[1];
    v165 = v57 * v69 + v66;
    v177 = v60 * v69 + v67;
    v70 = v69 * v63 + v68;
    v71 = (__m128)LODWORD(this->orthogonalAxisB1.x);
    v72 = (__m128)LODWORD(this->orthogonalAxisB1.y);
    v73 = (__m128)LODWORD(this->orthogonalAxisB1.z);
    v74 = _cB->rotation.elt[2][2] * v73.m128_f32[0];
    v75 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v73, v73, 224), _mm_unpacklo_ps(v150, (__m128)LODWORD(_cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v72, v72, 224), _mm_unpacklo_ps(v15, v167)),
              _mm_mul_ps(_mm_shuffle_ps(v71, v71, 224), _mm_unpacklo_ps(v14, v156))));
    v76 = (float)((float)(_cB->rotation.elt[2][1] * v72.m128_f32[0]) + (float)(_cB->rotation.elt[2][0] * v71.m128_f32[0]))
        + v74;
    _mm_storel_ps((double *)&this->worldSpaceOrthogonalB1.x, v75);
    this->worldSpaceOrthogonalB1.z = v76;
    v77 = (__m128)LODWORD(this->orthogonalAxisB2.x);
    v78 = (__m128)LODWORD(this->orthogonalAxisB2.y);
    v79 = (__m128)LODWORD(this->orthogonalAxisB2.z);
    v80 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v79, v79, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v78, v78, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v77, v77, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0])))));
    v78.m128_f32[0] = (float)(v78.m128_f32[0] * _cB->rotation.elt[2][1])
                    + (float)(v77.m128_f32[0] * _cB->rotation.elt[2][0]);
    v79.m128_f32[0] = v79.m128_f32[0] * _cB->rotation.elt[2][2];
    _mm_storel_ps((double *)&this->worldSpaceOrthogonalB2.x, v80);
    v79.m128_f32[0] = v79.m128_f32[0] + v78.m128_f32[0];
    LODWORD(this->worldSpaceOrthogonalB2.z) = v79.m128_i32[0];
    _stream->data.mData->impulse.v.m128d_f64[0] = v76 * v64
                                                + _mm_shuffle_ps(v75, v75, 229).m128_f32[0] * v61
                                                + v75.m128_f32[0] * v174;
    _stream->data.mData[1].impulse.v.m128d_f64[0] = v79.m128_f32[0] * v64
                                                  + _mm_shuffle_ps(v80, v80, 229).m128_f32[0] * v61
                                                  + v80.m128_f32[0] * v174;
    v81 = this->worldSpaceOrthogonalB2.z * v70
        + this->worldSpaceOrthogonalB2.y * v177
        + this->worldSpaceOrthogonalB2.x * v165;
    _stream->data.mData->impulse.v.m128d_f64[1] = this->worldSpaceOrthogonalB1.z * v70
                                                + this->worldSpaceOrthogonalB1.y * v177
                                                + this->worldSpaceOrthogonalB1.x * v165;
    _stream->data.mData[1].impulse.v.m128d_f64[1] = v81;
    v82 = _stream->data.mData;
    v82->jacobian.a.linV4.m128_u64[0] = 0;
    v82->jacobian.a.linV4.m128_i32[2] = 0;
    v82->jacobian.b.linV4.m128_u64[0] = 0;
    v82->jacobian.b.linV4.m128_i32[2] = 0;
    v83 = this->worldSpaceOrthogonalB1.x;
    v82->jacobian.a.ang.x = v83;
    v84 = this->worldSpaceOrthogonalB1.y;
    v82->jacobian.a.ang.y = v84;
    v85 = this->worldSpaceOrthogonalB1.z;
    v82->jacobian.a.ang.z = v85;
    v86 = _mm_cvtsi32_si128(LODWORD(v83));
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v88 = _mm_cvtsi32_si128(LODWORD(v84));
    v89 = _mm_cvtsi32_si128(LODWORD(v85));
    v82->jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v86, si128));
    v82->jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v88, si128));
    v82->jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v89, si128));
    v82[1].jacobian.a.linV4.m128_u64[0] = 0;
    v82[1].jacobian.a.linV4.m128_i32[2] = 0;
    v82[1].jacobian.b.linV4.m128_u64[0] = 0;
    v82[1].jacobian.b.linV4.m128_i32[2] = 0;
    v90 = this->worldSpaceOrthogonalB2.x;
    v82[1].jacobian.a.ang.x = v90;
    v91 = this->worldSpaceOrthogonalB2.y;
    v82[1].jacobian.a.ang.y = v91;
    v92 = this->worldSpaceOrthogonalB2.z;
    v82[1].jacobian.a.ang.z = v92;
    v93 = _mm_cvtsi32_si128(LODWORD(v90));
    v94 = _mm_cvtsi32_si128(LODWORD(v91));
    v95 = _mm_cvtsi32_si128(LODWORD(v92));
    v82[1].jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v93, si128));
    v82[1].jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v94, si128));
    v82[1].jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v95, si128));
    v82[2].jacobian.a.linV4.m128_u64[0] = 0;
    v82[2].jacobian.a.linV4.m128_i32[2] = 0;
    v82[2].jacobian.b.linV4.m128_u64[0] = 0;
    v82[2].jacobian.b.linV4.m128_i32[2] = 0;
    *(float *)&v70 = _mm_shuffle_ps(x, x, 229).m128_f32[0];
    v82[2].jacobian.a.angV4.m128_i32[0] = LODWORD(v70);
    v82[2].jacobian.a.angV4.m128_i32[1] = v170.m128_i32[0];
    v82[2].jacobian.a.angV4.m128_i32[2] = x.m128_i32[0];
    v82[2].jacobian.b.angV4.m128_i32[0] = LODWORD(v70) ^ si128.m128i_i32[0];
    v82[2].jacobian.b.angV4.m128_i32[1] = v170.m128_i32[0] ^ si128.m128i_i32[0];
    v82[2].jacobian.b.angV4.m128_i32[2] = x.m128_i32[0] ^ si128.m128i_i32[0];
    *(float *)&v81 = _bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x;
    *(float *)&v64 = _bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y;
    v75.m128_f32[0] = _bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z;
    v166 = *(float *)v86.m128i_i32;
    v82->reaction.vel = (float)(v75.m128_f32[0] * *(float *)v89.m128i_i32)
                      + (float)((float)(*(float *)&v64 * *(float *)v88.m128i_i32)
                              + (float)(*(float *)&v81 * *(float *)v86.m128i_i32));
    v82[1].reaction.vel = (float)(v75.m128_f32[0] * *(float *)v95.m128i_i32)
                        + (float)((float)(*(float *)&v64 * *(float *)v94.m128i_i32)
                                + (float)(*(float *)&v81 * *(float *)v93.m128i_i32));
    v79.m128_f32[0] = v82->impulse.v.m128d_f64[0];
    *(float *)v86.m128i_i32 = v82[1].impulse.v.m128d_f64[0];
    v79.m128_f32[0] = fsqrt(
                        (float)(*(float *)v86.m128i_i32 * *(float *)v86.m128i_i32)
                      + (float)(v79.m128_f32[0] * v79.m128_f32[0]))
                    * _config->align2AxesFrictionConstant;
    LODWORD(v82[2].maxImpulse.vel) = v79.m128_i32[0];
    LODWORD(v82[2].minImpulse.vel) = si128.m128i_i32[0] ^ v79.m128_i32[0];
    v82[2].reaction.vel = (float)(v75.m128_f32[0] * x.m128_f32[0])
                        + (float)((float)(*(float *)&v64 * v170.m128_f32[0]) + (float)(*(float *)&v81 * *(float *)&v70));
    v96 = _mm_shuffle_ps(_mm_shuffle_ps(v170, v22, 17), v22, 226);
    v153 = _mm_sub_ps(_mm_mul_ps(x, v22), _mm_mul_ps(_mm_unpacklo_ps(v170, x), v96));
    v169 = (float)(_mm_shuffle_ps(v170, v170, 229).m128_f32[0] * v170.m128_f32[0])
         - (float)(*(float *)&v70 * v22.m128_f32[0]);
    v97 = _mm_mul_ps(v96, x);
    xa = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
    if ( cosf(xa) <= (float)((float)(_mm_shuffle_ps(v97, v97, 229).m128_f32[0]
                                   + (float)(v170.m128_f32[0] * v22.m128_f32[0]))
                           + v97.m128_f32[0]) )
    {
      v101 = *(float *)v89.m128i_i32;
      v102 = v166;
      v103 = *(float *)v88.m128i_i32;
      v104 = v153;
      v100 = v169;
    }
    else
    {
      v98 = _mm_mul_ps(v153, v153);
      v171 = fsqrt((float)(v169 * v169) + (float)(_mm_shuffle_ps(v98, v98, 229).m128_f32[0] + v98.m128_f32[0]));
      v99 = (__m128)LODWORD(xa);
      v99.m128_f32[0] = sinf(xa);
      if ( v171 <= 0.0000099999997 )
      {
        v130 = v99;
        v102 = v166;
        v130.m128_f32[0] = v99.m128_f32[0] * v166;
        v131 = v99;
        v103 = *(float *)v88.m128i_i32;
        v131.m128_f32[0] = v99.m128_f32[0] * *(float *)v88.m128i_i32;
        v104 = _mm_unpacklo_ps(v130, v131);
        v101 = *(float *)v89.m128i_i32;
        v100 = v99.m128_f32[0] * *(float *)v89.m128i_i32;
      }
      else
      {
        v99.m128_f32[0] = v99.m128_f32[0] / v171;
        v100 = v169 * v99.m128_f32[0];
        v101 = *(float *)v89.m128i_i32;
        v102 = v166;
        v103 = *(float *)v88.m128i_i32;
        v104 = _mm_mul_ps(v153, _mm_shuffle_ps(v99, v99, 224));
      }
    }
    v132 = _config->align2AxesCorrectionDamping;
    v133 = v104.m128_f32[0] * v132;
    v134 = _mm_shuffle_ps(v104, v104, 229).m128_f32[0] * v132;
    v135 = v100 * v132;
    v82->reaction.pos = (float)(v101 * v135) + (float)((float)(v103 * v134) + (float)(v102 * v133));
    v82[1].reaction.pos = (float)(v135 * *(float *)v95.m128i_i32)
                        + (float)((float)(v134 * *(float *)v94.m128i_i32) + (float)(v133 * *(float *)v93.m128i_i32));
    v136 = v82->impulse.v.m128d_f64[1];
    v137 = v82[1].impulse.v.m128d_f64[1];
    v138 = fsqrt((float)(v137 * v137) + (float)(v136 * v136)) * _config->align2AxesPositionStageFrictionConstant;
    v82[2].maxImpulse.pos = v138;
    v82[2].minImpulse.pos = -v138;
    v82[2].reaction.pos = 0.0;
  }
}


// Address: 0x166b650 | Name: _ZN3RBX6Solver20ConstraintAlign2Axes8setAxisAERKN3G3D7Vector3E
void __fastcall RBX::Solver::ConstraintAlign2Axes::setAxisA(
        RBX::Solver::ConstraintAlign2Axes *this,
        const RBX::Vector3 *_axisA)
{
  this->axisA = *_axisA;
}


// Address: 0x166b660 | Name: _ZN3RBX6Solver20ConstraintAlign2Axes8setAxisBERKN3G3D7Vector3E
void __fastcall RBX::Solver::ConstraintAlign2Axes::setAxisB(
        RBX::Solver::ConstraintAlign2Axes *this,
        const RBX::Vector3 *_axisB)
{
  this->axisB = *_axisB;
  G3D::Vector3::generateOrthonormalBasis(&this->orthogonalAxisB1, &this->orthogonalAxisB2, &this->axisB, 0);
}


// Address: 0x166b690 | Name: _ZNK3RBX6Solver20ConstraintAlign2Axes9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintAlign2Axes::serialize(
        const RBX::Solver::ConstraintAlign2Axes *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax
  RBX::Solver::DebugSerializer *v4; // rax
  RBX::Solver::DebugSerializer *v5; // rax
  RBX::Solver::DebugSerializer *v6; // rax

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->axisA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->axisB);
  v4 = RBX::Solver::DebugSerializer::operator&(v3, &this->orthogonalAxisB1);
  v5 = RBX::Solver::DebugSerializer::operator&(v4, &this->orthogonalAxisB2);
  v6 = RBX::Solver::DebugSerializer::operator&(v5, &this->worldSpaceOrthogonalB1);
  RBX::Solver::DebugSerializer::operator&(v6, &this->worldSpaceOrthogonalB2);
}


// Address: 0x166b6f0 | Name: _ZN3RBX6Solver19ConstraintPerp2AxesC2EPNS_4BodyES3_
void __fastcall RBX::Solver::ConstraintPerp2Axes::ConstraintPerp2Axes(
        RBX::Solver::ConstraintPerp2Axes *this,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v4; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 1;
  this->ldlMask = 1;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00
                                                          | 3;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 1;
  }
  v4 = operator new[](0x48u);
  *v4 = 0;
  v4[1] = xmmword_3E95E0;
  v4[3] = 0;
  v4[2] = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *v4 = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v4;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2640;
  *(_OWORD *)&this->axisA.x = 0x3F800000u;
  *(_QWORD *)&this->axisB.y = 1065353216;
  this->worldspaceOrthoDirection.x = 1.0;
  this->complianceMaxTorque = 0.0;
  this->isCompliant = 0;
  *(_QWORD *)&this->worldspaceOrthoDirection.y = 0;
  *(_QWORD *)&this->complianceMaxAngularVelocity = 2139095040;
  this->complianceD = 0.0;
}


// Address: 0x166b7e0 | Name: _ZN3RBX6Solver19ConstraintPerp2AxesC2ENS0_10Constraint5TypesEPNS_4BodyES5_
void __fastcall RBX::Solver::ConstraintPerp2Axes::ConstraintPerp2Axes(
        RBX::Solver::ConstraintPerp2Axes *this,
        RBX::Solver::Constraint::Types _type,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v5; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 1;
  this->ldlMask = 1;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = (unsigned __int8)_type
                                                          | *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 1;
  }
  v5 = operator new[](0x48u);
  *v5 = 0;
  v5[1] = xmmword_3E95E0;
  v5[3] = 0;
  v5[2] = 0;
  *((_QWORD *)v5 + 8) = 0;
  if ( value )
    *v5 = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v5;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2640;
  *(_OWORD *)&this->axisA.x = 0x3F800000u;
  *(_QWORD *)&this->axisB.y = 1065353216;
  this->worldspaceOrthoDirection.x = 1.0;
  this->complianceMaxTorque = 0.0;
  this->isCompliant = 0;
  *(_QWORD *)&this->worldspaceOrthoDirection.y = 0;
  *(_QWORD *)&this->complianceMaxAngularVelocity = 2139095040;
  this->complianceD = 0.0;
}


// Address: 0x166b8d0 | Name: _ZN3RBX6Solver19ConstraintPerp2Axes13updateLDLMaskEv
void __fastcall RBX::Solver::ConstraintPerp2Axes::updateLDLMask(RBX::Solver::ConstraintPerp2Axes *this)
{
  int dimensions; // eax
  uint8_t v2; // dl
  int v3; // ecx
  unsigned int v4; // esi
  __m128i v5; // xmm2
  __m128i v6; // xmm0
  __m128i v7; // xmm8
  __m128i v8; // xmm12
  __m128d v9; // xmm13
  __m128i v10; // xmm9
  __m128i v11; // xmm10
  __m128i v12; // xmm11
  __m128i v13; // xmm1
  __m128i v14; // xmm6
  __m128i v15; // xmm5
  double v16; // xmm7_8
  __m128d v17; // xmm5
  double v18; // xmm4_8
  __m128d v19; // xmm6
  __m128i v20; // xmm5
  __m128i v21; // xmm0
  __m128i v22; // xmm3
  double v23; // xmm4_8
  __m128d v24; // xmm0
  __m128i v25; // xmm6
  __m128d v26; // xmm1
  __m128i si128; // xmm3
  __m128i v28; // xmm4
  __m128i v29; // xmm2
  __m128d v30; // xmm5
  __m128d v31; // xmm7
  __m128i v32; // xmm4
  __m128d v33; // xmm4
  __m128i v34; // xmm0

  if ( this->isCompliant )
  {
    *(_WORD *)&this->ldlDimensions = 0;
    return;
  }
  *(_WORD *)&this->ldlDimensions = 256;
  dimensions = this->dimensions;
  if ( this->dimensions )
  {
    v2 = 0;
    v3 = 0;
    if ( (unsigned __int8)dimensions <= 3u )
      goto LABEL_11;
    v3 = dimensions & 0xFC;
    if ( (dimensions & 0xFFFFFFFC) == 4 )
    {
      v5 = _mm_slli_si128((__m128i)1uLL, 8);
      v6 = 0;
      v13 = 0;
      if ( (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_9:
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
        v28 = v5;
        v29 = _mm_and_si128(_mm_add_epi64(v5, (__m128i)xmmword_3EA880), si128);
        v30 = (__m128d)_mm_load_si128((const __m128i *)&xmmword_3E95F0);
        v31 = (__m128d)_mm_srl_epi64((__m128i)v30, _mm_shuffle_epi32(v29, 78));
        v32 = _mm_and_si128(v28, si128);
        *(_QWORD *)&v31.m128d_f64[0] = *(_QWORD *)&v30.m128d_f64[0] >> v29.m128i_i8[0];
        v29.m128i_i64[0] = *(_QWORD *)&v30.m128d_f64[0] >> v32.m128i_i8[0];
        v33 = (__m128d)_mm_srl_epi64((__m128i)v30, _mm_shuffle_epi32(v32, 78));
        v13 = _mm_add_epi64(v13, (__m128i)_mm_and_pd(v31, v30));
        v33.m128d_f64[0] = *(double *)v29.m128i_i64;
        v6 = _mm_add_epi64(v6, (__m128i)_mm_and_pd(v33, v30));
      }
    }
    else
    {
      v4 = (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1)
         - ((((dimensions & 0xFFFFFFFC) - 4) >> 2)
          + 1);
      v5 = _mm_slli_si128((__m128i)1uLL, 8);
      v6 = 0;
      v7 = _mm_load_si128((const __m128i *)&xmmword_3EA880);
      v8 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
      v9 = (__m128d)_mm_load_si128((const __m128i *)&xmmword_3E95F0);
      v10 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
      v11 = _mm_load_si128((const __m128i *)&xmmword_3EA510);
      v12 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
      v13 = 0;
      do
      {
        v14 = _mm_and_si128(_mm_add_epi64(v5, v7), v8);
        v15 = _mm_and_si128(v5, v8);
        *(_QWORD *)&v16 = *(_QWORD *)&v9.m128d_f64[0] >> v15.m128i_i8[0];
        v17 = (__m128d)_mm_srl_epi64((__m128i)v9, _mm_shuffle_epi32(v15, 78));
        *(_QWORD *)&v18 = *(_QWORD *)&v9.m128d_f64[0] >> v14.m128i_i8[0];
        v19 = (__m128d)_mm_srl_epi64((__m128i)v9, _mm_shuffle_epi32(v14, 78));
        v17.m128d_f64[0] = v16;
        v19.m128d_f64[0] = v18;
        v20 = _mm_add_epi64((__m128i)_mm_and_pd(v17, v9), v6);
        v21 = _mm_and_si128(_mm_add_epi64(v5, v10), v8);
        v22 = _mm_and_si128(_mm_add_epi64(v5, v11), v8);
        *(_QWORD *)&v23 = *(_QWORD *)&v9.m128d_f64[0] >> v21.m128i_i8[0];
        v24 = (__m128d)_mm_srl_epi64((__m128i)v9, _mm_shuffle_epi32(v21, 78));
        v25 = _mm_add_epi64((__m128i)_mm_and_pd(v19, v9), v13);
        v26 = (__m128d)_mm_srl_epi64((__m128i)v9, _mm_shuffle_epi32(v22, 78));
        v24.m128d_f64[0] = v23;
        *(_QWORD *)&v26.m128d_f64[0] = *(_QWORD *)&v9.m128d_f64[0] >> v22.m128i_i8[0];
        v6 = _mm_add_epi64((__m128i)_mm_and_pd(v24, v9), v20);
        v13 = _mm_add_epi64((__m128i)_mm_and_pd(v26, v9), v25);
        v5 = _mm_add_epi64(v5, v12);
        v4 += 2;
      }
      while ( v4 );
      if ( (((unsigned __int8)(((dimensions & 0xFFFFFFFC) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_9;
    }
    v34 = _mm_add_epi64(v6, v13);
    v2 = _mm_cvtsi128_si32(_mm_add_epi64(_mm_shuffle_epi32(v34, 78), v34));
    if ( v3 == dimensions )
    {
LABEL_12:
      this->ldlDimensions = v2;
      return;
    }
    do
LABEL_11:
      v2 += (1u >> v3++) & 1;
    while ( dimensions != v3 );
    goto LABEL_12;
  }
}


// Address: 0x166bb20 | Name: _ZN3RBX6Solver19ConstraintPerp2Axes13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintPerp2Axes::buildEquation(
        RBX::Solver::ConstraintPerp2Axes *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        __m128 _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm7
  __m128 v17; // xmm8
  __m128 v18; // xmm7
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm6
  __m128 v22; // xmm3
  float v23; // xmm8_4
  float v24; // xmm3_4
  float y; // xmm4_4
  __m128 v26; // xmm0
  const RBX::Solver::SolverBodyDynamicProperties *v27; // rcx
  float v28; // xmm1_4
  float v29; // xmm2_4
  __m128 v30; // xmm0
  unsigned int v31; // eax
  __m128i v32; // xmm2
  __m128i v33; // xmm1
  __m128i v34; // xmm6
  __m128 v35; // xmm1
  __m128i v36; // xmm3
  float v37; // xmm5_4
  __m128 v38; // xmm4
  float v39; // xmm2_4
  __m128 v40; // xmm4
  __m128 v41; // xmm0
  float v42; // xmm2_4
  float v43; // xmm2_4
  float v44; // xmm1_4
  G3D::Vector3 *p_rkV; // rdx
  float v46; // xmm1_4
  float *p_x; // rcx
  G3D::Vector3 rkV; // [rsp+8h] [rbp-D0h] BYREF
  G3D::Vector3 rkW; // [rsp+18h] [rbp-C0h] BYREF
  float v50; // [rsp+28h] [rbp-B0h] BYREF
  float v51; // [rsp+2Ch] [rbp-ACh] BYREF
  __m128 v52; // [rsp+30h] [rbp-A8h]
  __m128 v53; // [rsp+40h] [rbp-98h]
  __m128 x; // [rsp+50h] [rbp-88h]
  __m128 v55; // [rsp+60h] [rbp-78h]
  __m128 v56; // [rsp+70h] [rbp-68h]
  __m128 v57; // [rsp+80h] [rbp-58h]
  __m128 v58; // [rsp+90h] [rbp-48h]

  v58 = _dt;
  x_low = (__m128)LODWORD(this->axisB.x);
  y_low = (__m128)LODWORD(this->axisB.y);
  z_low = (__m128)LODWORD(this->axisB.z);
  v17 = (__m128)LODWORD(cB->rotation.elt[1][2]);
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * z_low.m128_f32[0])
                  + (float)((float)(cB->rotation.elt[1][1] * y_low.m128_f32[0])
                          + (float)(cB->rotation.elt[1][0] * x_low.m128_f32[0]));
  v18 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][2]), (__m128)LODWORD(cB->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][1]), (__m128)LODWORD(cB->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][0]), (__m128)LODWORD(cB->rotation.elt[0][0])))));
  v19 = (__m128)LODWORD(this->axisA.x);
  v20 = (__m128)LODWORD(this->axisA.y);
  v21 = (__m128)LODWORD(this->axisA.z);
  v22 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v21, v21, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][2]), (__m128)LODWORD(cA->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v20, v20, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][1]), (__m128)LODWORD(cA->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v19, v19, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][0]), (__m128)LODWORD(cA->rotation.elt[1][0])))));
  v21.m128_f32[0] = (float)(v21.m128_f32[0] * cA->rotation.elt[2][2])
                  + (float)((float)(v20.m128_f32[0] * cA->rotation.elt[2][1])
                          + (float)(v19.m128_f32[0] * cA->rotation.elt[2][0]));
  _mm_storel_ps((double *)&rkW.x, v22);
  LODWORD(rkW.z) = v21.m128_i32[0];
  x = v21;
  v52 = v17;
  v57 = v22;
  v53 = v18;
  v55 = _mm_shuffle_ps(v18, v18, 229);
  v56 = _mm_shuffle_ps(v22, v22, 229);
  v19.m128_f32[0] = (float)(v17.m128_f32[0] * v22.m128_f32[0]) - (float)(v55.m128_f32[0] * v56.m128_f32[0]);
  _mm_storel_ps(
    (double *)&this->worldspaceOrthoDirection.x,
    _mm_sub_ps(
      _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v21, v56, 0), v56, 226), v18),
      _mm_mul_ps(_mm_unpacklo_ps(v21, v22), _mm_unpacklo_ps(v17, v18))));
  LODWORD(this->worldspaceOrthoDirection.z) = v19.m128_i32[0];
  v23 = G3D::Vector3::unitize(&this->worldspaceOrthoDirection, v19.m128_f32[0]);
  if ( v23 >= 0.000099999997 )
  {
    v27 = _bodyB;
    v26 = x;
    v28 = v53.m128_f32[0];
    v29 = v52.m128_f32[0];
    v24 = v57.m128_f32[0];
    y = v56.m128_f32[0];
  }
  else
  {
    *(_QWORD *)&rkV.x = 0;
    rkV.z = 0.0;
    x.m128_f32[0] = v23;
    G3D::Vector3::generateOrthonormalBasis(&this->worldspaceOrthoDirection, &rkV, &rkW, 1);
    v23 = x.m128_f32[0];
    v24 = rkW.x;
    y = rkW.y;
    v26 = (__m128)LODWORD(rkW.z);
    v27 = _bodyB;
    v28 = v53.m128_f32[0];
    v29 = v52.m128_f32[0];
  }
  v26.m128_f32[0] = (float)(v26.m128_f32[0] * v28) + (float)((float)(v29 * y) + (float)(v24 * v55.m128_f32[0]));
  v30 = _mm_xor_ps(v26, *(__m128 *)&stru_3E4970.x);
  LODWORD(rkV.x) = v30.m128_i32[0];
  _jacobian->a.linV4.m128_u64[0] = 0;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 0;
  _jacobian->b.linV4.m128_i32[2] = 0;
  v31 = LODWORD(this->worldspaceOrthoDirection.x);
  _jacobian->a.angV4.m128_i32[0] = v31;
  v32 = _mm_loadl_epi64((const __m128i *)&this->worldspaceOrthoDirection.y);
  v33 = _mm_shuffle_epi32(v32, 212);
  _jacobian->a.angV4.m128_i32[1] = _mm_cvtsi128_si32(v32);
  _jacobian->a.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v33, 78));
  v34 = _mm_cvtsi32_si128(v31);
  v35 = (__m128)_mm_shuffle_epi32(v33, 232);
  v36 = _mm_shuffle_epi32((__m128i)v35, 229);
  _jacobian->b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v34, *(__m128i *)&stru_3E4970.x));
  _jacobian->b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128((__m128i)v35, *(__m128i *)&stru_3E4970.x));
  _jacobian->b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v36, *(__m128i *)&stru_3E4970.x));
  v37 = (float)((float)(v27->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z) * *(float *)v36.m128i_i32)
      + (float)((float)((float)(v27->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y) * v35.m128_f32[0])
              + (float)((float)(v27->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x)
                      * *(float *)v34.m128i_i32));
  if ( this->isCompliant )
  {
    v38 = _mm_mul_ps(
            _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&v27->angularVelocity.y,
              (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y),
            v35);
    v39 = (float)((float)(v27->angularVelocity.x - _bodyA->angularVelocity.x) * *(float *)v34.m128i_i32)
        + v38.m128_f32[0];
    v40 = _mm_shuffle_ps(v38, v38, 229);
    v40.m128_f32[0] = v40.m128_f32[0] + v39;
    v52 = v40;
    v53.m128_f32[0] = v37;
    v30.m128_f32[0] = atan2f(v30.m128_f32[0], v23);
    v41 = _mm_mul_ps(_mm_unpacklo_ps(v30, v52), (__m128)*(unsigned __int64 *)&this->complianceP);
    v42 = v58.m128_f32[0];
    _velocityStage->reaction = v53.m128_f32[0]
                             - fmaxf(
                                 fminf(
                                   v52.m128_f32[0]
                                 - (float)((float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0] + v41.m128_f32[0])
                                         * v58.m128_f32[0]),
                                   this->complianceMaxAngularVelocity),
                                 -this->complianceMaxAngularVelocity);
    v43 = v42 * this->complianceMaxTorque;
    _velocityStage->minImpulseValue = -v43;
    _velocityStage->maxImpulseValue = v43;
    _positionStage->v.m128_i32[2] = 0;
    _positionStage->v.m128_u64[0] = 0;
  }
  else
  {
    _velocityStage->reaction = v37;
    v44 = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
    p_rkV = &rkV;
    if ( v30.m128_f32[0] > v44 )
      p_rkV = (G3D::Vector3 *)&v51;
    v51 = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
    v46 = -v44;
    p_x = &v50;
    if ( v46 <= p_rkV->x )
      p_x = &p_rkV->x;
    v50 = v46;
    rkV.x = *p_x;
    _positionStage->reaction = rkV.x * _config->align2AxesCorrectionDamping;
  }
}


// Address: 0x166bf70 | Name: _ZN3RBX6Solver19ConstraintPerp2Axes16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintPerp2Axes::buildEquationLDL(
        RBX::Solver::ConstraintPerp2Axes *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        __m128 _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm7
  __m128 v13; // xmm8
  __m128 v14; // xmm7
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  __m128 v17; // xmm6
  __m128 v18; // xmm3
  float v19; // xmm8_4
  float v20; // xmm3_4
  float y; // xmm4_4
  __m128 v22; // xmm0
  float v23; // xmm1_4
  float v24; // xmm2_4
  __m128 v25; // xmm0
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rbx
  float v27; // eax
  __m128i v28; // xmm2
  __m128i v29; // xmm1
  __m128i v30; // xmm6
  __m128 v31; // xmm1
  __m128i v32; // xmm3
  float v33; // xmm5_4
  __m128 v34; // xmm4
  float v35; // xmm2_4
  __m128 v36; // xmm4
  __m128 v37; // xmm0
  float v38; // xmm2_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  G3D::Vector3 *p_rkV; // rdx
  float *p_x; // rcx
  G3D::Vector3 rkV; // [rsp+8h] [rbp-C0h] BYREF
  G3D::Vector3 rkW; // [rsp+18h] [rbp-B0h] BYREF
  float v45; // [rsp+28h] [rbp-A0h] BYREF
  float v46; // [rsp+2Ch] [rbp-9Ch] BYREF
  __m128 v47; // [rsp+30h] [rbp-98h]
  __m128 v48; // [rsp+40h] [rbp-88h]
  __m128 x; // [rsp+50h] [rbp-78h]
  __m128 v50; // [rsp+60h] [rbp-68h]
  __m128 v51; // [rsp+70h] [rbp-58h]
  __m128 v52; // [rsp+80h] [rbp-48h]
  __m128 v53; // [rsp+90h] [rbp-38h]

  v53 = _dt;
  x_low = (__m128)LODWORD(this->axisB.x);
  y_low = (__m128)LODWORD(this->axisB.y);
  z_low = (__m128)LODWORD(this->axisB.z);
  v13 = (__m128)LODWORD(_cB->rotation.elt[1][2]);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * z_low.m128_f32[0])
                  + (float)((float)(_cB->rotation.elt[1][1] * y_low.m128_f32[0])
                          + (float)(_cB->rotation.elt[1][0] * x_low.m128_f32[0]));
  v14 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][2]), (__m128)LODWORD(_cB->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][1]), (__m128)LODWORD(_cB->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][0]), (__m128)LODWORD(_cB->rotation.elt[0][0])))));
  v15 = (__m128)LODWORD(this->axisA.x);
  v16 = (__m128)LODWORD(this->axisA.y);
  v17 = (__m128)LODWORD(this->axisA.z);
  v18 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v17, v17, 224),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v16, v16, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v15, v15, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0])))));
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * _cA->rotation.elt[2][2])
                  + (float)((float)(v16.m128_f32[0] * _cA->rotation.elt[2][1])
                          + (float)(v15.m128_f32[0] * _cA->rotation.elt[2][0]));
  _mm_storel_ps((double *)&rkW.x, v18);
  LODWORD(rkW.z) = v17.m128_i32[0];
  x = v17;
  v47 = v13;
  v52 = v18;
  v48 = v14;
  v50 = _mm_shuffle_ps(v14, v14, 229);
  v51 = _mm_shuffle_ps(v18, v18, 229);
  v15.m128_f32[0] = (float)(v13.m128_f32[0] * v18.m128_f32[0]) - (float)(v50.m128_f32[0] * v51.m128_f32[0]);
  _mm_storel_ps(
    (double *)&this->worldspaceOrthoDirection.x,
    _mm_sub_ps(
      _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v17, v51, 0), v51, 226), v14),
      _mm_mul_ps(_mm_unpacklo_ps(v17, v18), _mm_unpacklo_ps(v13, v14))));
  LODWORD(this->worldspaceOrthoDirection.z) = v15.m128_i32[0];
  v19 = G3D::Vector3::unitize(&this->worldspaceOrthoDirection, v15.m128_f32[0]);
  if ( v19 >= 0.000099999997 )
  {
    v22 = x;
    v23 = v48.m128_f32[0];
    v24 = v47.m128_f32[0];
    v20 = v52.m128_f32[0];
    y = v51.m128_f32[0];
  }
  else
  {
    *(_QWORD *)&rkV.x = 0;
    rkV.z = 0.0;
    x.m128_f32[0] = v19;
    G3D::Vector3::generateOrthonormalBasis(&this->worldspaceOrthoDirection, &rkV, &rkW, 1);
    v19 = x.m128_f32[0];
    v20 = rkW.x;
    y = rkW.y;
    v22 = (__m128)LODWORD(rkW.z);
    v23 = v48.m128_f32[0];
    v24 = v47.m128_f32[0];
  }
  v22.m128_f32[0] = (float)(v22.m128_f32[0] * v23) + (float)((float)(v24 * y) + (float)(v20 * v50.m128_f32[0]));
  v25 = _mm_xor_ps(v22, *(__m128 *)&stru_3E4970.x);
  LODWORD(rkV.x) = v25.m128_i32[0];
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 0;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 0;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  v27 = this->worldspaceOrthoDirection.x;
  mData->jacobian.a.ang.x = v27;
  v28 = _mm_loadl_epi64((const __m128i *)&this->worldspaceOrthoDirection.y);
  v29 = _mm_shuffle_epi32(v28, 212);
  mData->jacobian.a.angV4.m128_i32[1] = _mm_cvtsi128_si32(v28);
  mData->jacobian.a.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v29, 78));
  v30 = _mm_cvtsi32_si128(LODWORD(v27));
  v31 = (__m128)_mm_shuffle_epi32(v29, 232);
  v32 = _mm_shuffle_epi32((__m128i)v31, 229);
  mData->jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v30, *(__m128i *)&stru_3E4970.x));
  mData->jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128((__m128i)v31, *(__m128i *)&stru_3E4970.x));
  mData->jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v32, *(__m128i *)&stru_3E4970.x));
  v33 = (float)((float)(_bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z)
              * *(float *)v32.m128i_i32)
      + (float)((float)((float)(_bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y)
                      * v31.m128_f32[0])
              + (float)((float)(_bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x)
                      * *(float *)v30.m128i_i32));
  if ( this->isCompliant )
  {
    v34 = _mm_mul_ps(
            _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y,
              (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y),
            v31);
    v35 = (float)((float)(_bodyB->angularVelocity.x - _bodyA->angularVelocity.x) * *(float *)v30.m128i_i32)
        + v34.m128_f32[0];
    v36 = _mm_shuffle_ps(v34, v34, 229);
    v36.m128_f32[0] = v36.m128_f32[0] + v35;
    v47 = v36;
    v48.m128_f32[0] = v33;
    v25.m128_f32[0] = atan2f(v25.m128_f32[0], v19);
    v37 = _mm_mul_ps(_mm_unpacklo_ps(v25, v47), (__m128)*(unsigned __int64 *)&this->complianceP);
    v33 = v48.m128_f32[0]
        - fmaxf(
            fminf(
              v47.m128_f32[0]
            - (float)((float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0]) * v53.m128_f32[0]),
              this->complianceMaxAngularVelocity),
            -this->complianceMaxAngularVelocity);
    v38 = v53.m128_f32[0] * this->complianceMaxTorque;
    mData->minImpulse.vel = -v38;
    mData->maxImpulse.vel = v38;
    mData->maxImpulse.pos = 0.0;
    mData->minImpulse.pos = 0.0;
    v39 = 0.0;
  }
  else
  {
    v40 = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
    p_rkV = &rkV;
    if ( v25.m128_f32[0] > v40 )
      p_rkV = (G3D::Vector3 *)&v46;
    v46 = _config->align2AxesMaxCorrectiveAngle * 0.017453292;
    v45 = -v40;
    p_x = &v45;
    if ( (float)-v40 <= p_rkV->x )
      p_x = &p_rkV->x;
    rkV.x = *p_x;
    v39 = rkV.x * _config->align2AxesCorrectionDamping;
  }
  mData->reaction.vel = v33;
  mData->reaction.pos = v39;
}


// Address: 0x166c3a0 | Name: _ZN3RBX6Solver19ConstraintPerp2Axes8setAxisAERKN3G3D7Vector3E
void __fastcall RBX::Solver::ConstraintPerp2Axes::setAxisA(
        RBX::Solver::ConstraintPerp2Axes *this,
        const RBX::Vector3 *_axisA)
{
  this->axisA = *_axisA;
}


// Address: 0x166c3b0 | Name: _ZN3RBX6Solver19ConstraintPerp2Axes8setAxisBERKN3G3D7Vector3E
void __fastcall RBX::Solver::ConstraintPerp2Axes::setAxisB(
        RBX::Solver::ConstraintPerp2Axes *this,
        const RBX::Vector3 *_axisB)
{
  this->axisB = *_axisB;
}


// Address: 0x166c3c0 | Name: _ZNK3RBX6Solver19ConstraintPerp2Axes9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintPerp2Axes::serialize(
        const RBX::Solver::ConstraintPerp2Axes *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->axisA);
  RBX::Solver::DebugSerializer::operator&(v2, &this->axisB);
}


// Address: 0x166c3f0 | Name: _ZN3RBX6Solver25ConstraintAngularVelocity13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintAngularVelocity::buildEquation(
        RBX::Solver::ConstraintAngularVelocity *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA)
{
  __m128 x_low; // xmm3
  __m128 v10; // xmm2
  __m128 v11; // xmm1
  __m128 v12; // xmm3
  float v13; // xmm4_4
  __m128 v14; // xmm6
  float v15; // xmm5_4
  float v16; // xmm0_4

  x_low = (__m128)LODWORD(this->axisA.x);
  v10 = (__m128)*(unsigned __int64 *)&this->axisA.y;
  v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cA->integratedAngularVelocity.y, v10);
  v11.m128_f32[0] = _mm_shuffle_ps(v11, v11, 229).m128_f32[0]
                  + (float)((float)(cA->integratedAngularVelocity.x * x_low.m128_f32[0]) + v11.m128_f32[0]);
  v12 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v10, 229),
            _mm_unpacklo_ps((__m128)LODWORD(cA->integratedLinearVelocity.z), (__m128)LODWORD(cA->orientation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v10, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(cA->integratedLinearVelocity.y),
                (__m128)LODWORD(cA->orientation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(cA->integratedLinearVelocity.x),
                (__m128)LODWORD(cA->orientation.elt[0][0])))));
  _jacobian->a.linV4.m128_u64[0] = 0;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 0;
  _jacobian->b.linV4.m128_i32[2] = 0;
  v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
  _jacobian->a.angV4.m128_i32[0] = v12.m128_i32[0] ^ 0x80000000;
  _jacobian->a.angV4.m128_i32[1] = v11.m128_i32[0] ^ 0x80000000;
  _jacobian->a.angV4.m128_i32[2] = LODWORD(v13) ^ 0x80000000;
  _jacobian->b.angV4.m128_i32[0] = v12.m128_i32[0];
  _jacobian->b.angV4.m128_i32[1] = v11.m128_i32[0];
  _jacobian->b.ang.z = v13;
  v14 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyB->angularVelocity.z)),
            _mm_unpacklo_ps((__m128)LODWORD(_bodyA->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.z))),
          v12);
  v14.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                  + (float)((float)((float)(_bodyB->angularVelocity.y - _bodyA->angularVelocity.y) * v11.m128_f32[0])
                          + v14.m128_f32[0]);
  v15 = (float)(fminf(
                  fmaxf(this->desiredAngularVelocity - v14.m128_f32[0], -(float)(this->maxAcceleration * _dt)),
                  this->maxAcceleration * _dt)
              + v14.m128_f32[0])
      - (float)((float)((float)(_bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z) * v13)
              + (float)((float)((float)(_bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y)
                              * v11.m128_f32[0])
                      + (float)((float)(_bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x)
                              * v12.m128_f32[0])));
  v16 = _dt * this->maxForce;
  _velocityStage->maxImpulseValue = v16;
  _velocityStage->minImpulseValue = -v16;
  _velocityStage->reaction = v15;
  _positionStage->v.m128_u64[0] = 0;
  _positionStage->v.m128_i32[2] = 0;
}


// Address: 0x166c590 | Name: _ZN3RBX6Solver25ConstraintAngularVelocity16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintAngularVelocity::buildEquationLDL(
        RBX::Solver::ConstraintAngularVelocity *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  __m128 x_low; // xmm3
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm3
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v12; // xmm8_4
  __m128 v13; // xmm5
  float v14; // xmm7_4
  float v15; // xmm0_4

  x_low = (__m128)LODWORD(this->axisA.x);
  v8 = (__m128)*(unsigned __int64 *)&this->axisA.y;
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cA->rotation.elt[1][1], v8);
  v9.m128_f32[0] = _mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                 + (float)((float)(_cA->rotation.elt[1][0] * x_low.m128_f32[0]) + v9.m128_f32[0]);
  v10 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v8, 229),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v8, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[2][0])))));
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 0;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 0;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  v12 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  mData->jacobian.a.angV4.m128_i32[0] = v10.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.angV4.m128_i32[1] = v9.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.angV4.m128_i32[2] = LODWORD(v12) ^ 0x80000000;
  mData->jacobian.b.angV4.m128_i32[0] = v10.m128_i32[0];
  mData->jacobian.b.angV4.m128_i32[1] = v9.m128_i32[0];
  mData->jacobian.b.ang.z = v12;
  v13 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyB->angularVelocity.z)),
            _mm_unpacklo_ps((__m128)LODWORD(_bodyA->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.z))),
          v10);
  v13.m128_f32[0] = _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                  + (float)((float)((float)(_bodyB->angularVelocity.y - _bodyA->angularVelocity.y) * v9.m128_f32[0])
                          + v13.m128_f32[0]);
  v14 = fminf(
          fmaxf(this->desiredAngularVelocity - v13.m128_f32[0], -(float)(this->maxAcceleration * _dt)),
          this->maxAcceleration * _dt);
  v15 = _dt * this->maxForce;
  mData->reaction.vel = (float)(v14 + v13.m128_f32[0])
                      - (float)((float)((float)(_bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z)
                                      * v12)
                              + (float)((float)((float)(_bodyB->integratedAngularVelocity.y
                                                      - _bodyA->integratedAngularVelocity.y)
                                              * v9.m128_f32[0])
                                      + (float)((float)(_bodyB->integratedAngularVelocity.x
                                                      - _bodyA->integratedAngularVelocity.x)
                                              * v10.m128_f32[0])));
  mData->minImpulse.vel = -v15;
  mData->maxImpulse.vel = v15;
  mData->reaction.pos = 0.0;
  mData->minImpulse.pos = 0.0;
  mData->maxImpulse.pos = 0.0;
}


// Address: 0x166c730 | Name: _ZNK3RBX6Solver25ConstraintAngularVelocity9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintAngularVelocity::serialize(
        const RBX::Solver::ConstraintAngularVelocity *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rbp
  float maxForce; // ecx
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  float desiredAngularVelocity; // ecx
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  float maxAcceleration; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->axisA);
  v3 = *(_QWORD *)v2;
  v4 = *((_QWORD *)v2 + 1) - *(_QWORD *)v2;
  if ( v4 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v2 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v2, 4u);
    v3 = *(_QWORD *)v2;
  }
  maxForce = this->maxForce;
  *(_BYTE *)(v3 + v4) = LOBYTE(maxForce);
  *(_BYTE *)(*(_QWORD *)v2 + v4 + 1) = BYTE1(maxForce);
  *(_BYTE *)(*(_QWORD *)v2 + v4 + 2) = BYTE2(maxForce);
  *(_BYTE *)(*(_QWORD *)v2 + v4 + 3) = HIBYTE(maxForce);
  v6 = *(_QWORD *)v2;
  v7 = *((_QWORD *)v2 + 1) - *(_QWORD *)v2;
  if ( v7 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v2 + 1) = v6 + v7 + 4;
  }
  else
  {
    std::vector<char>::__append(v2, 4u);
    v6 = *(_QWORD *)v2;
  }
  desiredAngularVelocity = this->desiredAngularVelocity;
  *(_BYTE *)(v6 + v7) = LOBYTE(desiredAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v2 + v7 + 1) = BYTE1(desiredAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v2 + v7 + 2) = BYTE2(desiredAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v2 + v7 + 3) = HIBYTE(desiredAngularVelocity);
  v9 = *(_QWORD *)v2;
  v10 = *((_QWORD *)v2 + 1) - *(_QWORD *)v2;
  if ( v10 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v2 + 1) = v9 + v10 + 4;
  }
  else
  {
    std::vector<char>::__append(v2, 4u);
    v9 = *(_QWORD *)v2;
  }
  maxAcceleration = this->maxAcceleration;
  *(_BYTE *)(v9 + v10) = LOBYTE(maxAcceleration);
  *(_BYTE *)(*(_QWORD *)v2 + v10 + 1) = BYTE1(maxAcceleration);
  *(_BYTE *)(*(_QWORD *)v2 + v10 + 2) = BYTE2(maxAcceleration);
  *(_BYTE *)(*(_QWORD *)v2 + v10 + 3) = HIBYTE(maxAcceleration);
}


// Address: 0x166c850 | Name: _ZN3RBX6Solver31ConstraintLegacyAngularVelocity13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLegacyAngularVelocity::buildEquation(
        RBX::Solver::ConstraintLegacyAngularVelocity *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB)
{
  __m128 x_low; // xmm3
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  float v14; // xmm4_4
  float v15; // xmm5_4
  __m128 v16; // xmm4
  float v17; // xmm6_4
  __m128 v18; // xmm4
  float *v19; // rdx
  __int32 *v20; // rax
  __int32 v21; // eax
  float v22; // xmm0_4
  float v23; // [rsp+0h] [rbp-Ch] BYREF
  float v24; // [rsp+4h] [rbp-8h] BYREF
  float v25; // [rsp+8h] [rbp-4h] BYREF

  x_low = (__m128)LODWORD(this->axisB.x);
  v11 = (__m128)*(unsigned __int64 *)&this->axisB.y;
  v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cB->rotation.elt[1][1], v11);
  v12.m128_f32[0] = _mm_shuffle_ps(v12, v12, 229).m128_f32[0]
                  + (float)((float)(cB->rotation.elt[1][0] * x_low.m128_f32[0]) + v12.m128_f32[0]);
  v13 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v11, 229),
            _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v11, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[2][0])))));
  _jacobian->a.linV4.m128_u64[0] = 0;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 0;
  _jacobian->b.linV4.m128_i32[2] = 0;
  _jacobian->a.angV4.m128_i32[0] = v13.m128_i32[0];
  _jacobian->a.angV4.m128_i32[1] = v12.m128_i32[0];
  v14 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
  _jacobian->a.ang.z = v14;
  _jacobian->b.angV4.m128_i32[0] = v13.m128_i32[0] ^ 0x80000000;
  _jacobian->b.angV4.m128_i32[1] = v12.m128_i32[0] ^ 0x80000000;
  _jacobian->b.ang.z = -v14;
  v15 = _bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y;
  v16 = _mm_sub_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(_bodyB->integratedAngularVelocity.x),
            (__m128)LODWORD(_bodyB->integratedAngularVelocity.z)),
          _mm_unpacklo_ps(
            (__m128)LODWORD(_bodyA->integratedAngularVelocity.x),
            (__m128)LODWORD(_bodyA->integratedAngularVelocity.z)));
  v17 = this->maxAcceleration * _dt;
  v25 = v17;
  v24 = -v17;
  v18 = _mm_mul_ps(v16, v13);
  v23 = (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + (float)((float)(v15 * v12.m128_f32[0]) + v18.m128_f32[0]))
      - this->desiredAngularVelocity;
  v19 = &v24;
  if ( v23 > (float)-v17 )
    v19 = &v23;
  v20 = (__int32 *)&v25;
  if ( v17 > *v19 )
    v20 = (__int32 *)v19;
  v21 = *v20;
  v22 = _dt * this->maxForce;
  _velocityStage->maxImpulseValue = v22;
  _velocityStage->minImpulseValue = -v22;
  _velocityStage->v.m128_i32[2] = v21;
  _positionStage->v.m128_u64[0] = 0;
  _positionStage->v.m128_i32[2] = 0;
}


// Address: 0x166c9d0 | Name: _ZN3RBX6Solver31ConstraintLegacyAngularVelocity16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLegacyAngularVelocity::buildEquationLDL(
        RBX::Solver::ConstraintLegacyAngularVelocity *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  __m128 x_low; // xmm4
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v12; // xmm6_4
  __m128 v13; // xmm4
  float v14; // xmm0_4

  x_low = (__m128)LODWORD(this->axisB.x);
  v8 = (__m128)*(unsigned __int64 *)&this->axisB.y;
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cB->rotation.elt[1][1], v8);
  v9.m128_f32[0] = _mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                 + (float)((float)(_cB->rotation.elt[1][0] * x_low.m128_f32[0]) + v9.m128_f32[0]);
  v10 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v8, 229),
            _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v8, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[2][0])))));
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 0;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 0;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  mData->jacobian.a.angV4.m128_i32[0] = v10.m128_i32[0];
  mData->jacobian.a.angV4.m128_i32[1] = v9.m128_i32[0];
  x_low.m128_f32[0] = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  mData->jacobian.a.angV4.m128_i32[2] = x_low.m128_i32[0];
  mData->jacobian.b.angV4.m128_i32[0] = v10.m128_i32[0] ^ 0x80000000;
  mData->jacobian.b.angV4.m128_i32[1] = v9.m128_i32[0] ^ 0x80000000;
  mData->jacobian.b.ang.z = -x_low.m128_f32[0];
  v12 = this->maxAcceleration * _dt;
  v13 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(_bodyB->integratedAngularVelocity.x),
              (__m128)LODWORD(_bodyB->integratedAngularVelocity.z)),
            _mm_unpacklo_ps(
              (__m128)LODWORD(_bodyA->integratedAngularVelocity.x),
              (__m128)LODWORD(_bodyA->integratedAngularVelocity.z))),
          v10);
  v14 = _dt * this->maxForce;
  v13.m128_f32[0] = fminf(
                      fmaxf(
                        (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                              + (float)((float)((float)(_bodyB->integratedAngularVelocity.y
                                                      - _bodyA->integratedAngularVelocity.y)
                                              * v9.m128_f32[0])
                                      + v13.m128_f32[0]))
                      - this->desiredAngularVelocity,
                        -v12),
                      v12);
  mData->maxImpulse.vel = v14;
  mData->minImpulse.vel = -v14;
  LODWORD(mData->reaction.vel) = v13.m128_i32[0];
  mData->maxImpulse.pos = 0.0;
  mData->minImpulse.pos = 0.0;
  mData->reaction.pos = 0.0;
}


// Address: 0x166cb30 | Name: _ZNK3RBX6Solver31ConstraintLegacyAngularVelocity9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintLegacyAngularVelocity::serialize(
        const RBX::Solver::ConstraintLegacyAngularVelocity *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  float maxForce; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  float desiredAngularVelocity; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  float maxAcceleration; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->axisA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->axisB);
  v4 = *(_QWORD *)v3;
  v5 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v4 = *(_QWORD *)v3;
  }
  maxForce = this->maxForce;
  *(_BYTE *)(v4 + v5) = LOBYTE(maxForce);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 1) = BYTE1(maxForce);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 2) = BYTE2(maxForce);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 3) = HIBYTE(maxForce);
  v7 = *(_QWORD *)v3;
  v8 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v8 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v7 + v8 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v7 = *(_QWORD *)v3;
  }
  desiredAngularVelocity = this->desiredAngularVelocity;
  *(_BYTE *)(v7 + v8) = LOBYTE(desiredAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 1) = BYTE1(desiredAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 2) = BYTE2(desiredAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 3) = HIBYTE(desiredAngularVelocity);
  v10 = *(_QWORD *)v3;
  v11 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v11 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v10 + v11 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v10 = *(_QWORD *)v3;
  }
  maxAcceleration = this->maxAcceleration;
  *(_BYTE *)(v10 + v11) = LOBYTE(maxAcceleration);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 1) = BYTE1(maxAcceleration);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 2) = BYTE2(maxAcceleration);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 3) = HIBYTE(maxAcceleration);
}


// Address: 0x166cc60 | Name: _ZN3RBX6Solver20ConstraintServoMotor13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintServoMotor::buildEquation(
        RBX::Solver::ConstraintServoMotor *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB)
{
  __m128 x_low; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm6
  float v16; // xmm5_4
  __m128 v17; // xmm6
  __m128 v18; // xmm9
  __m128 v19; // xmm0
  __m128 v20; // xmm10
  __m128 v21; // xmm1
  float v22; // xmm11_4
  __m128 v23; // xmm3
  __m128 v24; // xmm1
  __m128 v25; // xmm0
  __m128 v26; // xmm2
  float v27; // xmm7_4
  __m128 v28; // xmm2
  __m128 v29; // xmm1
  __m128 v30; // xmm4
  __m128 v31; // xmm0
  float v32; // xmm7_4
  __m128 v33; // xmm0
  __m128 v34; // xmm3
  __m128 v35; // xmm5
  __m128 v36; // xmm6
  __m128 v37; // xmm3
  __m128 v38; // xmm5
  __m128 v39; // xmm6
  __m128 v40; // xmm5
  __m128 v41; // xmm0
  __m128 v42; // xmm3
  float v43; // xmm0_4
  float v44; // xmm1_4
  float maxAngularVelocity; // xmm3_4
  float v46; // xmm4_4
  float *p_maxAngularVelocity; // rcx
  float v48; // xmm2_4
  float v49; // xmm5_4
  float v50; // xmm3_4
  __int32 v51; // xmm0_4
  float v53; // [rsp+Ch] [rbp-5Ch] BYREF
  __m128 v54; // [rsp+10h] [rbp-58h]
  __m128 v55; // [rsp+20h] [rbp-48h]
  __m128 v56; // [rsp+30h] [rbp-38h]

  x_low = (__m128)LODWORD(this->axisA.x);
  v14 = (__m128)*(unsigned __int64 *)&this->axisA.y;
  v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cA->rotation.elt[1][1], v14);
  v16 = (float)(cA->rotation.elt[1][0] * x_low.m128_f32[0]) + v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v15, v15, 229);
  v17.m128_f32[0] = v17.m128_f32[0] + v16;
  v18 = v17;
  v19 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v14, 229),
            _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[2][2]), (__m128)LODWORD(cA->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v14, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[2][1]), (__m128)LODWORD(cA->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[2][0]), (__m128)LODWORD(cA->rotation.elt[0][0])))));
  _jacobian->a.linV4.m128_u64[0] = 0;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 0;
  _jacobian->b.linV4.m128_i32[2] = 0;
  v20 = v19;
  v21 = _mm_shuffle_ps(v19, v19, 229);
  _jacobian->a.angV4.m128_i32[0] = v21.m128_i32[0] ^ 0x80000000;
  _jacobian->a.angV4.m128_i32[1] = v17.m128_i32[0] ^ 0x80000000;
  _jacobian->a.angV4.m128_i32[2] = v19.m128_i32[0] ^ 0x80000000;
  _jacobian->b.angV4.m128_i32[0] = v21.m128_i32[0];
  v22 = v21.m128_f32[0];
  v54 = v21;
  _jacobian->b.angV4.m128_i32[1] = v17.m128_i32[0];
  _jacobian->b.angV4.m128_i32[2] = v19.m128_i32[0];
  v23 = (__m128)LODWORD(this->orthoAxisB.x);
  v24 = (__m128)LODWORD(this->orthoAxisA.x);
  v25 = (__m128)*(unsigned __int64 *)&this->orthoAxisA.y;
  v26 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cA->rotation.elt[1][1], v25);
  v27 = (float)(cA->rotation.elt[1][0] * v24.m128_f32[0]) + v26.m128_f32[0];
  v28 = _mm_shuffle_ps(v26, v26, 229);
  v28.m128_f32[0] = v28.m128_f32[0] + v27;
  v29 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v25, 229),
            _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[2][2]), (__m128)LODWORD(cA->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v25, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[2][1]), (__m128)LODWORD(cA->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v24, v24, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[2][0]), (__m128)LODWORD(cA->rotation.elt[0][0])))));
  v30 = (__m128)*(unsigned __int64 *)&this->orthoAxisB.y;
  v31 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cB->rotation.elt[1][1], v30);
  v32 = (float)(cB->rotation.elt[1][0] * v23.m128_f32[0]) + v31.m128_f32[0];
  v33 = _mm_shuffle_ps(v31, v31, 229);
  v33.m128_f32[0] = v33.m128_f32[0] + v32;
  v34 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v30, 229),
            _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][2]), (__m128)LODWORD(cB->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v30, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][1]), (__m128)LODWORD(cB->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v23, v23, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][0]), (__m128)LODWORD(cB->rotation.elt[0][0])))));
  v35 = _mm_mul_ps(v20, v34);
  v36 = _mm_shuffle_ps(v35, v35, 229);
  v36.m128_f32[0] = (float)(v36.m128_f32[0] + (float)(v18.m128_f32[0] * v33.m128_f32[0])) + v35.m128_f32[0];
  v55 = v18;
  v56 = v20;
  v33.m128_f32[0] = v33.m128_f32[0] - (float)(v18.m128_f32[0] * v36.m128_f32[0]);
  v37 = _mm_sub_ps(v34, _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v20));
  v30.m128_f32[0] = (float)(v29.m128_f32[0] * v33.m128_f32[0]) - (float)(v28.m128_f32[0] * v37.m128_f32[0]);
  v38 = _mm_shuffle_ps(v29, v29, 229);
  v39 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v28, v38, 0), v38, 226), v37);
  v40 = _mm_shuffle_ps(v37, v37, 229);
  v28.m128_f32[0] = v28.m128_f32[0] * v33.m128_f32[0];
  v41 = _mm_mul_ps(
          _mm_unpacklo_ps(v18, v20),
          _mm_sub_ps(v39, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v33, v40, 0), v40, 226), v29)));
  v42 = _mm_mul_ps(v37, v29);
  v43 = atan2f(
          _mm_shuffle_ps(v41, v41, 229).m128_f32[0] + (float)((float)(v30.m128_f32[0] * v22) + v41.m128_f32[0]),
          (float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0] + v28.m128_f32[0]) + v42.m128_f32[0]);
  v44 = (float)((float)(_bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z) * v20.m128_f32[0])
      + (float)((float)((float)(_bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y)
                      * v18.m128_f32[0])
              + (float)((float)(_bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x)
                      * v54.m128_f32[0]));
  maxAngularVelocity = this->maxAngularVelocity;
  v46 = 0.1 * v43;
  p_maxAngularVelocity = &v53;
  if ( maxAngularVelocity <= (float)((float)(0.1 * v43) / _dt) )
    p_maxAngularVelocity = &this->maxAngularVelocity;
  v53 = (float)(0.1 * v43) / _dt;
  v48 = fmaxf(*p_maxAngularVelocity, -maxAngularVelocity);
  v49 = this->maxForce * _dt;
  v50 = 0.0;
  if ( fabs(v43) >= 0.0087266462 )
  {
    v51 = 0;
  }
  else
  {
    v51 = 0;
    if ( (float)(0.0087266462 / _dt) > fabs(v44) )
    {
      v48 = 0.0;
      v50 = INFINITY;
      v51 = LODWORD(v46);
      v49 = INFINITY;
    }
  }
  _velocityStage->maxImpulseValue = v49;
  _velocityStage->minImpulseValue = -v49;
  _velocityStage->reaction = v48 - v44;
  _positionStage->maxImpulseValue = v50;
  _positionStage->minImpulseValue = -v50;
  _positionStage->v.m128_i32[2] = v51;
}


// Address: 0x166d010 | Name: _ZN3RBX6Solver20ConstraintServoMotor16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintServoMotor::buildEquationLDL(
        RBX::Solver::ConstraintServoMotor *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  __m128 x_low; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm6
  float v12; // xmm5_4
  __m128 v13; // xmm6
  __m128 v14; // xmm9
  __m128 v15; // xmm0
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rbx
  __m128 v17; // xmm10
  __m128 v18; // xmm1
  float v19; // xmm11_4
  __m128 v20; // xmm3
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  __m128 v23; // xmm2
  float v24; // xmm7_4
  __m128 v25; // xmm2
  __m128 v26; // xmm1
  __m128 v27; // xmm4
  __m128 v28; // xmm0
  float v29; // xmm7_4
  __m128 v30; // xmm0
  __m128 v31; // xmm3
  __m128 v32; // xmm5
  __m128 v33; // xmm6
  __m128 v34; // xmm3
  __m128 v35; // xmm5
  __m128 v36; // xmm6
  __m128 v37; // xmm5
  __m128 v38; // xmm0
  __m128 v39; // xmm3
  float v40; // xmm0_4
  float v41; // xmm1_4
  float maxAngularVelocity; // xmm3_4
  float v43; // xmm4_4
  float *p_maxAngularVelocity; // rcx
  float v45; // xmm2_4
  float v46; // xmm5_4
  float v47; // xmm3_4
  float v48; // xmm0_4
  float v50; // [rsp+Ch] [rbp-5Ch] BYREF
  __m128 v51; // [rsp+10h] [rbp-58h]
  __m128 v52; // [rsp+20h] [rbp-48h]
  __m128 v53; // [rsp+30h] [rbp-38h]

  x_low = (__m128)LODWORD(this->axisA.x);
  v10 = (__m128)*(unsigned __int64 *)&this->axisA.y;
  v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cA->rotation.elt[1][1], v10);
  v12 = (float)(_cA->rotation.elt[1][0] * x_low.m128_f32[0]) + v11.m128_f32[0];
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = v13.m128_f32[0] + v12;
  v14 = v13;
  v15 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v10, 229),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][2]), (__m128)LODWORD(_cA->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v10, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), (__m128)LODWORD(_cA->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][0]), (__m128)LODWORD(_cA->rotation.elt[0][0])))));
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 0;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 0;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  v17 = v15;
  v18 = _mm_shuffle_ps(v15, v15, 229);
  mData->jacobian.a.angV4.m128_i32[0] = v18.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.angV4.m128_i32[1] = v13.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.angV4.m128_i32[2] = v15.m128_i32[0] ^ 0x80000000;
  mData->jacobian.b.angV4.m128_i32[0] = v18.m128_i32[0];
  v19 = v18.m128_f32[0];
  v51 = v18;
  mData->jacobian.b.angV4.m128_i32[1] = v13.m128_i32[0];
  mData->jacobian.b.angV4.m128_i32[2] = v15.m128_i32[0];
  v20 = (__m128)LODWORD(this->orthoAxisB.x);
  v21 = (__m128)LODWORD(this->orthoAxisA.x);
  v22 = (__m128)*(unsigned __int64 *)&this->orthoAxisA.y;
  v23 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cA->rotation.elt[1][1], v22);
  v24 = (float)(_cA->rotation.elt[1][0] * v21.m128_f32[0]) + v23.m128_f32[0];
  v25 = _mm_shuffle_ps(v23, v23, 229);
  v25.m128_f32[0] = v25.m128_f32[0] + v24;
  v26 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v22, 229),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][2]), (__m128)LODWORD(_cA->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v22, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), (__m128)LODWORD(_cA->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v21, v21, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][0]), (__m128)LODWORD(_cA->rotation.elt[0][0])))));
  v27 = (__m128)*(unsigned __int64 *)&this->orthoAxisB.y;
  v28 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cB->rotation.elt[1][1], v27);
  v29 = (float)(_cB->rotation.elt[1][0] * v20.m128_f32[0]) + v28.m128_f32[0];
  v30 = _mm_shuffle_ps(v28, v28, 229);
  v30.m128_f32[0] = v30.m128_f32[0] + v29;
  v31 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v27, 229),
            _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][2]), (__m128)LODWORD(_cB->rotation.elt[0][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v27, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][1]), (__m128)LODWORD(_cB->rotation.elt[0][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v20, v20, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][0]), (__m128)LODWORD(_cB->rotation.elt[0][0])))));
  v32 = _mm_mul_ps(v17, v31);
  v33 = _mm_shuffle_ps(v32, v32, 229);
  v33.m128_f32[0] = (float)(v33.m128_f32[0] + (float)(v14.m128_f32[0] * v30.m128_f32[0])) + v32.m128_f32[0];
  v52 = v14;
  v53 = v17;
  v30.m128_f32[0] = v30.m128_f32[0] - (float)(v14.m128_f32[0] * v33.m128_f32[0]);
  v34 = _mm_sub_ps(v31, _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v17));
  v27.m128_f32[0] = (float)(v26.m128_f32[0] * v30.m128_f32[0]) - (float)(v25.m128_f32[0] * v34.m128_f32[0]);
  v35 = _mm_shuffle_ps(v26, v26, 229);
  v36 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v25, v35, 0), v35, 226), v34);
  v37 = _mm_shuffle_ps(v34, v34, 229);
  v25.m128_f32[0] = v25.m128_f32[0] * v30.m128_f32[0];
  v38 = _mm_mul_ps(
          _mm_unpacklo_ps(v14, v17),
          _mm_sub_ps(v36, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v30, v37, 0), v37, 226), v26)));
  v39 = _mm_mul_ps(v34, v26);
  v40 = atan2f(
          _mm_shuffle_ps(v38, v38, 229).m128_f32[0] + (float)((float)(v27.m128_f32[0] * v19) + v38.m128_f32[0]),
          (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0] + v25.m128_f32[0]) + v39.m128_f32[0]);
  v41 = (float)((float)(_bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z) * v17.m128_f32[0])
      + (float)((float)((float)(_bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y)
                      * v14.m128_f32[0])
              + (float)((float)(_bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x)
                      * v51.m128_f32[0]));
  maxAngularVelocity = this->maxAngularVelocity;
  v43 = 0.1 * v40;
  p_maxAngularVelocity = &v50;
  if ( maxAngularVelocity <= (float)((float)(0.1 * v40) / _dt) )
    p_maxAngularVelocity = &this->maxAngularVelocity;
  v50 = (float)(0.1 * v40) / _dt;
  v45 = fmaxf(*p_maxAngularVelocity, -maxAngularVelocity);
  v46 = this->maxForce * _dt;
  v47 = 0.0;
  if ( fabs(v40) >= 0.0087266462 )
  {
    v48 = 0.0;
  }
  else
  {
    v48 = 0.0;
    if ( (float)(0.0087266462 / _dt) > fabs(v41) )
    {
      v45 = 0.0;
      v47 = INFINITY;
      v48 = v43;
      v46 = INFINITY;
    }
  }
  mData->maxImpulse.vel = v46;
  mData->minImpulse.vel = -v46;
  mData->reaction.vel = v45 - v41;
  mData->maxImpulse.pos = v47;
  mData->minImpulse.pos = -v47;
  mData->reaction.pos = v48;
}


// Address: 0x166d3c0 | Name: _ZNK3RBX6Solver20ConstraintServoMotor9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintServoMotor::serialize(
        const RBX::Solver::ConstraintServoMotor *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax
  RBX::Solver::DebugSerializer *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float maxForce; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float maxAngularVelocity; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->axisA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->orthoAxisA);
  v4 = RBX::Solver::DebugSerializer::operator&(v3, &this->orthoAxisB);
  v5 = *(_QWORD *)v4;
  v6 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v5 = *(_QWORD *)v4;
  }
  maxForce = this->maxForce;
  *(_BYTE *)(v5 + v6) = LOBYTE(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 1) = BYTE1(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 2) = BYTE2(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 3) = HIBYTE(maxForce);
  v8 = *(_QWORD *)v4;
  v9 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v8 = *(_QWORD *)v4;
  }
  maxAngularVelocity = this->maxAngularVelocity;
  *(_BYTE *)(v8 + v9) = LOBYTE(maxAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 1) = BYTE1(maxAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 2) = BYTE2(maxAngularVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 3) = HIBYTE(maxAngularVelocity);
}


// Address: 0x166d4a0 | Name: _ZN3RBX6Solver24ConstraintLinearVelocity13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLinearVelocity::buildEquation(
        RBX::Solver::ConstraintLinearVelocity *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB)
{
  float v8; // xmm2_4
  float v9; // xmm3_4
  float y; // xmm3_4
  float z; // xmm4_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm0_4

  *(_WORD *)_useBlock = 0;
  _useBlock[2] = 0;
  _jacobian->a.linV4.m128_u64[0] = 1065353216;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 3212836864LL;
  _jacobian->b.linV4.m128_i32[2] = 0;
  _jacobian->a.angV4.m128_u64[0] = 0;
  _jacobian->a.angV4.m128_i32[2] = 0;
  _jacobian->b.angV4.m128_u64[0] = 0;
  _jacobian->b.angV4.m128_i32[2] = 0;
  _jacobian[1].a.linV4.m128_u64[0] = 0x3F80000000000000LL;
  _jacobian[1].a.linV4.m128_i32[2] = 0;
  _jacobian[1].b.linV4.m128_u64[0] = 0xBF80000000000000LL;
  _jacobian[1].b.linV4.m128_i32[2] = 0;
  _jacobian[1].a.angV4.m128_u64[0] = 0;
  _jacobian[1].a.angV4.m128_i32[2] = 0;
  _jacobian[1].b.angV4.m128_u64[0] = 0;
  _jacobian[1].b.angV4.m128_i32[2] = 0;
  _jacobian[2].a.linV4.m128_i32[0] = 0;
  *(unsigned __int64 *)((char *)_jacobian[2].a.linV4.m128_u64 + 4) = 0x3F80000000000000LL;
  _jacobian[2].b.linV4.m128_u64[0] = 0;
  _jacobian[2].b.linV4.m128_i32[2] = -1082130432;
  _jacobian[2].a.angV4.m128_u64[0] = 0;
  _jacobian[2].a.angV4.m128_i32[2] = 0;
  _jacobian[2].b.angV4.m128_u64[0] = 0;
  _jacobian[2].b.angV4.m128_i32[2] = 0;
  v8 = (float)(_bodyB->integratedLinearVelocity.y - _bodyA->integratedLinearVelocity.y) + this->desiredVelocity.y;
  v9 = (float)(_bodyB->integratedLinearVelocity.z - _bodyA->integratedLinearVelocity.z) + this->desiredVelocity.z;
  _velocityStage->reaction = (float)(_bodyB->integratedLinearVelocity.x - _bodyA->integratedLinearVelocity.x)
                           + this->desiredVelocity.x;
  _velocityStage[1].reaction = v8;
  _velocityStage[2].reaction = v9;
  y = this->maxForce.y;
  z = this->maxForce.z;
  _velocityStage->minImpulseValue = -(float)(this->maxForce.x * _dt);
  _velocityStage[1].minImpulseValue = -(float)(y * _dt);
  _velocityStage[2].minImpulseValue = -(float)(z * _dt);
  v12 = this->maxForce.x * _dt;
  v13 = this->maxForce.y * _dt;
  v14 = _dt * this->maxForce.z;
  _velocityStage->maxImpulseValue = v12;
  _velocityStage[1].maxImpulseValue = v13;
  _velocityStage[2].maxImpulseValue = v14;
  _positionStage->v.m128_i32[2] = 0;
  _positionStage[1].v.m128_i32[2] = 0;
  _positionStage[2].v.m128_i32[2] = 0;
  _positionStage->v.m128_u64[0] = 0;
  _positionStage[1].v.m128_u64[0] = 0;
  _positionStage[2].v.m128_u64[0] = 0;
}


// Address: 0x166d840 | Name: _ZNK3RBX6Solver24ConstraintLinearVelocity9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintLinearVelocity::serialize(
        const RBX::Solver::ConstraintLinearVelocity *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->maxForce);
  RBX::Solver::DebugSerializer::operator&(v2, &this->desiredVelocity);
}


// Address: 0x166d870 | Name: _ZN3RBX6Solver26ConstraintLinearServoMotor13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLinearServoMotor::buildEquation(
        RBX::Solver::ConstraintLinearServoMotor *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB)
{
  __m128 v10; // xmm2
  __m128 x_low; // xmm9
  __m128 v12; // xmm3
  __m128 v13; // xmm5
  __m128 v14; // xmm10
  __m128 v15; // xmm2
  __m128 v16; // xmm12
  __m128 v17; // xmm8
  __m128 v18; // xmm13
  __m128 v19; // xmm4
  __m128 v20; // xmm10
  __m128 v21; // xmm11
  __m128 v22; // xmm1
  __m128 v23; // xmm14
  __m128 v24; // xmm3
  __m128 v25; // xmm4
  __m128 y_low; // xmm1
  __m128 v27; // xmm5
  __m128 v28; // xmm5
  __m128 v29; // xmm2
  __m128 v30; // xmm6
  __m128 v31; // xmm6
  __m128 v32; // xmm15
  float v33; // xmm0_4
  __m128 v34; // xmm9
  __m128 v35; // xmm15
  float v36; // xmm0_4
  __m128 v37; // xmm15
  float v38; // xmm14_4
  float y; // xmm0_4
  float x; // xmm7_4
  float v41; // xmm0_4
  float z; // xmm7_4
  float v43; // xmm7_4
  float maxLinearVelocity; // xmm0_4
  float v45; // xmm13_4
  bool v46; // cc
  float v47; // xmm0_4
  float *p_maxLinearVelocity; // rdx
  float v49; // xmm1_4
  float v50; // xmm2_4
  float v51; // xmm3_4
  float v52; // xmm0_4
  float v54; // [rsp+4h] [rbp-4h] BYREF

  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&this->axisA.y);
  x_low = (__m128)LODWORD(cA->integratedAngularVelocity.x);
  v12 = (__m128)*(unsigned __int64 *)&cA->integratedAngularVelocity.y;
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v10, 224);
  v14 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v15 = _mm_mul_ps(v10, v12);
  v16 = _mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[0][0]), (__m128)LODWORD(cA->integratedLinearVelocity.x));
  v17 = (__m128)_mm_loadl_epi64((const __m128i *)&this->pivotB.z);
  v18 = _mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[0][1]), (__m128)LODWORD(cA->integratedLinearVelocity.y));
  v19 = _mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[0][2]), (__m128)LODWORD(cA->integratedLinearVelocity.z));
  v20 = _mm_add_ps(
          _mm_mul_ps(v14, v19),
          _mm_add_ps(_mm_mul_ps(v13, v18), _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v17, 229), v16)));
  v21 = (__m128)*(unsigned __int64 *)&this->pivotA.y;
  v22 = (__m128)LODWORD(this->pivotA.x);
  v23 = (__m128)LODWORD(this->pivotB.x);
  v24 = _mm_mul_ps(v12, v21);
  v24.m128_f32[0] = (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0]
                          + (float)((float)(x_low.m128_f32[0] * v22.m128_f32[0]) + v24.m128_f32[0]))
                  + cA->orientation.elt[1][1];
  v25 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[1][2]), (__m128)LODWORD(cA->orientation.elt[1][0])),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v21, 229), v19),
            _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v21, 224), v18),
              _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v16))));
  y_low = (__m128)LODWORD(this->pivotB.y);
  v27 = (__m128)LODWORD(cB->rotation.elt[1][1]);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] * y_low.m128_f32[0]) + (float)(cB->rotation.elt[1][0] * v23.m128_f32[0]);
  v28 = _mm_add_ps(
          _mm_unpacklo_ps(v27, v15),
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][2]), x_low), v17));
  v15.m128_f32[0] = cB->translation.y;
  v29 = _mm_add_ps(v15, v28);
  v30 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cB->translation.z), (__m128)LODWORD(cB->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v17, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][2]), (__m128)LODWORD(cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][1]), (__m128)LODWORD(cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v23, v23, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][0]), (__m128)LODWORD(cB->rotation.elt[0][0]))))));
  y_low.m128_f32[0] = v29.m128_f32[0] - v24.m128_f32[0];
  v29.m128_f32[0] = _mm_shuffle_ps(v29, v29, 229).m128_f32[0];
  v31 = _mm_mul_ps(_mm_sub_ps(v30, v25), v20);
  v32 = _mm_shuffle_ps(v31, v31, 229);
  v32.m128_f32[0] = (float)(v32.m128_f32[0] + (float)(y_low.m128_f32[0] * v29.m128_f32[0])) + v31.m128_f32[0];
  v33 = v29.m128_f32[0] * v32.m128_f32[0];
  v21.m128_i32[0] = v25.m128_i32[0];
  v34 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v20), v25);
  v35 = _mm_sub_ps(v34, v25);
  v25.m128_f32[0] = _mm_shuffle_ps(v25, v25, 229).m128_f32[0] - _bodyA->position.x;
  v18.m128_f32[0] = v33 + v24.m128_f32[0];
  v36 = (float)(v33 + v24.m128_f32[0]) - v24.m128_f32[0];
  v24.m128_f32[0] = v24.m128_f32[0] - _bodyA->position.y;
  v16.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0] - _bodyB->position.x;
  v21.m128_f32[0] = v21.m128_f32[0] - _bodyA->position.z;
  v18.m128_f32[0] = v18.m128_f32[0] - _bodyB->position.y;
  v34.m128_f32[0] = v34.m128_f32[0] - _bodyB->position.z;
  v17.m128_f32[0] = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  _jacobian->a.linV4.m128_i32[0] = v17.m128_i32[0] ^ 0x80000000;
  _jacobian->a.linV4.m128_i32[1] = v29.m128_i32[0] ^ 0x80000000;
  _jacobian->a.linV4.m128_i32[2] = v20.m128_i32[0] ^ 0x80000000;
  _jacobian->b.linV4.m128_i32[0] = v17.m128_i32[0];
  _jacobian->b.linV4.m128_i32[1] = v29.m128_i32[0];
  _jacobian->b.linV4.m128_i32[2] = v20.m128_i32[0];
  _jacobian->a.ang.x = -(float)((float)(v20.m128_f32[0] * v24.m128_f32[0]) - (float)(v29.m128_f32[0] * v21.m128_f32[0]));
  _jacobian->a.ang.y = -(float)((float)(v17.m128_f32[0] * v21.m128_f32[0]) - (float)(v20.m128_f32[0] * v25.m128_f32[0]));
  _jacobian->a.ang.z = -(float)((float)(v29.m128_f32[0] * v25.m128_f32[0]) - (float)(v17.m128_f32[0] * v24.m128_f32[0]));
  _jacobian->b.ang.x = (float)(v20.m128_f32[0] * v18.m128_f32[0]) - (float)(v29.m128_f32[0] * v34.m128_f32[0]);
  _jacobian->b.ang.y = (float)(v17.m128_f32[0] * v34.m128_f32[0]) - (float)(v20.m128_f32[0] * v16.m128_f32[0]);
  _jacobian->b.ang.z = (float)(v29.m128_f32[0] * v16.m128_f32[0]) - (float)(v17.m128_f32[0] * v18.m128_f32[0]);
  v37 = _mm_mul_ps(v35, v20);
  v38 = this->targetPosition
      - (float)((float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + (float)(v36 * v29.m128_f32[0])) + v37.m128_f32[0]);
  y = _bodyA->integratedAngularVelocity.y;
  v31.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.z);
  y_low.m128_f32[0] = (float)(v21.m128_f32[0] * y) - (float)(v24.m128_f32[0] * v31.m128_f32[0]);
  x = _bodyA->integratedAngularVelocity.x;
  v31.m128_f32[0] = (float)(v31.m128_f32[0] * v25.m128_f32[0]) - (float)(v21.m128_f32[0] * x);
  v24.m128_f32[0] = (float)(v24.m128_f32[0] * x) - (float)(v25.m128_f32[0] * y);
  v41 = _bodyB->integratedAngularVelocity.y;
  z = _bodyB->integratedAngularVelocity.z;
  v25.m128_f32[0] = (float)(v34.m128_f32[0] * v41) - (float)(v18.m128_f32[0] * z);
  v28.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.x);
  v43 = (float)(z * v16.m128_f32[0]) - (float)(v34.m128_f32[0] * v28.m128_f32[0]);
  v16.m128_f32[0] = v16.m128_f32[0] * v41;
  maxLinearVelocity = this->maxLinearVelocity;
  v45 = (float)((float)((float)((float)((float)(v18.m128_f32[0] * v28.m128_f32[0]) - v16.m128_f32[0])
                              + _bodyB->integratedLinearVelocity.z)
                      - (float)(v24.m128_f32[0] + _bodyA->integratedLinearVelocity.z))
              * v20.m128_f32[0])
      + (float)((float)((float)((float)(v43 + _bodyB->integratedLinearVelocity.y)
                              - (float)(v31.m128_f32[0] + _bodyA->integratedLinearVelocity.y))
                      * v29.m128_f32[0])
              + (float)((float)((float)(v25.m128_f32[0] + _bodyB->integratedLinearVelocity.x)
                              - (float)(y_low.m128_f32[0] + _bodyA->integratedLinearVelocity.x))
                      * v17.m128_f32[0]));
  v54 = (float)(v38 * 0.1) / _dt;
  v46 = maxLinearVelocity <= v54;
  v47 = -maxLinearVelocity;
  p_maxLinearVelocity = &v54;
  if ( v46 )
    p_maxLinearVelocity = &this->maxLinearVelocity;
  v49 = fmaxf(*p_maxLinearVelocity, v47);
  v50 = this->maxForce * _dt;
  v51 = 0.0;
  if ( fabs(v38) >= 0.1 )
  {
    v52 = 0.0;
  }
  else
  {
    v52 = 0.0;
    if ( (float)(0.1 / _dt) > fabs(v45) )
    {
      v49 = 0.0;
      v50 = INFINITY;
      v51 = INFINITY;
      v52 = v38 * 0.1;
    }
  }
  _velocityStage->maxImpulseValue = v50;
  _velocityStage->minImpulseValue = -v50;
  _velocityStage->reaction = v49 - v45;
  _positionStage->maxImpulseValue = v51;
  _positionStage->minImpulseValue = -v51;
  _positionStage->reaction = v52;
}


// Address: 0x166dd10 | Name: _ZN3RBX6Solver26ConstraintLinearServoMotor16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLinearServoMotor::buildEquationLDL(
        RBX::Solver::ConstraintLinearServoMotor *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  __m128 v7; // xmm2
  __m128 v8; // xmm9
  __m128 v9; // xmm3
  __m128 v10; // xmm5
  __m128 v11; // xmm10
  __m128 v12; // xmm2
  __m128 v13; // xmm12
  __m128 v14; // xmm8
  __m128 v15; // xmm13
  __m128 v16; // xmm4
  __m128 v17; // xmm10
  __m128 v18; // xmm11
  __m128 x_low; // xmm1
  __m128 v20; // xmm14
  __m128 v21; // xmm3
  __m128 v22; // xmm4
  __m128 y_low; // xmm1
  __m128 v24; // xmm5
  __m128 v25; // xmm5
  __m128 v26; // xmm2
  __m128 v27; // xmm6
  __m128 v28; // xmm6
  __m128 v29; // xmm15
  float v30; // xmm0_4
  __m128 v31; // xmm9
  __m128 v32; // xmm15
  float v33; // xmm0_4
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  __m128 v35; // xmm15
  float v36; // xmm14_4
  float y; // xmm0_4
  float x; // xmm7_4
  float v39; // xmm0_4
  float z; // xmm7_4
  float v41; // xmm7_4
  float maxLinearVelocity; // xmm0_4
  float v43; // xmm13_4
  bool v44; // cc
  float v45; // xmm0_4
  float *p_maxLinearVelocity; // rdx
  float v47; // xmm1_4
  float v48; // xmm2_4
  float v49; // xmm3_4
  float v50; // xmm0_4
  float v52; // [rsp+4h] [rbp-4h] BYREF

  v7 = (__m128)_mm_loadl_epi64((const __m128i *)&this->axisA.y);
  v8 = (__m128)LODWORD(_cA->rotation.elt[1][0]);
  v9 = (__m128)*(unsigned __int64 *)&_cA->rotation.elt[1][1];
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v7, 224);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v12 = _mm_mul_ps(v7, v9);
  v13 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][0]), (__m128)LODWORD(_cA->rotation.elt[0][0]));
  v14 = (__m128)_mm_loadl_epi64((const __m128i *)&this->pivotB.z);
  v15 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), (__m128)LODWORD(_cA->rotation.elt[0][1]));
  v16 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][2]), (__m128)LODWORD(_cA->rotation.elt[0][2]));
  v17 = _mm_add_ps(
          _mm_mul_ps(v11, v16),
          _mm_add_ps(_mm_mul_ps(v10, v15), _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v14, 229), v13)));
  v18 = (__m128)*(unsigned __int64 *)&this->pivotA.y;
  x_low = (__m128)LODWORD(this->pivotA.x);
  v20 = (__m128)LODWORD(this->pivotB.x);
  v21 = _mm_mul_ps(v9, v18);
  v21.m128_f32[0] = (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0]
                          + (float)((float)(v8.m128_f32[0] * x_low.m128_f32[0]) + v21.m128_f32[0]))
                  + _cA->translation.y;
  v22 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cA->translation.z), (__m128)LODWORD(_cA->translation.x)),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v18, 229), v16),
            _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v18, 224), v15),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v13))));
  y_low = (__m128)LODWORD(this->pivotB.y);
  v24 = (__m128)LODWORD(_cB->rotation.elt[1][1]);
  v24.m128_f32[0] = (float)(v24.m128_f32[0] * y_low.m128_f32[0]) + (float)(_cB->rotation.elt[1][0] * v20.m128_f32[0]);
  v25 = _mm_add_ps(
          _mm_unpacklo_ps(v24, v12),
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][2]), v8), v14));
  v12.m128_f32[0] = _cB->translation.y;
  v26 = _mm_add_ps(v12, v25);
  v27 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cB->translation.z), (__m128)LODWORD(_cB->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v14, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][2]), (__m128)LODWORD(_cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][1]), (__m128)LODWORD(_cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v20, v20, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][0]), (__m128)LODWORD(_cB->rotation.elt[0][0]))))));
  y_low.m128_f32[0] = v26.m128_f32[0] - v21.m128_f32[0];
  v26.m128_f32[0] = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
  v28 = _mm_mul_ps(_mm_sub_ps(v27, v22), v17);
  v29 = _mm_shuffle_ps(v28, v28, 229);
  v29.m128_f32[0] = (float)(v29.m128_f32[0] + (float)(y_low.m128_f32[0] * v26.m128_f32[0])) + v28.m128_f32[0];
  v30 = (float)(v26.m128_f32[0] * v29.m128_f32[0]) + v21.m128_f32[0];
  v18.m128_i32[0] = v22.m128_i32[0];
  v31 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v17), v22);
  v32 = _mm_sub_ps(v31, v22);
  v22.m128_f32[0] = _mm_shuffle_ps(v22, v22, 229).m128_f32[0] - _bodyA->position.x;
  v15.m128_f32[0] = v30;
  v33 = v30 - v21.m128_f32[0];
  v21.m128_f32[0] = v21.m128_f32[0] - _bodyA->position.y;
  v18.m128_f32[0] = v18.m128_f32[0] - _bodyA->position.z;
  v13.m128_f32[0] = _mm_shuffle_ps(v31, v31, 229).m128_f32[0] - _bodyB->position.x;
  v15.m128_f32[0] = v15.m128_f32[0] - _bodyB->position.y;
  v31.m128_f32[0] = v31.m128_f32[0] - _bodyB->position.z;
  v14.m128_f32[0] = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_i32[0] = v14.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.linV4.m128_i32[1] = v26.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.linV4.m128_i32[2] = v17.m128_i32[0] ^ 0x80000000;
  mData->jacobian.b.linV4.m128_i32[0] = v14.m128_i32[0];
  mData->jacobian.b.linV4.m128_i32[1] = v26.m128_i32[0];
  mData->jacobian.b.linV4.m128_i32[2] = v17.m128_i32[0];
  mData->jacobian.a.ang.x = -(float)((float)(v17.m128_f32[0] * v21.m128_f32[0])
                                   - (float)(v26.m128_f32[0] * v18.m128_f32[0]));
  mData->jacobian.a.ang.y = -(float)((float)(v14.m128_f32[0] * v18.m128_f32[0])
                                   - (float)(v17.m128_f32[0] * v22.m128_f32[0]));
  mData->jacobian.a.ang.z = -(float)((float)(v26.m128_f32[0] * v22.m128_f32[0])
                                   - (float)(v14.m128_f32[0] * v21.m128_f32[0]));
  mData->jacobian.b.ang.x = (float)(v17.m128_f32[0] * v15.m128_f32[0]) - (float)(v26.m128_f32[0] * v31.m128_f32[0]);
  mData->jacobian.b.ang.y = (float)(v14.m128_f32[0] * v31.m128_f32[0]) - (float)(v17.m128_f32[0] * v13.m128_f32[0]);
  mData->jacobian.b.ang.z = (float)(v26.m128_f32[0] * v13.m128_f32[0]) - (float)(v14.m128_f32[0] * v15.m128_f32[0]);
  v35 = _mm_mul_ps(v32, v17);
  v36 = this->targetPosition
      - (float)((float)(_mm_shuffle_ps(v35, v35, 229).m128_f32[0] + (float)(v33 * v26.m128_f32[0])) + v35.m128_f32[0]);
  y = _bodyA->integratedAngularVelocity.y;
  v28.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.z);
  y_low.m128_f32[0] = (float)(v18.m128_f32[0] * y) - (float)(v21.m128_f32[0] * v28.m128_f32[0]);
  x = _bodyA->integratedAngularVelocity.x;
  v28.m128_f32[0] = (float)(v28.m128_f32[0] * v22.m128_f32[0]) - (float)(v18.m128_f32[0] * x);
  v21.m128_f32[0] = (float)(v21.m128_f32[0] * x) - (float)(v22.m128_f32[0] * y);
  v39 = _bodyB->integratedAngularVelocity.y;
  z = _bodyB->integratedAngularVelocity.z;
  v22.m128_f32[0] = (float)(v31.m128_f32[0] * v39) - (float)(v15.m128_f32[0] * z);
  v25.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.x);
  v41 = (float)(z * v13.m128_f32[0]) - (float)(v31.m128_f32[0] * v25.m128_f32[0]);
  v13.m128_f32[0] = v13.m128_f32[0] * v39;
  maxLinearVelocity = this->maxLinearVelocity;
  v43 = (float)((float)((float)((float)((float)(v15.m128_f32[0] * v25.m128_f32[0]) - v13.m128_f32[0])
                              + _bodyB->integratedLinearVelocity.z)
                      - (float)(v21.m128_f32[0] + _bodyA->integratedLinearVelocity.z))
              * v17.m128_f32[0])
      + (float)((float)((float)((float)(v41 + _bodyB->integratedLinearVelocity.y)
                              - (float)(v28.m128_f32[0] + _bodyA->integratedLinearVelocity.y))
                      * v26.m128_f32[0])
              + (float)((float)((float)(v22.m128_f32[0] + _bodyB->integratedLinearVelocity.x)
                              - (float)(y_low.m128_f32[0] + _bodyA->integratedLinearVelocity.x))
                      * v14.m128_f32[0]));
  v52 = (float)(v36 * 0.1) / _dt;
  v44 = maxLinearVelocity <= v52;
  v45 = -maxLinearVelocity;
  p_maxLinearVelocity = &v52;
  if ( v44 )
    p_maxLinearVelocity = &this->maxLinearVelocity;
  v47 = fmaxf(*p_maxLinearVelocity, v45);
  v48 = this->maxForce * _dt;
  v49 = 0.0;
  if ( fabs(v36) >= 0.1 )
  {
    v50 = 0.0;
  }
  else
  {
    v50 = 0.0;
    if ( (float)(0.1 / _dt) > fabs(v43) )
    {
      v47 = 0.0;
      v48 = INFINITY;
      v49 = INFINITY;
      v50 = v36 * 0.1;
    }
  }
  mData->maxImpulse.vel = v48;
  mData->minImpulse.vel = -v48;
  mData->reaction.vel = v47 - v43;
  mData->maxImpulse.pos = v49;
  mData->minImpulse.pos = -v49;
  mData->reaction.pos = v50;
}


// Address: 0x166e1a0 | Name: _ZNK3RBX6Solver26ConstraintLinearServoMotor9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintLinearServoMotor::serialize(
        const RBX::Solver::ConstraintLinearServoMotor *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax
  RBX::Solver::DebugSerializer *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float targetPosition; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float maxLinearVelocity; // ecx
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  float maxForce; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->pivotA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->pivotB);
  v4 = RBX::Solver::DebugSerializer::operator&(v3, &this->axisA);
  v5 = *(_QWORD *)v4;
  v6 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v5 = *(_QWORD *)v4;
  }
  targetPosition = this->targetPosition;
  *(_BYTE *)(v5 + v6) = LOBYTE(targetPosition);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 1) = BYTE1(targetPosition);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 2) = BYTE2(targetPosition);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 3) = HIBYTE(targetPosition);
  v8 = *(_QWORD *)v4;
  v9 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v8 = *(_QWORD *)v4;
  }
  maxLinearVelocity = this->maxLinearVelocity;
  *(_BYTE *)(v8 + v9) = LOBYTE(maxLinearVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 1) = BYTE1(maxLinearVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 2) = BYTE2(maxLinearVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 3) = HIBYTE(maxLinearVelocity);
  v11 = *(_QWORD *)v4;
  v12 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v12 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) = v11 + v12 + 4;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v11 = *(_QWORD *)v4;
  }
  maxForce = this->maxForce;
  *(_BYTE *)(v11 + v12) = LOBYTE(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v12 + 1) = BYTE1(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v12 + 2) = BYTE2(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v12 + 3) = HIBYTE(maxForce);
}


// Address: 0x166e2e0 | Name: _ZN3RBX6Solver34ConstraintSingleAxisLinearVelocity13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintSingleAxisLinearVelocity::buildEquation(
        RBX::Solver::ConstraintSingleAxisLinearVelocity *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB)
{
  __m128 v11; // xmm8
  __m128 x_low; // xmm13
  __m128 y_low; // xmm6
  __m128 z_low; // xmm9
  __m128 v15; // xmm14
  __m128 v16; // xmm12
  __m128 v17; // xmm10
  __m128 v18; // xmm11
  __m128 v19; // xmm8
  float v20; // xmm1_4
  __m128 v21; // xmm8
  __m128 v22; // xmm1
  __m128 v23; // xmm10
  __m128 v24; // xmm5
  __m128 v25; // xmm4
  __m128 v26; // xmm7
  __m128 v27; // xmm3
  __m128 v28; // xmm11
  __m128 v29; // xmm3
  __m128 v30; // xmm7
  __m128 v31; // xmm6
  __m128 v32; // xmm3
  __m128 v33; // xmm11
  __m128 v34; // xmm6
  __m128 v35; // xmm3
  float v36; // xmm2_4
  float v37; // xmm2_4
  __m128 v38; // xmm13
  __m128 v39; // xmm12
  __m128 v40; // xmm1
  __m128 v41; // xmm1
  __m128 v42; // xmm2
  __m128 v43; // xmm11
  __m128 v44; // xmm4
  __m128 v45; // xmm3
  __m128 v46; // xmm4
  __m128 v47; // xmm5
  float v48; // xmm1_4
  float *v49; // rdx
  __int32 *v50; // rax
  float v51; // [rsp+0h] [rbp-Ch] BYREF
  float v52; // [rsp+4h] [rbp-8h] BYREF
  float v53; // [rsp+8h] [rbp-4h] BYREF

  *_useBlock = 0;
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)&this->axisOnA.y);
  x_low = (__m128)LODWORD(cA->integratedLinearVelocity.x);
  y_low = (__m128)LODWORD(cA->integratedLinearVelocity.y);
  z_low = (__m128)LODWORD(cA->integratedLinearVelocity.z);
  v15 = (__m128)LODWORD(cA->integratedAngularVelocity.x);
  v16 = (__m128)*(unsigned __int64 *)&cA->integratedAngularVelocity.y;
  v17 = (__m128)_mm_shuffle_epi32((__m128i)v11, 224);
  v18 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
  v19 = _mm_mul_ps(v11, v16);
  v20 = (float)(this->axisOnA.x * v15.m128_f32[0]) + v19.m128_f32[0];
  v21 = _mm_shuffle_ps(v19, v19, 229);
  v21.m128_f32[0] = v21.m128_f32[0] + v20;
  v22 = (__m128)LODWORD(cA->orientation.elt[0][0]);
  v23 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[0][2]), z_low), v18),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[0][1]), y_low), v17),
            _mm_mul_ps(
              _mm_unpacklo_ps(v22, x_low),
              _mm_shuffle_ps((__m128)LODWORD(this->axisOnA.x), (__m128)LODWORD(this->axisOnA.x), 224))));
  v24 = (__m128)LODWORD(this->pivotA.x);
  v25 = (__m128)LODWORD(this->pivotA.y);
  v26 = (__m128)LODWORD(this->pivotA.z);
  v27 = (__m128)_mm_shuffle_epi32((__m128i)v16, 229);
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v26.m128_f32[0])
                            + (float)((float)(y_low.m128_f32[0] * v25.m128_f32[0])
                                    + (float)(x_low.m128_f32[0] * v24.m128_f32[0])))
                    + cA->orientation.elt[1][0];
  v28 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&cA->orientation.elt[1][1],
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v26, v26, 224),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(cA->orientation.elt[0][2]), v27, 0), v27, 226)),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v25, v25, 224),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(cA->orientation.elt[0][1]), v16, 0), v16, 226)),
              _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), _mm_unpacklo_ps(v15, v22)))));
  v24.m128_i32[0] = LODWORD(this->pivotB.x);
  v26.m128_i32[0] = LODWORD(this->pivotB.y);
  v29 = (__m128)LODWORD(this->pivotB.z);
  y_low.m128_f32[0] = (float)(cB->rotation.elt[0][2] * v29.m128_f32[0])
                    + (float)((float)(cB->rotation.elt[0][1] * v26.m128_f32[0])
                            + (float)(cB->rotation.elt[0][0] * v24.m128_f32[0]));
  v22.m128_f32[0] = (float)(cB->rotation.elt[1][2] * v29.m128_f32[0])
                  + (float)((float)(cB->rotation.elt[1][1] * v26.m128_f32[0])
                          + (float)(cB->rotation.elt[1][0] * v24.m128_f32[0]));
  v29.m128_f32[0] = (float)((float)((float)(v29.m128_f32[0] * cB->rotation.elt[2][2])
                                  + (float)((float)(v26.m128_f32[0] * cB->rotation.elt[2][1])
                                          + (float)(v24.m128_f32[0] * cB->rotation.elt[2][0])))
                          + cB->translation.z)
                  - _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
  v30 = _mm_shuffle_ps(v23, v23, 229);
  v29.m128_f32[0] = (float)(v29.m128_f32[0] * v23.m128_f32[0])
                  + (float)((float)((float)((float)(v22.m128_f32[0] + cB->translation.y) - v28.m128_f32[0])
                                  * v21.m128_f32[0])
                          + (float)((float)((float)(y_low.m128_f32[0] + cB->translation.x) - z_low.m128_f32[0])
                                  * v30.m128_f32[0]));
  v31 = v30;
  v31.m128_f32[0] = (float)(v30.m128_f32[0] * v29.m128_f32[0]) + z_low.m128_f32[0];
  v32 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), _mm_unpacklo_ps(v21, v23)), v28);
  v33 = _mm_sub_ps(v28, (__m128)*(unsigned __int64 *)&_bodyA->position.y);
  v34 = _mm_sub_ps(
          _mm_unpacklo_ps(v31, z_low),
          _mm_unpacklo_ps((__m128)LODWORD(_bodyB->position.x), (__m128)LODWORD(_bodyA->position.x)));
  v35 = _mm_sub_ps(v32, (__m128)*(unsigned __int64 *)&_bodyB->position.y);
  _jacobian->a.linV4.m128_i32[0] = v30.m128_i32[0] ^ 0x80000000;
  _jacobian->a.linV4.m128_i32[1] = v21.m128_i32[0] ^ 0x80000000;
  _jacobian->a.linV4.m128_i32[2] = v23.m128_i32[0] ^ 0x80000000;
  _jacobian->b.linV4.m128_i32[0] = v30.m128_i32[0];
  _jacobian->b.linV4.m128_i32[1] = v21.m128_i32[0];
  _jacobian->b.linV4.m128_i32[2] = v23.m128_i32[0];
  v36 = _mm_shuffle_ps(v33, v33, 229).m128_f32[0];
  v24.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
  _jacobian->a.ang.x = -(float)((float)(v23.m128_f32[0] * v33.m128_f32[0]) - (float)(v21.m128_f32[0] * v36));
  _jacobian->a.ang.y = -(float)((float)(v36 * v30.m128_f32[0]) - (float)(v23.m128_f32[0] * v24.m128_f32[0]));
  _jacobian->a.ang.z = -(float)((float)(v24.m128_f32[0] * v21.m128_f32[0]) - (float)(v30.m128_f32[0] * v33.m128_f32[0]));
  v37 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0];
  _jacobian->b.ang.x = (float)(v23.m128_f32[0] * v35.m128_f32[0]) - (float)(v21.m128_f32[0] * v37);
  _jacobian->b.ang.y = (float)(v37 * v30.m128_f32[0]) - (float)(v23.m128_f32[0] * v34.m128_f32[0]);
  _jacobian->b.ang.z = (float)(v21.m128_f32[0] * v34.m128_f32[0]) - (float)(v30.m128_f32[0] * v35.m128_f32[0]);
  v38 = (__m128)LODWORD(_bodyA->integratedAngularVelocity.z);
  v39 = (__m128)*(unsigned __int64 *)&_bodyA->integratedAngularVelocity.x;
  v40 = (__m128)_mm_shuffle_epi32((__m128i)v39, 229);
  v41 = _mm_add_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(_bodyA->integratedLinearVelocity.z),
            (__m128)LODWORD(_bodyA->integratedLinearVelocity.x)),
          _mm_sub_ps(
            _mm_mul_ps(v33, v39),
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v38, v40, 0), v40, 226),
              _mm_shuffle_ps(_mm_shuffle_ps(v33, v34, 16), v34, 226))));
  v42 = (__m128)*(unsigned __int64 *)&_bodyB->integratedAngularVelocity.x;
  v43 = _mm_shuffle_ps(_mm_shuffle_ps(v33, v35, 17), v35, 226);
  v44 = (__m128)_mm_shuffle_epi32((__m128i)v42, 229);
  v45 = _mm_sub_ps(
          _mm_mul_ps(v35, v42),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_bodyB->integratedAngularVelocity.z), v44, 0), v44, 226),
            _mm_unpacklo_ps(v34, v35)));
  v46 = _mm_add_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(_bodyB->integratedLinearVelocity.y),
            (__m128)LODWORD(_bodyA->integratedLinearVelocity.y)),
          _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_bodyB->integratedAngularVelocity.z), v38), v34),
            _mm_mul_ps(_mm_unpacklo_ps(v42, v39), v43)));
  v47 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_add_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(_bodyB->integratedLinearVelocity.z),
                (__m128)LODWORD(_bodyB->integratedLinearVelocity.x)),
              v45),
            v41),
          v23);
  v53 = this->desiredVelocity
      - (float)((float)(_mm_shuffle_ps(v47, v47, 229).m128_f32[0]
                      + (float)((float)(v46.m128_f32[0] - _mm_shuffle_ps(v46, v46, 229).m128_f32[0]) * v21.m128_f32[0]))
              + v47.m128_f32[0]);
  v48 = this->maxAcceleration * _dt;
  v52 = v48;
  v49 = &v51;
  if ( v53 > (float)-v48 )
    v49 = &v53;
  v51 = -v48;
  v50 = (__int32 *)&v52;
  if ( v48 > *v49 )
    v50 = (__int32 *)v49;
  _velocityStage->v.m128_i32[2] = *v50;
  _velocityStage->minImpulseValue = -(float)(this->maxForce * _dt);
  _velocityStage->maxImpulseValue = _dt * this->maxForce;
  _positionStage->v.m128_i32[2] = 0;
  _positionStage->v.m128_u64[0] = 0;
}


// Address: 0x166e730 | Name: _ZN3RBX6Solver34ConstraintSingleAxisLinearVelocity16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintSingleAxisLinearVelocity::buildEquationLDL(
        RBX::Solver::ConstraintSingleAxisLinearVelocity *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  __m128 v7; // xmm8
  __m128 v8; // xmm13
  __m128 v9; // xmm6
  __m128 v10; // xmm9
  __m128 v11; // xmm14
  __m128 v12; // xmm12
  __m128 v13; // xmm10
  __m128 v14; // xmm11
  __m128 v15; // xmm8
  float v16; // xmm1_4
  __m128 v17; // xmm8
  __m128 v18; // xmm1
  __m128 v19; // xmm10
  __m128 x_low; // xmm5
  __m128 y_low; // xmm4
  __m128 z_low; // xmm7
  __m128 v23; // xmm3
  __m128 v24; // xmm11
  __m128 v25; // xmm3
  __m128 v26; // xmm7
  __m128 v27; // xmm6
  __m128 v28; // xmm3
  __m128 v29; // xmm11
  __m128 v30; // xmm6
  __m128 v31; // xmm3
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v33; // xmm2_4
  float v34; // xmm2_4
  __m128 v35; // xmm13
  __m128 v36; // xmm12
  __m128 v37; // xmm1
  __m128 v38; // xmm1
  __m128 v39; // xmm2
  __m128 v40; // xmm11
  __m128 v41; // xmm4
  __m128 v42; // xmm3
  __m128 v43; // xmm4
  __m128 v44; // xmm5
  float v45; // xmm1_4
  float *v46; // rdx
  float *v47; // rcx
  float v48; // xmm0_4
  float v49; // [rsp+0h] [rbp-Ch] BYREF
  float v50; // [rsp+4h] [rbp-8h] BYREF
  float v51; // [rsp+8h] [rbp-4h] BYREF

  v7 = (__m128)_mm_loadl_epi64((const __m128i *)&this->axisOnA.y);
  v8 = (__m128)LODWORD(_cA->rotation.elt[0][0]);
  v9 = (__m128)LODWORD(_cA->rotation.elt[0][1]);
  v10 = (__m128)LODWORD(_cA->rotation.elt[0][2]);
  v11 = (__m128)LODWORD(_cA->rotation.elt[1][0]);
  v12 = (__m128)*(unsigned __int64 *)&_cA->rotation.elt[1][1];
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v7, 224);
  v14 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v15 = _mm_mul_ps(v7, v12);
  v16 = (float)(this->axisOnA.x * v11.m128_f32[0]) + v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v15, v15, 229);
  v17.m128_f32[0] = v17.m128_f32[0] + v16;
  v18 = (__m128)LODWORD(_cA->rotation.elt[2][0]);
  v19 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][2]), v10), v14),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), v9), v13),
            _mm_mul_ps(
              _mm_unpacklo_ps(v18, v8),
              _mm_shuffle_ps((__m128)LODWORD(this->axisOnA.x), (__m128)LODWORD(this->axisOnA.x), 224))));
  x_low = (__m128)LODWORD(this->pivotA.x);
  y_low = (__m128)LODWORD(this->pivotA.y);
  z_low = (__m128)LODWORD(this->pivotA.z);
  v23 = (__m128)_mm_shuffle_epi32((__m128i)v12, 229);
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] * z_low.m128_f32[0])
                          + (float)((float)(v9.m128_f32[0] * y_low.m128_f32[0])
                                  + (float)(v8.m128_f32[0] * x_low.m128_f32[0])))
                  + _cA->translation.x;
  v24 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cA->translation.y,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_cA->rotation.elt[2][2]), v23, 0), v23, 226)),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), v12, 0), v12, 226)),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_unpacklo_ps(v11, v18)))));
  x_low.m128_i32[0] = LODWORD(this->pivotB.x);
  z_low.m128_i32[0] = LODWORD(this->pivotB.y);
  v25 = (__m128)LODWORD(this->pivotB.z);
  v9.m128_f32[0] = (float)(_cB->rotation.elt[0][2] * v25.m128_f32[0])
                 + (float)((float)(_cB->rotation.elt[0][1] * z_low.m128_f32[0])
                         + (float)(_cB->rotation.elt[0][0] * x_low.m128_f32[0]));
  v18.m128_f32[0] = (float)(_cB->rotation.elt[1][2] * v25.m128_f32[0])
                  + (float)((float)(_cB->rotation.elt[1][1] * z_low.m128_f32[0])
                          + (float)(_cB->rotation.elt[1][0] * x_low.m128_f32[0]));
  v25.m128_f32[0] = (float)((float)((float)(v25.m128_f32[0] * _cB->rotation.elt[2][2])
                                  + (float)((float)(z_low.m128_f32[0] * _cB->rotation.elt[2][1])
                                          + (float)(x_low.m128_f32[0] * _cB->rotation.elt[2][0])))
                          + _cB->translation.z)
                  - _mm_shuffle_ps(v24, v24, 229).m128_f32[0];
  v26 = _mm_shuffle_ps(v19, v19, 229);
  v25.m128_f32[0] = (float)(v25.m128_f32[0] * v19.m128_f32[0])
                  + (float)((float)((float)((float)(v18.m128_f32[0] + _cB->translation.y) - v24.m128_f32[0])
                                  * v17.m128_f32[0])
                          + (float)((float)((float)(v9.m128_f32[0] + _cB->translation.x) - v10.m128_f32[0])
                                  * v26.m128_f32[0]));
  v27 = v26;
  v27.m128_f32[0] = (float)(v26.m128_f32[0] * v25.m128_f32[0]) + v10.m128_f32[0];
  v28 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), _mm_unpacklo_ps(v17, v19)), v24);
  v29 = _mm_sub_ps(v24, (__m128)*(unsigned __int64 *)&_bodyA->position.y);
  v30 = _mm_sub_ps(
          _mm_unpacklo_ps(v27, v10),
          _mm_unpacklo_ps((__m128)LODWORD(_bodyB->position.x), (__m128)LODWORD(_bodyA->position.x)));
  v31 = _mm_sub_ps(v28, (__m128)*(unsigned __int64 *)&_bodyB->position.y);
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_i32[0] = v26.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.linV4.m128_i32[1] = v17.m128_i32[0] ^ 0x80000000;
  mData->jacobian.a.linV4.m128_i32[2] = v19.m128_i32[0] ^ 0x80000000;
  mData->jacobian.b.linV4.m128_i32[0] = v26.m128_i32[0];
  mData->jacobian.b.linV4.m128_i32[1] = v17.m128_i32[0];
  mData->jacobian.b.linV4.m128_i32[2] = v19.m128_i32[0];
  v33 = _mm_shuffle_ps(v29, v29, 229).m128_f32[0];
  x_low.m128_f32[0] = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
  mData->jacobian.a.ang.x = -(float)((float)(v19.m128_f32[0] * v29.m128_f32[0]) - (float)(v17.m128_f32[0] * v33));
  mData->jacobian.a.ang.y = -(float)((float)(v33 * v26.m128_f32[0]) - (float)(v19.m128_f32[0] * x_low.m128_f32[0]));
  mData->jacobian.a.ang.z = -(float)((float)(x_low.m128_f32[0] * v17.m128_f32[0])
                                   - (float)(v26.m128_f32[0] * v29.m128_f32[0]));
  v34 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0];
  mData->jacobian.b.ang.x = (float)(v19.m128_f32[0] * v31.m128_f32[0]) - (float)(v17.m128_f32[0] * v34);
  mData->jacobian.b.ang.y = (float)(v34 * v26.m128_f32[0]) - (float)(v19.m128_f32[0] * v30.m128_f32[0]);
  mData->jacobian.b.ang.z = (float)(v17.m128_f32[0] * v30.m128_f32[0]) - (float)(v26.m128_f32[0] * v31.m128_f32[0]);
  v35 = (__m128)LODWORD(_bodyA->integratedAngularVelocity.z);
  v36 = (__m128)*(unsigned __int64 *)&_bodyA->integratedAngularVelocity.x;
  v37 = (__m128)_mm_shuffle_epi32((__m128i)v36, 229);
  v38 = _mm_add_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(_bodyA->integratedLinearVelocity.z),
            (__m128)LODWORD(_bodyA->integratedLinearVelocity.x)),
          _mm_sub_ps(
            _mm_mul_ps(v29, v36),
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v35, v37, 0), v37, 226),
              _mm_shuffle_ps(_mm_shuffle_ps(v29, v30, 16), v30, 226))));
  v39 = (__m128)*(unsigned __int64 *)&_bodyB->integratedAngularVelocity.x;
  v40 = _mm_shuffle_ps(_mm_shuffle_ps(v29, v31, 17), v31, 226);
  v41 = (__m128)_mm_shuffle_epi32((__m128i)v39, 229);
  v42 = _mm_sub_ps(
          _mm_mul_ps(v31, v39),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_bodyB->integratedAngularVelocity.z), v41, 0), v41, 226),
            _mm_unpacklo_ps(v30, v31)));
  v43 = _mm_add_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(_bodyB->integratedLinearVelocity.y),
            (__m128)LODWORD(_bodyA->integratedLinearVelocity.y)),
          _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_bodyB->integratedAngularVelocity.z), v35), v30),
            _mm_mul_ps(_mm_unpacklo_ps(v39, v36), v40)));
  v44 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_add_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(_bodyB->integratedLinearVelocity.z),
                (__m128)LODWORD(_bodyB->integratedLinearVelocity.x)),
              v42),
            v38),
          v19);
  v51 = this->desiredVelocity
      - (float)((float)(_mm_shuffle_ps(v44, v44, 229).m128_f32[0]
                      + (float)((float)(v43.m128_f32[0] - _mm_shuffle_ps(v43, v43, 229).m128_f32[0]) * v17.m128_f32[0]))
              + v44.m128_f32[0]);
  v45 = this->maxAcceleration * _dt;
  v46 = &v49;
  if ( v51 > (float)-v45 )
    v46 = &v51;
  v49 = -v45;
  v47 = &v50;
  if ( v45 > *v46 )
    v47 = v46;
  v50 = v45;
  mData->reaction.vel = *v47;
  v48 = _dt * this->maxForce;
  mData->minImpulse.vel = -v48;
  mData->maxImpulse.vel = v48;
  mData->reaction.pos = 0.0;
  mData->minImpulse.pos = 0.0;
  mData->maxImpulse.pos = 0.0;
}


// Address: 0x166eb60 | Name: _ZNK3RBX6Solver34ConstraintSingleAxisLinearVelocity9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintSingleAxisLinearVelocity::serialize(
        const RBX::Solver::ConstraintSingleAxisLinearVelocity *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax
  RBX::Solver::DebugSerializer *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float maxForce; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float desiredVelocity; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->pivotA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->pivotB);
  v4 = RBX::Solver::DebugSerializer::operator&(v3, &this->axisOnA);
  v5 = *(_QWORD *)v4;
  v6 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v5 = *(_QWORD *)v4;
  }
  maxForce = this->maxForce;
  *(_BYTE *)(v5 + v6) = LOBYTE(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 1) = BYTE1(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 2) = BYTE2(maxForce);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 3) = HIBYTE(maxForce);
  v8 = *(_QWORD *)v4;
  v9 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v8 = *(_QWORD *)v4;
  }
  desiredVelocity = this->desiredVelocity;
  *(_BYTE *)(v8 + v9) = LOBYTE(desiredVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 1) = BYTE1(desiredVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 2) = BYTE2(desiredVelocity);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 3) = HIBYTE(desiredVelocity);
}


// Address: 0x166ec40 | Name: _ZN3RBX6Solver22ConstraintLinearSpring13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLinearSpring::buildEquation(
        RBX::Solver::ConstraintLinearSpring *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB)
{
  float x; // xmm4_4
  float y; // xmm3_4
  float z; // xmm10_4
  float v16; // xmm8_4
  float v17; // xmm9_4
  float v18; // xmm10_4
  float v19; // xmm6_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm5_4
  float v23; // xmm7_4
  float v24; // xmm3_4
  float v25; // xmm11_4
  float v26; // xmm12_4
  float v27; // xmm6_4
  float v28; // xmm8_4
  float v29; // xmm5_4
  float v30; // xmm9_4
  float v31; // xmm7_4
  float v32; // xmm10_4
  float v33; // xmm3_4
  float v34; // xmm0_4
  float v35; // xmm4_4
  float v36; // xmm1_4
  float v37; // xmm2_4
  float v38; // xmm4_4
  float v39; // xmm12_4
  float v40; // xmm11_4
  float v41; // xmm0_4
  float v42; // xmm6_4
  float p; // xmm2_4
  float v44; // xmm8_4
  float v45; // xmm9_4
  float v46; // xmm10_4
  float d; // xmm2_4
  float v48; // xmm1_4
  float v49; // xmm12_4
  float v50; // xmm0_4
  float v51; // xmm1_4
  float v52; // xmm2_4
  float v53; // xmm1_4
  float v54; // xmm3_4
  float v56; // [rsp+20h] [rbp-38h]

  *(_WORD *)_useBlock = 0;
  _useBlock[2] = 0;
  x = this->pivotA.x;
  y = this->pivotA.y;
  z = this->pivotA.z;
  v16 = (float)((float)(cA->rotation.elt[0][2] * z)
              + (float)((float)(cA->rotation.elt[0][1] * y) + (float)(cA->rotation.elt[0][0] * x)))
      + cA->translation.x;
  v17 = (float)((float)(cA->rotation.elt[1][2] * z)
              + (float)((float)(cA->rotation.elt[1][1] * y) + (float)(cA->rotation.elt[1][0] * x)))
      + cA->translation.y;
  v18 = (float)((float)(z * cA->rotation.elt[2][2])
              + (float)((float)(y * cA->rotation.elt[2][1]) + (float)(x * cA->rotation.elt[2][0])))
      + cA->translation.z;
  v19 = this->pivotB.x;
  v20 = this->pivotB.y;
  v21 = this->pivotB.z;
  v22 = (float)((float)(cB->rotation.elt[0][2] * v21)
              + (float)((float)(cB->rotation.elt[0][1] * v20) + (float)(cB->rotation.elt[0][0] * v19)))
      + cB->translation.x;
  v23 = (float)((float)(cB->rotation.elt[1][2] * v21)
              + (float)((float)(cB->rotation.elt[1][1] * v20) + (float)(cB->rotation.elt[1][0] * v19)))
      + cB->translation.y;
  v24 = (float)((float)(v21 * cB->rotation.elt[2][2])
              + (float)((float)(v20 * cB->rotation.elt[2][1]) + (float)(v19 * cB->rotation.elt[2][0])))
      + cB->translation.z;
  v25 = v16 - _bodyA->position.x;
  v26 = v17 - _bodyA->position.y;
  v27 = v18 - _bodyA->position.z;
  v28 = v16 - v22;
  v29 = v22 - _bodyB->position.x;
  v30 = v17 - v23;
  v31 = v23 - _bodyB->position.y;
  v32 = v18 - v24;
  v33 = v24 - _bodyB->position.z;
  _jacobian->a.linV4.m128_u64[0] = 1065353216;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 3212836864LL;
  _jacobian->b.linV4.m128_i32[2] = 0;
  _jacobian->a.angV4.m128_i32[0] = 0x80000000;
  _jacobian->a.ang.y = v27;
  _jacobian->a.angV4.m128_i32[2] = LODWORD(v26) ^ 0x80000000;
  _jacobian->b.angV4.m128_i32[0] = 0;
  _jacobian->b.angV4.m128_i32[1] = LODWORD(v33) ^ 0x80000000;
  _jacobian->b.ang.z = v31;
  _jacobian[1].a.linV4.m128_u64[0] = 0x3F80000000000000LL;
  _jacobian[1].a.linV4.m128_i32[2] = 0;
  _jacobian[1].b.linV4.m128_u64[0] = 0xBF80000000000000LL;
  _jacobian[1].b.linV4.m128_i32[2] = 0;
  _jacobian[1].a.angV4.m128_i32[0] = LODWORD(v27) ^ 0x80000000;
  _jacobian[1].a.angV4.m128_i32[1] = 0x80000000;
  _jacobian[1].a.ang.z = v25;
  _jacobian[1].b.ang.x = v33;
  _jacobian[1].b.angV4.m128_i32[1] = 0;
  _jacobian[1].b.angV4.m128_i32[2] = LODWORD(v29) ^ 0x80000000;
  _jacobian[2].a.linV4.m128_u64[0] = 0;
  _jacobian[2].a.linV4.m128_i32[2] = 1065353216;
  _jacobian[2].b.linV4.m128_u64[0] = 0;
  _jacobian[2].b.linV4.m128_i32[2] = -1082130432;
  _jacobian[2].a.ang.x = v26;
  _jacobian[2].a.angV4.m128_i32[1] = LODWORD(v25) ^ 0x80000000;
  _jacobian[2].a.angV4.m128_i32[2] = 0x80000000;
  _jacobian[2].b.angV4.m128_i32[0] = LODWORD(v31) ^ 0x80000000;
  _jacobian[2].b.ang.y = v29;
  _jacobian[2].b.angV4.m128_i32[2] = 0;
  v34 = _bodyA->angularVelocity.y;
  v35 = _bodyA->angularVelocity.z;
  v36 = (float)(v27 * v34) - (float)(v26 * v35);
  v37 = _bodyA->angularVelocity.x;
  v38 = (float)(v35 * v25) - (float)(v27 * v37);
  v39 = (float)(v26 * v37) - (float)(v25 * v34);
  v40 = _bodyB->angularVelocity.y;
  v41 = _bodyB->angularVelocity.z;
  v42 = _bodyB->angularVelocity.x;
  p = this->p;
  v44 = v28 * p;
  v45 = v30 * p;
  v46 = v32 * p;
  d = this->d;
  v48 = (float)((float)((float)(v36 + _bodyA->linearVelocity.x)
                      - (float)((float)((float)(v33 * v40) - (float)(v31 * v41)) + _bodyB->linearVelocity.x))
              * d)
      + v44;
  v56 = (float)((float)((float)(v38 + _bodyA->linearVelocity.y)
                      - (float)((float)((float)(v41 * v29) - (float)(v33 * v42)) + _bodyB->linearVelocity.y))
              * d)
      + v45;
  v49 = (float)((float)((float)(v39 + _bodyA->linearVelocity.z)
                      - (float)((float)((float)(v31 * v42) - (float)(v29 * v40)) + _bodyB->linearVelocity.z))
              * d)
      + v46;
  v50 = RBX::Constants::worldDt();
  _velocityStage->reaction = -(float)(v48 * v50);
  _velocityStage[1].reaction = -(float)(v56 * v50);
  _velocityStage[2].reaction = -(float)(v49 * v50);
  v51 = -(float)(this->maxForce.y * _dt);
  v52 = this->maxForce.z;
  _velocityStage->minImpulseValue = -(float)(this->maxForce.x * _dt);
  _velocityStage[1].minImpulseValue = v51;
  _velocityStage[2].minImpulseValue = -(float)(v52 * _dt);
  v53 = this->maxForce.y * _dt;
  v54 = _dt * this->maxForce.z;
  _velocityStage->maxImpulseValue = this->maxForce.x * _dt;
  _velocityStage[1].maxImpulseValue = v53;
  _velocityStage[2].maxImpulseValue = v54;
  _positionStage->v.m128_i32[2] = 0;
  _positionStage[1].v.m128_i32[2] = 0;
  _positionStage[2].v.m128_i32[2] = 0;
  _positionStage->v.m128_u64[0] = 0;
  _positionStage[1].v.m128_u64[0] = 0;
  _positionStage[2].v.m128_u64[0] = 0;
}


// Address: 0x166f0a0 | Name: _ZN3RBX6Solver22ConstraintLinearSpring16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLinearSpring::buildEquationLDL(
        RBX::Solver::ConstraintLinearSpring *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  float x; // xmm4_4
  float y; // xmm2_4
  float z; // xmm10_4
  float v10; // xmm8_4
  float v11; // xmm9_4
  float v12; // xmm10_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm7_4
  float v18; // xmm2_4
  float v19; // xmm11_4
  float v20; // xmm12_4
  float v21; // xmm6_4
  float v22; // xmm8_4
  float v23; // xmm5_4
  float v24; // xmm9_4
  float v25; // xmm7_4
  float v26; // xmm1_4
  float v27; // xmm10_4
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v29; // xmm4_4
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm0_4
  float v34; // xmm12_4
  float v35; // xmm11_4
  float v36; // xmm4_4
  float v37; // xmm6_4
  float p; // xmm3_4
  float v39; // xmm8_4
  float v40; // xmm9_4
  float v41; // xmm10_4
  float d; // xmm3_4
  float v43; // xmm2_4
  float v44; // xmm12_4
  float v45; // xmm0_4
  RBX::Solver::ConstraintStreamInterface::Data *v46; // rax
  float v47; // xmm0_4
  float v48; // xmm2_4
  float v49; // xmm4_4
  float v50; // [rsp+10h] [rbp-48h]

  x = this->pivotA.x;
  y = this->pivotA.y;
  z = this->pivotA.z;
  v10 = (float)((float)(_cA->rotation.elt[0][2] * z)
              + (float)((float)(_cA->rotation.elt[0][1] * y) + (float)(_cA->rotation.elt[0][0] * x)))
      + _cA->translation.x;
  v11 = (float)((float)(_cA->rotation.elt[1][2] * z)
              + (float)((float)(_cA->rotation.elt[1][1] * y) + (float)(_cA->rotation.elt[1][0] * x)))
      + _cA->translation.y;
  v12 = (float)((float)(z * _cA->rotation.elt[2][2])
              + (float)((float)(y * _cA->rotation.elt[2][1]) + (float)(x * _cA->rotation.elt[2][0])))
      + _cA->translation.z;
  v13 = this->pivotB.x;
  v14 = this->pivotB.y;
  v15 = this->pivotB.z;
  v16 = (float)((float)(_cB->rotation.elt[0][2] * v15)
              + (float)((float)(_cB->rotation.elt[0][1] * v14) + (float)(_cB->rotation.elt[0][0] * v13)))
      + _cB->translation.x;
  v17 = (float)((float)(_cB->rotation.elt[1][2] * v15)
              + (float)((float)(_cB->rotation.elt[1][1] * v14) + (float)(_cB->rotation.elt[1][0] * v13)))
      + _cB->translation.y;
  v18 = (float)((float)(v15 * _cB->rotation.elt[2][2])
              + (float)((float)(v14 * _cB->rotation.elt[2][1]) + (float)(v13 * _cB->rotation.elt[2][0])))
      + _cB->translation.z;
  v19 = v10 - _bodyA->position.x;
  v20 = v11 - _bodyA->position.y;
  v21 = v12 - _bodyA->position.z;
  v22 = v10 - v16;
  v23 = v16 - _bodyB->position.x;
  v24 = v11 - v17;
  v25 = v17 - _bodyB->position.y;
  v26 = v18 - _bodyB->position.z;
  v27 = v12 - v18;
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 1065353216;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 3212836864LL;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  mData->jacobian.a.angV4.m128_i32[0] = 0;
  mData->jacobian.a.ang.y = v21;
  mData->jacobian.a.angV4.m128_i32[2] = LODWORD(v20) ^ 0x80000000;
  mData->jacobian.b.angV4.m128_i32[0] = 0;
  mData->jacobian.b.angV4.m128_i32[1] = LODWORD(v26) ^ 0x80000000;
  mData->jacobian.b.ang.z = v25;
  mData[1].jacobian.a.linV4.m128_u64[0] = 0x3F80000000000000LL;
  mData[1].jacobian.a.linV4.m128_i32[2] = 0;
  mData[1].jacobian.b.linV4.m128_u64[0] = 0xBF80000000000000LL;
  mData[1].jacobian.b.linV4.m128_i32[2] = 0;
  mData[1].jacobian.a.angV4.m128_i32[0] = LODWORD(v21) ^ 0x80000000;
  mData[1].jacobian.a.angV4.m128_i32[1] = 0;
  mData[1].jacobian.a.ang.z = v19;
  mData[1].jacobian.b.ang.x = v26;
  mData[1].jacobian.b.angV4.m128_i32[1] = 0;
  mData[1].jacobian.b.angV4.m128_i32[2] = LODWORD(v23) ^ 0x80000000;
  mData[2].jacobian.a.linV4.m128_u64[0] = 0;
  mData[2].jacobian.a.linV4.m128_i32[2] = 1065353216;
  mData[2].jacobian.b.linV4.m128_u64[0] = 0;
  mData[2].jacobian.b.linV4.m128_i32[2] = -1082130432;
  mData[2].jacobian.a.ang.x = v20;
  mData[2].jacobian.a.angV4.m128_i32[1] = LODWORD(v19) ^ 0x80000000;
  mData[2].jacobian.a.angV4.m128_i32[2] = 0;
  mData[2].jacobian.b.angV4.m128_i32[0] = LODWORD(v25) ^ 0x80000000;
  mData[2].jacobian.b.ang.y = v23;
  mData[2].jacobian.b.angV4.m128_i32[2] = 0;
  v29 = _bodyA->angularVelocity.y;
  v30 = _bodyA->angularVelocity.z;
  v31 = (float)(v21 * v29) - (float)(v20 * v30);
  v32 = _bodyA->angularVelocity.x;
  v33 = (float)(v30 * v19) - (float)(v21 * v32);
  v34 = (float)(v20 * v32) - (float)(v19 * v29);
  v35 = _bodyB->angularVelocity.y;
  v36 = _bodyB->angularVelocity.z;
  v37 = _bodyB->angularVelocity.x;
  p = this->p;
  v39 = v22 * p;
  v40 = v24 * p;
  v41 = v27 * p;
  d = this->d;
  v43 = (float)((float)((float)(v31 + _bodyA->linearVelocity.x)
                      - (float)((float)((float)(v26 * v35) - (float)(v25 * v36)) + _bodyB->linearVelocity.x))
              * d)
      + v39;
  v50 = (float)((float)((float)(v33 + _bodyA->linearVelocity.y)
                      - (float)((float)((float)(v36 * v23) - (float)(v26 * v37)) + _bodyB->linearVelocity.y))
              * d)
      + v40;
  v44 = (float)((float)((float)(v34 + _bodyA->linearVelocity.z)
                      - (float)((float)((float)(v25 * v37) - (float)(v23 * v35)) + _bodyB->linearVelocity.z))
              * d)
      + v41;
  v45 = RBX::Constants::worldDt();
  v46 = _stream->data.mData;
  v46->reaction.vel = -(float)(v43 * v45);
  v46[1].reaction.vel = -(float)(v50 * v45);
  v46[2].reaction.vel = -(float)(v44 * v45);
  v47 = this->maxForce.x * _dt;
  v48 = this->maxForce.y * _dt;
  v49 = _dt * this->maxForce.z;
  v46->minImpulse.vel = -v47;
  v46[1].minImpulse.vel = -v48;
  v46[2].minImpulse.vel = -v49;
  v46->maxImpulse.vel = v47;
  v46[1].maxImpulse.vel = v48;
  v46[2].maxImpulse.vel = v49;
  v46->reaction.pos = 0.0;
  v46[1].reaction.pos = 0.0;
  v46[2].reaction.pos = 0.0;
  v46->minImpulse.pos = 0.0;
  v46[1].minImpulse.pos = 0.0;
  v46[2].minImpulse.pos = 0.0;
  v46->maxImpulse.pos = 0.0;
  v46[1].maxImpulse.pos = 0.0;
  v46[2].maxImpulse.pos = 0.0;
}


// Address: 0x166f520 | Name: _ZNK3RBX6Solver22ConstraintLinearSpring9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintLinearSpring::serialize(
        const RBX::Solver::ConstraintLinearSpring *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax
  RBX::Solver::DebugSerializer *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float p; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float d; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->pivotA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->pivotB);
  v4 = RBX::Solver::DebugSerializer::operator&(v3, &this->maxForce);
  v5 = *(_QWORD *)v4;
  v6 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v5 = *(_QWORD *)v4;
  }
  p = this->p;
  *(_BYTE *)(v5 + v6) = LOBYTE(p);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 1) = BYTE1(p);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 2) = BYTE2(p);
  *(_BYTE *)(*(_QWORD *)v4 + v6 + 3) = HIBYTE(p);
  v8 = *(_QWORD *)v4;
  v9 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v4 + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(v4, 4u);
    v8 = *(_QWORD *)v4;
  }
  d = this->d;
  *(_BYTE *)(v8 + v9) = LOBYTE(d);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 1) = BYTE1(d);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 2) = BYTE2(d);
  *(_BYTE *)(*(_QWORD *)v4 + v9 + 3) = HIBYTE(d);
}


// Address: 0x166f600 | Name: _ZN3RBX6Solver26ConstraintSingleAxisSpring13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintSingleAxisSpring::buildEquation(
        RBX::Solver::ConstraintSingleAxisSpring *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB)
{
  __m128 x_low; // xmm7
  __m128 y_low; // xmm5
  __m128 z_low; // xmm12
  __m128 v13; // xmm15
  __m128 v14; // xmm6
  __m128 v15; // xmm1
  float v16; // xmm10_4
  __m128 v17; // xmm11
  __m128 v18; // xmm3
  float v19; // xmm8_4
  __m128 v20; // xmm2
  float v21; // xmm10_4
  __m128 v22; // xmm11
  __m128 v23; // xmm12
  __m128 v24; // xmm15
  __m128 v25; // xmm6
  float v26; // xmm4_4
  float v27; // xmm1_4
  float v28; // xmm5_4
  float v29; // xmm1_4
  __m128 v30; // xmm2
  __m128 v31; // xmm7
  __m128 v32; // xmm4
  __m128 v33; // xmm1
  __m128 v34; // xmm13
  __m128 v35; // xmm5
  __m128 v36; // xmm7
  __m128 v37; // xmm4
  float v38; // xmm7_4
  float *p_minExtent; // rdx
  float *p_maxExtent; // rax
  float maxForce; // xmm1_4
  __m128 v42; // xmm4
  float *p_maxForce; // rax
  float v44; // xmm1_4
  float v45; // [rsp+0h] [rbp-8h] BYREF
  float v46; // [rsp+4h] [rbp-4h] BYREF

  *_useBlock = 0;
  x_low = (__m128)LODWORD(this->pivotA.x);
  y_low = (__m128)LODWORD(this->pivotA.y);
  z_low = (__m128)LODWORD(this->pivotA.z);
  v13 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cA->orientation.elt[1][2]), (__m128)LODWORD(cA->orientation.elt[1][0])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(cA->orientation.elt[0][2]),
                (__m128)LODWORD(cA->integratedLinearVelocity.z))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->orientation.elt[0][1]),
                  (__m128)LODWORD(cA->integratedLinearVelocity.y))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->orientation.elt[0][0]),
                  (__m128)LODWORD(cA->integratedLinearVelocity.x))))));
  v14 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cB->translation.y), (__m128)LODWORD(cA->orientation.elt[1][1])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->pivotB.z), z_low),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][2]), (__m128)LODWORD(cA->integratedAngularVelocity.z))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pivotB.y), y_low),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cB->rotation.elt[1][1]),
                  (__m128)LODWORD(cA->integratedAngularVelocity.y))),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pivotB.x), x_low),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cB->rotation.elt[1][0]),
                  (__m128)LODWORD(cA->integratedAngularVelocity.x))))));
  v15 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cB->translation.z), (__m128)LODWORD(cB->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->pivotB.z), (__m128)LODWORD(this->pivotB.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][2]), (__m128)LODWORD(cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pivotB.y), (__m128)LODWORD(this->pivotB.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][1]), (__m128)LODWORD(cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pivotB.x), (__m128)LODWORD(this->pivotB.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[2][0]), (__m128)LODWORD(cB->rotation.elt[0][0]))))));
  v16 = v14.m128_f32[0] - _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
  v17 = _mm_sub_ps(v15, v13);
  v18 = _mm_mul_ps(v17, v17);
  v19 = fsqrt((float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + (float)(v16 * v16)) + v18.m128_f32[0]);
  v45 = v19;
  if ( v19 <= 0.1 )
  {
    _jacobian->a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    _jacobian->a.linV4.m128_i32[2] = 0x80000000;
    _jacobian->b.linV4.m128_u64[0] = 1065353216;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_u64[0] = 0;
    _jacobian->a.angV4.m128_i32[2] = 0;
    _jacobian->b.angV4.m128_u64[0] = 0;
    _jacobian->b.angV4.m128_i32[2] = 0;
    *(_OWORD *)&_velocityStage->minImpulseValue = 0;
    *(_OWORD *)&_positionStage->minImpulseValue = 0;
  }
  else
  {
    v20 = (__m128)0x3F800000u;
    v20.m128_f32[0] = 1.0 / v19;
    v21 = v16 * (float)(1.0 / v19);
    v22 = _mm_mul_ps(v17, _mm_shuffle_ps(v20, v20, 224));
    v23 = _mm_sub_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v13, v14, 16), v14, 226),
            (__m128)*(unsigned __int64 *)&_bodyA->position.y);
    v24 = _mm_sub_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v13, v15, 17), v15, 226),
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->position.x), (__m128)LODWORD(_bodyA->position.x)));
    v25 = _mm_sub_ps(_mm_unpacklo_ps(v14, v15), (__m128)*(unsigned __int64 *)&_bodyB->position.y);
    v26 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0];
    _jacobian->a.lin.x = v26;
    _jacobian->a.lin.y = v21;
    _jacobian->a.linV4.m128_i32[2] = v22.m128_i32[0];
    _jacobian->b.linV4.m128_i32[0] = LODWORD(v26) ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[1] = LODWORD(v21) ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[2] = v22.m128_i32[0] ^ 0x80000000;
    v27 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
    v28 = _mm_shuffle_ps(v24, v24, 229).m128_f32[0];
    _jacobian->a.ang.x = -(float)((float)(v21 * v27) - (float)(v22.m128_f32[0] * v23.m128_f32[0]));
    _jacobian->a.ang.y = -(float)((float)(v22.m128_f32[0] * v28) - (float)(v27 * v26));
    _jacobian->a.ang.z = -(float)((float)(v26 * v23.m128_f32[0]) - (float)(v28 * v21));
    v29 = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
    _jacobian->b.ang.x = (float)(v21 * v29) - (float)(v22.m128_f32[0] * v25.m128_f32[0]);
    _jacobian->b.ang.y = (float)(v22.m128_f32[0] * v24.m128_f32[0]) - (float)(v29 * v26);
    _jacobian->b.ang.z = (float)(v26 * v25.m128_f32[0]) - (float)(v21 * v24.m128_f32[0]);
    v30 = (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x;
    v31 = (__m128)_mm_shuffle_epi32((__m128i)v30, 229);
    v32 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.x)),
            _mm_sub_ps(
              _mm_mul_ps(v25, v30),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_bodyB->angularVelocity.z), v31, 0), v31, 226),
                _mm_unpacklo_ps(v24, v25))));
    v33 = (__m128)LODWORD(_bodyA->angularVelocity.z);
    v34 = (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x;
    v35 = (__m128)_mm_shuffle_epi32((__m128i)v34, 229);
    v36 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.y), (__m128)LODWORD(_bodyA->linearVelocity.y)),
            _mm_sub_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.z), v33), v24),
              _mm_mul_ps(_mm_unpacklo_ps(v30, v34), _mm_shuffle_ps(_mm_shuffle_ps(v23, v25, 17), v25, 226))));
    v37 = _mm_sub_ps(
            v32,
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyA->linearVelocity.x)),
              _mm_sub_ps(
                _mm_mul_ps(v23, v34),
                _mm_mul_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps(v33, v35, 0), v35, 226),
                  _mm_shuffle_ps(_mm_shuffle_ps(v23, v24, 16), v24, 226)))));
    v38 = v36.m128_f32[0] - _mm_shuffle_ps(v36, v36, 229).m128_f32[0];
    p_minExtent = &v45;
    if ( this->minExtent > v19 )
      p_minExtent = &this->minExtent;
    p_maxExtent = &this->maxExtent;
    if ( *p_minExtent <= this->maxExtent )
      p_maxExtent = p_minExtent;
    v45 = *p_maxExtent;
    maxForce = this->maxForce;
    v42 = _mm_mul_ps(v37, v22);
    p_maxForce = &this->maxForce;
    v46 = (float)((float)((float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0] + (float)(v38 * v21)) + v42.m128_f32[0])
                * this->d)
        + (float)((float)(v45 - this->freeLength) * this->p);
    if ( maxForce > v46 )
      p_maxForce = &v46;
    v44 = fmaxf(*p_maxForce, -maxForce) * _dt;
    _velocityStage->v.m128_i32[2] = 0;
    _velocityStage->minImpulseValue = v44;
    _velocityStage->maxImpulseValue = v44;
    _positionStage->v.m128_i32[2] = 0;
    _positionStage->v.m128_u64[0] = 0;
  }
}


// Address: 0x166fab0 | Name: _ZN3RBX6Solver26ConstraintSingleAxisSpring16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintSingleAxisSpring::buildEquationLDL(
        RBX::Solver::ConstraintSingleAxisSpring *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  __m128 x_low; // xmm7
  __m128 y_low; // xmm5
  __m128 z_low; // xmm12
  __m128 v10; // xmm15
  __m128 v11; // xmm6
  __m128 v12; // xmm1
  float v13; // xmm10_4
  __m128 v14; // xmm11
  __m128 v15; // xmm3
  float v16; // xmm8_4
  __m128 v17; // xmm2
  float v18; // xmm10_4
  __m128 v19; // xmm11
  __m128 v20; // xmm12
  __m128 v21; // xmm15
  __m128 v22; // xmm6
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v24; // xmm4_4
  float v25; // xmm1_4
  float v26; // xmm5_4
  float v27; // xmm1_4
  __m128 v28; // xmm2
  __m128 v29; // xmm7
  __m128 v30; // xmm4
  __m128 v31; // xmm1
  __m128 v32; // xmm13
  __m128 v33; // xmm5
  __m128 v34; // xmm7
  __m128 v35; // xmm4
  float v36; // xmm7_4
  float *p_minExtent; // rdx
  float *p_maxExtent; // rcx
  float maxForce; // xmm1_4
  __m128 v40; // xmm4
  float *p_maxForce; // rcx
  float v42; // xmm3_4
  float v43; // xmm1_4
  double v44; // xmm0_8
  RBX::Solver::ConstraintStreamInterface::Data *v45; // rax
  float v46; // [rsp+0h] [rbp-8h] BYREF
  float v47; // [rsp+4h] [rbp-4h] BYREF

  x_low = (__m128)LODWORD(this->pivotA.x);
  y_low = (__m128)LODWORD(this->pivotA.y);
  z_low = (__m128)LODWORD(this->pivotA.z);
  v10 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cA->translation.z), (__m128)LODWORD(_cA->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][2]), (__m128)LODWORD(_cA->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][1]), (__m128)LODWORD(_cA->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[2][0]), (__m128)LODWORD(_cA->rotation.elt[0][0]))))));
  v11 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cB->translation.y), (__m128)LODWORD(_cA->translation.y)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->pivotB.z), z_low),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pivotB.y), y_low),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pivotB.x), x_low),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]))))));
  v12 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cB->translation.z), (__m128)LODWORD(_cB->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->pivotB.z), (__m128)LODWORD(this->pivotB.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][2]), (__m128)LODWORD(_cB->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pivotB.y), (__m128)LODWORD(this->pivotB.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][1]), (__m128)LODWORD(_cB->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pivotB.x), (__m128)LODWORD(this->pivotB.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[2][0]), (__m128)LODWORD(_cB->rotation.elt[0][0]))))));
  v13 = v11.m128_f32[0] - _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v14 = _mm_sub_ps(v12, v10);
  v15 = _mm_mul_ps(v14, v14);
  v16 = fsqrt((float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + (float)(v13 * v13)) + v15.m128_f32[0]);
  v46 = v16;
  if ( v16 <= 0.1 )
  {
    mData = _stream->data.mData;
    mData->jacobian.a.linV4.m128_u64[0] = 3212836864LL;
    mData->jacobian.a.linV4.m128_i32[2] = 0;
    mData->jacobian.b.linV4.m128_u64[0] = 1065353216;
    mData->jacobian.b.linV4.m128_i32[2] = 0;
    mData->jacobian.a.angV4.m128_u64[0] = 0;
    mData->jacobian.a.angV4.m128_i32[2] = 0;
    mData->jacobian.b.angV4.m128_u64[0] = 0;
    mData->jacobian.b.angV4.m128_i32[2] = 0;
    mData->reaction.vel = 0.0;
    mData->minImpulse.vel = 0.0;
    mData->maxImpulse.vel = 0.0;
    v44 = 0.0;
  }
  else
  {
    v17 = (__m128)0x3F800000u;
    v17.m128_f32[0] = 1.0 / v16;
    v18 = v13 * (float)(1.0 / v16);
    v19 = _mm_mul_ps(v14, _mm_shuffle_ps(v17, v17, 224));
    v20 = _mm_sub_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v10, v11, 16), v11, 226),
            (__m128)*(unsigned __int64 *)&_bodyA->position.y);
    v21 = _mm_sub_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v10, v12, 17), v12, 226),
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->position.x), (__m128)LODWORD(_bodyA->position.x)));
    v22 = _mm_sub_ps(_mm_unpacklo_ps(v11, v12), (__m128)*(unsigned __int64 *)&_bodyB->position.y);
    mData = _stream->data.mData;
    v24 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
    mData->jacobian.a.lin.x = v24;
    mData->jacobian.a.lin.y = v18;
    mData->jacobian.a.linV4.m128_i32[2] = v19.m128_i32[0];
    mData->jacobian.b.linV4.m128_i32[0] = LODWORD(v24) ^ 0x80000000;
    mData->jacobian.b.linV4.m128_i32[1] = LODWORD(v18) ^ 0x80000000;
    mData->jacobian.b.linV4.m128_i32[2] = v19.m128_i32[0] ^ 0x80000000;
    v25 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
    v26 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
    mData->jacobian.a.ang.x = -(float)((float)(v18 * v25) - (float)(v19.m128_f32[0] * v20.m128_f32[0]));
    mData->jacobian.a.ang.y = -(float)((float)(v19.m128_f32[0] * v26) - (float)(v25 * v24));
    mData->jacobian.a.ang.z = -(float)((float)(v24 * v20.m128_f32[0]) - (float)(v26 * v18));
    v27 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0];
    mData->jacobian.b.ang.x = (float)(v18 * v27) - (float)(v19.m128_f32[0] * v22.m128_f32[0]);
    mData->jacobian.b.ang.y = (float)(v19.m128_f32[0] * v21.m128_f32[0]) - (float)(v27 * v24);
    mData->jacobian.b.ang.z = (float)(v24 * v22.m128_f32[0]) - (float)(v18 * v21.m128_f32[0]);
    v28 = (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x;
    v29 = (__m128)_mm_shuffle_epi32((__m128i)v28, 229);
    v30 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.x)),
            _mm_sub_ps(
              _mm_mul_ps(v22, v28),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_bodyB->angularVelocity.z), v29, 0), v29, 226),
                _mm_unpacklo_ps(v21, v22))));
    v31 = (__m128)LODWORD(_bodyA->angularVelocity.z);
    v32 = (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x;
    v33 = (__m128)_mm_shuffle_epi32((__m128i)v32, 229);
    v34 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.y), (__m128)LODWORD(_bodyA->linearVelocity.y)),
            _mm_sub_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.z), v31), v21),
              _mm_mul_ps(_mm_unpacklo_ps(v28, v32), _mm_shuffle_ps(_mm_shuffle_ps(v20, v22, 17), v22, 226))));
    v35 = _mm_sub_ps(
            v30,
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyA->linearVelocity.x)),
              _mm_sub_ps(
                _mm_mul_ps(v20, v32),
                _mm_mul_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps(v31, v33, 0), v33, 226),
                  _mm_shuffle_ps(_mm_shuffle_ps(v20, v21, 16), v21, 226)))));
    v36 = v34.m128_f32[0] - _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
    p_minExtent = &v46;
    if ( this->minExtent > v16 )
      p_minExtent = &this->minExtent;
    p_maxExtent = &this->maxExtent;
    if ( *p_minExtent <= this->maxExtent )
      p_maxExtent = p_minExtent;
    v46 = *p_maxExtent;
    maxForce = this->maxForce;
    v40 = _mm_mul_ps(v35, v19);
    p_maxForce = &this->maxForce;
    v42 = (float)((float)((float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)(v36 * v18)) + v40.m128_f32[0])
                * this->d)
        + (float)((float)(v46 - this->freeLength) * this->p);
    if ( maxForce > v42 )
      p_maxForce = &v47;
    v47 = v42;
    v43 = fmaxf(*p_maxForce, -maxForce) * _dt;
    mData->reaction.vel = 0.0;
    mData->minImpulse.vel = v43;
    mData->maxImpulse.vel = v43;
    v44 = v43;
  }
  mData->impulse.v.m128d_f64[0] = v44;
  v45 = _stream->data.mData;
  v45->reaction.pos = 0.0;
  v45->minImpulse.pos = 0.0;
  v45->maxImpulse.pos = 0.0;
  v45->impulse.v.m128d_f64[1] = 0.0;
}


// Address: 0x166ff70 | Name: _ZN3RBX6Solver26ConstraintSingleAxisSpring5setPDEff
void __fastcall RBX::Solver::ConstraintSingleAxisSpring::setPD(
        RBX::Solver::ConstraintSingleAxisSpring *this,
        float a2,
        float _p,
        float _d)
{
  this->p = a2;
  this->d = _p;
}


// Address: 0x166ff80 | Name: _ZNK3RBX6Solver26ConstraintSingleAxisSpring9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintSingleAxisSpring::serialize(
        const RBX::Solver::ConstraintSingleAxisSpring *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  float maxForce; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  float freeLength; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  float p; // ecx
  __int64 v13; // rax
  unsigned __int64 v14; // rbp
  float d; // ecx
  __int64 v16; // rax
  unsigned __int64 v17; // rbp
  float maxExtent; // ecx
  __int64 v19; // rax
  unsigned __int64 v20; // rbp
  float minExtent; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->pivotA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->pivotB);
  v4 = *(_QWORD *)v3;
  v5 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v4 = *(_QWORD *)v3;
  }
  maxForce = this->maxForce;
  *(_BYTE *)(v4 + v5) = LOBYTE(maxForce);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 1) = BYTE1(maxForce);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 2) = BYTE2(maxForce);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 3) = HIBYTE(maxForce);
  v7 = *(_QWORD *)v3;
  v8 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v8 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v7 + v8 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v7 = *(_QWORD *)v3;
  }
  freeLength = this->freeLength;
  *(_BYTE *)(v7 + v8) = LOBYTE(freeLength);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 1) = BYTE1(freeLength);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 2) = BYTE2(freeLength);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 3) = HIBYTE(freeLength);
  v10 = *(_QWORD *)v3;
  v11 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v11 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v10 + v11 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v10 = *(_QWORD *)v3;
  }
  p = this->p;
  *(_BYTE *)(v10 + v11) = LOBYTE(p);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 1) = BYTE1(p);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 2) = BYTE2(p);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 3) = HIBYTE(p);
  v13 = *(_QWORD *)v3;
  v14 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v14 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v13 + v14 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v13 = *(_QWORD *)v3;
  }
  d = this->d;
  *(_BYTE *)(v13 + v14) = LOBYTE(d);
  *(_BYTE *)(*(_QWORD *)v3 + v14 + 1) = BYTE1(d);
  *(_BYTE *)(*(_QWORD *)v3 + v14 + 2) = BYTE2(d);
  *(_BYTE *)(*(_QWORD *)v3 + v14 + 3) = HIBYTE(d);
  v16 = *(_QWORD *)v3;
  v17 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v17 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v16 + v17 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v16 = *(_QWORD *)v3;
  }
  maxExtent = this->maxExtent;
  *(_BYTE *)(v16 + v17) = LOBYTE(maxExtent);
  *(_BYTE *)(*(_QWORD *)v3 + v17 + 1) = BYTE1(maxExtent);
  *(_BYTE *)(*(_QWORD *)v3 + v17 + 2) = BYTE2(maxExtent);
  *(_BYTE *)(*(_QWORD *)v3 + v17 + 3) = HIBYTE(maxExtent);
  v19 = *(_QWORD *)v3;
  v20 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v20 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v19 + v20 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v19 = *(_QWORD *)v3;
  }
  minExtent = this->minExtent;
  *(_BYTE *)(v19 + v20) = LOBYTE(minExtent);
  *(_BYTE *)(*(_QWORD *)v3 + v20 + 1) = BYTE1(minExtent);
  *(_BYTE *)(*(_QWORD *)v3 + v20 + 2) = BYTE2(minExtent);
  *(_BYTE *)(*(_QWORD *)v3 + v20 + 3) = HIBYTE(minExtent);
}


// Address: 0x16701a0 | Name: _ZN3RBX6Solver25ConstraintAchievePosition13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintAchievePosition::buildEquation(
        RBX::Solver::ConstraintAchievePosition *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::SolverConfig *_config)
{
  char v13; // al
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  __m128 v16; // xmm10
  __m128 v17; // xmm8
  float v18; // xmm10_4
  unsigned __int64 v19; // xmm6_8
  float v20; // xmm9_4
  __m128 x_low; // xmm1
  __m128 y_low; // xmm6
  __m128 v23; // xmm11
  __m128 v24; // xmm9
  unsigned __int64 v25; // xmm2_8
  __m128 z_low; // xmm13
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  __m128 v29; // xmm3
  __m128 v30; // xmm12
  __m128 v31; // xmm11
  float v32; // xmm5_4
  float v33; // xmm13_4
  float v34; // xmm15_4
  float v35; // xmm5_4
  float v36; // xmm7_4
  float v37; // xmm14_4
  float v38; // xmm9_4
  float v39; // xmm2_4
  float v40; // xmm13_4
  float v41; // xmm6_4
  float v42; // xmm9_4
  float v43; // xmm1_4
  float v44; // xmm0_4
  float v45; // xmm5_4
  __m128 v46; // xmm11
  __m128i v47; // xmm12
  __m128 v48; // xmm2
  float v49; // xmm2_4
  __m128 ballInSocketMaxCorrectionByStabilization_low; // xmm4
  __m128 v51; // xmm11
  __m128i v52; // xmm11
  int v53; // eax
  __m128 v54; // xmm3
  __m128 v55; // xmm4
  __m128 v56; // xmm15
  float v57; // xmm5_4
  __m128 v58; // xmm8
  __m128 v59; // xmm10
  __m128 v60; // xmm0
  __m128 v61; // xmm9
  __m128 v62; // xmm12
  __m128 v63; // xmm9
  __m128 v64; // xmm15
  float v65; // xmm1_4
  float v66; // xmm13_4
  float z; // xmm2_4
  float v68; // xmm2_4
  float v69; // xmm1_4
  __m128 v70; // xmm8
  float v71; // xmm5_4
  float v72; // xmm14_4
  float v73; // xmm7_4
  __m128 v74; // xmm0
  __m128 v75; // xmm2
  float v76; // xmm1_4
  __m128 v77; // xmm4
  __m128 v78; // xmm2
  __m128 v79; // xmm2
  __m128 v80; // xmm0
  __m128 v81; // xmm3
  float v82; // xmm5_4
  __m128 v83; // xmm4
  __m128 v84; // xmm3
  float y; // xmm11_4
  float v86; // xmm7_4
  float v87; // xmm5_4
  float v88; // xmm1_4
  float v89; // xmm13_4
  float v90; // xmm11_4
  float v91; // xmm5_4
  float v92; // xmm9_4
  float v93; // xmm7_4
  float v94; // xmm1_4
  float v95; // xmm8_4
  float v96; // xmm13_4
  float v97; // xmm3_4
  __m128 v98; // xmm4
  __m128 v99; // xmm2
  int v100; // xmm6_4
  __m128 v101; // xmm4
  __m128 v102; // xmm5
  RBX::Solver::ConstraintVariables_0 *v103; // r13
  RBX::Solver::ConstraintVariables_0 *v104; // rbp
  unsigned int v105; // eax
  unsigned int v106; // ecx
  unsigned int v107; // edx
  __m128i si128; // xmm7
  __m128i v109; // xmm4
  __m128i v110; // xmm3
  __m128i v111; // xmm2
  unsigned int v112; // eax
  unsigned int v113; // ecx
  unsigned int v114; // edx
  __m128i v115; // xmm6
  __m128i v116; // xmm8
  __m128i v117; // xmm1
  float v118; // edx
  float v119; // ecx
  float v120; // eax
  __m128 v121; // xmm2
  __m128 v122; // xmm0
  float v123; // xmm1_4
  __m128 v124; // xmm2
  __m128 v125; // xmm0
  __m128 v126; // rt1
  float v127; // xmm13_4
  float v128; // xmm7_4
  float v129; // xmm12_4
  float v130; // xmm10_4
  float v131; // xmm6_4
  float v132; // xmm4_4
  float v133; // xmm5_4
  float v134; // xmm11_4
  float v135; // xmm9_4
  float v136; // xmm8_4
  float v137; // xmm1_4
  float v138; // [rsp+8h] [rbp-1D0h]
  float v140; // [rsp+18h] [rbp-1C0h]
  float v141; // [rsp+1Ch] [rbp-1BCh]
  float v142; // [rsp+20h] [rbp-1B8h]
  float v143; // [rsp+24h] [rbp-1B4h]
  float v144; // [rsp+28h] [rbp-1B0h]
  float v145; // [rsp+2Ch] [rbp-1ACh]
  float x; // [rsp+30h] [rbp-1A8h]
  float v147; // [rsp+40h] [rbp-198h]
  float v148; // [rsp+50h] [rbp-188h]
  float v149; // [rsp+70h] [rbp-168h]
  float v150; // [rsp+A0h] [rbp-138h]
  float v151; // [rsp+B0h] [rbp-128h]
  float v152; // [rsp+C0h] [rbp-118h]
  float v153; // [rsp+D0h] [rbp-108h]
  float v154; // [rsp+E0h] [rbp-F8h]
  __m128 v155; // [rsp+F0h] [rbp-E8h]
  float v156; // [rsp+100h] [rbp-D8h]
  float v157; // [rsp+160h] [rbp-78h]
  __m128 v158; // [rsp+170h] [rbp-68h]
  __m128 v159; // [rsp+180h] [rbp-58h]
  float v160; // [rsp+190h] [rbp-48h]

  v13 = *((_BYTE *)this + 116);
  if ( (v13 & 1) != 0 )
  {
    *(_WORD *)_useBlock = 0;
    _useBlock[2] = 0;
    if ( (*((_BYTE *)this + 116) & 2) != 0 )
    {
      v25 = *(_QWORD *)&_bodyA->position.x;
      z_low = (__m128)LODWORD(_bodyA->position.z);
      v23 = (__m128)v25;
      v24 = z_low;
    }
    else
    {
      x_low = (__m128)LODWORD(this->pivotA.x);
      y_low = (__m128)LODWORD(this->pivotA.y);
      v24 = (__m128)LODWORD(this->pivotA.z);
      v23 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&cA->translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v24, v24, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][2]), (__m128)LODWORD(cA->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(y_low, y_low, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][1]), (__m128)LODWORD(cA->rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(x_low, x_low, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][0]), (__m128)LODWORD(cA->rotation.elt[1][0]))))));
      v24.m128_f32[0] = (float)((float)(v24.m128_f32[0] * cA->rotation.elt[2][2])
                              + (float)((float)(y_low.m128_f32[0] * cA->rotation.elt[2][1])
                                      + (float)(x_low.m128_f32[0] * cA->rotation.elt[2][0])))
                      + cA->translation.z;
      *(float *)&v25 = _bodyA->position.x;
      z_low = (__m128)LODWORD(_bodyA->position.z);
    }
    v54 = (__m128)*(unsigned __int64 *)&this->pivotB.y;
    v55 = (__m128)LODWORD(this->pivotB.x);
    x = this->mainDirection.x;
    v56 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cB->rotation.elt[0][1], v54);
    v57 = (float)(cB->rotation.elt[0][0] * v55.m128_f32[0]) + v56.m128_f32[0];
    v64 = _mm_shuffle_ps(v56, v56, 229);
    v64.m128_f32[0] = (float)(v64.m128_f32[0] + v57) + cB->translation.x;
    v58 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&cB->translation.y,
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v54, 229),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][2]), (__m128)LODWORD(cB->rotation.elt[2][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v54, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][1]), (__m128)LODWORD(cB->rotation.elt[2][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v55, v55, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][0]), (__m128)LODWORD(cB->rotation.elt[2][0]))))));
    v59 = v64;
    v59.m128_f32[0] = v64.m128_f32[0] - v23.m128_f32[0];
    v60 = _mm_shuffle_ps(v23, v23, 229);
    v61 = _mm_shuffle_ps(_mm_shuffle_ps(v24, v60, 0), v60, 226);
    v62 = _mm_sub_ps(v58, v61);
    v23.m128_f32[0] = v23.m128_f32[0] - *(float *)&v25;
    v63 = _mm_sub_ps(v61, _mm_unpacklo_ps((__m128)LODWORD(_bodyA->position.y), z_low));
    v64.m128_f32[0] = v64.m128_f32[0] - _bodyB->position.x;
    v65 = _bodyA->integratedAngularVelocity.x;
    v60.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.y);
    v66 = _mm_shuffle_ps(v63, v63, 229).m128_f32[0];
    z = _bodyA->integratedAngularVelocity.z;
    v54.m128_f32[0] = (float)(v66 * v60.m128_f32[0]) - (float)(v63.m128_f32[0] * z);
    v68 = (float)((float)(z * v23.m128_f32[0]) - (float)(v66 * v65)) + _bodyA->integratedLinearVelocity.y;
    v69 = (float)((float)(v65 * v63.m128_f32[0]) - (float)(v60.m128_f32[0] * v23.m128_f32[0]))
        + _bodyA->integratedLinearVelocity.z;
    v70 = _mm_sub_ps(v58, (__m128)*(unsigned __int64 *)&_bodyB->position.y);
    v71 = _bodyB->integratedAngularVelocity.x;
    v60.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.y);
    v72 = _mm_shuffle_ps(v70, v70, 229).m128_f32[0];
    v73 = _bodyB->integratedAngularVelocity.z;
    v150 = (float)((float)((float)(v72 * v60.m128_f32[0]) - (float)(v70.m128_f32[0] * v73))
                 + _bodyB->integratedLinearVelocity.x)
         - (float)(v54.m128_f32[0] + _bodyA->integratedLinearVelocity.x);
    v148 = (float)((float)((float)(v73 * v64.m128_f32[0]) - (float)(v72 * v71)) + _bodyB->integratedLinearVelocity.y)
         - v68;
    v145 = (float)((float)((float)(v71 * v70.m128_f32[0]) - (float)(v60.m128_f32[0] * v64.m128_f32[0]))
                 + _bodyB->integratedLinearVelocity.z)
         - v69;
    v74 = (__m128)LODWORD(_bodyA->angularVelocity.z);
    v75 = (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x;
    v151 = v66;
    v76 = (float)(v23.m128_f32[0] * v74.m128_f32[0]) - (float)(v66 * v75.m128_f32[0]);
    v153 = v23.m128_f32[0];
    v154 = v63.m128_f32[0];
    v77 = _mm_mul_ps(v63, v75);
    v78 = (__m128)_mm_shuffle_epi32((__m128i)v75, 229);
    v79 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyA->linearVelocity.x)),
            _mm_sub_ps(
              v77,
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v74, v78, 0), v78, 226), _mm_unpacklo_ps(v23, v63))));
    v80 = (__m128)LODWORD(_bodyB->angularVelocity.z);
    v81 = (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x;
    v82 = (float)(v64.m128_f32[0] * v80.m128_f32[0]) - (float)(v72 * v81.m128_f32[0]);
    v83 = _mm_mul_ps(v70, v81);
    v84 = (__m128)_mm_shuffle_epi32((__m128i)v81, 229);
    v152 = v70.m128_f32[0];
    v156 = (float)(v82 + _bodyB->linearVelocity.y) - (float)(v76 + _bodyA->linearVelocity.y);
    v155 = _mm_sub_ps(
             _mm_add_ps(
               _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.x)),
               _mm_sub_ps(
                 v83,
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v80, v84, 0), v84, 226), _mm_unpacklo_ps(v64, v70)))),
             v79);
    v63.m128_i32[0] = LODWORD(this->orthoDirection0.x);
    y = this->mainDirection.y;
    v86 = this->orthoDirection0.y;
    v87 = this->mainDirection.z;
    v88 = this->orthoDirection0.z;
    v80.m128_i32[0] = _velocityStage[2].v.m128_i32[3];
    v70.m128_i32[0] = LODWORD(this->orthoDirection1.x);
    v138 = (float)(v80.m128_f32[0] * v70.m128_f32[0])
         + (float)((float)(_velocityStage[1].impulse * v63.m128_f32[0]) + (float)(_velocityStage->impulse * x));
    v89 = this->orthoDirection1.y;
    v147 = (float)(v80.m128_f32[0] * v89)
         + (float)((float)(_velocityStage[1].impulse * v86) + (float)(_velocityStage->impulse * y));
    v84.m128_i32[0] = LODWORD(this->orthoDirection1.z);
    v141 = (float)(v80.m128_f32[0] * v84.m128_f32[0])
         + (float)((float)(_velocityStage[1].impulse * v88) + (float)(_velocityStage->impulse * v87));
    v80.m128_i32[0] = _positionStage->v.m128_i32[3];
    v79.m128_f32[0] = x * v80.m128_f32[0];
    v90 = y * v80.m128_f32[0];
    v91 = v87 * v80.m128_f32[0];
    v80.m128_i32[0] = _positionStage[1].v.m128_i32[3];
    v92 = (float)(v63.m128_f32[0] * v80.m128_f32[0]) + v79.m128_f32[0];
    v93 = (float)(v86 * v80.m128_f32[0]) + v90;
    v94 = (float)(v88 * v80.m128_f32[0]) + v91;
    v80.m128_i32[0] = _positionStage[2].v.m128_i32[3];
    v95 = v70.m128_f32[0] * v80.m128_f32[0];
    v96 = v89 * v80.m128_f32[0];
    v97 = v84.m128_f32[0] * v80.m128_f32[0];
    v98 = _mm_mul_ps(v62, v62);
    v99 = 0;
    v99.m128_f32[0] = fsqrt(
                        _mm_shuffle_ps(v98, v98, 229).m128_f32[0]
                      + (float)((float)(v59.m128_f32[0] * v59.m128_f32[0]) + v98.m128_f32[0]));
    v149 = 0.0;
    v100 = 0;
    if ( v99.m128_f32[0] > 0.0099999998 )
    {
      v100 = 1065353216;
      v101 = v59;
      v101.m128_f32[0] = v59.m128_f32[0] * (float)(1.0 / v99.m128_f32[0]);
      v102 = v62;
      v102.m128_f32[0] = v62.m128_f32[0] * (float)(1.0 / v99.m128_f32[0]);
      _mm_storel_ps((double *)&this->mainDirection.x, _mm_unpacklo_ps(v101, v102));
      this->mainDirection.z = _mm_shuffle_ps(v62, v62, 229).m128_f32[0] * (float)(1.0 / v99.m128_f32[0]);
    }
    v140 = *(float *)&v100;
    v159 = v62;
    v160 = v59.m128_f32[0];
    v103 = _positionStage + 1;
    v104 = _positionStage + 2;
    v144 = v92 + v95;
    v142 = v93 + v96;
    v143 = v94 + v97;
    v158 = v99;
    G3D::Vector3::generateStableOrthonormalBasis(
      &this->orthoDirection0,
      &this->orthoDirection1,
      &this->mainDirection,
      1);
    v105 = LODWORD(this->mainDirection.x);
    _jacobian->a.linV4.m128_i32[0] = v105;
    v106 = LODWORD(this->mainDirection.y);
    _jacobian->a.linV4.m128_i32[1] = v106;
    v107 = LODWORD(this->mainDirection.z);
    _jacobian->a.linV4.m128_i32[2] = v107;
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v109 = _mm_cvtsi32_si128(v105);
    _jacobian->b.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v109, si128));
    v110 = _mm_cvtsi32_si128(v106);
    _jacobian->b.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v110, si128));
    v111 = _mm_cvtsi32_si128(v107);
    _jacobian->b.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v111, si128));
    _jacobian->a.ang.x = (float)(v154 * *(float *)v111.m128i_i32) - (float)(v151 * *(float *)v110.m128i_i32);
    _jacobian->a.ang.y = (float)(v151 * *(float *)v109.m128i_i32) - (float)(v153 * *(float *)v111.m128i_i32);
    _jacobian->a.ang.z = (float)(v153 * *(float *)v110.m128i_i32) - (float)(v154 * *(float *)v109.m128i_i32);
    v157 = *(float *)v111.m128i_i32;
    _jacobian->b.angV4.m128_i32[0] = COERCE_UNSIGNED_INT(
                                       (float)(v152 * *(float *)v111.m128i_i32)
                                     - (float)(v72 * *(float *)v110.m128i_i32))
                                   ^ si128.m128i_i32[0];
    _jacobian->b.angV4.m128_i32[1] = COERCE_UNSIGNED_INT(
                                       (float)(v72 * *(float *)v109.m128i_i32)
                                     - (float)(v64.m128_f32[0] * *(float *)v111.m128i_i32))
                                   ^ si128.m128i_i32[0];
    _jacobian->b.angV4.m128_i32[2] = COERCE_UNSIGNED_INT(
                                       (float)(v64.m128_f32[0] * *(float *)v110.m128i_i32)
                                     - (float)(v152 * *(float *)v109.m128i_i32))
                                   ^ si128.m128i_i32[0];
    v112 = LODWORD(this->orthoDirection0.x);
    _jacobian[1].a.linV4.m128_i32[0] = v112;
    v113 = LODWORD(this->orthoDirection0.y);
    _jacobian[1].a.linV4.m128_i32[1] = v113;
    v114 = LODWORD(this->orthoDirection0.z);
    _jacobian[1].a.linV4.m128_i32[2] = v114;
    v115 = _mm_cvtsi32_si128(v112);
    _jacobian[1].b.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v115, si128));
    v116 = _mm_cvtsi32_si128(v113);
    _jacobian[1].b.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v116, si128));
    v117 = _mm_cvtsi32_si128(v114);
    _jacobian[1].b.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v117, si128));
    _jacobian[1].a.ang.x = (float)(v154 * *(float *)v117.m128i_i32) - (float)(v151 * *(float *)v116.m128i_i32);
    _jacobian[1].a.ang.y = (float)(v151 * *(float *)v115.m128i_i32) - (float)(v153 * *(float *)v117.m128i_i32);
    _jacobian[1].a.ang.z = (float)(v153 * *(float *)v116.m128i_i32) - (float)(v154 * *(float *)v115.m128i_i32);
    _jacobian[1].b.angV4.m128_i32[0] = COERCE_UNSIGNED_INT(
                                         (float)(v152 * *(float *)v117.m128i_i32)
                                       - (float)(v72 * *(float *)v116.m128i_i32))
                                     ^ si128.m128i_i32[0];
    _jacobian[1].b.angV4.m128_i32[1] = COERCE_UNSIGNED_INT(
                                         (float)(v72 * *(float *)v115.m128i_i32)
                                       - (float)(v64.m128_f32[0] * *(float *)v117.m128i_i32))
                                     ^ si128.m128i_i32[0];
    _jacobian[1].b.angV4.m128_i32[2] = COERCE_UNSIGNED_INT(
                                         (float)(v64.m128_f32[0] * *(float *)v116.m128i_i32)
                                       - (float)(v152 * *(float *)v115.m128i_i32))
                                     ^ si128.m128i_i32[0];
    v118 = this->orthoDirection1.x;
    _jacobian[2].a.lin.x = v118;
    v119 = this->orthoDirection1.y;
    _jacobian[2].a.lin.y = v119;
    v120 = this->orthoDirection1.z;
    _jacobian[2].a.lin.z = v120;
    _jacobian[2].b.linV4.m128_i32[0] = LODWORD(v118) ^ si128.m128i_i32[0];
    _jacobian[2].b.linV4.m128_i32[1] = LODWORD(v119) ^ si128.m128i_i32[0];
    v121 = v155;
    _jacobian[2].b.lin.z = -v120;
    _jacobian[2].a.ang.x = (float)(v154 * v120) - (float)(v151 * v119);
    _jacobian[2].a.ang.y = (float)(v151 * v118) - (float)(v153 * v120);
    _jacobian[2].a.ang.z = (float)(v153 * v119) - (float)(v154 * v118);
    _jacobian[2].b.ang.x = -(float)((float)(v152 * v120) - (float)(v72 * v119));
    _jacobian[2].b.ang.y = -(float)((float)(v72 * v118) - (float)(v64.m128_f32[0] * v120));
    _jacobian[2].b.ang.z = -(float)((float)(v64.m128_f32[0] * v119) - (float)(v152 * v118));
    v121.m128_f32[0] = (float)(v155.m128_f32[0] * v157)
                     + (float)((float)(v156 * *(float *)v110.m128i_i32)
                             + (float)(_mm_shuffle_ps(v155, v155, 229).m128_f32[0] * *(float *)v109.m128i_i32));
    v122 = _mm_mul_ps(_mm_unpacklo_ps(v158, v121), (__m128)*(unsigned __int64 *)&this->complianceP);
    _velocityStage->reaction = (float)((float)(v145 * v157)
                                     + (float)((float)(v148 * *(float *)v110.m128i_i32)
                                             + (float)(v150 * *(float *)v109.m128i_i32)))
                             + (float)(fmaxf(
                                         fminf(
                                           (float)((float)(_mm_shuffle_ps(v122, v122, 229).m128_f32[0] + v122.m128_f32[0])
                                                 * _dt)
                                         - v121.m128_f32[0],
                                           this->complianceMaxVelocity),
                                         -this->complianceMaxVelocity)
                                     * v140);
    _velocityStage[1].reaction = (float)(v145 * *(float *)v117.m128i_i32)
                               + (float)((float)(v148 * *(float *)v116.m128i_i32)
                                       + (float)(v150 * *(float *)v115.m128i_i32));
    _velocityStage[2].reaction = (float)(v145 * v120) + (float)((float)(v148 * v119) + (float)(v150 * v118));
    _velocityStage->impulse = (float)(v157 * v141)
                            + (float)((float)(*(float *)v110.m128i_i32 * v147) + (float)(*(float *)v109.m128i_i32 * v138));
    _velocityStage[1].impulse = (float)(*(float *)v117.m128i_i32 * v141)
                              + (float)((float)(*(float *)v116.m128i_i32 * v147)
                                      + (float)(*(float *)v115.m128i_i32 * v138));
    _velocityStage[2].impulse = (float)(v141 * v120) + (float)((float)(v147 * v119) + (float)(v138 * v118));
    v123 = this->complianceMaxForce * _dt;
    _velocityStage->minImpulseValue = -v123;
    _velocityStage[1].minImpulseValue = -v123;
    _velocityStage[2].minImpulseValue = -v123;
    _velocityStage->maxImpulseValue = v123;
    _velocityStage[1].maxImpulseValue = v123;
    _velocityStage[2].maxImpulseValue = v123;
    if ( v158.m128_f32[0] < 0.0099999998 )
    {
      v124 = _mm_mul_ps(v155, v155);
      v125 = _mm_shuffle_ps(v124, v124, 229);
      v125.m128_f32[0] = fsqrt((float)(v125.m128_f32[0] + (float)(v156 * v156)) + v124.m128_f32[0]) * _dt;
      v126.m128_i32[0] = 1008981770;
      LODWORD(v149) = _mm_cmplt_ss(v125, v126).m128_u32[0] & 0x3F800000;
    }
    v127 = this->mainDirection.x;
    v128 = this->mainDirection.y;
    v129 = this->mainDirection.z;
    v130 = this->orthoDirection0.x;
    v131 = this->orthoDirection0.y;
    v132 = this->orthoDirection0.z;
    v133 = _mm_shuffle_ps(v159, v159, 229).m128_f32[0];
    v134 = this->orthoDirection1.x;
    v135 = this->orthoDirection1.y;
    v136 = this->orthoDirection1.z;
    _positionStage->reaction = (float)((float)(v133 * v129)
                                     + (float)((float)(v159.m128_f32[0] * v128) + (float)(v160 * v127)))
                             * (float)(0.2 * v149);
    _positionStage[1].reaction = (float)((float)(v133 * v132)
                                       + (float)((float)(v159.m128_f32[0] * v131) + (float)(v160 * v130)))
                               * (float)(0.2 * v149);
    _positionStage[2].reaction = (float)((float)(v133 * v136)
                                       + (float)((float)(v159.m128_f32[0] * v135) + (float)(v160 * v134)))
                               * (float)(0.2 * v149);
    _positionStage->impulse = (float)(v129 * v143) + (float)((float)(v128 * v142) + (float)(v127 * v144));
    _positionStage[1].impulse = (float)(v132 * v143) + (float)((float)(v131 * v142) + (float)(v130 * v144));
    _positionStage[2].impulse = (float)(v143 * v136) + (float)((float)(v142 * v135) + (float)(v144 * v134));
    v137 = (float)(v123 * v149) * _dt;
    _positionStage->minImpulseValue = -v137;
    _positionStage[1].minImpulseValue = -v137;
    _positionStage[2].minImpulseValue = -v137;
  }
  else
  {
    if ( (v13 & 2) != 0 )
    {
      v19 = *(_QWORD *)&_bodyA->position.x;
      v20 = _bodyA->position.z;
      v17 = (__m128)v19;
      v18 = v20;
    }
    else
    {
      v14 = (__m128)LODWORD(this->pivotA.x);
      v15 = (__m128)LODWORD(this->pivotA.y);
      v16 = (__m128)LODWORD(this->pivotA.z);
      v17 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&cA->translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v16, v16, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][2]), (__m128)LODWORD(cA->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v15, v15, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][1]), (__m128)LODWORD(cA->rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v14, v14, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][0]), (__m128)LODWORD(cA->rotation.elt[1][0]))))));
      v18 = (float)((float)(v16.m128_f32[0] * cA->rotation.elt[2][2])
                  + (float)((float)(v15.m128_f32[0] * cA->rotation.elt[2][1])
                          + (float)(v14.m128_f32[0] * cA->rotation.elt[2][0])))
          + cA->translation.z;
      *(float *)&v19 = _bodyA->position.x;
      v20 = _bodyA->position.z;
    }
    v27 = (__m128)LODWORD(this->pivotB.x);
    v28 = (__m128)_mm_loadl_epi64((const __m128i *)&this->pivotB.y);
    v29 = _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v28, 229),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v28, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v27, v27, 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cB->rotation.elt[1][0])))));
    v30 = _mm_mul_ps((__m128)*(unsigned __int64 *)&cB->rotation.elt[2][1], v28);
    v27.m128_f32[0] = (float)(v27.m128_f32[0] * cB->rotation.elt[2][0]) + v30.m128_f32[0];
    v47 = (__m128i)_mm_shuffle_ps(v30, v30, 229);
    v31 = _mm_add_ps((__m128)*(unsigned __int64 *)&cB->translation.x, v29);
    *(float *)v47.m128i_i32 = (float)(*(float *)v47.m128i_i32 + v27.m128_f32[0]) + cB->translation.z;
    v32 = (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + _mm_shuffle_ps(v31, v31, 229).m128_f32[0]) * 0.5;
    v28.m128_f32[0] = (float)((float)(v17.m128_f32[0] + v31.m128_f32[0]) * 0.5) - *(float *)&v19;
    v33 = v32 - _bodyA->position.y;
    v27.m128_f32[0] = (float)((float)(v18 + *(float *)v47.m128i_i32) * 0.5) - v20;
    v34 = (float)((float)(v17.m128_f32[0] + v31.m128_f32[0]) * 0.5) - _bodyB->position.x;
    v35 = v32 - _bodyB->position.y;
    v36 = (float)((float)(v18 + *(float *)v47.m128i_i32) * 0.5) - _bodyB->position.z;
    _jacobian->a.linV4.m128_u64[0] = 1065353216;
    _jacobian->a.linV4.m128_i32[2] = 0;
    _jacobian->b.linV4.m128_u64[0] = 3212836864LL;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_i32[0] = 0x80000000;
    _jacobian->a.angV4.m128_i32[1] = v27.m128_i32[0];
    _jacobian->a.angV4.m128_i32[2] = LODWORD(v33) ^ 0x80000000;
    _jacobian->b.angV4.m128_i32[0] = 0;
    _jacobian->b.angV4.m128_i32[1] = LODWORD(v36) ^ 0x80000000;
    _jacobian->b.ang.z = v35;
    _jacobian[1].a.linV4.m128_u64[0] = 0x3F80000000000000LL;
    _jacobian[1].a.linV4.m128_i32[2] = 0;
    _jacobian[1].b.linV4.m128_u64[0] = 0xBF80000000000000LL;
    _jacobian[1].b.linV4.m128_i32[2] = 0;
    _jacobian[1].a.ang.x = -v27.m128_f32[0];
    _jacobian[1].a.angV4.m128_i32[1] = 0x80000000;
    _jacobian[1].a.angV4.m128_i32[2] = v28.m128_i32[0];
    _jacobian[1].b.ang.x = v36;
    _jacobian[1].b.angV4.m128_i32[1] = 0;
    _jacobian[1].b.angV4.m128_i32[2] = LODWORD(v34) ^ 0x80000000;
    _jacobian[2].a.linV4.m128_u64[0] = 0;
    _jacobian[2].a.linV4.m128_i32[2] = 1065353216;
    _jacobian[2].b.linV4.m128_u64[0] = 0;
    _jacobian[2].b.linV4.m128_i32[2] = -1082130432;
    _jacobian[2].a.ang.x = v33;
    _jacobian[2].a.ang.y = -v28.m128_f32[0];
    _jacobian[2].a.angV4.m128_i32[2] = 0x80000000;
    _jacobian[2].b.ang.x = -v35;
    _jacobian[2].b.ang.y = v34;
    _jacobian[2].b.angV4.m128_i32[2] = 0;
    v37 = _bodyA->integratedAngularVelocity.x;
    v38 = _bodyA->integratedAngularVelocity.y;
    v29.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.z);
    v39 = (float)(v27.m128_f32[0] * v38) - (float)(v33 * v29.m128_f32[0]);
    v29.m128_f32[0] = (float)((float)(v29.m128_f32[0] * v28.m128_f32[0]) - (float)(v27.m128_f32[0] * v37))
                    + _bodyA->integratedLinearVelocity.y;
    v40 = (float)((float)(v33 * v37) - (float)(v28.m128_f32[0] * v38)) + _bodyA->integratedLinearVelocity.z;
    v41 = _bodyB->integratedAngularVelocity.x;
    v42 = _bodyB->integratedAngularVelocity.y;
    v27.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.z);
    v43 = (float)((float)((float)(v36 * v42) - (float)(v35 * v27.m128_f32[0])) + _bodyB->integratedLinearVelocity.x)
        - (float)(v39 + _bodyA->integratedLinearVelocity.x);
    v44 = (float)((float)((float)(v27.m128_f32[0] * v34) - (float)(v36 * v41)) + _bodyB->integratedLinearVelocity.y)
        - v29.m128_f32[0];
    v45 = (float)((float)((float)(v35 * v41) - (float)(v34 * v42)) + _bodyB->integratedLinearVelocity.z) - v40;
    v46 = _mm_sub_ps(v31, v17);
    *(float *)v47.m128i_i32 = *(float *)v47.m128i_i32 - v18;
    v48 = _mm_mul_ps(v46, v46);
    v49 = fsqrt(
            (float)(*(float *)v47.m128i_i32 * *(float *)v47.m128i_i32)
          + (float)(_mm_shuffle_ps(v48, v48, 229).m128_f32[0] + v48.m128_f32[0]));
    if ( v49 <= 0.0 )
    {
      v53 = 0;
      v52 = 0;
    }
    else
    {
      ballInSocketMaxCorrectionByStabilization_low = (__m128)LODWORD(_config->ballInSocketMaxCorrectionByStabilization);
      ballInSocketMaxCorrectionByStabilization_low.m128_f32[0] = fminf(
                                                                   ballInSocketMaxCorrectionByStabilization_low.m128_f32[0],
                                                                   _config->ballInSocketCorrectionDamping * v49)
                                                               / v49;
      *(float *)v47.m128i_i32 = *(float *)v47.m128i_i32 * ballInSocketMaxCorrectionByStabilization_low.m128_f32[0];
      v51 = _mm_mul_ps(
              v46,
              _mm_shuffle_ps(
                ballInSocketMaxCorrectionByStabilization_low,
                ballInSocketMaxCorrectionByStabilization_low,
                224));
      v52 = (__m128i)_mm_shuffle_ps(v51, v51, 212);
      v53 = _mm_cvtsi128_si32(v47);
    }
    _velocityStage->reaction = v43;
    _velocityStage[1].reaction = v44;
    _velocityStage[2].reaction = v45;
    _positionStage->v.m128_i32[2] = v52.m128i_i32[0];
    v103 = _positionStage + 1;
    _positionStage[1].v.m128_i32[2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v52, 78));
    v104 = _positionStage + 2;
    _positionStage[2].v.m128_i32[2] = v53;
    _positionStage->v.m128_i32[0] = -8388608;
    _positionStage[1].v.m128_i32[0] = -8388608;
    _positionStage[2].v.m128_i32[0] = -8388608;
    v137 = INFINITY;
  }
  _positionStage->maxImpulseValue = v137;
  v103->maxImpulseValue = v137;
  v104->maxImpulseValue = v137;
}


// Address: 0x1671340 | Name: _ZN3RBX6Solver25ConstraintAchievePosition16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintAchievePosition::buildEquationLDL(
        RBX::Solver::ConstraintAchievePosition *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  char v8; // al
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm10
  __m128 v12; // xmm8
  float v13; // xmm10_4
  unsigned __int64 v14; // xmm6_8
  float v15; // xmm9_4
  __m128 y_low; // xmm6
  __m128 v17; // xmm13
  __m128 v18; // xmm9
  __m128 x_low; // xmm1
  __m128 z_low; // xmm8
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm3
  __m128 v24; // xmm12
  __m128 v25; // xmm11
  float v26; // xmm5_4
  float v27; // xmm14_4
  float v28; // xmm15_4
  float v29; // xmm5_4
  float v30; // xmm7_4
  RBX::Solver::ConstraintStreamInterface::Data *v31; // rax
  float v32; // xmm9_4
  float v33; // xmm13_4
  float v34; // xmm2_4
  float v35; // xmm14_4
  float v36; // xmm6_4
  float v37; // xmm9_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm5_4
  __m128 v41; // xmm11
  __m128i v42; // xmm12
  __m128 v43; // xmm2
  float v44; // xmm2_4
  __m128 ballInSocketMaxCorrectionByStabilization_low; // xmm4
  __m128 v46; // xmm11
  __m128i v47; // xmm11
  int v48; // ecx
  __m128 v49; // xmm3
  __m128 v50; // xmm2
  __m128 v51; // xmm11
  float v52; // xmm4_4
  __m128 v53; // xmm11
  __m128 v54; // xmm10
  __m128 v55; // xmm0
  __m128 v56; // xmm2
  __m128 v57; // xmm9
  __m128 v58; // xmm12
  __m128 v59; // xmm9
  __m128 v60; // xmm10
  float x; // xmm8_4
  float v62; // xmm15_4
  float v63; // xmm1_4
  float v64; // xmm8_4
  float v65; // xmm6_4
  float v66; // xmm14_4
  float z; // xmm5_4
  float v68; // xmm7_4
  __m128 v69; // xmm1
  __m128 v70; // xmm2
  float v71; // xmm5_4
  __m128 v72; // xmm4
  __m128 v73; // xmm2
  __m128 v74; // xmm1
  __m128 v75; // xmm2
  __m128 v76; // xmm3
  float v77; // xmm6_4
  __m128 v78; // xmm4
  __m128 v79; // xmm3
  float v80; // xmm6_4
  __m128 v81; // xmm3
  __m128 v82; // xmm1
  __m128 v83; // xmm1
  __m128 v84; // xmm4
  float v85; // xmm0_4
  __m128 v86; // xmm1
  __m128 v87; // xmm2
  G3D::Vector3 *p_mainDirection; // rbx
  float *p_z; // r12
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  unsigned int v91; // ecx
  float y; // edx
  unsigned int v93; // esi
  __m128i v94; // xmm1
  __m128i si128; // xmm3
  float v96; // xmm11_4
  __m128i v97; // xmm5
  __m128i v98; // xmm1
  float v99; // ecx
  float v100; // edx
  float v101; // esi
  __m128i v102; // xmm11
  __m128i v103; // xmm2
  __m128i v104; // xmm12
  float v105; // ecx
  float v106; // edx
  float v107; // esi
  __m128i v108; // xmm2
  __m128i v109; // xmm15
  __m128i v110; // xmm14
  float v111; // xmm4_4
  float v112; // xmm10_4
  __m128 v113; // xmm0
  __m128 v114; // xmm1
  float v115; // xmm5_4
  float v116; // xmm3_4
  __m128 v117; // xmm8
  __m128 v118; // xmm0
  __m128 v119; // rt1
  float v120; // xmm0_4
  float v121; // xmm5_4
  float v122; // [rsp+0h] [rbp-138h]
  float v124; // [rsp+8h] [rbp-130h]
  float v125; // [rsp+Ch] [rbp-12Ch]
  float v126; // [rsp+10h] [rbp-128h]
  float v127; // [rsp+40h] [rbp-F8h]
  float v128; // [rsp+50h] [rbp-E8h]
  __m128 v129; // [rsp+80h] [rbp-B8h]
  float v130; // [rsp+90h] [rbp-A8h]
  float v131; // [rsp+A0h] [rbp-98h]
  __m128 v132; // [rsp+B0h] [rbp-88h]
  float v133; // [rsp+C0h] [rbp-78h]
  __m128 v134; // [rsp+F0h] [rbp-48h]
  float v135; // [rsp+100h] [rbp-38h]

  v8 = *((_BYTE *)this + 116);
  if ( (v8 & 1) != 0 )
  {
    if ( (v8 & 2) != 0 )
    {
      x_low.m128_u64[0] = *(_QWORD *)&_bodyA->position.x;
      z_low = (__m128)LODWORD(_bodyA->position.z);
      v17 = (__m128)x_low.m128_u64[0];
      v18 = z_low;
    }
    else
    {
      x_low = (__m128)LODWORD(this->pivotA.x);
      y_low = (__m128)LODWORD(this->pivotA.y);
      v18 = (__m128)LODWORD(this->pivotA.z);
      v17 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&_cA->translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v18, v18, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(y_low, y_low, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(x_low, x_low, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]))))));
      v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] * _cA->rotation.elt[2][2])
                              + (float)((float)(y_low.m128_f32[0] * _cA->rotation.elt[2][1])
                                      + (float)(x_low.m128_f32[0] * _cA->rotation.elt[2][0])))
                      + _cA->translation.z;
      x_low.m128_i32[0] = LODWORD(_bodyA->position.x);
      z_low = (__m128)LODWORD(_bodyA->position.z);
    }
    v49 = (__m128)LODWORD(this->pivotB.x);
    v50 = (__m128)*(unsigned __int64 *)&this->pivotB.y;
    v51 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cB->rotation.elt[0][1], v50);
    v52 = (float)(_cB->rotation.elt[0][0] * v49.m128_f32[0]) + v51.m128_f32[0];
    v53 = _mm_shuffle_ps(v51, v51, 229);
    v53.m128_f32[0] = (float)(v53.m128_f32[0] + v52) + _cB->translation.x;
    v54 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&_cB->translation.y,
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v50, 229),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][2]), (__m128)LODWORD(_cB->rotation.elt[2][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v50, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][1]), (__m128)LODWORD(_cB->rotation.elt[2][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v49, v49, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][0]), (__m128)LODWORD(_cB->rotation.elt[2][0]))))));
    v55 = v53;
    v55.m128_f32[0] = v53.m128_f32[0] - v17.m128_f32[0];
    v56 = _mm_shuffle_ps(v17, v17, 229);
    v57 = _mm_shuffle_ps(_mm_shuffle_ps(v18, v56, 0), v56, 226);
    v58 = _mm_sub_ps(v54, v57);
    v17.m128_f32[0] = v17.m128_f32[0] - x_low.m128_f32[0];
    v59 = _mm_sub_ps(v57, _mm_unpacklo_ps((__m128)LODWORD(_bodyA->position.y), z_low));
    v53.m128_f32[0] = v53.m128_f32[0] - _bodyB->position.x;
    v60 = _mm_sub_ps(v54, (__m128)*(unsigned __int64 *)&_bodyB->position.y);
    x = _bodyA->integratedAngularVelocity.x;
    v49.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.y);
    v62 = _mm_shuffle_ps(v59, v59, 229).m128_f32[0];
    v56.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.z);
    v63 = (float)(v62 * v49.m128_f32[0]) - (float)(v59.m128_f32[0] * v56.m128_f32[0]);
    v56.m128_f32[0] = (float)((float)(v56.m128_f32[0] * v17.m128_f32[0]) - (float)(v62 * x))
                    + _bodyA->integratedLinearVelocity.y;
    v64 = (float)((float)(x * v59.m128_f32[0]) - (float)(v49.m128_f32[0] * v17.m128_f32[0]))
        + _bodyA->integratedLinearVelocity.z;
    v65 = _bodyB->integratedAngularVelocity.x;
    v49.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.y);
    v66 = _mm_shuffle_ps(v60, v60, 229).m128_f32[0];
    z = _bodyB->integratedAngularVelocity.z;
    v68 = (float)((float)((float)(v66 * v49.m128_f32[0]) - (float)(v60.m128_f32[0] * z))
                + _bodyB->integratedLinearVelocity.x)
        - (float)(v63 + _bodyA->integratedLinearVelocity.x);
    v124 = (float)((float)((float)(z * v53.m128_f32[0]) - (float)(v66 * v65)) + _bodyB->integratedLinearVelocity.y)
         - v56.m128_f32[0];
    v125 = (float)((float)((float)(v65 * v60.m128_f32[0]) - (float)(v49.m128_f32[0] * v53.m128_f32[0]))
                 + _bodyB->integratedLinearVelocity.z)
         - v64;
    v69 = (__m128)LODWORD(_bodyA->angularVelocity.z);
    v70 = (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x;
    v131 = v62;
    v71 = (float)(v17.m128_f32[0] * v69.m128_f32[0]) - (float)(v62 * v70.m128_f32[0]);
    v72 = _mm_mul_ps(v59, v70);
    v73 = (__m128)_mm_shuffle_epi32((__m128i)v70, 229);
    v74 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyA->linearVelocity.x)),
            _mm_sub_ps(
              v72,
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v69, v73, 0), v73, 226), _mm_unpacklo_ps(v17, v59))));
    v75 = (__m128)LODWORD(_bodyB->angularVelocity.z);
    v76 = (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x;
    v130 = v66;
    v77 = (float)(v53.m128_f32[0] * v75.m128_f32[0]) - (float)(v66 * v76.m128_f32[0]);
    v78 = _mm_mul_ps(v60, v76);
    v79 = (__m128)_mm_shuffle_epi32((__m128i)v76, 229);
    v126 = v53.m128_f32[0];
    v133 = v60.m128_f32[0];
    v80 = (float)(v77 + _bodyB->linearVelocity.y) - (float)(v71 + _bodyA->linearVelocity.y);
    v81 = _mm_sub_ps(
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.x)),
              _mm_sub_ps(
                v78,
                _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v75, v79, 0), v79, 226), _mm_unpacklo_ps(v53, v60)))),
            v74);
    v82 = _mm_mul_ps(v58, v58);
    v75.m128_f32[0] = (float)(v55.m128_f32[0] * v55.m128_f32[0]) + v82.m128_f32[0];
    v83 = _mm_shuffle_ps(v82, v82, 229);
    v83.m128_f32[0] = fsqrt(v83.m128_f32[0] + v75.m128_f32[0]);
    v135 = v55.m128_f32[0];
    v134 = v58;
    v132 = v81;
    v129 = v83;
    if ( v83.m128_f32[0] <= 0.0099999998 )
    {
      p_mainDirection = &this->mainDirection;
      p_z = &this->mainDirection.z;
      v122 = 0.0;
    }
    else
    {
      v84 = v55;
      v122 = 1.0;
      v85 = 1.0 / v83.m128_f32[0];
      v86 = v84;
      v86.m128_f32[0] = v84.m128_f32[0] * v85;
      v87 = v58;
      v87.m128_f32[0] = v58.m128_f32[0] * v85;
      p_mainDirection = &this->mainDirection;
      _mm_storel_ps((double *)&this->mainDirection.x, _mm_unpacklo_ps(v86, v87));
      p_z = &this->mainDirection.z;
      this->mainDirection.z = _mm_shuffle_ps(v58, v58, 229).m128_f32[0] * v85;
    }
    G3D::Vector3::generateStableOrthonormalBasis(&this->orthoDirection0, &this->orthoDirection1, p_mainDirection, 1);
    mData = _stream->data.mData;
    v91 = LODWORD(p_mainDirection->x);
    mData->jacobian.a.linV4.m128_i32[0] = LODWORD(p_mainDirection->x);
    y = this->mainDirection.y;
    mData->jacobian.a.lin.y = y;
    v93 = *(_DWORD *)p_z;
    mData->jacobian.a.lin.z = *p_z;
    v94 = _mm_cvtsi32_si128(v91);
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v96 = *(float *)v94.m128i_i32;
    v128 = *(float *)v94.m128i_i32;
    v97 = _mm_cvtsi32_si128(LODWORD(y));
    mData->jacobian.b.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v94, si128));
    mData->jacobian.b.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v97, si128));
    v98 = _mm_cvtsi32_si128(v93);
    mData->jacobian.b.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v98, si128));
    mData->jacobian.a.ang.x = (float)(v59.m128_f32[0] * *(float *)v98.m128i_i32)
                            - (float)(v62 * *(float *)v97.m128i_i32);
    mData->jacobian.a.ang.y = (float)(v62 * v96) - (float)(v17.m128_f32[0] * *(float *)v98.m128i_i32);
    mData->jacobian.a.ang.z = (float)(v17.m128_f32[0] * *(float *)v97.m128i_i32) - (float)(v59.m128_f32[0] * v96);
    mData->jacobian.b.angV4.m128_i32[0] = COERCE_UNSIGNED_INT(
                                            (float)(v60.m128_f32[0] * *(float *)v98.m128i_i32)
                                          - (float)(v66 * *(float *)v97.m128i_i32))
                                        ^ si128.m128i_i32[0];
    mData->jacobian.b.angV4.m128_i32[1] = COERCE_UNSIGNED_INT((float)(v66 * v96) - (float)(v126 * *(float *)v98.m128i_i32))
                                        ^ si128.m128i_i32[0];
    mData->jacobian.b.angV4.m128_i32[2] = COERCE_UNSIGNED_INT((float)(v126 * *(float *)v97.m128i_i32) - (float)(v60.m128_f32[0] * v96))
                                        ^ si128.m128i_i32[0];
    v99 = this->orthoDirection0.x;
    mData[1].jacobian.a.lin.x = v99;
    v100 = this->orthoDirection0.y;
    mData[1].jacobian.a.lin.y = v100;
    v101 = this->orthoDirection0.z;
    mData[1].jacobian.a.lin.z = v101;
    v102 = _mm_cvtsi32_si128(LODWORD(v99));
    mData[1].jacobian.b.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v102, si128));
    v103 = _mm_cvtsi32_si128(LODWORD(v100));
    mData[1].jacobian.b.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v103, si128));
    v104 = _mm_cvtsi32_si128(LODWORD(v101));
    mData[1].jacobian.b.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v104, si128));
    mData[1].jacobian.a.ang.x = (float)(v59.m128_f32[0] * *(float *)v104.m128i_i32)
                              - (float)(v62 * *(float *)v103.m128i_i32);
    mData[1].jacobian.a.ang.y = (float)(v62 * *(float *)v102.m128i_i32)
                              - (float)(v17.m128_f32[0] * *(float *)v104.m128i_i32);
    mData[1].jacobian.a.ang.z = (float)(v17.m128_f32[0] * *(float *)v103.m128i_i32)
                              - (float)(v59.m128_f32[0] * *(float *)v102.m128i_i32);
    v127 = *(float *)v103.m128i_i32;
    mData[1].jacobian.b.angV4.m128_i32[0] = COERCE_UNSIGNED_INT(
                                              (float)(v60.m128_f32[0] * *(float *)v104.m128i_i32)
                                            - (float)(v66 * *(float *)v103.m128i_i32))
                                          ^ si128.m128i_i32[0];
    mData[1].jacobian.b.angV4.m128_i32[1] = COERCE_UNSIGNED_INT(
                                              (float)(v66 * *(float *)v102.m128i_i32)
                                            - (float)(v126 * *(float *)v104.m128i_i32))
                                          ^ si128.m128i_i32[0];
    mData[1].jacobian.b.angV4.m128_i32[2] = COERCE_UNSIGNED_INT(
                                              (float)(v126 * *(float *)v103.m128i_i32)
                                            - (float)(v60.m128_f32[0] * *(float *)v102.m128i_i32))
                                          ^ si128.m128i_i32[0];
    v105 = this->orthoDirection1.x;
    mData[2].jacobian.a.lin.x = v105;
    v106 = this->orthoDirection1.y;
    mData[2].jacobian.a.lin.y = v106;
    v107 = this->orthoDirection1.z;
    mData[2].jacobian.a.lin.z = v107;
    v108 = _mm_cvtsi32_si128(LODWORD(v105));
    mData[2].jacobian.b.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v108, si128));
    v109 = _mm_cvtsi32_si128(LODWORD(v106));
    mData[2].jacobian.b.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v109, si128));
    v110 = _mm_cvtsi32_si128(LODWORD(v107));
    mData[2].jacobian.b.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v110, si128));
    mData[2].jacobian.a.ang.x = (float)(v59.m128_f32[0] * *(float *)v110.m128i_i32)
                              - (float)(v131 * *(float *)v109.m128i_i32);
    mData[2].jacobian.a.ang.y = (float)(v131 * *(float *)v108.m128i_i32)
                              - (float)(v17.m128_f32[0] * *(float *)v110.m128i_i32);
    mData[2].jacobian.a.ang.z = (float)(v17.m128_f32[0] * *(float *)v109.m128i_i32)
                              - (float)(v59.m128_f32[0] * *(float *)v108.m128i_i32);
    mData[2].jacobian.b.angV4.m128_i32[0] = COERCE_UNSIGNED_INT(
                                              (float)(v60.m128_f32[0] * *(float *)v110.m128i_i32)
                                            - (float)(v130 * *(float *)v109.m128i_i32))
                                          ^ si128.m128i_i32[0];
    mData[2].jacobian.b.angV4.m128_i32[1] = COERCE_UNSIGNED_INT(
                                              (float)(v130 * *(float *)v108.m128i_i32)
                                            - (float)(v126 * *(float *)v110.m128i_i32))
                                          ^ si128.m128i_i32[0];
    v111 = *(float *)v98.m128i_i32;
    v112 = *(float *)v97.m128i_i32;
    mData[2].jacobian.b.angV4.m128_i32[2] = COERCE_UNSIGNED_INT(
                                              (float)(v126 * *(float *)v109.m128i_i32)
                                            - (float)(v133 * *(float *)v108.m128i_i32))
                                          ^ si128.m128i_i32[0];
    v113 = v132;
    v113.m128_f32[0] = (float)(v132.m128_f32[0] * *(float *)v98.m128i_i32)
                     + (float)((float)(v80 * *(float *)v97.m128i_i32)
                             + (float)(_mm_shuffle_ps(v132, v132, 229).m128_f32[0] * v128));
    v114 = _mm_mul_ps(_mm_unpacklo_ps(v129, v113), (__m128)*(unsigned __int64 *)&this->complianceP);
    mData->reaction.vel = (float)((float)(v125 * v111)
                                + (float)((float)(v124 * *(float *)v97.m128i_i32) + (float)(v68 * v128)))
                        + (float)(fmaxf(
                                    fminf(
                                      (float)((float)(_mm_shuffle_ps(v114, v114, 229).m128_f32[0] + v114.m128_f32[0])
                                            * _dt)
                                    - v113.m128_f32[0],
                                      this->complianceMaxVelocity),
                                    COERCE_FLOAT(LODWORD(this->complianceMaxVelocity) ^ si128.m128i_i32[0]))
                                * v122);
    mData[1].reaction.vel = (float)(v125 * *(float *)v104.m128i_i32)
                          + (float)((float)(v124 * v127) + (float)(v68 * *(float *)v102.m128i_i32));
    mData[2].reaction.vel = (float)(v125 * *(float *)v110.m128i_i32)
                          + (float)((float)(v124 * *(float *)v109.m128i_i32) + (float)(v68 * *(float *)v108.m128i_i32));
    v115 = this->complianceMaxForce * _dt;
    si128.m128i_i32[0] ^= LODWORD(v115);
    LODWORD(mData->minImpulse.vel) = si128.m128i_i32[0];
    LODWORD(mData[1].minImpulse.vel) = si128.m128i_i32[0];
    LODWORD(mData[2].minImpulse.vel) = si128.m128i_i32[0];
    mData->maxImpulse.vel = v115;
    mData[1].maxImpulse.vel = v115;
    mData[2].maxImpulse.vel = v115;
    v116 = 0.0;
    if ( v129.m128_f32[0] < 0.0099999998 )
    {
      v117 = _mm_mul_ps(v132, v132);
      v118 = _mm_shuffle_ps(v117, v117, 229);
      v118.m128_f32[0] = fsqrt((float)(v118.m128_f32[0] + (float)(v80 * v80)) + v117.m128_f32[0]) * _dt;
      v119.m128_i32[0] = 1008981770;
      LODWORD(v116) = _mm_cmplt_ss(v118, v119).m128_u32[0] & 0x3F800000;
    }
    v120 = _mm_shuffle_ps(v134, v134, 229).m128_f32[0];
    mData->reaction.pos = (float)((float)(v111 * v120) + (float)((float)(v112 * v134.m128_f32[0]) + (float)(v128 * v135)))
                        * (float)(0.2 * v116);
    mData[1].reaction.pos = (float)((float)(*(float *)v104.m128i_i32 * v120)
                                  + (float)((float)(v127 * v134.m128_f32[0]) + (float)(*(float *)v102.m128i_i32 * v135)))
                          * (float)(0.2 * v116);
    mData[2].reaction.pos = (float)((float)(v120 * *(float *)v110.m128i_i32)
                                  + (float)((float)(*(float *)v109.m128i_i32 * v134.m128_f32[0])
                                          + (float)(*(float *)v108.m128i_i32 * v135)))
                          * (float)(0.2 * v116);
    v121 = (float)(v115 * v116) * _dt;
    mData->minImpulse.pos = -v121;
    mData[1].minImpulse.pos = -v121;
    mData[2].minImpulse.pos = -v121;
    mData->maxImpulse.pos = v121;
    mData[1].maxImpulse.pos = v121;
    mData[2].maxImpulse.pos = v121;
  }
  else
  {
    if ( (v8 & 2) != 0 )
    {
      v14 = *(_QWORD *)&_bodyA->position.x;
      v15 = _bodyA->position.z;
      v12 = (__m128)v14;
      v13 = v15;
    }
    else
    {
      v9 = (__m128)LODWORD(this->pivotA.x);
      v10 = (__m128)LODWORD(this->pivotA.y);
      v11 = (__m128)LODWORD(this->pivotA.z);
      v12 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&_cA->translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v11, v11, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v10, v10, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v9, v9, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]))))));
      v13 = (float)((float)(v11.m128_f32[0] * _cA->rotation.elt[2][2])
                  + (float)((float)(v10.m128_f32[0] * _cA->rotation.elt[2][1])
                          + (float)(v9.m128_f32[0] * _cA->rotation.elt[2][0])))
          + _cA->translation.z;
      *(float *)&v14 = _bodyA->position.x;
      v15 = _bodyA->position.z;
    }
    v21 = (__m128)LODWORD(this->pivotB.x);
    v22 = (__m128)_mm_loadl_epi64((const __m128i *)&this->pivotB.y);
    v23 = _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v22, 229),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v22, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v21, v21, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0])))));
    v24 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cB->rotation.elt[2][1], v22);
    v21.m128_f32[0] = (float)(v21.m128_f32[0] * _cB->rotation.elt[2][0]) + v24.m128_f32[0];
    v42 = (__m128i)_mm_shuffle_ps(v24, v24, 229);
    v25 = _mm_add_ps((__m128)*(unsigned __int64 *)&_cB->translation.x, v23);
    *(float *)v42.m128i_i32 = (float)(*(float *)v42.m128i_i32 + v21.m128_f32[0]) + _cB->translation.z;
    v26 = (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + _mm_shuffle_ps(v25, v25, 229).m128_f32[0]) * 0.5;
    v22.m128_f32[0] = (float)((float)(v12.m128_f32[0] + v25.m128_f32[0]) * 0.5) - *(float *)&v14;
    v27 = v26 - _bodyA->position.y;
    v21.m128_f32[0] = (float)(v13 + *(float *)v42.m128i_i32) * 0.5;
    v28 = (float)((float)(v12.m128_f32[0] + v25.m128_f32[0]) * 0.5) - _bodyB->position.x;
    v29 = v26 - _bodyB->position.y;
    v30 = v21.m128_f32[0] - _bodyB->position.z;
    v21.m128_f32[0] = v21.m128_f32[0] - v15;
    v31 = _stream->data.mData;
    v31->jacobian.a.linV4.m128_u64[0] = 1065353216;
    v31->jacobian.a.linV4.m128_i32[2] = 0;
    v31->jacobian.b.linV4.m128_u64[0] = 3212836864LL;
    v31->jacobian.b.linV4.m128_i32[2] = 0;
    v31->jacobian.a.angV4.m128_i32[0] = 0;
    v31->jacobian.a.angV4.m128_i32[1] = v21.m128_i32[0];
    v31->jacobian.a.angV4.m128_i32[2] = LODWORD(v27) ^ 0x80000000;
    v31->jacobian.b.angV4.m128_i32[0] = 0;
    v31->jacobian.b.angV4.m128_i32[1] = LODWORD(v30) ^ 0x80000000;
    v31->jacobian.b.ang.z = v29;
    v31[1].jacobian.a.linV4.m128_u64[0] = 0x3F80000000000000LL;
    v31[1].jacobian.a.linV4.m128_i32[2] = 0;
    v31[1].jacobian.b.linV4.m128_u64[0] = 0xBF80000000000000LL;
    v31[1].jacobian.b.linV4.m128_i32[2] = 0;
    v31[1].jacobian.a.angV4.m128_i32[0] = v21.m128_i32[0] ^ 0x80000000;
    v31[1].jacobian.a.angV4.m128_i32[1] = 0;
    v31[1].jacobian.a.angV4.m128_i32[2] = v22.m128_i32[0];
    v31[1].jacobian.b.ang.x = v30;
    v31[1].jacobian.b.angV4.m128_i32[1] = 0;
    v31[1].jacobian.b.angV4.m128_i32[2] = LODWORD(v28) ^ 0x80000000;
    v31[2].jacobian.a.linV4.m128_u64[0] = 0;
    v31[2].jacobian.a.linV4.m128_i32[2] = 1065353216;
    v31[2].jacobian.b.linV4.m128_u64[0] = 0;
    v31[2].jacobian.b.linV4.m128_i32[2] = -1082130432;
    v31[2].jacobian.a.ang.x = v27;
    v31[2].jacobian.a.ang.y = -v22.m128_f32[0];
    v31[2].jacobian.a.angV4.m128_i32[2] = 0;
    v31[2].jacobian.b.ang.x = -v29;
    v31[2].jacobian.b.ang.y = v28;
    v31[2].jacobian.b.angV4.m128_i32[2] = 0;
    v32 = _bodyA->integratedAngularVelocity.x;
    v33 = _bodyA->integratedAngularVelocity.y;
    v23.m128_i32[0] = LODWORD(_bodyA->integratedAngularVelocity.z);
    v34 = (float)(v21.m128_f32[0] * v33) - (float)(v27 * v23.m128_f32[0]);
    v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] * v22.m128_f32[0]) - (float)(v21.m128_f32[0] * v32))
                    + _bodyA->integratedLinearVelocity.y;
    v35 = (float)((float)(v27 * v32) - (float)(v22.m128_f32[0] * v33)) + _bodyA->integratedLinearVelocity.z;
    v36 = _bodyB->integratedAngularVelocity.x;
    v37 = _bodyB->integratedAngularVelocity.y;
    v21.m128_i32[0] = LODWORD(_bodyB->integratedAngularVelocity.z);
    v38 = (float)((float)((float)(v30 * v37) - (float)(v29 * v21.m128_f32[0])) + _bodyB->integratedLinearVelocity.x)
        - (float)(v34 + _bodyA->integratedLinearVelocity.x);
    v39 = (float)((float)((float)(v21.m128_f32[0] * v28) - (float)(v30 * v36)) + _bodyB->integratedLinearVelocity.y)
        - v23.m128_f32[0];
    v40 = (float)((float)((float)(v29 * v36) - (float)(v28 * v37)) + _bodyB->integratedLinearVelocity.z) - v35;
    v41 = _mm_sub_ps(v25, v12);
    *(float *)v42.m128i_i32 = *(float *)v42.m128i_i32 - v13;
    v43 = _mm_mul_ps(v41, v41);
    v44 = fsqrt(
            (float)(*(float *)v42.m128i_i32 * *(float *)v42.m128i_i32)
          + (float)(_mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v43.m128_f32[0]));
    if ( v44 <= 0.0 )
    {
      v48 = 0;
      v47 = 0;
    }
    else
    {
      ballInSocketMaxCorrectionByStabilization_low = (__m128)LODWORD(_config->ballInSocketMaxCorrectionByStabilization);
      ballInSocketMaxCorrectionByStabilization_low.m128_f32[0] = fminf(
                                                                   ballInSocketMaxCorrectionByStabilization_low.m128_f32[0],
                                                                   _config->ballInSocketCorrectionDamping * v44)
                                                               / v44;
      *(float *)v42.m128i_i32 = *(float *)v42.m128i_i32 * ballInSocketMaxCorrectionByStabilization_low.m128_f32[0];
      v46 = _mm_mul_ps(
              v41,
              _mm_shuffle_ps(
                ballInSocketMaxCorrectionByStabilization_low,
                ballInSocketMaxCorrectionByStabilization_low,
                224));
      v47 = (__m128i)_mm_shuffle_ps(v46, v46, 212);
      v48 = _mm_cvtsi128_si32(v42);
    }
    v31->reaction.vel = v38;
    v31[1].reaction.vel = v39;
    v31[2].reaction.vel = v40;
    LODWORD(v31->reaction.pos) = v47.m128i_i32[0];
    LODWORD(v31[1].reaction.pos) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v47, 78));
    LODWORD(v31[2].reaction.pos) = v48;
  }
}


// Address: 0x1672190 | Name: _ZNK3RBX6Solver25ConstraintAchievePosition9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintAchievePosition::serialize(
        const RBX::Solver::ConstraintAchievePosition *this,
        RBX::Solver::DebugSerializer *s)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbp
  float complianceMaxForce; // ecx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float complianceMaxVelocity; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float complianceP; // ecx
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  float complianceD; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  RBX::Solver::DebugSerializer::operator&(s, &this->pivotA);
  RBX::Solver::DebugSerializer::operator&(s, &this->pivotB);
  v2 = *(_QWORD *)s;
  v3 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v3 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v2 + v3 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v2 = *(_QWORD *)s;
  }
  complianceMaxForce = this->complianceMaxForce;
  *(_BYTE *)(v2 + v3) = LOBYTE(complianceMaxForce);
  *(_BYTE *)(*(_QWORD *)s + v3 + 1) = BYTE1(complianceMaxForce);
  *(_BYTE *)(*(_QWORD *)s + v3 + 2) = BYTE2(complianceMaxForce);
  *(_BYTE *)(*(_QWORD *)s + v3 + 3) = HIBYTE(complianceMaxForce);
  v5 = *(_QWORD *)s;
  v6 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v5 + v6 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v5 = *(_QWORD *)s;
  }
  complianceMaxVelocity = this->complianceMaxVelocity;
  *(_BYTE *)(v5 + v6) = LOBYTE(complianceMaxVelocity);
  *(_BYTE *)(*(_QWORD *)s + v6 + 1) = BYTE1(complianceMaxVelocity);
  *(_BYTE *)(*(_QWORD *)s + v6 + 2) = BYTE2(complianceMaxVelocity);
  *(_BYTE *)(*(_QWORD *)s + v6 + 3) = HIBYTE(complianceMaxVelocity);
  v8 = *(_QWORD *)s;
  v9 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v8 = *(_QWORD *)s;
  }
  complianceP = this->complianceP;
  *(_BYTE *)(v8 + v9) = LOBYTE(complianceP);
  *(_BYTE *)(*(_QWORD *)s + v9 + 1) = BYTE1(complianceP);
  *(_BYTE *)(*(_QWORD *)s + v9 + 2) = BYTE2(complianceP);
  *(_BYTE *)(*(_QWORD *)s + v9 + 3) = HIBYTE(complianceP);
  v11 = *(_QWORD *)s;
  v12 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v12 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v11 + v12 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v11 = *(_QWORD *)s;
  }
  complianceD = this->complianceD;
  *(_BYTE *)(v11 + v12) = LOBYTE(complianceD);
  *(_BYTE *)(*(_QWORD *)s + v12 + 1) = BYTE1(complianceD);
  *(_BYTE *)(*(_QWORD *)s + v12 + 2) = BYTE2(complianceD);
  *(_BYTE *)(*(_QWORD *)s + v12 + 3) = HIBYTE(complianceD);
}


// Address: 0x1672310 | Name: _ZN3RBX6Solver19ConstraintCollision13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintCollision::buildEquation(
        RBX::Solver::ConstraintCollision *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::SolverConfig *_config)
{
  __m128 v14; // xmm14
  __m128i v15; // xmm2
  __m128 depth_low; // xmm13
  __m128i v17; // xmm8
  __m128 v18; // xmm9
  __m128 v19; // xmm15
  __m128 v20; // xmm13
  __m128 v21; // xmm9
  __m128i si128; // xmm0
  __m128i v23; // xmm6
  float v24; // xmm1_4
  __m128 v25; // xmm2
  __m128 v26; // xmm0
  __m128 v27; // xmm7
  float x; // xmm10_4
  float y; // xmm1_4
  __m128 v30; // xmm11
  float z; // xmm12_4
  float v32; // xmm12_4
  float v33; // xmm10_4
  float v34; // xmm1_4
  float v35; // xmm4_4
  float v36; // xmm5_4
  float v37; // xmm12_4
  float v38; // xmm10_4
  __m128i v39; // xmm7
  float v40; // xmm1_4
  __m128 v41; // xmm5
  __m128 v42; // xmm3
  __m128 v43; // xmm3
  __m128 x_low; // xmm0
  __m128 v45; // xmm4
  __m128 v46; // xmm6
  __m128 v47; // xmm2
  __m128 v48; // xmm3
  __m128 v49; // xmm5
  __m128 v50; // xmm0
  __m128 v51; // xmm4
  __m128 v52; // rt1
  __m128i v53; // xmm6
  __m128 v54; // xmm3
  float v55; // xmm5_4
  __m128 v56; // xmm0
  float v57; // xmm1_4
  float v58; // xmm9_4
  __m128i v59; // xmm2
  float v60; // xmm7_4
  __m128i v61; // xmm4
  __m128 v62; // xmm2
  float v63; // xmm6_4
  __m128i v64; // xmm2
  __m128i v65; // xmm0
  float v66; // xmm13_4
  float v67; // xmm12_4
  float v68; // xmm15_4
  float v69; // xmm6_4
  float v70; // xmm1_4
  float v71; // xmm2_4
  float v72; // xmm3_4
  float v73; // xmm4_4
  float v74; // xmm9_4
  float v75; // xmm8_4
  float v76; // xmm7_4
  float v77; // xmm3_4
  float v78; // xmm3_4
  float v79; // xmm4_4
  __int128 v80; // xmm4
  __int128 y_low; // xmm5
  float v82; // xmm11_4
  float impulse; // xmm6_4
  float v84; // xmm7_4
  float v85; // xmm10_4
  float v86; // xmm1_4
  float v87; // xmm9_4
  float v88; // xmm3_4
  float v89; // xmm8_4
  float v90; // xmm7_4
  float v91; // xmm15_4
  float v92; // xmm6_4
  float v93; // xmm1_4
  float v94; // xmm1_4
  float v95; // xmm10_4
  float v96; // xmm9_4
  float v97; // xmm8_4
  float v98; // xmm12_4
  __m128 v99; // xmm1
  __m128 v100; // xmm2
  __m128 v101; // xmm0
  __m128 v102; // xmm4
  __m128 v103; // xmm4
  float v104; // xmm4_4
  float v105; // xmm4_4
  __m128 v106; // xmm0
  float v107; // xmm5_4
  __m128 v108; // xmm3
  __m128 v109; // xmm11
  float v110; // xmm15_4
  float v111; // xmm1_4
  float v112; // xmm8_4
  float v113; // xmm14_4
  float v114; // xmm10_4
  float v115; // xmm13_4
  float v116; // xmm2_4
  float v117; // xmm7_4
  float v118; // xmm12_4
  float v119; // xmm9_4
  float v120; // xmm7_4
  float v121; // xmm2_4
  float v122; // xmm6_4
  float v123; // xmm2_4
  float v124; // xmm7_4
  float v125; // xmm1_4
  float v126; // xmm6_4
  float v127; // xmm2_4
  float v128; // xmm7_4
  float v129; // xmm8_4
  float collisionPenetrationMarginMax; // xmm1_4
  __m128 v131; // xmm2
  __m128 v132; // xmm5
  __m128 v133; // xmm6
  __m128 v134; // xmm3
  __m128 v135; // xmm2
  float v136; // [rsp+0h] [rbp-158h]
  float v137; // [rsp+4h] [rbp-154h]
  G3D::Vector3 rkU; // [rsp+8h] [rbp-150h] BYREF
  RBX::Vector3 *p_cachedTangent1; // [rsp+18h] [rbp-140h]
  G3D::Vector3 rkV; // [rsp+20h] [rbp-138h] BYREF
  __m128i v141; // [rsp+30h] [rbp-128h]
  G3D::Vector3 rkW; // [rsp+40h] [rbp-118h] BYREF
  __int128 v143; // [rsp+50h] [rbp-108h]
  __int128 v144; // [rsp+60h] [rbp-F8h]
  __m128i v145; // [rsp+70h] [rbp-E8h]
  __m128i v146; // [rsp+80h] [rbp-D8h]
  __m128 v147; // [rsp+90h] [rbp-C8h]
  __m128 v148; // [rsp+A0h] [rbp-B8h]
  __m128 v149; // [rsp+B0h] [rbp-A8h]
  __m128 v150; // [rsp+C0h] [rbp-98h]
  __m128 v151; // [rsp+D0h] [rbp-88h]
  __m128 v152; // [rsp+E0h] [rbp-78h]
  __m128 v153; // [rsp+F0h] [rbp-68h]
  __m128 v154; // [rsp+100h] [rbp-58h]
  __m128 v155; // [rsp+110h] [rbp-48h]

  rkW = this->normal;
  v14 = (__m128)*(unsigned __int64 *)&rkW.x;
  v15 = _mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&rkW.x, 229);
  depth_low = (__m128)LODWORD(this->depth);
  v17 = _mm_cvtsi32_si128(LODWORD(rkW.z));
  depth_low.m128_f32[0] = (float)((float)(depth_low.m128_f32[0] * *(float *)v15.m128i_i32) * 0.5) + this->pointA.y;
  v18 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(this->pointA.z), (__m128)LODWORD(this->pointA.x)),
          _mm_mul_ps(
            _mm_mul_ps(
              (__m128)_mm_unpacklo_epi32(v17, (__m128i)*(unsigned __int64 *)&rkW.x),
              _mm_shuffle_ps((__m128)LODWORD(this->depth), (__m128)LODWORD(this->depth), 224)),
            *(__m128 *)&stru_3EB1B0.x));
  v19 = _mm_sub_ps(v18, _mm_unpacklo_ps((__m128)LODWORD(_bodyA->position.z), (__m128)LODWORD(_bodyA->position.x)));
  v20 = _mm_sub_ps(
          _mm_shuffle_ps(depth_low, depth_low, 224),
          _mm_unpacklo_ps((__m128)LODWORD(_bodyA->position.y), (__m128)LODWORD(_bodyB->position.y)));
  v21 = _mm_sub_ps(v18, _mm_unpacklo_ps((__m128)LODWORD(_bodyB->position.z), (__m128)LODWORD(_bodyB->position.x)));
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  _jacobian->a.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128((__m128i)*(unsigned __int64 *)&rkW.x, si128));
  _jacobian->a.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v15, si128));
  _jacobian->a.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v17, si128));
  _jacobian->b.linV4.m128_i32[0] = _mm_cvtsi128_si32((__m128i)v14);
  _jacobian->b.linV4.m128_i32[1] = v15.m128i_i32[0];
  _jacobian->b.linV4.m128_i32[2] = _mm_cvtsi128_si32(v17);
  v23 = v15;
  v24 = (float)(*(float *)v17.m128i_i32 * v20.m128_f32[0]) - (float)(*(float *)v15.m128i_i32 * v19.m128_f32[0]);
  v25 = _mm_shuffle_ps(v19, v19, 229);
  _jacobian->a.angV4.m128_i32[0] = LODWORD(v24) ^ si128.m128i_i32[0];
  _jacobian->a.angV4.m128_i32[1] = COERCE_UNSIGNED_INT(
                                     (float)(v14.m128_f32[0] * v19.m128_f32[0])
                                   - (float)(*(float *)v17.m128i_i32 * v25.m128_f32[0]))
                                 ^ si128.m128i_i32[0];
  _jacobian->a.angV4.m128_i32[2] = COERCE_UNSIGNED_INT(
                                     (float)(*(float *)v23.m128i_i32 * v25.m128_f32[0])
                                   - (float)(v14.m128_f32[0] * v20.m128_f32[0]))
                                 ^ si128.m128i_i32[0];
  v26 = _mm_shuffle_ps(v20, v20, 229);
  v141 = v23;
  v27 = _mm_shuffle_ps(v21, v21, 229);
  _jacobian->b.ang.x = (float)(*(float *)v17.m128i_i32 * v26.m128_f32[0])
                     - (float)(*(float *)v23.m128i_i32 * v21.m128_f32[0]);
  _jacobian->b.ang.y = (float)(v14.m128_f32[0] * v21.m128_f32[0]) - (float)(*(float *)v17.m128i_i32 * v27.m128_f32[0]);
  _jacobian->b.ang.z = (float)(*(float *)v23.m128i_i32 * v27.m128_f32[0]) - (float)(v14.m128_f32[0] * v26.m128_f32[0]);
  *(_WORD *)_useBlock = 0;
  _useBlock[2] = 0;
  x = _bodyA->integratedAngularVelocity.x;
  y = _bodyA->integratedAngularVelocity.y;
  v30 = v19;
  z = _bodyA->integratedAngularVelocity.z;
  v30.m128_f32[0] = (float)(v19.m128_f32[0] * y) - (float)(v20.m128_f32[0] * z);
  v32 = (float)(z * v25.m128_f32[0]) - (float)(v19.m128_f32[0] * x);
  v149 = v25;
  v33 = (float)(x * v20.m128_f32[0]) - (float)(v25.m128_f32[0] * y);
  v34 = _bodyB->integratedAngularVelocity.y;
  v35 = _bodyB->integratedAngularVelocity.z;
  v36 = _bodyB->integratedAngularVelocity.x;
  v150 = v26;
  v148 = v27;
  v30.m128_f32[0] = (float)(v30.m128_f32[0] + _bodyA->integratedLinearVelocity.x)
                  - (float)((float)((float)(v21.m128_f32[0] * v34) - (float)(v26.m128_f32[0] * v35))
                          + _bodyB->integratedLinearVelocity.x);
  v37 = (float)(v32 + _bodyA->integratedLinearVelocity.y)
      - (float)((float)((float)(v35 * v27.m128_f32[0]) - (float)(v21.m128_f32[0] * v36))
              + _bodyB->integratedLinearVelocity.y);
  v38 = (float)(v33 + _bodyA->integratedLinearVelocity.z)
      - (float)((float)((float)(v26.m128_f32[0] * v36) - (float)(v27.m128_f32[0] * v34))
              + _bodyB->integratedLinearVelocity.z);
  v39 = v141;
  v40 = (float)(*(float *)v17.m128i_i32 * v38)
      + (float)((float)(*(float *)v141.m128i_i32 * v37) + (float)(v14.m128_f32[0] * v30.m128_f32[0]));
  v41 = (__m128)_mm_loadl_epi64((const __m128i *)&_bodyA->angularVelocity.y);
  v42 = (__m128)_mm_shuffle_epi32((__m128i)v41, 229);
  v43 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_bodyA->linearVelocity.x,
          _mm_sub_ps(
            _mm_mul_ps(v19, v41),
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_bodyA->angularVelocity.x), v42, 0), v42, 226),
              _mm_unpacklo_ps(v20, v19))));
  x_low = (__m128)LODWORD(_bodyB->angularVelocity.x);
  v45 = _mm_unpacklo_ps((__m128)LODWORD(_bodyA->angularVelocity.x), x_low);
  v46 = (__m128)_mm_loadl_epi64((const __m128i *)&_bodyB->angularVelocity.y);
  v47 = (__m128)_mm_shuffle_epi32((__m128i)v46, 229);
  v154 = v21;
  v151 = v19;
  v152 = v20;
  v48 = _mm_sub_ps(
          v43,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&_bodyB->linearVelocity.x,
            _mm_sub_ps(
              _mm_mul_ps(v21, v46),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(x_low, v47, 0), v47, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v21, v20, 16), v20, 226)))));
  v49 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.z)),
          _mm_sub_ps(
            _mm_mul_ps(v45, v20),
            _mm_mul_ps(_mm_unpacklo_ps(v41, v46), _mm_shuffle_ps(_mm_shuffle_ps(v21, v19, 17), v19, 226))));
  v49.m128_f32[0] = v49.m128_f32[0] - _mm_shuffle_ps(v49, v49, 229).m128_f32[0];
  v50 = _mm_mul_ps(v14, v48);
  v51 = (__m128)v17;
  v51.m128_f32[0] = (float)(*(float *)v17.m128i_i32 * v49.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v50, v50, 229).m128_f32[0] + v50.m128_f32[0]);
  v52.m128_i32[0] = LODWORD(_config->collisionRestitutionVelocityThreshold);
  _velocityStage->reaction = (float)(_mm_andnot_ps(_mm_cmplt_ss(v51, v52), v51).m128_f32[0] * this->restitution) + v40;
  v30.m128_f32[0] = v30.m128_f32[0] - (float)(v14.m128_f32[0] * v40);
  v153 = v30;
  v53 = v39;
  v136 = v37 - (float)(*(float *)v39.m128i_i32 * v40);
  v137 = v38 - (float)(v40 * *(float *)v17.m128i_i32);
  v54 = _mm_sub_ps(v48, _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v14));
  v55 = v49.m128_f32[0] - (float)(*(float *)v17.m128i_i32 * v51.m128_f32[0]);
  v56 = _mm_mul_ps(v54, v54);
  v57 = (float)(v55 * v55) + (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] + v56.m128_f32[0]);
  _velocityStage->v.m128_i32[0] = LODWORD(_config->collisionStiffnessVelocityStage);
  _velocityStage->v.m128_i32[1] = 2139095040;
  v58 = this->cachedTangent1.y;
  v59 = v17;
  v60 = this->cachedTangent1.z;
  v61 = v53;
  *(float *)v59.m128i_i32 = (float)(*(float *)v17.m128i_i32 * v58) - (float)(*(float *)v53.m128i_i32 * v60);
  v146 = v59;
  v62 = v14;
  v63 = this->cachedTangent1.x;
  v62.m128_f32[0] = (float)(v14.m128_f32[0] * v60) - (float)(*(float *)v17.m128i_i32 * v63);
  v147 = v62;
  v64 = v61;
  *(float *)v64.m128i_i32 = (float)(*(float *)v61.m128i_i32 * v63) - (float)(v14.m128_f32[0] * v58);
  v145 = v64;
  if ( (float)(_config->collisionFrictionStaticToDynamicThreshold * _config->collisionFrictionStaticToDynamicThreshold) <= v57 )
  {
    LODWORD(p_cachedTangent1) = fsqrt(v57);
    v106 = (__m128)0x3F800000u;
    v106.m128_f32[0] = 1.0 / *(float *)&p_cachedTangent1;
    v107 = v55 * (float)(1.0 / *(float *)&p_cachedTangent1);
    v108 = _mm_mul_ps(v54, _mm_shuffle_ps(v106, v106, 224));
    v109 = _mm_shuffle_ps(v108, v108, 229);
    v110 = (float)(*(float *)v17.m128i_i32 * v109.m128_f32[0]) - (float)(*(float *)v61.m128i_i32 * v107);
    v111 = (float)(v14.m128_f32[0] * v107) - (float)(*(float *)v17.m128i_i32 * v108.m128_f32[0]);
    v112 = (float)(*(float *)v61.m128i_i32 * v108.m128_f32[0]) - (float)(v14.m128_f32[0] * v109.m128_f32[0]);
    _jacobian[1].a.lin.x = -v108.m128_f32[0];
    _jacobian[1].a.linV4.m128_i32[1] = v109.m128_i32[0] ^ 0x80000000;
    _jacobian[1].a.linV4.m128_i32[2] = LODWORD(v107) ^ 0x80000000;
    v113 = v152.m128_f32[0];
    *(float *)v141.m128i_i32 = v63;
    v114 = v151.m128_f32[0];
    v106.m128_f32[0] = (float)(v152.m128_f32[0] * v107) - (float)(v151.m128_f32[0] * v109.m128_f32[0]);
    v115 = v149.m128_f32[0];
    *(float *)&v144 = v60;
    v116 = (float)(v151.m128_f32[0] * v108.m128_f32[0]) - (float)(v149.m128_f32[0] * v107);
    v117 = (float)(v149.m128_f32[0] * v109.m128_f32[0]) - (float)(v152.m128_f32[0] * v108.m128_f32[0]);
    _jacobian[1].b.linV4.m128_i32[0] = v108.m128_i32[0];
    _jacobian[1].b.linV4.m128_i32[1] = v109.m128_i32[0];
    _jacobian[1].b.lin.z = v107;
    _jacobian[1].a.ang.x = -v106.m128_f32[0];
    _jacobian[1].a.ang.y = -v116;
    _jacobian[1].a.ang.z = -v117;
    v118 = v150.m128_f32[0];
    *(float *)&v143 = v58;
    v119 = v154.m128_f32[0];
    v120 = v109.m128_f32[0];
    v155 = v109;
    v106.m128_f32[0] = (float)(v150.m128_f32[0] * v107) - (float)(v154.m128_f32[0] * v109.m128_f32[0]);
    v109.m128_i32[0] = v148.m128_i32[0];
    v121 = (float)(v154.m128_f32[0] * v108.m128_f32[0]) - (float)(v148.m128_f32[0] * v107);
    v122 = (float)(v148.m128_f32[0] * v120) - (float)(v150.m128_f32[0] * v108.m128_f32[0]);
    _jacobian[1].b.angV4.m128_i32[0] = v106.m128_i32[0];
    _jacobian[1].b.ang.y = v121;
    _jacobian[1].b.ang.z = v122;
    _jacobian[2].a.lin.x = -v110;
    _jacobian[2].a.linV4.m128_i32[1] = LODWORD(v111) ^ 0x80000000;
    _jacobian[2].a.linV4.m128_i32[2] = LODWORD(v112) ^ 0x80000000;
    _jacobian[2].b.lin.x = v110;
    _jacobian[2].b.lin.y = v111;
    _jacobian[2].b.lin.z = v112;
    _jacobian[2].a.ang.x = -(float)((float)(v113 * v112) - (float)(v114 * v111));
    _jacobian[2].a.ang.y = -(float)((float)(v114 * v110) - (float)(v115 * v112));
    _jacobian[2].a.ang.z = -(float)((float)(v115 * v111) - (float)(v113 * v110));
    _jacobian[2].b.ang.x = (float)(v118 * v112) - (float)(v119 * v111);
    _jacobian[2].b.ang.y = (float)(v119 * v110) - (float)(v112 * v109.m128_f32[0]);
    _jacobian[2].b.ang.z = (float)(v111 * v109.m128_f32[0]) - (float)(v110 * v118);
    v106.m128_i32[0] = _velocityStage[1].v.m128_i32[3];
    v123 = *(float *)v141.m128i_i32 * v106.m128_f32[0];
    v124 = *(float *)&v143 * v106.m128_f32[0];
    v125 = *(float *)&v144 * v106.m128_f32[0];
    v106.m128_i32[0] = _velocityStage[2].v.m128_i32[3];
    v126 = (float)(*(float *)v146.m128i_i32 * v106.m128_f32[0]) + v123;
    v127 = (float)(v147.m128_f32[0] * v106.m128_f32[0]) + v124;
    v128 = (float)(*(float *)v145.m128i_i32 * v106.m128_f32[0]) + v125;
    v129 = v155.m128_f32[0];
    _velocityStage[1].reaction = (float)(v137 * v107)
                               + (float)((float)(v136 * v155.m128_f32[0]) + (float)(v153.m128_f32[0] * v108.m128_f32[0]));
    _velocityStage[1].impulse = (float)(v128 * v107) + (float)((float)(v127 * v129) + (float)(v126 * v108.m128_f32[0]));
    _velocityStage[1].v.m128_i32[0] = 0;
    _velocityStage[1].maxImpulseValue = _config->collisionFrictionDynamicScale * this->friction;
    *(_OWORD *)&_velocityStage[2].minImpulseValue = 0;
    *(_OWORD *)&_positionStage[1].minImpulseValue = 0;
    *(_OWORD *)&_positionStage[2].minImpulseValue = 0;
    _mm_storel_ps((double *)&this->cachedTangent1.x, v108);
    this->cachedTangent1.z = v107;
    v108.m128_f32[0] = fminf(
                         *(float *)&p_cachedTangent1 - _config->collisionFrictionStaticToDynamicThreshold,
                         _config->collisionPenetrationVelocityForMinMargin)
                     / (float)(_config->collisionPenetrationVelocityForMinMargin
                             - _config->collisionFrictionStaticToDynamicThreshold);
    collisionPenetrationMarginMax = _config->collisionPenetrationMarginMax;
    v104 = (float)((float)(1.0 - v108.m128_f32[0]) * collisionPenetrationMarginMax)
         + (float)(_config->collisionPenetrationMarginMin * v108.m128_f32[0]);
    if ( stru_2A36AA0.value )
    {
      v131 = _mm_and_ps((__m128)LODWORD(_config->gravity), (__m128)xmmword_3E5B40);
      v131.m128_f32[0] = (float)(v131.m128_f32[0] + 0.1) * _config->collisionPenetrationMarginMaxBumpProportions;
      v132 = _mm_mul_ps(
               (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y,
               (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y);
      v133 = _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.x));
      v134 = _mm_mul_ps(
               (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y,
               (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y);
      v135 = _mm_div_ps(
               _mm_shuffle_ps(v131, v131, 224),
               _mm_add_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v132, v134, 17), v134, 226),
                 _mm_add_ps(_mm_unpacklo_ps(v134, v132), _mm_mul_ps(v133, v133))));
      v105 = fminf(
               fmaxf(
                 fminf(
                   fminf(v135.m128_f32[0], _mm_shuffle_ps(v135, v135, 229).m128_f32[0]),
                   collisionPenetrationMarginMax),
                 _config->collisionPenetrationMarginMin),
               v104)
           + this->depth;
      goto LABEL_7;
    }
LABEL_6:
    v105 = (float)(v104 + this->depth) * _config->collisionPenetrationResolutionDamping_ToDelete;
    goto LABEL_7;
  }
  p_cachedTangent1 = &this->cachedTangent1;
  *(_QWORD *)&rkU.x = 0;
  rkU.z = 0.0;
  *(_QWORD *)&rkV.x = 0;
  rkV.z = 0.0;
  G3D::Vector3::generateOrthonormalBasis(&rkU, &rkV, &rkW, 1);
  v65 = (__m128i)LODWORD(rkU.x);
  v66 = rkU.y;
  v67 = rkU.z;
  _jacobian[1].a.lin.x = -rkU.x;
  _jacobian[1].a.linV4.m128_i32[1] = LODWORD(v66) ^ 0x80000000;
  _jacobian[1].a.linV4.m128_i32[2] = LODWORD(v67) ^ 0x80000000;
  v68 = v152.m128_f32[0];
  v69 = v151.m128_f32[0];
  v70 = (float)(v152.m128_f32[0] * v67) - (float)(v151.m128_f32[0] * v66);
  v71 = v149.m128_f32[0];
  v72 = (float)(v151.m128_f32[0] * *(float *)v65.m128i_i32) - (float)(v149.m128_f32[0] * v67);
  v73 = (float)(v149.m128_f32[0] * v66) - (float)(v152.m128_f32[0] * *(float *)v65.m128i_i32);
  _jacobian[1].b.linV4.m128_i32[0] = v65.m128i_i32[0];
  v74 = *(float *)v65.m128i_i32;
  v141 = v65;
  _jacobian[1].b.lin.y = v66;
  _jacobian[1].b.lin.z = v67;
  _jacobian[1].a.ang.x = -v70;
  _jacobian[1].a.ang.y = -v72;
  _jacobian[1].a.ang.z = -v73;
  v75 = v150.m128_f32[0];
  v76 = v154.m128_f32[0];
  v77 = v154.m128_f32[0] * *(float *)v65.m128i_i32;
  v65.m128i_i32[0] = v148.m128_i32[0];
  v78 = v77 - (float)(v148.m128_f32[0] * v67);
  v79 = (float)(v148.m128_f32[0] * v66) - (float)(v150.m128_f32[0] * v74);
  _jacobian[1].b.ang.x = (float)(v150.m128_f32[0] * v67) - (float)(v154.m128_f32[0] * v66);
  _jacobian[1].b.ang.y = v78;
  _jacobian[1].b.ang.z = v79;
  v80 = LODWORD(rkV.x);
  y_low = LODWORD(rkV.y);
  v82 = rkV.z;
  _jacobian[2].a.linV4.m128_i32[0] = LODWORD(rkV.x) ^ 0x80000000;
  _jacobian[2].a.linV4.m128_i32[1] = y_low ^ 0x80000000;
  _jacobian[2].a.linV4.m128_i32[2] = LODWORD(v82) ^ 0x80000000;
  _jacobian[2].b.linV4.m128_i32[0] = v80;
  _jacobian[2].b.linV4.m128_i32[1] = y_low;
  _jacobian[2].b.lin.z = v82;
  _jacobian[2].a.ang.x = -(float)((float)(v68 * v82) - (float)(v69 * *(float *)&y_low));
  _jacobian[2].a.ang.y = -(float)((float)(v69 * *(float *)&v80) - (float)(v71 * v82));
  _jacobian[2].a.ang.z = -(float)((float)(v71 * *(float *)&y_low) - (float)(v68 * *(float *)&v80));
  v144 = y_low;
  v143 = v80;
  _jacobian[2].b.ang.x = (float)(v75 * v82) - (float)(v76 * *(float *)&y_low);
  _jacobian[2].b.ang.y = (float)(v76 * *(float *)&v80) - (float)(*(float *)v65.m128i_i32 * v82);
  _jacobian[2].b.ang.z = (float)(*(float *)v65.m128i_i32 * *(float *)&y_low) - (float)(v75 * *(float *)&v80);
  impulse = _velocityStage[1].impulse;
  v84 = _velocityStage[2].impulse;
  v85 = *(float *)v146.m128i_i32;
  v86 = (float)(*(float *)v146.m128i_i32 * v84) + (float)(this->cachedTangent1.x * impulse);
  v87 = v147.m128_f32[0];
  v88 = (float)(v147.m128_f32[0] * v84) + (float)(this->cachedTangent1.y * impulse);
  v89 = *(float *)v145.m128i_i32;
  v90 = (float)(v84 * *(float *)v145.m128i_i32) + (float)(impulse * this->cachedTangent1.z);
  v91 = v153.m128_f32[0];
  v65.m128i_i32[0] = v141.m128i_i32[0];
  v92 = _config->collisionFrictionStaticScale * this->friction;
  _velocityStage[1].reaction = (float)(v137 * v67)
                             + (float)((float)(v136 * v66) + (float)(v153.m128_f32[0] * *(float *)v141.m128i_i32));
  _velocityStage[1].impulse = (float)(v67 * v90) + (float)((float)(v66 * v88) + (float)(*(float *)v65.m128i_i32 * v86));
  LODWORD(v80) = v143;
  v65.m128i_i32[0] = v144;
  *(float *)&y_low = (float)(v137 * v82) + (float)((float)(v136 * *(float *)&v144) + (float)(v91 * *(float *)&v143));
  _velocityStage[1].minImpulseValue = -v92;
  _velocityStage[1].maxImpulseValue = v92;
  _velocityStage[2].v.m128_i32[2] = y_low;
  v93 = v86 * *(float *)&v80;
  LODWORD(y_low) = v80;
  LODWORD(v80) = v65.m128i_i32[0];
  _velocityStage[2].impulse = (float)(v90 * v82) + (float)((float)(v88 * *(float *)v65.m128i_i32) + v93);
  _velocityStage[2].minImpulseValue = -v92;
  _velocityStage[2].maxImpulseValue = v92;
  v65.m128i_i32[0] = _positionStage[1].v.m128_i32[3];
  v94 = _positionStage[2].impulse;
  v95 = (float)(v85 * v94) + (float)(this->cachedTangent1.x * *(float *)v65.m128i_i32);
  v96 = (float)(v87 * v94) + (float)(this->cachedTangent1.y * *(float *)v65.m128i_i32);
  v97 = (float)(v89 * v94) + (float)(*(float *)v65.m128i_i32 * this->cachedTangent1.z);
  v98 = (float)(v67 * v97) + (float)((float)(v66 * v96) + (float)(*(float *)v141.m128i_i32 * v95));
  _positionStage[1].v.m128_i32[2] = 0;
  _positionStage[1].impulse = v98;
  _positionStage[1].minImpulseValue = -v92;
  _positionStage[1].maxImpulseValue = v92;
  _positionStage[2].v.m128_i32[2] = 0;
  _positionStage[2].impulse = (float)(v97 * v82)
                            + (float)((float)(v96 * *(float *)&v80) + (float)(v95 * *(float *)&y_low));
  _positionStage[2].minImpulseValue = -v92;
  _positionStage[2].maxImpulseValue = v92;
  *p_cachedTangent1 = rkU;
  v99 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y,
          (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y);
  v100 = _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.x));
  v101 = _mm_mul_ps(
           (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y,
           (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y);
  v102 = _mm_and_ps((__m128)LODWORD(_config->gravity), (__m128)xmmword_3E5B40);
  v102.m128_f32[0] = (float)(v102.m128_f32[0] + 0.1) * _config->collisionPenetrationMarginMaxBumpProportions;
  v103 = _mm_div_ps(
           _mm_shuffle_ps(v102, v102, 224),
           _mm_add_ps(
             _mm_shuffle_ps(_mm_shuffle_ps(v99, v101, 17), v101, 226),
             _mm_add_ps(_mm_unpacklo_ps(v101, v99), _mm_mul_ps(v100, v100))));
  v104 = fmaxf(
           fminf(
             fminf(v103.m128_f32[0], _mm_shuffle_ps(v103, v103, 229).m128_f32[0]),
             _config->collisionPenetrationMarginMax),
           _config->collisionPenetrationMarginMin);
  if ( !stru_2A36AA0.value )
    goto LABEL_6;
  v105 = v104 + this->depth;
LABEL_7:
  _positionStage->reaction = -v105;
  _positionStage->v.m128_i32[0] = LODWORD(_config->collisionStiffnessPositionStage);
  _positionStage->v.m128_i32[1] = 2139095040;
}


// Address: 0x1673190 | Name: _ZN3RBX6Solver19ConstraintCollision16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintCollision::buildEquationLDL(
        RBX::Solver::ConstraintCollision *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 v10; // xmm14
  __m128i v11; // xmm9
  __m128 depth_low; // xmm15
  __m128i v13; // xmm10
  __m128 v14; // xmm13
  __m128 v15; // xmm8
  __m128 v16; // xmm15
  __m128 v17; // xmm13
  __m128i si128; // xmm2
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  __m128 v20; // xmm6
  __m128 v21; // xmm2
  __m128 v22; // xmm7
  float x; // xmm11_4
  float y; // xmm1_4
  __m128 v25; // xmm12
  float z; // xmm0_4
  float v27; // xmm0_4
  float v28; // xmm11_4
  float v29; // xmm1_4
  float v30; // xmm4_4
  float v31; // xmm5_4
  float v32; // xmm0_4
  float v33; // xmm11_4
  __m128 v34; // xmm5
  __m128 v35; // xmm3
  __m128 v36; // xmm3
  __m128 x_low; // xmm6
  __m128 v38; // xmm4
  __m128 v39; // xmm7
  __m128 v40; // xmm2
  __m128 v41; // xmm3
  __m128 v42; // xmm5
  __m128 v43; // xmm2
  __m128 v44; // xmm4
  __m128 v45; // rt1
  __m128 v46; // xmm3
  float v47; // xmm5_4
  __m128 v48; // xmm1
  float v49; // xmm1_4
  float v50; // xmm8_4
  float v51; // xmm10_4
  unsigned int v52; // xmm4_4
  float v53; // xmm11_4
  unsigned int v54; // xmm5_4
  RBX::Solver::ConstraintStreamInterface::Data *v55; // rax
  float v56; // xmm1_4
  float v57; // xmm3_4
  float v58; // xmm0_4
  float v59; // xmm4_4
  float v60; // xmm14_4
  float v61; // xmm5_4
  float v62; // xmm9_4
  float v63; // xmm13_4
  float v64; // xmm2_4
  float v65; // xmm4_4
  float v66; // xmm5_4
  float v67; // xmm4_4
  float v68; // xmm3_4
  float v69; // xmm5_4
  float v70; // xmm7_4
  float v71; // xmm0_4
  __m128 v72; // xmm1
  __m128 v73; // xmm2
  __m128 v74; // xmm0
  __m128 v75; // xmm4
  __m128 v76; // xmm4
  float v77; // xmm4_4
  float v78; // xmm4_4
  __m128 v79; // xmm1
  float v80; // xmm5_4
  __m128 v81; // xmm3
  float v82; // xmm11_4
  float v83; // xmm12_4
  float v84; // xmm9_4
  float v85; // xmm14_4
  float v86; // xmm0_4
  float v87; // xmm10_4
  float v88; // xmm9_4
  float v89; // xmm2_4
  float v90; // xmm7_4
  float v91; // xmm8_4
  float v92; // xmm2_4
  float v93; // xmm6_4
  float v94; // xmm0_4
  float v95; // xmm13_4
  float collisionPenetrationMarginMax; // xmm1_4
  __m128 v97; // xmm2
  __m128 v98; // xmm5
  __m128 v99; // xmm6
  __m128 v100; // xmm3
  __m128 v101; // xmm2
  RBX::Solver::ConstraintStreamInterface::Data *v102; // rax
  float v103; // [rsp+8h] [rbp-D0h]
  float v104; // [rsp+Ch] [rbp-CCh]
  G3D::Vector3 rkU; // [rsp+10h] [rbp-C8h] BYREF
  G3D::Vector3 rkV; // [rsp+20h] [rbp-B8h] BYREF
  G3D::Vector3 rkW; // [rsp+30h] [rbp-A8h] BYREF
  __m128 v108; // [rsp+40h] [rbp-98h]
  __m128 v109; // [rsp+50h] [rbp-88h]
  __m128 v110; // [rsp+60h] [rbp-78h]
  __m128 v111; // [rsp+70h] [rbp-68h]
  __m128 v112; // [rsp+80h] [rbp-58h]
  __m128 v113; // [rsp+90h] [rbp-48h]
  __m128 v114; // [rsp+A0h] [rbp-38h]

  rkW = this->normal;
  v10 = (__m128)*(unsigned __int64 *)&rkW.x;
  v11 = _mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&rkW.x, 229);
  depth_low = (__m128)LODWORD(this->depth);
  v13 = _mm_cvtsi32_si128(LODWORD(rkW.z));
  depth_low.m128_f32[0] = (float)((float)(depth_low.m128_f32[0] * *(float *)v11.m128i_i32) * 0.5) + this->pointA.y;
  v14 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(this->pointA.z), (__m128)LODWORD(this->pointA.x)),
          _mm_mul_ps(
            _mm_mul_ps(
              (__m128)_mm_unpacklo_epi32(v13, (__m128i)*(unsigned __int64 *)&rkW.x),
              _mm_shuffle_ps((__m128)LODWORD(this->depth), (__m128)LODWORD(this->depth), 224)),
            *(__m128 *)&stru_3EB1B0.x));
  v15 = _mm_sub_ps(v14, _mm_unpacklo_ps((__m128)LODWORD(_bodyA->position.z), (__m128)LODWORD(_bodyA->position.x)));
  v16 = _mm_sub_ps(
          _mm_shuffle_ps(depth_low, depth_low, 224),
          _mm_unpacklo_ps((__m128)LODWORD(_bodyA->position.y), (__m128)LODWORD(_bodyB->position.y)));
  v17 = _mm_sub_ps(v14, _mm_unpacklo_ps((__m128)LODWORD(_bodyB->position.z), (__m128)LODWORD(_bodyB->position.x)));
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128((__m128i)*(unsigned __int64 *)&rkW.x, si128));
  mData->jacobian.a.linV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v11, si128));
  mData->jacobian.a.linV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v13, si128));
  mData->jacobian.b.linV4.m128_i32[0] = _mm_cvtsi128_si32((__m128i)v10);
  mData->jacobian.b.linV4.m128_i32[1] = v11.m128i_i32[0];
  mData->jacobian.b.linV4.m128_i32[2] = _mm_cvtsi128_si32(v13);
  v20 = _mm_shuffle_ps(v15, v15, 229);
  mData->jacobian.a.angV4.m128_i32[0] = COERCE_UNSIGNED_INT(
                                          (float)(*(float *)v13.m128i_i32 * v16.m128_f32[0])
                                        - (float)(*(float *)v11.m128i_i32 * v15.m128_f32[0]))
                                      ^ si128.m128i_i32[0];
  mData->jacobian.a.angV4.m128_i32[1] = COERCE_UNSIGNED_INT(
                                          (float)(v10.m128_f32[0] * v15.m128_f32[0])
                                        - (float)(*(float *)v13.m128i_i32 * v20.m128_f32[0]))
                                      ^ si128.m128i_i32[0];
  mData->jacobian.a.angV4.m128_i32[2] = COERCE_UNSIGNED_INT(
                                          (float)(*(float *)v11.m128i_i32 * v20.m128_f32[0])
                                        - (float)(v10.m128_f32[0] * v16.m128_f32[0]))
                                      ^ si128.m128i_i32[0];
  v21 = _mm_shuffle_ps(v16, v16, 229);
  v22 = _mm_shuffle_ps(v17, v17, 229);
  mData->jacobian.b.ang.x = (float)(*(float *)v13.m128i_i32 * v21.m128_f32[0])
                          - (float)(*(float *)v11.m128i_i32 * v17.m128_f32[0]);
  mData->jacobian.b.ang.y = (float)(v10.m128_f32[0] * v17.m128_f32[0])
                          - (float)(*(float *)v13.m128i_i32 * v22.m128_f32[0]);
  mData->jacobian.b.ang.z = (float)(*(float *)v11.m128i_i32 * v22.m128_f32[0])
                          - (float)(v10.m128_f32[0] * v21.m128_f32[0]);
  x = _bodyA->integratedAngularVelocity.x;
  y = _bodyA->integratedAngularVelocity.y;
  v25 = v15;
  z = _bodyA->integratedAngularVelocity.z;
  v25.m128_f32[0] = (float)(v15.m128_f32[0] * y) - (float)(v16.m128_f32[0] * z);
  v27 = (float)(z * v20.m128_f32[0]) - (float)(v15.m128_f32[0] * x);
  v110 = v20;
  v28 = (float)(x * v16.m128_f32[0]) - (float)(v20.m128_f32[0] * y);
  v29 = _bodyB->integratedAngularVelocity.y;
  v30 = _bodyB->integratedAngularVelocity.z;
  v31 = _bodyB->integratedAngularVelocity.x;
  v111 = v21;
  v109 = v22;
  v25.m128_f32[0] = (float)(v25.m128_f32[0] + _bodyA->integratedLinearVelocity.x)
                  - (float)((float)((float)(v17.m128_f32[0] * v29) - (float)(v21.m128_f32[0] * v30))
                          + _bodyB->integratedLinearVelocity.x);
  v32 = (float)(v27 + _bodyA->integratedLinearVelocity.y)
      - (float)((float)((float)(v30 * v22.m128_f32[0]) - (float)(v17.m128_f32[0] * v31))
              + _bodyB->integratedLinearVelocity.y);
  v33 = (float)(v28 + _bodyA->integratedLinearVelocity.z)
      - (float)((float)((float)(v21.m128_f32[0] * v31) - (float)(v22.m128_f32[0] * v29))
              + _bodyB->integratedLinearVelocity.z);
  v34 = (__m128)_mm_loadl_epi64((const __m128i *)&_bodyA->angularVelocity.y);
  v35 = (__m128)_mm_shuffle_epi32((__m128i)v34, 229);
  v36 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_bodyA->linearVelocity.x,
          _mm_sub_ps(
            _mm_mul_ps(v15, v34),
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(_bodyA->angularVelocity.x), v35, 0), v35, 226),
              _mm_unpacklo_ps(v16, v15))));
  x_low = (__m128)LODWORD(_bodyB->angularVelocity.x);
  v38 = _mm_unpacklo_ps((__m128)LODWORD(_bodyA->angularVelocity.x), x_low);
  v39 = (__m128)_mm_loadl_epi64((const __m128i *)&_bodyB->angularVelocity.y);
  v40 = (__m128)_mm_shuffle_epi32((__m128i)v39, 229);
  v113 = v15;
  v41 = _mm_sub_ps(
          v36,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&_bodyB->linearVelocity.x,
            _mm_sub_ps(
              _mm_mul_ps(v17, v39),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(x_low, v40, 0), v40, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v17, v16, 16), v16, 226)))));
  v42 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.z)),
          _mm_sub_ps(
            _mm_mul_ps(v38, v16),
            _mm_mul_ps(_mm_unpacklo_ps(v34, v39), _mm_shuffle_ps(_mm_shuffle_ps(v17, v15, 17), v15, 226))));
  v42.m128_f32[0] = v42.m128_f32[0] - _mm_shuffle_ps(v42, v42, 229).m128_f32[0];
  v43 = _mm_mul_ps(v10, v41);
  v44 = (__m128)v13;
  v44.m128_f32[0] = (float)(*(float *)v13.m128i_i32 * v42.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v43.m128_f32[0]);
  v45.m128_i32[0] = LODWORD(_config->collisionRestitutionVelocityThreshold);
  v43.m128_f32[0] = (float)(*(float *)v13.m128i_i32 * v33)
                  + (float)((float)(*(float *)v11.m128i_i32 * v32) + (float)(v10.m128_f32[0] * v25.m128_f32[0]));
  mData->reaction.vel = (float)(_mm_andnot_ps(_mm_cmplt_ss(v44, v45), v44).m128_f32[0] * this->restitution)
                      + v43.m128_f32[0];
  v25.m128_f32[0] = v25.m128_f32[0] - (float)(v10.m128_f32[0] * v43.m128_f32[0]);
  v112 = v25;
  v103 = v32 - (float)(*(float *)v11.m128i_i32 * v43.m128_f32[0]);
  v104 = v33 - (float)(v43.m128_f32[0] * *(float *)v13.m128i_i32);
  v46 = _mm_sub_ps(v41, _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), v10));
  v47 = v42.m128_f32[0] - (float)(*(float *)v13.m128i_i32 * v44.m128_f32[0]);
  v48 = _mm_mul_ps(v46, v46);
  v49 = (float)(v47 * v47) + (float)(_mm_shuffle_ps(v48, v48, 229).m128_f32[0] + v48.m128_f32[0]);
  mData->minImpulse.vel = _config->collisionStiffnessVelocityStage;
  if ( (float)(_config->collisionFrictionStaticToDynamicThreshold * _config->collisionFrictionStaticToDynamicThreshold) <= v49 )
  {
    v108.m128_i32[0] = fsqrt(v49);
    v79 = (__m128)0x3F800000u;
    v79.m128_f32[0] = 1.0 / v108.m128_f32[0];
    v80 = v47 * (float)(1.0 / v108.m128_f32[0]);
    v81 = _mm_mul_ps(v46, _mm_shuffle_ps(v79, v79, 224));
    v82 = _mm_shuffle_ps(v81, v81, 229).m128_f32[0];
    v83 = (float)(*(float *)v13.m128i_i32 * v82) - (float)(*(float *)v11.m128i_i32 * v80);
    v79.m128_f32[0] = (float)(v10.m128_f32[0] * v80) - (float)(*(float *)v13.m128i_i32 * v81.m128_f32[0]);
    v84 = (float)(*(float *)v11.m128i_i32 * v81.m128_f32[0]) - (float)(v10.m128_f32[0] * v82);
    mData[1].jacobian.a.lin.x = -v81.m128_f32[0];
    mData[1].jacobian.a.linV4.m128_i32[1] = LODWORD(v82) ^ 0x80000000;
    mData[1].jacobian.a.linV4.m128_i32[2] = LODWORD(v80) ^ 0x80000000;
    v85 = v113.m128_f32[0];
    v86 = (float)(v16.m128_f32[0] * v80) - (float)(v113.m128_f32[0] * v82);
    v87 = v84;
    v88 = v110.m128_f32[0];
    v89 = (float)(v113.m128_f32[0] * v81.m128_f32[0]) - (float)(v110.m128_f32[0] * v80);
    v90 = (float)(v110.m128_f32[0] * v82) - (float)(v16.m128_f32[0] * v81.m128_f32[0]);
    mData[1].jacobian.b.linV4.m128_i32[0] = v81.m128_i32[0];
    mData[1].jacobian.b.lin.y = v82;
    mData[1].jacobian.b.lin.z = v80;
    mData[1].jacobian.a.ang.x = -v86;
    mData[1].jacobian.a.ang.y = -v89;
    mData[1].jacobian.a.ang.z = -v90;
    v91 = v111.m128_f32[0];
    v92 = (float)(v17.m128_f32[0] * v81.m128_f32[0]) - (float)(v109.m128_f32[0] * v80);
    v93 = (float)(v109.m128_f32[0] * v82) - (float)(v111.m128_f32[0] * v81.m128_f32[0]);
    mData[1].jacobian.b.ang.x = (float)(v111.m128_f32[0] * v80) - (float)(v17.m128_f32[0] * v82);
    mData[1].jacobian.b.ang.y = v92;
    mData[1].jacobian.b.ang.z = v93;
    mData[2].jacobian.a.lin.x = -v83;
    mData[2].jacobian.a.linV4.m128_i32[1] = v79.m128_i32[0] ^ 0x80000000;
    mData[2].jacobian.a.linV4.m128_i32[2] = LODWORD(v87) ^ 0x80000000;
    mData[2].jacobian.b.lin.x = v83;
    mData[2].jacobian.b.linV4.m128_i32[1] = v79.m128_i32[0];
    mData[2].jacobian.b.lin.z = v87;
    mData[2].jacobian.a.ang.x = -(float)((float)(v16.m128_f32[0] * v87) - (float)(v85 * v79.m128_f32[0]));
    mData[2].jacobian.a.ang.y = -(float)((float)(v85 * v83) - (float)(v88 * v87));
    mData[2].jacobian.a.ang.z = -(float)((float)(v88 * v79.m128_f32[0]) - (float)(v16.m128_f32[0] * v83));
    v94 = (float)(v91 * v87) - (float)(v17.m128_f32[0] * v79.m128_f32[0]);
    v95 = (float)(v17.m128_f32[0] * v83) - (float)(v87 * v109.m128_f32[0]);
    v79.m128_f32[0] = (float)(v79.m128_f32[0] * v109.m128_f32[0]) - (float)(v83 * v91);
    mData[2].jacobian.b.ang.x = v94;
    mData[2].jacobian.b.ang.y = v95;
    mData[2].jacobian.b.angV4.m128_i32[2] = v79.m128_i32[0];
    mData[1].reaction.vel = (float)(v104 * v80)
                          + (float)((float)(v103 * v82) + (float)(v112.m128_f32[0] * v81.m128_f32[0]));
    mData[1].minImpulse.vel = 0.0;
    mData[1].maxImpulse.vel = _config->collisionFrictionDynamicScale * this->friction;
    mData[1].reaction.pos = 0.0;
    mData[1].minImpulse.pos = 0.0;
    mData[1].maxImpulse.pos = 0.0;
    *(_OWORD *)&mData[2].reaction.vel = 0;
    mData[2].maxImpulse = 0;
    _mm_storel_ps((double *)&this->cachedTangent1.x, v81);
    this->cachedTangent1.z = v80;
    v81.m128_f32[0] = fminf(
                        v108.m128_f32[0] - _config->collisionFrictionStaticToDynamicThreshold,
                        _config->collisionPenetrationVelocityForMinMargin)
                    / (float)(_config->collisionPenetrationVelocityForMinMargin
                            - _config->collisionFrictionStaticToDynamicThreshold);
    collisionPenetrationMarginMax = _config->collisionPenetrationMarginMax;
    v77 = (float)((float)(1.0 - v81.m128_f32[0]) * collisionPenetrationMarginMax)
        + (float)(_config->collisionPenetrationMarginMin * v81.m128_f32[0]);
    if ( stru_2A36AA0.value )
    {
      v97 = _mm_and_ps((__m128)LODWORD(_config->gravity), (__m128)xmmword_3E5B40);
      v97.m128_f32[0] = (float)(v97.m128_f32[0] + 0.1) * _config->collisionPenetrationMarginMaxBumpProportions;
      v98 = _mm_mul_ps(
              (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y,
              (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y);
      v99 = _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.x));
      v100 = _mm_mul_ps(
               (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y,
               (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y);
      v101 = _mm_div_ps(
               _mm_shuffle_ps(v97, v97, 224),
               _mm_add_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v98, v100, 17), v100, 226),
                 _mm_add_ps(_mm_unpacklo_ps(v100, v98), _mm_mul_ps(v99, v99))));
      v78 = fminf(
              fmaxf(
                fminf(
                  fminf(v101.m128_f32[0], _mm_shuffle_ps(v101, v101, 229).m128_f32[0]),
                  collisionPenetrationMarginMax),
                _config->collisionPenetrationMarginMin),
              v77)
          + this->depth;
      goto LABEL_7;
    }
LABEL_6:
    v78 = (float)(v77 + this->depth) * _config->collisionPenetrationResolutionDamping_ToDelete;
    goto LABEL_7;
  }
  *(_QWORD *)&rkU.x = 0;
  rkU.z = 0.0;
  *(_QWORD *)&rkV.x = 0;
  rkV.z = 0.0;
  v108 = v17;
  v114 = v16;
  G3D::Vector3::generateOrthonormalBasis(&rkU, &rkV, &rkW, 1);
  v50 = rkU.x;
  v51 = rkU.y;
  v52 = LODWORD(rkU.y) ^ 0x80000000;
  v53 = rkU.z;
  v54 = LODWORD(rkU.z) ^ 0x80000000;
  v55 = _stream->data.mData;
  v55[1].jacobian.a.lin.x = -rkU.x;
  v55[1].jacobian.a.linV4.m128_i32[1] = v52;
  v55[1].jacobian.a.linV4.m128_i32[2] = v54;
  v56 = v113.m128_f32[0];
  v57 = (float)(v114.m128_f32[0] * v53) - (float)(v113.m128_f32[0] * v51);
  v58 = v110.m128_f32[0];
  v59 = (float)(v113.m128_f32[0] * v50) - (float)(v110.m128_f32[0] * v53);
  v60 = v114.m128_f32[0];
  v61 = (float)(v110.m128_f32[0] * v51) - (float)(v114.m128_f32[0] * v50);
  v55[1].jacobian.b.lin.x = v50;
  v55[1].jacobian.b.lin.y = v51;
  v55[1].jacobian.b.lin.z = v53;
  v55[1].jacobian.a.ang.x = -v57;
  v55[1].jacobian.a.ang.y = -v59;
  v55[1].jacobian.a.ang.z = -v61;
  v62 = v111.m128_f32[0];
  v63 = v108.m128_f32[0];
  v64 = v109.m128_f32[0];
  v65 = (float)(v108.m128_f32[0] * v50) - (float)(v109.m128_f32[0] * v53);
  v66 = (float)(v109.m128_f32[0] * v51) - (float)(v111.m128_f32[0] * v50);
  v55[1].jacobian.b.ang.x = (float)(v111.m128_f32[0] * v53) - (float)(v108.m128_f32[0] * v51);
  v55[1].jacobian.b.ang.y = v65;
  v55[1].jacobian.b.ang.z = v66;
  v67 = rkV.x;
  v68 = rkV.y;
  v69 = rkV.z;
  v55[2].jacobian.a.linV4.m128_i32[0] = LODWORD(rkV.x) ^ 0x80000000;
  v55[2].jacobian.a.linV4.m128_i32[1] = LODWORD(v68) ^ 0x80000000;
  v55[2].jacobian.a.linV4.m128_i32[2] = LODWORD(v69) ^ 0x80000000;
  v55[2].jacobian.b.lin.x = v67;
  v55[2].jacobian.b.lin.y = v68;
  v55[2].jacobian.b.lin.z = v69;
  v55[2].jacobian.a.ang.x = -(float)((float)(v60 * v69) - (float)(v56 * v68));
  v55[2].jacobian.a.ang.y = -(float)((float)(v56 * v67) - (float)(v58 * v69));
  v55[2].jacobian.a.ang.z = -(float)((float)(v58 * v68) - (float)(v60 * v67));
  v55[2].jacobian.b.ang.x = (float)(v62 * v69) - (float)(v63 * v68);
  v55[2].jacobian.b.ang.y = (float)(v63 * v67) - (float)(v64 * v69);
  v55[2].jacobian.b.ang.z = (float)(v64 * v68) - (float)(v62 * v67);
  v70 = v112.m128_f32[0];
  v71 = _config->collisionFrictionStaticScale * this->friction;
  v55[1].reaction.vel = (float)(v53 * v104) + (float)((float)(v51 * v103) + (float)(v50 * v112.m128_f32[0]));
  v55[1].minImpulse.vel = -v71;
  v55[1].maxImpulse.vel = v71;
  v55[2].reaction.vel = (float)(v104 * v69) + (float)((float)(v103 * v68) + (float)(v70 * v67));
  v55[2].minImpulse.vel = -v71;
  v55[2].maxImpulse.vel = v71;
  v55[1].reaction.pos = 0.0;
  v55[1].minImpulse.pos = -v71;
  v55[1].maxImpulse.pos = v71;
  v55[2].reaction.pos = 0.0;
  v55[2].minImpulse.pos = -v71;
  v55[2].maxImpulse.pos = v71;
  this->cachedTangent1 = rkU;
  v72 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y,
          (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y);
  v73 = _mm_unpacklo_ps((__m128)LODWORD(_bodyB->angularVelocity.x), (__m128)LODWORD(_bodyA->angularVelocity.x));
  v74 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y,
          (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y);
  v75 = _mm_and_ps((__m128)LODWORD(_config->gravity), (__m128)xmmword_3E5B40);
  v75.m128_f32[0] = (float)(v75.m128_f32[0] + 0.1) * _config->collisionPenetrationMarginMaxBumpProportions;
  v76 = _mm_div_ps(
          _mm_shuffle_ps(v75, v75, 224),
          _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v72, v74, 17), v74, 226),
            _mm_add_ps(_mm_unpacklo_ps(v74, v72), _mm_mul_ps(v73, v73))));
  v77 = fmaxf(
          fminf(
            fminf(v76.m128_f32[0], _mm_shuffle_ps(v76, v76, 229).m128_f32[0]),
            _config->collisionPenetrationMarginMax),
          _config->collisionPenetrationMarginMin);
  if ( !stru_2A36AA0.value )
    goto LABEL_6;
  v78 = v77 + this->depth;
LABEL_7:
  v102 = _stream->data.mData;
  v102->reaction.pos = -v78;
  v102->minImpulse.pos = _config->collisionStiffnessPositionStage;
}


// Address: 0x1673dd0 | Name: _ZN3RBX6Solver19ConstraintCollision5cacheEPKNS0_19ConstraintVariablesES4_PKfS6_RKNS_12SolverConfigE
void __fastcall RBX::Solver::ConstraintCollision::cache(
        RBX::Solver::ConstraintCollision *this,
        const RBX::Solver::ConstraintVariables_0 *_velocityStage,
        const RBX::Solver::ConstraintVariables_0 *_positionStage,
        const float *_sorVel,
        const float *_sorPos,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::ConstraintCache *cacheData; // rax
  RBX::Solver::ConstraintCache *v8; // rax

  RBX::Solver::ConstraintCache::cache(
    this->cacheData,
    _velocityStage,
    _positionStage,
    (__m128)*(unsigned int *)_sorVel,
    (__m128)*(unsigned int *)_sorPos,
    1,
    1,
    _config);
  cacheData = this->cacheData;
  LODWORD(cacheData[1].velocityImpulse) = _velocityStage[1].v.m128_i32[3];
  LODWORD(cacheData[1].velocityReaction) = _velocityStage[1].v.m128_i32[2];
  LODWORD(cacheData[1].positionImpulse) = _positionStage[1].v.m128_i32[3];
  LODWORD(cacheData[1].positionReaction) = _positionStage[1].v.m128_i32[2];
  v8 = this->cacheData;
  LODWORD(v8[2].velocityImpulse) = _velocityStage[2].v.m128_i32[3];
  LODWORD(v8[2].velocityReaction) = _velocityStage[2].v.m128_i32[2];
  LODWORD(v8[2].positionImpulse) = _positionStage[2].v.m128_i32[3];
  LODWORD(v8[2].positionReaction) = _positionStage[2].v.m128_i32[2];
}


// Address: 0x1673e50 | Name: _ZN3RBX6Solver19ConstraintCollision5cacheEPKNS0_6VecVPDEPKNS0_22PGSConstraintVariablesEPKNS0_5VecVPERKNS_12SolverConfigE
void __fastcall RBX::Solver::ConstraintCollision::cache(
        RBX::Solver::ConstraintCollision *this,
        const RBX::Solver::VecVPD *_ldlImpulses,
        const RBX::Solver::PGSConstraintVariables *_pgsVars,
        const RBX::Solver::VecVP *_sor,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::ConstraintCache::cache(this->cacheData, &_pgsVars->impulse, _sor, 1, 1, _config);
  this->cacheData[1].0 = (RBX::Solver::ConstraintCache::$47FF1C9EA78EB7C1AB0D988B1EA72A78)_pgsVars[1].impulse;
  this->cacheData[2].0 = (RBX::Solver::ConstraintCache::$47FF1C9EA78EB7C1AB0D988B1EA72A78)_pgsVars[2].impulse;
}


// Address: 0x1673ec0 | Name: _ZNK3RBX6Solver19ConstraintCollision9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintCollision::serialize(
        const RBX::Solver::ConstraintCollision *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  float depth; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  float friction; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  float restitution; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->normal);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->pointA);
  v4 = *(_QWORD *)v3;
  v5 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v4 = *(_QWORD *)v3;
  }
  depth = this->depth;
  *(_BYTE *)(v4 + v5) = LOBYTE(depth);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 1) = BYTE1(depth);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 2) = BYTE2(depth);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 3) = HIBYTE(depth);
  v7 = *(_QWORD *)v3;
  v8 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v8 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v7 + v8 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v7 = *(_QWORD *)v3;
  }
  friction = this->friction;
  *(_BYTE *)(v7 + v8) = LOBYTE(friction);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 1) = BYTE1(friction);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 2) = BYTE2(friction);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 3) = HIBYTE(friction);
  v10 = *(_QWORD *)v3;
  v11 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v11 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v10 + v11 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v10 = *(_QWORD *)v3;
  }
  restitution = this->restitution;
  *(_BYTE *)(v10 + v11) = LOBYTE(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 1) = BYTE1(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 2) = BYTE2(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 3) = HIBYTE(restitution);
  RBX::Solver::DebugSerializer::operator&(v3, &this->cachedTangent1);
}


// Address: 0x1674000 | Name: _ZN3RBX6Solver24ConstraintInsideOfSphere13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintInsideOfSphere::buildEquation(
        RBX::Solver::ConstraintInsideOfSphere *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA,
        const RBX::CoordinateFrame *cB,
        const RBX::CoordinateFrame *_config)
{
  __m128 x_low; // xmm6
  __m128 y_low; // xmm5
  __m128 z_low; // xmm11
  __m128 v14; // xmm13
  __m128 v15; // xmm8
  __m128 v16; // xmm3
  __m128 v17; // xmm15
  float radius; // xmm1_4
  float v19; // xmm7_4
  float v20; // xmm0_4
  __m128 v21; // xmm14
  __m128 v22; // xmm9
  __m128 v23; // xmm4
  float v24; // xmm5_4
  float v25; // xmm7_4
  float v26; // xmm14_4
  float v27; // xmm11_4
  float v28; // xmm3_4
  float v29; // xmm9_4
  float v30; // xmm10_4
  float v31; // xmm13_4
  float v32; // xmm8_4
  float v33; // xmm2_4
  float v34; // xmm15_4
  float v35; // xmm2_4
  float v36; // xmm0_4
  __m128 v37; // xmm14
  __m128 v38; // xmm9
  __m128 v39; // xmm14
  __m128 v40; // xmm2
  __m128 v41; // xmm13
  __m128 v42; // xmm15
  float v43; // xmm4_4
  float v44; // xmm10_4
  float v45; // xmm0_4
  float x; // xmm7_4
  float y; // xmm2_4
  float z; // xmm5_4
  float v49; // xmm4_4
  float v50; // xmm5_4
  float v51; // xmm7_4
  float v52; // xmm2_4
  float v53; // xmm11_4
  __m128 v54; // xmm12
  float v55; // xmm6_4
  float v56; // xmm11_4
  __m128 v57; // xmm13
  float v58; // xmm3_4
  float v59; // xmm7_4
  float v60; // xmm5_4
  __m128 v61; // xmm1
  __m128 v62; // xmm2
  float v63; // xmm4_4
  __m128 v64; // xmm0
  __m128 v65; // xmm0
  __m128 v66; // xmm1
  __m128 v67; // xmm3
  __m128 v68; // xmm13
  __m128 v69; // xmm12
  __m128 v70; // xmm3
  float v71; // xmm7_4
  __m128 v72; // xmm9
  __m128 v73; // xmm0
  __m128 v74; // rt1
  float v75; // [rsp+0h] [rbp-38h]
  float v76; // [rsp+20h] [rbp-18h]

  x_low = (__m128)LODWORD(this->pointA.x);
  y_low = (__m128)LODWORD(this->pointA.y);
  z_low = (__m128)LODWORD(this->pointA.z);
  v14 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&cA->orientation.elt[1][1],
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(cA->integratedAngularVelocity.z),
                (__m128)LODWORD(cA->orientation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->integratedAngularVelocity.y),
                  (__m128)LODWORD(cA->orientation.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cA->integratedAngularVelocity.x),
                  (__m128)LODWORD(cA->orientation.elt[0][0]))))));
  v15 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cB->translation.x), (__m128)LODWORD(cA->orientation.elt[1][0])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->pointB.z), z_low),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cA->integratedLinearVelocity.z))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pointB.y), y_low),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cB->rotation.elt[0][1]),
                  (__m128)LODWORD(cA->integratedLinearVelocity.y))),
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cB->rotation.elt[0][0]),
                  (__m128)LODWORD(cA->integratedLinearVelocity.x)),
                _mm_unpacklo_ps((__m128)LODWORD(this->pointB.x), x_low)))));
  v16 = _mm_shuffle_ps(v15, v15, 229);
  v17 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&cB->translation.y,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->pointB.z), (__m128)LODWORD(this->pointB.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][2]), (__m128)LODWORD(cB->rotation.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pointB.y), (__m128)LODWORD(this->pointB.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][1]), (__m128)LODWORD(cB->rotation.elt[2][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pointB.x), (__m128)LODWORD(this->pointB.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][0]), (__m128)LODWORD(cB->rotation.elt[2][0]))))));
  radius = this->radius;
  v19 = fminf(this->minRadius, radius);
  v20 = fmaxf(this->minRadius, radius);
  v21 = v15;
  v21.m128_f32[0] = v15.m128_f32[0] - v16.m128_f32[0];
  v22 = _mm_sub_ps(v17, v14);
  v23 = _mm_mul_ps(v22, v22);
  v24 = fsqrt(
          _mm_shuffle_ps(v23, v23, 229).m128_f32[0]
        + (float)((float)(v21.m128_f32[0] * v21.m128_f32[0]) + v23.m128_f32[0]));
  if ( v24 > v19 && v20 > v24 || v24 < 0.0099999998 )
  {
    _jacobian->a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    _jacobian->a.linV4.m128_i32[2] = 0x80000000;
    _jacobian->b.linV4.m128_u64[0] = 1065353216;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_u64[0] = 0;
    _jacobian->a.angV4.m128_i32[2] = 0;
    _jacobian->b.angV4.m128_u64[0] = 0;
    _jacobian->b.angV4.m128_i32[2] = 0;
    *(_OWORD *)&_velocityStage->minImpulseValue = 0;
    *(_OWORD *)&_positionStage->minImpulseValue = 0;
  }
  else if ( fabs(v19 - v20) >= 0.0099999998 )
  {
    if ( v19 <= v24 )
    {
      v21.m128_f32[0] = v21.m128_f32[0] * (float)(1.0 / v24);
      v40 = v22;
      v40.m128_f32[0] = v22.m128_f32[0] * (float)(1.0 / v24);
      v39 = _mm_unpacklo_ps(v21, v40);
      v38 = _mm_shuffle_ps(v22, v22, 229);
      v38.m128_f32[0] = v38.m128_f32[0] * (float)(1.0 / v24);
      v75 = v20 - v24;
    }
    else
    {
      v38 = _mm_shuffle_ps(v14, v14, 229);
      v37 = (__m128)0x3F800000u;
      v37.m128_f32[0] = 1.0 / v24;
      v38.m128_f32[0] = (float)(v38.m128_f32[0] - _mm_shuffle_ps(v17, v17, 229).m128_f32[0]) * (float)(1.0 / v24);
      v39 = _mm_mul_ps(
              _mm_shuffle_ps(v37, v37, 224),
              _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v14, v15, 16), v15, 226), _mm_unpacklo_ps(v15, v17)));
      v75 = v24 - v19;
    }
    v16.m128_f32[0] = v16.m128_f32[0] - _bodyA->position.x;
    v41 = _mm_sub_ps(v14, (__m128)*(unsigned __int64 *)&_bodyA->position.y);
    v15.m128_f32[0] = v15.m128_f32[0] - _bodyB->position.x;
    v42 = _mm_sub_ps(v17, (__m128)*(unsigned __int64 *)&_bodyB->position.y);
    _jacobian->a.linV4.m128_i32[0] = v39.m128_i32[0];
    v43 = _mm_shuffle_ps(v39, v39, 229).m128_f32[0];
    _jacobian->a.lin.y = v43;
    _jacobian->a.linV4.m128_i32[2] = v38.m128_i32[0];
    _jacobian->b.linV4.m128_i32[0] = v39.m128_i32[0] ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[1] = LODWORD(v43) ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[2] = v38.m128_i32[0] ^ 0x80000000;
    v44 = _mm_shuffle_ps(v41, v41, 229).m128_f32[0];
    _jacobian->a.ang.x = -(float)((float)(v43 * v44) - (float)(v38.m128_f32[0] * v41.m128_f32[0]));
    _jacobian->a.ang.y = -(float)((float)(v38.m128_f32[0] * v16.m128_f32[0]) - (float)(v39.m128_f32[0] * v44));
    _jacobian->a.ang.z = -(float)((float)(v39.m128_f32[0] * v41.m128_f32[0]) - (float)(v43 * v16.m128_f32[0]));
    v45 = _mm_shuffle_ps(v42, v42, 229).m128_f32[0];
    v76 = v43;
    _jacobian->b.ang.x = (float)(v43 * v45) - (float)(v38.m128_f32[0] * v42.m128_f32[0]);
    _jacobian->b.ang.y = (float)(v38.m128_f32[0] * v15.m128_f32[0]) - (float)(v39.m128_f32[0] * v45);
    _jacobian->b.ang.z = (float)(v39.m128_f32[0] * v42.m128_f32[0]) - (float)(v43 * v15.m128_f32[0]);
    x = _bodyB->integratedAngularVelocity.x;
    y = _bodyB->integratedAngularVelocity.y;
    z = _bodyB->integratedAngularVelocity.z;
    v49 = (float)(v45 * y) - (float)(v42.m128_f32[0] * z);
    v50 = (float)(z * v15.m128_f32[0]) - (float)(v45 * x);
    v51 = (float)(x * v42.m128_f32[0]) - (float)(y * v15.m128_f32[0]);
    v52 = _bodyA->integratedAngularVelocity.y;
    v53 = _bodyA->integratedAngularVelocity.z;
    v54 = v41;
    v55 = (float)(v44 * v52) - (float)(v41.m128_f32[0] * v53);
    v56 = v53 * v16.m128_f32[0];
    v57 = v16;
    v58 = _bodyA->integratedAngularVelocity.x;
    v59 = (float)(v51 + _bodyB->integratedLinearVelocity.z)
        - (float)((float)((float)(v58 * v54.m128_f32[0]) - (float)(v52 * v57.m128_f32[0]))
                + _bodyA->integratedLinearVelocity.z);
    v60 = (float)((float)((float)(v50 + _bodyB->integratedLinearVelocity.y)
                        - (float)((float)(v56 - (float)(v44 * v58)) + _bodyA->integratedLinearVelocity.y))
                * v76)
        + (float)((float)((float)(v49 + _bodyB->integratedLinearVelocity.x)
                        - (float)(v55 + _bodyA->integratedLinearVelocity.x))
                * v39.m128_f32[0]);
    v61 = (__m128)LODWORD(_bodyB->angularVelocity.z);
    v62 = (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x;
    v63 = (float)(v15.m128_f32[0] * v61.m128_f32[0]) - (float)(v45 * v62.m128_f32[0]);
    v64 = (__m128)_mm_shuffle_epi32((__m128i)v62, 229);
    v65 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.x)),
            _mm_sub_ps(
              _mm_mul_ps(v42, v62),
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v61, v64, 0), v64, 226), _mm_unpacklo_ps(v15, v42))));
    v66 = (__m128)LODWORD(_bodyA->angularVelocity.z);
    v67 = (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x;
    v62.m128_f32[0] = (float)(v57.m128_f32[0] * v66.m128_f32[0]) - (float)(v44 * v67.m128_f32[0]);
    v68 = _mm_unpacklo_ps(v57, v54);
    v69 = _mm_mul_ps(v54, v67);
    v70 = (__m128)_mm_shuffle_epi32((__m128i)v67, 229);
    v71 = v59 * v38.m128_f32[0];
    v72 = _mm_mul_ps(
            _mm_unpacklo_ps(v38, v39),
            _mm_sub_ps(
              v65,
              _mm_add_ps(
                _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyA->linearVelocity.x)),
                _mm_sub_ps(v69, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v66, v70, 0), v70, 226), v68)))));
    v73 = _mm_shuffle_ps(v72, v72, 229);
    v73.m128_f32[0] = (float)(v73.m128_f32[0]
                            + (float)((float)((float)(v63 + _bodyB->linearVelocity.y)
                                            - (float)(v62.m128_f32[0] + _bodyA->linearVelocity.y))
                                    * v76))
                    + v72.m128_f32[0];
    v74.m128_i32[0] = LODWORD(_config->rotation.elt[2][0]);
    _velocityStage->reaction = (float)(_mm_andnot_ps(_mm_cmplt_ss(v73, v74), v73).m128_f32[0] * this->restitution)
                             + (float)(v71 + v60);
    _velocityStage->v.m128_u64[0] = 0x7F80000000000000LL;
    _positionStage->reaction = -(float)((float)(v75 + _config->rotation.elt[2][1]) * _config[2].rotation.elt[1][1]);
    _positionStage->v.m128_u64[0] = 0x7F80000000000000LL;
  }
  else
  {
    v25 = (float)((float)(v19 + v20) * 0.5) - v24;
    v26 = v21.m128_f32[0] * (float)(1.0 / v24);
    v27 = v22.m128_f32[0] * (float)(1.0 / v24);
    v28 = v16.m128_f32[0] - _bodyA->position.x;
    v29 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0] * (float)(1.0 / v24);
    v30 = v14.m128_f32[0] - _bodyA->position.y;
    v31 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] - _bodyA->position.z;
    v32 = v15.m128_f32[0] - _bodyB->position.x;
    v33 = v17.m128_f32[0];
    v34 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] - _bodyB->position.z;
    v35 = v33 - _bodyB->position.y;
    _jacobian->a.lin.x = v26;
    _jacobian->a.lin.y = v27;
    _jacobian->a.lin.z = v29;
    _jacobian->b.linV4.m128_i32[0] = LODWORD(v26) ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[1] = LODWORD(v27) ^ 0x80000000;
    _jacobian->b.linV4.m128_i32[2] = LODWORD(v29) ^ 0x80000000;
    _jacobian->a.ang.x = -(float)((float)(v27 * v31) - (float)(v29 * v30));
    _jacobian->a.ang.y = -(float)((float)(v29 * v28) - (float)(v26 * v31));
    _jacobian->a.ang.z = -(float)((float)(v26 * v30) - (float)(v27 * v28));
    _jacobian->b.ang.x = (float)(v27 * v34) - (float)(v29 * v35);
    _jacobian->b.ang.y = (float)(v29 * v32) - (float)(v26 * v34);
    _jacobian->b.ang.z = (float)(v26 * v35) - (float)(v27 * v32);
    v36 = _bodyB->integratedAngularVelocity.x;
    _velocityStage->reaction = (float)((float)((float)((float)((float)(v35 * v36)
                                                             - (float)(v32 * _bodyB->integratedAngularVelocity.y))
                                                     + _bodyB->integratedLinearVelocity.z)
                                             - (float)((float)((float)(v30 * _bodyA->integratedAngularVelocity.x)
                                                             - (float)(v28 * _bodyA->integratedAngularVelocity.y))
                                                     + _bodyA->integratedLinearVelocity.z))
                                     * v29)
                             + (float)((float)((float)((float)((float)((float)(_bodyB->integratedAngularVelocity.z * v32)
                                                                     - (float)(v34 * v36))
                                                             + _bodyB->integratedLinearVelocity.y)
                                                     - (float)((float)((float)(_bodyA->integratedAngularVelocity.z * v28)
                                                                     - (float)(v31 * _bodyA->integratedAngularVelocity.x))
                                                             + _bodyA->integratedLinearVelocity.y))
                                             * v27)
                                     + (float)((float)((float)((float)((float)(v34 * _bodyB->integratedAngularVelocity.y)
                                                                     - (float)(v35 * _bodyB->integratedAngularVelocity.z))
                                                             + _bodyB->integratedLinearVelocity.x)
                                                     - (float)((float)((float)(v31 * _bodyA->integratedAngularVelocity.y)
                                                                     - (float)(v30 * _bodyA->integratedAngularVelocity.z))
                                                             + _bodyA->integratedLinearVelocity.x))
                                             * v26));
    _velocityStage->v.m128_u64[0] = 0x7F800000FF800000LL;
    _positionStage->reaction = -v25;
    _positionStage->v.m128_u64[0] = 0x7F800000FF800000LL;
  }
}


// Address: 0x16747f0 | Name: _ZN3RBX6Solver24ConstraintInsideOfSphere16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintInsideOfSphere::buildEquationLDL(
        RBX::Solver::ConstraintInsideOfSphere *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm6
  __m128 y_low; // xmm5
  __m128 z_low; // xmm11
  __m128 v11; // xmm13
  __m128 v12; // xmm8
  __m128 v13; // xmm0
  __m128 v14; // xmm9
  float radius; // xmm1_4
  float v16; // xmm7_4
  float v17; // xmm3_4
  __m128 v18; // xmm15
  __m128 v19; // xmm10
  __m128 v20; // xmm4
  float v21; // xmm5_4
  float v22; // xmm7_4
  float v23; // xmm15_4
  float v24; // xmm11_4
  float v25; // xmm10_4
  float v26; // xmm0_4
  float v27; // xmm12_4
  float v28; // xmm13_4
  float v29; // xmm8_4
  float v30; // xmm2_4
  float v31; // xmm9_4
  RBX::Solver::ConstraintStreamInterface::Data *v32; // rax
  float v33; // xmm3_4
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  RBX::Solver::ConstraintStreamInterface::Data *v35; // rax
  __m128 v36; // xmm15
  __m128 v37; // xmm10
  __m128 v38; // xmm15
  __m128 v39; // xmm2
  __m128 v40; // xmm13
  __m128 v41; // xmm9
  RBX::Solver::ConstraintStreamInterface::Data *v42; // rsi
  float v43; // xmm4_4
  float v44; // xmm11_4
  float v45; // xmm12_4
  float x; // xmm7_4
  float y; // xmm4_4
  float z; // xmm3_4
  float v49; // xmm5_4
  float v50; // xmm3_4
  float v51; // xmm7_4
  float v52; // xmm4_4
  float v53; // xmm1_4
  float v54; // xmm6_4
  float v55; // xmm11_4
  float v56; // xmm6_4
  float v57; // xmm11_4
  __m128 v58; // xmm14
  float v59; // xmm0_4
  float v60; // xmm11_4
  float v61; // xmm7_4
  __m128 v62; // xmm0
  __m128 v63; // xmm2
  float v64; // xmm4_4
  __m128 v65; // xmm8
  __m128 v66; // xmm9
  __m128 v67; // xmm2
  __m128 v68; // xmm0
  __m128 v69; // xmm2
  __m128 v70; // xmm6
  float v71; // xmm5_4
  __m128 v72; // xmm14
  __m128 v73; // xmm13
  __m128 v74; // xmm6
  float v75; // xmm7_4
  __m128 v76; // xmm10
  __m128 v77; // xmm0
  __m128 v78; // rt1
  float v79; // [rsp+0h] [rbp-38h]
  float v80; // [rsp+10h] [rbp-28h]
  float v81; // [rsp+20h] [rbp-18h]

  x_low = (__m128)LODWORD(this->pointA.x);
  y_low = (__m128)LODWORD(this->pointA.y);
  z_low = (__m128)LODWORD(this->pointA.z);
  v11 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cA->translation.y,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[1][2]), (__m128)LODWORD(_cA->rotation.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[1][1]), (__m128)LODWORD(_cA->rotation.elt[2][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[1][0]), (__m128)LODWORD(_cA->rotation.elt[2][0]))))));
  v12 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(_cB->translation.x), (__m128)LODWORD(_cA->translation.x)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->pointB.z), z_low),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->pointB.y), y_low),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[0][1]))),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[0][0])),
                _mm_unpacklo_ps((__m128)LODWORD(this->pointB.x), x_low)))));
  v13 = _mm_shuffle_ps(v12, v12, 229);
  v14 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cB->translation.y,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->pointB.z), (__m128)LODWORD(this->pointB.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][2]), (__m128)LODWORD(_cB->rotation.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pointB.y), (__m128)LODWORD(this->pointB.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][1]), (__m128)LODWORD(_cB->rotation.elt[2][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(this->pointB.x), (__m128)LODWORD(this->pointB.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][0]), (__m128)LODWORD(_cB->rotation.elt[2][0]))))));
  radius = this->radius;
  v16 = fminf(this->minRadius, radius);
  v17 = fmaxf(this->minRadius, radius);
  v18 = v12;
  v18.m128_f32[0] = v12.m128_f32[0] - v13.m128_f32[0];
  v19 = _mm_sub_ps(v14, v11);
  v20 = _mm_mul_ps(v19, v19);
  v21 = fsqrt(
          _mm_shuffle_ps(v20, v20, 229).m128_f32[0]
        + (float)((float)(v18.m128_f32[0] * v18.m128_f32[0]) + v20.m128_f32[0]));
  if ( v21 > v16 && v17 > v21 || v21 < 0.0099999998 )
  {
    mData = _stream->data.mData;
    mData->jacobian.a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    mData->jacobian.a.linV4.m128_i32[2] = 0x80000000;
    mData->jacobian.b.linV4.m128_u64[0] = 1065353216;
    mData->jacobian.b.linV4.m128_i32[2] = 0;
    mData->jacobian.a.angV4.m128_u64[0] = 0;
    mData->jacobian.a.angV4.m128_i32[2] = 0;
    mData->jacobian.b.angV4.m128_u64[0] = 0;
    mData->jacobian.b.angV4.m128_i32[2] = 0;
    mData->reaction.vel = 0.0;
    mData->minImpulse.vel = 0.0;
    mData->maxImpulse.vel = 0.0;
    mData->impulse.v.m128d_f64[0] = 0.0;
    v35 = _stream->data.mData;
    v35->reaction.pos = 0.0;
    v35->minImpulse.pos = 0.0;
    v35->maxImpulse.pos = 0.0;
    v35->impulse.v.m128d_f64[1] = 0.0;
  }
  else if ( fabs(v16 - v17) >= 0.0099999998 )
  {
    if ( v16 <= v21 )
    {
      v18.m128_f32[0] = v18.m128_f32[0] * (float)(1.0 / v21);
      v39 = v19;
      v39.m128_f32[0] = v19.m128_f32[0] * (float)(1.0 / v21);
      v38 = _mm_unpacklo_ps(v18, v39);
      v37 = _mm_shuffle_ps(v19, v19, 229);
      v37.m128_f32[0] = v37.m128_f32[0] * (float)(1.0 / v21);
      v79 = v17 - v21;
    }
    else
    {
      v37 = _mm_shuffle_ps(v11, v11, 229);
      v36 = (__m128)0x3F800000u;
      v36.m128_f32[0] = 1.0 / v21;
      v37.m128_f32[0] = (float)(v37.m128_f32[0] - _mm_shuffle_ps(v14, v14, 229).m128_f32[0]) * (float)(1.0 / v21);
      v38 = _mm_mul_ps(
              _mm_shuffle_ps(v36, v36, 224),
              _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v11, v12, 16), v12, 226), _mm_unpacklo_ps(v12, v14)));
      v79 = v21 - v16;
    }
    v13.m128_f32[0] = v13.m128_f32[0] - _bodyA->position.x;
    v40 = _mm_sub_ps(v11, (__m128)*(unsigned __int64 *)&_bodyA->position.y);
    v12.m128_f32[0] = v12.m128_f32[0] - _bodyB->position.x;
    v41 = _mm_sub_ps(v14, (__m128)*(unsigned __int64 *)&_bodyB->position.y);
    v42 = _stream->data.mData;
    v42->jacobian.a.linV4.m128_i32[0] = v38.m128_i32[0];
    v43 = _mm_shuffle_ps(v38, v38, 229).m128_f32[0];
    v42->jacobian.a.lin.y = v43;
    v42->jacobian.a.linV4.m128_i32[2] = v37.m128_i32[0];
    v42->jacobian.b.linV4.m128_i32[0] = v38.m128_i32[0] ^ 0x80000000;
    v42->jacobian.b.linV4.m128_i32[1] = LODWORD(v43) ^ 0x80000000;
    v42->jacobian.b.linV4.m128_i32[2] = v37.m128_i32[0] ^ 0x80000000;
    v44 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0];
    v42->jacobian.a.ang.x = -(float)((float)(v43 * v44) - (float)(v37.m128_f32[0] * v40.m128_f32[0]));
    v42->jacobian.a.ang.y = -(float)((float)(v37.m128_f32[0] * v13.m128_f32[0]) - (float)(v38.m128_f32[0] * v44));
    v42->jacobian.a.ang.z = -(float)((float)(v38.m128_f32[0] * v40.m128_f32[0]) - (float)(v43 * v13.m128_f32[0]));
    v45 = _mm_shuffle_ps(v41, v41, 229).m128_f32[0];
    v81 = v43;
    v42->jacobian.b.ang.x = (float)(v43 * v45) - (float)(v37.m128_f32[0] * v41.m128_f32[0]);
    v42->jacobian.b.ang.y = (float)(v37.m128_f32[0] * v12.m128_f32[0]) - (float)(v38.m128_f32[0] * v45);
    v42->jacobian.b.ang.z = (float)(v38.m128_f32[0] * v41.m128_f32[0]) - (float)(v43 * v12.m128_f32[0]);
    x = _bodyB->integratedAngularVelocity.x;
    y = _bodyB->integratedAngularVelocity.y;
    z = _bodyB->integratedAngularVelocity.z;
    v49 = (float)(v45 * y) - (float)(v41.m128_f32[0] * z);
    v50 = (float)(z * v12.m128_f32[0]) - (float)(v45 * x);
    v51 = (float)(x * v41.m128_f32[0]) - (float)(y * v12.m128_f32[0]);
    v52 = _bodyA->integratedAngularVelocity.y;
    v53 = v44;
    v54 = v44 * v52;
    v55 = _bodyA->integratedAngularVelocity.z;
    v56 = v54 - (float)(v40.m128_f32[0] * v55);
    v57 = v55 * v13.m128_f32[0];
    v58 = v13;
    v59 = _bodyA->integratedAngularVelocity.x;
    v80 = (float)(v49 + _bodyB->integratedLinearVelocity.x) - (float)(v56 + _bodyA->integratedLinearVelocity.x);
    v60 = (float)(v57 - (float)(v53 * v59)) + _bodyA->integratedLinearVelocity.y;
    v61 = (float)(v51 + _bodyB->integratedLinearVelocity.z)
        - (float)((float)((float)(v59 * v40.m128_f32[0]) - (float)(v52 * v58.m128_f32[0]))
                + _bodyA->integratedLinearVelocity.z);
    v62 = (__m128)LODWORD(_bodyB->angularVelocity.z);
    v63 = (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x;
    v64 = (float)(v12.m128_f32[0] * v62.m128_f32[0]) - (float)(v45 * v63.m128_f32[0]);
    v65 = _mm_unpacklo_ps(v12, v41);
    v66 = _mm_mul_ps(v41, v63);
    v67 = (__m128)_mm_shuffle_epi32((__m128i)v63, 229);
    v68 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(_bodyB->linearVelocity.z), (__m128)LODWORD(_bodyB->linearVelocity.x)),
            _mm_sub_ps(v66, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v62, v67, 0), v67, 226), v65)));
    v69 = (__m128)LODWORD(_bodyA->angularVelocity.z);
    v70 = (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x;
    v71 = (float)(v58.m128_f32[0] * v69.m128_f32[0]) - (float)(v53 * v70.m128_f32[0]);
    v72 = _mm_unpacklo_ps(v58, v40);
    v73 = _mm_mul_ps(v40, v70);
    v74 = (__m128)_mm_shuffle_epi32((__m128i)v70, 229);
    v75 = v61 * v37.m128_f32[0];
    v76 = _mm_mul_ps(
            _mm_unpacklo_ps(v37, v38),
            _mm_sub_ps(
              v68,
              _mm_add_ps(
                _mm_unpacklo_ps((__m128)LODWORD(_bodyA->linearVelocity.z), (__m128)LODWORD(_bodyA->linearVelocity.x)),
                _mm_sub_ps(v73, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v69, v74, 0), v74, 226), v72)))));
    v77 = _mm_shuffle_ps(v76, v76, 229);
    v77.m128_f32[0] = (float)(v77.m128_f32[0]
                            + (float)((float)((float)(v64 + _bodyB->linearVelocity.y)
                                            - (float)(v71 + _bodyA->linearVelocity.y))
                                    * v81))
                    + v76.m128_f32[0];
    v78.m128_i32[0] = LODWORD(_config->collisionRestitutionVelocityThreshold);
    v42->reaction.vel = (float)(_mm_andnot_ps(_mm_cmplt_ss(v77, v78), v77).m128_f32[0] * this->restitution)
                      + (float)(v75
                              + (float)((float)((float)((float)(v50 + _bodyB->integratedLinearVelocity.y) - v60) * v81)
                                      + (float)(v80 * v38.m128_f32[0])));
    v42->minImpulse.vel = 0.0;
    v42->reaction.pos = -(float)((float)(v79 + _config->collisionPenetrationMargin)
                               * _config->insideOfSphereResolutionDamping);
    v42->minImpulse.pos = 0.0;
  }
  else
  {
    v22 = (float)((float)(v16 + v17) * 0.5) - v21;
    v23 = v18.m128_f32[0] * (float)(1.0 / v21);
    v24 = v19.m128_f32[0] * (float)(1.0 / v21);
    v25 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] * (float)(1.0 / v21);
    v26 = v13.m128_f32[0] - _bodyA->position.x;
    v27 = v11.m128_f32[0] - _bodyA->position.y;
    v28 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] - _bodyA->position.z;
    v29 = v12.m128_f32[0] - _bodyB->position.x;
    v30 = v14.m128_f32[0] - _bodyB->position.y;
    v31 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] - _bodyB->position.z;
    v32 = _stream->data.mData;
    v32->jacobian.a.lin.x = v23;
    v32->jacobian.a.lin.y = v24;
    v32->jacobian.a.lin.z = v25;
    v32->jacobian.b.linV4.m128_i32[0] = LODWORD(v23) ^ 0x80000000;
    v32->jacobian.b.linV4.m128_i32[1] = LODWORD(v24) ^ 0x80000000;
    v32->jacobian.b.linV4.m128_i32[2] = LODWORD(v25) ^ 0x80000000;
    v32->jacobian.a.ang.x = -(float)((float)(v24 * v28) - (float)(v25 * v27));
    v32->jacobian.a.ang.y = -(float)((float)(v25 * v26) - (float)(v23 * v28));
    v32->jacobian.a.ang.z = -(float)((float)(v23 * v27) - (float)(v24 * v26));
    v32->jacobian.b.ang.x = (float)(v24 * v31) - (float)(v25 * v30);
    v32->jacobian.b.ang.y = (float)(v25 * v29) - (float)(v23 * v31);
    v32->jacobian.b.ang.z = (float)(v23 * v30) - (float)(v24 * v29);
    v33 = _bodyB->integratedAngularVelocity.x;
    v32->reaction.vel = (float)((float)((float)((float)((float)(v30 * v33)
                                                      - (float)(v29 * _bodyB->integratedAngularVelocity.y))
                                              + _bodyB->integratedLinearVelocity.z)
                                      - (float)((float)((float)(v27 * _bodyA->integratedAngularVelocity.x)
                                                      - (float)(v26 * _bodyA->integratedAngularVelocity.y))
                                              + _bodyA->integratedLinearVelocity.z))
                              * v25)
                      + (float)((float)((float)((float)((float)((float)(_bodyB->integratedAngularVelocity.z * v29)
                                                              - (float)(v31 * v33))
                                                      + _bodyB->integratedLinearVelocity.y)
                                              - (float)((float)((float)(_bodyA->integratedAngularVelocity.z * v26)
                                                              - (float)(v28 * _bodyA->integratedAngularVelocity.x))
                                                      + _bodyA->integratedLinearVelocity.y))
                                      * v24)
                              + (float)((float)((float)((float)((float)(v31 * _bodyB->integratedAngularVelocity.y)
                                                              - (float)(v30 * _bodyB->integratedAngularVelocity.z))
                                                      + _bodyB->integratedLinearVelocity.x)
                                              - (float)((float)((float)(v28 * _bodyA->integratedAngularVelocity.y)
                                                              - (float)(v27 * _bodyA->integratedAngularVelocity.z))
                                                      + _bodyA->integratedLinearVelocity.x))
                                      * v23));
    v32->reaction.pos = -v22;
  }
}


// Address: 0x1675010 | Name: _ZNK3RBX6Solver24ConstraintInsideOfSphere9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintInsideOfSphere::serialize(
        const RBX::Solver::ConstraintInsideOfSphere *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  float radius; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  float minRadius; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  float restitution; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->pointA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->pointB);
  v4 = *(_QWORD *)v3;
  v5 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v4 = *(_QWORD *)v3;
  }
  radius = this->radius;
  *(_BYTE *)(v4 + v5) = LOBYTE(radius);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 1) = BYTE1(radius);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 2) = BYTE2(radius);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 3) = HIBYTE(radius);
  v7 = *(_QWORD *)v3;
  v8 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v8 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v7 + v8 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v7 = *(_QWORD *)v3;
  }
  minRadius = this->minRadius;
  *(_BYTE *)(v7 + v8) = LOBYTE(minRadius);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 1) = BYTE1(minRadius);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 2) = BYTE2(minRadius);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 3) = HIBYTE(minRadius);
  v10 = *(_QWORD *)v3;
  v11 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v11 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v10 + v11 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v10 = *(_QWORD *)v3;
  }
  restitution = this->restitution;
  *(_BYTE *)(v10 + v11) = LOBYTE(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 1) = BYTE1(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 2) = BYTE2(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v11 + 3) = HIBYTE(restitution);
}


// Address: 0x1675140 | Name: _ZN3RBX6Solver14ConstraintCone13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintCone::buildEquation(
        RBX::Solver::ConstraintCone *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm3
  __m128 z_low; // xmm8
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  __m128 v19; // xmm7
  float v20; // xmm0_4
  __m128 v21; // xmm7
  float v22; // xmm0_4
  __m128 v23; // xmm7
  __m128 v24; // xmm4
  __m128 v25; // xmm5
  __m128 v26; // xmm2
  float v27; // xmm0_4
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm6_4
  float v33; // xmm5_4
  float v34; // xmm3_4
  __int32 *v35; // rcx
  float maxAngle; // [rsp+4h] [rbp-84h]
  int v37; // [rsp+8h] [rbp-80h] BYREF
  float v38; // [rsp+Ch] [rbp-7Ch] BYREF
  __m128 v39; // [rsp+10h] [rbp-78h]
  __m128 v40; // [rsp+20h] [rbp-68h]
  __m128 v41; // [rsp+30h] [rbp-58h]
  __m128 x; // [rsp+40h] [rbp-48h]

  x_low = (__m128)LODWORD(this->axisA.x);
  y_low = (__m128)LODWORD(this->axisA.y);
  z_low = (__m128)LODWORD(this->axisA.z);
  v16 = _mm_unpacklo_ps((__m128)LODWORD(this->axisB.x), x_low);
  v17 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][2]), (__m128)LODWORD(cA->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][1]), (__m128)LODWORD(cA->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cA->rotation.elt[0][0]), (__m128)LODWORD(cA->rotation.elt[1][0])))));
  v18 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(this->axisB.z), z_low),
            _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][2]), (__m128)LODWORD(cA->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->axisB.y), y_low),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][1]), (__m128)LODWORD(cA->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[0][0]), (__m128)LODWORD(cA->rotation.elt[2][0])),
              v16)));
  v19 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(this->axisB.z), (__m128)LODWORD(this->axisB.z), 224),
            _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][2]), (__m128)LODWORD(cB->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->axisB.y), (__m128)LODWORD(this->axisB.y), 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][1]), (__m128)LODWORD(cB->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->axisB.x), (__m128)LODWORD(this->axisB.x), 224),
              _mm_unpacklo_ps((__m128)LODWORD(cB->rotation.elt[1][0]), (__m128)LODWORD(cB->rotation.elt[2][0])))));
  v20 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v19.m128_f32[0];
  v41 = v19;
  v39 = v17;
  v40 = v18;
  v21 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v19, v17, 1), v17, 226), v18);
  v22 = v20 + v21.m128_f32[0];
  v23 = _mm_shuffle_ps(v21, v21, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v22;
  x = v23;
  maxAngle = this->maxAngle;
  if ( v23.m128_f32[0] > cosf(maxAngle)
    || x.m128_f32[0] < -0.99000001
    || (v24 = _mm_shuffle_ps(v40, v40, 229),
        v24.m128_f32[0] = (float)(v24.m128_f32[0] * v40.m128_f32[0])
                        - (float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0] * v39.m128_f32[0]),
        v25 = _mm_sub_ps(
                _mm_mul_ps(v39, v41),
                _mm_mul_ps(_mm_unpacklo_ps(v40, v41), _mm_shuffle_ps(_mm_shuffle_ps(v40, v39, 17), v39, 226))),
        v26 = _mm_mul_ps(v25, v25),
        v27 = fsqrt(
                (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)(v24.m128_f32[0] * v24.m128_f32[0]))
              + v26.m128_f32[0]),
        v27 < 0.0099999998) )
  {
    _jacobian->a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    _jacobian->a.linV4.m128_i32[2] = 0x80000000;
    _jacobian->b.linV4.m128_u64[0] = 1065353216;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_u64[0] = 0;
    _jacobian->a.angV4.m128_i32[2] = 0;
    _jacobian->b.angV4.m128_u64[0] = 0;
    _jacobian->b.angV4.m128_i32[2] = 0;
    *(_OWORD *)&_velocityStage->minImpulseValue = 0;
    *(_OWORD *)&_positionStage->minImpulseValue = 0;
  }
  else
  {
    v28 = (__m128)0x3F800000u;
    v29 = _mm_shuffle_ps(v25, v25, 229);
    v29.m128_f32[0] = v29.m128_f32[0] * (float)(1.0 / v27);
    v41 = v29;
    v24.m128_f32[0] = v24.m128_f32[0] * (float)(1.0 / v27);
    v39 = v24;
    v28.m128_f32[0] = (float)(1.0 / v27) * v25.m128_f32[0];
    v40 = v28;
    v30 = fminf(fmaxf((float)(atan2f(v27, v23.m128_f32[0]) - maxAngle) + -0.017453292, 0.0), 0.2617994);
    _jacobian->a.linV4.m128_u64[0] = 0;
    _jacobian->a.linV4.m128_i32[2] = 0;
    _jacobian->b.linV4.m128_u64[0] = 0;
    _jacobian->b.linV4.m128_i32[2] = 0;
    v31 = v41.m128_f32[0];
    _jacobian->a.angV4.m128_i32[0] = v41.m128_i32[0];
    v32 = v39.m128_f32[0];
    _jacobian->a.angV4.m128_i32[1] = v39.m128_i32[0];
    v33 = v40.m128_f32[0];
    _jacobian->a.angV4.m128_i32[2] = v40.m128_i32[0];
    _jacobian->b.angV4.m128_i32[0] = LODWORD(v31) ^ 0x80000000;
    _jacobian->b.angV4.m128_i32[1] = LODWORD(v32) ^ 0x80000000;
    _jacobian->b.ang.z = -v33;
    v34 = (float)((float)((float)((float)(_bodyB->angularVelocity.z - _bodyA->angularVelocity.z) * v33)
                        + (float)((float)((float)(_bodyB->angularVelocity.y - _bodyA->angularVelocity.y) * v32)
                                + (float)((float)(_bodyB->angularVelocity.x - _bodyA->angularVelocity.x) * v31)))
                * this->restitution)
        + (float)((float)((float)(_bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z) * v33)
                + (float)((float)((float)(_bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y)
                                * v32)
                        + (float)((float)(_bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x)
                                * v31)));
    v38 = v34;
    if ( stru_2A36AB8.value )
    {
      v35 = &v37;
      if ( v34 > 0.0 )
        v35 = (__int32 *)&v38;
      v37 = 0;
      _velocityStage->v.m128_i32[2] = *v35;
    }
    else
    {
      _velocityStage->reaction = v34;
    }
    _velocityStage->v.m128_i32[0] = 0;
    _velocityStage->v.m128_i32[1] = 2139095040;
    _positionStage->reaction = sinf(v30);
    _positionStage->v.m128_u64[0] = 0x7F80000000000000LL;
  }
}


// Address: 0x1675540 | Name: _ZN3RBX6Solver14ConstraintCone16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintCone::buildEquationLDL(
        RBX::Solver::ConstraintCone *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm3
  __m128 z_low; // xmm8
  __m128 v13; // xmm1
  __m128 v14; // xmm2
  __m128 v15; // xmm7
  float v16; // xmm0_4
  __m128 v17; // xmm7
  float v18; // xmm7_4
  __m128 v19; // xmm4
  __m128 v20; // xmm5
  __m128 v21; // xmm2
  float v22; // xmm0_4
  __m128 v23; // xmm2
  __m128 v24; // xmm3
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm0_4
  RBX::Solver::ConstraintStreamInterface::Data *v28; // rbx
  __m128 v29; // xmm2
  float v30; // xmm0_4
  float v31; // xmm3_4
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  RBX::Solver::ConstraintStreamInterface::Data *v33; // rax
  float maxAngle; // [rsp+Ch] [rbp-6Ch]
  __m128 v35; // [rsp+10h] [rbp-68h]
  __m128 v36; // [rsp+20h] [rbp-58h]
  __m128 v37; // [rsp+30h] [rbp-48h]

  x_low = (__m128)LODWORD(this->axisA.x);
  y_low = (__m128)LODWORD(this->axisA.y);
  z_low = (__m128)LODWORD(this->axisA.z);
  v13 = _mm_unpacklo_ps((__m128)LODWORD(this->axisB.x), x_low);
  v14 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0])))));
  v15 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(this->axisB.z), (__m128)LODWORD(this->axisB.z), 224),
            _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][2]), (__m128)LODWORD(_cB->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->axisB.y), (__m128)LODWORD(this->axisB.y), 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][1]), (__m128)LODWORD(_cB->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(this->axisB.x), (__m128)LODWORD(this->axisB.x), 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[1][0]), (__m128)LODWORD(_cB->rotation.elt[2][0])))));
  v16 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] * v15.m128_f32[0];
  v37 = v15;
  v36 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(this->axisB.z), z_low),
            _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[2][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->axisB.y), y_low),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[2][1]))),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[2][0])),
              v13)));
  v17 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v15, v14, 1), v14, 226), v36);
  v18 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)(v16 + v17.m128_f32[0]);
  maxAngle = this->maxAngle;
  if ( v18 > cosf(maxAngle)
    || v18 < -0.99000001
    || (v19 = _mm_shuffle_ps(v36, v36, 229),
        v19.m128_f32[0] = (float)(v19.m128_f32[0] * v36.m128_f32[0])
                        - (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] * v14.m128_f32[0]),
        v20 = _mm_sub_ps(
                _mm_mul_ps(v14, v37),
                _mm_mul_ps(_mm_unpacklo_ps(v36, v37), _mm_shuffle_ps(_mm_shuffle_ps(v36, v14, 17), v14, 226))),
        v21 = _mm_mul_ps(v20, v20),
        v22 = fsqrt(
                (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] + (float)(v19.m128_f32[0] * v19.m128_f32[0]))
              + v21.m128_f32[0]),
        v22 < 0.0099999998) )
  {
    mData = _stream->data.mData;
    mData->jacobian.a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    mData->jacobian.a.linV4.m128_i32[2] = 0x80000000;
    mData->jacobian.b.linV4.m128_u64[0] = 1065353216;
    mData->jacobian.b.linV4.m128_i32[2] = 0;
    mData->jacobian.a.angV4.m128_u64[0] = 0;
    mData->jacobian.a.angV4.m128_i32[2] = 0;
    mData->jacobian.b.angV4.m128_u64[0] = 0;
    mData->jacobian.b.angV4.m128_i32[2] = 0;
    mData->reaction.vel = 0.0;
    mData->maxImpulse.vel = 0.0;
    mData->minImpulse.vel = 0.0;
    mData->impulse.v.m128d_f64[0] = 0.0;
    v33 = _stream->data.mData;
    v33->reaction.pos = 0.0;
    v33->maxImpulse.pos = 0.0;
    v33->minImpulse.pos = 0.0;
    v33->impulse.v.m128d_f64[1] = 0.0;
  }
  else
  {
    v23 = (__m128)0x3F800000u;
    v24 = _mm_shuffle_ps(v20, v20, 229);
    v24.m128_f32[0] = v24.m128_f32[0] * (float)(1.0 / v22);
    v19.m128_f32[0] = v19.m128_f32[0] * (float)(1.0 / v22);
    v35 = v19;
    v23.m128_f32[0] = (float)(1.0 / v22) * v20.m128_f32[0];
    v25 = atan2f(v22, v18);
    v26 = 0.017453292 * _config->coneLimitMaxCorrectiveAngle;
    v27 = fmaxf((float)(v25 - maxAngle) - (float)(_config->coneLimitMarginAngle * 0.017453292), 0.0);
    v28 = _stream->data.mData;
    v28->jacobian.a.linV4.m128_u64[0] = 0;
    v28->jacobian.a.linV4.m128_i32[2] = 0;
    v28->jacobian.b.linV4.m128_u64[0] = 0;
    v28->jacobian.b.linV4.m128_i32[2] = 0;
    v28->jacobian.a.angV4.m128_i32[0] = v24.m128_i32[0];
    v28->jacobian.a.angV4.m128_i32[1] = v35.m128_i32[0];
    v28->jacobian.a.angV4.m128_i32[2] = v23.m128_i32[0];
    v28->jacobian.b.angV4.m128_i32[0] = v24.m128_i32[0] ^ 0x80000000;
    v28->jacobian.b.angV4.m128_i32[1] = v35.m128_i32[0] ^ 0x80000000;
    v28->jacobian.b.ang.z = -v23.m128_f32[0];
    v29 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v23, v23, 224),
              _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(_bodyB->integratedAngularVelocity.z),
                  (__m128)LODWORD(_bodyB->angularVelocity.z)),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(_bodyA->integratedAngularVelocity.z),
                  (__m128)LODWORD(_bodyA->angularVelocity.z)))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v35, v35, 224),
                _mm_sub_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(_bodyB->integratedAngularVelocity.y),
                    (__m128)LODWORD(_bodyB->angularVelocity.y)),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(_bodyA->integratedAngularVelocity.y),
                    (__m128)LODWORD(_bodyA->angularVelocity.y)))),
              _mm_mul_ps(
                _mm_shuffle_ps(v24, v24, 224),
                _mm_sub_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(_bodyB->integratedAngularVelocity.x),
                    (__m128)LODWORD(_bodyB->angularVelocity.x)),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(_bodyA->integratedAngularVelocity.x),
                    (__m128)LODWORD(_bodyA->angularVelocity.x))))));
    v30 = fminf(v27, v26);
    v31 = (float)(_mm_shuffle_ps(v29, v29, 229).m128_f32[0] * this->restitution) + v29.m128_f32[0];
    if ( stru_2A36AB8.value )
      v31 = fmaxf(v31, 0.0);
    v28->reaction.vel = v31;
    v28->minImpulse = 0;
    v28->reaction.pos = sinf(v30);
  }
}


// Address: 0x1675980 | Name: _ZNK3RBX6Solver14ConstraintCone9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintCone::serialize(
        const RBX::Solver::ConstraintCone *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  float maxAngle; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  float restitution; // ecx

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->axisA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->axisB);
  v4 = *(_QWORD *)v3;
  v5 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) += 4LL;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v4 = *(_QWORD *)v3;
  }
  maxAngle = this->maxAngle;
  *(_BYTE *)(v4 + v5) = LOBYTE(maxAngle);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 1) = BYTE1(maxAngle);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 2) = BYTE2(maxAngle);
  *(_BYTE *)(*(_QWORD *)v3 + v5 + 3) = HIBYTE(maxAngle);
  v7 = *(_QWORD *)v3;
  v8 = *((_QWORD *)v3 + 1) - *(_QWORD *)v3;
  if ( v8 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)v3 + 1) = v7 + v8 + 4;
  }
  else
  {
    std::vector<char>::__append(v3, 4u);
    v7 = *(_QWORD *)v3;
  }
  restitution = this->restitution;
  *(_BYTE *)(v7 + v8) = LOBYTE(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 1) = BYTE1(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 2) = BYTE2(restitution);
  *(_BYTE *)(*(_QWORD *)v3 + v8 + 3) = HIBYTE(restitution);
}


// Address: 0x1675a60 | Name: _ZN3RBX6Solver15ConstraintTwist13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintTwist::buildEquation(
        RBX::Solver::ConstraintTwist *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *cA,
        const RBX::CoordinateFrame *cB)
{
  __m128 x_low; // xmm4
  __m128 y_low; // xmm2
  __m128 z_low; // xmm1
  __m128 v15; // xmm6
  __m128 v16; // xmm14
  __m128 v17; // xmm5
  __m128 v18; // xmm7
  __m128 v19; // xmm3
  __m128 v20; // xmm14
  __m128 v21; // xmm3
  __m128 v22; // xmm0
  __m128 v23; // xmm7
  __m128 v24; // xmm6
  __m128 v25; // xmm4
  __m128 v26; // xmm9
  __m128 v27; // xmm2
  __m128 v28; // xmm3
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm6
  __m128 v32; // xmm11
  __m128 v33; // xmm15
  __m128 v34; // xmm12
  __m128 v35; // xmm0
  __m128 v36; // xmm5
  __m128 v37; // xmm2
  __m128 v38; // xmm4
  __m128 v39; // xmm5
  __m128 v40; // xmm1
  float v41; // xmm1_4
  __m128 v42; // xmm8
  __m128 v43; // xmm13
  float v44; // xmm10_4
  float v46; // xmm5_4
  float v47; // xmm3_4
  __m128 v48; // xmm4
  __m128 v49; // xmm5
  __m128 v50; // xmm12
  __m128 v51; // xmm8
  __m128 v52; // xmm5
  __m128 v53; // xmm7
  __m128 v54; // xmm4
  float v55; // xmm0_4
  __m128 v56; // xmm4
  __m128 v57; // xmm7
  __m128 v58; // xmm7
  __m128 v59; // xmm2
  __m128 v60; // xmm4
  __m128 v61; // xmm5
  __m128 v62; // xmm6
  float v63; // xmm0_4
  __m128 v64; // xmm6
  __m128 v65; // xmm5
  __m128 v66; // xmm3
  __m128 v67; // xmm0
  __m128 v68; // xmm2
  __m128 v69; // xmm3
  __m128 v70; // xmm2
  __m128 v71; // xmm9
  __m128 v72; // xmm5
  float v73; // xmm0_4
  float v74; // xmm2_4
  float v75; // xmm1_4
  float v76; // xmm4_4
  __m128 v77; // xmm7
  float v78; // xmm0_4
  float v79; // xmm1_4
  float v80; // xmm3_4
  __int32 *v81; // rcx
  int v82; // [rsp+4h] [rbp-164h] BYREF
  G3D::Vector3 v83; // [rsp+8h] [rbp-160h] BYREF
  G3D::Matrix3 v84; // [rsp+18h] [rbp-150h] BYREF
  __m128 v85; // [rsp+40h] [rbp-128h]
  __m128 v86; // [rsp+50h] [rbp-118h]
  __m128 v87; // [rsp+60h] [rbp-108h]
  __m128 v88; // [rsp+70h] [rbp-F8h]
  __m128 v89; // [rsp+80h] [rbp-E8h]
  __m128 v90; // [rsp+90h] [rbp-D8h]
  __m128 v91; // [rsp+A0h] [rbp-C8h]
  __m128 v92; // [rsp+B0h] [rbp-B8h]
  __m128 v93; // [rsp+C0h] [rbp-A8h]
  __m128 v94; // [rsp+D0h] [rbp-98h]
  __m128 v95; // [rsp+E0h] [rbp-88h]
  __m128 v96; // [rsp+F0h] [rbp-78h]
  __m128 v97; // [rsp+100h] [rbp-68h]
  __m128 v98; // [rsp+110h] [rbp-58h]
  __m128 v99; // [rsp+120h] [rbp-48h]
  __m128 v100; // [rsp+130h] [rbp-38h]

  x_low = (__m128)LODWORD(this->twistAxisA.x);
  y_low = (__m128)LODWORD(this->twistAxisA.y);
  z_low = (__m128)LODWORD(this->twistAxisA.z);
  v15 = (__m128)LODWORD(cA->rotation.elt[1][1]);
  v16 = (__m128)LODWORD(cA->rotation.elt[1][2]);
  v17 = (__m128)LODWORD(cA->rotation.elt[2][0]);
  v88 = (__m128)LODWORD(cA->rotation.elt[1][0]);
  v89 = v17;
  v18 = (__m128)LODWORD(cA->rotation.elt[2][1]);
  v86 = v15;
  v87 = v18;
  v19 = (__m128)LODWORD(cA->rotation.elt[2][2]);
  v98 = v16;
  v85 = v19;
  v20 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v16, v19), _mm_shuffle_ps(z_low, z_low, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v15, v18), _mm_shuffle_ps(y_low, y_low, 224)),
            _mm_mul_ps(_mm_unpacklo_ps(v88, v17), _mm_shuffle_ps(x_low, x_low, 224))));
  v21 = (__m128)LODWORD(this->twistAxisB.x);
  v22 = (__m128)LODWORD(this->twistAxisB.y);
  v23 = (__m128)LODWORD(cB->rotation.elt[0][1]);
  v24 = (__m128)LODWORD(cB->rotation.elt[1][0]);
  v25 = _mm_unpacklo_ps(x_low, v21);
  v100 = (__m128)LODWORD(cB->rotation.elt[0][0]);
  v99 = v24;
  v26 = (__m128)LODWORD(cB->rotation.elt[1][1]);
  v27 = _mm_unpacklo_ps(y_low, v22);
  v28 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v23, v26), _mm_shuffle_ps(v22, v22, 224)),
          _mm_mul_ps(_mm_unpacklo_ps(v100, v24), _mm_shuffle_ps(v21, v21, 224)));
  v29 = (__m128)LODWORD(this->twistAxisB.z);
  v30 = _mm_unpacklo_ps(z_low, v29);
  v31 = (__m128)LODWORD(cB->rotation.elt[0][2]);
  v32 = (__m128)LODWORD(cB->rotation.elt[1][2]);
  v33 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v31, v32), _mm_shuffle_ps(v29, v29, 224)), v28);
  v34 = (__m128)LODWORD(cA->rotation.elt[0][0]);
  v95 = (__m128)LODWORD(cB->rotation.elt[2][0]);
  v35 = (__m128)LODWORD(cA->rotation.elt[0][1]);
  v96 = (__m128)LODWORD(cB->rotation.elt[2][1]);
  v36 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v35, v96), v27), _mm_mul_ps(_mm_unpacklo_ps(v34, v95), v25));
  v37 = (__m128)LODWORD(cB->rotation.elt[2][2]);
  v94 = (__m128)LODWORD(cA->rotation.elt[0][2]);
  v97 = v37;
  v38 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v94, v37), v30), v36);
  v39 = _mm_shuffle_ps(v33, v33, 229);
  v40 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v20, v33, 1), v33, 226), v38);
  v41 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0]
      + (float)((float)(v20.m128_f32[0] * v39.m128_f32[0]) + v40.m128_f32[0]);
  v42 = _mm_shuffle_ps(_mm_shuffle_ps(v33, v38, 16), v38, 226);
  v43 = _mm_sub_ps(
          _mm_mul_ps(v20, v42),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v38, v33, 17), v33, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v38, v20, 16), v20, 226)));
  v44 = (float)(v38.m128_f32[0] * v39.m128_f32[0]) - (float)(v20.m128_f32[0] * v33.m128_f32[0]);
  _mm_storel_ps((double *)&v83.x, v43);
  v83.z = v44;
  if ( v41 <= -1.0 )
    goto LABEL_6;
  v91 = v42;
  v93 = v39;
  v92 = v38;
  v90 = v33;
  v46 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0];
  v47 = (float)(v44 * v44) + (float)((float)(v46 * v46) + (float)(v43.m128_f32[0] * v43.m128_f32[0]));
  v48 = _mm_shuffle_ps(_mm_shuffle_ps(v88, v34, 0), v34, 226);
  v49 = (__m128)LODWORD(this->coneAxisA.x);
  v50 = v31;
  v51 = v23;
  v59 = v89;
  v59.m128_f32[0] = v89.m128_f32[0] * v49.m128_f32[0];
  v52 = _mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), v48);
  v53 = _mm_shuffle_ps(_mm_shuffle_ps(v86, v35, 0), v35, 226);
  v54 = (__m128)LODWORD(this->coneAxisA.y);
  v55 = v87.m128_f32[0] * v54.m128_f32[0];
  v56 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v53), v52);
  v57 = (__m128)LODWORD(this->coneAxisA.z);
  v52.m128_f32[0] = v85.m128_f32[0] * v57.m128_f32[0];
  v58 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), _mm_shuffle_ps(_mm_shuffle_ps(v98, v94, 0), v94, 226)),
          v56);
  v59.m128_f32[0] = (float)(v59.m128_f32[0] + v55) + v52.m128_f32[0];
  v60 = (__m128)LODWORD(this->coneAxisB.x);
  v61 = (__m128)LODWORD(this->coneAxisB.y);
  v62 = (__m128)LODWORD(this->coneAxisB.z);
  v32.m128_f32[0] = (float)(v32.m128_f32[0] * v62.m128_f32[0])
                  + (float)((float)(v26.m128_f32[0] * v61.m128_f32[0]) + (float)(v99.m128_f32[0] * v60.m128_f32[0]));
  v63 = fsqrt(v47);
  v64 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), _mm_unpacklo_ps(v97, v50)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), _mm_unpacklo_ps(v96, v51)),
            _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), _mm_unpacklo_ps(v95, v100))));
  v65 = v59;
  if ( v63 != 0.0 )
  {
    v86 = _mm_shuffle_ps(v58, v58, 229);
    v66 = (__m128)0x3F800000u;
    v66.m128_f32[0] = 1.0 / v63;
    _mm_storel_ps((double *)&v83.x, _mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), v43));
    v83.z = v44 * (float)(1.0 / v63);
    v89 = v59;
    v88 = v32;
    v87 = v64;
    v85 = v58;
    RBX::Math::fromRotationAxisAndSinCos(&v84, &v83, v63, v41);
    v64 = v87;
    v32 = v88;
    v65 = v89;
    v65.m128_f32[0] = (float)(v89.m128_f32[0] * v84.elt[2][2])
                    + (float)((float)(v84.elt[2][1] * v86.m128_f32[0]) + (float)(v84.elt[2][0] * v85.m128_f32[0]));
    v58 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v89, v89, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][2]), (__m128)LODWORD(v84.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][1]), (__m128)LODWORD(v84.elt[1][1])), v86),
              _mm_mul_ps(
                _mm_shuffle_ps(v85, v85, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][0]), (__m128)LODWORD(v84.elt[1][0])))));
  }
  v67 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v65, v58, 0), v58, 226), v64);
  v68 = _mm_shuffle_ps(v64, v64, 229);
  v69 = _mm_shuffle_ps(_mm_shuffle_ps(v32, v68, 0), v68, 226);
  v70 = _mm_shuffle_ps(v58, v58, 229);
  v71 = _mm_mul_ps(
          v91,
          _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v32, v64), v58),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v65, v70, 0), v70, 226), v69)));
  v72 = _mm_mul_ps(_mm_unpacklo_ps(v65, v58), v64);
  v73 = atan2f(
          (float)(_mm_shuffle_ps(v71, v71, 229).m128_f32[0]
                + (float)(v93.m128_f32[0] * (float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0] - v67.m128_f32[0])))
        + v71.m128_f32[0],
          (float)(_mm_shuffle_ps(v72, v72, 229).m128_f32[0] + (float)(v70.m128_f32[0] * v32.m128_f32[0]))
        + v72.m128_f32[0]);
  v69.m128_i32[0] = LODWORD(this->twistMaxAngle);
  v74 = fmaxf(this->twistMinAngle, v69.m128_f32[0]);
  v75 = fminf(this->twistMinAngle, v69.m128_f32[0]);
  if ( v74 <= v73 || v73 <= v75 )
  {
    LODWORD(v76) = _mm_shuffle_ps(v92, v92, 229).m128_u32[0];
    if ( v73 >= v74 )
    {
      v78 = fminf(fmaxf((float)(v73 - v74) + -0.017453292, 0.0), 0.2617994);
      v77 = v90;
    }
    else
    {
      v77 = _mm_xor_ps(v90, *(__m128 *)&stru_3E4970.x);
      v76 = -v76;
      v78 = fminf(fmaxf((float)(v75 - v73) + -0.017453292, 0.0), 0.2617994);
    }
    _jacobian->a.linV4.m128_u64[0] = 0;
    _jacobian->a.linV4.m128_i32[2] = 0;
    _jacobian->b.linV4.m128_u64[0] = 0;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_i32[0] = v77.m128_i32[0];
    v79 = _mm_shuffle_ps(v77, v77, 229).m128_f32[0];
    _jacobian->a.ang.y = v79;
    _jacobian->a.ang.z = v76;
    _jacobian->b.angV4.m128_i32[0] = v77.m128_i32[0] ^ 0x80000000;
    _jacobian->b.angV4.m128_i32[1] = LODWORD(v79) ^ 0x80000000;
    _jacobian->b.ang.z = -v76;
    v80 = (float)((float)((float)((float)(_bodyB->angularVelocity.z - _bodyA->angularVelocity.z) * v76)
                        + (float)((float)((float)(_bodyB->angularVelocity.y - _bodyA->angularVelocity.y) * v79)
                                + (float)((float)(_bodyB->angularVelocity.x - _bodyA->angularVelocity.x)
                                        * v77.m128_f32[0])))
                * this->restitution)
        + (float)((float)((float)(_bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z) * v76)
                + (float)((float)((float)(_bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y)
                                * v79)
                        + (float)((float)(_bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x)
                                * v77.m128_f32[0])));
    v84.elt[0][0] = v80;
    if ( stru_2A36AB8.value )
    {
      v81 = &v82;
      if ( v80 > 0.0 )
        v81 = (__int32 *)&v84;
      v82 = 0;
      _velocityStage->v.m128_i32[2] = *v81;
    }
    else
    {
      _velocityStage->reaction = v80;
    }
    _velocityStage->v.m128_i32[0] = 0;
    _velocityStage->v.m128_i32[1] = 2139095040;
    _positionStage->reaction = sinf(v78);
    _positionStage->v.m128_u64[0] = 0x7F80000000000000LL;
  }
  else
  {
LABEL_6:
    _jacobian->a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    _jacobian->a.linV4.m128_i32[2] = 0x80000000;
    _jacobian->b.linV4.m128_u64[0] = 1065353216;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_u64[0] = 0;
    _jacobian->a.angV4.m128_i32[2] = 0;
    _jacobian->b.angV4.m128_u64[0] = 0;
    _jacobian->b.angV4.m128_i32[2] = 0;
    *(_OWORD *)&_velocityStage->minImpulseValue = 0;
    *(_OWORD *)&_positionStage->minImpulseValue = 0;
  }
}


// Address: 0x1676190 | Name: _ZN3RBX6Solver15ConstraintTwist16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintTwist::buildEquationLDL(
        RBX::Solver::ConstraintTwist *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm4
  __m128 y_low; // xmm2
  __m128 z_low; // xmm1
  __m128 v11; // xmm6
  __m128 v12; // xmm14
  __m128 v13; // xmm5
  __m128 v14; // xmm7
  __m128 v15; // xmm3
  __m128 v16; // xmm14
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm7
  __m128 v20; // xmm6
  __m128 v21; // xmm4
  __m128 v22; // xmm9
  __m128 v23; // xmm2
  __m128 v24; // xmm3
  __m128 v25; // xmm0
  __m128 v26; // xmm1
  __m128 v27; // xmm6
  __m128 v28; // xmm11
  __m128 v29; // xmm15
  __m128 v30; // xmm12
  __m128 v31; // xmm0
  __m128 v32; // xmm5
  __m128 v33; // xmm2
  __m128 v34; // xmm4
  __m128 v35; // xmm5
  __m128 v36; // xmm1
  float v37; // xmm1_4
  __m128 v38; // xmm8
  __m128 v39; // xmm13
  float v40; // xmm10_4
  float v43; // xmm5_4
  float v44; // xmm3_4
  __m128 v45; // xmm4
  __m128 v46; // xmm5
  __m128 v47; // xmm12
  __m128 v48; // xmm8
  __m128 v49; // xmm5
  __m128 v50; // xmm7
  __m128 v51; // xmm4
  float v52; // xmm0_4
  __m128 v53; // xmm4
  __m128 v54; // xmm7
  __m128 v55; // xmm7
  __m128 v56; // xmm2
  __m128 v57; // xmm4
  __m128 v58; // xmm5
  __m128 v59; // xmm6
  float v60; // xmm0_4
  __m128 v61; // xmm6
  __m128 v62; // xmm5
  __m128 v63; // xmm3
  __m128 v64; // xmm0
  __m128 v65; // xmm2
  __m128 v66; // xmm3
  __m128 v67; // xmm2
  __m128 v68; // xmm9
  __m128 v69; // xmm5
  float v70; // xmm0_4
  float v71; // xmm2_4
  float v72; // xmm1_4
  RBX::Solver::ConstraintStreamInterface::Data *v73; // rax
  RBX::Solver::ConstraintStreamInterface::Data *v74; // rax
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  __m128 v76; // xmm7
  float v77; // xmm4_4
  float v78; // xmm3_4
  __m128 v79; // xmm10
  float v80; // xmm0_4
  RBX::Solver::ConstraintStreamInterface::Data *v81; // rbx
  __m128 v82; // xmm8
  __m128 v83; // xmm7
  float v84; // xmm1_4
  G3D::Vector3 v85; // [rsp+8h] [rbp-160h] BYREF
  G3D::Matrix3 v86; // [rsp+18h] [rbp-150h] BYREF
  __m128 v87; // [rsp+40h] [rbp-128h]
  __m128 v88; // [rsp+50h] [rbp-118h]
  __m128 v89; // [rsp+60h] [rbp-108h]
  __m128 v90; // [rsp+70h] [rbp-F8h]
  __m128 v91; // [rsp+80h] [rbp-E8h]
  __m128 v92; // [rsp+90h] [rbp-D8h]
  __m128 v93; // [rsp+A0h] [rbp-C8h]
  __m128 v94; // [rsp+B0h] [rbp-B8h]
  __m128 v95; // [rsp+C0h] [rbp-A8h]
  __m128 v96; // [rsp+D0h] [rbp-98h]
  __m128 v97; // [rsp+E0h] [rbp-88h]
  __m128 v98; // [rsp+F0h] [rbp-78h]
  __m128 v99; // [rsp+100h] [rbp-68h]
  __m128 v100; // [rsp+110h] [rbp-58h]
  __m128 v101; // [rsp+120h] [rbp-48h]
  __m128 v102; // [rsp+130h] [rbp-38h]

  x_low = (__m128)LODWORD(this->twistAxisA.x);
  y_low = (__m128)LODWORD(this->twistAxisA.y);
  z_low = (__m128)LODWORD(this->twistAxisA.z);
  v11 = (__m128)LODWORD(_cA->rotation.elt[1][1]);
  v12 = (__m128)LODWORD(_cA->rotation.elt[1][2]);
  v13 = (__m128)LODWORD(_cA->rotation.elt[2][0]);
  v90 = (__m128)LODWORD(_cA->rotation.elt[1][0]);
  v91 = v13;
  v14 = (__m128)LODWORD(_cA->rotation.elt[2][1]);
  v88 = v11;
  v89 = v14;
  v15 = (__m128)LODWORD(_cA->rotation.elt[2][2]);
  v100 = v12;
  v87 = v15;
  v16 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v12, v15), _mm_shuffle_ps(z_low, z_low, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v11, v14), _mm_shuffle_ps(y_low, y_low, 224)),
            _mm_mul_ps(_mm_unpacklo_ps(v90, v13), _mm_shuffle_ps(x_low, x_low, 224))));
  v17 = (__m128)LODWORD(this->twistAxisB.x);
  v18 = (__m128)LODWORD(this->twistAxisB.y);
  v19 = (__m128)LODWORD(_cB->rotation.elt[0][1]);
  v20 = (__m128)LODWORD(_cB->rotation.elt[1][0]);
  v21 = _mm_unpacklo_ps(x_low, v17);
  v102 = (__m128)LODWORD(_cB->rotation.elt[0][0]);
  v101 = v20;
  v22 = (__m128)LODWORD(_cB->rotation.elt[1][1]);
  v23 = _mm_unpacklo_ps(y_low, v18);
  v24 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v19, v22), _mm_shuffle_ps(v18, v18, 224)),
          _mm_mul_ps(_mm_unpacklo_ps(v102, v20), _mm_shuffle_ps(v17, v17, 224)));
  v25 = (__m128)LODWORD(this->twistAxisB.z);
  v26 = _mm_unpacklo_ps(z_low, v25);
  v27 = (__m128)LODWORD(_cB->rotation.elt[0][2]);
  v28 = (__m128)LODWORD(_cB->rotation.elt[1][2]);
  v29 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v27, v28), _mm_shuffle_ps(v25, v25, 224)), v24);
  v30 = (__m128)LODWORD(_cA->rotation.elt[0][0]);
  v97 = (__m128)LODWORD(_cB->rotation.elt[2][0]);
  v31 = (__m128)LODWORD(_cA->rotation.elt[0][1]);
  v98 = (__m128)LODWORD(_cB->rotation.elt[2][1]);
  v32 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v31, v98), v23), _mm_mul_ps(_mm_unpacklo_ps(v30, v97), v21));
  v33 = (__m128)LODWORD(_cB->rotation.elt[2][2]);
  v96 = (__m128)LODWORD(_cA->rotation.elt[0][2]);
  v99 = v33;
  v34 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v96, v33), v26), v32);
  v35 = _mm_shuffle_ps(v29, v29, 229);
  v36 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v16, v29, 1), v29, 226), v34);
  v37 = _mm_shuffle_ps(v36, v36, 229).m128_f32[0]
      + (float)((float)(v16.m128_f32[0] * v35.m128_f32[0]) + v36.m128_f32[0]);
  v38 = _mm_shuffle_ps(_mm_shuffle_ps(v29, v34, 16), v34, 226);
  v39 = _mm_sub_ps(
          _mm_mul_ps(v16, v38),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v34, v29, 17), v29, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v34, v16, 16), v16, 226)));
  v40 = (float)(v34.m128_f32[0] * v35.m128_f32[0]) - (float)(v16.m128_f32[0] * v29.m128_f32[0]);
  _mm_storel_ps((double *)&v85.x, v39);
  v85.z = v40;
  if ( v37 <= -1.0 )
  {
    mData = _stream->data.mData;
    mData->jacobian.a.linV4.m128_u64[0] = 3212836864LL;
    mData->jacobian.a.linV4.m128_i32[2] = 0;
    mData->jacobian.b.linV4.m128_u64[0] = 1065353216;
    mData->jacobian.b.linV4.m128_i32[2] = 0;
    mData->jacobian.a.angV4.m128_u64[0] = 0;
    mData->jacobian.a.angV4.m128_i32[2] = 0;
    mData->jacobian.b.angV4.m128_u64[0] = 0;
    mData->jacobian.b.angV4.m128_i32[2] = 0;
    mData->reaction.vel = 0.0;
    mData->minImpulse.vel = 0.0;
    mData->maxImpulse.vel = 0.0;
    mData->impulse.v.m128d_f64[0] = 0.0;
    v74 = _stream->data.mData;
    v74->reaction.pos = 0.0;
    v74->minImpulse.pos = 0.0;
    v74->maxImpulse.pos = 0.0;
    goto LABEL_8;
  }
  v92 = v38;
  v95 = v35;
  v93 = v29;
  v94 = v34;
  v43 = _mm_shuffle_ps(v39, v39, 229).m128_f32[0];
  v44 = (float)(v40 * v40) + (float)((float)(v43 * v43) + (float)(v39.m128_f32[0] * v39.m128_f32[0]));
  v45 = _mm_shuffle_ps(_mm_shuffle_ps(v90, v30, 0), v30, 226);
  v46 = (__m128)LODWORD(this->coneAxisA.x);
  v47 = v27;
  v48 = v19;
  v56 = v91;
  v56.m128_f32[0] = v91.m128_f32[0] * v46.m128_f32[0];
  v49 = _mm_mul_ps(_mm_shuffle_ps(v46, v46, 224), v45);
  v50 = _mm_shuffle_ps(_mm_shuffle_ps(v88, v31, 0), v31, 226);
  v51 = (__m128)LODWORD(this->coneAxisA.y);
  v52 = v89.m128_f32[0] * v51.m128_f32[0];
  v53 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v50), v49);
  v54 = (__m128)LODWORD(this->coneAxisA.z);
  v49.m128_f32[0] = v87.m128_f32[0] * v54.m128_f32[0];
  v55 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), _mm_shuffle_ps(_mm_shuffle_ps(v100, v96, 0), v96, 226)),
          v53);
  v56.m128_f32[0] = (float)(v56.m128_f32[0] + v52) + v49.m128_f32[0];
  v57 = (__m128)LODWORD(this->coneAxisB.x);
  v58 = (__m128)LODWORD(this->coneAxisB.y);
  v59 = (__m128)LODWORD(this->coneAxisB.z);
  v28.m128_f32[0] = (float)(v28.m128_f32[0] * v59.m128_f32[0])
                  + (float)((float)(v22.m128_f32[0] * v58.m128_f32[0]) + (float)(v101.m128_f32[0] * v57.m128_f32[0]));
  v60 = fsqrt(v44);
  v61 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), _mm_unpacklo_ps(v99, v47)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), _mm_unpacklo_ps(v98, v48)),
            _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), _mm_unpacklo_ps(v97, v102))));
  v62 = v56;
  if ( v60 != 0.0 )
  {
    v88 = _mm_shuffle_ps(v55, v55, 229);
    v63 = (__m128)0x3F800000u;
    v63.m128_f32[0] = 1.0 / v60;
    _mm_storel_ps((double *)&v85.x, _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), v39));
    v85.z = v40 * (float)(1.0 / v60);
    v91 = v56;
    v90 = v28;
    v89 = v61;
    v87 = v55;
    RBX::Math::fromRotationAxisAndSinCos(&v86, &v85, v60, v37);
    v61 = v89;
    v28 = v90;
    v62 = v91;
    v62.m128_f32[0] = (float)(v91.m128_f32[0] * v86.elt[2][2])
                    + (float)((float)(v86.elt[2][1] * v88.m128_f32[0]) + (float)(v86.elt[2][0] * v87.m128_f32[0]));
    v55 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v91, v91, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v86.elt[0][2]), (__m128)LODWORD(v86.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v86.elt[0][1]), (__m128)LODWORD(v86.elt[1][1])), v88),
              _mm_mul_ps(
                _mm_shuffle_ps(v87, v87, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v86.elt[0][0]), (__m128)LODWORD(v86.elt[1][0])))));
  }
  v64 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v62, v55, 0), v55, 226), v61);
  v65 = _mm_shuffle_ps(v61, v61, 229);
  v66 = _mm_shuffle_ps(_mm_shuffle_ps(v28, v65, 0), v65, 226);
  v67 = _mm_shuffle_ps(v55, v55, 229);
  v68 = _mm_mul_ps(
          v92,
          _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v28, v61), v55),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v62, v67, 0), v67, 226), v66)));
  v69 = _mm_mul_ps(_mm_unpacklo_ps(v62, v55), v61);
  v70 = atan2f(
          (float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0]
                + (float)(v95.m128_f32[0] * (float)(_mm_shuffle_ps(v64, v64, 229).m128_f32[0] - v64.m128_f32[0])))
        + v68.m128_f32[0],
          (float)(_mm_shuffle_ps(v69, v69, 229).m128_f32[0] + (float)(v67.m128_f32[0] * v28.m128_f32[0]))
        + v69.m128_f32[0]);
  v66.m128_i32[0] = LODWORD(this->twistMaxAngle);
  v71 = fmaxf(this->twistMinAngle, v66.m128_f32[0]);
  v72 = fminf(this->twistMinAngle, v66.m128_f32[0]);
  if ( v71 > v70 && v70 > v72 )
  {
    v73 = _stream->data.mData;
    v73->jacobian.a.linV4.m128_u64[0] = 0x80000000BF800000LL;
    v73->jacobian.a.linV4.m128_i32[2] = 0x80000000;
    v73->jacobian.b.linV4.m128_u64[0] = 1065353216;
    v73->jacobian.b.linV4.m128_i32[2] = 0;
    v73->jacobian.a.angV4.m128_u64[0] = 0;
    v73->jacobian.a.angV4.m128_i32[2] = 0;
    v73->jacobian.b.angV4.m128_u64[0] = 0;
    v73->jacobian.b.angV4.m128_i32[2] = 0;
    v73->reaction.vel = 0.0;
    v73->maxImpulse.vel = 0.0;
    v73->minImpulse.vel = 0.0;
    v73->impulse.v.m128d_f64[0] = 0.0;
    v74 = _stream->data.mData;
    v74->reaction.pos = 0.0;
    v74->maxImpulse.pos = 0.0;
    v74->minImpulse.pos = 0.0;
LABEL_8:
    v74->impulse.v.m128d_f64[1] = 0.0;
    return;
  }
  v76 = _mm_shuffle_ps(v94, v94, 229);
  v77 = _config->coneLimitMarginAngle * 0.017453292;
  v78 = 0.017453292 * _config->coneLimitMaxCorrectiveAngle;
  v79 = v93;
  if ( v70 >= v71 )
  {
    v80 = fminf(fmaxf((float)(v70 - v71) - v77, 0.0), v78);
  }
  else
  {
    v79 = _mm_xor_ps(v93, *(__m128 *)&stru_3E4970.x);
    v76 = _mm_xor_ps(v76, *(__m128 *)&stru_3E4970.x);
    v80 = fminf(fmaxf((float)(v72 - v70) - v77, 0.0), v78);
  }
  v81 = _stream->data.mData;
  v81->jacobian.a.linV4.m128_u64[0] = 0;
  v81->jacobian.a.linV4.m128_i32[2] = 0;
  v81->jacobian.b.linV4.m128_u64[0] = 0;
  v81->jacobian.b.linV4.m128_i32[2] = 0;
  v81->jacobian.a.angV4.m128_i32[0] = v79.m128_i32[0];
  v82 = _mm_shuffle_ps(v79, v79, 229);
  v81->jacobian.a.angV4.m128_i32[1] = v82.m128_i32[0];
  v81->jacobian.a.angV4.m128_i32[2] = v76.m128_i32[0];
  v81->jacobian.b.angV4.m128_i32[0] = v79.m128_i32[0] ^ 0x80000000;
  v81->jacobian.b.angV4.m128_i32[1] = v82.m128_i32[0] ^ 0x80000000;
  v81->jacobian.b.ang.z = -v76.m128_f32[0];
  v83 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v76, v76, 224),
            _mm_sub_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(_bodyB->integratedAngularVelocity.z),
                (__m128)LODWORD(_bodyB->angularVelocity.z)),
              _mm_unpacklo_ps(
                (__m128)LODWORD(_bodyA->integratedAngularVelocity.z),
                (__m128)LODWORD(_bodyA->angularVelocity.z)))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(_bodyB->integratedAngularVelocity.y),
                  (__m128)LODWORD(_bodyB->angularVelocity.y)),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(_bodyA->integratedAngularVelocity.y),
                  (__m128)LODWORD(_bodyA->angularVelocity.y))),
              v82),
            _mm_mul_ps(
              _mm_shuffle_ps(v79, v79, 224),
              _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(_bodyB->integratedAngularVelocity.x),
                  (__m128)LODWORD(_bodyB->angularVelocity.x)),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(_bodyA->integratedAngularVelocity.x),
                  (__m128)LODWORD(_bodyA->angularVelocity.x))))));
  v84 = (float)(_mm_shuffle_ps(v83, v83, 229).m128_f32[0] * this->restitution) + v83.m128_f32[0];
  if ( stru_2A36AB8.value )
    v84 = fmaxf(v84, 0.0);
  v81->reaction.vel = v84;
  v81->minImpulse = 0;
  v81->reaction.pos = sinf(v80);
}


// Address: 0x1676950 | Name: j__ZNK3RBX6Solver10Constraint9serializeERNS0_15DebugSerializerE
// attributes: thunk
void __fastcall RBX::Solver::Constraint::serialize(
        const RBX::Solver::ConstraintTwist *this,
        RBX::Solver::DebugSerializer *s)
{
  _ZNK3RBX6Solver10Constraint9serializeERNS0_15DebugSerializerE(this, s);
}


// Address: 0x1676960 | Name: _ZN3RBX6Solver29ConstraintBodyAngularVelocity13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintBodyAngularVelocity::buildEquation(
        RBX::Solver::ConstraintBodyAngularVelocity *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::Solver::SolverBodyDynamicProperties *cA)
{
  float v10; // xmm4_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm5_4
  float v14; // xmm4_4
  float v15; // xmm5_4
  float v16; // xmm4_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm4_4
  float v21; // xmm1_4
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  float *p_z; // rdx
  float *v25; // r9
  __m128 v26; // xmm3
  __m128 v27; // xmm5
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  float v31; // xmm2_4
  float v32; // xmm0_4

  *(_WORD *)_useBlock = 0;
  _useBlock[2] = 0;
  _jacobian->a.linV4.m128_u64[0] = 0;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 0;
  _jacobian->b.linV4.m128_i32[2] = 0;
  v10 = (float)(cA->integratedAngularVelocity.z * 0.0)
      + (float)((float)(cA->integratedAngularVelocity.y * 0.0) + cA->integratedAngularVelocity.x);
  v11 = (float)(cA->orientation.elt[0][2] * 0.0)
      + (float)((float)(cA->orientation.elt[0][1] * 0.0) + cA->orientation.elt[0][0]);
  _jacobian->a.ang.x = (float)(cA->integratedLinearVelocity.z * 0.0)
                     + (float)((float)(cA->integratedLinearVelocity.y * 0.0) + cA->integratedLinearVelocity.x);
  _jacobian->a.ang.y = v10;
  _jacobian->a.ang.z = v11;
  v12 = (float)(cA->integratedAngularVelocity.z * 0.0)
      + (float)((float)(cA->integratedAngularVelocity.y * 0.0) - cA->integratedAngularVelocity.x);
  v13 = (float)(cA->orientation.elt[0][2] * 0.0)
      + (float)((float)(cA->orientation.elt[0][1] * 0.0) - cA->orientation.elt[0][0]);
  _jacobian->b.ang.x = (float)(cA->integratedLinearVelocity.z * 0.0)
                     + (float)((float)(cA->integratedLinearVelocity.y * 0.0) - cA->integratedLinearVelocity.x);
  _jacobian->b.ang.y = v12;
  _jacobian->b.ang.z = v13;
  _jacobian[1].a.linV4.m128_u64[0] = 0;
  _jacobian[1].a.linV4.m128_i32[2] = 0;
  _jacobian[1].b.linV4.m128_u64[0] = 0;
  _jacobian[1].b.linV4.m128_i32[2] = 0;
  v14 = (float)(cA->integratedAngularVelocity.z * 0.0)
      + (float)((float)(cA->integratedAngularVelocity.x * 0.0) + cA->integratedAngularVelocity.y);
  v15 = (float)(cA->orientation.elt[0][2] * 0.0)
      + (float)((float)(cA->orientation.elt[0][0] * 0.0) + cA->orientation.elt[0][1]);
  _jacobian[1].a.ang.x = (float)(cA->integratedLinearVelocity.z * 0.0)
                       + (float)((float)(cA->integratedLinearVelocity.x * 0.0) + cA->integratedLinearVelocity.y);
  _jacobian[1].a.ang.y = v14;
  _jacobian[1].a.ang.z = v15;
  v16 = (float)(cA->integratedAngularVelocity.z * 0.0)
      + (float)((float)(cA->integratedAngularVelocity.x * 0.0) - cA->integratedAngularVelocity.y);
  v17 = (float)(cA->orientation.elt[0][2] * 0.0)
      + (float)((float)(cA->orientation.elt[0][0] * 0.0) - cA->orientation.elt[0][1]);
  _jacobian[1].b.ang.x = (float)(cA->integratedLinearVelocity.z * 0.0)
                       + (float)((float)(cA->integratedLinearVelocity.x * 0.0) - cA->integratedLinearVelocity.y);
  _jacobian[1].b.ang.y = v16;
  _jacobian[1].b.ang.z = v17;
  _jacobian[2].a.linV4.m128_u64[0] = 0;
  _jacobian[2].a.linV4.m128_i32[2] = 0;
  _jacobian[2].b.linV4.m128_u64[0] = 0;
  _jacobian[2].b.linV4.m128_i32[2] = 0;
  v18 = (float)((float)(cA->integratedAngularVelocity.y * 0.0) + (float)(cA->integratedAngularVelocity.x * 0.0))
      + cA->integratedAngularVelocity.z;
  v19 = (float)((float)(cA->orientation.elt[0][1] * 0.0) + (float)(cA->orientation.elt[0][0] * 0.0))
      + cA->orientation.elt[0][2];
  _jacobian[2].a.ang.x = (float)((float)(cA->integratedLinearVelocity.y * 0.0)
                               + (float)(cA->integratedLinearVelocity.x * 0.0))
                       + cA->integratedLinearVelocity.z;
  _jacobian[2].a.ang.y = v18;
  _jacobian[2].a.ang.z = v19;
  v20 = (float)((float)(cA->integratedAngularVelocity.y * 0.0) + (float)(cA->integratedAngularVelocity.x * 0.0))
      - cA->integratedAngularVelocity.z;
  v21 = (float)((float)(0.0 * cA->orientation.elt[0][1]) + (float)(cA->orientation.elt[0][0] * 0.0))
      - cA->orientation.elt[0][2];
  _jacobian[2].b.ang.x = (float)((float)(cA->integratedLinearVelocity.y * 0.0)
                               + (float)(cA->integratedLinearVelocity.x * 0.0))
                       - cA->integratedLinearVelocity.z;
  _jacobian[2].b.ang.y = v20;
  _jacobian[2].b.ang.z = v21;
  if ( this->useIntegratedVelocities )
  {
    x_low = (__m128)LODWORD(_bodyB->integratedAngularVelocity.x);
    y_low = (__m128)LODWORD(_bodyB->integratedAngularVelocity.y);
    x_low.m128_f32[0] = x_low.m128_f32[0] - _bodyA->integratedAngularVelocity.x;
    y_low.m128_f32[0] = y_low.m128_f32[0] - _bodyA->integratedAngularVelocity.y;
    p_z = &_bodyB->integratedAngularVelocity.z;
    v25 = &_bodyA->integratedAngularVelocity.z;
  }
  else
  {
    x_low = (__m128)LODWORD(_bodyB->angularVelocity.x);
    y_low = (__m128)LODWORD(_bodyB->angularVelocity.y);
    x_low.m128_f32[0] = x_low.m128_f32[0] - _bodyA->angularVelocity.x;
    y_low.m128_f32[0] = y_low.m128_f32[0] - _bodyA->angularVelocity.y;
    p_z = &_bodyB->angularVelocity.z;
    v25 = &_bodyA->angularVelocity.z;
  }
  v26 = (__m128)*(unsigned int *)p_z;
  v26.m128_f32[0] = v26.m128_f32[0] - *v25;
  v27 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), (__m128)*(unsigned __int64 *)&cA->orientation.elt[0][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)*(unsigned __int64 *)&cA->integratedAngularVelocity.x),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), (__m128)*(unsigned __int64 *)&cA->integratedLinearVelocity.x)));
  v26.m128_f32[0] = (float)(v26.m128_f32[0] * cA->orientation.elt[0][2])
                  + (float)((float)(y_low.m128_f32[0] * cA->integratedAngularVelocity.z)
                          + (float)(x_low.m128_f32[0] * cA->integratedLinearVelocity.z));
  v28 = this->targetAngularVelocity.x + v27.m128_f32[0];
  v27.m128_f32[0] = _mm_shuffle_ps(v27, v27, 229).m128_f32[0] + this->targetAngularVelocity.y;
  v26.m128_f32[0] = v26.m128_f32[0] + this->targetAngularVelocity.z;
  _velocityStage->reaction = v28;
  _velocityStage[1].v.m128_i32[2] = v27.m128_i32[0];
  _velocityStage[2].v.m128_i32[2] = v26.m128_i32[0];
  v29 = this->minTorque.y * _dt;
  v26.m128_f32[0] = this->minTorque.z * _dt;
  _velocityStage->minImpulseValue = this->minTorque.x * _dt;
  _velocityStage[1].minImpulseValue = v29;
  _velocityStage[2].v.m128_i32[0] = v26.m128_i32[0];
  v30 = this->maxTorque.x * _dt;
  v31 = this->maxTorque.y * _dt;
  v32 = _dt * this->maxTorque.z;
  _velocityStage->maxImpulseValue = v30;
  _velocityStage[1].maxImpulseValue = v31;
  _velocityStage[2].maxImpulseValue = v32;
  _positionStage->v.m128_i32[2] = 0;
  _positionStage[1].v.m128_i32[2] = 0;
  _positionStage[2].v.m128_i32[2] = 0;
  _positionStage->v.m128_u64[0] = 0;
  _positionStage[1].v.m128_u64[0] = 0;
  _positionStage[2].v.m128_u64[0] = 0;
}


// Address: 0x1676d70 | Name: _ZN3RBX6Solver29ConstraintBodyAngularVelocity16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintBodyAngularVelocity::buildEquationLDL(
        RBX::Solver::ConstraintBodyAngularVelocity *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  bool v8; // zf
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm4_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm4_4
  float v20; // xmm3_4
  float v21; // xmm0_4
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  float *v24; // rcx
  float *v25; // rdx
  __m128 v27; // xmm1
  float *p_z; // rcx
  float *v29; // rdx
  __m128 v30; // xmm2
  __m128 v31; // xmm4
  float v32; // xmm0_4
  float v33; // xmm1_4
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm6_4
  _DWORD *p_pos; // rax
  __m128 v38; // xmm7
  RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo relativeTo; // cl
  RBX::Matrix3 *p_frame; // rdx
  const RBX::CoordinateFrame *v41; // rsi
  float v42; // xmm1_4
  float v43; // xmm2_4
  float v44; // xmm3_4
  RBX::Solver::ConstraintStreamInterface::Data *v45; // rax
  float v46; // xmm1_4
  float v47; // xmm2_4
  float v48; // xmm3_4
  float v49; // xmm1_4
  float v50; // xmm2_4
  float v51; // xmm3_4
  __m128 v52; // xmm0
  __m128 v53; // xmm2
  float v54; // xmm0_4
  float v55; // xmm1_4
  float v56; // xmm7_4
  RBX::Solver::ConstraintStreamInterface::Data *v57; // rax
  float v58; // xmm1_4
  float v59; // xmm2_4
  float v60; // xmm0_4
  float v61; // xmm1_4
  float v62; // xmm6_4
  G3D::Matrix3 v63; // [rsp+10h] [rbp-88h] BYREF
  G3D::Matrix3 v64; // [rsp+38h] [rbp-60h] BYREF
  __m128 v65; // [rsp+60h] [rbp-38h]
  __m128 v66; // [rsp+70h] [rbp-28h]

  v8 = !this->legacyMode;
  mData = _stream->data.mData;
  mData->jacobian.a.linV4.m128_u64[0] = 0;
  mData->jacobian.a.linV4.m128_i32[2] = 0;
  mData->jacobian.b.linV4.m128_u64[0] = 0;
  mData->jacobian.b.linV4.m128_i32[2] = 0;
  if ( v8 )
  {
    mData[1].jacobian.a.linV4.m128_u64[0] = 0;
    mData[1].jacobian.a.linV4.m128_i32[2] = 0;
    mData[1].jacobian.b.linV4.m128_u64[0] = 0;
    mData[1].jacobian.b.linV4.m128_i32[2] = 0;
    mData[2].jacobian.a.linV4.m128_u64[0] = 0;
    mData[2].jacobian.a.linV4.m128_i32[2] = 0;
    mData[2].jacobian.b.linV4.m128_u64[0] = 0;
    mData[2].jacobian.b.linV4.m128_i32[2] = 0;
    if ( this->useIntegratedVelocities )
    {
      v27 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&_bodyB->integratedAngularVelocity.x,
              (__m128)*(unsigned __int64 *)&_bodyA->integratedAngularVelocity.x);
      p_z = &_bodyB->integratedAngularVelocity.z;
      v29 = &_bodyA->integratedAngularVelocity.z;
    }
    else
    {
      v27 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.x,
              (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.x);
      p_z = &_bodyB->angularVelocity.z;
      v29 = &_bodyA->angularVelocity.z;
    }
    v38 = (__m128)*(unsigned int *)p_z;
    v38.m128_f32[0] = v38.m128_f32[0] - *v29;
    relativeTo = this->relativeTo;
    switch ( relativeTo )
    {
      case RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo::RelativeTo_World:
        mData->jacobian.a.angV4.m128_u64[0] = 1065353216;
        mData->jacobian.a.angV4.m128_i32[2] = 0;
        mData->jacobian.b.angV4.m128_u64[0] = 3212836864LL;
        mData->jacobian.b.angV4.m128_i32[2] = 0;
        mData[1].jacobian.a.angV4.m128_u64[0] = 0x3F80000000000000LL;
        mData[1].jacobian.a.angV4.m128_i32[2] = 0;
        mData[1].jacobian.b.angV4.m128_u64[0] = 0xBF80000000000000LL;
        mData[1].jacobian.b.angV4.m128_i32[2] = 0;
        mData[2].jacobian.a.angV4.m128_u64[0] = 0;
        mData[2].jacobian.a.angV4.m128_i32[2] = 1065353216;
        mData[2].jacobian.b.angV4.m128_u64[0] = 0;
        mData[2].jacobian.b.angV4.m128_i32[2] = -1082130432;
        break;
      case RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo::RelativeTo_PartB:
        p_frame = &this->frame;
        v41 = _cB;
        goto LABEL_15;
      case RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo::RelativeTo_PartA:
        p_frame = &this->frame;
        v41 = _cA;
LABEL_15:
        v66 = v38;
        v65 = v27;
        G3D::Matrix3::operator*(&v64, &v41->rotation, p_frame);
        v42 = v64.elt[0][0];
        v43 = v64.elt[1][0];
        v44 = v64.elt[2][0];
        v45 = _stream->data.mData;
        v45->jacobian.a.angV4.m128_i32[0] = LODWORD(v64.elt[0][0]);
        v45->jacobian.a.ang.y = v43;
        v45->jacobian.a.ang.z = v44;
        v45->jacobian.b.ang.x = -v42;
        v45->jacobian.b.ang.y = -v43;
        v45->jacobian.b.ang.z = -v44;
        v46 = v64.elt[0][1];
        v47 = v64.elt[1][1];
        v48 = v64.elt[2][1];
        v45[1].jacobian.a.angV4.m128_i32[0] = LODWORD(v64.elt[0][1]);
        v45[1].jacobian.a.ang.y = v47;
        v45[1].jacobian.a.ang.z = v48;
        v45[1].jacobian.b.ang.x = -v46;
        v45[1].jacobian.b.ang.y = -v47;
        v45[1].jacobian.b.ang.z = -v48;
        v49 = v64.elt[0][2];
        v50 = v64.elt[1][2];
        v51 = v64.elt[2][2];
        v45[2].jacobian.a.angV4.m128_i32[0] = LODWORD(v64.elt[0][2]);
        v45[2].jacobian.a.ang.y = v50;
        v45[2].jacobian.a.ang.z = v51;
        v45[2].jacobian.b.ang.x = -v49;
        v45[2].jacobian.b.ang.y = -v50;
        v45[2].jacobian.b.ang.z = -v51;
        G3D::Matrix3::transpose(&v63, &v64);
        v52 = v65;
        v53 = _mm_shuffle_ps(v52, v52, 229);
        v38.m128_f32[0] = (float)(v66.m128_f32[0] * v63.elt[2][2])
                        + (float)((float)(v63.elt[2][1] * v53.m128_f32[0]) + (float)(v63.elt[2][0] * v65.m128_f32[0]));
        v27 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v66, v66, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v63.elt[0][2]), (__m128)LODWORD(v63.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v63.elt[0][1]), (__m128)LODWORD(v63.elt[1][1])), v53),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v52, v52, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v63.elt[0][0]), (__m128)LODWORD(v63.elt[1][0])))));
        break;
    }
    v54 = this->targetAngularVelocity.x + v27.m128_f32[0];
    v55 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0] + this->targetAngularVelocity.y;
    v56 = v38.m128_f32[0] + this->targetAngularVelocity.z;
    v57 = _stream->data.mData;
    v57->reaction.vel = v54;
    v57[1].reaction.vel = v55;
    v57[2].reaction.vel = v56;
    v58 = this->maxTorque.y * _dt;
    v59 = this->maxTorque.z * _dt;
    v57->maxImpulse.vel = this->maxTorque.x * _dt;
    v57[1].maxImpulse.vel = v58;
    v57[2].maxImpulse.vel = v59;
    v60 = this->minTorque.x * _dt;
    v61 = this->minTorque.y * _dt;
    v62 = _dt * this->minTorque.z;
    v57->minImpulse.vel = v60;
    v57[1].minImpulse.vel = v61;
    v57[2].minImpulse.vel = v62;
    v57->reaction.pos = 0.0;
    v57[1].reaction.pos = 0.0;
    v57[2].reaction.pos = 0.0;
    v57->maxImpulse.pos = 0.0;
    v57[1].maxImpulse.pos = 0.0;
    v57[2].maxImpulse.pos = 0.0;
    v57->minImpulse.pos = 0.0;
    v57[1].minImpulse.pos = 0.0;
    p_pos = (_DWORD *)&v57[2].minImpulse.pos;
    goto LABEL_17;
  }
  v10 = (float)(_cA->rotation.elt[1][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[1][1] * 0.0) + _cA->rotation.elt[1][0]);
  v11 = (float)(_cA->rotation.elt[2][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[2][1] * 0.0) + _cA->rotation.elt[2][0]);
  mData->jacobian.a.ang.x = (float)(_cA->rotation.elt[0][2] * 0.0)
                          + (float)((float)(_cA->rotation.elt[0][1] * 0.0) + _cA->rotation.elt[0][0]);
  mData->jacobian.a.ang.y = v10;
  mData->jacobian.a.ang.z = v11;
  v12 = (float)(_cA->rotation.elt[1][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[1][1] * 0.0) - _cA->rotation.elt[1][0]);
  v13 = (float)(_cA->rotation.elt[2][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[2][1] * 0.0) - _cA->rotation.elt[2][0]);
  mData->jacobian.b.ang.x = (float)(_cA->rotation.elt[0][2] * 0.0)
                          + (float)((float)(_cA->rotation.elt[0][1] * 0.0) - _cA->rotation.elt[0][0]);
  mData->jacobian.b.ang.y = v12;
  mData->jacobian.b.ang.z = v13;
  mData[1].jacobian.a.linV4.m128_u64[0] = 0;
  mData[1].jacobian.a.linV4.m128_i32[2] = 0;
  mData[1].jacobian.b.linV4.m128_u64[0] = 0;
  mData[1].jacobian.b.linV4.m128_i32[2] = 0;
  v14 = (float)(_cA->rotation.elt[1][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[1][0] * 0.0) + _cA->rotation.elt[1][1]);
  v15 = (float)(_cA->rotation.elt[2][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[2][0] * 0.0) + _cA->rotation.elt[2][1]);
  mData[1].jacobian.a.ang.x = (float)(_cA->rotation.elt[0][2] * 0.0)
                            + (float)((float)(_cA->rotation.elt[0][0] * 0.0) + _cA->rotation.elt[0][1]);
  mData[1].jacobian.a.ang.y = v14;
  mData[1].jacobian.a.ang.z = v15;
  v16 = (float)(_cA->rotation.elt[1][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[1][0] * 0.0) - _cA->rotation.elt[1][1]);
  v17 = (float)(_cA->rotation.elt[2][2] * 0.0)
      + (float)((float)(_cA->rotation.elt[2][0] * 0.0) - _cA->rotation.elt[2][1]);
  mData[1].jacobian.b.ang.x = (float)(_cA->rotation.elt[0][2] * 0.0)
                            + (float)((float)(_cA->rotation.elt[0][0] * 0.0) - _cA->rotation.elt[0][1]);
  mData[1].jacobian.b.ang.y = v16;
  mData[1].jacobian.b.ang.z = v17;
  mData[2].jacobian.a.linV4.m128_u64[0] = 0;
  mData[2].jacobian.a.linV4.m128_i32[2] = 0;
  mData[2].jacobian.b.linV4.m128_u64[0] = 0;
  mData[2].jacobian.b.linV4.m128_i32[2] = 0;
  v18 = (float)((float)(_cA->rotation.elt[1][1] * 0.0) + (float)(_cA->rotation.elt[1][0] * 0.0))
      + _cA->rotation.elt[1][2];
  v19 = (float)((float)(_cA->rotation.elt[2][1] * 0.0) + (float)(_cA->rotation.elt[2][0] * 0.0))
      + _cA->rotation.elt[2][2];
  mData[2].jacobian.a.ang.x = (float)((float)(_cA->rotation.elt[0][1] * 0.0) + (float)(_cA->rotation.elt[0][0] * 0.0))
                            + _cA->rotation.elt[0][2];
  mData[2].jacobian.a.ang.y = v18;
  mData[2].jacobian.a.ang.z = v19;
  v20 = (float)((float)(_cA->rotation.elt[1][1] * 0.0) + (float)(_cA->rotation.elt[1][0] * 0.0))
      - _cA->rotation.elt[1][2];
  v21 = (float)((float)(0.0 * _cA->rotation.elt[2][1]) + (float)(_cA->rotation.elt[2][0] * 0.0))
      - _cA->rotation.elt[2][2];
  mData[2].jacobian.b.ang.x = (float)((float)(_cA->rotation.elt[0][1] * 0.0) + (float)(_cA->rotation.elt[0][0] * 0.0))
                            - _cA->rotation.elt[0][2];
  mData[2].jacobian.b.ang.y = v20;
  mData[2].jacobian.b.ang.z = v21;
  if ( this->useIntegratedVelocities )
  {
    x_low = (__m128)LODWORD(_bodyB->integratedAngularVelocity.x);
    y_low = (__m128)LODWORD(_bodyB->integratedAngularVelocity.y);
    x_low.m128_f32[0] = x_low.m128_f32[0] - _bodyA->integratedAngularVelocity.x;
    y_low.m128_f32[0] = y_low.m128_f32[0] - _bodyA->integratedAngularVelocity.y;
    v24 = &_bodyB->integratedAngularVelocity.z;
    v25 = &_bodyA->integratedAngularVelocity.z;
  }
  else
  {
    x_low = (__m128)LODWORD(_bodyB->angularVelocity.x);
    y_low = (__m128)LODWORD(_bodyB->angularVelocity.y);
    x_low.m128_f32[0] = x_low.m128_f32[0] - _bodyA->angularVelocity.x;
    y_low.m128_f32[0] = y_low.m128_f32[0] - _bodyA->angularVelocity.y;
    v24 = &_bodyB->angularVelocity.z;
    v25 = &_bodyA->angularVelocity.z;
  }
  v30 = (__m128)*(unsigned int *)v24;
  v30.m128_f32[0] = v30.m128_f32[0] - *v25;
  v31 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), (__m128)*(unsigned __int64 *)&_cA->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)*(unsigned __int64 *)&_cA->rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), (__m128)*(unsigned __int64 *)&_cA->rotation.elt[0][0])));
  v30.m128_f32[0] = (float)(v30.m128_f32[0] * _cA->rotation.elt[2][2])
                  + (float)((float)(y_low.m128_f32[0] * _cA->rotation.elt[1][2])
                          + (float)(x_low.m128_f32[0] * _cA->rotation.elt[0][2]));
  v32 = this->targetAngularVelocity.x + v31.m128_f32[0];
  v31.m128_f32[0] = _mm_shuffle_ps(v31, v31, 229).m128_f32[0] + this->targetAngularVelocity.y;
  v30.m128_f32[0] = v30.m128_f32[0] + this->targetAngularVelocity.z;
  mData->reaction.vel = v32;
  LODWORD(mData[1].reaction.vel) = v31.m128_i32[0];
  LODWORD(mData[2].reaction.vel) = v30.m128_i32[0];
  v33 = this->minTorque.y * _dt;
  v30.m128_f32[0] = this->minTorque.z * _dt;
  mData->minImpulse.vel = this->minTorque.x * _dt;
  mData[1].minImpulse.vel = v33;
  LODWORD(mData[2].minImpulse.vel) = v30.m128_i32[0];
  v34 = this->maxTorque.x * _dt;
  v35 = this->maxTorque.y * _dt;
  v36 = _dt * this->maxTorque.z;
  mData->maxImpulse.vel = v34;
  mData[1].maxImpulse.vel = v35;
  mData[2].maxImpulse.vel = v36;
  mData->reaction.pos = 0.0;
  mData[1].reaction.pos = 0.0;
  mData[2].reaction.pos = 0.0;
  mData->minImpulse.pos = 0.0;
  mData[1].minImpulse.pos = 0.0;
  mData[2].minImpulse.pos = 0.0;
  mData->maxImpulse.pos = 0.0;
  mData[1].maxImpulse.pos = 0.0;
  p_pos = (_DWORD *)&mData[2].maxImpulse.pos;
LABEL_17:
  *p_pos = 0;
}


// Address: 0x16775e0 | Name: _ZNK3RBX6Solver29ConstraintBodyAngularVelocity9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintBodyAngularVelocity::serialize(
        const RBX::Solver::ConstraintBodyAngularVelocity *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->targetAngularVelocity);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->minTorque);
  RBX::Solver::DebugSerializer::operator&(v3, &this->maxTorque);
}


// Address: 0x1677620 | Name: _ZN3RBX6Solver35ConstraintLegacyGyroAngularVelocity13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintLegacyGyroAngularVelocity::buildEquation(
        RBX::Solver::ConstraintLegacyGyroAngularVelocity *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Solver::ConstraintVariables_0 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        float _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB)
{
  __m128 v8; // xmm1
  float *p_z; // rax
  float *v10; // r9
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm0_4

  *(_WORD *)_useBlock = 0;
  _useBlock[2] = 0;
  _jacobian->a.linV4.m128_u64[0] = 0;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->b.linV4.m128_u64[0] = 0;
  _jacobian->b.linV4.m128_i32[2] = 0;
  _jacobian->a.angV4.m128_u64[0] = 1065353216;
  _jacobian->a.angV4.m128_i32[2] = 0;
  _jacobian->b.angV4.m128_u64[0] = 3212836864LL;
  _jacobian->b.angV4.m128_i32[2] = 0;
  _jacobian[1].a.linV4.m128_u64[0] = 0;
  _jacobian[1].a.linV4.m128_i32[2] = 0;
  _jacobian[1].b.linV4.m128_u64[0] = 0;
  _jacobian[1].b.linV4.m128_i32[2] = 0;
  _jacobian[1].a.angV4.m128_u64[0] = 0x3F80000000000000LL;
  _jacobian[1].a.angV4.m128_i32[2] = 0;
  _jacobian[1].b.angV4.m128_u64[0] = 0xBF80000000000000LL;
  _jacobian[1].b.angV4.m128_i32[2] = 0;
  _jacobian[2].a.linV4.m128_i32[0] = 0;
  *(unsigned __int64 *)((char *)_jacobian[2].a.linV4.m128_u64 + 4) = 0;
  _jacobian[2].b.linV4.m128_u64[0] = 0;
  _jacobian[2].b.linV4.m128_i32[2] = 0;
  _jacobian[2].a.angV4.m128_u64[0] = 0;
  _jacobian[2].a.angV4.m128_i32[2] = 1065353216;
  _jacobian[2].b.angV4.m128_u64[0] = 0;
  _jacobian[2].b.angV4.m128_i32[2] = -1082130432;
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
  _velocityStage->reaction = v11;
  _velocityStage[1].reaction = v12;
  _velocityStage[2].reaction = v13;
  v14 = this->minTorque.y * _dt;
  v15 = this->minTorque.z * _dt;
  _velocityStage->minImpulseValue = this->minTorque.x * _dt;
  _velocityStage[1].minImpulseValue = v14;
  _velocityStage[2].minImpulseValue = v15;
  v16 = this->maxTorque.x * _dt;
  v17 = this->maxTorque.y * _dt;
  v18 = _dt * this->maxTorque.z;
  _velocityStage->maxImpulseValue = v16;
  _velocityStage[1].maxImpulseValue = v17;
  _velocityStage[2].maxImpulseValue = v18;
  _positionStage->v.m128_i32[2] = 0;
  _positionStage[1].v.m128_i32[2] = 0;
  _positionStage[2].v.m128_i32[2] = 0;
  _positionStage->v.m128_u64[0] = 0;
  _positionStage[1].v.m128_u64[0] = 0;
  _positionStage[2].v.m128_u64[0] = 0;
}


// Address: 0x1677a00 | Name: _ZNK3RBX6Solver35ConstraintLegacyGyroAngularVelocity9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintLegacyGyroAngularVelocity::serialize(
        const RBX::Solver::ConstraintLegacyGyroAngularVelocity *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->targetAngularVelocity);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->minTorque);
  RBX::Solver::DebugSerializer::operator&(v3, &this->maxTorque);
}


// Address: 0x1677a40 | Name: _ZN3RBX6Solver21ConstraintOrientationC2EPNS_4BodyES3_
void __fastcall RBX::Solver::ConstraintOrientation::ConstraintOrientation(
        RBX::Solver::ConstraintOrientation *this,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v4; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 7;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00
                                                          | 0x17;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 3;
  }
  v4 = operator new[](0xD8u);
  *v4 = 0;
  v4[1] = xmmword_3E95E0;
  v4[3] = 0;
  v4[2] = 0;
  *((_QWORD *)v4 + 8) = 0;
  if ( value )
    *v4 = 0;
  *(_OWORD *)((char *)v4 + 72) = 0;
  *(_OWORD *)((char *)v4 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v4 + 120) = 0;
  *(_OWORD *)((char *)v4 + 104) = 0;
  *((_QWORD *)v4 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v4 + 72) = 0;
  v4[9] = 0;
  v4[10] = xmmword_3E95E0;
  v4[12] = 0;
  v4[11] = 0;
  *((_QWORD *)v4 + 26) = 0;
  if ( value )
    v4[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v4;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D26A8;
  *(_OWORD *)&this->axisB.z = 0;
  *(_OWORD *)&this->secondaryAxisA.y = 0;
  *(_OWORD *)&this->axisA.x = 0;
  this->isCompliant = 0;
  *(_OWORD *)&this->complianceMaxTorque = 0;
  _mm_storel_ps((double *)&this->cachedAxis.x, (__m128)0x3F800000u);
  this->cachedAxis.z = 0.0;
  *(_QWORD *)&this->cachedOrthoAxisB1.x = 0x3F80000000000000LL;
  this->cachedOrthoAxisB1.z = 0.0;
  _mm_storel_ps((double *)&this->cachedOrthoAxisB2.x, (__m128)0LL);
  this->cachedOrthoAxisB2.z = 1.0;
}


// Address: 0x1677bb0 | Name: _ZN3RBX6Solver21ConstraintOrientationC2ENS0_10Constraint5TypesEPNS_4BodyES5_
void __fastcall RBX::Solver::ConstraintOrientation::ConstraintOrientation(
        RBX::Solver::ConstraintOrientation *this,
        RBX::Solver::Constraint::Types _type,
        RBX::Body *_bodyA,
        RBX::Body *_bodyB)
{
  bool value; // bp
  _OWORD *v5; // rax

  this->bodyA = _bodyA;
  this->bodyB = _bodyB;
  this->uid = 0;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  *(_WORD *)&this->dimensions = 3;
  this->ldlMask = 7;
  *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35) = (unsigned __int8)_type
                                                          | *(_WORD *)((char *)&this->RBX::Solver::Constraint + 35)
                                                          & 0xFC00;
  this->48 = (RBX::Solver::Constraint::$08F28E2589BA99BDD0C0FB063BB35070)0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    this->48 = 0;
    this->ldlDimensions = 3;
  }
  v5 = operator new[](0xD8u);
  *v5 = 0;
  v5[1] = xmmword_3E95E0;
  v5[3] = 0;
  v5[2] = 0;
  *((_QWORD *)v5 + 8) = 0;
  if ( value )
    *v5 = 0;
  *(_OWORD *)((char *)v5 + 72) = 0;
  *(_OWORD *)((char *)v5 + 88) = xmmword_3E95E0;
  *(_OWORD *)((char *)v5 + 120) = 0;
  *(_OWORD *)((char *)v5 + 104) = 0;
  *((_QWORD *)v5 + 17) = 0;
  if ( value )
    *(_OWORD *)((char *)v5 + 72) = 0;
  v5[9] = 0;
  v5[10] = xmmword_3E95E0;
  v5[12] = 0;
  v5[11] = 0;
  *((_QWORD *)v5 + 26) = 0;
  if ( value )
    v5[9] = 0;
  this->cacheData = (RBX::Solver::ConstraintCache *)v5;
  this->_vptr$InteractingPair = (int (**)(void))&off_28D26A8;
  *(_OWORD *)&this->axisB.z = 0;
  *(_OWORD *)&this->secondaryAxisA.y = 0;
  *(_OWORD *)&this->axisA.x = 0;
  this->isCompliant = 0;
  *(_OWORD *)&this->complianceMaxTorque = 0;
  _mm_storel_ps((double *)&this->cachedAxis.x, (__m128)0x3F800000u);
  this->cachedAxis.z = 0.0;
  *(_QWORD *)&this->cachedOrthoAxisB1.x = 0x3F80000000000000LL;
  this->cachedOrthoAxisB1.z = 0.0;
  _mm_storel_ps((double *)&this->cachedOrthoAxisB2.x, (__m128)0LL);
  this->cachedOrthoAxisB2.z = 1.0;
}


// Address: 0x1677d20 | Name: _ZN3RBX6Solver21ConstraintOrientation13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintOrientation::buildEquation(
        RBX::Solver::ConstraintOrientation *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        uint8_t *_useBlock,
        RBX::Matrix3 *_velocityStage,
        RBX::Solver::ConstraintVariables_0 *_positionStage,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        __m128 _dt,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm7
  __m128 y_low; // xmm4
  __m128 z_low; // xmm0
  __m128 v16; // xmm2
  __m128 v17; // xmm1
  __m128 v18; // xmm8
  __m128 v19; // xmm3
  float v20; // xmm6_4
  float v21; // xmm5_4
  __m128 v22; // xmm0
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  __m128 v25; // xmm1
  __m128 v26; // xmm3
  __m128 v27; // xmm5
  __m128 v28; // xmm4
  __m128 v29; // xmm7
  __m128 v30; // xmm4
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  __m128 v33; // xmm1
  __m128 v34; // xmm8
  __m128 v35; // xmm3
  float v36; // xmm6_4
  float v37; // xmm5_4
  __m128 v38; // xmm0
  __m128 v39; // xmm3
  __m128 v40; // xmm4
  __m128 v41; // xmm1
  __m128 v42; // xmm3
  __m128 v43; // xmm5
  __m128 v44; // xmm4
  G3D::Matrix3 *p_rkMatrix; // rax
  bool v46; // cc
  __m128 v47; // xmm2
  __m128 v48; // xmm3
  __m128 v49; // xmm1
  __m128 v50; // xmm0
  float v51; // xmm3_4
  RBX::Matrix3 *v52; // rsi
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // edx
  __m128i v56; // xmm1
  __m128i v57; // xmm0
  __m128i v58; // xmm2
  __m128i v59; // xmm3
  float v60; // eax
  float v61; // ecx
  float v62; // edx
  float v63; // eax
  float v64; // ecx
  float v65; // edx
  float v66; // xmm5_4
  float v67; // xmm4_4
  float v68; // xmm6_4
  float v69; // xmm4_4
  float v70; // xmm5_4
  float v71; // xmm7_4
  RBX::Solver::ConstraintVariables_0 *v72; // rax
  float v73; // xmm1_4
  float v74; // xmm2_4
  RBX::Matrix3 *v75; // rax
  __m128 orientationMaxCorrectiveAngle_low; // xmm0
  RBX::Solver::ConstraintVariables_0 *v77; // rbx
  float v78; // xmm1_4
  __m128 v79; // xmm2
  RBX::Matrix3 *v80; // rbp
  float v81; // xmm1_4
  float v82; // xmm0_4
  float v83; // xmm4_4
  float v84; // xmm2_4
  float v85; // xmm0_4
  float v86; // xmm1_4
  __m128 v87; // xmm0
  __m128 v88; // xmm2
  float z; // xmm1_4
  float orientationCorrectionDamping; // xmm0_4
  float v91; // xmm3_4
  unsigned int v92; // eax
  __m128i v93; // xmm0
  __m128i v94; // xmm2
  __m128i v95; // xmm9
  __m128i si128; // xmm8
  __m128 v97; // xmm2
  __m128i v98; // xmm10
  float x; // eax
  float y; // ecx
  float v101; // edx
  float v102; // eax
  float v103; // ecx
  float v104; // edx
  float v105; // xmm6_4
  float v106; // xmm4_4
  float v107; // xmm5_4
  __m128 v108; // xmm0
  float v109; // xmm7_4
  __m128 v110; // xmm0
  __m128 v111; // xmm3
  float v112; // xmm7_4
  float *p_complianceMaxAngularVelocity; // rax
  __m128i v114; // xmm0
  __m128i v115; // xmm0
  float *v116; // rcx
  float v117; // xmm3_4
  float v118; // xmm4_4
  float v119; // xmm2_4
  float v120; // xmm7_4
  float v121; // xmm7_4
  RBX::Solver::ConstraintVariables_0 *v122; // rax
  float v123; // [rsp+0h] [rbp-198h]
  float v124; // [rsp+4h] [rbp-194h] BYREF
  float v125; // [rsp+8h] [rbp-190h]
  float v126; // [rsp+Ch] [rbp-18Ch] BYREF
  RBX::Solver::ConstraintVariables_0 *v127; // [rsp+10h] [rbp-188h]
  G3D::Matrix3 rkMatrix; // [rsp+18h] [rbp-180h] BYREF
  const RBX::Solver::SolverBodyDynamicProperties *v129; // [rsp+40h] [rbp-158h]
  float v130; // [rsp+4Ch] [rbp-14Ch]
  float v131; // [rsp+50h] [rbp-148h]
  int v132; // [rsp+54h] [rbp-144h] BYREF
  G3D::Vector3 v133; // [rsp+58h] [rbp-140h] BYREF
  G3D::Vector3 v134; // [rsp+68h] [rbp-130h] BYREF
  G3D::Vector3 v135; // [rsp+78h] [rbp-120h] BYREF
  G3D::Vector3 vector; // [rsp+88h] [rbp-110h] BYREF
  G3D::Matrix3 v137; // [rsp+98h] [rbp-100h] BYREF
  __m128 v138; // [rsp+C0h] [rbp-D8h]
  __m128 v139; // [rsp+D0h] [rbp-C8h]
  RBX::Matrix3 *o[2]; // [rsp+E0h] [rbp-B8h]
  __m128 v141; // [rsp+F0h] [rbp-A8h]
  __m128 v142; // [rsp+100h] [rbp-98h]
  RBX::Matrix3 v143; // [rsp+118h] [rbp-80h] BYREF
  G3D::Matrix3 v144; // [rsp+140h] [rbp-58h] BYREF
  RBX::Vector3 v145; // 0:kr00_12.12
  RBX::Vector3 v146; // 0:kr14_12.12

  v141 = _dt;
  v129 = _bodyA;
  v127 = _positionStage;
  o[0] = _velocityStage;
  x_low = (__m128)LODWORD(this->axisA.x);
  y_low = (__m128)LODWORD(this->axisA.y);
  z_low = (__m128)LODWORD(this->axisA.z);
  v16 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]));
  v17 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]));
  v18 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]));
  v19 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v18),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v17),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v16)));
  v20 = _cA->rotation.elt[2][0];
  v21 = _cA->rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v21) + (float)(x_low.m128_f32[0] * v20);
  x_low.m128_i32[0] = LODWORD(_cA->rotation.elt[2][2]);
  _mm_storel_ps((double *)&vector.x, v19);
  vector.z = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0];
  v22 = (__m128)LODWORD(this->secondaryAxisA.x);
  v23 = (__m128)LODWORD(this->secondaryAxisA.y);
  v24 = (__m128)LODWORD(this->secondaryAxisA.z);
  _mm_storel_ps(
    (double *)&v135.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v18),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v17), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v16))));
  v135.z = (float)((float)(v21 * v23.m128_f32[0]) + (float)(v20 * v22.m128_f32[0]))
         + (float)(x_low.m128_f32[0] * v24.m128_f32[0]);
  G3D::Matrix3::setColumn(&v144, 0, &vector);
  G3D::Matrix3::setColumn(&v144, 1, &v135);
  v25 = (__m128)_mm_loadl_epi64((const __m128i *)&v135.y);
  v26 = (__m128)_mm_shuffle_epi32((__m128i)v25, 229);
  v27 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&vector.y, 229);
  v28 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v135.x), v26, 0), v26, 226),
            (__m128)*(unsigned __int64 *)&vector.y),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vector.x), v27, 0), v27, 226), v25));
  v25.m128_f32[0] = (float)(v25.m128_f32[0] * vector.x) - (float)(vector.y * v135.x);
  _mm_storel_ps((double *)&v143, v28);
  LODWORD(v143.elt[0][2]) = v25.m128_i32[0];
  G3D::Matrix3::setColumn(&v144, 2, (const G3D::Vector3 *)&v143);
  v29 = (__m128)LODWORD(this->axisB.x);
  v30 = (__m128)LODWORD(this->axisB.y);
  v31 = (__m128)LODWORD(this->axisB.z);
  v32 = _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0]));
  v33 = _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]));
  v34 = _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]));
  v35 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v34),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v33), _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v32)));
  v36 = _cB->rotation.elt[2][0];
  v37 = _cB->rotation.elt[2][1];
  v30.m128_f32[0] = (float)(v30.m128_f32[0] * v37) + (float)(v29.m128_f32[0] * v36);
  v29.m128_i32[0] = LODWORD(_cB->rotation.elt[2][2]);
  _mm_storel_ps((double *)&v134.x, v35);
  v134.z = (float)(v31.m128_f32[0] * v29.m128_f32[0]) + v30.m128_f32[0];
  v38 = (__m128)LODWORD(this->secondaryAxisB.x);
  v39 = (__m128)LODWORD(this->secondaryAxisB.y);
  v40 = (__m128)LODWORD(this->secondaryAxisB.z);
  _mm_storel_ps(
    (double *)&v133.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v34),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v33), _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v32))));
  v133.z = (float)((float)(v37 * v39.m128_f32[0]) + (float)(v36 * v38.m128_f32[0]))
         + (float)(v29.m128_f32[0] * v40.m128_f32[0]);
  G3D::Matrix3::setColumn(&v143, 0, &v134);
  G3D::Matrix3::setColumn(&v143, 1, &v133);
  v41 = (__m128)_mm_loadl_epi64((const __m128i *)&v133.y);
  v42 = (__m128)_mm_shuffle_epi32((__m128i)v41, 229);
  v43 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v134.y, 229);
  v44 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v133.x), v42, 0), v42, 226),
            (__m128)*(unsigned __int64 *)&v134.y),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v134.x), v43, 0), v43, 226), v41));
  v41.m128_f32[0] = (float)(v41.m128_f32[0] * v134.x) - (float)(v134.y * v133.x);
  _mm_storel_ps((double *)&v137, v44);
  LODWORD(v137.elt[0][2]) = v41.m128_i32[0];
  G3D::Matrix3::setColumn(&v143, 2, (const G3D::Vector3 *)&v137);
  G3D::Matrix3::transpose(&rkMatrix, &v144);
  G3D::Matrix3::operator*(&v137, &v143, &rkMatrix);
  v126 = (float)((float)((float)(v137.elt[0][0] + v137.elt[1][1]) + v137.elt[2][2]) + -1.0) * 0.5;
  v124 = -1.0;
  p_rkMatrix = (G3D::Matrix3 *)&v126;
  if ( v126 <= -1.0 )
    p_rkMatrix = (G3D::Matrix3 *)&v124;
  v46 = p_rkMatrix->elt[0][0] >= 1.0;
  rkMatrix.elt[0][0] = 1.0;
  if ( v46 )
    p_rkMatrix = &rkMatrix;
  v126 = p_rkMatrix->elt[0][0];
  v47 = (__m128)LODWORD(v137.elt[1][0]);
  v48 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v137.elt[2][1]), (__m128)LODWORD(v137.elt[0][2])),
            (__m128)*(unsigned __int64 *)&v137.elt[1][2]),
          *(__m128 *)&stru_3EB1B0.x);
  v49 = _mm_shuffle_ps(v48, v48, 229);
  *(_QWORD *)&rkMatrix.elt[0][0] = __PAIR64__(v49.m128_u32[0], v48.m128_u32[0]);
  v47.m128_f32[0] = (float)(v137.elt[1][0] - v137.elt[0][1]) * 0.5;
  rkMatrix.elt[0][2] = v47.m128_f32[0];
  v139 = v48;
  v138 = v49;
  v123 = v47.m128_f32[0];
  v50 = v47;
  v125 = fsqrt(
           (float)(v47.m128_f32[0] * v47.m128_f32[0])
         + (float)((float)(v49.m128_f32[0] * v49.m128_f32[0]) + (float)(v48.m128_f32[0] * v48.m128_f32[0])));
  v50.m128_f32[0] = atan2f(v125, v126);
  v51 = v50.m128_f32[0];
  if ( this->isCompliant )
  {
    v52 = o[0];
    if ( v50.m128_f32[0] >= 0.017453292 )
    {
      v142 = v50;
      v80 = o[0];
      v81 = o[0]->elt[1][0];
      v82 = o[0]->elt[2][1];
      v83 = (float)(this->cachedOrthoAxisB1.x * v82) + (float)(this->cachedAxis.x * v81);
      v84 = (float)(this->cachedOrthoAxisB1.y * v82) + (float)(this->cachedAxis.y * v81);
      v85 = (float)(v82 * this->cachedOrthoAxisB1.z) + (float)(v81 * this->cachedAxis.z);
      v86 = o[0][1].elt[0][2];
      v131 = (float)(this->cachedOrthoAxisB2.x * v86) + v83;
      v130 = (float)(this->cachedOrthoAxisB2.y * v86) + v84;
      v138.m128_f32[0] = (float)(v86 * this->cachedOrthoAxisB2.z) + v85;
      v87 = (__m128)LODWORD(v125);
      if ( v125 <= 0.001 )
      {
        v145 = RBX::Solver::ConstraintOrientation::buildEquation(RBX::Solver::ConstraintJacobianPair *,unsigned char *,RBX::Solver::ConstraintVariables *,RBX::Solver::ConstraintVariables *,RBX::Solver::SolverBodyDynamicProperties const&,RBX::Solver::SolverBodyDynamicProperties const&,G3D::CoordinateFrame const&,G3D::CoordinateFrame const&,RBX::SolverConfig const&,float)::$_0::operator()(
                 &v137,
                 o[0]);
        v87.m128_i32[0] = LODWORD(v145.x);
        v87.m128_i32[1] = LODWORD(v145.y);
        z = v145.z;
      }
      else
      {
        v88 = (__m128)0x3F800000u;
        v88.m128_f32[0] = 1.0 / v125;
        z = v123 * (float)(1.0 / v125);
        v87 = _mm_mul_ps(v139, _mm_shuffle_ps(v88, v88, 224));
      }
      _mm_storel_ps((double *)&rkMatrix, v87);
      rkMatrix.elt[0][2] = z;
      _mm_storel_ps((double *)&this->cachedAxis.x, v87);
      this->cachedAxis.z = rkMatrix.elt[0][2];
      G3D::Vector3::generateStableOrthonormalBasis(
        &this->cachedOrthoAxisB1,
        &this->cachedOrthoAxisB2,
        (G3D::Vector3 *)&rkMatrix,
        1);
      _jacobian->a.linV4.m128_u64[0] = 0;
      _jacobian->a.linV4.m128_i32[2] = 0;
      _jacobian->b.linV4.m128_u64[0] = 0;
      _jacobian->b.linV4.m128_i32[2] = 0;
      v92 = LODWORD(rkMatrix.elt[0][0]);
      _jacobian->a.angV4.m128_i32[0] = LODWORD(rkMatrix.elt[0][0]);
      v93 = _mm_loadl_epi64((const __m128i *)&rkMatrix.elt[0][1]);
      v94 = _mm_shuffle_epi32(v93, 212);
      _jacobian->a.angV4.m128_i32[1] = _mm_cvtsi128_si32(v93);
      _jacobian->a.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v94, 78));
      v95 = _mm_cvtsi32_si128(v92);
      si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v97 = (__m128)_mm_shuffle_epi32(v94, 232);
      v98 = _mm_shuffle_epi32((__m128i)v97, 229);
      _jacobian->b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v95, si128));
      _jacobian->b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128((__m128i)v97, si128));
      _jacobian->b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v98, si128));
      _jacobian[1].a.linV4.m128_u64[0] = 0;
      _jacobian[1].a.linV4.m128_i32[2] = 0;
      _jacobian[1].b.linV4.m128_u64[0] = 0;
      _jacobian[1].b.linV4.m128_i32[2] = 0;
      x = this->cachedOrthoAxisB1.x;
      _jacobian[1].a.ang.x = x;
      y = this->cachedOrthoAxisB1.y;
      _jacobian[1].a.ang.y = y;
      v101 = this->cachedOrthoAxisB1.z;
      _jacobian[1].a.ang.z = v101;
      _jacobian[1].b.angV4.m128_i32[0] = LODWORD(x) ^ 0x80000000;
      _jacobian[1].b.angV4.m128_i32[1] = LODWORD(y) ^ 0x80000000;
      _jacobian[1].b.angV4.m128_i32[2] = LODWORD(v101) ^ 0x80000000;
      _jacobian[2].a.linV4.m128_u64[0] = 0;
      _jacobian[2].a.linV4.m128_i32[2] = 0;
      _jacobian[2].b.linV4.m128_u64[0] = 0;
      _jacobian[2].b.linV4.m128_i32[2] = 0;
      v102 = this->cachedOrthoAxisB2.x;
      _jacobian[2].a.ang.x = v102;
      v103 = this->cachedOrthoAxisB2.y;
      _jacobian[2].a.ang.y = v103;
      v104 = this->cachedOrthoAxisB2.z;
      _jacobian[2].a.ang.z = v104;
      _jacobian[2].b.angV4.m128_i32[0] = LODWORD(v102) ^ 0x80000000;
      _jacobian[2].b.angV4.m128_i32[1] = LODWORD(v103) ^ 0x80000000;
      _jacobian[2].b.angV4.m128_i32[2] = LODWORD(v104) ^ 0x80000000;
      v105 = v129->integratedAngularVelocity.x - _bodyB->integratedAngularVelocity.x;
      v106 = v129->integratedAngularVelocity.y - _bodyB->integratedAngularVelocity.y;
      v107 = v129->integratedAngularVelocity.z - _bodyB->integratedAngularVelocity.z;
      v108 = _mm_mul_ps(
               _mm_sub_ps(
                 (__m128)*(unsigned __int64 *)&v129->angularVelocity.y,
                 (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y),
               v97);
      v109 = (float)((float)(v129->angularVelocity.x - _bodyB->angularVelocity.x) * *(float *)v95.m128i_i32)
           + v108.m128_f32[0];
      v110 = _mm_shuffle_ps(v108, v108, 229);
      v110.m128_f32[0] = v110.m128_f32[0] + v109;
      v111 = _mm_mul_ps(_mm_unpacklo_ps(v142, v110), (__m128)*(unsigned __int64 *)&this->complianceP);
      v112 = v141.m128_f32[0];
      v124 = (float)((float)(v111.m128_f32[0] - _mm_shuffle_ps(v111, v111, 229).m128_f32[0]) * v141.m128_f32[0])
           + v110.m128_f32[0];
      p_complianceMaxAngularVelocity = &this->complianceMaxAngularVelocity;
      v114 = _mm_cvtsi32_si128(LODWORD(this->complianceMaxAngularVelocity));
      v46 = *(float *)v114.m128i_i32 <= v124;
      v115 = _mm_xor_si128(v114, si128);
      if ( !v46 )
        p_complianceMaxAngularVelocity = &v124;
      v132 = _mm_cvtsi128_si32(v115);
      v116 = (float *)&v132;
      if ( *p_complianceMaxAngularVelocity > *(float *)v115.m128i_i32 )
        v116 = p_complianceMaxAngularVelocity;
      v124 = *v116;
      v80->elt[0][2] = v124
                     - (float)((float)(*(float *)v98.m128i_i32 * v107)
                             + (float)((float)(v97.m128_f32[0] * v106) + (float)(*(float *)v95.m128i_i32 * v105)));
      LODWORD(v80->elt[2][0]) = COERCE_UNSIGNED_INT(
                                  (float)(this->cachedOrthoAxisB1.z * v107)
                                + (float)((float)(this->cachedOrthoAxisB1.y * v106)
                                        + (float)(this->cachedOrthoAxisB1.x * v105)))
                              ^ si128.m128i_i32[0];
      LODWORD(v80[1].elt[0][1]) = COERCE_UNSIGNED_INT(
                                    (float)(v107 * this->cachedOrthoAxisB2.z)
                                  + (float)((float)(v106 * this->cachedOrthoAxisB2.y)
                                          + (float)(v105 * this->cachedOrthoAxisB2.x)))
                                ^ si128.m128i_i32[0];
      v117 = v131;
      v118 = v130;
      v119 = v138.m128_f32[0];
      v80->elt[1][0] = (float)(this->cachedAxis.z * v138.m128_f32[0])
                     + (float)((float)(this->cachedAxis.y * v130) + (float)(this->cachedAxis.x * v131));
      v80->elt[2][1] = (float)(this->cachedOrthoAxisB1.z * v119)
                     + (float)((float)(this->cachedOrthoAxisB1.y * v118) + (float)(this->cachedOrthoAxisB1.x * v117));
      v80[1].elt[0][2] = (float)(v119 * this->cachedOrthoAxisB2.z)
                       + (float)((float)(v118 * this->cachedOrthoAxisB2.y) + (float)(v117 * this->cachedOrthoAxisB2.x));
      v120 = v112 * this->complianceMaxTorque;
      v80->elt[0][1] = v120;
      v80->elt[1][2] = v120;
      v80[1].elt[0][0] = v120;
      LODWORD(v121) = LODWORD(v120) ^ si128.m128i_i32[0];
      v80->elt[0][0] = v121;
      v80->elt[1][1] = v121;
      v80->elt[2][2] = v121;
      v122 = v127;
      v127->v.m128_i32[2] = 0;
      v122[1].v.m128_i32[2] = 0;
      v122[2].v.m128_i32[2] = 0;
      v122->v.m128_u64[0] = 0;
      v122[1].v.m128_u64[0] = 0;
      v122[2].v.m128_u64[0] = 0;
    }
    else
    {
      _jacobian->a.linV4.m128_u64[0] = 0;
      _jacobian->a.linV4.m128_i32[2] = 0;
      _jacobian->b.linV4.m128_u64[0] = 0;
      _jacobian->b.linV4.m128_i32[2] = 0;
      v53 = LODWORD(this->cachedAxis.x);
      _jacobian->a.angV4.m128_i32[0] = v53;
      v54 = LODWORD(this->cachedAxis.y);
      _jacobian->a.angV4.m128_i32[1] = v54;
      v55 = LODWORD(this->cachedAxis.z);
      _jacobian->a.angV4.m128_i32[2] = v55;
      v56 = _mm_cvtsi32_si128(v53);
      v57 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v58 = _mm_cvtsi32_si128(v54);
      v59 = _mm_cvtsi32_si128(v55);
      _jacobian->b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v56, v57));
      _jacobian->b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v58, v57));
      _jacobian->b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v59, v57));
      _jacobian[1].a.linV4.m128_u64[0] = 0;
      _jacobian[1].a.linV4.m128_i32[2] = 0;
      _jacobian[1].b.linV4.m128_u64[0] = 0;
      _jacobian[1].b.linV4.m128_i32[2] = 0;
      v60 = this->cachedOrthoAxisB1.x;
      _jacobian[1].a.ang.x = v60;
      v61 = this->cachedOrthoAxisB1.y;
      _jacobian[1].a.ang.y = v61;
      v62 = this->cachedOrthoAxisB1.z;
      _jacobian[1].a.ang.z = v62;
      _jacobian[1].b.angV4.m128_i32[0] = LODWORD(v60) ^ 0x80000000;
      _jacobian[1].b.angV4.m128_i32[1] = LODWORD(v61) ^ 0x80000000;
      _jacobian[1].b.angV4.m128_i32[2] = LODWORD(v62) ^ 0x80000000;
      _jacobian[2].a.linV4.m128_u64[0] = 0;
      _jacobian[2].a.linV4.m128_i32[2] = 0;
      _jacobian[2].b.linV4.m128_u64[0] = 0;
      _jacobian[2].b.linV4.m128_i32[2] = 0;
      v63 = this->cachedOrthoAxisB2.x;
      _jacobian[2].a.ang.x = v63;
      v64 = this->cachedOrthoAxisB2.y;
      _jacobian[2].a.ang.y = v64;
      v65 = this->cachedOrthoAxisB2.z;
      _jacobian[2].a.ang.z = v65;
      _jacobian[2].b.angV4.m128_i32[0] = LODWORD(v63) ^ 0x80000000;
      _jacobian[2].b.angV4.m128_i32[1] = LODWORD(v64) ^ 0x80000000;
      _jacobian[2].b.angV4.m128_i32[2] = LODWORD(v65) ^ 0x80000000;
      v66 = _bodyB->integratedAngularVelocity.x - v129->integratedAngularVelocity.x;
      v67 = _bodyB->integratedAngularVelocity.y - v129->integratedAngularVelocity.y;
      v68 = _bodyB->integratedAngularVelocity.z - v129->integratedAngularVelocity.z;
      v52->elt[0][2] = (float)(*(float *)v59.m128i_i32 * v68)
                     + (float)((float)(*(float *)v58.m128i_i32 * v67) + (float)(*(float *)v56.m128i_i32 * v66));
      v52->elt[2][0] = (float)(this->cachedOrthoAxisB1.z * v68)
                     + (float)((float)(this->cachedOrthoAxisB1.y * v67) + (float)(this->cachedOrthoAxisB1.x * v66));
      v52[1].elt[0][1] = (float)(v68 * this->cachedOrthoAxisB2.z)
                       + (float)((float)(v67 * this->cachedOrthoAxisB2.y) + (float)(v66 * this->cachedOrthoAxisB2.x));
      v69 = v141.m128_f32[0];
      *(float *)v56.m128i_i32 = this->complianceMaxTorque * v141.m128_f32[0];
      LODWORD(v52->elt[0][0]) = v56.m128i_i32[0] ^ v57.m128i_i32[0];
      LODWORD(v52->elt[1][1]) = v56.m128i_i32[0] ^ v57.m128i_i32[0];
      LODWORD(v52->elt[2][2]) = v56.m128i_i32[0] ^ v57.m128i_i32[0];
      LODWORD(v52->elt[0][1]) = v56.m128i_i32[0];
      LODWORD(v52->elt[1][2]) = v56.m128i_i32[0];
      LODWORD(v52[1].elt[0][0]) = v56.m128i_i32[0];
      v58.m128i_i32[0] = LODWORD(_config->orientationCorrectionDamping);
      v70 = v139.m128_f32[0] * *(float *)v58.m128i_i32;
      rkMatrix.elt[0][0] = v139.m128_f32[0] * *(float *)v58.m128i_i32;
      v71 = v138.m128_f32[0] * *(float *)v58.m128i_i32;
      rkMatrix.elt[0][1] = v138.m128_f32[0] * *(float *)v58.m128i_i32;
      rkMatrix.elt[0][2] = v123 * *(float *)v58.m128i_i32;
      v72 = v127;
      v127->reaction = (float)(this->cachedAxis.z * (float)(v123 * *(float *)v58.m128i_i32))
                     + (float)((float)(this->cachedAxis.y * (float)(v138.m128_f32[0] * *(float *)v58.m128i_i32))
                             + (float)(this->cachedAxis.x * (float)(v139.m128_f32[0] * *(float *)v58.m128i_i32)));
      v72[1].reaction = (float)(this->cachedOrthoAxisB1.z * (float)(v123 * *(float *)v58.m128i_i32))
                      + (float)((float)(this->cachedOrthoAxisB1.y * v71) + (float)(this->cachedOrthoAxisB1.x * v70));
      v72[2].reaction = (float)((float)(v123 * *(float *)v58.m128i_i32) * this->cachedOrthoAxisB2.z)
                      + (float)((float)(v71 * this->cachedOrthoAxisB2.y) + (float)(v70 * this->cachedOrthoAxisB2.x));
      *(float *)v56.m128i_i32 = *(float *)v56.m128i_i32 * v69;
      v57.m128i_i32[0] ^= v56.m128i_i32[0];
      v72->v.m128_i32[0] = v57.m128i_i32[0];
      v72[1].v.m128_i32[0] = v57.m128i_i32[0];
      v72[2].v.m128_i32[0] = v57.m128i_i32[0];
      v72->v.m128_i32[1] = v56.m128i_i32[0];
      v72[1].v.m128_i32[1] = v56.m128i_i32[0];
      v72[2].v.m128_i32[1] = v56.m128i_i32[0];
    }
  }
  else
  {
    _jacobian->a.linV4.m128_u64[0] = 0;
    _jacobian->a.linV4.m128_i32[2] = 0;
    _jacobian->b.linV4.m128_u64[0] = 0;
    _jacobian->b.linV4.m128_i32[2] = 0;
    _jacobian->a.angV4.m128_u64[0] = 1065353216;
    _jacobian->a.angV4.m128_i32[2] = 0;
    _jacobian->b.angV4.m128_u64[0] = 0x80000000BF800000LL;
    _jacobian->b.angV4.m128_i32[2] = 0x80000000;
    _jacobian[1].a.linV4.m128_u64[0] = 0;
    _jacobian[1].a.linV4.m128_i32[2] = 0;
    _jacobian[1].b.linV4.m128_u64[0] = 0;
    _jacobian[1].b.linV4.m128_i32[2] = 0;
    _jacobian[1].a.angV4.m128_u64[0] = 0x3F80000000000000LL;
    _jacobian[1].a.angV4.m128_i32[2] = 0;
    _jacobian[1].b.angV4.m128_u64[0] = 0xBF80000080000000LL;
    _jacobian[1].b.angV4.m128_i32[2] = 0x80000000;
    _jacobian[2].a.linV4.m128_u64[0] = 0;
    _jacobian[2].a.linV4.m128_i32[2] = 0;
    _jacobian[2].b.linV4.m128_u64[0] = 0;
    _jacobian[2].b.linV4.m128_i32[2] = 0;
    _jacobian[2].a.angV4.m128_u64[0] = 0;
    _jacobian[2].a.angV4.m128_i32[2] = 1065353216;
    _jacobian[2].b.angV4.m128_u64[0] = 0x8000000080000000LL;
    _jacobian[2].b.angV4.m128_i32[2] = -1082130432;
    v73 = _bodyB->integratedAngularVelocity.y - v129->integratedAngularVelocity.y;
    v74 = _bodyB->integratedAngularVelocity.z - v129->integratedAngularVelocity.z;
    v75 = o[0];
    o[0]->elt[0][2] = _bodyB->integratedAngularVelocity.x - v129->integratedAngularVelocity.x;
    v75->elt[2][0] = v73;
    v75[1].elt[0][1] = v74;
    orientationMaxCorrectiveAngle_low = (__m128)LODWORD(_config->orientationMaxCorrectiveAngle);
    orientationMaxCorrectiveAngle_low.m128_f32[0] = orientationMaxCorrectiveAngle_low.m128_f32[0] * 0.017453292;
    if ( v51 <= orientationMaxCorrectiveAngle_low.m128_f32[0] )
    {
      orientationCorrectionDamping = _config->orientationCorrectionDamping;
      v79.m128_f32[0] = v139.m128_f32[0] * orientationCorrectionDamping;
      rkMatrix.elt[0][0] = v139.m128_f32[0] * orientationCorrectionDamping;
      v91 = v138.m128_f32[0] * orientationCorrectionDamping;
      rkMatrix.elt[0][1] = v138.m128_f32[0] * orientationCorrectionDamping;
      v78 = v123 * orientationCorrectionDamping;
      v77 = v127;
    }
    else
    {
      orientationMaxCorrectiveAngle_low.m128_f32[0] = sinf(orientationMaxCorrectiveAngle_low.m128_f32[0]);
      v77 = v127;
      if ( v125 <= 0.001 )
      {
        *(__m128 *)o = orientationMaxCorrectiveAngle_low;
        v146 = RBX::Solver::ConstraintOrientation::buildEquation(RBX::Solver::ConstraintJacobianPair *,unsigned char *,RBX::Solver::ConstraintVariables *,RBX::Solver::ConstraintVariables *,RBX::Solver::SolverBodyDynamicProperties const&,RBX::Solver::SolverBodyDynamicProperties const&,G3D::CoordinateFrame const&,G3D::CoordinateFrame const&,RBX::SolverConfig const&,float)::$_0::operator()(
                 &v137,
                 &v143);
        orientationMaxCorrectiveAngle_low.m128_i32[0] = LODWORD(v146.x);
        orientationMaxCorrectiveAngle_low.m128_i32[1] = LODWORD(v146.y);
        v79 = _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)o, *(__m128 *)o, 224), orientationMaxCorrectiveAngle_low);
        v78 = v146.z * *(float *)o;
      }
      else
      {
        orientationMaxCorrectiveAngle_low.m128_f32[0] = orientationMaxCorrectiveAngle_low.m128_f32[0] / v125;
        v78 = v123 * orientationMaxCorrectiveAngle_low.m128_f32[0];
        v79 = _mm_mul_ps(
                v139,
                _mm_shuffle_ps(orientationMaxCorrectiveAngle_low, orientationMaxCorrectiveAngle_low, 224));
      }
      _mm_storel_ps((double *)&rkMatrix, v79);
      LODWORD(v91) = _mm_shuffle_ps(v79, v79, 229).m128_u32[0];
    }
    v77->v.m128_i32[2] = v79.m128_i32[0];
    v77[1].reaction = v91;
    v77[2].reaction = v78;
  }
}


// Address: 0x1678bb0 | Name: _ZZN3RBX6Solver21ConstraintOrientation13buildEquationEPNS0_22ConstraintJacobianPairEPhPNS0_19ConstraintVariablesES6_RKNS0_27SolverBodyDynamicPropertiesES9_RKN3G3D15CoordinateFrameESD_RKNS_12SolverConfigEfENK3$_0clERKNSA_7Matrix3E
double __fastcall RBX::Solver::ConstraintOrientation::buildEquation(RBX::Solver::ConstraintJacobianPair *,unsigned char *,RBX::Solver::ConstraintVariables *,RBX::Solver::ConstraintVariables *,RBX::Solver::SolverBodyDynamicProperties const&,RBX::Solver::SolverBodyDynamicProperties const&,G3D::CoordinateFrame const&,G3D::CoordinateFrame const&,RBX::SolverConfig const&,float)::$_0::operator()(
        const const struct {_BYTE gap0;} *this,
        const RBX::Matrix3 *o)
{
  float v2; // xmm1_4
  float v3; // xmm1_4
  float v4; // xmm1_4
  G3D::Vector3 v6[2]; // [rsp+0h] [rbp-18h] BYREF

  v2 = (float)((float)(*((float *)this + 8) * 0.0) + (float)((float)(*((float *)this + 7) * 0.0) + *((float *)this + 6)))
     + 0.0;
  _mm_storel_ps(
    (double *)&v6[0].x,
    _mm_add_ps(
      (__m128)0x3F800000u,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 5)),
          (__m128)0LL),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 4)),
            (__m128)0LL),
          _mm_unpacklo_ps((__m128)*(unsigned int *)&this->gap0, (__m128)*((unsigned int *)this + 3))))));
  v6[0].z = v2;
  if ( G3D::Vector3::unitize(v6, v2) < 0.0099999998 )
  {
    v3 = (float)((float)(*((float *)this + 8) * 0.0)
               + (float)((float)(*((float *)this + 6) * 0.0) + *((float *)this + 7)))
       + 0.0;
    _mm_storel_ps(
      (double *)&v6[0].x,
      _mm_add_ps(
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 5)),
            (__m128)0LL),
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 4)),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)*(unsigned int *)&this->gap0, (__m128)*((unsigned int *)this + 3)),
              (__m128)0LL))),
        *(__m128 *)&up.x));
    v6[0].z = v3;
    if ( G3D::Vector3::unitize(v6, v3) < 0.0099999998 )
    {
      v4 = (float)((float)((float)(0.0 * *((float *)this + 7)) + (float)(*((float *)this + 6) * 0.0))
                 + *((float *)this + 8))
         + 1.0;
      _mm_storel_ps(
        (double *)&v6[0].x,
        _mm_add_ps(
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 5)),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 4)),
                (__m128)0LL),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)*(unsigned int *)&this->gap0, (__m128)*((unsigned int *)this + 3)),
                (__m128)0LL))),
          (__m128)0LL));
      v6[0].z = v4;
      G3D::Vector3::unitize(v6, v4);
    }
  }
  return *(double *)&v6[0].x;
}


// Address: 0x1678d50 | Name: _ZN3RBX6Solver21ConstraintOrientation16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ConstraintOrientation::buildEquationLDL(
        RBX::Solver::ConstraintOrientation *this,
        RBX::Solver::ConstraintStreamInterface *_stream,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyA,
        const RBX::Solver::SolverBodyDynamicProperties *_bodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        __m128i _dt,
        const RBX::SolverConfig *_config)
{
  __m128 x_low; // xmm7
  __m128 y_low; // xmm4
  __m128 z_low; // xmm0
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  __m128 v16; // xmm8
  __m128 v17; // xmm3
  float v18; // xmm6_4
  float v19; // xmm5_4
  __m128 v20; // xmm0
  __m128 v21; // xmm3
  __m128 v22; // xmm4
  __m128 v23; // xmm1
  __m128 v24; // xmm3
  __m128 v25; // xmm5
  __m128 v26; // xmm4
  __m128 v27; // xmm7
  __m128 v28; // xmm4
  __m128 v29; // xmm0
  __m128 v30; // xmm2
  __m128 v31; // xmm1
  __m128 v32; // xmm8
  __m128 v33; // xmm3
  float v34; // xmm6_4
  float v35; // xmm5_4
  __m128 v36; // xmm0
  __m128 v37; // xmm3
  __m128 v38; // xmm4
  __m128 v39; // xmm1
  __m128 v40; // xmm3
  __m128 v41; // xmm5
  __m128 v42; // xmm4
  G3D::Matrix3 *p_rkMatrix; // rcx
  bool v44; // cc
  __m128 v45; // xmm2
  __m128 v46; // xmm3
  __m128 v47; // xmm1
  __m128i v48; // xmm1
  __m128 v49; // xmm0
  float v50; // xmm3_4
  RBX::Solver::ConstraintStreamInterface *v51; // rbp
  RBX::Solver::ConstraintStreamInterface::Data *mData; // rax
  float v53; // ecx
  float v54; // edx
  float v55; // esi
  __m128i v56; // xmm11
  __m128i v57; // xmm0
  __m128i v58; // xmm2
  __m128i v59; // xmm3
  float v60; // ecx
  float v61; // edx
  float v62; // esi
  __m128i v63; // xmm12
  __m128i v64; // xmm4
  __m128i v65; // xmm6
  float v66; // ecx
  float v67; // edx
  float v68; // esi
  __m128i v69; // xmm9
  __m128i v70; // xmm10
  __m128i v71; // xmm8
  float v72; // xmm1_4
  float v73; // xmm7_4
  float v74; // xmm5_4
  __m128i v75; // xmm1
  __m128i v76; // xmm0
  float v77; // xmm4_4
  RBX::Solver::ConstraintStreamInterface *v78; // rdx
  RBX::Solver::ConstraintStreamInterface::Data *v79; // rax
  float v80; // xmm1_4
  float v81; // xmm2_4
  __m128 orientationMaxCorrectiveAngle_low; // xmm0
  RBX::Solver::ConstraintStreamInterface *v83; // rbx
  float v84; // xmm1_4
  __m128 v85; // xmm2
  __m128 v86; // xmm0
  __m128 v87; // xmm2
  float orientationCorrectionDamping; // xmm0_4
  float v89; // xmm3_4
  unsigned int v90; // ecx
  __m128i v91; // xmm0
  __m128i v92; // xmm2
  __m128i v93; // xmm1
  __m128i si128; // xmm11
  __m128 v95; // xmm2
  __m128i v96; // xmm13
  float x; // ecx
  float y; // edx
  float z; // esi
  __m128i v100; // xmm12
  __m128i v101; // xmm5
  __m128i v102; // xmm6
  float v103; // ecx
  float v104; // edx
  float v105; // esi
  __m128i v106; // xmm9
  __m128i v107; // xmm10
  __m128i v108; // xmm8
  __m128 v109; // xmm0
  float v110; // xmm4_4
  __m128 v111; // xmm0
  __m128 v112; // xmm3
  float v113; // xmm4_4
  float v114; // xmm7_4
  float v115; // xmm4_4
  __int32 v116; // xmm4_4
  RBX::Solver::ConstraintStreamInterface::Data *v117; // rax
  float v118; // [rsp+8h] [rbp-160h]
  float v119; // [rsp+Ch] [rbp-15Ch]
  float v120; // [rsp+10h] [rbp-158h] BYREF
  int v121; // [rsp+14h] [rbp-154h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+18h] [rbp-150h] BYREF
  G3D::Vector3 v123; // [rsp+40h] [rbp-128h] BYREF
  G3D::Vector3 v124; // [rsp+50h] [rbp-118h] BYREF
  G3D::Vector3 v125; // [rsp+60h] [rbp-108h] BYREF
  G3D::Vector3 vector; // [rsp+70h] [rbp-F8h] BYREF
  G3D::Matrix3 v127; // [rsp+80h] [rbp-E8h] BYREF
  RBX::Solver::ConstraintStreamInterface *v128; // [rsp+A8h] [rbp-C0h]
  __m128i v129; // [rsp+B0h] [rbp-B8h]
  __m128 v130; // [rsp+C0h] [rbp-A8h]
  __m128 v131; // [rsp+D0h] [rbp-98h]
  RBX::Matrix3 v132; // [rsp+E8h] [rbp-80h] BYREF
  G3D::Matrix3 v133; // [rsp+110h] [rbp-58h] BYREF
  RBX::Vector3 v134; // 0:kr00_12.12
  RBX::Vector3 v135; // 0:kr14_12.12

  v129 = _dt;
  v128 = _stream;
  x_low = (__m128)LODWORD(this->axisA.x);
  y_low = (__m128)LODWORD(this->axisA.y);
  z_low = (__m128)LODWORD(this->axisA.z);
  v14 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]));
  v15 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]));
  v16 = _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]));
  v17 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v16),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v15),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v14)));
  v18 = _cA->rotation.elt[2][0];
  v19 = _cA->rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v19) + (float)(x_low.m128_f32[0] * v18);
  x_low.m128_i32[0] = LODWORD(_cA->rotation.elt[2][2]);
  _mm_storel_ps((double *)&vector.x, v17);
  vector.z = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0];
  v20 = (__m128)LODWORD(this->secondaryAxisA.x);
  v21 = (__m128)LODWORD(this->secondaryAxisA.y);
  v22 = (__m128)LODWORD(this->secondaryAxisA.z);
  _mm_storel_ps(
    (double *)&v125.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v16),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v15), _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v14))));
  v125.z = (float)((float)(v19 * v21.m128_f32[0]) + (float)(v18 * v20.m128_f32[0]))
         + (float)(x_low.m128_f32[0] * v22.m128_f32[0]);
  G3D::Matrix3::setColumn(&v133, 0, &vector);
  G3D::Matrix3::setColumn(&v133, 1, &v125);
  v23 = (__m128)_mm_loadl_epi64((const __m128i *)&v125.y);
  v24 = (__m128)_mm_shuffle_epi32((__m128i)v23, 229);
  v25 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&vector.y, 229);
  v26 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v125.x), v24, 0), v24, 226),
            (__m128)*(unsigned __int64 *)&vector.y),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vector.x), v25, 0), v25, 226), v23));
  v23.m128_f32[0] = (float)(v23.m128_f32[0] * vector.x) - (float)(vector.y * v125.x);
  _mm_storel_ps((double *)&v132, v26);
  LODWORD(v132.elt[0][2]) = v23.m128_i32[0];
  G3D::Matrix3::setColumn(&v133, 2, (const G3D::Vector3 *)&v132);
  v27 = (__m128)LODWORD(this->axisB.x);
  v28 = (__m128)LODWORD(this->axisB.y);
  v29 = (__m128)LODWORD(this->axisB.z);
  v30 = _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0]));
  v31 = _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]));
  v32 = _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]));
  v33 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v32),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v31), _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v30)));
  v34 = _cB->rotation.elt[2][0];
  v35 = _cB->rotation.elt[2][1];
  v28.m128_f32[0] = (float)(v28.m128_f32[0] * v35) + (float)(v27.m128_f32[0] * v34);
  v27.m128_i32[0] = LODWORD(_cB->rotation.elt[2][2]);
  _mm_storel_ps((double *)&v124.x, v33);
  v124.z = (float)(v29.m128_f32[0] * v27.m128_f32[0]) + v28.m128_f32[0];
  v36 = (__m128)LODWORD(this->secondaryAxisB.x);
  v37 = (__m128)LODWORD(this->secondaryAxisB.y);
  v38 = (__m128)LODWORD(this->secondaryAxisB.z);
  _mm_storel_ps(
    (double *)&v123.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v32),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v31), _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v30))));
  v123.z = (float)((float)(v35 * v37.m128_f32[0]) + (float)(v34 * v36.m128_f32[0]))
         + (float)(v27.m128_f32[0] * v38.m128_f32[0]);
  G3D::Matrix3::setColumn(&v132, 0, &v124);
  G3D::Matrix3::setColumn(&v132, 1, &v123);
  v39 = (__m128)_mm_loadl_epi64((const __m128i *)&v123.y);
  v40 = (__m128)_mm_shuffle_epi32((__m128i)v39, 229);
  v41 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v124.y, 229);
  v42 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v123.x), v40, 0), v40, 226),
            (__m128)*(unsigned __int64 *)&v124.y),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v124.x), v41, 0), v41, 226), v39));
  v39.m128_f32[0] = (float)(v39.m128_f32[0] * v124.x) - (float)(v124.y * v123.x);
  _mm_storel_ps((double *)&v127, v42);
  LODWORD(v127.elt[0][2]) = v39.m128_i32[0];
  G3D::Matrix3::setColumn(&v132, 2, (const G3D::Vector3 *)&v127);
  G3D::Matrix3::transpose(&rkMatrix, &v133);
  G3D::Matrix3::operator*(&v127, &v132, &rkMatrix);
  v120 = (float)((float)((float)(v127.elt[0][0] + v127.elt[1][1]) + v127.elt[2][2]) + -1.0) * 0.5;
  v121 = -1082130432;
  p_rkMatrix = (G3D::Matrix3 *)&v121;
  if ( v120 > -1.0 )
    p_rkMatrix = (G3D::Matrix3 *)&v120;
  v44 = p_rkMatrix->elt[0][0] >= 1.0;
  rkMatrix.elt[0][0] = 1.0;
  if ( v44 )
    p_rkMatrix = &rkMatrix;
  v120 = p_rkMatrix->elt[0][0];
  v45 = (__m128)LODWORD(v127.elt[1][0]);
  v46 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v127.elt[2][1]), (__m128)LODWORD(v127.elt[0][2])),
            (__m128)*(unsigned __int64 *)&v127.elt[1][2]),
          *(__m128 *)&stru_3EB1B0.x);
  v47 = _mm_shuffle_ps(v46, v46, 229);
  *(_QWORD *)&rkMatrix.elt[0][0] = __PAIR64__(v47.m128_u32[0], v46.m128_u32[0]);
  v45.m128_f32[0] = (float)(v127.elt[1][0] - v127.elt[0][1]) * 0.5;
  rkMatrix.elt[0][2] = v45.m128_f32[0];
  v131 = v46;
  v130 = v47;
  v118 = v45.m128_f32[0];
  v49 = v45;
  v49.m128_f32[0] = fsqrt(
                      (float)(v45.m128_f32[0] * v45.m128_f32[0])
                    + (float)((float)(v47.m128_f32[0] * v47.m128_f32[0]) + (float)(v46.m128_f32[0] * v46.m128_f32[0])));
  v48 = _mm_cvtsi32_si128(LODWORD(v120));
  v119 = v49.m128_f32[0];
  v49.m128_f32[0] = atan2f(v49.m128_f32[0], *(float *)v48.m128i_i32);
  v50 = v49.m128_f32[0];
  if ( this->isCompliant )
  {
    v51 = v128;
    if ( v49.m128_f32[0] >= 0.00017453292 )
    {
      v130 = v49;
      v86 = (__m128)LODWORD(v119);
      if ( v119 <= 0.001 )
      {
        v134 = RBX::Solver::ConstraintOrientation::buildEquationLDL(RBX::Solver::ConstraintStreamInterface &,RBX::Solver::SolverBodyDynamicProperties const&,RBX::Solver::SolverBodyDynamicProperties const&,G3D::CoordinateFrame const&,G3D::CoordinateFrame const&,RBX::SolverConfig const&,float)::$_1::operator()(
                 &v127,
                 &v132);
        v86.m128_i32[0] = LODWORD(v134.x);
        v86.m128_i32[1] = LODWORD(v134.y);
        v48.m128i_i32[0] = LODWORD(v134.z);
      }
      else
      {
        v87 = (__m128)0x3F800000u;
        v87.m128_f32[0] = 1.0 / v119;
        v48 = (__m128i)LODWORD(v118);
        *(float *)v48.m128i_i32 = v118 * (float)(1.0 / v119);
        v86 = _mm_mul_ps(v131, _mm_shuffle_ps(v87, v87, 224));
      }
      _mm_storel_ps((double *)&rkMatrix, v86);
      LODWORD(rkMatrix.elt[0][2]) = _mm_cvtsi128_si32(v48);
      _mm_storel_ps((double *)&this->cachedAxis.x, v86);
      this->cachedAxis.z = rkMatrix.elt[0][2];
      G3D::Vector3::generateStableOrthonormalBasis(
        &this->cachedOrthoAxisB1,
        &this->cachedOrthoAxisB2,
        (G3D::Vector3 *)&rkMatrix,
        1);
      mData = v51->data.mData;
      mData->jacobian.a.linV4.m128_u64[0] = 0;
      mData->jacobian.a.linV4.m128_i32[2] = 0;
      mData->jacobian.b.linV4.m128_u64[0] = 0;
      mData->jacobian.b.linV4.m128_i32[2] = 0;
      v90 = LODWORD(rkMatrix.elt[0][0]);
      mData->jacobian.a.angV4.m128_i32[0] = LODWORD(rkMatrix.elt[0][0]);
      v91 = _mm_loadl_epi64((const __m128i *)&rkMatrix.elt[0][1]);
      v92 = _mm_shuffle_epi32(v91, 212);
      mData->jacobian.a.angV4.m128_i32[1] = _mm_cvtsi128_si32(v91);
      mData->jacobian.a.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v92, 78));
      v93 = _mm_cvtsi32_si128(v90);
      si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v95 = (__m128)_mm_shuffle_epi32(v92, 232);
      v96 = _mm_shuffle_epi32((__m128i)v95, 229);
      mData->jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v93, si128));
      mData->jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128((__m128i)v95, si128));
      mData->jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v96, si128));
      mData[1].jacobian.a.linV4.m128_u64[0] = 0;
      mData[1].jacobian.a.linV4.m128_i32[2] = 0;
      mData[1].jacobian.b.linV4.m128_u64[0] = 0;
      mData[1].jacobian.b.linV4.m128_i32[2] = 0;
      x = this->cachedOrthoAxisB1.x;
      mData[1].jacobian.a.ang.x = x;
      y = this->cachedOrthoAxisB1.y;
      mData[1].jacobian.a.ang.y = y;
      z = this->cachedOrthoAxisB1.z;
      mData[1].jacobian.a.ang.z = z;
      v100 = _mm_cvtsi32_si128(LODWORD(x));
      v101 = _mm_cvtsi32_si128(LODWORD(y));
      v102 = _mm_cvtsi32_si128(LODWORD(z));
      mData[1].jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v100, si128));
      mData[1].jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v101, si128));
      mData[1].jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v102, si128));
      mData[2].jacobian.a.linV4.m128_u64[0] = 0;
      mData[2].jacobian.a.linV4.m128_i32[2] = 0;
      mData[2].jacobian.b.linV4.m128_u64[0] = 0;
      mData[2].jacobian.b.linV4.m128_i32[2] = 0;
      v103 = this->cachedOrthoAxisB2.x;
      mData[2].jacobian.a.ang.x = v103;
      v104 = this->cachedOrthoAxisB2.y;
      mData[2].jacobian.a.ang.y = v104;
      v105 = this->cachedOrthoAxisB2.z;
      mData[2].jacobian.a.ang.z = v105;
      v106 = _mm_cvtsi32_si128(LODWORD(v103));
      v107 = _mm_cvtsi32_si128(LODWORD(v104));
      v108 = _mm_cvtsi32_si128(LODWORD(v105));
      mData[2].jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v106, si128));
      mData[2].jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v107, si128));
      mData[2].jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v108, si128));
      v109 = _mm_mul_ps(
               _mm_sub_ps(
                 (__m128)*(unsigned __int64 *)&_bodyA->angularVelocity.y,
                 (__m128)*(unsigned __int64 *)&_bodyB->angularVelocity.y),
               v95);
      v110 = (float)((float)(_bodyA->angularVelocity.x - _bodyB->angularVelocity.x) * *(float *)v93.m128i_i32)
           + v109.m128_f32[0];
      v111 = _mm_shuffle_ps(v109, v109, 229);
      v111.m128_f32[0] = v111.m128_f32[0] + v110;
      v112 = _mm_mul_ps(_mm_unpacklo_ps(v130, v111), (__m128)*(unsigned __int64 *)&this->complianceP);
      v113 = *(float *)v129.m128i_i32;
      v112.m128_f32[0] = fmaxf(
                           fminf(
                             (float)((float)(v112.m128_f32[0] - _mm_shuffle_ps(v112, v112, 229).m128_f32[0])
                                   * *(float *)v129.m128i_i32)
                           + v111.m128_f32[0],
                             this->complianceMaxAngularVelocity),
                           COERCE_FLOAT(LODWORD(this->complianceMaxAngularVelocity) ^ si128.m128i_i32[0]));
      v114 = _bodyA->integratedAngularVelocity.x - _bodyB->integratedAngularVelocity.x;
      v111.m128_f32[0] = _bodyA->integratedAngularVelocity.y - _bodyB->integratedAngularVelocity.y;
      v95.m128_f32[0] = (float)(v95.m128_f32[0] * v111.m128_f32[0]) + (float)(*(float *)v93.m128i_i32 * v114);
      *(float *)v93.m128i_i32 = _bodyA->integratedAngularVelocity.z - _bodyB->integratedAngularVelocity.z;
      mData->reaction.vel = v112.m128_f32[0]
                          - (float)((float)(*(float *)v96.m128i_i32 * *(float *)v93.m128i_i32) + v95.m128_f32[0]);
      LODWORD(mData[1].reaction.vel) = COERCE_UNSIGNED_INT(
                                         (float)(*(float *)v102.m128i_i32 * *(float *)v93.m128i_i32)
                                       + (float)((float)(*(float *)v101.m128i_i32 * v111.m128_f32[0])
                                               + (float)(*(float *)v100.m128i_i32 * v114)))
                                     ^ si128.m128i_i32[0];
      LODWORD(mData[2].reaction.vel) = COERCE_UNSIGNED_INT(
                                         (float)(*(float *)v93.m128i_i32 * *(float *)v108.m128i_i32)
                                       + (float)((float)(v111.m128_f32[0] * *(float *)v107.m128i_i32)
                                               + (float)(v114 * *(float *)v106.m128i_i32)))
                                     ^ si128.m128i_i32[0];
      v115 = v113 * this->complianceMaxTorque;
      mData->maxImpulse.vel = v115;
      mData[1].maxImpulse.vel = v115;
      mData[2].maxImpulse.vel = v115;
      v116 = LODWORD(v115) ^ si128.m128i_i32[0];
      LODWORD(mData->minImpulse.vel) = v116;
      LODWORD(mData[1].minImpulse.vel) = v116;
      LODWORD(mData[2].minImpulse.vel) = v116;
    }
    else
    {
      mData = v128->data.mData;
      mData->jacobian.a.linV4.m128_u64[0] = 0;
      mData->jacobian.a.linV4.m128_i32[2] = 0;
      mData->jacobian.b.linV4.m128_u64[0] = 0;
      mData->jacobian.b.linV4.m128_i32[2] = 0;
      v53 = this->cachedAxis.x;
      mData->jacobian.a.ang.x = v53;
      v54 = this->cachedAxis.y;
      mData->jacobian.a.ang.y = v54;
      v55 = this->cachedAxis.z;
      mData->jacobian.a.ang.z = v55;
      v56 = _mm_cvtsi32_si128(LODWORD(v53));
      v57 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v58 = _mm_cvtsi32_si128(LODWORD(v54));
      v59 = _mm_cvtsi32_si128(LODWORD(v55));
      mData->jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v56, v57));
      mData->jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v58, v57));
      mData->jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v59, v57));
      mData[1].jacobian.a.linV4.m128_u64[0] = 0;
      mData[1].jacobian.a.linV4.m128_i32[2] = 0;
      mData[1].jacobian.b.linV4.m128_u64[0] = 0;
      mData[1].jacobian.b.linV4.m128_i32[2] = 0;
      v60 = this->cachedOrthoAxisB1.x;
      mData[1].jacobian.a.ang.x = v60;
      v61 = this->cachedOrthoAxisB1.y;
      mData[1].jacobian.a.ang.y = v61;
      v62 = this->cachedOrthoAxisB1.z;
      mData[1].jacobian.a.ang.z = v62;
      v63 = _mm_cvtsi32_si128(LODWORD(v60));
      v64 = _mm_cvtsi32_si128(LODWORD(v61));
      v65 = _mm_cvtsi32_si128(LODWORD(v62));
      mData[1].jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v63, v57));
      mData[1].jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v64, v57));
      mData[1].jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v65, v57));
      mData[2].jacobian.a.linV4.m128_u64[0] = 0;
      mData[2].jacobian.a.linV4.m128_i32[2] = 0;
      mData[2].jacobian.b.linV4.m128_u64[0] = 0;
      mData[2].jacobian.b.linV4.m128_i32[2] = 0;
      v66 = this->cachedOrthoAxisB2.x;
      mData[2].jacobian.a.ang.x = v66;
      v67 = this->cachedOrthoAxisB2.y;
      mData[2].jacobian.a.ang.y = v67;
      v68 = this->cachedOrthoAxisB2.z;
      mData[2].jacobian.a.ang.z = v68;
      v69 = _mm_cvtsi32_si128(LODWORD(v66));
      v70 = _mm_cvtsi32_si128(LODWORD(v67));
      v71 = _mm_cvtsi32_si128(LODWORD(v68));
      mData[2].jacobian.b.angV4.m128_i32[0] = _mm_cvtsi128_si32(_mm_xor_si128(v69, v57));
      mData[2].jacobian.b.angV4.m128_i32[1] = _mm_cvtsi128_si32(_mm_xor_si128(v70, v57));
      mData[2].jacobian.b.angV4.m128_i32[2] = _mm_cvtsi128_si32(_mm_xor_si128(v71, v57));
      v72 = _bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x;
      v73 = _bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y;
      v74 = _bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z;
      mData->reaction.vel = (float)(*(float *)v59.m128i_i32 * v74)
                          + (float)((float)(*(float *)v58.m128i_i32 * v73) + (float)(*(float *)v56.m128i_i32 * v72));
      mData[1].reaction.vel = (float)(*(float *)v65.m128i_i32 * v74)
                            + (float)((float)(*(float *)v64.m128i_i32 * v73) + (float)(*(float *)v63.m128i_i32 * v72));
      mData[2].reaction.vel = (float)(v74 * *(float *)v71.m128i_i32)
                            + (float)((float)(v73 * *(float *)v70.m128i_i32) + (float)(v72 * *(float *)v69.m128i_i32));
      v75 = v129;
      *(float *)v75.m128i_i32 = *(float *)v129.m128i_i32 * this->complianceMaxTorque;
      v76 = _mm_xor_si128(v57, v75);
      LODWORD(mData->minImpulse.vel) = _mm_cvtsi128_si32(v76);
      LODWORD(mData[1].minImpulse.vel) = _mm_cvtsi128_si32(v76);
      LODWORD(mData[2].minImpulse.vel) = _mm_cvtsi128_si32(v76);
      LODWORD(mData->maxImpulse.vel) = v75.m128i_i32[0];
      LODWORD(mData[1].maxImpulse.vel) = v75.m128i_i32[0];
      LODWORD(mData[2].maxImpulse.vel) = v75.m128i_i32[0];
    }
    mData->reaction.pos = 0.0;
    mData[1].reaction.pos = 0.0;
    mData[2].reaction.pos = 0.0;
    mData->maxImpulse.pos = 0.0;
    mData[1].maxImpulse.pos = 0.0;
    mData[2].maxImpulse.pos = 0.0;
    mData->minImpulse.pos = 0.0;
    mData[1].minImpulse.pos = 0.0;
    mData[2].minImpulse.pos = 0.0;
  }
  else
  {
    v77 = v130.m128_f32[0];
    v78 = v128;
    v79 = v128->data.mData;
    v79->jacobian.a.linV4.m128_u64[0] = 0;
    v79->jacobian.a.linV4.m128_i32[2] = 0;
    v79->jacobian.b.linV4.m128_u64[0] = 0;
    v79->jacobian.b.linV4.m128_i32[2] = 0;
    v79->jacobian.a.angV4.m128_u64[0] = 1065353216;
    v79->jacobian.a.angV4.m128_i32[2] = 0;
    v79->jacobian.b.angV4.m128_u64[0] = 3212836864LL;
    v79->jacobian.b.angV4.m128_i32[2] = 0;
    v79[1].jacobian.a.linV4.m128_u64[0] = 0;
    v79[1].jacobian.a.linV4.m128_i32[2] = 0;
    v79[1].jacobian.b.linV4.m128_u64[0] = 0;
    v79[1].jacobian.b.linV4.m128_i32[2] = 0;
    v79[1].jacobian.a.angV4.m128_u64[0] = 0x3F80000000000000LL;
    v79[1].jacobian.a.angV4.m128_i32[2] = 0;
    v79[1].jacobian.b.angV4.m128_u64[0] = 0xBF80000000000000LL;
    v79[1].jacobian.b.angV4.m128_i32[2] = 0;
    v79[2].jacobian.a.linV4.m128_u64[0] = 0;
    v79[2].jacobian.a.linV4.m128_i32[2] = 0;
    v79[2].jacobian.b.linV4.m128_u64[0] = 0;
    v79[2].jacobian.b.linV4.m128_i32[2] = 0;
    v79[2].jacobian.a.angV4.m128_u64[0] = 0;
    v79[2].jacobian.a.angV4.m128_i32[2] = 1065353216;
    v79[2].jacobian.b.angV4.m128_u64[0] = 0;
    v79[2].jacobian.b.angV4.m128_i32[2] = -1082130432;
    v80 = _bodyB->integratedAngularVelocity.y - _bodyA->integratedAngularVelocity.y;
    v81 = _bodyB->integratedAngularVelocity.z - _bodyA->integratedAngularVelocity.z;
    v79->reaction.vel = _bodyB->integratedAngularVelocity.x - _bodyA->integratedAngularVelocity.x;
    v79[1].reaction.vel = v80;
    v79[2].reaction.vel = v81;
    orientationMaxCorrectiveAngle_low = (__m128)LODWORD(_config->orientationMaxCorrectiveAngle);
    orientationMaxCorrectiveAngle_low.m128_f32[0] = orientationMaxCorrectiveAngle_low.m128_f32[0] * 0.017453292;
    v83 = v78;
    if ( v50 <= orientationMaxCorrectiveAngle_low.m128_f32[0] )
    {
      orientationCorrectionDamping = _config->orientationCorrectionDamping;
      v85.m128_f32[0] = v131.m128_f32[0] * orientationCorrectionDamping;
      rkMatrix.elt[0][0] = v131.m128_f32[0] * orientationCorrectionDamping;
      v89 = v77 * orientationCorrectionDamping;
      rkMatrix.elt[0][1] = v77 * orientationCorrectionDamping;
      v84 = v118 * orientationCorrectionDamping;
    }
    else
    {
      orientationMaxCorrectiveAngle_low.m128_f32[0] = sinf(orientationMaxCorrectiveAngle_low.m128_f32[0]);
      if ( v119 <= 0.001 )
      {
        v129 = (__m128i)orientationMaxCorrectiveAngle_low;
        v135 = RBX::Solver::ConstraintOrientation::buildEquationLDL(RBX::Solver::ConstraintStreamInterface &,RBX::Solver::SolverBodyDynamicProperties const&,RBX::Solver::SolverBodyDynamicProperties const&,G3D::CoordinateFrame const&,G3D::CoordinateFrame const&,RBX::SolverConfig const&,float)::$_1::operator()(
                 &v127,
                 &v132);
        orientationMaxCorrectiveAngle_low.m128_i32[0] = LODWORD(v135.x);
        orientationMaxCorrectiveAngle_low.m128_i32[1] = LODWORD(v135.y);
        v85 = _mm_mul_ps(_mm_shuffle_ps((__m128)v129, (__m128)v129, 224), orientationMaxCorrectiveAngle_low);
        v84 = v135.z * *(float *)v129.m128i_i32;
      }
      else
      {
        orientationMaxCorrectiveAngle_low.m128_f32[0] = orientationMaxCorrectiveAngle_low.m128_f32[0] / v119;
        v84 = v118 * orientationMaxCorrectiveAngle_low.m128_f32[0];
        v85 = _mm_mul_ps(
                v131,
                _mm_shuffle_ps(orientationMaxCorrectiveAngle_low, orientationMaxCorrectiveAngle_low, 224));
      }
      _mm_storel_ps((double *)&rkMatrix, v85);
      LODWORD(v89) = _mm_shuffle_ps(v85, v85, 229).m128_u32[0];
    }
    rkMatrix.elt[0][2] = v84;
    v117 = v83->data.mData;
    LODWORD(v117->reaction.pos) = v85.m128_i32[0];
    v117[1].reaction.pos = v89;
    v117[2].reaction.pos = v84;
  }
}


// Address: 0x16799e0 | Name: _ZZN3RBX6Solver21ConstraintOrientation16buildEquationLDLERNS0_25ConstraintStreamInterfaceERKNS0_27SolverBodyDynamicPropertiesES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEfENK3$_1clERKNS7_7Matrix3E
double __fastcall RBX::Solver::ConstraintOrientation::buildEquationLDL(RBX::Solver::ConstraintStreamInterface &,RBX::Solver::SolverBodyDynamicProperties const&,RBX::Solver::SolverBodyDynamicProperties const&,G3D::CoordinateFrame const&,G3D::CoordinateFrame const&,RBX::SolverConfig const&,float)::$_1::operator()(
        const const struct {_BYTE gap0;} *this,
        const RBX::Matrix3 *o)
{
  float v2; // xmm1_4
  float v3; // xmm1_4
  float v4; // xmm1_4
  G3D::Vector3 v6[2]; // [rsp+0h] [rbp-18h] BYREF

  v2 = (float)((float)(*((float *)this + 8) * 0.0) + (float)((float)(*((float *)this + 7) * 0.0) + *((float *)this + 6)))
     + 0.0;
  _mm_storel_ps(
    (double *)&v6[0].x,
    _mm_add_ps(
      (__m128)0x3F800000u,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 5)),
          (__m128)0LL),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 4)),
            (__m128)0LL),
          _mm_unpacklo_ps((__m128)*(unsigned int *)&this->gap0, (__m128)*((unsigned int *)this + 3))))));
  v6[0].z = v2;
  if ( G3D::Vector3::unitize(v6, v2) < 0.0099999998 )
  {
    v3 = (float)((float)(*((float *)this + 8) * 0.0)
               + (float)((float)(*((float *)this + 6) * 0.0) + *((float *)this + 7)))
       + 0.0;
    _mm_storel_ps(
      (double *)&v6[0].x,
      _mm_add_ps(
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 5)),
            (__m128)0LL),
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 4)),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)*(unsigned int *)&this->gap0, (__m128)*((unsigned int *)this + 3)),
              (__m128)0LL))),
        *(__m128 *)&up.x));
    v6[0].z = v3;
    if ( G3D::Vector3::unitize(v6, v3) < 0.0099999998 )
    {
      v4 = (float)((float)((float)(0.0 * *((float *)this + 7)) + (float)(*((float *)this + 6) * 0.0))
                 + *((float *)this + 8))
         + 1.0;
      _mm_storel_ps(
        (double *)&v6[0].x,
        _mm_add_ps(
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 2), (__m128)*((unsigned int *)this + 5)),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 1), (__m128)*((unsigned int *)this + 4)),
                (__m128)0LL),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)*(unsigned int *)&this->gap0, (__m128)*((unsigned int *)this + 3)),
                (__m128)0LL))),
          (__m128)0LL));
      v6[0].z = v4;
      G3D::Vector3::unitize(v6, v4);
    }
  }
  return *(double *)&v6[0].x;
}


// Address: 0x1679df0 | Name: _ZNK3RBX6Solver21ConstraintOrientation9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintOrientation::serialize(
        const RBX::Solver::ConstraintOrientation *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // rax
  RBX::Solver::DebugSerializer *v4; // rax

  RBX::Solver::Constraint::serialize(this, s);
  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->axisA);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->axisB);
  v4 = RBX::Solver::DebugSerializer::operator&(v3, &this->secondaryAxisA);
  RBX::Solver::DebugSerializer::operator&(v4, &this->secondaryAxisB);
}


// Address: 0x1679e40 | Name: _ZNK3RBX6Solver15ConstraintCache9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintCache::serialize(
        const RBX::Solver::ConstraintCache *this,
        RBX::Solver::DebugSerializer *s)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbp
  float velocityImpulse; // ecx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float velocityReaction; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float velocitySor; // ecx
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  float velocityCacheDamping; // ecx
  __int64 v14; // rax
  unsigned __int64 v15; // rbp
  float positionImpulse; // ecx
  __int64 v17; // rax
  unsigned __int64 v18; // rbp
  float positionReaction; // ecx
  __int64 v20; // rax
  unsigned __int64 v21; // rbp
  float positionSor; // ecx
  __int64 v23; // rax
  unsigned __int64 v24; // rbp
  float positionCacheDamping; // ecx

  v2 = *(_QWORD *)s;
  v3 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v3 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v2 + v3 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v2 = *(_QWORD *)s;
  }
  velocityImpulse = this->velocityImpulse;
  *(_BYTE *)(v2 + v3) = LODWORD(this->velocityImpulse);
  *(_BYTE *)(*(_QWORD *)s + v3 + 1) = BYTE1(velocityImpulse);
  *(_BYTE *)(*(_QWORD *)s + v3 + 2) = BYTE2(velocityImpulse);
  *(_BYTE *)(*(_QWORD *)s + v3 + 3) = HIBYTE(velocityImpulse);
  v5 = *(_QWORD *)s;
  v6 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v5 + v6 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v5 = *(_QWORD *)s;
  }
  velocityReaction = this->velocityReaction;
  *(_BYTE *)(v5 + v6) = LOBYTE(velocityReaction);
  *(_BYTE *)(*(_QWORD *)s + v6 + 1) = BYTE1(velocityReaction);
  *(_BYTE *)(*(_QWORD *)s + v6 + 2) = BYTE2(velocityReaction);
  *(_BYTE *)(*(_QWORD *)s + v6 + 3) = HIBYTE(velocityReaction);
  v8 = *(_QWORD *)s;
  v9 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v8 = *(_QWORD *)s;
  }
  velocitySor = this->velocitySor;
  *(_BYTE *)(v8 + v9) = LOBYTE(velocitySor);
  *(_BYTE *)(*(_QWORD *)s + v9 + 1) = BYTE1(velocitySor);
  *(_BYTE *)(*(_QWORD *)s + v9 + 2) = BYTE2(velocitySor);
  *(_BYTE *)(*(_QWORD *)s + v9 + 3) = HIBYTE(velocitySor);
  v11 = *(_QWORD *)s;
  v12 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v12 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v11 + v12 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v11 = *(_QWORD *)s;
  }
  velocityCacheDamping = this->velocityCacheDamping;
  *(_BYTE *)(v11 + v12) = LOBYTE(velocityCacheDamping);
  *(_BYTE *)(*(_QWORD *)s + v12 + 1) = BYTE1(velocityCacheDamping);
  *(_BYTE *)(*(_QWORD *)s + v12 + 2) = BYTE2(velocityCacheDamping);
  *(_BYTE *)(*(_QWORD *)s + v12 + 3) = HIBYTE(velocityCacheDamping);
  v14 = *(_QWORD *)s;
  v15 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v15 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v14 + v15 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v14 = *(_QWORD *)s;
  }
  positionImpulse = this->positionImpulse;
  *(_BYTE *)(v14 + v15) = LOBYTE(positionImpulse);
  *(_BYTE *)(*(_QWORD *)s + v15 + 1) = BYTE1(positionImpulse);
  *(_BYTE *)(*(_QWORD *)s + v15 + 2) = BYTE2(positionImpulse);
  *(_BYTE *)(*(_QWORD *)s + v15 + 3) = HIBYTE(positionImpulse);
  v17 = *(_QWORD *)s;
  v18 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v18 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v17 + v18 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v17 = *(_QWORD *)s;
  }
  positionReaction = this->positionReaction;
  *(_BYTE *)(v17 + v18) = LOBYTE(positionReaction);
  *(_BYTE *)(*(_QWORD *)s + v18 + 1) = BYTE1(positionReaction);
  *(_BYTE *)(*(_QWORD *)s + v18 + 2) = BYTE2(positionReaction);
  *(_BYTE *)(*(_QWORD *)s + v18 + 3) = HIBYTE(positionReaction);
  v20 = *(_QWORD *)s;
  v21 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v21 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v20 + v21 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v20 = *(_QWORD *)s;
  }
  positionSor = this->positionSor;
  *(_BYTE *)(v20 + v21) = LOBYTE(positionSor);
  *(_BYTE *)(*(_QWORD *)s + v21 + 1) = BYTE1(positionSor);
  *(_BYTE *)(*(_QWORD *)s + v21 + 2) = BYTE2(positionSor);
  *(_BYTE *)(*(_QWORD *)s + v21 + 3) = HIBYTE(positionSor);
  v23 = *(_QWORD *)s;
  v24 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v24 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v23 + v24 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v23 = *(_QWORD *)s;
  }
  positionCacheDamping = this->positionCacheDamping;
  *(_BYTE *)(v23 + v24) = LOBYTE(positionCacheDamping);
  *(_BYTE *)(*(_QWORD *)s + v24 + 1) = BYTE1(positionCacheDamping);
  *(_BYTE *)(*(_QWORD *)s + v24 + 2) = BYTE2(positionCacheDamping);
  *(_BYTE *)(*(_QWORD *)s + v24 + 3) = HIBYTE(positionCacheDamping);
  RBX::Solver::MovingRegression::serialize(&this->velocityImpulseRegression, s);
  RBX::Solver::MovingRegression::serialize(&this->positionImpulseRegression, s);
}


// Address: 0x167a100 | Name: _ZNK3RBX6Solver16MovingRegression9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::MovingRegression::serialize(
        const RBX::Solver::MovingRegression *this,
        RBX::Solver::DebugSerializer *s)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbp
  float confidence; // ecx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float lastPoint; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float lastTangent; // ecx
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  float lastCurvature; // ecx

  v2 = *(_QWORD *)s;
  v3 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v3 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v2 + v3 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v2 = *(_QWORD *)s;
  }
  confidence = this->confidence;
  *(_BYTE *)(v2 + v3) = LODWORD(this->confidence);
  *(_BYTE *)(*(_QWORD *)s + v3 + 1) = BYTE1(confidence);
  *(_BYTE *)(*(_QWORD *)s + v3 + 2) = BYTE2(confidence);
  *(_BYTE *)(*(_QWORD *)s + v3 + 3) = HIBYTE(confidence);
  v5 = *(_QWORD *)s;
  v6 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v5 + v6 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v5 = *(_QWORD *)s;
  }
  lastPoint = this->lastPoint;
  *(_BYTE *)(v5 + v6) = LOBYTE(lastPoint);
  *(_BYTE *)(*(_QWORD *)s + v6 + 1) = BYTE1(lastPoint);
  *(_BYTE *)(*(_QWORD *)s + v6 + 2) = BYTE2(lastPoint);
  *(_BYTE *)(*(_QWORD *)s + v6 + 3) = HIBYTE(lastPoint);
  v8 = *(_QWORD *)s;
  v9 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v8 = *(_QWORD *)s;
  }
  lastTangent = this->lastTangent;
  *(_BYTE *)(v8 + v9) = LOBYTE(lastTangent);
  *(_BYTE *)(*(_QWORD *)s + v9 + 1) = BYTE1(lastTangent);
  *(_BYTE *)(*(_QWORD *)s + v9 + 2) = BYTE2(lastTangent);
  *(_BYTE *)(*(_QWORD *)s + v9 + 3) = HIBYTE(lastTangent);
  v11 = *(_QWORD *)s;
  v12 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v12 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v11 + v12 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v11 = *(_QWORD *)s;
  }
  lastCurvature = this->lastCurvature;
  *(_BYTE *)(v11 + v12) = LOBYTE(lastCurvature);
  *(_BYTE *)(*(_QWORD *)s + v12 + 1) = BYTE1(lastCurvature);
  *(_BYTE *)(*(_QWORD *)s + v12 + 2) = BYTE2(lastCurvature);
  *(_BYTE *)(*(_QWORD *)s + v12 + 3) = HIBYTE(lastCurvature);
}


// Address: 0x167a260 | Name: _ZNK3RBX6Solver19ConstraintVariables9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintVariables::serialize(
        const RBX::Solver::ConstraintVariables_0 *this,
        RBX::Solver::DebugSerializer *s)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbp
  __int32 v4; // ecx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  __int32 v7; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  __int32 v10; // ecx
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  __int32 v13; // ecx

  v2 = *(_QWORD *)s;
  v3 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v3 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v2 + v3 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v2 = *(_QWORD *)s;
  }
  v4 = this->v.m128_i32[0];
  *(_BYTE *)(v2 + v3) = this->v.m128_i32[0];
  *(_BYTE *)(*(_QWORD *)s + v3 + 1) = BYTE1(v4);
  *(_BYTE *)(*(_QWORD *)s + v3 + 2) = BYTE2(v4);
  *(_BYTE *)(*(_QWORD *)s + v3 + 3) = HIBYTE(v4);
  v5 = *(_QWORD *)s;
  v6 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v5 + v6 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v5 = *(_QWORD *)s;
  }
  v7 = this->v.m128_i32[1];
  *(_BYTE *)(v5 + v6) = v7;
  *(_BYTE *)(*(_QWORD *)s + v6 + 1) = BYTE1(v7);
  *(_BYTE *)(*(_QWORD *)s + v6 + 2) = BYTE2(v7);
  *(_BYTE *)(*(_QWORD *)s + v6 + 3) = HIBYTE(v7);
  v8 = *(_QWORD *)s;
  v9 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v8 = *(_QWORD *)s;
  }
  v10 = this->v.m128_i32[3];
  *(_BYTE *)(v8 + v9) = v10;
  *(_BYTE *)(*(_QWORD *)s + v9 + 1) = BYTE1(v10);
  *(_BYTE *)(*(_QWORD *)s + v9 + 2) = BYTE2(v10);
  *(_BYTE *)(*(_QWORD *)s + v9 + 3) = HIBYTE(v10);
  v11 = *(_QWORD *)s;
  v12 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v12 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v11 + v12 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v11 = *(_QWORD *)s;
  }
  v13 = this->v.m128_i32[2];
  *(_BYTE *)(v11 + v12) = v13;
  *(_BYTE *)(*(_QWORD *)s + v12 + 1) = BYTE1(v13);
  *(_BYTE *)(*(_QWORD *)s + v12 + 2) = BYTE2(v13);
  *(_BYTE *)(*(_QWORD *)s + v12 + 3) = HIBYTE(v13);
}


// Address: 0x167a3c0 | Name: _ZN3RBX6Solver11ForceLinear12computeForceERNS0_22ConstraintJacobianPairERKNS_2PVES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ForceLinear::computeForce(
        RBX::Solver::ForceLinear *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        const RBX::PV *_simBodyA,
        const RBX::PV *_simBodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  char v7; // al
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm10
  __m128 v11; // xmm8
  float z; // xmm10_4
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm11
  __m128 v17; // xmm9
  __m128 z_low; // xmm11
  __m128 v19; // xmm2
  float v20; // xmm2_4
  __m128 forceMagnitude_low; // xmm3
  float v22; // eax
  RBX::Solver::Force::RelativeTo relativeTo; // al
  __m128 v24; // xmm3
  __m128 v25; // xmm2
  float v26; // xmm2_4
  __m128 maxForce_low; // xmm4
  __m128 v28; // xmm5
  __m128 x_low; // xmm3
  __m128 y_low; // xmm2
  float v31; // xmm6_4
  float v32; // xmm4_4
  float v33; // xmm7_4
  float v34; // xmm2_4
  float v35; // xmm4_4
  float v36; // xmm10_4
  float v37; // xmm8_4
  float v38; // xmm5_4
  float v39; // xmm2_4
  float v40; // xmm11_4
  float x; // xmm10_4
  float y; // xmm5_4
  float v43; // xmm1_4
  float v44; // xmm1_4

  v7 = *((_BYTE *)this + 80);
  if ( (v7 & 1) != 0 )
  {
    v11 = (__m128)*(unsigned __int64 *)&_simBodyA->position.translation.x;
    z = _simBodyA->position.translation.z;
    if ( (v7 & 2) != 0 )
      goto LABEL_3;
LABEL_8:
    relativeTo = this->relativeTo;
    if ( relativeTo == RBX::Solver::Force::RelativeTo::RelativeTo_World )
    {
      v17 = (__m128)*(unsigned __int64 *)&this->force.x;
      v22 = this->force.z;
      z_low.m128_f32[0] = v22;
      goto LABEL_18;
    }
    if ( relativeTo == RBX::Solver::Force::RelativeTo::RelativeTo_PartB )
    {
      x_low = (__m128)LODWORD(this->force.x);
      y_low = (__m128)LODWORD(this->force.y);
      z_low = (__m128)LODWORD(this->force.z);
      v17 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(z_low, z_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(y_low, y_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(x_low, x_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0])))));
      v26 = (float)(y_low.m128_f32[0] * _cB->rotation.elt[2][1]) + (float)(x_low.m128_f32[0] * _cB->rotation.elt[2][0]);
      z_low.m128_f32[0] = z_low.m128_f32[0] * _cB->rotation.elt[2][2];
    }
    else
    {
      if ( relativeTo )
      {
        v22 = 0.0;
        z_low.m128_i32[0] = 0;
        v17 = 0;
        goto LABEL_18;
      }
      v24 = (__m128)LODWORD(this->force.x);
      v25 = (__m128)LODWORD(this->force.y);
      z_low = (__m128)LODWORD(this->force.z);
      v17 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(z_low, z_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v25, v25, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v24, v24, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0])))));
      v26 = (float)(v25.m128_f32[0] * _cA->rotation.elt[2][1]) + (float)(v24.m128_f32[0] * _cA->rotation.elt[2][0]);
      z_low.m128_f32[0] = z_low.m128_f32[0] * _cA->rotation.elt[2][2];
    }
    z_low.m128_f32[0] = z_low.m128_f32[0] + v26;
    v22 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)z_low));
    goto LABEL_18;
  }
  v8 = (__m128)LODWORD(this->pivotA.x);
  v9 = (__m128)LODWORD(this->pivotA.y);
  v10 = (__m128)LODWORD(this->pivotA.z);
  v11 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&_cA->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v10, v10, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v9, v9, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0]))))));
  z = (float)((float)(v10.m128_f32[0] * _cA->rotation.elt[2][2])
            + (float)((float)(v9.m128_f32[0] * _cA->rotation.elt[2][1])
                    + (float)(v8.m128_f32[0] * _cA->rotation.elt[2][0])))
    + _cA->translation.z;
  if ( (v7 & 2) == 0 )
    goto LABEL_8;
LABEL_3:
  v13 = (__m128)LODWORD(this->pivotB.x);
  v14 = (__m128)_mm_loadl_epi64((const __m128i *)&this->pivotB.y);
  v15 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)v14, 229),
            _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v14, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v13, v13, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0])))));
  v16 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_cB->rotation.elt[2][1], v14);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * _cB->rotation.elt[2][0]) + v16.m128_f32[0];
  z_low = _mm_shuffle_ps(v16, v16, 229);
  v17 = _mm_sub_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&_cB->translation.x, v15), v11);
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] + v13.m128_f32[0]) + _cB->translation.z) - z;
  v19 = _mm_mul_ps(v17, v17);
  v20 = fsqrt(
          (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
        + (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + v19.m128_f32[0]));
  if ( v20 > 0.001 )
  {
    forceMagnitude_low = (__m128)LODWORD(this->forceMagnitude);
    if ( (v7 & 4) != 0 )
    {
      maxForce_low = (__m128)LODWORD(this->maxForce);
      v28 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, maxForce_low);
      v28.m128_f32[0] = fmaxf(
                          v28.m128_f32[0],
                          fminf(maxForce_low.m128_f32[0], forceMagnitude_low.m128_f32[0] / (float)(v20 * v20)))
                      / v20;
      z_low.m128_f32[0] = z_low.m128_f32[0] * v28.m128_f32[0];
      v17 = _mm_mul_ps(v17, _mm_shuffle_ps(v28, v28, 224));
    }
    else
    {
      forceMagnitude_low.m128_f32[0] = forceMagnitude_low.m128_f32[0] / v20;
      z_low.m128_f32[0] = z_low.m128_f32[0] * forceMagnitude_low.m128_f32[0];
      v17 = _mm_mul_ps(v17, _mm_shuffle_ps(forceMagnitude_low, forceMagnitude_low, 224));
    }
  }
  v22 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)z_low));
LABEL_18:
  v31 = v11.m128_f32[0] - _simBodyA->position.translation.x;
  v32 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v33 = v32 - _simBodyA->position.translation.y;
  v34 = z - _simBodyA->position.translation.z;
  if ( (*((_BYTE *)&this->RBX::Solver::Force + 34) & 1) != 0 )
  {
    x = this->pivotB.x;
    y = this->pivotB.y;
    v43 = this->pivotB.z;
    v37 = (float)((float)((float)(_cB->rotation.elt[0][2] * v43)
                        + (float)((float)(_cB->rotation.elt[0][1] * y) + (float)(_cB->rotation.elt[0][0] * x)))
                + _cB->translation.x)
        - _simBodyB->position.translation.x;
    v35 = (float)((float)((float)(_cB->rotation.elt[1][2] * v43)
                        + (float)((float)(_cB->rotation.elt[1][1] * y) + (float)(_cB->rotation.elt[1][0] * x)))
                + _cB->translation.y)
        - _simBodyB->position.translation.y;
    v44 = (float)((float)((float)(v43 * _cB->rotation.elt[2][2])
                        + (float)((float)(y * _cB->rotation.elt[2][1]) + (float)(x * _cB->rotation.elt[2][0])))
                + _cB->translation.z)
        - _simBodyB->position.translation.z;
    _jacobian->a.linV4.m128_i32[0] = v17.m128_i32[0];
    v38 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
    _jacobian->a.lin.y = v38;
    _jacobian->a.linV4.m128_i32[2] = z_low.m128_i32[0];
    _jacobian->a.ang.x = -(float)((float)(v38 * v34) - (float)(z_low.m128_f32[0] * v33));
    _jacobian->a.ang.y = -(float)((float)(z_low.m128_f32[0] * v31) - (float)(v34 * v17.m128_f32[0]));
    _jacobian->a.ang.z = -(float)((float)(v33 * v17.m128_f32[0]) - (float)(v31 * v38));
    _jacobian->b.linV4.m128_i32[0] = v17.m128_i32[0] ^ 0x80000000;
    _jacobian->b.lin.y = -v38;
    _jacobian->b.lin.z = -z_low.m128_f32[0];
    v39 = (float)(v38 * v44) - (float)(z_low.m128_f32[0] * v35);
    v40 = (float)(z_low.m128_f32[0] * v37) - (float)(v44 * v17.m128_f32[0]);
  }
  else
  {
    v35 = v32 - _simBodyB->position.translation.y;
    v36 = z - _simBodyB->position.translation.z;
    v37 = v11.m128_f32[0] - _simBodyB->position.translation.x;
    _jacobian->a.linV4.m128_i32[0] = v17.m128_i32[0];
    v38 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
    _jacobian->a.lin.y = v38;
    _jacobian->a.lin.z = v22;
    _jacobian->a.ang.x = -(float)((float)(v38 * v34) - (float)(v33 * v22));
    _jacobian->a.ang.y = -(float)((float)(v31 * v22) - (float)(v34 * v17.m128_f32[0]));
    _jacobian->a.ang.z = -(float)((float)(v17.m128_f32[0] * v33) - (float)(v38 * v31));
    _jacobian->b.linV4.m128_i32[0] = v17.m128_i32[0] ^ 0x80000000;
    _jacobian->b.lin.y = -v38;
    _jacobian->b.lin.z = -v22;
    v39 = (float)(v38 * v36) - (float)(v35 * v22);
    v40 = (float)(v22 * v37) - (float)(v36 * v17.m128_f32[0]);
  }
  _jacobian->b.ang.x = v39;
  _jacobian->b.ang.y = v40;
  _jacobian->b.ang.z = (float)(v35 * v17.m128_f32[0]) - (float)(v38 * v37);
}


// Address: 0x167a940 | Name: _ZN3RBX6Solver12ForceAngular12computeForceERNS0_22ConstraintJacobianPairERKNS_2PVES6_RKN3G3D15CoordinateFrameESA_RKNS_12SolverConfigEf
void __fastcall RBX::Solver::ForceAngular::computeForce(
        RBX::Solver::ForceAngular *this,
        RBX::Solver::ConstraintJacobianPair *_jacobian,
        const RBX::PV *_simBodyA,
        const RBX::PV *_simBodyB,
        const RBX::CoordinateFrame *_cA,
        const RBX::CoordinateFrame *_cB,
        float _dt)
{
  RBX::Solver::Force::RelativeTo relativeTo; // al
  __m128 v8; // xmm3
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  float z; // xmm0_4
  __m128 x_low; // xmm3
  __m128 y_low; // xmm2
  __m128 z_low; // xmm0
  float v16; // xmm2_4

  relativeTo = this->relativeTo;
  if ( relativeTo == RBX::Solver::Force::RelativeTo::RelativeTo_World )
  {
    v11 = (__m128)*(unsigned __int64 *)&this->torque.x;
    z = this->torque.z;
  }
  else if ( relativeTo == RBX::Solver::Force::RelativeTo::RelativeTo_PartB )
  {
    x_low = (__m128)LODWORD(this->torque.x);
    y_low = (__m128)LODWORD(this->torque.y);
    z_low = (__m128)LODWORD(this->torque.z);
    v11 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][2]), (__m128)LODWORD(_cB->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][1]), (__m128)LODWORD(_cB->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cB->rotation.elt[0][0]), (__m128)LODWORD(_cB->rotation.elt[1][0])))));
    z = (float)(z_low.m128_f32[0] * _cB->rotation.elt[2][2])
      + (float)((float)(y_low.m128_f32[0] * _cB->rotation.elt[2][1])
              + (float)(x_low.m128_f32[0] * _cB->rotation.elt[2][0]));
  }
  else if ( relativeTo )
  {
    z = 0.0;
    v11 = 0;
  }
  else
  {
    v8 = (__m128)LODWORD(this->torque.x);
    v9 = (__m128)LODWORD(this->torque.y);
    v10 = (__m128)LODWORD(this->torque.z);
    v11 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v10, v10, 224),
              _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][2]), (__m128)LODWORD(_cA->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v9, v9, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][1]), (__m128)LODWORD(_cA->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_unpacklo_ps((__m128)LODWORD(_cA->rotation.elt[0][0]), (__m128)LODWORD(_cA->rotation.elt[1][0])))));
    z = (float)(v10.m128_f32[0] * _cA->rotation.elt[2][2])
      + (float)((float)(v9.m128_f32[0] * _cA->rotation.elt[2][1]) + (float)(v8.m128_f32[0] * _cA->rotation.elt[2][0]));
  }
  _jacobian->a.linV4.m128_u64[0] = 0;
  _jacobian->a.linV4.m128_i32[2] = 0;
  _jacobian->a.angV4.m128_i32[0] = v11.m128_i32[0];
  v16 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  _jacobian->a.ang.y = v16;
  _jacobian->a.ang.z = z;
  _jacobian->b.linV4.m128_u64[0] = 0;
  _jacobian->b.linV4.m128_i32[2] = 0;
  _jacobian->b.ang.x = -v11.m128_f32[0];
  _jacobian->b.ang.y = -v16;
  _jacobian->b.ang.z = -z;
}


// Address: 0x167aac0 | Name: _ZN3RBX6Solver10Constraint34restoreCacheAndBuildEquationLDLPGSERNS_9ArrayBaseINS0_28ConstraintJacobianPairPackedEEERNS2_INS0_22PGSConstraintVariablesEEERNS2_INS0_5VecVPEEES5_SB_RNS2_INS0_6VecVPDEEERKNS2_IPS1_EERKNS2_IjEESL_RKNS2_INS0_27SolverBodyDynamicPropertiesEEERKNS2_INS0_26SolverBodyStaticPropertiesEEERKNS2_INS0_15BodyPairIndicesEEERKNS_12SolverConfigEf
void __fastcall RBX::Solver::Constraint::restoreCacheAndBuildEquationLDLPGS(
        RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_pgsJacobians,
        RBX::ArrayBase<RBX::Solver::PGSConstraintVariables> *_pgsVars,
        RBX::ArrayBase<RBX::Solver::VecVP> *_pgsSor,
        RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_ldlJacobians,
        RBX::ArrayBase<RBX::Solver::VecVP> *_ldlReactions,
        RBX::ArrayBase<RBX::Solver::VecVPD>_0 *_ldlImpulses,
        float _dt,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *_constraints,
        const RBX::ArrayBase<unsigned int> *_pgsStreamPositions,
        const RBX::ArrayBase<unsigned int> *_ldlStreamPositions,
        const RBX::ArrayBase<RBX::Solver::SolverBodyDynamicProperties> *_bodyVariableData,
        const RBX::ArrayBase<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        const RBX::SolverConfig *_solverConfig)
{
  RBX::ArrayBase<RBX::Solver::VecVP> *v14; // r12
  const RBX::SolverConfig *v15; // r10
  const RBX::ArrayBase<RBX::Solver::Constraint *> *v16; // rax
  __int128 v18; // xmm0
  __int64 v19; // rbx
  RBX::Solver::Constraint *v20; // r14
  __int64 dimensions; // r13
  __int64 v22; // rcx
  _DWORD *v23; // rdx
  RBX::Solver::ConstraintCache *cacheData; // rsi
  RBX::Body *bodyA; // rbp
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  RBX::Solver::SolverBodyDynamicProperties *mData; // r12
  RBX::Solver::SolverBodyDynamicProperties *v29; // rdx
  __int64 second; // rbx
  RBX::Body *bodyB; // rbp
  RBX::Solver::SolverBodyDynamicProperties *v32; // rbx
  RBX::Solver::SolverBodyDynamicProperties *v33; // rbx
  const RBX::SolverConfig *v34; // rbp
  __int128 v35; // xmm0
  __int128 v36; // xmm0
  RBX::ArrayBase<RBX::Solver::VecVPD>_0 *v37; // rbx
  RBX::ArrayBase<RBX::Solver::VecVP> *v38; // r8
  RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *v39; // r9
  RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *v40; // r11
  __int64 v41; // rax
  __int64 v42; // rcx
  const RBX::ArrayBase<unsigned int> **p_ldlStreamPositions; // rsi
  __int128 v44; // xmm0
  __int128 v45; // xmm0
  __int128 v46; // xmm0
  __int128 v47; // xmm0
  __int128 v48; // xmm0
  __int128 v49; // xmm0
  __int128 v50; // xmm0
  __int128 v51; // xmm0
  _BYTE *v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int128 v55; // xmm0
  __int128 v56; // xmm0
  signed int v57; // ebp
  signed int v58; // ecx
  __m128 *v59; // rdx
  __int64 i; // rsi
  __int64 v61; // rdi
  RBX::Solver::VecVP *v62; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v63; // rax
  __int64 v64; // rdi
  int ldlMask; // edi
  RBX::Solver::VecVP *v66; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v67; // rax
  __int64 v68; // rdi
  float positionStageSOREnabled; // xmm0_4
  RBX::Solver::VecVP *v70; // rax
  size_t mSize; // rcx
  RBX::Solver::VecVP *v72; // rdx
  __int64 v73; // rdi
  RBX::Solver::VecVP *v74; // rax
  size_t v75; // rax
  RBX::Solver::VecVP *v76; // rdx
  RBX::Solver::VecVP *v77; // rcx
  __int64 v78; // rdi
  RBX::Solver::VecVP *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rsi
  size_t v82; // rcx
  __int64 p_pos; // rax
  __int64 v84; // rcx
  __int64 v85; // [rsp+8h] [rbp-2A0h]
  __int64 v87; // [rsp+18h] [rbp-290h]
  RBX::Solver::SolverBodyDynamicProperties *v88; // [rsp+18h] [rbp-290h]
  __int128 v89; // [rsp+20h] [rbp-288h] BYREF
  __int128 v90; // [rsp+30h] [rbp-278h]
  int v91; // [rsp+40h] [rbp-268h]
  __int64 v92; // [rsp+44h] [rbp-264h] BYREF
  float v93; // [rsp+4Ch] [rbp-25Ch]
  __int128 v94; // [rsp+50h] [rbp-258h] BYREF
  __int128 v95; // [rsp+60h] [rbp-248h]
  int v96; // [rsp+70h] [rbp-238h]
  __int64 v97; // [rsp+74h] [rbp-234h] BYREF
  float z; // [rsp+7Ch] [rbp-22Ch]
  __int128 v99; // [rsp+80h] [rbp-228h] BYREF
  __int128 v100; // [rsp+90h] [rbp-218h]
  __int128 v101; // [rsp+BCh] [rbp-1ECh]
  __int128 v102; // [rsp+CCh] [rbp-1DCh]
  int v103; // [rsp+DCh] [rbp-1CCh]
  RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *v104; // [rsp+E8h] [rbp-1C0h]
  RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *v105; // [rsp+F0h] [rbp-1B8h]
  RBX::ArrayBase<RBX::Solver::VecVP> *v106; // [rsp+F8h] [rbp-1B0h]
  RBX::ArrayBase<RBX::Solver::VecVP> *v107; // [rsp+100h] [rbp-1A8h]
  RBX::ArrayBase<RBX::Solver::VecVPD>_0 *v108; // [rsp+108h] [rbp-1A0h]
  _QWORD v109[2]; // [rsp+110h] [rbp-198h] BYREF
  _BYTE v110[44]; // [rsp+120h] [rbp-188h] BYREF
  _BYTE v111[52]; // [rsp+14Ch] [rbp-15Ch] BYREF
  char v112; // [rsp+180h] [rbp-128h] BYREF

  v108 = _ldlImpulses;
  v14 = _pgsSor;
  v15 = _solverConfig;
  v16 = _constraints;
  if ( _constraints->mSize )
  {
    v18 = xmmword_3E4A00;
    v19 = 0;
    v106 = _ldlReactions;
    v105 = _ldlJacobians;
    v104 = _pgsJacobians;
    v107 = _pgsSor;
    while ( 1 )
    {
      v20 = v16->mData[v19];
      dimensions = v20->dimensions;
      if ( v20->dimensions )
      {
        v22 = 0;
        v23 = v111;
        do
        {
          *(_OWORD *)(v23 - 5) = v18;
          cacheData = v20->cacheData;
          *(double *)(v23 - 11) = cacheData[v22].velocityImpulse2;
          *(double *)(v23 - 9) = cacheData[v22].positionImpulse2;
          *(v23 - 1) = LODWORD(cacheData[v22].velocitySor);
          *v23 = LODWORD(cacheData[v22].positionSor);
          v23 += 28;
          ++v22;
        }
        while ( dimensions != v22 );
      }
      v94 = 0x3F800000u;
      v95 = 0x3F800000u;
      v96 = 1065353216;
      _mm_storel_ps((double *)&v97, (__m128)0LL);
      z = 0.0;
      v89 = 0x3F800000u;
      v90 = 0x3F800000u;
      v91 = 1065353216;
      _mm_storel_ps((double *)&v92, (__m128)0LL);
      v93 = 0.0;
      bodyA = v20->bodyA;
      v85 = v19;
      if ( bodyA )
      {
        if ( stru_2A36AE8.value )
        {
          while ( _InterlockedCompareExchange(&bodyA->mx.sl.v, 1, 0) )
            ;
          if ( stru_2AABC90.value )
            RBX::Body::updatePVSafe(bodyA);
          else
            RBX::Body::updatePV(bodyA);
          _InterlockedCompareExchange(&bodyA->mx.sl.v, 0, 1);
          v96 = LODWORD(bodyA->pv.position.rotation.elt[2][2]);
          v27 = *(_OWORD *)&bodyA->pv.position.rotation.elt[0][0];
          v95 = *(_OWORD *)&bodyA->pv.position.rotation.elt[1][1];
          v94 = v27;
          z = bodyA->pv.position.translation.z;
          v97 = *(_QWORD *)&bodyA->pv.position.translation.x;
          v15 = _solverConfig;
        }
        else
        {
          RBX::Body::updatePV(bodyA);
          v15 = _solverConfig;
          v96 = LODWORD(bodyA->pv.position.rotation.elt[2][2]);
          v26 = *(_OWORD *)&bodyA->pv.position.rotation.elt[0][0];
          v95 = *(_OWORD *)&bodyA->pv.position.rotation.elt[1][1];
          v94 = v26;
          z = bodyA->pv.position.translation.z;
          v97 = *(_QWORD *)&bodyA->pv.position.translation.x;
        }
      }
      mData = _bodyVariableData->mData;
      v29 = &_bodyVariableData->mData[_pairs->mData[v19].first];
      if ( (*((_BYTE *)v20 + 36) & 2) != 0 )
      {
        v99 = 0;
        *(_QWORD *)&v100 = 0;
        v102 = 0;
        v101 = 0;
        v103 = 0;
        v33 = v29;
        v34 = v15;
        (*((void (__fastcall **)(RBX::Solver::Constraint *, __int128 *, __int128 *))v20->_vptr$InteractingPair + 5))(
          v20,
          &v89,
          &v99);
        v109[0] = v110;
        v109[1] = dimensions;
        (*((void (__fastcall **)(RBX::Solver::Constraint *, _QWORD *, RBX::Solver::SolverBodyDynamicProperties *, __int128 *, __int128 *, __int128 *, float, const RBX::SolverConfig *))v20->_vptr$InteractingPair
         + 9))(
          v20,
          v109,
          v33,
          &v99,
          &v94,
          &v89,
          _dt,
          v34);
      }
      else
      {
        second = _pairs->mData[v19].second;
        bodyB = v20->bodyB;
        if ( bodyB )
        {
          if ( stru_2A36AE8.value )
          {
            while ( _InterlockedCompareExchange(&bodyB->mx.sl.v, 1, 0) )
              ;
            v87 = second;
            v32 = v29;
            if ( stru_2AABC90.value )
              RBX::Body::updatePVSafe(bodyB);
            else
              RBX::Body::updatePV(bodyB);
            _InterlockedCompareExchange(&bodyB->mx.sl.v, 0, 1);
            v91 = LODWORD(bodyB->pv.position.rotation.elt[2][2]);
            v36 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
            v90 = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
            v89 = v36;
            v93 = bodyB->pv.position.translation.z;
            v92 = *(_QWORD *)&bodyB->pv.position.translation.x;
            v15 = _solverConfig;
            v29 = v32;
            second = v87;
          }
          else
          {
            v88 = v29;
            RBX::Body::updatePV(bodyB);
            v29 = v88;
            v15 = _solverConfig;
            v91 = LODWORD(bodyB->pv.position.rotation.elt[2][2]);
            v35 = *(_OWORD *)&bodyB->pv.position.rotation.elt[0][0];
            v90 = *(_OWORD *)&bodyB->pv.position.rotation.elt[1][1];
            v89 = v35;
            v93 = bodyB->pv.position.translation.z;
            v92 = *(_QWORD *)&bodyB->pv.position.translation.x;
          }
        }
        *(_QWORD *)&v99 = v110;
        *((_QWORD *)&v99 + 1) = dimensions;
        (*((void (__fastcall **)(RBX::Solver::Constraint *, __int128 *, RBX::Solver::SolverBodyDynamicProperties *, RBX::Solver::SolverBodyDynamicProperties *, __int128 *, __int128 *, float, const RBX::SolverConfig *))v20->_vptr$InteractingPair
         + 9))(
          v20,
          &v99,
          v29,
          &mData[second],
          &v94,
          &v89,
          _dt,
          v15);
      }
      v14 = v107;
      v37 = v108;
      v38 = v106;
      v39 = v105;
      v15 = _solverConfig;
      v40 = v104;
      if ( !stru_2A36B18.value
        || _bodyStaticData->mData[_pairs->mData[v85].first].bodyUID <= _bodyStaticData->mData[_pairs->mData[v85].second].bodyUID
        || !(_BYTE)dimensions )
      {
        goto LABEL_36;
      }
      v41 = dimensions & 3;
      if ( (unsigned __int64)(dimensions - 1) >= 3 )
        break;
      v42 = 0;
      if ( (dimensions & 3) != 0 )
        goto LABEL_34;
LABEL_36:
      if ( (_BYTE)dimensions )
      {
        v57 = _ldlStreamPositions->mData[v85];
        v58 = _pgsStreamPositions->mData[v85];
        v59 = (__m128 *)&v112;
        for ( i = 0; i != dimensions; ++i )
        {
          if ( v15->ldlDisabled || (ldlMask = v20->ldlMask, !_bittest(&ldlMask, i)) )
          {
            v61 = (__int64)v58 << 6;
            *(__m128 *)((char *)&_pgsVars->mData->impulse + v61) = v59[-6];
            *(__m128d *)((char *)&_pgsVars->mData->reaction.v + v61) = _mm_cvtps_pd((__m64)v59[-5].m128_u64[0]);
            *(__m128d *)((char *)&_pgsVars->mData->minImpulse.v + v61) = _mm_cvtps_pd((__m64)v59[-5].m128_u64[1]);
            *(__m128d *)((char *)&_pgsVars->mData->maxImpulse.v + v61) = _mm_cvtps_pd((__m64)v59[-4].m128_u64[0]);
            v62 = v14->mData;
            LODWORD(v62[v58].vel) = v59[-4].m128_i32[2];
            LODWORD(v62[v58].pos) = v59[-4].m128_i32[3];
            v63 = v40->mData;
            v64 = v58;
            *(__m128 *)v63[v64].a.gap0 = _mm_shuffle_ps(v59[-3], v59[-2], 0);
            *(__m128 *)&v63[v64].vALinY = _mm_shuffle_ps(v59[-3], v59[-2], 85);
            *(__m128 *)&v63[v64].vALinZ = _mm_shuffle_ps(v59[-3], v59[-2], 170);
            *(__m128 *)&v63[v64].vBLinX = _mm_shuffle_ps(v59[-1], *v59, 0);
            *(__m128 *)&v63[v64].vBLinY = _mm_shuffle_ps(v59[-1], *v59, 85);
            *(__m128 *)&v63[v64].vBLinZ = _mm_shuffle_ps(v59[-1], *v59, 170);
            ++v58;
          }
          else
          {
            v37->mData[v57] = (RBX::Solver::VecVPD_0)v59[-6];
            v66 = v38->mData;
            LODWORD(v66[v57].vel) = v59[-5].m128_i32[0];
            LODWORD(v66[v57].pos) = v59[-5].m128_i32[1];
            v67 = v39->mData;
            v68 = v57;
            *(__m128 *)v67[v68].a.gap0 = _mm_shuffle_ps(v59[-3], v59[-2], 0);
            *(__m128 *)&v67[v68].vALinY = _mm_shuffle_ps(v59[-3], v59[-2], 85);
            *(__m128 *)&v67[v68].vALinZ = _mm_shuffle_ps(v59[-3], v59[-2], 170);
            *(__m128 *)&v67[v68].vBLinX = _mm_shuffle_ps(v59[-1], *v59, 0);
            *(__m128 *)&v67[v68].vBLinY = _mm_shuffle_ps(v59[-1], *v59, 85);
            *(__m128 *)&v67[v68].vBLinZ = _mm_shuffle_ps(v59[-1], *v59, 170);
            ++v57;
          }
          v59 += 7;
        }
      }
      v19 = v85 + 1;
      v16 = _constraints;
      v18 = xmmword_3E4A00;
      if ( v85 + 1 >= _constraints->mSize )
        goto LABEL_44;
    }
    p_ldlStreamPositions = &_ldlStreamPositions;
    v42 = 0;
    do
    {
      v44 = *((_OWORD *)p_ldlStreamPositions - 23);
      v100 = *((_OWORD *)p_ldlStreamPositions - 22);
      v99 = v44;
      v45 = *((_OWORD *)p_ldlStreamPositions - 21);
      *((_OWORD *)p_ldlStreamPositions - 22) = *((_OWORD *)p_ldlStreamPositions - 20);
      *((_OWORD *)p_ldlStreamPositions - 23) = v45;
      *((_OWORD *)p_ldlStreamPositions - 21) = v99;
      *((_OWORD *)p_ldlStreamPositions - 20) = v100;
      v46 = *((_OWORD *)p_ldlStreamPositions - 16);
      v100 = *((_OWORD *)p_ldlStreamPositions - 15);
      v99 = v46;
      v47 = *((_OWORD *)p_ldlStreamPositions - 14);
      *((_OWORD *)p_ldlStreamPositions - 15) = *((_OWORD *)p_ldlStreamPositions - 13);
      *((_OWORD *)p_ldlStreamPositions - 16) = v47;
      *((_OWORD *)p_ldlStreamPositions - 14) = v99;
      *((_OWORD *)p_ldlStreamPositions - 13) = v100;
      v48 = *((_OWORD *)p_ldlStreamPositions - 9);
      v100 = *((_OWORD *)p_ldlStreamPositions - 8);
      v99 = v48;
      v49 = *((_OWORD *)p_ldlStreamPositions - 7);
      *((_OWORD *)p_ldlStreamPositions - 8) = *((_OWORD *)p_ldlStreamPositions - 6);
      *((_OWORD *)p_ldlStreamPositions - 9) = v49;
      *((_OWORD *)p_ldlStreamPositions - 7) = v99;
      *((_OWORD *)p_ldlStreamPositions - 6) = v100;
      v50 = *((_OWORD *)p_ldlStreamPositions - 2);
      v100 = *((_OWORD *)p_ldlStreamPositions - 1);
      v99 = v50;
      v51 = *(_OWORD *)p_ldlStreamPositions;
      *((_OWORD *)p_ldlStreamPositions - 1) = *((_OWORD *)p_ldlStreamPositions + 1);
      *((_OWORD *)p_ldlStreamPositions - 2) = v51;
      *(_OWORD *)p_ldlStreamPositions = v99;
      *((_OWORD *)p_ldlStreamPositions + 1) = v100;
      v42 += 4;
      p_ldlStreamPositions += 56;
    }
    while ( dimensions - v41 != v42 );
    if ( (dimensions & 3) == 0 )
      goto LABEL_36;
LABEL_34:
    v52 = &v111[112 * v42 + 36];
    v53 = 112 * v41;
    v54 = 0;
    do
    {
      v55 = *(_OWORD *)&v52[v54 - 32];
      v100 = *(_OWORD *)&v52[v54 - 16];
      v99 = v55;
      v56 = *(_OWORD *)&v52[v54];
      *(_OWORD *)&v52[v54 - 16] = *(_OWORD *)&v52[v54 + 16];
      *(_OWORD *)&v52[v54 - 32] = v56;
      *(_OWORD *)&v52[v54] = v99;
      *(_OWORD *)&v52[v54 + 16] = v100;
      v54 += 112;
    }
    while ( v53 != v54 );
    goto LABEL_36;
  }
LABEL_44:
  positionStageSOREnabled = v15->positionStageSOREnabled;
  if ( v15->velocityStageSOREnabled == 0.0 )
  {
    v70 = v14->mData;
    mSize = v14->mSize;
    if ( positionStageSOREnabled == 0.0 )
    {
      if ( !mSize )
        return;
      v80 = v14->mSize & 7;
      if ( mSize - 1 >= 7 )
      {
        v82 = mSize - v80;
        v81 = 0;
        do
        {
          *(RBX::Vector4 *)&v70[v81].vel = stru_3E5460;
          *(RBX::Vector4 *)&v70[v81 + 2].vel = stru_3E5460;
          *(RBX::Vector4 *)&v70[v81 + 4].vel = stru_3E5460;
          *(RBX::Vector4 *)&v70[v81 + 6].vel = stru_3E5460;
          v81 += 8;
        }
        while ( v82 != v81 );
        if ( !v80 )
          return;
      }
      else
      {
        v81 = 0;
        if ( (mSize & 7) == 0 )
          return;
      }
      p_pos = (__int64)&v70[v81].pos;
      v84 = 0;
      do
        *(_QWORD *)(p_pos + 8 * v84++ - 4) = 0x3F8000003F800000LL;
      while ( v80 != v84 );
      return;
    }
    if ( mSize )
    {
      v72 = v14->mData;
      if ( (((unsigned __int8)((unsigned int)(8 * mSize - 8) >> 3) + 1) & 7) != 0 )
      {
        v73 = -(__int64)(((unsigned __int8)((unsigned int)(8 * mSize - 8) >> 3) + 1) & 7);
        v72 = v14->mData;
        do
        {
          v72->vel = 1.0;
          ++v72;
          ++v73;
        }
        while ( v73 );
      }
      if ( 8 * mSize - 8 >= 0x38 )
      {
        v74 = &v70[mSize];
        do
        {
          v72->vel = 1.0;
          v72[1].vel = 1.0;
          v72[2].vel = 1.0;
          v72[3].vel = 1.0;
          v72[4].vel = 1.0;
          v72[5].vel = 1.0;
          v72[6].vel = 1.0;
          v72[7].vel = 1.0;
          v72 += 8;
        }
        while ( v72 != v74 );
      }
    }
  }
  else if ( positionStageSOREnabled == 0.0 )
  {
    v75 = v14->mSize;
    if ( v75 )
    {
      v76 = v14->mData;
      v77 = v14->mData;
      if ( (((unsigned __int8)((unsigned int)(8 * v75 - 8) >> 3) + 1) & 7) != 0 )
      {
        v78 = -(__int64)(((unsigned __int8)((unsigned int)(8 * v75 - 8) >> 3) + 1) & 7);
        v77 = v14->mData;
        do
        {
          v77->pos = 1.0;
          ++v77;
          ++v78;
        }
        while ( v78 );
      }
      if ( 8 * v75 - 8 >= 0x38 )
      {
        v79 = &v76[v75];
        do
        {
          v77->pos = 1.0;
          v77[1].pos = 1.0;
          v77[2].pos = 1.0;
          v77[3].pos = 1.0;
          v77[4].pos = 1.0;
          v77[5].pos = 1.0;
          v77[6].pos = 1.0;
          v77[7].pos = 1.0;
          v77 += 8;
        }
        while ( v79 != v77 );
      }
    }
  }
}


// Address: 0x167b540 | Name: _ZN3RBX6Solver10ConstraintD2Ev
void __fastcall RBX::Solver::Constraint::~Constraint(RBX::Solver::Constraint *this)
{
  RBX::Solver::ConstraintCache *cacheData; // rdi

  this->_vptr$InteractingPair = (int (**)(void))&off_28D2570;
  cacheData = this->cacheData;
  if ( cacheData )
    operator delete[](cacheData);
}


// Address: 0x167bd90 | Name: _GLOBAL__sub_I_Constraint.cpp
void __cdecl GLOBAL__sub_I_Constraint_cpp()
{
  qword_2A36A88 = (__int64)boost::system::generic_category();
  qword_2A36A90 = (__int64)boost::system::generic_category();
  qword_2A36A98 = (__int64)boost::system::system_category();
  stru_2A36AA0.value = 0;
  stru_2A36AA0.name = "PGSAdaptiveCollisionMarginFixEnabled";
  dword_2A36AB0 = FLog::RegisterFlag(
                    "PGSAdaptiveCollisionMarginFixEnabled",
                    &stru_2A36AA0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A36AB8.value = 0;
  stru_2A36AB8.name = "PGSConstraintConeLimitFix";
  dword_2A36AC8 = FLog::RegisterFlag("PGSConstraintConeLimitFix", &stru_2A36AB8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A36AD0.value = 0;
  stru_2A36AD0.name = "PGSConstraintAlign2AxesCompliantCacheFix";
  dword_2A36AE0 = FLog::RegisterFlag(
                    "PGSConstraintAlign2AxesCompliantCacheFix",
                    &stru_2A36AD0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A36AE8.value = 0;
  stru_2A36AE8.name = "PGSConstraintThreadSafeUpdatePVEnabled";
  dword_2A36AF8 = FLog::RegisterFlag(
                    "PGSConstraintThreadSafeUpdatePVEnabled",
                    &stru_2A36AE8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


