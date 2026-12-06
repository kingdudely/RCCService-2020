// Address: 0x1939240 | Name: _ZN3RBX19PhysicsInstructionsC2Ev
void __fastcall RBX::PhysicsInstructions::PhysicsInstructions(RBX::PhysicsInstructions *this)
{
  std::__vector_base<double>::value_type __x[4]; // [rsp+8h] [rbp-20h] BYREF

  __x[0] = 1.0;
  *(_QWORD *)this = 30;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  std::vector<double>::__append((RBX::PhysicsInstructions *)((char *)this + 16), 0x1Eu, __x);
  __x[0] = 1.0;
  *((_QWORD *)this + 5) = 30;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  std::vector<double>::__append((RBX::PhysicsInstructions *)((char *)this + 56), 0x1Eu, __x);
  __x[0] = 1.0;
  *((_QWORD *)this + 10) = 30;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  std::vector<double>::__append((RBX::PhysicsInstructions *)((char *)this + 96), 0x1Eu, __x);
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = *(_QWORD *)&RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton()->throttleAdjustTime;
  *((_QWORD *)this + 18) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_QWORD *)this + 20) = 0x3FF0000000000000LL;
}


// Address: 0x1939390 | Name: _ZN3RBX19PhysicsInstructions25dPhysicsServerDutyPercentEv
double __cdecl RBX::PhysicsInstructions::dPhysicsServerDutyPercent()
{
  return 0.6;
}


// Address: 0x19393a0 | Name: _ZN3RBX19PhysicsInstructions22changeSimulationRadiusEPNS_6PlayerEf
void __fastcall RBX::PhysicsInstructions::changeSimulationRadius(
        RBX::PhysicsInstructions *this,
        RBX::Player *dPhysPlayer,
        double a3,
        float change)
{
  *((_QWORD *)this + 15) = 0;
  RBX::Player::updateSimulationRadius(dPhysPlayer, change);
}


// Address: 0x19393c0 | Name: _ZN3RBX19PhysicsInstructions25dPhysicsClientDutyPercentEv
double __cdecl RBX::PhysicsInstructions::dPhysicsClientDutyPercent()
{
  return 0.4;
}


// Address: 0x19393d0 | Name: _ZN3RBX19PhysicsInstructions34dPhysicsClientEThrottleDutyPercentEv
double __cdecl RBX::PhysicsInstructions::dPhysicsClientEThrottleDutyPercent()
{
  return 0.6;
}


// Address: 0x19393e0 | Name: _ZN3RBX19PhysicsInstructions18setCyclicThrottlesEPNS_6PlayerEPNS_9WorkspaceEddd
void __fastcall RBX::PhysicsInstructions::setCyclicThrottles(
        RBX::PhysicsInstructions *this,
        RBX::Player *dPhysPlayer,
        RBX::Workspace *workspace,
        double cyclicDt,
        double dt,
        double dutyDt,
        double a7)
{
  RBX::World *v8; // rbp
  RBX::PhysicsInstructions::WorldStepPerformanceLoad v9; // ebx
  RBX::PhysicsInstructions::PhysicsStepPerformanceLoad v10; // r15d
  RBX::EThrottle *v11; // rbp
  bool v12; // si

  v8 = (RBX::World *)*((_QWORD *)workspace + 59);
  v9 = RBX::PhysicsInstructions::calculateWorldStepPerformanceLoad(this, v8);
  v10 = RBX::PhysicsInstructions::calculatePhysicsStepPerformanceLoad(this, dPhysPlayer, dt, dutyDt, a7);
  *((double *)this + 16) = dt + *((double *)this + 16);
  if ( v9 == RBX::PhysicsInstructions::WorldStepPerformanceLoad::Oversaturated )
  {
    *((_QWORD *)this + 16) = 0;
    v11 = (RBX::EThrottle *)((char *)v8 + 40);
    v12 = 0;
  }
  else
  {
    if ( v9 )
      goto LABEL_6;
    *((_QWORD *)this + 16) = 0;
    v11 = (RBX::EThrottle *)((char *)v8 + 40);
    v12 = 1;
  }
  RBX::EThrottle::increaseLoad(v11, v12);
LABEL_6:
  if ( dPhysPlayer )
  {
    if ( v10 == RBX::PhysicsInstructions::PhysicsStepPerformanceLoad::Oversaturated )
    {
      *((_QWORD *)this + 15) = 0;
      goto LABEL_12;
    }
    if ( v10 == RBX::PhysicsInstructions::PhysicsStepPerformanceLoad::Undersaturated )
    {
      *((_QWORD *)this + 15) = 0;
LABEL_12:
      RBX::Player::updateSimulationRadius(dPhysPlayer, *(float *)&dt);
    }
  }
}


// Address: 0x19394f0 | Name: _ZN3RBX19PhysicsInstructions33calculateWorldStepPerformanceLoadEPNS_5WorldE
RBX::PhysicsInstructions::WorldStepPerformanceLoad __fastcall RBX::PhysicsInstructions::calculateWorldStepPerformanceLoad(
        RBX::PhysicsInstructions *this,
        RBX::World *world)
{
  __m128 v2; // xmm3
  int v3; // ebp
  float EnvironmentSpeed; // xmm0_4
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  float v7; // xmm1_4
  __int64 v8; // rbx
  float v9; // xmm4_4
  float arg4; // [rsp+0h] [rbp-38h]
  float v12; // [rsp+4h] [rbp-34h]
  float arg2; // [rsp+8h] [rbp-30h]
  float arg1; // [rsp+Ch] [rbp-2Ch]

  arg4 = RBX::World::getWorldStepDtAveMsec(world);
  v3 = RBX::Constants::worldStepsPerSec();
  EnvironmentSpeed = RBX::EThrottle::getEnvironmentSpeed((const RBX::EThrottle *)((char *)world + 40));
  v2.m128_f32[0] = (float)dword_2862968;
  v5 = (__m128)xmmword_3E8010;
  v5.m128_f32[0] = (float)v3;
  v6 = _mm_div_ps(_mm_unpacklo_ps((__m128)xmmword_3E7680, v2), v5);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] * v6.m128_f32[0];
  if ( v7 <= (float)(arg4 * EnvironmentSpeed) )
  {
    LODWORD(v8) = 2;
    if ( byte_2AB015C )
      FLog::FastLogF(byte_2AB015C, "%4.4f, %4.4f, %4.4f, %4.4f", 0.0, 0.0, -1.0, arg4);
  }
  else
  {
    v12 = EnvironmentSpeed;
    arg1 = RBX::World::getWorldStepDtDeltaAveMsec(world);
    arg2 = (float)((float)dword_2862978 * arg1) + arg4;
    RBX::World::updateConsecutivePredictionNum(
      world,
      v7 <= (float)(v12 * (float)((float)((float)dword_2862978 * arg1) + arg4)));
    if ( byte_2AB015C )
      FLog::FastLogF(byte_2AB015C, "%4.4f, %4.4f, %4.4f, %4.4f", arg1, arg2, -2.0, v9);
    LODWORD(v8) = 2;
    if ( RBX::World::getNumConsecutivePredictions(world) < dword_2862988 )
    {
      LODWORD(v8) = 1;
      if ( v12 < 1.0 )
        return v7 <= (float)(arg4
                           * RBX::EThrottle::getEnvironmentSpeedDelta((const RBX::EThrottle *)((char *)world + 40), -1));
    }
  }
  return (int)v8;
}


// Address: 0x1939680 | Name: _ZN3RBX19PhysicsInstructions35calculatePhysicsStepPerformanceLoadEPNS_6PlayerEddd
__int64 __fastcall RBX::PhysicsInstructions::calculatePhysicsStepPerformanceLoad(
        RBX::PhysicsInstructions *this,
        RBX::Player *dPhysPlayer,
        double a3,
        double cyclicDt,
        double dt,
        double dutyDt)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rdi
  unsigned __int64 v16; // r10
  double v17; // xmm3_8
  double v18; // xmm2_8
  double v19; // xmm0_8
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  float v24; // xmm0_4
  double v25; // xmm4_8
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  float v30; // xmm1_4
  unsigned __int64 v31; // rax
  double v32; // xmm5_8
  __int64 v33; // rcx
  double v34; // xmm6_8
  __int64 v35; // rcx
  __int64 v36; // rdx
  float v37; // xmm1_4
  double v38; // xmm2_8
  double v39; // xmm1_8
  double v40; // xmm0_8
  __int64 result; // rax
  double v42; // xmm3_8
  double v43; // xmm2_8
  double v44; // xmm5_8
  double v45; // [rsp+8h] [rbp-40h]
  double v46; // [rsp+10h] [rbp-38h]

  v8 = *((_QWORD *)this + 1);
  v9 = *((_QWORD *)this + 2);
  *(double *)(v9 + 8 * v8) = a3;
  v10 = *(_QWORD *)this;
  v11 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 1) = (v8 + 1) % v10;
  v12 = *((_QWORD *)this + 7);
  *(double *)(v12 + 8 * v11) = cyclicDt;
  v13 = *((_QWORD *)this + 5);
  v14 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 6) = (v11 + 1) % v13;
  v15 = *((_QWORD *)this + 12);
  *(double *)(v15 + 8 * v14) = dt;
  v16 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = (v14 + 1) % v16;
  v17 = 0.0;
  v18 = 0.0;
  v19 = 0.0;
  if ( !v10 )
    goto LABEL_14;
  v20 = v10 & 7;
  if ( v10 - 1 < 7 )
  {
    v18 = 0.0;
    v21 = 0;
    if ( (v10 & 7) == 0 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v18 = 0.0;
  v21 = 0;
  do
  {
    v18 = v18
        + *(double *)(v9 + 8 * v21)
        + *(double *)(v9 + 8 * v21 + 8)
        + *(double *)(v9 + 8 * v21 + 16)
        + *(double *)(v9 + 8 * v21 + 24)
        + *(double *)(v9 + 8 * v21 + 32)
        + *(double *)(v9 + 8 * v21 + 40)
        + *(double *)(v9 + 8 * v21 + 48)
        + *(double *)(v9 + 8 * v21 + 56);
    v21 += 8;
  }
  while ( v10 - v20 != v21 );
  if ( (v10 & 7) != 0 )
  {
LABEL_8:
    v22 = v9 + 8 * v21;
    v23 = 0;
    do
      v18 = v18 + *(double *)(v22 + 8 * v23++);
    while ( v20 != v23 );
  }
LABEL_10:
  if ( (v10 & 0x8000000000000000LL) != 0LL )
    v24 = (float)(int)((v10 >> 1) | v10 & 1) + (float)(int)((v10 >> 1) | v10 & 1);
  else
    v24 = (float)(int)v10;
  v19 = v24;
LABEL_14:
  v25 = 0.0;
  if ( !v13 )
    goto LABEL_27;
  v26 = v13 & 7;
  if ( v13 - 1 < 7 )
  {
    v17 = 0.0;
    v27 = 0;
    if ( (v13 & 7) == 0 )
      goto LABEL_23;
    goto LABEL_21;
  }
  v17 = 0.0;
  v27 = 0;
  do
  {
    v17 = v17
        + *(double *)(v12 + 8 * v27)
        + *(double *)(v12 + 8 * v27 + 8)
        + *(double *)(v12 + 8 * v27 + 16)
        + *(double *)(v12 + 8 * v27 + 24)
        + *(double *)(v12 + 8 * v27 + 32)
        + *(double *)(v12 + 8 * v27 + 40)
        + *(double *)(v12 + 8 * v27 + 48)
        + *(double *)(v12 + 8 * v27 + 56);
    v27 += 8;
  }
  while ( v13 - v26 != v27 );
  if ( (v13 & 7) != 0 )
  {
LABEL_21:
    v28 = v12 + 8 * v27;
    v29 = 0;
    do
      v17 = v17 + *(double *)(v28 + 8 * v29++);
    while ( v26 != v29 );
  }
LABEL_23:
  if ( (v13 & 0x8000000000000000LL) != 0LL )
    v30 = (float)(int)((v13 >> 1) | v13 & 1) + (float)(int)((v13 >> 1) | v13 & 1);
  else
    v30 = (float)(int)v13;
  v25 = v30;
LABEL_27:
  if ( !v16 )
  {
    v32 = 0.0;
    v34 = 0.0;
    goto LABEL_41;
  }
  v31 = v16 & 7;
  if ( v16 - 1 < 7 )
  {
    v32 = 0.0;
    v33 = 0;
    if ( (v16 & 7) == 0 )
      goto LABEL_37;
    goto LABEL_35;
  }
  v32 = 0.0;
  v33 = 0;
  do
  {
    v32 = v32
        + *(double *)(v15 + 8 * v33)
        + *(double *)(v15 + 8 * v33 + 8)
        + *(double *)(v15 + 8 * v33 + 16)
        + *(double *)(v15 + 8 * v33 + 24)
        + *(double *)(v15 + 8 * v33 + 32)
        + *(double *)(v15 + 8 * v33 + 40)
        + *(double *)(v15 + 8 * v33 + 48)
        + *(double *)(v15 + 8 * v33 + 56);
    v33 += 8;
  }
  while ( v16 - v31 != v33 );
  if ( (v16 & 7) != 0 )
  {
LABEL_35:
    v35 = v15 + 8 * v33;
    v36 = 0;
    do
      v32 = v32 + *(double *)(v35 + 8 * v36++);
    while ( v31 != v36 );
  }
LABEL_37:
  if ( (v16 & 0x8000000000000000LL) != 0LL )
    v37 = (float)(int)((v16 >> 1) | v16 & 1) + (float)(int)((v16 >> 1) | v16 & 1);
  else
    v37 = (float)(int)v16;
  v34 = v37;
LABEL_41:
  v38 = v18 / v19;
  if ( byte_2A2C78C )
  {
    v46 = v25;
    v45 = v32;
    FLog::FastLogF(byte_2A2C78C, "avgWorldStepFreq= %f", 0.0, 0.0, 0.0, *(float *)&v25);
    v32 = v45;
    v25 = v46;
  }
  if ( !dPhysPlayer )
    return 1;
  v39 = cyclicDt + *((double *)this + 15);
  v40 = *((double *)this + 17);
  result = 2 - (unsigned int)(v40 > v39);
  *((double *)this + 15) = v39;
  if ( v40 <= v39 )
  {
    v42 = v17 / v25;
    v43 = v38 / v42;
    if ( v43 > 0.6 )
    {
      v44 = v32 / v34 / v42;
      result = 2;
      if ( v44 <= 0.4 )
        return (v43 <= 0.6) | (unsigned __int8)(v44 >= 0.2);
    }
  }
  return result;
}


// Address: 0x1939a60 | Name: _ZN3RBX6Hasher11goldStep2_7Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_7(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  unsigned int v5; // ebp
  int v6; // r14d
  int v7; // r8d
  uint32_t v8; // eax
  unsigned __int32 v9; // r11d
  int v10; // ebx

  if ( (__int64)size <= 0 )
  {
    v8 = 0;
    v7 = 0;
    v10 = 0;
    v9 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = -(v7 + _byteswap_ulong(v5) + rccOffset - *(char *)base);
      v10 = v8 ^ __ROL4__(__ROL4__(v6, 10) + *(char *)(base + 1) - rccOffset, 5);
      v8 = v10 + 1 - rccOffset + __ROL4__(v8, 10) - *(char *)(base + 2);
      v7 = v9 ^ __ROL4__(*(char *)(base + 3) + rccOffset + 1 + v7, 15);
      base += 16LL;
      v5 = v9;
      v6 = v10;
    }
    while ( base < v4 );
  }
  return v10 + nonce + (v7 ^ v8) - v9;
}


// Address: 0x1939f40 | Name: _GLOBAL__sub_I_PhysicsInstructions.cpp
void __cdecl GLOBAL__sub_I_PhysicsInstructions_cpp()
{
  qword_2A60C90 = (__int64)boost::system::generic_category();
  qword_2A60C98 = (__int64)boost::system::generic_category();
  qword_2A60CA0 = (__int64)boost::system::system_category();
  dword_2A60CA8 = FLog::RegisterInt(
                    "PhysicsImprovedCyclicExecutiveThrottleThresholdTenth",
                    &dword_2862968,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A60CAC = FLog::RegisterInt(
                    "PhysicsImprovedCyclicExecutivePredictiveThrottlingStepsAhead",
                    &dword_2862978,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A60CB0 = FLog::RegisterInt(
                    "PhysicsImprovedCyclicExecutiveConsecutivePredictionRequired",
                    &dword_2862988,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


