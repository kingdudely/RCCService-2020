// Address: 0x16b2560 | Name: _ZN3RBX12SolverConfigC2Ev
void __fastcall RBX::SolverConfig::SolverConfig(RBX::SolverConfig *this)
{
  __m128 v1; // xmm2
  float v2; // xmm0_4

  this->cacheLDLDecomposition = 1;
  *(_QWORD *)&this->pgsIterations = 0x1200000014LL;
  this->ldlDisabled = 0;
  this->minConstraintCountForSolveBatchTask = dword_285E7A0;
  this->minBodyCountForSolveBatchTask = dword_285E7B0;
  this->minWorkForLDLBatchTask = dword_285E7C0;
  *(_QWORD *)&this->collisionRestitutionVelocityThreshold = 0x3D4CCCCD3F800000LL;
  v1 = _mm_unpacklo_ps((__m128)(unsigned int)dword_285E5F0, (__m128)(unsigned int)dword_285E600);
  this->collisionPenetrationVelocityForMinMargin = (float)dword_285E630;
  *(__m128 *)&this->collisionPenetrationMarginMax = _mm_div_ps(
                                                      _mm_cvtepi32_ps((__m128i)_mm_movelh_ps(
                                                                                 v1,
                                                                                 _mm_unpacklo_ps(
                                                                                   (__m128)(unsigned int)dword_285E610,
                                                                                   (__m128)(unsigned int)dword_285E620))),
                                                      (__m128)xmmword_3E9CD0);
  *(_QWORD *)&this->collisionFrictionStaticToDynamicThreshold = 0x3F8000003F800000LL;
  this->collisionFrictionDynamicScale = 1.0;
  this->collisionFrictionUpdatePeriod = dword_285E680;
  this->align2AxesFrictionConstant = (float)dword_285E760 / 100.0;
  this->align2AxesPositionStageFrictionConstant = (float)dword_285E770 / 100.0;
  v2 = (float)dword_285E780;
  this->align2AxesMaxCorrectiveAngle = (float)dword_285E780;
  this->align2AxesCorrectionDamping = (float)dword_285E640 / 10.0;
  this->orientationMaxCorrectiveAngle = v2;
  *(_QWORD *)&this->orientationCorrectionDamping = 0x3E99999A3F333333LL;
  this->ballInSocketCorrectionDamping = (float)dword_285E650 / 10.0;
  this->ballSocketUseMidPoint = 1;
  this->coneLimitMaxCorrectiveAngle = (float)dword_285E790;
  this->coneLimitMarginAngle = 1.0;
  this->insideOfSphereResolutionDamping = (float)dword_285E690 / 10.0;
  *(_QWORD *)&this->sorConstraintsModulation.worseFitnessThreshold = 0x3C23D70A3F800000LL;
  *(_OWORD *)&this->sorConstraintsModulation.aggressiveValue = xmmword_3E9600;
  *(_OWORD *)&this->sorCollisionsModulation.worseFitnessThreshold = xmmword_3E7CC0;
  *(_QWORD *)&this->sorCollisionsModulation.easingUpToAggressive = 0x3E4CCCCD38D1B717LL;
  *(_QWORD *)&this->stabilizationMassReductionPower = 0x3D4CCCCD3E99999ALL;
  this->enableAdaptiveConstraintStiffness = 1;
  this->vStageStiffnessModulation.worseFitnessThreshold = (float)dword_285E6A0;
  this->vStageStiffnessModulation.bestFitnessThreshold = (float)dword_285E6B0;
  this->vStageStiffnessModulation.aggressiveValue = (float)dword_285E6C0 / 100000.0;
  this->vStageStiffnessModulation.conservativeValue = (float)dword_285E6D0 / 100000.0;
  this->vStageStiffnessModulation.easingUpToAggressive = (float)dword_285E6E0 / 100.0;
  this->vStageStiffnessModulation.easingDownToConservative = (float)dword_285E6F0 / 100.0;
  this->pStageStiffnessModulation.worseFitnessThreshold = (float)dword_285E700;
  this->pStageStiffnessModulation.bestFitnessThreshold = (float)dword_285E710;
  *(__m128 *)&this->pStageStiffnessModulation.aggressiveValue = _mm_div_ps(
                                                                  _mm_cvtepi32_ps((__m128i)_mm_movelh_ps(
                                                                                             _mm_unpacklo_ps(
                                                                                               (__m128)(unsigned int)dword_285E720,
                                                                                               (__m128)(unsigned int)dword_285E730),
                                                                                             _mm_unpacklo_ps(
                                                                                               (__m128)(unsigned int)dword_285E740,
                                                                                               (__m128)(unsigned int)dword_285E750))),
                                                                  (__m128)xmmword_3E92E0);
  *(_OWORD *)&this->cacheVStageModulation.worseFitnessThreshold = xmmword_3E9CE0;
  *(_OWORD *)&this->cacheVStageModulation.easingUpToAggressive = xmmword_3E9CF0;
  *(_OWORD *)&this->cachePStageModulation.aggressiveValue = xmmword_3EA0D0;
  *(_QWORD *)&this->collisionStiffnessVelocityStage = 0x3F7333333F7FBE77LL;
  *(_QWORD *)&this->velCacheDamping = 0x3F8000003F800000LL;
  *(_WORD *)&this->constraintCachingEnabled = 1;
  this->angularDamping = -logf((float)dword_285E660 / 1000.0);
  this->gyroscopicMaxCorrection = (float)dword_285E670 / 100.0;
  *(_WORD *)&this->updateSimBodies = 1;
  this->blockPGSEnabled = 1;
  *(_WORD *)&this->virtualMassesEnabled = 1;
  *(_QWORD *)&this->velocityStageSOREnabled = 0x3F8000003F800000LL;
  *(_QWORD *)&this->velStageMinCompliance = 0x3A83126F3727C5ACLL;
  this->gravity = 0.0;
}


// Address: 0x16b28d0 | Name: _ZN3RBX12SolverConfig9configureENS0_4TypeE
void __fastcall RBX::SolverConfig::configure(RBX::SolverConfig *this, RBX::SolverConfig::Type type)
{
  if ( type == RBX::SolverConfig::Type::Type_PositionalCorrection )
  {
    *(_QWORD *)&this->stabilizationMassReductionPower = 0x3DCCCCCD3E99999ALL;
    this->ballInSocketMaxCorrectionByStabilization = INFINITY;
    this->ballSocketUseMidPoint = 0;
    this->useSimIslands = stru_2AABD38.value;
    this->cacheLDLDecomposition = 0;
    *(_QWORD *)&this->pgsIterations = 0x64000000C8LL;
    *(_QWORD *)&this->velCacheDamping = 0;
    *(_WORD *)&this->constraintCachingEnabled = 256;
    *(_QWORD *)&this->velocityStageSOREnabled = 0;
    this->enableAdaptiveConstraintStiffness = 0;
    *(_QWORD *)&this->collisionFrictionStaticScale = 0;
    *(_WORD *)&this->integrateOnlyPositions = 257;
    this->align2AxesMaxCorrectiveAngle = 3.0;
    *(_QWORD *)&this->collisionPenetrationMargin = 0x3C23D70A3C23D70ALL;
    this->collisionPenetrationMarginMin = 0.000099999997;
    *(_QWORD *)&this->collisionStiffnessVelocityStage = 0x3F7FBE773F7FBE77LL;
    this->posStageMinCompliance = 0.0000099999997;
  }
}


// Address: 0x16b2990 | Name: _GLOBAL__sub_I_SolverConfig.cpp
void __cdecl GLOBAL__sub_I_SolverConfig_cpp()
{
  qword_2A36E90 = (__int64)boost::system::generic_category();
  qword_2A36E98 = (__int64)boost::system::generic_category();
  qword_2A36EA0 = (__int64)boost::system::system_category();
  dword_2A36EA8 = FLog::RegisterInt("PGSPenetrationMarginMax", &dword_285E5F0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EAC = FLog::RegisterInt("PGSPenetrationMarginMin", &dword_285E600, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EB0 = FLog::RegisterInt("PGSPenetrationMarginMaxBump", &dword_285E610, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EB4 = FLog::RegisterInt("PGSPenetrationResolutionDamping", &dword_285E620, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EB8 = FLog::RegisterInt(
                    "PGSPenetrationVelocityForMinMargin",
                    &dword_285E630,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EBC = FLog::RegisterInt("PGSAlign2AxesCorrectionDamping", &dword_285E640, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EC0 = FLog::RegisterInt("PGSBallInSocketCorrectionDamping", &dword_285E650, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EC4 = FLog::RegisterInt("PGSAngularDampingPermilPersecond", &dword_285E660, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EC8 = FLog::RegisterInt(
                    "PGSGyroscopicEffectPrecisionPercent",
                    &dword_285E670,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36ECC = FLog::RegisterInt("PGSFrictionUpdatePeriod", &dword_285E680, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36ED0 = FLog::RegisterInt(
                    "PGSInsideOfSpherePenetrationResolutionDamping",
                    &dword_285E690,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36ED4 = FLog::RegisterInt(
                    "PGSVStageStiffnessWorseFitnessThreshold",
                    &dword_285E6A0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36ED8 = FLog::RegisterInt(
                    "PGSVStageStiffnessBestFitnessThreshold",
                    &dword_285E6B0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EDC = FLog::RegisterInt(
                    "PGSVStageStiffnessAggressiveValue",
                    &dword_285E6C0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EE0 = FLog::RegisterInt(
                    "PGSVStageStiffnessConservativeValue",
                    &dword_285E6D0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EE4 = FLog::RegisterInt(
                    "PGSVStageStiffnessEasingUpToAggressive",
                    &dword_285E6E0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EE8 = FLog::RegisterInt(
                    &stru_43C425.waitOnYieldingRequestsMutex.m.__size[38],
                    &dword_285E6F0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EEC = FLog::RegisterInt(
                    "PGSPStageStiffnessWorseFitnessThreshold",
                    &dword_285E700,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EF0 = FLog::RegisterInt(
                    "PGSPStageStiffnessBestFitnessThreshold",
                    &dword_285E710,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EF4 = FLog::RegisterInt(
                    (const char *)&dataStoreService.yieldingRequestsExpiration + 3,
                    &dword_285E720,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EF8 = FLog::RegisterInt(
                    &dataStoreService.analyticsReportMutex.m.__size[21],
                    &dword_285E730,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36EFC = FLog::RegisterInt(
                    "PGSPStageStiffnessEasingUpToAggressive",
                    &dword_285E740,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F00 = FLog::RegisterInt(
                    "PGSPStageStiffnessEasingDownToConservative",
                    &dword_285E750,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F04 = FLog::RegisterInt(
                    "PGSAlign2AxesVStageFrictionConstant",
                    &dword_285E760,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F08 = FLog::RegisterInt(
                    "PGSAlign2AxesPStageFrictionConstant",
                    &dword_285E770,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F0C = FLog::RegisterInt(
                    "PGSAlignmentConstraintsMaxCorrectiveAngle",
                    &dword_285E780,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F10 = FLog::RegisterInt("PGSConeLimitMaxCorrectiveAngle", &dword_285E790, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F14 = FLog::RegisterInt(
                    "PGSMinConstraintCountForSolveBatchTask",
                    &dword_285E7A0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F18 = FLog::RegisterInt(
                    (const char *)&dataStoreService.msWriteAverageRequestTime + 1,
                    &dword_285E7B0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A36F1C = FLog::RegisterInt("PGSMinWorkForLDLBatchTask", &dword_285E7C0, FastVarType::FASTVARTYPE_STATIC);
}


