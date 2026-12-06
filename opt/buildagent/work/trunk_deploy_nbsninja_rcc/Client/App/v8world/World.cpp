// Address: 0x1e4e040 | Name: _ZN3RBX9EThrottleC2Ev
void __fastcall RBX::EThrottle::EThrottle(RBX::EThrottle *this)
{
  int v1; // ecx

  this->requestedSkip = 1;
  this->throttleIndex = 1;
  v1 = 1;
  if ( !dword_2AB0188 )
    v1 = 100000000;
  this->usedSkip = v1;
}


// Address: 0x1e4e070 | Name: _ZN3RBX9EThrottle12increaseLoadEb
bool __fastcall RBX::EThrottle::increaseLoad(RBX::EThrottle *this, bool increase)
{
  int requestedSkip; // eax
  int v3; // eax
  int throttleIndex; // eax

  if ( dword_2AB0188 )
  {
    requestedSkip = this->requestedSkip;
    if ( increase )
    {
      if ( requestedSkip >= 2 )
      {
        v3 = (unsigned int)requestedSkip >> 1;
LABEL_10:
        this->requestedSkip = v3;
        return 1;
      }
      return 0;
    }
    else
    {
      if ( requestedSkip <= 15 )
      {
        v3 = 2 * requestedSkip;
        goto LABEL_10;
      }
      return 0;
    }
  }
  else
  {
    throttleIndex = this->throttleIndex;
    if ( increase )
    {
      if ( throttleIndex <= 0 )
      {
        return 0;
      }
      else
      {
        this->throttleIndex = throttleIndex - 1;
        return 1;
      }
    }
    else if ( throttleIndex > 7 )
    {
      return 0;
    }
    else
    {
      this->throttleIndex = throttleIndex + 1;
      return 1;
    }
  }
}


// Address: 0x1e4e0d0 | Name: _ZN3RBX9EThrottle15computeThrottleEi
bool __fastcall RBX::EThrottle::computeThrottle(RBX::EThrottle *this, int step)
{
  unsigned __int64 throttleIndex; // rcx
  bool v4; // si
  bool result; // al

  switch ( dword_2AB0188 )
  {
    case 0:
      throttleIndex = this->throttleIndex;
      v4 = throttleIndex < 5;
      LODWORD(throttleIndex) = dword_571F50[throttleIndex];
      this->usedSkip = throttleIndex;
      result = v4 ^ (step % (int)throttleIndex == 0) ^ 1;
      break;
    case 2:
      this->usedSkip = 100000000;
      result = 1;
      break;
    case 3:
      this->usedSkip = 2;
      result = step & 1;
      break;
    case 4:
      this->usedSkip = 4;
      result = (step & 3) != 0;
      break;
    case 5:
      this->usedSkip = 8;
      result = (step & 7) != 0;
      break;
    case 6:
      this->usedSkip = 16;
      result = (step & 0xF) != 0;
      break;
    default:
      this->usedSkip = 1;
      result = 0;
      break;
  }
  return result;
}


// Address: 0x1e4e160 | Name: _ZN3RBX19getEnvSpeedFromSkipEi
float __fastcall RBX::getEnvSpeedFromSkip(int skip)
{
  float v1; // xmm1_4

  v1 = (float)skip;
  if ( skip <= 0 )
    return -1.0 / v1;
  else
    return 1.0 - (float)(1.0 / v1);
}


// Address: 0x1e4e190 | Name: _ZNK3RBX9EThrottle24getEnvironmentSpeedDeltaEi
float __fastcall RBX::EThrottle::getEnvironmentSpeedDelta(const RBX::EThrottle *this, int deltaThrottle)
{
  __int64 v3; // rax
  float v4; // xmm1_4
  int usedSkip; // eax

  if ( dword_2AB0188 )
    return 1.0 / (float)this->usedSkip;
  v3 = this->throttleIndex + (__int64)deltaThrottle;
  if ( (unsigned int)v3 > 8 )
  {
    usedSkip = this->usedSkip;
    v4 = (float)usedSkip;
    if ( usedSkip <= 0 )
      return -1.0 / v4;
  }
  else
  {
    v4 = (float)(int)dword_571F50[v3];
    if ( (unsigned int)v3 > 4 )
      return -1.0 / v4;
  }
  return 1.0 - (float)(1.0 / v4);
}


// Address: 0x1e4e200 | Name: _ZNK3RBX9EThrottle19getEnvironmentSpeedEv
float __fastcall RBX::EThrottle::getEnvironmentSpeed(const RBX::EThrottle *this)
{
  int usedSkip; // eax
  float v3; // xmm1_4

  usedSkip = this->usedSkip;
  if ( dword_2AB0188 )
    return 1.0 / (float)usedSkip;
  v3 = (float)usedSkip;
  if ( usedSkip <= 0 )
    return -1.0 / v3;
  else
    return 1.0 - (float)(1.0 / v3);
}


// Address: 0x1e4e250 | Name: _ZN3RBX5World10initBulletEv
void __cdecl RBX::World::initBullet()
{
  btAlignedAllocSetCustom(RBX::Memory::allocate, RBX::Memory::deallocate);
  btAlignedAllocSetCustomAligned(RBX::bulletAlignedAlloc, RBX::bulletAlignedFree);
}


// Address: 0x1e4e280 | Name: _ZN3RBXL18bulletAlignedAllocEmi
void *__fastcall RBX::bulletAlignedAlloc(size_t size, int alignment)
{
  return RBX::Memory::allocateAligned(size, alignment);
}


// Address: 0x1e4e290 | Name: _ZN3RBXL17bulletAlignedFreeEPv
// attributes: thunk
void __fastcall RBX::bulletAlignedFree(void *ptr)
{
  RBX::Memory::deallocateAligned(ptr);
}


// Address: 0x1e4e2a0 | Name: _ZN3RBX5WorldC2ERKNS0_16ConstructionInfoE
void __fastcall RBX::World::World(RBX::World *this, const RBX::World::ConstructionInfo *initInfo)
{
  int v3; // ecx
  _DWORD *v4; // rax
  RBX::Primitive *v5; // rbx
  btCollisionDispatcher **v6; // rbp
  const boost::unordered::detail::false_type *v7; // rax
  __int64 v8; // rcx
  const boost::unordered::detail::false_type *v9; // rdx
  __int64 v10; // rsi
  const boost::unordered::detail::false_type *v11; // rdx
  RBX::SendPhysics *v12; // rbx
  RBX::ContactManager *v13; // rbx
  RBX::CleanStage *v14; // rbx
  RBX::JointStage *v15; // rbx
  RBX::GroundStage *v16; // rbx
  RBX::EdgeStage *v17; // rbx
  RBX::ContactStage *v18; // rbx
  RBX::TreeStage *v19; // rbx
  RBX::MovingStage *v20; // rbx
  RBX::SpatialFilter *v21; // rbx
  RBX::MechToAssemblyStage *v22; // rbx
  RBX::AssemblyStage *v23; // rbx
  RBX::MovingAssemblyStage *v24; // rbx
  RBX::StepJointsStage *v25; // rbx
  RBX::HumanoidStage *v26; // rbx
  RBX::SleepStage *v27; // rbx
  RBX::SimulateStage *v28; // rbx
  RBX::Kernel *v29; // r12
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  RBX::IStage *v36; // rax
  RBX::IStage *v37; // rcx
  RBX::IStage *v38; // rdx
  RBX::IStage *v39; // rax
  RBX::IStage *v40; // rcx
  RBX::IStage *v41; // rdx
  RBX::IStage *v42; // rax
  RBX::IStage *v43; // rcx
  RBX::IStage *v44; // rdx
  RBX::Primitive *v45; // rsi
  btDefaultCollisionConfiguration *v46; // r12
  btCollisionDispatcher *v47; // rbx
  btDefaultCollisionConstructionInfo constructionInfo; // [rsp+20h] [rbp-58h] BYREF

  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 12) = 1;
  v3 = 1;
  if ( !dword_2AB0188 )
    v3 = 100000000;
  *((_DWORD *)this + 11) = v3;
  *((_QWORD *)this + 10) = 0;
  *((_BYTE *)this + 88) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_BYTE *)this + 72) = 0;
  *(_OWORD *)((char *)this + 92) = 0;
  *(_QWORD *)((char *)this + 108) = 0;
  *(_OWORD *)((char *)this + 116) = 0x40800000u;
  *((_DWORD *)this + 33) = 1036831949;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 152) = 0x3F847AE147AE147BuLL;
  v4 = operator new(4u);
  *v4 = (_DWORD)v4 - 1007026176;
  *((_QWORD *)this + 21) = v4;
  *((_DWORD *)this + 44) = *(_DWORD *)a33dc;
  *(_OWORD *)((char *)this + 184) = 0;
  v5 = (RBX::Primitive *)operator new(0x270u);
  RBX::Primitive::Primitive(v5, GEOMETRY_BLOCK);
  *((_QWORD *)this + 25) = v5;
  *(_OWORD *)((char *)this + 218) = 0;
  *((_OWORD *)this + 13) = 0;
  *((RBX::Time *)this + 30) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v6 = (btCollisionDispatcher **)((char *)this + 208);
  *((RBX::Time *)this + 31) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 64) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_BYTE *)this + 280) = 0;
  *((_DWORD *)this + 71) = -1;
  *((_BYTE *)this + 288) = 0;
  *((_DWORD *)this + 73) = -1;
  *((_BYTE *)this + 296) = 0;
  *((_DWORD *)this + 75) = -1;
  *((_BYTE *)this + 304) = 0;
  *((_DWORD *)this + 77) = -1;
  *((_BYTE *)this + 312) = 0;
  *((_DWORD *)this + 79) = -1;
  *((_BYTE *)this + 320) = 0;
  *((_DWORD *)this + 81) = -1;
  *((_BYTE *)this + 328) = 0;
  *((_DWORD *)this + 83) = -1;
  *((_BYTE *)this + 336) = 0;
  *((_DWORD *)this + 85) = -1;
  *((_BYTE *)this + 344) = 0;
  *((_DWORD *)this + 87) = -1;
  *((_BYTE *)this + 352) = 0;
  *((_DWORD *)this + 89) = -1;
  *((_BYTE *)this + 360) = 0;
  *((_DWORD *)this + 91) = -1;
  *((_BYTE *)this + 368) = 0;
  *((_DWORD *)this + 93) = -1;
  *((_BYTE *)this + 376) = 0;
  *((_DWORD *)this + 95) = -1;
  *((_BYTE *)this + 384) = 0;
  *((_DWORD *)this + 97) = -1;
  *((_BYTE *)this + 392) = 0;
  *((_DWORD *)this + 99) = -1;
  *((_BYTE *)this + 400) = 0;
  *((_DWORD *)this + 101) = -1;
  *((_BYTE *)this + 408) = 0;
  *((_DWORD *)this + 103) = -1;
  *((_BYTE *)this + 416) = 0;
  *((_DWORD *)this + 105) = -1;
  *((_BYTE *)this + 424) = 0;
  *((_DWORD *)this + 107) = -1;
  *((_BYTE *)this + 432) = 0;
  *((_DWORD *)this + 109) = -1;
  *((_BYTE *)this + 440) = 0;
  *((_DWORD *)this + 111) = -1;
  *((_BYTE *)this + 448) = 0;
  *((_DWORD *)this + 113) = -1;
  *((_BYTE *)this + 456) = 0;
  *((_DWORD *)this + 115) = -1;
  *((_BYTE *)this + 464) = 0;
  *((_DWORD *)this + 117) = -1;
  *((_BYTE *)this + 472) = 0;
  *((_DWORD *)this + 119) = -1;
  *((_BYTE *)this + 480) = 0;
  *((_DWORD *)this + 121) = -1;
  *((_BYTE *)this + 488) = 0;
  *((_DWORD *)this + 123) = -1;
  *((_BYTE *)this + 496) = 0;
  *((_DWORD *)this + 125) = -1;
  *((_BYTE *)this + 504) = 0;
  *((_DWORD *)this + 127) = -1;
  *((_BYTE *)this + 512) = 0;
  *((_DWORD *)this + 129) = -1;
  *((_BYTE *)this + 520) = 0;
  *((_DWORD *)this + 131) = -1;
  *((_BYTE *)this + 528) = 0;
  *((_DWORD *)this + 133) = -1;
  *((_BYTE *)this + 536) = 0;
  *((_OWORD *)this + 34) = 0x10u;
  *((_DWORD *)this + 140) = 1065353216;
  *(_OWORD *)((char *)this + 648) = 0;
  *(_OWORD *)((char *)this + 632) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_BYTE *)this + 664) = 0;
  v7 = &stru_495510;
  v8 = 38;
  do
  {
    v9 = v7;
    v10 = v8 + ~(v8 / 2);
    if ( *(_QWORD *)&v7[8 * (v8 / 2)].gap0 >= 0xBu )
      v10 = v8 / 2;
    v7 += 8 * (v8 / 2) + 8;
    if ( *(_QWORD *)&v9[8 * (v8 / 2)].gap0 >= 0xBu )
      v7 = v9;
    v8 = v10;
  }
  while ( v10 );
  v11 = v7 - 8;
  if ( v7 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v11 = v7;
  *((_QWORD *)this + 84) = *(_QWORD *)&v11->gap0;
  *((_QWORD *)this + 85) = 0;
  *((_DWORD *)this + 172) = 1065353216;
  *(_OWORD *)((char *)this + 696) = 0;
  *((_BYTE *)this + 712) = 0;
  *((_OWORD *)this + 45) = 0x10u;
  *((_DWORD *)this + 184) = 1065353216;
  *(_OWORD *)((char *)this + 760) = 0;
  *(_OWORD *)((char *)this + 744) = 0;
  *((_QWORD *)this + 97) = 0;
  v12 = (RBX::SendPhysics *)operator new(0x70u);
  RBX::SendPhysics::SendPhysics(v12);
  *((_QWORD *)this + 99) = v12;
  *((_QWORD *)this + 115) = 0;
  *((_DWORD *)this + 232) = -1;
  *(_OWORD *)((char *)this + 932) = 0;
  *((_DWORD *)this + 237) = 0;
  v13 = (RBX::ContactManager *)operator new(0x378u);
  RBX::ContactManager::ContactManager(v13, this, initInfo->gridHierarchyLowestLevelInitBinCount);
  *((_QWORD *)this + 98) = v13;
  v14 = (RBX::CleanStage *)operator new(0x20u);
  RBX::CleanStage::CleanStage(v14, this);
  *((_QWORD *)this + 100) = v14;
  v15 = (RBX::JointStage *)operator new(0x60u);
  RBX::JointStage::JointStage(v15, this);
  *((_QWORD *)this + 101) = v15;
  v16 = (RBX::GroundStage *)operator new(0x20u);
  RBX::GroundStage::GroundStage(v16, this);
  *((_QWORD *)this + 102) = v16;
  v17 = (RBX::EdgeStage *)operator new(0x20u);
  RBX::EdgeStage::EdgeStage(v17, this);
  *((_QWORD *)this + 103) = v17;
  v18 = (RBX::ContactStage *)operator new(0x20u);
  RBX::ContactStage::ContactStage(v18, this);
  *((_QWORD *)this + 104) = v18;
  v19 = (RBX::TreeStage *)operator new(0x80u);
  RBX::TreeStage::TreeStage(v19, this);
  *((_QWORD *)this + 105) = v19;
  v20 = (RBX::MovingStage *)operator new(0x20u);
  RBX::MovingStage::MovingStage(v20, this);
  *((_QWORD *)this + 106) = v20;
  v21 = (RBX::SpatialFilter *)operator new(0x198u);
  RBX::SpatialFilter::SpatialFilter(v21, this);
  *((_QWORD *)this + 107) = v21;
  v22 = (RBX::MechToAssemblyStage *)operator new(0x20u);
  RBX::MechToAssemblyStage::MechToAssemblyStage(v22, this);
  *((_QWORD *)this + 108) = v22;
  v23 = (RBX::AssemblyStage *)operator new(0x38u);
  RBX::AssemblyStage::AssemblyStage(v23, this);
  *((_QWORD *)this + 109) = v23;
  v24 = (RBX::MovingAssemblyStage *)operator new(0x98u);
  RBX::MovingAssemblyStage::MovingAssemblyStage(v24, this);
  *((_QWORD *)this + 110) = v24;
  v25 = (RBX::StepJointsStage *)operator new(0x38u);
  RBX::StepJointsStage::StepJointsStage(v25, this);
  *((_QWORD *)this + 111) = v25;
  v26 = (RBX::HumanoidStage *)operator new(0x38u);
  RBX::HumanoidStage::HumanoidStage(v26, this);
  *((_QWORD *)this + 112) = v26;
  v27 = (RBX::SleepStage *)operator new(0x190u);
  RBX::SleepStage::SleepStage(v27, this);
  *((_QWORD *)this + 113) = v27;
  v28 = (RBX::SimulateStage *)operator new(0x68u);
  RBX::SimulateStage::SimulateStage(v28, this);
  *((_QWORD *)this + 114) = v28;
  v29 = (RBX::Kernel *)operator new(0x48u);
  RBX::Kernel::Kernel(v29, initInfo->solverCollisionPoolBucketSize);
  *((_QWORD *)this + 115) = v29;
  v30 = *((_QWORD *)this + 100);
  v31 = *((_QWORD *)this + 101);
  *(_QWORD *)(v30 + 8) = 0;
  *(_QWORD *)(v30 + 16) = v31;
  v32 = *((_QWORD *)this + 102);
  *(_QWORD *)(v31 + 8) = v30;
  *(_QWORD *)(v31 + 16) = v32;
  v33 = *((_QWORD *)this + 103);
  *(_QWORD *)(v32 + 8) = v31;
  *(_QWORD *)(v32 + 16) = v33;
  v34 = *((_QWORD *)this + 104);
  *(_QWORD *)(v33 + 8) = v32;
  *(_QWORD *)(v33 + 16) = v34;
  v35 = *((_QWORD *)this + 105);
  *(_QWORD *)(v34 + 8) = v33;
  *(_QWORD *)(v34 + 16) = v35;
  v36 = *((_QWORD *)this + 106);
  *(_QWORD *)(v35 + 8) = v34;
  *(_QWORD *)(v35 + 16) = v36;
  v37 = (RBX::IStage *)*((_QWORD *)this + 107);
  *(_QWORD *)(v36 + 8) = v35;
  *(_QWORD *)(v36 + 16) = v37;
  v38 = (RBX::IStage *)*((_QWORD *)this + 108);
  v37->upstream = (RBX::IStage *)v36;
  v37->downstream = v38;
  v39 = (RBX::IStage *)*((_QWORD *)this + 109);
  v38->upstream = v37;
  v38->downstream = v39;
  v40 = (RBX::IStage *)*((_QWORD *)this + 110);
  v39->upstream = v38;
  v39->downstream = v40;
  v41 = (RBX::IStage *)*((_QWORD *)this + 111);
  v40->upstream = v39;
  v40->downstream = v41;
  v42 = (RBX::IStage *)*((_QWORD *)this + 112);
  v41->upstream = v40;
  v41->downstream = v42;
  v43 = (RBX::IStage *)*((_QWORD *)this + 113);
  v42->upstream = v41;
  v42->downstream = v43;
  v44 = (RBX::IStage *)*((_QWORD *)this + 114);
  v43->upstream = v42;
  v43->downstream = v44;
  v44->upstream = v43;
  v44->downstream = v29;
  v29->upstream = v44;
  v29->downstream = 0;
  RBX::Primitive::setAnchoredProperty(*((RBX::Primitive **)this + 25), 1);
  v45 = (RBX::Primitive *)*((_QWORD *)this + 25);
  *((_QWORD *)v45 + 17) = this;
  RBX::CleanStage::onPrimitiveAdded(*((RBX::CleanStage **)this + 100), v45);
  *(_OWORD *)&constructionInfo.m_persistentManifoldPool = 0;
  *(_QWORD *)&constructionInfo.m_customCollisionAlgorithmMaxElementSize = 0x100000000LL;
  constructionInfo.m_defaultMaxPersistentManifoldPoolSize = initInfo->bulletManifoldPoolSize;
  constructionInfo.m_defaultMaxCollisionAlgorithmPoolSize = initInfo->bulletAlgorithmPoolSize;
  v46 = (btDefaultCollisionConfiguration *)operator new(0xB8u);
  btDefaultCollisionConfiguration::btDefaultCollisionConfiguration(v46, &constructionInfo);
  *((_QWORD *)this + 27) = v46;
  v47 = (btCollisionDispatcher *)operator new(0x2928u);
  btCollisionDispatcher::btCollisionDispatcher(v47, v46);
  *v6 = v47;
  if ( byte_2A34AF8 )
  {
    FLog::FastLog(byte_2A34AF8, "Set bulletDispatcher to: %p", v47);
    v47 = *v6;
  }
  btGImpactCollisionAlgorithm::registerAlgorithm(v47);
  rbxScaleIndependentBtCollisionShape = stru_2AAF458.value;
  rbxBtParallelCollisionDetection = stru_2AAF230.value;
  rbxGjkCachedEpsilon = (float)dword_2868F78 / 1000000.0;
  rbxBtInitialContactDivideByAxisLength = stru_2AB0170.value;
  *((double *)this + 19) = (double)dword_2868F88 / 1000.0;
  gUseTriangleNormalForConvexTriangle = 1;
  gFixBulletGJKOptimization = 1;
  gFixBulletAddManifoldCrash = 1;
  gBulletDecompAlternativeConvexHuller = 1;
  gFixBulletMaxDotNanOutOfBounds = 1;
  gFixBulletFloatingPointErrorsAgainButForDecompThisTime = 1;
}


// Address: 0x1e4eec0 | Name: _ZN3RBX5WorldD2Ev
void __fastcall RBX::World::~World(RBX::World *this)
{
  _QWORD *v2; // rdi
  void *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  void *v23; // rdi
  _QWORD *v24; // r14
  __int64 v25; // rbx
  _QWORD *v26; // rdi
  _QWORD *v27; // r14
  __int64 v28; // rbx
  _QWORD *v29; // rdi
  _QWORD *v30; // r14
  __int64 v31; // r12
  void **v32; // rbx
  void *v33; // rdi

  RBX::CleanStage::onPrimitiveRemoving(*((RBX::CleanStage **)this + 100), *((RBX::Primitive **)this + 25));
  v2 = (_QWORD *)*((_QWORD *)this + 25);
  v2[17] = 0;
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
  v3 = (void *)*((_QWORD *)this + 99);
  if ( v3 )
  {
    RBX::SendPhysics::~SendPhysics(*((RBX::SendPhysics **)this + 99));
    operator delete(v3);
  }
  v4 = *((_QWORD *)this + 100);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *((_QWORD *)this + 101);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *((_QWORD *)this + 102);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = *((_QWORD *)this + 103);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = *((_QWORD *)this + 104);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = *((_QWORD *)this + 105);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v10 = *((_QWORD *)this + 106);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v11 = *((_QWORD *)this + 107);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v12 = *((_QWORD *)this + 108);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  v13 = *((_QWORD *)this + 109);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  v14 = *((_QWORD *)this + 110);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  v15 = *((_QWORD *)this + 111);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  v16 = *((_QWORD *)this + 112);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  v17 = *((_QWORD *)this + 113);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  v18 = *((_QWORD *)this + 114);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  v19 = *((_QWORD *)this + 115);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
  v20 = *((_QWORD *)this + 98);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
  v21 = *((_QWORD *)this + 26);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v22 = *((_QWORD *)this + 27);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
  if ( byte_2A34AF8 )
    FLog::FastLog(byte_2A34AF8, "Remove bulletDispatcher to: %p", *((const void **)this + 26));
  v23 = (void *)*((_QWORD *)this + 95);
  if ( v23 )
  {
    *((_QWORD *)this + 96) = v23;
    operator delete(v23);
  }
  v24 = (_QWORD *)*((_QWORD *)this + 94);
  if ( v24 )
  {
    if ( *((_QWORD *)this + 91) )
    {
      v25 = *((_QWORD *)this + 90);
      v26 = (_QWORD *)v24[v25];
      do
      {
        v24[v25] = *v26;
        operator delete(v26);
        --*((_QWORD *)this + 91);
        v26 = (_QWORD *)v24[v25];
      }
      while ( v26 );
      v24 = (_QWORD *)*((_QWORD *)this + 94);
    }
    operator delete(v24);
    *(_OWORD *)((char *)this + 744) = 0;
  }
  v27 = (_QWORD *)*((_QWORD *)this + 88);
  if ( v27 )
  {
    if ( *((_QWORD *)this + 85) )
    {
      v28 = *((_QWORD *)this + 84);
      v29 = (_QWORD *)v27[v28];
      do
      {
        v27[v28] = *v29;
        operator delete(v29);
        --*((_QWORD *)this + 85);
        v29 = (_QWORD *)v27[v28];
      }
      while ( v29 );
      v27 = (_QWORD *)*((_QWORD *)this + 88);
    }
    operator delete(v27);
    *(_OWORD *)((char *)this + 696) = 0;
  }
  RBX::Memory::deallocate(*((void **)this + 81));
  *(_OWORD *)((char *)this + 648) = 0;
  G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::~Array((G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *)((char *)this + 632));
  RBX::Memory::deallocate(*((void **)this + 77));
  *(_OWORD *)((char *)this + 616) = 0;
  RBX::Memory::deallocate(*((void **)this + 73));
  *(_OWORD *)((char *)this + 584) = 0;
  v30 = (_QWORD *)*((_QWORD *)this + 72);
  if ( v30 )
  {
    if ( *((_QWORD *)this + 69) )
    {
      v31 = *((_QWORD *)this + 68);
      v32 = (void **)v30[v31];
      do
      {
        v30[v31] = *v32;
        if ( ((_BYTE)v32[2] & 1) != 0 )
          operator delete(v32[4]);
        operator delete(v32);
        --*((_QWORD *)this + 69);
        v32 = (void **)v30[v31];
      }
      while ( v32 );
      v30 = (_QWORD *)*((_QWORD *)this + 72);
    }
    operator delete(v30);
    *(_OWORD *)((char *)this + 568) = 0;
  }
  RBX::Memory::deallocate(*((void **)this + 23));
  *(_OWORD *)((char *)this + 184) = 0;
  v33 = (void *)*((_QWORD *)this + 21);
  if ( v33 )
    operator delete(v33);
  G3D::Array<RBX::World::TouchInfo,10,32ul>::~Array((G3D::Array<RBX::World::TouchInfo,10,32> *)((char *)this + 56));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 4);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 3);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 2);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 1);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this);
}


// Address: 0x1e4f370 | Name: _ZN3RBX5World27addPrimSampleToDebugTrackerEPNS_9PrimitiveEi
void __fastcall RBX::World::addPrimSampleToDebugTracker(RBX::World *this, RBX::Primitive *prim, int interpolationState)
{
  RBX::NetworkDebugTracker *v3; // rbp
  RBX::Time v5; // xmm0_8

  v3 = (RBX::NetworkDebugTracker *)*((_QWORD *)this + 34);
  if ( v3 )
  {
    v5.sec = RBX::Primitive::getLastEngineFrameTimestamp().sec;
    RBX::NetworkDebugTracker::addSampleFrameForPrimitive(
      v3,
      prim,
      v5,
      (RBX::NetworkPhysicsData::DebugLastInterpolationState)interpolationState);
  }
}


// Address: 0x1e4f3b0 | Name: _ZN3RBX5World41addPrimAndDescendentsSampleToDebugTrackerEPNS_9PrimitiveEPNS_8AssemblyEi
void __fastcall RBX::World::addPrimAndDescendentsSampleToDebugTracker(
        RBX::World *this,
        RBX::Primitive *prim,
        RBX::Assembly *currentAssembly,
        int interpolationState)
{
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::NetworkDebugTracker *v6; // rbp
  RBX::Time v7; // xmm0_8
  __int64 v8; // rbx
  __int64 v9; // rax
  RBX::Primitive *v10; // rbp

  PrimitiveAssembly = currentAssembly;
  if ( !currentAssembly )
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim);
  v6 = (RBX::NetworkDebugTracker *)*((_QWORD *)this + 34);
  if ( v6 )
  {
    v7.sec = RBX::Primitive::getLastEngineFrameTimestamp().sec;
    RBX::NetworkDebugTracker::addSampleFrameForPrimitive(
      v6,
      prim,
      v7,
      (RBX::NetworkPhysicsData::DebugLastInterpolationState)interpolationState);
  }
  if ( *((int *)prim + 12) > 0 )
  {
    v8 = 0;
    do
    {
      v9 = *(_QWORD *)(*((_QWORD *)prim + 5) + 8 * v8);
      v10 = (RBX::Primitive *)(v9 - 16);
      if ( !v9 )
        v10 = 0;
      if ( RBX::Assembly::getPrimitiveAssembly(v10) == PrimitiveAssembly )
        RBX::World::addPrimAndDescendentsSampleToDebugTracker(this, v10, PrimitiveAssembly, interpolationState);
      ++v8;
    }
    while ( v8 < *((int *)prim + 12) );
  }
}


// Address: 0x1e4f450 | Name: _ZN3RBX5World21updateNetDebugEnabledEb
void __fastcall RBX::World::updateNetDebugEnabled(RBX::World *this, bool value)
{
  _QWORD *v2; // rbx
  RBX::NetworkDebugTracker *v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  void *v7; // rdi

  v2 = (_QWORD *)*((_QWORD *)this + 34);
  if ( (value ^ (v2 != 0)) == 1 )
  {
    if ( value )
    {
      v4 = (RBX::NetworkDebugTracker *)operator new(0x58u);
      RBX::NetworkDebugTracker::NetworkDebugTracker(v4);
      *((_QWORD *)this + 34) = v4;
    }
    else
    {
      if ( v2 )
      {
        if ( v2[6] )
        {
          v5 = v2[4];
          v6 = 0;
          do
          {
            while ( 1 )
            {
              std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>>::destroy(
                (std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > > *)v5,
                *(std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::__node_pointer *)(v5 + 8));
              ++v6;
              v5 = v2[4] + 24LL;
              v2[4] = v5;
              if ( v5 == v2[3] )
                break;
              if ( v6 >= v2[6] )
                goto LABEL_11;
            }
            v5 = v2[2];
            v2[4] = v5;
          }
          while ( v6 < v2[6] );
        }
LABEL_11:
        v7 = (void *)v2[2];
        if ( v7 )
          operator delete(v7);
        operator delete(v2);
      }
      *((_QWORD *)this + 34) = 0;
    }
  }
}


// Address: 0x1e4f530 | Name: _ZN3RBX5World22wakeAssemblyInPipelineEPNS_8AssemblyEi
void __fastcall RBX::World::wakeAssemblyInPipeline(RBX::World *this, RBX::Assembly *a, int depthLeft)
{
  int v3; // ebx
  RBX::SleepStage *v4; // r14
  RBX::Assembly *MovingAssemblyRoot; // rax

  v3 = depthLeft - 1;
  v4 = (RBX::SleepStage *)*((_QWORD *)this + 113);
  MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(a);
  RBX::SleepStage::wakeAssemblyAndDescendentsExternal(v4, MovingAssemblyRoot, v3);
}


// Address: 0x1e4f560 | Name: _ZN3RBX5World20wakeAssemblyExternalEPNS_8AssemblyEi
void __fastcall RBX::World::wakeAssemblyExternal(RBX::World *this, RBX::Assembly *a, int wakeDepth)
{
  int v3; // ebx
  RBX::SleepStage *v4; // r15
  RBX::Assembly *MovingAssemblyRoot; // rax

  v3 = wakeDepth - 1;
  v4 = (RBX::SleepStage *)*((_QWORD *)this + 113);
  MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(a);
  RBX::SleepStage::wakeAssemblyAndDescendentsExternal(v4, MovingAssemblyRoot, v3);
  RBX::ContactManager::resetTraversedAssemblies(*((RBX::ContactManager **)this + 98));
}


// Address: 0x1e4f5a0 | Name: _ZN3RBX5World14getSendPhysicsEv
RBX::SendPhysics *__fastcall RBX::World::getSendPhysics(RBX::World *this)
{
  return (RBX::SendPhysics *)*((_QWORD *)this + 99);
}


// Address: 0x1e4f5c0 | Name: _ZNK3RBX5World12getNumBodiesEv
int __fastcall RBX::World::getNumBodies(const RBX::World *this)
{
  return 0;
}


// Address: 0x1e4f5d0 | Name: _ZNK3RBX5World12getNumPointsEv
int __fastcall RBX::World::getNumPoints(const RBX::World *this)
{
  return 0;
}


// Address: 0x1e4f6e0 | Name: _ZNK3RBX5World15getNumHashNodesEv
int __fastcall RBX::World::getNumHashNodes(const RBX::World *this)
{
  return (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 98) + 352LL) + 128LL))(*(_QWORD *)(*((_QWORD *)this + 98) + 352LL));
}


// Address: 0x1e4f700 | Name: _ZNK3RBX5World16getMaxBucketSizeEv
int __fastcall RBX::World::getMaxBucketSize(const RBX::World *this)
{
  return (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 98) + 352LL) + 136LL))(*(_QWORD *)(*((_QWORD *)this + 98) + 352LL));
}


// Address: 0x1e4f730 | Name: _ZN3RBX5World15ticklePrimitiveEPNS_9PrimitiveEb
void __fastcall RBX::World::ticklePrimitive(RBX::World *this, RBX::Primitive *p, bool recursive)
{
  RBX::Assembly *PrimitiveAssembly; // rax

  if ( p )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
    if ( PrimitiveAssembly )
      RBX::SleepStage::onExternalTickleAssembly(*((RBX::SleepStage **)this + 113), PrimitiveAssembly, recursive);
  }
}


// Address: 0x1e4f7b0 | Name: _ZN3RBX5World32onPrimitivePreventCollideChangedEPNS_9PrimitiveE
void __fastcall RBX::World::onPrimitivePreventCollideChanged(RBX::World *this, RBX::Primitive *p)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *NextContactNew; // rbx
  RBX::Primitive *prim0; // rdi
  RBX::Assembly *v7; // rax

  if ( p )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
    if ( PrimitiveAssembly )
      RBX::SleepStage::onExternalTickleAssembly(*((RBX::SleepStage **)this + 113), PrimitiveAssembly, 0);
  }
  FirstContactNew = RBX::Primitive::getFirstContactNew(p);
  if ( FirstContactNew )
  {
    NextContactNew = FirstContactNew;
    do
    {
      prim0 = NextContactNew->prim0;
      if ( prim0 == p )
      {
        prim0 = NextContactNew->prim1;
        if ( prim0 )
        {
LABEL_10:
          v7 = RBX::Assembly::getPrimitiveAssembly(prim0);
          if ( v7 )
            RBX::SleepStage::onExternalTickleAssembly(*((RBX::SleepStage **)this + 113), v7, 0);
        }
      }
      else if ( prim0 )
      {
        goto LABEL_10;
      }
      NextContactNew = RBX::Primitive::getNextContactNew(p, NextContactNew);
    }
    while ( NextContactNew );
  }
  RBX::ContactManager::onPrimitivePreventCollideChanged(*((RBX::ContactManager **)this + 98), p);
}


// Address: 0x1e4f850 | Name: _ZN3RBX5World35onPrimitiveContactParametersChangedEPNS_9PrimitiveE
void __fastcall RBX::World::onPrimitiveContactParametersChanged(RBX::World *this, RBX::Primitive *p)
{
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *NextContactNew; // rbx
  RBX::Primitive *prim0; // rdi
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v7; // rax

  FirstContactNew = RBX::Primitive::getFirstContactNew(p);
  if ( FirstContactNew )
  {
    NextContactNew = FirstContactNew;
    do
    {
      prim0 = NextContactNew->prim0;
      if ( prim0 == p )
      {
        prim0 = NextContactNew->prim1;
        if ( prim0 )
        {
LABEL_7:
          PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim0);
          if ( PrimitiveAssembly )
            RBX::SleepStage::onExternalTickleAssembly(*((RBX::SleepStage **)this + 113), PrimitiveAssembly, 0);
        }
      }
      else if ( prim0 )
      {
        goto LABEL_7;
      }
      (*((void (__fastcall **)(RBX::Collision::Contact *))NextContactNew->_vptr$Contact + 8))(NextContactNew);
      NextContactNew = RBX::Primitive::getNextContactNew(p, NextContactNew);
    }
    while ( NextContactNew );
  }
  if ( p )
  {
    v7 = RBX::Assembly::getPrimitiveAssembly(p);
    if ( v7 )
      RBX::SleepStage::onExternalTickleAssembly(*((RBX::SleepStage **)this + 113), v7, 0);
  }
}


// Address: 0x1e4f8f0 | Name: _ZN3RBX5World25onPrimitiveExtentsChangedEPNS_9PrimitiveE
void __fastcall RBX::World::onPrimitiveExtentsChanged(RBX::World *this, RBX::Primitive *p)
{
  RBX::ContactManager::onPrimitiveExtentsChanged(*((RBX::ContactManager **)this + 98), p);
}


// Address: 0x1e4f910 | Name: _ZN3RBX5World26onPrimitiveGeometryChangedEPNS_9PrimitiveE
void __fastcall RBX::World::onPrimitiveGeometryChanged(RBX::World *this, RBX::Primitive *p)
{
  RBX::ContactManager::onPrimitiveGeometryChanged(*((RBX::ContactManager **)this + 98), p);
}


// Address: 0x1e4f920 | Name: _ZN3RBX5World22onPrimitiveSortChangedEPNS_9PrimitiveE
void __fastcall RBX::World::onPrimitiveSortChanged(RBX::World *this, RBX::Primitive *p)
{
  RBX::Joint *FirstJoint; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // r14
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  void *v6; // [rsp+10h] [rbp-38h]
  RBX::Joint *__x; // [rsp+18h] [rbp-30h] BYREF

  if ( stru_2A5DB40.value )
  {
    *(_OWORD *)ptr = 0;
    v6 = 0;
    std::vector<RBX::Joint *>::reserve(
      (std::vector<RBX::Joint *> *)ptr,
      (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4));
    while ( 1 )
    {
      FirstJoint = RBX::Primitive::getFirstJoint(p);
      __x = FirstJoint;
      if ( !FirstJoint )
        break;
      if ( ptr[1] == v6 )
      {
        std::vector<RBX::Joint *>::__push_back_slow_path<RBX::Joint * const&>((std::vector<RBX::Joint *> *)ptr, &__x);
      }
      else
      {
        *(_QWORD *)ptr[1] = FirstJoint;
        ptr[1] = (char *)ptr[1] + 8;
      }
      (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 100) + 32LL))(*((_QWORD *)this + 100), __x);
    }
    v3 = ptr[0];
    v4 = ptr[1];
    if ( ptr[0] != ptr[1] )
    {
      do
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 100) + 24LL))(*((_QWORD *)this + 100), *v3++);
      while ( v4 != v3 );
      v3 = ptr[0];
    }
    if ( v3 )
    {
      ptr[1] = v3;
      operator delete(v3);
    }
  }
  else
  {
    RBX::CleanStage::onPrimitiveRemoving(*((RBX::CleanStage **)this + 100), p);
    RBX::CleanStage::onPrimitiveAdded(*((RBX::CleanStage **)this + 100), p);
  }
}


// Address: 0x1e4fa70 | Name: _ZN3RBX5World23onJointPrimitiveNullingEPNS_5JointEPNS_9PrimitiveE
void __fastcall RBX::World::onJointPrimitiveNulling(RBX::World *this, RBX::Joint *j, RBX::Primitive *p)
{
  RBX::CleanStage::onJointPrimitiveNulling(*((RBX::CleanStage **)this + 100), j, p);
}


// Address: 0x1e4fa80 | Name: _ZN3RBX5World19onJointPrimitiveSetEPNS_5JointEPNS_9PrimitiveE
void __fastcall RBX::World::onJointPrimitiveSet(RBX::World *this, RBX::Joint *j, RBX::Primitive *p)
{
  RBX::CleanStage::onJointPrimitiveSet(*((RBX::CleanStage **)this + 100), j, p);
}


// Address: 0x1e4fa90 | Name: _ZN3RBX5World8assembleEv
void __fastcall RBX::World::assemble(RBX::World *this)
{
  RBX::Profiler::Token v1; // rbx
  uint64_t v2; // r15

  if ( !(_BYTE)byte_2AB0198 && __cxa_guard_acquire(&byte_2AB0198) )
  {
    qword_2AB0190 = RBX::Profiler::getToken("Physics", "assemble", -1);
    __cxa_guard_release(&byte_2AB0198);
  }
  v1 = qword_2AB0190;
  v2 = RBX::Profiler::enterRegion(qword_2AB0190);
  RBX::TreeStage::assemble(*((RBX::TreeStage **)this + 105));
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1e4fb70 | Name: _ZN3RBX5World22notifyMovingAssembliesEv
void __fastcall RBX::World::notifyMovingAssemblies(RBX::World *this)
{
  RBX::Profiler::Token v1; // r15
  uint64_t v2; // r14
  __int64 v3; // rbx
  _QWORD *v4; // rbp
  _QWORD *v5; // rbp
  _QWORD *i; // rbx
  _QWORD *v7; // rbx
  _QWORD *v8; // rbp
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbp
  bool v12; // zf
  _QWORD *v13; // rbp
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rbx
  _QWORD *v19; // rbp
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rbp

  if ( !(_BYTE)byte_2AB01A8 && __cxa_guard_acquire(&byte_2AB01A8) )
  {
    qword_2AB01A0 = RBX::Profiler::getToken("Physics", "notifyMovingAssemblies", -1);
    __cxa_guard_release(&byte_2AB01A8);
  }
  v1 = qword_2AB01A0;
  v2 = RBX::Profiler::enterRegion(qword_2AB01A0);
  v3 = *((_QWORD *)this + 114);
  v4 = *(_QWORD **)(v3 + 88);
  if ( (_QWORD *)(v3 + 88) != v4 )
  {
    do
    {
      RBX::Assembly::notifyMovedFromInternalPhysics((RBX::Assembly *)(v4 - 10));
      v4 = (_QWORD *)*v4;
    }
    while ( (_QWORD *)(v3 + 88) != v4 );
    v3 = *((_QWORD *)this + 114);
  }
  v5 = *(_QWORD **)(v3 + 64);
  for ( i = (_QWORD *)(v3 + 64); i != v5; v5 = (_QWORD *)*v5 )
    RBX::Assembly::notifyMovedFromInternalPhysics((RBX::Assembly *)(v5 - 10));
  v7 = (_QWORD *)*((_QWORD *)this + 110);
  v8 = (_QWORD *)v7[13];
  if ( v8 != v7 + 14 )
  {
    do
    {
      RBX::Assembly::notifyMovedFromInternalPhysics((RBX::Assembly *)v8[4]);
      v9 = (_QWORD *)v8[1];
      if ( v9 )
      {
        do
        {
          v10 = v9;
          v9 = (_QWORD *)*v9;
        }
        while ( v9 );
      }
      else
      {
        v10 = (_QWORD *)v8[2];
        if ( (_QWORD *)*v10 != v8 )
        {
          v11 = (__int64)(v8 + 2);
          do
          {
            v10 = *(_QWORD **)(*(_QWORD *)v11 + 16LL);
            v12 = *v10 == *(_QWORD *)v11;
            v11 = *(_QWORD *)v11 + 16LL;
          }
          while ( !v12 );
        }
      }
      v8 = v10;
    }
    while ( v10 != v7 + 14 );
    v7 = (_QWORD *)*((_QWORD *)this + 110);
  }
  v13 = (_QWORD *)v7[16];
  v14 = v7 + 17;
  if ( v13 != v14 )
  {
    do
    {
      RBX::Assembly::notifyMovedFromInternalPhysics((RBX::Assembly *)v13[4]);
      v15 = (_QWORD *)v13[1];
      if ( v15 )
      {
        do
        {
          v16 = v15;
          v15 = (_QWORD *)*v15;
        }
        while ( v15 );
      }
      else
      {
        v16 = (_QWORD *)v13[2];
        if ( (_QWORD *)*v16 != v13 )
        {
          v17 = (__int64)(v13 + 2);
          do
          {
            v16 = *(_QWORD **)(*(_QWORD *)v17 + 16LL);
            v12 = *v16 == *(_QWORD *)v17;
            v17 = *(_QWORD *)v17 + 16LL;
          }
          while ( !v12 );
        }
      }
      v13 = v16;
    }
    while ( v16 != v14 );
  }
  v18 = *((_QWORD *)this + 112);
  v19 = *(_QWORD **)(v18 + 32);
  v20 = (_QWORD *)(v18 + 40);
  if ( v19 != v20 )
  {
    do
    {
      RBX::Assembly::notifyMovedFromInternalPhysics((RBX::Assembly *)v19[4]);
      v21 = (_QWORD *)v19[1];
      if ( v21 )
      {
        do
        {
          v22 = v21;
          v21 = (_QWORD *)*v21;
        }
        while ( v21 );
      }
      else
      {
        v22 = (_QWORD *)v19[2];
        if ( (_QWORD *)*v22 != v19 )
        {
          v23 = (__int64)(v19 + 2);
          do
          {
            v22 = *(_QWORD **)(*(_QWORD *)v23 + 16LL);
            v12 = *v22 == *(_QWORD *)v23;
            v23 = *(_QWORD *)v23 + 16LL;
          }
          while ( !v12 );
        }
      }
      v19 = v22;
    }
    while ( v22 != v20 );
  }
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1e4fe10 | Name: _ZN3RBX5World6uiStepEbd
void __fastcall RBX::World::uiStep(RBX::World *this, bool longStep, double a3, double distributedGameTime)
{
  RBX::Profiler::Token v4; // r14
  uint64_t v5; // rbp

  if ( !(_BYTE)byte_2AB01B8 && __cxa_guard_acquire(&byte_2AB01B8) )
  {
    qword_2AB01B0 = RBX::Profiler::getToken("Physics", "uiStep", -1);
    __cxa_guard_release(&byte_2AB01B8);
  }
  v4 = qword_2AB01B0;
  v5 = RBX::Profiler::enterRegion(qword_2AB01B0);
  *((_BYTE *)this + 72) = 1;
  if ( longStep )
    RBX::World::assemble(this);
  RBX::SpatialFilter::filterStep(*((RBX::SpatialFilter **)this + 107));
  RBX::MovingAssemblyStage::jointsStepUi(*((RBX::MovingAssemblyStage **)this + 110), a3, distributedGameTime);
  *((_BYTE *)this + 72) = 0;
  *((double *)this + 20) = a3;
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x1e4ff10 | Name: _ZN3RBX5World6stepIkERKN5boost9unordered13unordered_setIPNS_6Solver15SolverRigidBodyENS1_4hashIS6_EENSt3__18equal_toIS6_EENS9_9allocatorIS6_EEEERKNS9_3mapImPNS4_10ConstraintENS9_4lessImEENSC_INS9_4pairIKmSJ_EEEEEE
void __fastcall RBX::World::stepIk(
        RBX::World *this,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *bodiesSet,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *constraintsSet)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r14
  __int64 v6; // rbx
  _QWORD *v7; // rbp
  _QWORD *v8; // rbp
  _QWORD *i; // rbx
  unsigned int category; // [rsp+4h] [rbp-54h]
  uint64_t enterTimestamp; // [rsp+8h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-48h]
  uint64_t v13; // [rsp+18h] [rbp-40h]
  RBX::Profiler::Token v14; // [rsp+20h] [rbp-38h]

  if ( !(_BYTE)byte_2AB01C8 && __cxa_guard_acquire(&byte_2AB01C8) )
  {
    qword_2AB01C0 = RBX::Profiler::getToken("Physics", "stepIkSolver", -1);
    __cxa_guard_release(&byte_2AB01C8);
  }
  v14 = qword_2AB01C0;
  v13 = RBX::Profiler::enterRegion(qword_2AB01C0);
  category = RBX::Memory::setCurrentCategory(dword_2AB0108);
  if ( !(_BYTE)byte_2AB01D8 && __cxa_guard_acquire(&byte_2AB01D8) )
  {
    qword_2AB01D0 = RBX::Profiler::getToken("Physics", "newStepContacts", -1);
    __cxa_guard_release(&byte_2AB01D8);
  }
  token = qword_2AB01D0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB01D0);
  RBX::SleepStage::preContactStepSleepStage(*((RBX::SleepStage **)this + 113), 0, 0, 0);
  RBX::ContactManager::stepContacts(*((RBX::ContactManager **)this + 98), 0, 0, 0);
  RBX::SleepStage::postContactStepSleepStage(*((RBX::SleepStage **)this + 113), 0, 0, 0);
  RBX::StepJointsStage::jointsStepWorld(*((RBX::StepJointsStage **)this + 111));
  RBX::Kernel::stepIk(*((RBX::Kernel **)this + 115), bodiesSet, constraintsSet);
  if ( !(_BYTE)byte_2AB01E8 && __cxa_guard_acquire(&byte_2AB01E8) )
  {
    qword_2AB01E0 = RBX::Profiler::getToken("Physics", "updateBroadphase", -1);
    __cxa_guard_release(&byte_2AB01E8);
  }
  v4 = qword_2AB01E0;
  v5 = RBX::Profiler::enterRegion(qword_2AB01E0);
  v6 = *((_QWORD *)this + 114);
  v7 = *(_QWORD **)(v6 + 88);
  if ( (_QWORD *)(v6 + 88) != v7 )
  {
    do
    {
      RBX::ContactManager::onAssemblyMovedFromStep(*((RBX::ContactManager **)this + 98), (RBX::Assembly *)(v7 - 10));
      v7 = (_QWORD *)*v7;
    }
    while ( (_QWORD *)(v6 + 88) != v7 );
    v6 = *((_QWORD *)this + 114);
  }
  v8 = *(_QWORD **)(v6 + 64);
  for ( i = (_QWORD *)(v6 + 64); i != v8; v8 = (_QWORD *)*v8 )
    RBX::ContactManager::onAssemblyMovedFromStep(*((RBX::ContactManager **)this + 98), (RBX::Assembly *)(v8 - 10));
  RBX::Profiler::leaveRegion(v4, v5);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Memory::setCurrentCategory(category);
  RBX::Profiler::leaveRegion(v14, v13);
}


// Address: 0x1e50240 | Name: _ZN3RBX5World11doWorldStepEbim
void __fastcall RBX::World::doWorldStep(RBX::World *this, bool throttling, int uiStepId, uint64_t debugTime)
{
  double v4; // xmm1_8
  RBX::Profiler::Token v7; // r12
  RBX::Time v8; // xmm0_8
  RBX::Profiler::Token v9; // r15
  RBX::Profiler::Token v10; // rbp
  __int64 v11; // rbx
  _QWORD *v12; // r12
  _QWORD *i; // rbx
  RBX::Profiler::Token v14; // r12
  __int64 v15; // rbx
  _QWORD *v16; // rbp
  _QWORD *j; // rbx
  float v18; // xmm2_4
  float v19; // xmm0_4
  float v20; // xmm4_4
  float v21; // xmm1_4
  unsigned int category; // [rsp+4h] [rbp-64h]
  uint64_t enterTimestamp; // [rsp+8h] [rbp-60h]
  uint64_t enterTimestampa; // [rsp+8h] [rbp-60h]
  uint64_t v25; // [rsp+10h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-50h]
  uint64_t v27; // [rsp+20h] [rbp-48h]
  RBX::Time v28; // [rsp+28h] [rbp-40h]
  RBX::Time v29; // [rsp+30h] [rbp-38h]

  if ( !(_BYTE)byte_2AB01F8 && __cxa_guard_acquire(&byte_2AB01F8) )
  {
    qword_2AB01F0 = RBX::Profiler::getToken("Physics", "worldStep", -1);
    __cxa_guard_release(&byte_2AB01F8);
  }
  v7 = qword_2AB01F0;
  v27 = RBX::Profiler::enterRegion(qword_2AB01F0);
  if ( !(_BYTE)byte_2AB0208 && __cxa_guard_acquire(&byte_2AB0208) )
  {
    qword_2AB0200 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AB0208);
  }
  RBX::Profiler::addLabelFormat(qword_2AB0200, "Primitives: %d", *((_DWORD *)this + 48));
  category = RBX::Memory::setCurrentCategory(dword_2AB0108);
  *((_BYTE *)this + 72) = 1;
  v29.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( !(_BYTE)byte_2AB0218 && __cxa_guard_acquire(&byte_2AB0218) )
  {
    qword_2AB0210 = RBX::Profiler::getToken("Physics", "newStepContacts", -1);
    __cxa_guard_release(&byte_2AB0218);
  }
  token = qword_2AB0210;
  v25 = RBX::Profiler::enterRegion(qword_2AB0210);
  enterTimestamp = *(uint64_t *)&RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  RBX::SleepStage::preContactStepSleepStage(
    *((RBX::SleepStage **)this + 113),
    *((_DWORD *)this + 24),
    uiStepId,
    throttling);
  RBX::ContactManager::stepContacts(*((RBX::ContactManager **)this + 98), *((_DWORD *)this + 24), uiStepId, throttling);
  RBX::SleepStage::postContactStepSleepStage(
    *((RBX::SleepStage **)this + 113),
    *((_DWORD *)this + 24),
    uiStepId,
    throttling);
  if ( stru_29FBF98.value )
  {
    v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v4 = *((double *)this + 19);
    *((double *)this + 18) = (v8.sec - *(double *)&enterTimestamp) * 1000.0 * v4 + (1.0 - v4) * *((double *)this + 18);
  }
  RBX::StepJointsStage::jointsStepWorld(*((RBX::StepJointsStage **)this + 111));
  RBX::Kernel::step(*((RBX::Kernel **)this + 115), throttling, *((float *)this + 44), debugTime, *(float *)&v4);
  *((_BYTE *)this + 72) = 0;
  if ( !(_BYTE)byte_2AB0228 && __cxa_guard_acquire(&byte_2AB0228) )
  {
    qword_2AB0220 = RBX::Profiler::getToken("Physics", "updateBroadphase", -1);
    __cxa_guard_release(&byte_2AB0228);
  }
  v9 = qword_2AB0220;
  enterTimestampa = RBX::Profiler::enterRegion(qword_2AB0220);
  if ( !(_BYTE)byte_2AB0238 && __cxa_guard_acquire(&byte_2AB0238) )
  {
    qword_2AB0230 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AB0238);
  }
  v10 = v7;
  RBX::Profiler::addLabelFormat(qword_2AB0230, "Real Time Assemblies %d", *(_DWORD *)(*((_QWORD *)this + 114) + 80LL));
  if ( !(_BYTE)byte_2AB0248 && __cxa_guard_acquire(&byte_2AB0248) )
  {
    qword_2AB0240 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AB0248);
  }
  RBX::Profiler::addLabelFormat(qword_2AB0240, "Dynamic Assemblies %d", *(_DWORD *)(*((_QWORD *)this + 114) + 56LL));
  v28.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v11 = *((_QWORD *)this + 114);
  v12 = *(_QWORD **)(v11 + 88);
  for ( i = (_QWORD *)(v11 + 88); i != v12; v12 = (_QWORD *)*v12 )
    RBX::ContactManager::onAssemblyMovedFromStep(*((RBX::ContactManager **)this + 98), (RBX::Assembly *)(v12 - 10));
  if ( !throttling )
  {
    v14 = v10;
    v15 = *((_QWORD *)this + 114);
    v16 = *(_QWORD **)(v15 + 64);
    for ( j = (_QWORD *)(v15 + 64); j != v16; v16 = (_QWORD *)*v16 )
      RBX::ContactManager::onAssemblyMovedFromStep(*((RBX::ContactManager **)this + 98), (RBX::Assembly *)(v16 - 10));
    v10 = v14;
    if ( stru_29FBF98.value )
      *((double *)this + 17) = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v28.sec)
                             * 1000.0
                             * *((double *)this + 19)
                             + (1.0 - *((double *)this + 19)) * *((double *)this + 17);
  }
  if ( stru_2AAF660.value )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 98) + 352LL) + 152LL))(*(_QWORD *)(*((_QWORD *)this + 98) + 352LL));
  RBX::Profiler::leaveRegion(v9, enterTimestampa);
  if ( !throttling )
  {
    v18 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v29.sec) * 1000.0;
    v19 = *((float *)this + 33);
    v20 = *((float *)this + 32) * (float)(1.0 - v19);
    v21 = (float)((float)(v18 - *((float *)this + 31)) * v19) + v20;
    *((float *)this + 32) = v21;
    *((float *)this + 30) = (float)(v19 * v18) + (float)((float)(1.0 - v19) * *((float *)this + 30));
    *((float *)this + 31) = v18;
    if ( byte_2AB015C )
      FLog::FastLogF(byte_2AB015C, "%4.4f, %4.4f, %4.4f, %4.4f", v21, 0.0, 0.0, v20);
  }
  RBX::Profiler::leaveRegion(token, v25);
  RBX::Memory::setCurrentCategory(category);
  RBX::Profiler::leaveRegion(v10, v27);
}


// Address: 0x1e50890 | Name: _ZN3RBX5World24updateStepConstactsDtAveEd
void __fastcall RBX::World::updateStepConstactsDtAve(RBX::World *this, double a2, double dtMsec)
{
  *((double *)this + 18) = a2 * *((double *)this + 19) + (1.0 - *((double *)this + 19)) * *((double *)this + 18);
}


// Address: 0x1e508c0 | Name: _ZN3RBX5World21updateBroadphaseDtAveEd
void __fastcall RBX::World::updateBroadphaseDtAve(RBX::World *this, double a2, double dtMsec)
{
  *((double *)this + 17) = a2 * *((double *)this + 19) + (1.0 - *((double *)this + 19)) * *((double *)this + 17);
}


// Address: 0x1e508f0 | Name: _ZN3RBX5World20updateWorldStepDtAveEf
void __fastcall RBX::World::updateWorldStepDtAve(RBX::World *this, float a2, float dtMsec)
{
  float v4; // xmm0_4
  float v5; // xmm4_4
  float v6; // xmm1_4

  v4 = *((float *)this + 33);
  v5 = *((float *)this + 32) * (float)(1.0 - v4);
  v6 = (float)((float)(a2 - *((float *)this + 31)) * v4) + v5;
  *((float *)this + 32) = v6;
  *((float *)this + 30) = (float)(v4 * a2) + (float)((float)(1.0 - v4) * *((float *)this + 30));
  *((float *)this + 31) = a2;
  if ( byte_2AB015C )
    FLog::FastLogF(byte_2AB015C, "%4.4f, %4.4f, %4.4f, %4.4f", v6, 0.0, 0.0, v5);
}


// Address: 0x1e50970 | Name: _ZNK3RBX5World21getWorldStepDtAveMsecEv
float __fastcall RBX::World::getWorldStepDtAveMsec(const RBX::World *this)
{
  return *((float *)this + 30);
}


// Address: 0x1e50980 | Name: _ZNK3RBX5World26getWorldStepDtDeltaAveMsecEv
float __fastcall RBX::World::getWorldStepDtDeltaAveMsec(const RBX::World *this)
{
  return *((float *)this + 32);
}


// Address: 0x1e50990 | Name: _ZNK3RBX5World28getUpdateBroadphaseDtAveMsecEv
double __fastcall RBX::World::getUpdateBroadphaseDtAveMsec(const RBX::World *this)
{
  return *((double *)this + 17);
}


// Address: 0x1e509a0 | Name: _ZNK3RBX5World24getStepContactsDtAveMsecEv
double __fastcall RBX::World::getStepContactsDtAveMsec(const RBX::World *this)
{
  return *((double *)this + 18);
}


// Address: 0x1e509b0 | Name: _ZN3RBX5World30updateConsecutivePredictionNumEb
void __fastcall RBX::World::updateConsecutivePredictionNum(RBX::World *this, bool in)
{
  int v2; // eax

  v2 = 0;
  if ( in )
    v2 = *((_DWORD *)this + 28) + 1;
  *((_DWORD *)this + 28) = v2;
}


// Address: 0x1e509d0 | Name: _ZNK3RBX5World28getNumConsecutivePredictionsEv
int __fastcall RBX::World::getNumConsecutivePredictions(const RBX::World *this)
{
  return *((_DWORD *)this + 28);
}


// Address: 0x1e509e0 | Name: _ZN3RBX5World11getUiStepIdEv
int __fastcall RBX::World::getUiStepId(RBX::World *this)
{
  int v1; // ebx

  v1 = *((_DWORD *)this + 24);
  return v1 / RBX::Constants::worldStepsPerUiStep();
}


// Address: 0x1e50a00 | Name: _ZN3RBX5World15getLongUiStepIdEv
int __fastcall RBX::World::getLongUiStepId(RBX::World *this)
{
  int v1; // ebx

  v1 = *((_DWORD *)this + 24);
  return v1 / RBX::Constants::worldStepsPerLongUiStep();
}


// Address: 0x1e50a20 | Name: _ZN3RBX5World26getUpdateExpectedStepDeltaEv
float __fastcall RBX::World::getUpdateExpectedStepDelta(RBX::World *this)
{
  int v1; // ebp
  int v2; // eax
  float v3; // xmm4_4
  double v4; // xmm0_8
  double v5; // xmm2_8
  double *v6; // rax
  double *v7; // rcx
  double v8; // rax
  double v9; // xmm0_8
  double v10; // xmm2_8
  float v11; // xmm1_4
  float v12; // xmm2_4
  int v13; // ecx
  double v15; // [rsp+8h] [rbp-40h]
  double v16; // [rsp+8h] [rbp-40h]
  double v17; // [rsp+10h] [rbp-38h]
  double v18; // [rsp+18h] [rbp-30h]
  double v19; // [rsp+20h] [rbp-28h] BYREF
  double v20; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 24);
  v2 = *((_DWORD *)this + 64);
  if ( v2 )
  {
    v15 = (double)(v1 - v2);
    v18 = *((double *)this + 30) - *((double *)this + 31);
    v17 = (double)RBX::Constants::worldStepsPerSec() * v18;
    v4 = v17 - v15 + *((double *)this + 33);
    *((double *)this + 33) = v4;
    v5 = (double)-dword_2868EF8;
    v20 = v5;
    v6 = &v19;
    if ( v4 <= (double)dword_2868EF8 )
      v6 = (double *)((char *)this + 264);
    v19 = (double)dword_2868EF8;
    v7 = &v20;
    if ( *v6 > v5 )
      v7 = v6;
    v8 = *v7;
    *((double *)this + 33) = *v7;
    v9 = (double)dword_2868F08 / 1000.0;
    if ( v8 <= v9 )
    {
      v10 = 0.0;
      if ( -v9 > v8 )
        v10 = v9 + v8;
    }
    else
    {
      v10 = v8 - v9;
    }
    *((double *)this + 33) = v10;
    if ( byte_2AB0148 )
    {
      FLog::FastLogF(byte_2AB0148, "DELTA     WorldSteps       : %d", 0.0, 0.0, 0.0, v3);
      if ( byte_2AB0148 )
      {
        FLog::FastLogF(byte_2AB0148, "Expected  WorldSteps       : %d", 0.0, 0.0, 0.0, v3);
        if ( byte_2AB0148 )
          FLog::FastLogF(byte_2AB0148, "dt: %f", 0.0, 0.0, 0.0, v3);
      }
    }
    if ( byte_2AB0150 )
    {
      v11 = v15;
      v12 = v17;
      FLog::FastLogF(byte_2AB0150, "Number of WorldSteps behind, wsps, deltaTime: %f  %f  %f", v11, v12, 0.0, v3);
    }
  }
  v13 = *((_DWORD *)this + 24);
  if ( v1 != v13 )
  {
    RBX::StandardOut::printf(MESSAGE_INFO, "getWorldStepId changed %d %d", v1, v13);
    v1 = *((_DWORD *)this + 24);
  }
  *((_DWORD *)this + 64) = v1;
  *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  v16 = *((double *)this + 33);
  return v16 / (double)RBX::Constants::worldStepsPerSec();
}


// Address: 0x1e50c60 | Name: _ZN3RBX5World37updateStepsRequiredForCyclicExecutiveEf
__int64 __fastcall RBX::World::updateStepsRequiredForCyclicExecutive(RBX::World *this, float a2, float desiredInterval)
{
  __int64 v3; // rax
  __int64 result; // rax
  float *v5; // r14
  float v6; // xmm0_4
  int v7; // eax
  float v8; // xmm1_4
  float v9; // xmm2_4
  __m128 v10; // xmm2
  float v11; // xmm1_4
  __m128 v12; // xmm1
  float v13; // xmm1_4
  int *v14; // rax
  float v15; // [rsp+0h] [rbp-18h]
  int v16; // [rsp+4h] [rbp-14h] BYREF

  v16 = HIDWORD(v3);
  if ( byte_2AB018C )
  {
    *((_DWORD *)this + 23) = 1;
    return 1;
  }
  if ( !byte_285D604 )
  {
    *((_DWORD *)this + 23) = 8;
    return 8;
  }
  v5 = (float *)((char *)this + 116);
  v15 = (float)((float)RBX::Constants::worldStepsPerSec() * a2) + *((float *)this + 29);
  v6 = floorf(v15);
  if ( stru_2AB0130.value )
  {
    v7 = *((_DWORD *)this + 11);
    if ( dword_2AB0188 )
    {
      v8 = (float)v7;
      v9 = 1.0;
    }
    else
    {
      v8 = (float)v7;
      if ( v7 > 0 )
      {
        v10.m128_f32[0] = 1.0 - (float)(1.0 / v8);
        goto LABEL_13;
      }
      v9 = -1.0;
    }
    v10.m128_f32[0] = v9 / v8;
LABEL_13:
    v12 = _mm_cmplt_ss((__m128)0x3ECCCCCDu, v10);
    LODWORD(v11) = _mm_andnot_ps(v12, (__m128)0x40800000u).m128_u32[0]
                 | COERCE_UNSIGNED_INT((float)dword_2868F18) & v12.m128_i32[0];
    goto LABEL_14;
  }
  v11 = (float)dword_2868F18;
LABEL_14:
  v13 = fminf(v11, v6);
  v14 = &v16;
  if ( (float)(v15 - v13) <= 1.99999 )
    v14 = (int *)((char *)this + 116);
  *v5 = v15 - v13;
  v16 = 1073741740;
  *(_DWORD *)v5 = *v14;
  result = 0;
  if ( v13 > 0.0 )
  {
    result = (unsigned int)(int)v13;
    *((_DWORD *)this + 23) = result;
    if ( byte_2AB0110 )
    {
      FLog::FastLog(byte_2AB0110, "World Steps this Iteration: %d", (const void *)(int)result);
      return *((unsigned int *)this + 23);
    }
  }
  return result;
}


// Address: 0x1e50dc0 | Name: _ZN3RBX5World31getWorldUnthrottledMarkReportedEv
double __fastcall RBX::World::getWorldUnthrottledMarkReported(RBX::World *this)
{
  int v1; // eax
  int v2; // edx
  int v3; // esi

  v1 = *((_DWORD *)this + 24) - *((_DWORD *)this + 26);
  if ( !v1 )
    return 1.0;
  v2 = *((_DWORD *)this + 25);
  v3 = v2 - *((_DWORD *)this + 27);
  *((_DWORD *)this + 26) = *((_DWORD *)this + 24);
  *((_DWORD *)this + 27) = v2;
  return (double)v3 / (double)v1;
}


// Address: 0x1e50df0 | Name: _ZN3RBX5World31readyToReportSessionUnthrottledEv
bool __fastcall RBX::World::readyToReportSessionUnthrottled(RBX::World *this)
{
  int v1; // ebx
  int v2; // ebp

  v1 = *((_DWORD *)this + 24) - *((_DWORD *)this + 26);
  v2 = dword_2868F68;
  return v1 > 60 * v2 * RBX::Constants::worldStepsPerSec();
}


// Address: 0x1e50e20 | Name: _ZN3RBX5World4stepEbdf
float __fastcall RBX::World::step(
        RBX::World *this,
        bool longStep,
        double a3,
        double distributedGameTime,
        float desiredInterval)
{
  bool v5; // bp
  RBX::Profiler::Token v7; // r14
  RBX::Profiler::Token v8; // r14
  uint64_t v9; // r13
  __int64 v10; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rbp
  int v15; // ebp
  boost::posix_time::ptime v16; // rax
  boost::date_time::int_adapter<long>::int_type v17; // rcx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // r8
  boost::date_time::int_adapter<long>::int_type value; // rdi
  unsigned __int64 v22; // rax
  __int128 v23; // rax
  int v24; // ebp
  uint64_t v25; // r13
  int v26; // ecx
  int i; // r14d
  unsigned __int64 v28; // rax
  int v29; // edi
  bool v30; // r12
  bool v31; // zf
  int uiStepIda; // [rsp+0h] [rbp-58h]
  float uiStepIdb; // [rsp+0h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-38h]

  v5 = longStep;
  if ( !(_BYTE)byte_2AB0258 && __cxa_guard_acquire(&byte_2AB0258) )
  {
    qword_2AB0250 = RBX::Profiler::getToken("Physics", "physicsStepped", -1);
    __cxa_guard_release(&byte_2AB0258);
    v5 = longStep;
  }
  v7 = qword_2AB0250;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB0250);
  _mm_setcsr(_mm_getcsr() | 0x8000);
  gContactBreakingThreshold = (float)((float)dword_2868EC8 / 100.0) * 0.02;
  gContactThresholdOrthogonalFactor = (float)dword_2868ED8 / 100.0;
  gContactThresholdOrthogonalActivateFactor = (float)dword_2868EE8 / 100.0;
  *((float *)this + 33) = (float)dword_2868F50 / 100.0;
  rbxBtParallelCollisionDetection = stru_2AAF230.value;
  rbxGjkCachedEpsilon = (float)dword_2868F78 / 1000000.0;
  token = v7;
  *((RBX::Time *)this + 30) = RBX::Primitive::getLastEngineFrameTimestamp();
  RBX::World::uiStep(this, v5, a3, COERCE_DOUBLE(1120403456));
  if ( v5 )
  {
    if ( !(_BYTE)byte_2AB0268 && __cxa_guard_acquire(&byte_2AB0268) )
    {
      qword_2AB0260 = RBX::Profiler::getToken("Physics", "onAssemblyMovedFromStep", -1);
      __cxa_guard_release(&byte_2AB0268);
    }
    v8 = qword_2AB0260;
    v9 = RBX::Profiler::enterRegion(qword_2AB0260);
    v10 = *((_QWORD *)this + 110);
    v11 = *(_QWORD **)(v10 + 104);
    if ( v11 != (_QWORD *)(v10 + 112) )
    {
      do
      {
        RBX::ContactManager::onAssemblyMovedFromStep(*((RBX::ContactManager **)this + 98), (RBX::Assembly *)v11[4]);
        v12 = (_QWORD *)v11[1];
        if ( v12 )
        {
          do
          {
            v13 = v12;
            v12 = (_QWORD *)*v12;
          }
          while ( v12 );
        }
        else
        {
          v13 = (_QWORD *)v11[2];
          if ( (_QWORD *)*v13 != v11 )
          {
            v14 = (__int64)(v11 + 2);
            do
            {
              v13 = *(_QWORD **)(*(_QWORD *)v14 + 16LL);
              v31 = *v13 == *(_QWORD *)v14;
              v14 = *(_QWORD *)v14 + 16LL;
            }
            while ( !v31 );
          }
        }
        v11 = v13;
      }
      while ( v13 != (_QWORD *)(*((_QWORD *)this + 110) + 112LL) );
    }
    RBX::Profiler::leaveRegion(v8, v9);
  }
  v15 = *((_DWORD *)this + 24);
  uiStepIda = v15 / RBX::Constants::worldStepsPerLongUiStep();
  if ( !(_BYTE)byte_2AB0278 && __cxa_guard_acquire(&byte_2AB0278) )
  {
    stru_2AB0270.time_.time_count_.value_ = 192879360000000000LL;
    __cxa_guard_release(&byte_2AB0278);
  }
  v16.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v17 = 0x7FFFFFFFFFFFFFFELL;
  v18 = stru_2AB0270.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v16.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) >= 3 && v18 > 2 )
  {
    v16.time_.time_count_.value_ -= stru_2AB0270.time_.time_count_.value_;
    goto LABEL_40;
  }
  if ( v16.time_.time_count_.value_ != 0x8000000000000000LL )
  {
    if ( v16.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_40;
    if ( v16.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL && v18 > 2 )
    {
LABEL_33:
      value = v16.time_.time_count_.value_ - stru_2AB0270.time_.time_count_.value_;
LABEL_35:
      v22 = 0x8000000000000000LL;
      if ( value != 0x8000000000000000LL )
        v22 = 0x7FFFFFFFFFFFFFFELL;
      v17 = 0x7FFFFFFFFFFFFFFFLL;
      if ( value != 0x7FFFFFFFFFFFFFFFLL )
        v17 = v22;
      goto LABEL_39;
    }
  }
  if ( stru_2AB0270.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFELL )
  {
    v19 = v16.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFFLL;
    if ( v16.time_.time_count_.value_ == 0x8000000000000000LL )
    {
      v20 = 0x8000000000000000LL;
    }
    else
    {
      if ( v16.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL )
      {
        value = v16.time_.time_count_.value_;
        if ( v19 < 2 )
          goto LABEL_35;
        goto LABEL_30;
      }
      v20 = 0x7FFFFFFFFFFFFFFFLL;
    }
    value = v20;
    if ( stru_2AB0270.time_.time_count_.value_ == v20 )
      value = 0x7FFFFFFFFFFFFFFELL;
    if ( v19 < 2 || stru_2AB0270.time_.time_count_.value_ == v20 )
      goto LABEL_35;
LABEL_30:
    if ( stru_2AB0270.time_.time_count_.value_ == 0x8000000000000000LL )
    {
      v17 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_39;
    }
    if ( stru_2AB0270.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
      v17 = 0x8000000000000000LL;
      goto LABEL_39;
    }
    goto LABEL_33;
  }
LABEL_39:
  v16.time_.time_count_.value_ = v17;
LABEL_40:
  v23 = 0x20C49BA5E353F7CFLL * (__int128)v16.time_.time_count_.value_;
  v24 = *((_DWORD *)this + 23);
  if ( v24 > 0 )
  {
    v25 = (*((_QWORD *)&v23 + 1) >> 63) + (*((__int64 *)&v23 + 1) >> 7);
    v26 = *((_DWORD *)this + 24);
    for ( i = 0; i < v24; ++i )
    {
      switch ( dword_2AB0188 )
      {
        case 0:
          v28 = *((int *)this + 12);
          v29 = dword_571F50[v28];
          *((_DWORD *)this + 11) = v29;
          v30 = v28 < 5 == (v26 % v29 == 0);
          break;
        case 2:
          *((_DWORD *)this + 11) = 100000000;
          v30 = 1;
          break;
        case 3:
          *((_DWORD *)this + 11) = 2;
          v30 = v26 & 1;
          break;
        case 4:
          *((_DWORD *)this + 11) = 4;
          v31 = (v26 & 3) == 0;
          goto LABEL_50;
        case 5:
          *((_DWORD *)this + 11) = 8;
          v31 = (v26 & 7) == 0;
          goto LABEL_50;
        case 6:
          *((_DWORD *)this + 11) = 16;
          v31 = (v26 & 0xF) == 0;
LABEL_50:
          v30 = !v31;
          break;
        default:
          *((_DWORD *)this + 11) = 1;
          v30 = 0;
          break;
      }
      RBX::World::doWorldStep(this, v30, uiStepIda, v25);
      v26 = *((_DWORD *)this + 24) + 1;
      *((_DWORD *)this + 24) = v26;
      if ( !v30 )
        ++*((_DWORD *)this + 25);
      v24 = *((_DWORD *)this + 23);
    }
  }
  if ( longStep )
  {
    RBX::World::notifyMovingAssemblies(this);
    v24 = *((_DWORD *)this + 23);
  }
  uiStepIdb = RBX::Constants::worldDt();
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return uiStepIdb * (float)v24;
}


// Address: 0x1e513b0 | Name: _ZN3RBX5World16stepNonSimulatedEbd
void __fastcall RBX::World::stepNonSimulated(
        RBX::ContactManager **this,
        bool longStep,
        double a3,
        double distributedGameTime)
{
  RBX::Profiler::Token v4; // r12
  uint64_t v5; // r13
  __int64 v6; // rax
  _QWORD *v7; // rbp
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rbp
  bool v11; // zf
  RBX::Profiler::Token v12; // r12
  uint64_t v13; // r13
  _QWORD *v14; // rbp
  _QWORD *v15; // r15
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r15
  _QWORD *v19; // rbx
  _QWORD *v20; // rbp
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rbx
  uint64_t enterTimestamp; // [rsp+10h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-40h]

  if ( !(_BYTE)byte_2AB0288 && __cxa_guard_acquire(&byte_2AB0288) )
  {
    qword_2AB0280 = RBX::Profiler::getToken("Physics", "physicsStepped", -1);
    __cxa_guard_release(&byte_2AB0288);
  }
  token = qword_2AB0280;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB0280);
  _mm_setcsr(_mm_getcsr() | 0x8000);
  RBX::World::uiStep((RBX::World *)this, longStep, a3, distributedGameTime);
  if ( longStep )
  {
    if ( !(_BYTE)byte_2AB0298 && __cxa_guard_acquire(&byte_2AB0298) )
    {
      qword_2AB0290 = RBX::Profiler::getToken("Physics", "onAssemblyMovedFromStep", -1);
      __cxa_guard_release(&byte_2AB0298);
    }
    v4 = qword_2AB0290;
    v5 = RBX::Profiler::enterRegion(qword_2AB0290);
    v6 = (__int64)*(this + 110);
    v7 = *(_QWORD **)(v6 + 104);
    if ( v7 != (_QWORD *)(v6 + 112) )
    {
      do
      {
        RBX::ContactManager::onAssemblyMovedFromStep(*(this + 98), (RBX::Assembly *)v7[4]);
        v8 = (_QWORD *)v7[1];
        if ( v8 )
        {
          do
          {
            v9 = v8;
            v8 = (_QWORD *)*v8;
          }
          while ( v8 );
        }
        else
        {
          v9 = (_QWORD *)v7[2];
          if ( (_QWORD *)*v9 != v7 )
          {
            v10 = (__int64)(v7 + 2);
            do
            {
              v9 = *(_QWORD **)(*(_QWORD *)v10 + 16LL);
              v11 = *v9 == *(_QWORD *)v10;
              v10 = *(_QWORD *)v10 + 16LL;
            }
            while ( !v11 );
          }
        }
        v7 = v9;
      }
      while ( v9 != (_QWORD *)((char *)*(this + 110) + 112) );
    }
    RBX::Profiler::leaveRegion(v4, v5);
  }
  if ( !(_BYTE)byte_2AB02A8 && __cxa_guard_acquire(&byte_2AB02A8) )
  {
    qword_2AB02A0 = RBX::Profiler::getToken("Physics", "notifyMovingAssemblies", -1);
    __cxa_guard_release(&byte_2AB02A8);
  }
  v12 = qword_2AB02A0;
  v13 = RBX::Profiler::enterRegion(qword_2AB02A0);
  v14 = *(this + 110);
  v15 = (_QWORD *)v14[13];
  if ( v15 != v14 + 14 )
  {
    do
    {
      RBX::Assembly::notifyMovedFromInternalPhysics((RBX::Assembly *)v15[4]);
      v16 = (_QWORD *)v15[1];
      if ( v16 )
      {
        do
        {
          v17 = v16;
          v16 = (_QWORD *)*v16;
        }
        while ( v16 );
      }
      else
      {
        v17 = (_QWORD *)v15[2];
        if ( (_QWORD *)*v17 != v15 )
        {
          v18 = (__int64)(v15 + 2);
          do
          {
            v17 = *(_QWORD **)(*(_QWORD *)v18 + 16LL);
            v11 = *v17 == *(_QWORD *)v18;
            v18 = *(_QWORD *)v18 + 16LL;
          }
          while ( !v11 );
        }
      }
      v15 = v17;
    }
    while ( v17 != v14 + 14 );
    v14 = *(this + 110);
  }
  v19 = (_QWORD *)v14[16];
  v20 = v14 + 17;
  if ( v19 != v20 )
  {
    do
    {
      RBX::Assembly::notifyMovedFromInternalPhysics((RBX::Assembly *)v19[4]);
      v21 = (_QWORD *)v19[1];
      if ( v21 )
      {
        do
        {
          v22 = v21;
          v21 = (_QWORD *)*v21;
        }
        while ( v21 );
      }
      else
      {
        v22 = (_QWORD *)v19[2];
        if ( (_QWORD *)*v22 != v19 )
        {
          v23 = (__int64)(v19 + 2);
          do
          {
            v22 = *(_QWORD **)(*(_QWORD *)v23 + 16LL);
            v11 = *v22 == *(_QWORD *)v23;
            v23 = *(_QWORD *)v23 + 16LL;
          }
          while ( !v11 );
        }
      }
      v19 = v22;
    }
    while ( v22 != v20 );
  }
  RBX::Profiler::leaveRegion(v12, v13);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1e51790 | Name: _ZN3RBX5World15reportTouchInfoERKNS0_9TouchInfoE
void __fastcall RBX::World::reportTouchInfo(RBX::World *this, const RBX::World::TouchInfo *info)
{
  G3D::Array<RBX::World::TouchInfo,10,32ul>::append(
    (G3D::Array<RBX::World::TouchInfo,10,32> *)((char *)this + 56),
    info);
}


// Address: 0x1e517a0 | Name: _ZN3RBX5World15reportTouchInfoEPNS_9PrimitiveES2_NS0_9TouchInfo4TypeE
void __fastcall RBX::World::reportTouchInfo(
        RBX::World *this,
        RBX::Primitive *p0,
        RBX::Primitive *p1,
        RBX::World::TouchInfo::Type T)
{
  RBX::PartInstance *v6; // rax
  RBX::PartInstance *v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  RBX::World::TouchInfo v10; // [rsp+0h] [rbp-58h] BYREF

  *(_OWORD *)&v10.p1 = 0;
  v6 = RBX::PartInstance::fromPrimitive(p0);
  RBX::shared_from<RBX::PartInstance>(&v10.pi1.px, v6);
  v7 = RBX::PartInstance::fromPrimitive(p1);
  RBX::shared_from<RBX::PartInstance>(&v10.pi2.px, v7);
  v10.type = T;
  G3D::Array<RBX::World::TouchInfo,10,32ul>::append(
    (G3D::Array<RBX::World::TouchInfo,10,32> *)((char *)this + 56),
    &v10);
  pi = v10.pi2.pn.pi_;
  if ( v10.pi2.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pi2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v9 = v10.pi1.pn.pi_;
  if ( v10.pi1.pn.pi_ && !_InterlockedSub(&v10.pi1.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x1e51920 | Name: _ZN3RBX12AppendFallenEPNS_9PrimitiveEPN3G3D5ArrayIS1_Li10ELm32EEE
void __fastcall RBX::AppendFallen(RBX::Primitive *p, G3D::Array<RBX::Primitive *,10,32> *fallen)
{
  RBX::Primitive *v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = p;
  G3D::Array<RBX::Primitive *,10,32ul>::append(fallen, &v2);
}


// Address: 0x1e51940 | Name: _ZNK3RBX5World21primBelowDestroyOrNanEPNS_9PrimitiveE
bool __fastcall RBX::World::primBelowDestroyOrNan(const RBX::World *this, RBX::Primitive *prim)
{
  bool result; // al
  RBX::Vector3 translation; // [rsp+0h] [rbp-18h] BYREF

  translation = RBX::Primitive::getCoordinateFrame(prim)->translation;
  result = 1;
  if ( COERCE_FLOAT(**((_DWORD **)this + 21) - *((_QWORD *)this + 21)) <= translation.y )
    return RBX::Math::isNanInfVector3(&translation);
  return result;
}


// Address: 0x1e51990 | Name: _ZNK3RBX5World13computeFallenERN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEE
void __fastcall RBX::World::computeFallen(const RBX::World *this, G3D::Array<RBX::Primitive *,10,32> *fallen)
{
  __int64 v2; // r13
  _QWORD *v3; // rbp
  _QWORD *v4; // r13
  RBX::Assembly *v5; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::Primitive *v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rbp
  bool v11; // zf
  RBX::Vector3 v; // [rsp+8h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 113);
  v3 = *(_QWORD **)(v2 + 272);
  v4 = (_QWORD *)(v2 + 280);
  if ( v3 != v4 )
  {
    do
    {
      v5 = (RBX::Assembly *)v3[4];
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v5);
      v = RBX::Primitive::getCoordinateFrame(AssemblyPrimitive)->translation;
      if ( COERCE_FLOAT(**((_DWORD **)this + 21) - *((_QWORD *)this + 21)) > v.y || RBX::Math::isNanInfVector3(&v) )
      {
        v7 = RBX::Assembly::getAssemblyPrimitive(v5);
        RBX::Assembly::visitPrimitivesImpl<RBX::World::computeFallen(G3D::Array<RBX::Primitive *,10,32ul> &)::$_4>(
          fallen,
          v7);
      }
      v8 = (_QWORD *)v3[1];
      if ( v8 )
      {
        do
        {
          v9 = v8;
          v8 = (_QWORD *)*v8;
        }
        while ( v8 );
      }
      else
      {
        v9 = (_QWORD *)v3[2];
        if ( (_QWORD *)*v9 != v3 )
        {
          v10 = (__int64)(v3 + 2);
          do
          {
            v9 = *(_QWORD **)(*(_QWORD *)v10 + 16LL);
            v11 = *v9 == *(_QWORD *)v10;
            v10 = *(_QWORD *)v10 + 16LL;
          }
          while ( !v11 );
        }
      }
      v3 = v9;
    }
    while ( v9 != v4 );
  }
}


// Address: 0x1e51a90 | Name: _ZN3RBX5World11insertJointEPNS_5JointEb
void __fastcall RBX::World::insertJoint(RBX::World *this, RBX::Joint *j, bool removeRedundantRigidJoints)
{
  unsigned int v5; // r14d
  RBX::Primitive *v6; // rax
  char v7; // bp
  RBX::Joint *v8; // rdi
  int v9; // eax
  bool v10; // r15
  RBX::Primitive *prim0; // rsi
  RBX::Primitive *prim1; // rdx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v14; // [rsp+10h] [rbp-38h]
  RBX::Primitive *unGroundedPrim; // [rsp+18h] [rbp-30h] BYREF

  v5 = RBX::Memory::setCurrentCategory(dword_2AB010C);
  if ( !stru_2A5DB40.value
    || *((RBX::World **)j->prim0 + 17) == this && ((v6 = j->prim1) == 0 || *((RBX::World **)v6 + 17) == this) )
  {
    unGroundedPrim = 0;
    *(_OWORD *)ptr = 0;
    v14 = 0;
    if ( (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
      || (v7 = 1, (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) != 27) )
    {
      if ( (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
        || (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 12 > 0xD
        || (v7 = 1, (BYTE4(j[1]._vptr$IPipelined) & 2) != 0) )
      {
        if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
          && (v8 = j, (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 1 < 6)
          || !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
          && (v8 = j, (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 7 < 0x13)
          || (v7 = 1, !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j))
          && ((v8 = j, v9 = (*((__int64 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j), v9 == 26) || !v9) )
        {
          RBX::World::gatherMechDataPreJoin((RBX::World *)v8, j, &unGroundedPrim, (std::vector<RBX::Primitive *> *)ptr);
          v7 = 0;
        }
      }
    }
    v10 = RBX::Assembly::checkAndResetOldConstrainedToGroundAssemblyRoots((const std::vector<RBX::Primitive *> *)ptr);
    (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 100) + 24LL))(*((_QWORD *)this + 100), j);
    if ( !v7 )
    {
      rbx::signal<void ()(RBX::Joint *,RBX::Primitive *,std::vector<RBX::Primitive *> &,bool)>::operator()(
        (rbx::signal<void (RBX::Joint *,RBX::Primitive *,std::vector<RBX::Primitive *> &,bool)> *)this,
        j,
        unGroundedPrim,
        (std::vector<RBX::Primitive *> *)ptr,
        v10);
      if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
        && (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 7 <= 0x12
        && ((*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
         || (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 12 > 0xD
         || (BYTE4(j[1]._vptr$IPipelined) & 1) == 0) )
      {
        prim0 = j->prim0;
        prim1 = j->prim1;
        if ( prim0 != prim1 )
          RBX::ContactManager::addNoCollideJoint(*((RBX::ContactManager **)this + 98), prim0, prim1);
      }
    }
    if ( stru_2A93DC8.value
      && !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
      && (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 1 <= 3 )
    {
      ++*((_DWORD *)this + 153);
    }
    ++*((_DWORD *)this + 150);
    RBX::Joint::invalidateAssemblyExternalEdgeCache(j);
    if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
      && (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 1 <= 5 )
    {
      RBX::Joint::notifyMoved(j);
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
  RBX::Memory::setCurrentCategory(v5);
}


// Address: 0x1e51d20 | Name: _ZN3RBX5World21gatherMechDataPreJoinEPNS_5JointERPNS_9PrimitiveERNSt3__16vectorIS4_NS6_9allocatorIS4_EEEE
void __fastcall RBX::World::gatherMechDataPreJoin(
        RBX::World *this,
        RBX::Joint *j,
        RBX::Primitive **unGroundedPrim,
        std::vector<RBX::Primitive *> *combiningRoots)
{
  RBX::Primitive *prim0; // rbx
  RBX::Primitive *prim1; // rbp
  RBX::Primitive *RootMovingPrimitive; // r13
  RBX::Primitive *v9; // r12
  RBX::Primitive **v10; // rax
  RBX::Primitive **v11; // rax
  RBX::Primitive **v12; // rax
  RBX::Primitive **v13; // rsi
  RBX::Primitive *v14; // [rsp+0h] [rbp-48h] BYREF
  RBX::Primitive *v15; // [rsp+8h] [rbp-40h] BYREF
  RBX::Primitive *__x; // [rsp+10h] [rbp-38h] BYREF

  prim0 = j->prim0;
  if ( prim0 )
  {
    prim1 = j->prim1;
    if ( prim1 )
    {
      RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(j->prim0);
      __x = RootMovingPrimitive;
      v9 = RBX::Primitive::getRootMovingPrimitive(prim1);
      v14 = v9;
      if ( v9 && RootMovingPrimitive )
      {
        v10 = (RBX::Primitive **)*((_QWORD *)combiningRoots + 1);
        if ( v10 == *((RBX::Primitive ***)combiningRoots + 2) )
        {
          std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(combiningRoots, &__x);
          if ( RootMovingPrimitive == v9 )
            return;
        }
        else
        {
          *v10 = RootMovingPrimitive;
          *((_QWORD *)combiningRoots + 1) += 8LL;
          if ( RootMovingPrimitive == v9 )
            return;
        }
        v12 = (RBX::Primitive **)*((_QWORD *)combiningRoots + 1);
        if ( v12 != *((RBX::Primitive ***)combiningRoots + 2) )
        {
          *v12 = v14;
          *((_QWORD *)combiningRoots + 1) += 8LL;
          return;
        }
        v13 = &v14;
LABEL_23:
        std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(combiningRoots, v13);
        return;
      }
      if ( RootMovingPrimitive )
        v9 = RootMovingPrimitive;
      v15 = v9;
      if ( v9 )
      {
        if ( !RootMovingPrimitive )
          prim0 = prim1;
        *unGroundedPrim = prim0;
        if ( v9 == RBX::Primitive::getMechRoot(prim0)
          || RBX::Primitive::isAncestorOf(*unGroundedPrim, v9)
          || v9 == *unGroundedPrim )
        {
          v11 = (RBX::Primitive **)*((_QWORD *)combiningRoots + 1);
          if ( v11 != *((RBX::Primitive ***)combiningRoots + 2) )
          {
            *v11 = v9;
            *((_QWORD *)combiningRoots + 1) += 8LL;
            return;
          }
          v13 = &v15;
          goto LABEL_23;
        }
      }
    }
  }
}


// Address: 0x1e51e30 | Name: _ZN3RBX5World11removeJointEPNS_5JointE
void __fastcall RBX::World::removeJoint(RBX::World *this, RBX::Joint *j)
{
  char v4; // r15
  RBX::Joint *v5; // rdi
  int v6; // eax
  char v7; // bp
  RBX::Primitive *prim0; // rsi
  RBX::Primitive *prim1; // rdx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v11; // [rsp+10h] [rbp-48h]
  void *v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]

  RBX::Joint::invalidateAssemblyExternalEdgeCache(j);
  RBX::MovingAssemblyStage::removeAnimatedJoint(*((RBX::MovingAssemblyStage **)this + 110), j);
  *(_OWORD *)v12 = 0;
  v13 = 0;
  *(_OWORD *)ptr = 0;
  v11 = 0;
  if ( (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
    || (v4 = 1, (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) != 27) )
  {
    if ( (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
      || (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 12 > 0xD
      || (v4 = 1, (BYTE4(j[1]._vptr$IPipelined) & 2) != 0) )
    {
      if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
        && (v5 = j, (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 1 < 6)
        || !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
        && (v5 = j, (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 7 < 0x13)
        || (v4 = 1, !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j))
        && ((v5 = j, v6 = (*((__int64 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j), v6 == 26) || !v6) )
      {
        RBX::World::gatherMechDataPreSplit(
          (RBX::World *)v5,
          j,
          (std::vector<RBX::Primitive *> *)v12,
          (std::vector<RBX::Primitive *> *)ptr);
        v4 = 0;
      }
    }
  }
  v7 = 1;
  if ( !RBX::Assembly::checkAndResetOldConstrainedToGroundAssemblyRoots((const std::vector<RBX::Primitive *> *)v12) )
    v7 = RBX::Assembly::checkAndResetOldConstrainedToGroundAssemblyRoots((const std::vector<RBX::Primitive *> *)ptr);
  (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 100) + 32LL))(*((_QWORD *)this + 100), j);
  if ( !v4 )
  {
    rbx::signal<void ()(RBX::Joint *,std::vector<RBX::Primitive *> &,std::vector<RBX::Primitive *> &,bool)>::operator()(
      (rbx::signal<void (RBX::Joint *,std::vector<RBX::Primitive *> &,std::vector<RBX::Primitive *> &,bool)> *)this + 1,
      j,
      (std::vector<RBX::Primitive *> *)v12,
      (std::vector<RBX::Primitive *> *)ptr,
      v7);
    if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
      && (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 7 <= 0x12
      && ((*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
       || (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 12 > 0xD
       || (BYTE4(j[1]._vptr$IPipelined) & 1) == 0) )
    {
      prim0 = j->prim0;
      prim1 = j->prim1;
      if ( prim0 != prim1 )
        RBX::ContactManager::removeNoCollideJoint(*((RBX::ContactManager **)this + 98), prim0, prim1);
    }
  }
  if ( stru_2A93DC8.value
    && !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
    && (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 1 <= 3 )
  {
    --*((_DWORD *)this + 153);
  }
  --*((_DWORD *)this + 150);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v12[0] )
  {
    v12[1] = v12[0];
    operator delete(v12[0]);
  }
}


// Address: 0x1e52090 | Name: _ZN3RBX5World22gatherMechDataPreSplitEPNS_5JointERNSt3__16vectorIPNS_9PrimitiveENS3_9allocatorIS6_EEEESA_
void __fastcall RBX::World::gatherMechDataPreSplit(
        RBX::World *this,
        RBX::Joint *j,
        std::vector<RBX::Primitive *> *prim0ChildRoots,
        std::vector<RBX::Primitive *> *prim1ChildRoots)
{
  RBX::Primitive *prim0; // r13
  RBX::Primitive *prim1; // r15
  int v7; // eax
  int v8; // eax
  RBX::Primitive *RootMovingPrimitive; // rbp
  RBX::Primitive **v10; // rax
  RBX::Primitive *MechRoot; // rax
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v13; // r12
  __int64 v14; // rbx
  RBX::IndexedTree *v15; // rax
  RBX::Assembly *p_children; // rbp
  RBX::Primitive **v17; // rax
  RBX::Primitive *v18; // rax
  RBX::Assembly *v19; // rax
  RBX::Assembly *v20; // r14
  __int64 v21; // rbp
  RBX::IndexedTree *v22; // rax
  RBX::Assembly *v23; // rbx
  std::vector<RBX::Primitive *> *v24; // rdx
  RBX::Primitive **v25; // rax
  RBX::Primitive *prim; // [rsp+8h] [rbp-50h] BYREF
  int v27; // [rsp+10h] [rbp-48h]
  int v28; // [rsp+14h] [rbp-44h]
  RBX::Primitive *__x; // [rsp+18h] [rbp-40h] BYREF
  std::vector<RBX::Primitive *> *v30; // [rsp+20h] [rbp-38h]

  v30 = prim1ChildRoots;
  prim0 = j->prim0;
  prim1 = j->prim1;
  __x = 0;
  if ( prim0 && prim1 )
  {
    LOBYTE(v7) = RBX::Primitive::isAncestorOf(prim0, prim1);
    v28 = v7;
    LOBYTE(v8) = RBX::Primitive::isAncestorOf(prim1, prim0);
    v27 = v8;
    RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(prim0);
    __x = RootMovingPrimitive;
    if ( RBX::Primitive::getRootMovingPrimitive(prim1) && RootMovingPrimitive )
    {
      v10 = (RBX::Primitive **)*((_QWORD *)prim0ChildRoots + 1);
      if ( v10 == *((RBX::Primitive ***)prim0ChildRoots + 2) )
      {
        std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(prim0ChildRoots, &__x);
      }
      else
      {
        *v10 = RootMovingPrimitive;
        *((_QWORD *)prim0ChildRoots + 1) += 8LL;
      }
      return;
    }
    goto LABEL_8;
  }
  v28 = 0;
  v27 = 0;
  if ( prim0 )
  {
LABEL_8:
    MechRoot = RBX::Primitive::getMechRoot(prim0);
    if ( MechRoot )
    {
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(MechRoot);
      if ( PrimitiveAssembly->children.array.num > 0 )
      {
        v13 = PrimitiveAssembly;
        v14 = 0;
        do
        {
          v15 = v13->children.array.data[v14];
          p_children = (RBX::Assembly *)&v15[-1].children;
          if ( !v15 )
            p_children = 0;
          if ( RBX::Mechanism::isMovingAssemblyRoot(p_children) )
          {
            prim = RBX::Assembly::getAssemblyPrimitive(p_children);
            if ( RBX::Primitive::isAncestorOf(prim0, prim)
              && (!(_BYTE)v28 || !RBX::Primitive::isAncestorOf(prim1, prim)) )
            {
              v17 = (RBX::Primitive **)*((_QWORD *)prim0ChildRoots + 1);
              if ( v17 == *((RBX::Primitive ***)prim0ChildRoots + 2) )
              {
                std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(prim0ChildRoots, &prim);
              }
              else
              {
                *v17 = prim;
                *((_QWORD *)prim0ChildRoots + 1) += 8LL;
              }
            }
          }
          ++v14;
        }
        while ( v14 < v13->children.array.num );
      }
    }
  }
  if ( prim1 )
  {
    v18 = RBX::Primitive::getMechRoot(prim1);
    if ( v18 )
    {
      v19 = RBX::Assembly::getPrimitiveAssembly(v18);
      if ( v19->children.array.num > 0 )
      {
        v20 = v19;
        v21 = 0;
        do
        {
          v22 = v20->children.array.data[v21];
          v23 = (RBX::Assembly *)&v22[-1].children;
          if ( !v22 )
            v23 = 0;
          if ( RBX::Mechanism::isMovingAssemblyRoot(v23) )
          {
            prim = RBX::Assembly::getAssemblyPrimitive(v23);
            if ( RBX::Primitive::isAncestorOf(prim1, prim)
              && (!(_BYTE)v27 || !RBX::Primitive::isAncestorOf(prim0, prim)) )
            {
              v24 = v30;
              v25 = (RBX::Primitive **)*((_QWORD *)v30 + 1);
              if ( v25 == *((RBX::Primitive ***)v30 + 2) )
              {
                std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(v30, &prim);
              }
              else
              {
                *v25 = prim;
                *((_QWORD *)v24 + 1) += 8LL;
              }
            }
          }
          ++v21;
        }
        while ( v21 < v20->children.array.num );
      }
    }
  }
}


// Address: 0x1e522e0 | Name: _ZN3RBX5World11notifyMovedEPNS_9PrimitiveE
void __fastcall RBX::World::notifyMoved(RBX::World *this, RBX::Primitive *p)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  RBX::Primitive *v4; // r12

  if ( p )
  {
    RBX::IMoving::notifyMoved(*((RBX::IMoving **)p + 55));
    if ( *((int *)p + 12) > 0 )
    {
      v2 = 0;
      do
      {
        v3 = *(_QWORD *)(*((_QWORD *)p + 5) + 8 * v2);
        v4 = (RBX::Primitive *)(v3 - 16);
        if ( !v3 )
          v4 = 0;
        if ( !RBX::Assembly::isAssemblyRootPrimitive(v4) )
          RBX::World::notifyMoved(this, v4);
        ++v2;
      }
      while ( v2 < *((int *)p + 12) );
    }
  }
}


// Address: 0x1e52360 | Name: _ZN3RBX5World18jointCoordsChangedEPNS_5JointE
void __fastcall RBX::World::jointCoordsChanged(RBX::World *this, RBX::Joint *j)
{
  RBX::SpanningNode *ParentSpanningNode; // r13
  RBX::Primitive *p_computedUpper; // rbp
  RBX::SpanningNode *ChildSpanningNode; // rax
  RBX::IndexedMesh **v5; // r15
  RBX::Link *v6; // rax
  RBX::CoordinateFrame _meInParent; // [rsp+8h] [rbp-60h] BYREF

  ParentSpanningNode = RBX::SpanningEdge::getParentSpanningNode(&j->RBX::SpanningEdge);
  p_computedUpper = (RBX::Primitive *)&ParentSpanningNode[-1].computedUpper;
  ChildSpanningNode = RBX::SpanningEdge::getChildSpanningNode(&j->RBX::SpanningEdge);
  v5 = &ChildSpanningNode[-1].computedUpper;
  if ( !ChildSpanningNode )
    v5 = 0;
  if ( ParentSpanningNode && ChildSpanningNode && p_computedUpper != (RBX::Primitive *)v5 )
  {
    if ( (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
      || (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 1 > 3 )
    {
      if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
        && (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 5 <= 1 )
      {
        v6 = (RBX::Link *)(*((__int64 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 18))(j);
        RBX::Body::setMeInParent((RBX::Body *)(v5 + 19), v6);
        RBX::World::notifyMoved(this, p_computedUpper);
      }
    }
    else
    {
      RBX::RigidJoint::getChildInParent(&_meInParent, (const RBX::RigidJoint *)j, p_computedUpper, (RBX::Primitive *)v5);
      RBX::Body::setMeInParent((RBX::Body *)(v5 + 19), &_meInParent);
      RBX::World::notifyMoved(this, p_computedUpper);
      RBX::TreeStage::sendClumpChangedMessage(*((RBX::TreeStage **)this + 105), (RBX::Primitive *)v5);
    }
  }
}


// Address: 0x1e52490 | Name: _ZN3RBX5World12destroyJointEPNS_5JointE
void __fastcall RBX::World::destroyJoint(RBX::World *this, RBX::Joint *j)
{
  *((_QWORD *)this + 10) = j;
  rbx::signal<void ()(RBX::Joint *)>::operator()((rbx::signal<void (RBX::Joint *)> *)this + 3, j);
  *((_QWORD *)this + 10) = 0;
}


// Address: 0x1e524b0 | Name: _ZN3RBX5World27requestContactDisabledStateEPNS_9Collision7ContactEb
void __fastcall RBX::World::requestContactDisabledState(RBX::World *this, RBX::Collision::Contact *c, bool sleepState)
{
  c->disabled = sleepState;
  RBX::ContactManager::requestUpdateContactSleepState(*((RBX::ContactManager **)this + 98), c, sleepState);
  if ( sleepState )
    RBX::Collision::Contact::primitiveMovedExternally(c, *((RBX::Kernel **)this + 115));
}


// Address: 0x1e524f0 | Name: _ZN3RBX5World7joinAllEv
int __fastcall RBX::World::joinAll(RBX::World *this)
{
  RBX::World::assemble(this);
  *((_BYTE *)this + 233) = 1;
  return 0;
}


// Address: 0x1e52510 | Name: _ZN3RBX5World15insertPrimitiveEPNS_9PrimitiveE
void __fastcall RBX::World::insertPrimitive(RBX::World *this, RBX::Primitive *p)
{
  RBX::Primitive *v2; // rax
  float v3; // xmm1_4
  unsigned int v5; // r14d
  uint64_t v6; // rsi
  const RBX::Guid *Guid; // rax
  RBX::Primitive *v8; // [rsp+0h] [rbp-28h] BYREF

  v8 = v2;
  v5 = RBX::Memory::setCurrentCategory(dword_2AB010C);
  v6 = *((_QWORD *)this + 28) + 1LL;
  *((_QWORD *)this + 28) = v6;
  RBX::Body::setUID((RBX::Body *)((char *)p + 152), v6);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,RBX::Primitive *>>,unsigned long,RBX::Primitive *,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Primitive *> >,unsigned long,RBX::Primitive *,boost::hash<unsigned long>,std::equal_to<unsigned long> > > *)((char *)this + 664),
    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,RBX::Primitive *> >,unsigned long,RBX::Primitive *,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type *)this
  + 28)->second = p;
  Guid = RBX::Primitive::getGuid(p);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,RBX::Primitive *>>,RBX::Guid,RBX::Primitive *,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Primitive *> >,RBX::Guid,RBX::Primitive *,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid> > > *)((char *)this + 712),
    Guid)->second = p;
  *((_QWORD *)p + 54) = (char *)this + 760;
  v8 = p;
  *((_DWORD *)p + 135) = *((_DWORD *)this + 48);
  G3D::Array<RBX::Primitive *,10,32ul>::append((G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 184), &v8);
  *((_QWORD *)p + 17) = this;
  RBX::Primitive::updateMassValues(p);
  RBX::Body::setGravity((RBX::Body *)((char *)p + 152), *((float *)this + 44), v3);
  RBX::CleanStage::onPrimitiveAdded(*((RBX::CleanStage **)this + 100), p);
  RBX::ContactManager::onPrimitiveAdded(*((RBX::ContactManager **)this + 98), p);
  RBX::Memory::setCurrentCategory(v5);
}


// Address: 0x1e52620 | Name: _ZN3RBX5World15removePrimitiveEPNS_9PrimitiveEb
void __fastcall RBX::World::removePrimitive(RBX::World *this, RBX::Primitive *p, bool isStreamRemove)
{
  __int64 v5; // rax
  RBX::Assembly *PrimitiveAssembly; // rax
  int v7; // ebx
  RBX::SleepStage *v8; // r15
  RBX::Assembly *MovingAssemblyRoot; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *i; // rbx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  unsigned __int64 v17; // rsi
  _QWORD **v18; // rax
  _QWORD *v19; // rbp
  unsigned __int64 v20; // r13
  _QWORD *v21; // rax
  _QWORD *v22; // r15
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  const RBX::Guid *Guid; // rax
  RBX::Body *v26; // [rsp+0h] [rbp-38h]

  v5 = *((_QWORD *)this + 115);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD, _QWORD, bool))(**(_QWORD **)(v5 + 64) + 104LL))(
      *(_QWORD *)(v5 + 64),
      *((_QWORD *)p + 24),
      isStreamRemove);
  RBX::Primitive::clearNetworkPhysicsData(p);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
  v7 = depthLeft - 1;
  v8 = (RBX::SleepStage *)*((_QWORD *)this + 113);
  MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(PrimitiveAssembly);
  RBX::SleepStage::wakeAssemblyAndDescendentsExternal(v8, MovingAssemblyRoot, v7);
  RBX::ContactManager::resetTraversedAssemblies(*((RBX::ContactManager **)this + 98));
  RBX::ContactManager::onPrimitiveRemoved(*((RBX::ContactManager **)this + 98), p);
  RBX::CleanStage::onPrimitiveRemoving(*((RBX::CleanStage **)this + 100), p);
  v10 = *((int *)p + 135);
  v11 = *((_QWORD *)this + 23);
  v12 = *(_QWORD *)(v11 + 8LL * *((int *)this + 48) - 8);
  *(_QWORD *)(v11 + 8 * v10) = v12;
  *(_DWORD *)(v12 + 540) = v10;
  i = 0;
  G3D::Array<RBX::Primitive *,10,32ul>::resize(
    (G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 184),
    *((_DWORD *)this + 48) - 1,
    0);
  *((_DWORD *)p + 135) = -1;
  v14 = *((_QWORD *)p + 24);
  v15 = *((_QWORD *)this + 84);
  v16 = *((_QWORD *)this + 88);
  if ( *((_QWORD *)this + 85) )
  {
    v17 = *((_QWORD *)p + 24) % v15;
    v18 = *(_QWORD ***)(v16 + 8 * (*((_QWORD *)p + 24) % v15));
    if ( v18 )
    {
      for ( i = *v18; i; i = (_QWORD *)*i )
      {
        if ( i[1] == v14 )
        {
          if ( v14 == i[2] )
            goto LABEL_13;
        }
        else if ( i[1] % v15 != v17 )
        {
          break;
        }
      }
    }
    i = 0;
  }
LABEL_13:
  v26 = (RBX::Body *)((char *)p + 152);
  v19 = (_QWORD *)*i;
  v20 = i[1] % v15;
  v21 = *(_QWORD **)(v16 + 8 * v20);
  do
  {
    v22 = v21;
    v21 = (_QWORD *)*v21;
  }
  while ( v21 != i );
  do
  {
    *v22 = *i;
    operator delete(i);
    --*((_QWORD *)this + 85);
    if ( *v22 )
    {
      v24 = *(_QWORD *)(*v22 + 8LL) % *((_QWORD *)this + 84);
      if ( v24 == v20 )
      {
        v24 = v20;
        goto LABEL_23;
      }
      v23 = *((_QWORD *)this + 88);
      *(_QWORD *)(v23 + 8 * v24) = v22;
      if ( *(_QWORD **)(v23 + 8 * v20) != v22 )
        goto LABEL_23;
    }
    else
    {
      v23 = *((_QWORD *)this + 88);
      v24 = v20;
      if ( *(_QWORD **)(v23 + 8 * v20) != v22 )
        goto LABEL_23;
    }
    *(_QWORD *)(v23 + 8 * v20) = 0;
LABEL_23:
    i = (_QWORD *)*v22;
    v20 = v24;
  }
  while ( (_QWORD *)*v22 != v19 );
  Guid = RBX::Primitive::getGuid(p);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,RBX::Primitive *>>,RBX::Guid,RBX::Primitive *,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Guid,RBX::Primitive *> >,RBX::Guid,RBX::Primitive *,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid> > > *)((char *)this + 712),
    Guid);
  RBX::Body::setAnchored(v26, *((_BYTE *)p + 595));
  *((_QWORD *)p + 17) = 0;
  RBX::Body::setUID(v26, 0);
  *((_QWORD *)p + 54) = 0;
}


// Address: 0x1e52930 | Name: _ZNK3RBX5World20getPrimitiveFromGuidERKNS_4GuidE
RBX::Primitive *__fastcall RBX::World::getPrimitiveFromGuid(const RBX::World *this, const RBX::Guid *guid)
{
  size_t v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // r13
  const RBX::Guid **v6; // rax
  const RBX::Guid *v7; // rbp
  RBX::Primitive *i; // r15
  RBX::Guid v9; // rax

  v2 = RBX::hash_value(guid);
  if ( !*((_QWORD *)this + 91) )
    return 0;
  v3 = 265 * ((~v2 + (v2 << 21)) ^ ((~v2 + (v2 << 21)) >> 24));
  v4 = 2147483649u * ((21 * (v3 ^ (v3 >> 14))) ^ ((21 * (v3 ^ (v3 >> 14))) >> 28));
  v5 = v4 & (*((_QWORD *)this + 90) - 1LL);
  v6 = *(const RBX::Guid ***)(*((_QWORD *)this + 94) + 8 * v5);
  if ( !v6 )
    return 0;
  v7 = *v6;
  for ( i = 0; v7; v7 = (const RBX::Guid *)*v7 )
  {
    v9 = v7[1];
    if ( v9 == v4 )
    {
      if ( RBX::Guid::operator==(guid, v7 + 2) )
        return (RBX::Primitive *)v7[3];
    }
    else if ( (*(_QWORD *)&v9 & (*((_QWORD *)this + 90) - 1LL)) != v5 )
    {
      return i;
    }
  }
  return i;
}


// Address: 0x1e52a30 | Name: _ZN3RBX11doNotIgnoreEPNS_9PrimitiveEPNSt3__13setIS1_NS2_4lessIS1_EENS2_9allocatorIS1_EEEES9_
bool __fastcall RBX::doNotIgnore(
        RBX::Primitive *other,
        std::set<RBX::Primitive *> *ignoreGroup,
        std::set<RBX::Primitive *> *joinGroup)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v5; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v8; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v9; // rax

  if ( ignoreGroup )
  {
    left = ignoreGroup->__tree_.__pair1_.__value_.__left_;
    p_pair1 = &ignoreGroup->__tree_.__pair1_;
    if ( !left )
      goto LABEL_9;
    v5 = p_pair1;
    do
    {
      if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)other )
        v5 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)other));
    }
    while ( left );
    if ( v5 == p_pair1 || v5[4].__value_.__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)other )
LABEL_9:
      v5 = p_pair1;
    return v5 == p_pair1;
  }
  else if ( joinGroup )
  {
    v7 = joinGroup->__tree_.__pair1_.__value_.__left_;
    v8 = &joinGroup->__tree_.__pair1_;
    if ( !v7 )
      goto LABEL_19;
    v9 = v8;
    do
    {
      if ( v7[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)other )
        v9 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7;
      v7 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v7->__left_
                                                                           + (v7[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)other));
    }
    while ( v7 );
    if ( v9 == v8 || v9[4].__value_.__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)other )
LABEL_19:
      v9 = v8;
    return v9 != v8;
  }
  else
  {
    return 1;
  }
}


// Address: 0x1e52ac0 | Name: _ZN3RBX5World17destroyAutoJointsEPNS_9PrimitiveEPNSt3__13setIS2_NS3_4lessIS2_EENS3_9allocatorIS2_EEEEbb
void __fastcall RBX::World::destroyAutoJoints(
        RBX::World *this,
        RBX::Primitive *p,
        std::set<RBX::Primitive *> *ignoreGroup,
        bool includeExplicit,
        bool includeAuto)
{
  __int64 v7; // r15
  int v9; // r15d
  RBX::Joint *Joint; // rax
  RBX::Joint *v11; // rbp
  unsigned int v12; // eax
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // ecx
  RBX::IJointOwner *JointOwner; // rax
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v18; // rdx
  __int64 v19; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r15
  __int64 v21; // rbp
  RBX::Joint *v22; // rax
  RBX::Primitive *prim0; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v25; // rdx
  __int64 v26; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v27; // rbp
  __int64 v28; // r14
  RBX::ExplicitWeldJoint *v29; // rsi
  RBX::Primitive *prim1; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v31; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v32; // rcx
  RBX::ExplicitWeldJoint **data; // r11
  unsigned __int64 v34; // r10
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rbp
  __int64 v39; // r14
  __int64 v40; // r9
  unsigned __int64 v41; // r14
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rbp
  unsigned __int64 v44; // r8
  __int64 v45; // rsi
  __int64 v46; // rdx
  __int64 v47; // rbx
  __int64 v48; // rbp
  __int64 v49; // rdi
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int64 v54; // rdi
  __int64 v55; // rdx
  __int64 v56; // rsi
  __int64 v57; // rbp
  __int128 v58; // xmm1
  unsigned __int64 v59; // rdi
  unsigned __int64 v60; // rdx
  __int64 v61; // rdi
  __int64 v62; // rdi
  __int64 v63; // rax
  G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *v64; // [rsp+0h] [rbp-68h]
  G3D::Array<RBX::ExplicitWeldJoint *,10,32> *v65; // [rsp+8h] [rbp-60h]
  __int64 v67; // [rsp+18h] [rbp-50h]
  __int64 v68; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::JointInstance> value; // [rsp+28h] [rbp-40h] BYREF

  v65 = (G3D::Array<RBX::ExplicitWeldJoint *,10,32> *)((char *)this + 648);
  v7 = *((int *)this + 164);
  v68 = v7;
  if ( (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) <= 0 )
    goto LABEL_37;
  v64 = (G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *)((char *)this + 632);
  v67 = *((int *)this + 160);
  v9 = 0;
  do
  {
    Joint = RBX::Primitive::getJoint(p, v9);
    if ( !Joint )
      goto LABEL_18;
    v11 = Joint;
    if ( includeAuto )
    {
      v12 = (*((__int64 (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint);
      if ( v12 <= 0xA )
      {
        v13 = 1930;
        if ( _bittest(&v13, v12) )
          goto LABEL_10;
      }
    }
    if ( !includeExplicit )
      goto LABEL_18;
    v14 = (*((__int64 (__fastcall **)(RBX::Joint *))v11->_vptr$IPipelined + 7))(v11);
    if ( v14 <= 0xB && (v15 = 2148, _bittest(&v15, v14)) )
    {
LABEL_10:
      JointOwner = RBX::Joint::getJointOwner(v11);
      if ( JointOwner )
      {
        RBX::shared_from<RBX::JointInstance>(&value.px, (RBX::JointInstance *)&JointOwner[-21]);
        G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::append(v64, &value);
        pi = value.pn.pi_;
        if ( value.pn.pi_ )
        {
          if ( !_InterlockedSub(&value.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
    }
    else if ( (*((unsigned int (__fastcall **)(RBX::Joint *))v11->_vptr$IPipelined + 7))(v11) == 4
           && RBX::Joint::getJointOwner(v11) )
    {
      value.px = (boost::shared_ptr<RBX::JointInstance>::element_type *)v11;
      G3D::Array<RBX::ExplicitWeldJoint *,10,32ul>::append(v65, (RBX::ExplicitWeldJoint *const *)&value);
    }
LABEL_18:
    ++v9;
  }
  while ( v9 < (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) );
  LODWORD(v18) = *((_DWORD *)this + 160);
  v19 = v67;
  if ( (int)v67 < (int)v18 )
  {
    p_pair1 = &ignoreGroup->__tree_.__pair1_;
    v21 = v67;
    while ( 1 )
    {
      v22 = (RBX::Joint *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::JointInstance>::element_type *))v64->data[v21].px->_vptr$EventSource
                           + 40))(v64->data[v21].px);
      prim0 = v22->prim0;
      if ( prim0 == p )
      {
        prim0 = v22->prim1;
        if ( ignoreGroup )
        {
LABEL_25:
          left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
          if ( p_pair1->__value_.__left_ )
          {
            v25 = &ignoreGroup->__tree_.__pair1_;
            do
            {
              if ( left[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0 )
                v25 = left;
              left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left[left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0].__value_.__left_;
            }
            while ( left );
            if ( v25 != p_pair1
              && v25[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0 )
            {
              goto LABEL_33;
            }
          }
        }
      }
      else if ( ignoreGroup )
      {
        goto LABEL_25;
      }
      *((_QWORD *)this + 10) = v22;
      rbx::signal<void ()(RBX::Joint *)>::operator()((rbx::signal<void (RBX::Joint *)> *)this + 3, v22);
      *((_QWORD *)this + 10) = 0;
LABEL_33:
      ++v21;
      v18 = *((int *)this + 160);
      if ( v21 >= v18 )
      {
        v19 = v67;
        break;
      }
    }
  }
  v7 = v68;
  if ( (_DWORD)v18 != (_DWORD)v19 )
    G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::remove(v64, &v64->data[v19], v18 - v19);
LABEL_37:
  LODWORD(v26) = *((_DWORD *)this + 164);
  if ( (int)v7 >= (int)v26 )
    goto LABEL_55;
  v27 = &ignoreGroup->__tree_.__pair1_;
  v28 = v7;
  while ( 2 )
  {
    v29 = v65->data[v28];
    prim1 = v29->prim0;
    if ( prim1 == p )
    {
      prim1 = v29->prim1;
      if ( ignoreGroup )
        goto LABEL_43;
      goto LABEL_50;
    }
    if ( !ignoreGroup )
      goto LABEL_50;
LABEL_43:
    v31 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v27->__value_.__left_;
    if ( !v27->__value_.__left_ )
      goto LABEL_50;
    v32 = &ignoreGroup->__tree_.__pair1_;
    do
    {
      if ( v31[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim1 )
        v32 = v31;
      v31 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v31[v31[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim1].__value_.__left_;
    }
    while ( v31 );
    if ( v32 == v27 || v32[4].__value_.__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim1 )
    {
LABEL_50:
      if ( *((_BYTE *)this + 88) )
      {
        rbx::signal<void ()(RBX::ExplicitWeldJoint *)>::operator()(
          (rbx::signal<void (RBX::ExplicitWeldJoint *)> *)this + 4,
          v29);
      }
      else
      {
        *((_QWORD *)this + 10) = v29;
        rbx::signal<void ()(RBX::Joint *)>::operator()((rbx::signal<void (RBX::Joint *)> *)this + 3, v29);
        *((_QWORD *)this + 10) = 0;
      }
    }
    ++v28;
    v26 = *((int *)this + 164);
    if ( v28 < v26 )
      continue;
    break;
  }
  v7 = v68;
LABEL_55:
  if ( (_DWORD)v26 != (_DWORD)v7 )
  {
    data = v65->data;
    v34 = (unsigned __int64)&v65->data[v7];
    v35 = (int)v26;
    v36 = (unsigned __int64)&v65->data[(int)v26];
    v37 = v36 - 8LL * ((int)v26 - (int)v7);
    if ( v37 > v34 )
    {
      v38 = (unsigned __int64)&data[v7 + 1];
      v39 = (__int64)&v65->data[v7];
      if ( v38 > v34 )
        v39 = (__int64)&data[v7 + 1];
      v40 = 8 * v7;
      v41 = ((~(unsigned __int64)data + v39 - 8 * v7) >> 3) + 1;
      v42 = (unsigned __int64)&v65->data[v7];
      if ( v41 < 4 )
        goto LABEL_74;
      if ( v38 <= v34 )
        v38 = (unsigned __int64)&v65->data[v7];
      v43 = (~(unsigned __int64)data + v38 - v40) >> 3;
      if ( v34 < (unsigned __int64)(&data[v43 + 1] + v35)
        && (v42 = (unsigned __int64)&v65->data[v7], v36 < (unsigned __int64)(&data[v43 + 1] + v7)) )
      {
LABEL_74:
        v59 = v42 + 8;
        if ( v34 > v42 + 8 )
          v59 = v34;
        v60 = v59 + ~v42;
        v61 = ((unsigned __int8)((unsigned int)(v59 + ~(_DWORD)v42) >> 3) + 1) & 7;
        if ( v61 )
        {
          v62 = -v61;
          do
          {
            *(_QWORD *)v42 = *(_QWORD *)(v42 + 8 * v35 - v40);
            v42 += 8LL;
            ++v62;
          }
          while ( v62 );
        }
        if ( v60 >= 0x38 )
        {
          v63 = 8 * v35 - v40;
          do
          {
            *(_QWORD *)v42 = *(_QWORD *)(v42 + v63);
            *(_QWORD *)(v42 + 8) = *(_QWORD *)(v42 + v63 + 8);
            *(_QWORD *)(v42 + 16) = *(_QWORD *)(v42 + v63 + 16);
            *(_QWORD *)(v42 + 24) = *(_QWORD *)(v42 + v63 + 24);
            *(_QWORD *)(v42 + 32) = *(_QWORD *)(v42 + v63 + 32);
            *(_QWORD *)(v42 + 40) = *(_QWORD *)(v42 + v63 + 40);
            *(_QWORD *)(v42 + 48) = *(_QWORD *)(v42 + v63 + 48);
            *(_QWORD *)(v42 + 56) = *(_QWORD *)(v42 + v63 + 56);
            v42 += 64LL;
          }
          while ( v42 < v37 );
        }
      }
      else
      {
        v44 = v41 & 0xFFFFFFFFFFFFFFFCLL;
        v45 = ((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v41 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v47 = (__int64)&data[v7 + 14];
          v48 = (__int64)&data[v35 + 14];
          v49 = v45 - ((((v41 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v46 = 0;
          do
          {
            v50 = *(_OWORD *)(v48 + 8 * v46 - 96);
            *(_OWORD *)(&data[v7] + v46) = *(_OWORD *)(&data[v35] + v46);
            *(_OWORD *)(v47 + 8 * v46 - 96) = v50;
            v51 = *(_OWORD *)(v48 + 8 * v46 - 64);
            *(_OWORD *)(v47 + 8 * v46 - 80) = *(_OWORD *)(v48 + 8 * v46 - 80);
            *(_OWORD *)(v47 + 8 * v46 - 64) = v51;
            v52 = *(_OWORD *)(v48 + 8 * v46 - 32);
            *(_OWORD *)(v47 + 8 * v46 - 48) = *(_OWORD *)(v48 + 8 * v46 - 48);
            *(_OWORD *)(v47 + 8 * v46 - 32) = v52;
            v53 = *(_OWORD *)(v48 + 8 * v46);
            *(_OWORD *)(v47 + 8 * v46 - 16) = *(_OWORD *)(v48 + 8 * v46 - 16);
            *(_OWORD *)(v47 + 8 * v46) = v53;
            v46 += 16;
            v49 += 4;
          }
          while ( v49 );
          if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
            goto LABEL_70;
        }
        else
        {
          v46 = 0;
          if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_72;
LABEL_70:
          v54 = (__int64)(&data[v7 + 2] + v46);
          v55 = (__int64)(&data[v46 + 2] + v35);
          v56 = -v45;
          v57 = 0;
          do
          {
            v58 = *(_OWORD *)(v55 + v57);
            *(_OWORD *)(v54 + v57 - 16) = *(_OWORD *)(v55 + v57 - 16);
            *(_OWORD *)(v54 + v57) = v58;
            v57 += 32;
            ++v56;
          }
          while ( v56 );
        }
LABEL_72:
        if ( v41 != v44 )
        {
          v42 = v34 + 8 * v44;
          goto LABEL_74;
        }
      }
    }
    G3D::Array<RBX::ExplicitWeldJoint *,10,32ul>::resize(v65, v7, 1);
  }
}


// Address: 0x1e530e0 | Name: _ZN3RBX5World17destroyAutoJointsEPNS_9PrimitiveEb
void __fastcall RBX::World::destroyAutoJoints(RBX::World *this, RBX::Primitive *p, bool includeExplicit)
{
  RBX::World::destroyAutoJoints(this, p, 0, includeExplicit, 1);
}


// Address: 0x1e53130 | Name: _ZN3RBX5World10setGravityEf
void __fastcall RBX::World::setGravity(RBX::World *this, float a2, float value)
{
  __int64 v3; // rbx

  *((float *)this + 44) = a2;
  if ( *((int *)this + 48) > 0 )
  {
    v3 = 0;
    do
      RBX::Body::setGravity((RBX::Body *)(*(_QWORD *)(*((_QWORD *)this + 23) + 8 * v3++) + 152LL), a2, value);
    while ( v3 < *((int *)this + 48) );
  }
}


// Address: 0x1e531a0 | Name: _ZN3RBX5World20createCollisionGroupERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int8_t __fastcall RBX::World::createCollisionGroup(RBX::World *this, const std::string *name)
{
  unsigned int v2; // r12d
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  __int64 **i; // rax
  __int64 v13; // rcx
  __int128 v14; // [rsp+0h] [rbp-78h] BYREF
  void *v15; // [rsp+10h] [rbp-68h]
  char v16; // [rsp+18h] [rbp-60h]
  __int128 k; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  char v19; // [rsp+38h] [rbp-40h]

  LOBYTE(v2) = -1;
  if ( *((_QWORD *)this + 69) > 0x1Fu )
    return v2;
  v4 = *(unsigned __int8 *)name;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)name + 2);
    v6 = *((_QWORD *)name + 1);
  }
  else
  {
    v5 = (char *)name + 1;
    v6 = v4 >> 1;
  }
  if ( !v6 )
  {
    v8 = 0;
    goto LABEL_14;
  }
  v7 = v6 & 1;
  if ( v6 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_14;
LABEL_13:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
    goto LABEL_14;
  }
  v9 = v7 - v6;
  v8 = 0;
  do
  {
    v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v5 += 2;
    v9 += 2LL;
  }
  while ( v9 );
  if ( v7 )
    goto LABEL_13;
LABEL_14:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
         2147483649u
       * ((21
         * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
          ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
           ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
         name,
         (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_ )
    return v2;
  if ( !*((_BYTE *)this + 280) )
  {
    v2 = 0;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 288) )
  {
    v2 = 1;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 296) )
  {
    v2 = 2;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 304) )
  {
    v2 = 3;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 312) )
  {
    v2 = 4;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 320) )
  {
    v2 = 5;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 328) )
  {
    v2 = 6;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 336) )
  {
    v2 = 7;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 344) )
  {
    v2 = 8;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 352) )
  {
    v2 = 9;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 360) )
  {
    v2 = 10;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 368) )
  {
    v2 = 11;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 376) )
  {
    v2 = 12;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 384) )
  {
    v2 = 13;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 392) )
  {
    v2 = 14;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 400) )
  {
    v2 = 15;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 408) )
  {
    v2 = 16;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 416) )
  {
    v2 = 17;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 424) )
  {
    v2 = 18;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 432) )
  {
    v2 = 19;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 440) )
  {
    v2 = 20;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 448) )
  {
    v2 = 21;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 456) )
  {
    v2 = 22;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 464) )
  {
    v2 = 23;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 472) )
  {
    v2 = 24;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 480) )
  {
    v2 = 25;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 488) )
  {
    v2 = 26;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 496) )
  {
    v2 = 27;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 504) )
  {
    v2 = 28;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 512) )
  {
    v2 = 29;
    goto LABEL_80;
  }
  if ( !*((_BYTE *)this + 520) )
  {
    v2 = 30;
    goto LABEL_80;
  }
  LOBYTE(v2) = -1;
  if ( !*((_BYTE *)this + 528) )
  {
    v2 = 31;
LABEL_80:
    std::string::basic_string(&v14, name);
    v16 = v2;
    k = v14;
    ptr = v15;
    v14 = 0;
    v15 = 0;
    v19 = v2;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,signed char>>(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
      &k,
      (std::pair<const std::string,signed char> *)&k);
    if ( (k & 1) != 0 )
      operator delete(ptr);
    if ( (v14 & 1) != 0 )
      operator delete(v15);
    *((_BYTE *)this + 8 * v2 + 280) = 1;
    *((_DWORD *)this + 2 * v2 + 71) = 1 << v2;
  }
  if ( *((_QWORD *)this + 69) )
  {
    for ( i = *(__int64 ***)(*((_QWORD *)this + 72) + 8LL * *((_QWORD *)this + 68)); i; i = (__int64 **)*i )
    {
      v13 = *((char *)i + 40);
      *((_DWORD *)this + 2 * v13 + 71) |= 1 << v2;
      *((_DWORD *)this + 2 * (char)v2 + 71) |= 1 << v13;
    }
  }
  return v2;
}


// Address: 0x1e53720 | Name: _ZN3RBX5World20removeCollisionGroupERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::World::removeCollisionGroup(RBX::World *this, const std::string *name)
{
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rax
  __int64 v11; // r15
  bool result; // al
  __int64 **i; // rdx

  v3 = *(unsigned __int8 *)name;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)name + 2);
    v5 = *((_QWORD *)name + 1);
  }
  else
  {
    v4 = (char *)name + 1;
    v5 = v3 >> 1;
  }
  if ( !v5 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_13;
LABEL_12:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
    goto LABEL_13;
  }
  v8 = v6 - v5;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v4 += 2;
    v8 += 2LL;
  }
  while ( v8 );
  if ( v6 )
    goto LABEL_12;
LABEL_13:
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_;
  if ( v10.node_ )
  {
    v11 = v10.node_->value_base_.data_.data_.buf[24];
    *((_BYTE *)this + 8 * v11 + 280) = 0;
    *((_DWORD *)this + 2 * v11 + 71) = -1;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)v10.node_);
    result = 1;
    if ( *((_QWORD *)this + 69) )
    {
      for ( i = *(__int64 ***)(*((_QWORD *)this + 72) + 8LL * *((_QWORD *)this + 68)); i; i = (__int64 **)*i )
        *((_DWORD *)this + 2 * *((char *)i + 40) + 71) |= 1 << v11;
    }
  }
  else
  {
    return 0;
  }
  return result;
}


// Address: 0x1e538e0 | Name: _ZN3RBX5World20renameCollisionGroupERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
bool __fastcall RBX::World::renameCollisionGroup(RBX::World *this, const std::string *from, const std::string *to)
{
  const std::string *v4; // rbp
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  unsigned __int64 v14; // rcx
  char *v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // rax
  char v22; // bl
  __int128 v23; // [rsp+0h] [rbp-78h] BYREF
  void *v24; // [rsp+10h] [rbp-68h]
  char v25; // [rsp+18h] [rbp-60h]
  __int128 k; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  char v28; // [rsp+38h] [rbp-40h]

  v4 = from;
  v5 = *(unsigned __int8 *)to;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)to + 2);
    v7 = *((_QWORD *)to + 1);
  }
  else
  {
    v6 = (char *)to + 1;
    v7 = v5 >> 1;
  }
  if ( !v7 )
  {
    v9 = 0;
    goto LABEL_13;
  }
  v8 = v7 & 1;
  if ( v7 == 1 )
  {
    v9 = 0;
    if ( !v8 )
      goto LABEL_13;
LABEL_12:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
    goto LABEL_13;
  }
  v11 = v8 - v7;
  v9 = 0;
  do
  {
    v12 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v9 = v12 ^ (v6[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v6 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  v4 = from;
  if ( v8 )
    goto LABEL_12;
LABEL_13:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
         2147483649u
       * ((21
         * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
          ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
           ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
         to,
         (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_ )
    return 0;
  v14 = *(unsigned __int8 *)v4;
  if ( (v14 & 1) != 0 )
  {
    v15 = (char *)*((_QWORD *)v4 + 2);
    v16 = *((_QWORD *)v4 + 1);
    if ( v16 )
      goto LABEL_17;
LABEL_21:
    v18 = 0;
    goto LABEL_26;
  }
  v15 = (char *)v4 + 1;
  v16 = v14 >> 1;
  if ( !v16 )
    goto LABEL_21;
LABEL_17:
  v17 = v16 & 1;
  if ( v16 == 1 )
  {
    v18 = 0;
    if ( !v17 )
      goto LABEL_26;
LABEL_25:
    v18 ^= (v18 << 6) + 2654435769u + (v18 >> 2) + *v15;
    goto LABEL_26;
  }
  v19 = v17 - v16;
  v18 = 0;
  do
  {
    v20 = v18 ^ (*v15 + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v18 = v20 ^ (v15[1] + (v20 >> 2) + (v20 << 6) + 2654435769u);
    v15 += 2;
    v19 += 2LL;
  }
  while ( v19 );
  if ( v17 )
    goto LABEL_25;
LABEL_26:
  v21.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
                2147483649u
              * ((21
                * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                 ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                  ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14))) >> 28)),
                v4,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_;
  if ( !v21.node_ )
    return 0;
  v22 = v21.node_->value_base_.data_.data_.buf[24];
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)v21.node_);
  std::string::basic_string(&v23, to);
  v25 = v22;
  k = v23;
  ptr = v24;
  v23 = 0;
  v24 = 0;
  v28 = v22;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,signed char>>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
    &k,
    (std::pair<const std::string,signed char> *)&k);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  if ( (v23 & 1) != 0 )
    operator delete(v24);
  return 1;
}


// Address: 0x1e53c20 | Name: _ZN3RBX5World27collisionGroupSetCollidableERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_b
bool __fastcall RBX::World::collisionGroupSetCollidable(
        RBX::World *this,
        const std::string *group1,
        const std::string *group2,
        bool collidable)
{
  unsigned __int64 v6; // rax
  char *v7; // rcx
  unsigned __int64 v8; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // rdi
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,signed char> > >::node_pointer node; // r13
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  bool v21; // r9
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rax
  __int64 v25; // rdx
  int v26; // edi
  __int64 v27; // rcx
  int v28; // esi
  int v29; // ebp
  int v30; // eax
  int v31; // esi
  int v32; // eax

  v6 = *(unsigned __int8 *)group1;
  if ( (v6 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)group1 + 2);
    v8 = *((_QWORD *)group1 + 1);
  }
  else
  {
    v7 = (char *)group1 + 1;
    v8 = v6 >> 1;
  }
  v9 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536);
  if ( !v8 )
  {
    v11 = 0;
    goto LABEL_12;
  }
  v10 = v8 & 1;
  if ( v8 == 1 )
  {
    v11 = 0;
LABEL_11:
    v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v7;
    goto LABEL_12;
  }
  v12 = v10 - v8;
  v11 = 0;
  do
  {
    v13 = v11 ^ (*v7 + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v11 = v13 ^ (v7[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v7 += 2;
    v12 += 2LL;
  }
  while ( v12 );
  if ( v10 )
    goto LABEL_11;
LABEL_12:
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v9,
                2147483649u
              * ((21
                * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                 ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                  ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                group1,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_;
  if ( !v14.node_ )
    return 0;
  node = v14.node_;
  v16 = *(unsigned __int8 *)group2;
  if ( (v16 & 1) != 0 )
  {
    v17 = (char *)*((_QWORD *)group2 + 2);
    v18 = *((_QWORD *)group2 + 1);
  }
  else
  {
    v17 = (char *)group2 + 1;
    v18 = v16 >> 1;
  }
  if ( !v18 )
  {
    v20 = 0;
    goto LABEL_25;
  }
  v19 = v18 & 1;
  if ( v18 == 1 )
  {
    v20 = 0;
    if ( !v19 )
      goto LABEL_25;
LABEL_24:
    v20 ^= (v20 << 6) + 2654435769u + (v20 >> 2) + *v17;
    goto LABEL_25;
  }
  v21 = collidable;
  v22 = v19 - v18;
  v20 = 0;
  do
  {
    v23 = v20 ^ (*v17 + (v20 >> 2) + (v20 << 6) + 2654435769u);
    v20 = v23 ^ (v17[1] + (v23 >> 2) + (v23 << 6) + 2654435769u);
    v17 += 2;
    v22 += 2LL;
  }
  while ( v22 );
  collidable = v21;
  if ( v19 )
    goto LABEL_24;
LABEL_25:
  v24.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v9,
                2147483649u
              * ((21
                * ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24)))
                 ^ ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24)))
                  ^ ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24))) >> 14))) >> 28)),
                group2,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_;
  if ( !v24.node_ )
    return 0;
  v25 = node->value_base_.data_.data_.buf[24];
  v26 = 1 << node->value_base_.data_.data_.buf[24];
  v27 = v24.node_->value_base_.data_.data_.buf[24];
  v28 = 1 << v27;
  v29 = *((_DWORD *)this + 2 * v25 + 71);
  v30 = *((_DWORD *)this + 2 * v27 + 71);
  if ( collidable )
  {
    v31 = v29 | v28;
    v32 = v26 | v30;
  }
  else
  {
    v31 = v29 & ~v28;
    v32 = ~v26 & v30;
  }
  *((_DWORD *)this + 2 * v25 + 71) = v31;
  *((_DWORD *)this + 2 * v27 + 71) = v32;
  return 1;
}


// Address: 0x1e53ef0 | Name: _ZN3RBX5World26createGroupsFromStreamDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEai
void __fastcall RBX::World::createGroupsFromStreamData(
        RBX::World *this,
        const std::string *name,
        int8_t index,
        int mask)
{
  __int128 v6; // [rsp+0h] [rbp-58h] BYREF
  void *v7; // [rsp+10h] [rbp-48h]
  int8_t v8; // [rsp+18h] [rbp-40h]
  __int128 k; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  int8_t v11; // [rsp+38h] [rbp-20h]

  std::string::basic_string(&v6, name);
  v8 = index;
  k = v6;
  ptr = v7;
  v6 = 0;
  v7 = 0;
  v11 = index;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,signed char>>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
    &k,
    (std::pair<const std::string,signed char> *)&k);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 1) != 0 )
    operator delete(v7);
  *((_BYTE *)this + 8 * index + 280) = 1;
  *((_DWORD *)this + 2 * index + 71) = mask;
}


// Address: 0x1e53fd0 | Name: _ZN3RBX5World20clearCollisionGroupsEv
void __fastcall RBX::World::clearCollisionGroups(RBX::World *this)
{
  __int64 i; // rax
  __int64 v2; // r15
  __int64 v3; // r12
  void **v4; // r14
  __int64 v5; // rdx

  for ( i = 0; i != 32; i += 4 )
  {
    *((_BYTE *)this + 8 * i + 280) = 0;
    *((_DWORD *)this + 2 * i + 71) = -1;
    *((_BYTE *)this + 8 * i + 288) = 0;
    *((_DWORD *)this + 2 * i + 73) = -1;
    *((_BYTE *)this + 8 * i + 296) = 0;
    *((_DWORD *)this + 2 * i + 75) = -1;
    *((_BYTE *)this + 8 * i + 304) = 0;
    *((_DWORD *)this + 2 * i + 77) = -1;
  }
  if ( *((_QWORD *)this + 69) )
  {
    v2 = *((_QWORD *)this + 68);
    v3 = *((_QWORD *)this + 72);
    v4 = *(void ***)(v3 + 8 * v2);
    do
    {
      *(_QWORD *)(v3 + 8 * v2) = *v4;
      if ( ((_BYTE)v4[2] & 1) != 0 )
        operator delete(v4[4]);
      operator delete(v4);
      --*((_QWORD *)this + 69);
      v4 = *(void ***)(v3 + 8 * v2);
    }
    while ( v4 );
    v5 = *((_QWORD *)this + 68);
    if ( v5 )
      memset(*((void **)this + 72), 0, 8 * v5);
  }
}


// Address: 0x1e540d0 | Name: _ZN3RBX5World20collisionGroupExistsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::World::collisionGroupExists(RBX::World *this, const std::string *name)
{
  unsigned __int64 v2; // rdx
  char *v3; // r14
  unsigned __int64 v4; // rdx
  __int64 v5; // r10
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx

  v2 = *(unsigned __int8 *)name;
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)name + 2);
    v4 = *((_QWORD *)name + 1);
  }
  else
  {
    v3 = (char *)name + 1;
    v4 = v2 >> 1;
  }
  if ( v4 )
  {
    v5 = v4 & 1;
    if ( v4 == 1 )
    {
      v6 = 0;
      if ( !v5 )
        return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
                 2147483649u
               * ((21
                 * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                  ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
                ^ ((21
                  * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                   ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
                 name,
                 (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_ != 0;
      goto LABEL_12;
    }
    v7 = v5 - v4;
    v6 = 0;
    do
    {
      v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
      v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v3 += 2;
      v7 += 2LL;
    }
    while ( v7 );
    if ( v5 )
LABEL_12:
      v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
  }
  else
  {
    v6 = 0;
  }
  return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
           2147483649u
         * ((21
           * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
            ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
             ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
           name,
           (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_ != 0;
}


// Address: 0x1e54210 | Name: _ZN3RBX5World21getIndexFromGroupNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int8_t __fastcall RBX::World::getIndexFromGroupName(RBX::World *this, const std::string *name)
{
  unsigned __int64 v2; // rdx
  char *v3; // r14
  unsigned __int64 v4; // rdx
  __int64 v5; // r10
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v9; // rax

  v2 = *(unsigned __int8 *)name;
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)name + 2);
    v4 = *((_QWORD *)name + 1);
  }
  else
  {
    v3 = (char *)name + 1;
    v4 = v2 >> 1;
  }
  if ( !v4 )
  {
    v6 = 0;
    goto LABEL_13;
  }
  v5 = v4 & 1;
  if ( v4 != 1 )
  {
    v7 = v5 - v4;
    v6 = 0;
    do
    {
      v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
      v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v3 += 2;
      v7 += 2LL;
    }
    while ( v7 );
    if ( !v5 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v6 = 0;
  if ( v5 )
LABEL_12:
    v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
LABEL_13:
  v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536),
               2147483649u
             * ((21
               * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                 ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
               name,
               (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_;
  if ( v9.node_ )
    return v9.node_->value_base_.data_.data_.buf[24];
  else
    return -1;
}


// Address: 0x1e54350 | Name: _ZN3RBX5World21getGroupNameFromIndexEa
RBX::World *__fastcall RBX::World::getGroupNameFromIndex(RBX::World *this, _QWORD *a2, char a3)
{
  __int64 *v3; // rsi

  if ( a2[69] && (v3 = *(__int64 **)(a2[72] + 8LL * a2[68])) != 0 )
  {
    while ( *((_BYTE *)v3 + 40) != a3 )
    {
      v3 = (__int64 *)*v3;
      if ( !v3 )
        goto LABEL_7;
    }
    std::string::basic_string(this, v3 + 2);
  }
  else
  {
LABEL_7:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x1e543b0 | Name: _ZN3RBX5World30collisionGroupsAreSetToCollideERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
bool __fastcall RBX::World::collisionGroupsAreSetToCollide(
        RBX::World *this,
        const std::string *group1,
        const std::string *group2)
{
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rbp
  __int64 v9; // r9
  unsigned __int64 v10; // rdx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *v11; // r10
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,signed char> > >::node_pointer node; // r12
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *v21; // r9
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rax
  int v25; // eax

  v5 = *(unsigned __int8 *)group1;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)group1 + 2);
    v7 = *((_QWORD *)group1 + 1);
  }
  else
  {
    v6 = (char *)group1 + 1;
    v7 = v5 >> 1;
  }
  v8 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536);
  if ( !v7 )
  {
    v10 = 0;
    goto LABEL_13;
  }
  v9 = v7 & 1;
  if ( v7 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_13;
LABEL_12:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v6;
    goto LABEL_13;
  }
  v11 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,signed char> >,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 536);
  v12 = v9 - v7;
  v10 = 0;
  do
  {
    v13 = v10 ^ (*v6 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v13 ^ (v6[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v6 += 2;
    v12 += 2LL;
  }
  while ( v12 );
  v8 = v11;
  if ( v9 )
    goto LABEL_12;
LABEL_13:
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v8,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                group1,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_;
  if ( !v14.node_ )
    return 0;
  node = v14.node_;
  v16 = *(unsigned __int8 *)group2;
  if ( (v16 & 1) != 0 )
  {
    v17 = (char *)*((_QWORD *)group2 + 2);
    v18 = *((_QWORD *)group2 + 1);
    if ( v18 )
      goto LABEL_16;
LABEL_20:
    v20 = 0;
    goto LABEL_25;
  }
  v17 = (char *)group2 + 1;
  v18 = v16 >> 1;
  if ( !v18 )
    goto LABEL_20;
LABEL_16:
  v19 = v18 & 1;
  if ( v18 == 1 )
  {
    v20 = 0;
    if ( !v19 )
      goto LABEL_25;
LABEL_24:
    v20 ^= (v20 << 6) + 2654435769u + (v20 >> 2) + *v17;
    goto LABEL_25;
  }
  v21 = v8;
  v22 = v19 - v18;
  v20 = 0;
  do
  {
    v23 = v20 ^ (*v17 + (v20 >> 2) + (v20 << 6) + 2654435769u);
    v20 = v23 ^ (v17[1] + (v23 >> 2) + (v23 << 6) + 2654435769u);
    v17 += 2;
    v22 += 2LL;
  }
  while ( v22 );
  v8 = v21;
  if ( v19 )
    goto LABEL_24;
LABEL_25:
  v24.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,signed char>>,std::string,signed char,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v8,
                2147483649u
              * ((21
                * ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24)))
                 ^ ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24)))
                  ^ ((265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24))) >> 14))) >> 28)),
                group2,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 536) + 537).node_;
  if ( v24.node_ )
  {
    v25 = *((_DWORD *)this + 2 * v24.node_->value_base_.data_.data_.buf[24] + 71);
    return _bittest(&v25, *((_DWORD *)&node->value_base_.data_.data_.align_ + 6));
  }
  return 0;
}


// Address: 0x1e54680 | Name: _ZN3RBX5World28primitiveCanCollideWithGroupEPKNS_9PrimitiveEa
bool __fastcall RBX::World::primitiveCanCollideWithGroup(
        RBX::World *this,
        const RBX::Primitive *p0,
        int8_t sourceCollisionGroup)
{
  int v3; // eax
  __int64 v4; // rdx
  int v5; // ecx

  v3 = 1 << sourceCollisionGroup;
  v4 = *((char *)p0 + 599);
  v5 = -1;
  if ( v4 <= 31 )
    v5 = *((_DWORD *)this + 2 * v4 + 71);
  return (v3 & v5) != 0;
}


// Address: 0x1e546b0 | Name: _ZNK3RBX5World12compareGuidsERKNS_4GuidES3_
int __fastcall RBX::World::compareGuids(const RBX::World *this, const RBX::Guid *l, const RBX::Guid *r)
{
  const RBX::Guid *v3; // rdi
  const RBX::Guid *v4; // rax
  RBX::PeerId::Type peerId; // eax
  int result; // eax

  v3 = (const RBX::Guid *)((char *)this + 928);
  v4 = l;
  if ( !l->scope.peerId.peerId )
    v4 = v3;
  peerId = v4->scope.peerId.peerId;
  if ( r->scope.peerId.peerId )
    v3 = r;
  result = peerId - v3->scope.peerId.peerId;
  if ( !result )
    return l->index - r->index;
  return result;
}


// Address: 0x1e546e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13EThrottleTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::EThrottleType>()
{
  if ( !(_BYTE)byte_2A62330 && __cxa_guard_acquire(&byte_2A62330) )
  {
    RBX::Reflection::EnumDesc<RBX::EThrottleType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::EThrottleType> *)&stru_2A62278);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::EThrottleType>::~EnumDesc, &stru_2A62278, &dso_handle);
    __cxa_guard_release(&byte_2A62330);
  }
  return &stru_2A62278;
}


// Address: 0x1e54750 | Name: _Z29_EnumRegistrar__EThrottleTypev
void __cdecl _EnumRegistrar__EThrottleType()
{
  if ( !(_BYTE)byte_2A62330 )
  {
    if ( __cxa_guard_acquire(&byte_2A62330) )
    {
      RBX::Reflection::EnumDesc<RBX::EThrottleType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::EThrottleType> *)&stru_2A62278);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::EThrottleType>::~EnumDesc,
        &stru_2A62278,
        &dso_handle);
      __cxa_guard_release(&byte_2A62330);
    }
  }
}


// Address: 0x1e57480 | Name: _GLOBAL__sub_I_World.cpp
void __cdecl GLOBAL__sub_I_World_cpp()
{
  qword_2AB00F0 = (__int64)boost::system::generic_category();
  qword_2AB00F8 = (__int64)boost::system::generic_category();
  qword_2AB0100 = (__int64)boost::system::system_category();
  dword_2AB0108 = RBX::Memory::registerCategory("physics/step", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2AB010C = RBX::Memory::registerCategory("physics/world", RBX::Memory::DeveloperTag::DeveloperTag_PhysicsParts);
  dword_2AB0114 = FLog::RegisterLogGroup("CyclicExecutiveWorldSteps", &byte_2AB0110, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB0118 = FLog::RegisterInt(
                    "BulletContactBreakThresholdPercent",
                    &dword_2868EC8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB011C = FLog::RegisterInt(
                    "BulletContactBreakOrthogonalThresholdPercent",
                    &dword_2868ED8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB0120 = FLog::RegisterInt(
                    "BulletContactBreakOrthogonalThresholdActivatePercent",
                    &dword_2868EE8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB0124 = FLog::RegisterInt("WorldStepMax", &dword_2868EF8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB0128 = FLog::RegisterInt("WorldStepsOffsetAdjustRate", &dword_2868F08, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB012C = FLog::RegisterInt("MaxMissedWorldStepsRemembered", &dword_2868F18, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB0130.value = 0;
  stru_2AB0130.name = "CyclicExecutiveThrottlingCancelWorldStepAccum";
  dword_2AB0140 = FLog::RegisterFlag(
                    "CyclicExecutiveThrottlingCancelWorldStepAccum",
                    &stru_2AB0130,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB0144 = FLog::RegisterInt("PhysicsBulletManifoldPoolSize", &dword_2868F30, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB014C = FLog::RegisterLogGroup("WorldStepsBehind", &byte_2AB0148, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB0154 = FLog::RegisterLogGroup("WorldStepsBehindG", &byte_2AB0150, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB0158 = FLog::RegisterInt(
                    "WorldStepDtAveExpFactorHundredth",
                    &dword_2868F50,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB0160 = FLog::RegisterLogGroup(
                    "PhysicsImprovedCyclicExecutiveThrottleData",
                    &byte_2AB015C,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AB0164 = FLog::RegisterInt(
                    "TrackServerPhysicsPerfSessionNMinutes",
                    &dword_2868F68,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB0168 = FLog::RegisterInt(
                    "RbxGjkUseCacheThresholdMillionth",
                    &dword_2868F78,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB016C = FLog::RegisterInt(
                    "ReportUpdateBroadphaseTimeExpFactor",
                    &dword_2868F88,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB0170.value = 0;
  stru_2AB0170.name = "BulletInitialContactDivideByAxisLength";
  dword_2AB0180 = FLog::RegisterFlag(
                    "BulletInitialContactDivideByAxisLength",
                    &stru_2AB0170,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AB02B0 = 0;
  if ( !(_BYTE)byte_2A62330 && __cxa_guard_acquire(&byte_2A62330) )
  {
    RBX::Reflection::EnumDesc<RBX::EThrottleType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::EThrottleType> *)&stru_2A62278);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::EThrottleType>::~EnumDesc, &stru_2A62278, &dso_handle);
    __cxa_guard_release(&byte_2A62330);
  }
  dword_2AB02B4 = 0;
  if ( !(_BYTE)byte_2A62330 )
  {
    if ( __cxa_guard_acquire(&byte_2A62330) )
    {
      RBX::Reflection::EnumDesc<RBX::EThrottleType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::EThrottleType> *)&stru_2A62278);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::EThrottleType>::~EnumDesc,
        &stru_2A62278,
        &dso_handle);
      __cxa_guard_release(&byte_2A62330);
    }
  }
}


