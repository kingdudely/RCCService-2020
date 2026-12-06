// Address: 0x1d23180 | Name: _ZN3RBX6KernelC2Ei
void __fastcall RBX::Kernel::Kernel(RBX::Kernel *this, int solverCollisionPoolBucketSize)
{
  RBX::KernelData *v2; // rax
  RBX::Solver::LDLPGSSolverMT *v3; // rbp

  *(_OWORD *)&this->upstream = 0;
  this->_vptr$IStage = (int (**)(void))off_2998070;
  this->maxBodies = 0;
  this->inStepCode = 0;
  *(_OWORD *)&this->numLastIterations = 0;
  v2 = (RBX::KernelData *)operator new(0x60u);
  v2->buoyancyAccumulatorsNoThrottle = 0;
  v2->collisionConnectorsNoThrottle = 0;
  v2->buoyancyAccumulators = 0;
  v2->collisionConnectors = 0;
  v2->secondPassConnectors = 0;
  v2->humanoidConnectors = 0;
  this->kernelData = v2;
  this->collisionPoolBucketSizeForSolver = solverCollisionPoolBucketSize;
  if ( stru_2AABD38.value )
  {
    v3 = (RBX::Solver::LDLPGSSolverMT *)operator new(0x9E0u);
    RBX::Solver::LDLPGSSolverMT::LDLPGSSolverMT(v3, solverCollisionPoolBucketSize);
  }
  else
  {
    v3 = (RBX::Solver::LDLPGSSolverMT *)operator new(0x848u);
    RBX::Solver::PGSSolver::PGSSolver(v3, solverCollisionPoolBucketSize);
  }
  this->pgsSolver = (RBX::Solver::SolverInterface *)v3;
  ++dword_2AABD4C;
}


// Address: 0x1d23240 | Name: _ZN3RBX6KernelD2Ev
void __fastcall RBX::Kernel::~Kernel(RBX::Kernel *this)
{
  RBX::Solver::SolverInterface *pgsSolver; // rdi
  RBX::KernelData *kernelData; // rbx

  this->_vptr$IStage = (int (**)(void))off_2998070;
  pgsSolver = this->pgsSolver;
  if ( pgsSolver )
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *))pgsSolver->_vptr$SolverInterface + 1))(pgsSolver);
  --dword_2AABD4C;
  kernelData = this->kernelData;
  if ( kernelData )
  {
    RBX::KernelData::~KernelData(kernelData);
    operator delete(kernelData);
  }
}


// Address: 0x1d23280 | Name: _ZN3RBX6KernelD0Ev
void __fastcall RBX::Kernel::~Kernel(RBX::Kernel *this)
{
  RBX::Solver::SolverInterface *pgsSolver; // rdi
  RBX::KernelData *kernelData; // rbx

  this->_vptr$IStage = (int (**)(void))off_2998070;
  pgsSolver = this->pgsSolver;
  if ( pgsSolver )
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *))pgsSolver->_vptr$SolverInterface + 1))(pgsSolver);
  --dword_2AABD4C;
  kernelData = this->kernelData;
  if ( kernelData )
  {
    RBX::KernelData::~KernelData(this->kernelData);
    operator delete(kernelData);
  }
  operator delete(this);
}


// Address: 0x1d232d0 | Name: _ZN3RBX6Kernel24updateSolverOnFlagChangeEv
void __fastcall RBX::Kernel::updateSolverOnFlagChange(RBX::Kernel *this)
{
  RBX::Solver::SolverInterface *pgsSolver; // rbx
  RBX::Solver::LDLPGSSolverMT *v2; // rbx

  pgsSolver = this->pgsSolver;
  if ( stru_2AABD38.value )
  {
    if ( pgsSolver )
    {
      if ( __dynamic_cast(
             this->pgsSolver,
             (const struct __class_type_info *)&`typeinfo for'RBX::Solver::SolverInterface,
             (const struct __class_type_info *)&`typeinfo for'RBX::Solver::LDLPGSSolverMT,
             0) )
      {
        return;
      }
      (*((void (__fastcall **)(RBX::Solver::SolverInterface *))pgsSolver->_vptr$SolverInterface + 1))(pgsSolver);
    }
    v2 = (RBX::Solver::LDLPGSSolverMT *)operator new(0x9E0u);
    RBX::Solver::LDLPGSSolverMT::LDLPGSSolverMT(v2, this->collisionPoolBucketSizeForSolver);
  }
  else
  {
    if ( pgsSolver )
    {
      if ( __dynamic_cast(
             this->pgsSolver,
             (const struct __class_type_info *)&`typeinfo for'RBX::Solver::SolverInterface,
             (const struct __class_type_info *)&`typeinfo for'RBX::Solver::PGSSolver,
             0) )
      {
        return;
      }
      (*((void (__fastcall **)(RBX::Solver::SolverInterface *))pgsSolver->_vptr$SolverInterface + 1))(pgsSolver);
    }
    v2 = (RBX::Solver::LDLPGSSolverMT *)operator new(0x848u);
    RBX::Solver::PGSSolver::PGSSolver(v2, this->collisionPoolBucketSizeForSolver);
  }
  this->pgsSolver = (RBX::Solver::SolverInterface *)v2;
}


// Address: 0x1d23390 | Name: _ZNK3RBX6Kernel17validateConnectorEPNS_9ConnectorE
bool __fastcall RBX::Kernel::validateConnector(const RBX::Kernel *this, RBX::Connector *connector)
{
  __int64 v2; // rax
  char v3; // bp
  __int64 v4; // rax
  char v5; // cl

  v2 = (*((__int64 (__fastcall **)(RBX::Connector *, _QWORD))connector->_vptr$Connector + 7))(connector, 0);
  if ( !v2 || (v3 = 1, !**(_BYTE **)(*(_QWORD *)(v2 + 48) + 64LL)) && *(int *)(v2 + 92) < 0 )
    v3 = 0;
  v4 = (*((__int64 (__fastcall **)(RBX::Connector *, __int64))connector->_vptr$Connector + 7))(connector, 1);
  if ( !v4 || (v5 = 1, !**(_BYTE **)(*(_QWORD *)(v4 + 48) + 64LL)) && *(int *)(v4 + 92) < 0 )
    v5 = 0;
  return v5 | v3;
}


// Address: 0x1d23400 | Name: _ZNK3RBX6Kernel21validateConnectorBodyEPNS_4BodyE
bool __fastcall RBX::Kernel::validateConnectorBody(const RBX::Kernel *this, RBX::Body *b)
{
  bool result; // al

  if ( !b )
    return 0;
  result = 1;
  if ( !b->root->rigidBody->inSolver && b->leafBodyIndex < 0 )
    return 0;
  return result;
}


// Address: 0x1d23420 | Name: _ZN3RBX6Kernel12validateBodyEPNS_4BodyE
bool __fastcall RBX::Kernel::validateBody(RBX::Kernel *this, RBX::Body *b)
{
  return 1;
}


// Address: 0x1d23470 | Name: _ZN3RBX6Kernel15insertConnectorEPNS_9ConnectorE
void __fastcall RBX::Kernel::insertConnector(RBX::Kernel *this, RBX::Connector *c)
{
  RBX::KernelData::addConnector(this->kernelData, c);
}


// Address: 0x1d23480 | Name: _ZN3RBX6Kernel15insertCollisionEPNS_18CollisionConnectorE
void __fastcall RBX::Kernel::insertCollision(RBX::Kernel *this, RBX::CollisionConnector *c)
{
  RBX::CollisionConnector *v2; // rax
  RBX::KernelData *kernelData; // rdi
  RBX::Body *bodyB; // rcx
  RBX::Solver::SolverRigidBody *rigidBody; // rax
  RBX::Solver::SolverRigidBody *v6; // rcx
  int num; // eax
  G3D::Array<RBX::CollisionConnector *,10,32> *p_array; // rdi
  RBX::CollisionConnector *v9; // [rsp+0h] [rbp-8h] BYREF

  v9 = v2;
  kernelData = this->kernelData;
  bodyB = c->bodyB;
  if ( c->bodyA )
  {
    rigidBody = c->bodyA->root->rigidBody;
    if ( bodyB )
      goto LABEL_3;
LABEL_6:
    v6 = 0;
    if ( !rigidBody )
      goto LABEL_8;
    goto LABEL_7;
  }
  rigidBody = 0;
  if ( !bodyB )
    goto LABEL_6;
LABEL_3:
  v6 = bodyB->root->rigidBody;
  if ( !rigidBody )
    goto LABEL_8;
LABEL_7:
  if ( !rigidBody->body->canThrottle )
  {
LABEL_11:
    c->canThrottle = 0;
    v9 = c;
    num = kernelData->collisionConnectorsNoThrottle.array.num;
    p_array = &kernelData->collisionConnectorsNoThrottle.array;
    goto LABEL_12;
  }
LABEL_8:
  if ( v6 && !v6->body->canThrottle )
    goto LABEL_11;
  c->canThrottle = 1;
  v9 = c;
  num = kernelData->collisionConnectors.array.num;
  p_array = &kernelData->collisionConnectors.array;
LABEL_12:
  c->collisionIndex = num;
  G3D::Array<RBX::CollisionConnector *,10,32ul>::append(p_array, &v9);
}


// Address: 0x1d23510 | Name: _ZN3RBX6Kernel14insertBuoyancyEPNS_19BuoyancyAccumulatorE
void __fastcall RBX::Kernel::insertBuoyancy(RBX::Kernel *this, RBX::BuoyancyAccumulator *b)
{
  RBX::BuoyancyAccumulator *v2; // rax
  RBX::KernelData *kernelData; // rdi
  RBX::Body *buoyantBody; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // rax
  int num; // eax
  G3D::Array<RBX::BuoyancyAccumulator *,10,32> *p_array; // rdi
  RBX::BuoyancyAccumulator *v8; // [rsp+0h] [rbp-8h] BYREF

  v8 = v2;
  kernelData = this->kernelData;
  buoyantBody = b->buoyantBody;
  if ( buoyantBody && (rigidBody = buoyantBody->root->rigidBody) != 0 && !rigidBody->body->canThrottle )
  {
    b->canThrottle = 0;
    v8 = b;
    num = kernelData->buoyancyAccumulatorsNoThrottle.array.num;
    p_array = &kernelData->buoyancyAccumulatorsNoThrottle.array;
  }
  else
  {
    b->canThrottle = 1;
    v8 = b;
    num = kernelData->buoyancyAccumulators.array.num;
    p_array = &kernelData->buoyancyAccumulators.array;
  }
  b->buoyancyAccumulatorIndex = num;
  G3D::Array<RBX::BuoyancyAccumulator *,10,32ul>::append(p_array, &v8);
}


// Address: 0x1d23560 | Name: _ZN3RBX6Kernel15removeConnectorEPNS_9ConnectorE
void __fastcall RBX::Kernel::removeConnector(RBX::Kernel *this, RBX::Connector *c)
{
  RBX::KernelData::removeConnector(this->kernelData, c);
}


// Address: 0x1d23570 | Name: _ZN3RBX6Kernel15removeCollisionEPNS_18CollisionConnectorE
void __fastcall RBX::Kernel::removeCollision(RBX::Kernel *this, RBX::CollisionConnector *c)
{
  RBX::KernelData *kernelData; // rax
  __int64 collisionIndex; // rcx
  int *p_collisionIndex; // rbx
  RBX::CollisionConnector **data; // rdx
  RBX::CollisionConnector *v6; // rsi
  int num; // esi
  G3D::Array<RBX::CollisionConnector *,10,32> *p_array; // rdi
  __int64 v9; // rcx
  RBX::CollisionConnector **v10; // rdx
  RBX::CollisionConnector *v11; // rsi

  kernelData = this->kernelData;
  if ( c->canThrottle )
  {
    collisionIndex = c->collisionIndex;
    p_collisionIndex = &c->collisionIndex;
    data = kernelData->collisionConnectors.array.data;
    v6 = data[kernelData->collisionConnectors.array.num - 1];
    data[collisionIndex] = v6;
    v6->collisionIndex = collisionIndex;
    num = kernelData->collisionConnectors.array.num;
    p_array = &kernelData->collisionConnectors.array;
  }
  else
  {
    p_array = &kernelData->collisionConnectorsNoThrottle.array;
    v9 = c->collisionIndex;
    p_collisionIndex = &c->collisionIndex;
    v10 = kernelData->collisionConnectorsNoThrottle.array.data;
    v11 = v10[kernelData->collisionConnectorsNoThrottle.array.num - 1];
    v10[v9] = v11;
    v11->collisionIndex = v9;
    num = kernelData->collisionConnectorsNoThrottle.array.num;
  }
  G3D::Array<RBX::CollisionConnector *,10,32ul>::resize(p_array, num - 1, 0);
  *p_collisionIndex = -1;
}


// Address: 0x1d235e0 | Name: _ZN3RBX6Kernel14removeBuoyancyEPNS_19BuoyancyAccumulatorE
void __fastcall RBX::Kernel::removeBuoyancy(RBX::Kernel *this, RBX::BuoyancyAccumulator *b)
{
  RBX::KernelData *kernelData; // rax
  __int64 buoyancyAccumulatorIndex; // rcx
  int *p_buoyancyAccumulatorIndex; // rbx
  RBX::BuoyancyAccumulator **data; // rdx
  RBX::BuoyancyAccumulator *v6; // rsi
  int num; // esi
  G3D::Array<RBX::BuoyancyAccumulator *,10,32> *p_array; // rdi
  __int64 v9; // rcx
  RBX::BuoyancyAccumulator **v10; // rdx
  RBX::BuoyancyAccumulator *v11; // rsi

  kernelData = this->kernelData;
  if ( b->canThrottle )
  {
    buoyancyAccumulatorIndex = b->buoyancyAccumulatorIndex;
    p_buoyancyAccumulatorIndex = &b->buoyancyAccumulatorIndex;
    data = kernelData->buoyancyAccumulators.array.data;
    v6 = data[kernelData->buoyancyAccumulators.array.num - 1];
    data[buoyancyAccumulatorIndex] = v6;
    v6->buoyancyAccumulatorIndex = buoyancyAccumulatorIndex;
    num = kernelData->buoyancyAccumulators.array.num;
    p_array = &kernelData->buoyancyAccumulators.array;
  }
  else
  {
    p_array = &kernelData->buoyancyAccumulatorsNoThrottle.array;
    v9 = b->buoyancyAccumulatorIndex;
    p_buoyancyAccumulatorIndex = &b->buoyancyAccumulatorIndex;
    v10 = kernelData->buoyancyAccumulatorsNoThrottle.array.data;
    v11 = v10[kernelData->buoyancyAccumulatorsNoThrottle.array.num - 1];
    v10[v9] = v11;
    v11->buoyancyAccumulatorIndex = v9;
    num = kernelData->buoyancyAccumulatorsNoThrottle.array.num;
  }
  G3D::Array<RBX::BuoyancyAccumulator *,10,32ul>::resize(p_array, num - 1, 0);
  *p_buoyancyAccumulatorIndex = -1;
}


// Address: 0x1d23650 | Name: _ZNK3RBX6Kernel21numHumanoidConnectorsEv
int __fastcall RBX::Kernel::numHumanoidConnectors(const RBX::Kernel *this)
{
  return this->kernelData->humanoidConnectors.array.num;
}


// Address: 0x1d23660 | Name: _ZNK3RBX6Kernel23numSecondPassConnectorsEv
int __fastcall RBX::Kernel::numSecondPassConnectors(const RBX::Kernel *this)
{
  return this->kernelData->secondPassConnectors.array.num;
}


// Address: 0x1d23670 | Name: _ZNK3RBX6Kernel20numContactConnectorsEv
int __fastcall RBX::Kernel::numContactConnectors(const RBX::Kernel *this)
{
  return this->kernelData->collisionConnectors.array.num;
}


// Address: 0x1d23680 | Name: _ZNK3RBX6Kernel13numConnectorsEv
int __fastcall RBX::Kernel::numConnectors(const RBX::Kernel *this)
{
  return this->kernelData->secondPassConnectors.array.num + this->kernelData->collisionConnectors.array.num;
}


// Address: 0x1d23690 | Name: _ZN3RBX6Kernel4stepEbfm
void __fastcall RBX::Kernel::step(RBX::Kernel *this, bool throttling, float gravity, uint64_t debugTime, float a5)
{
  this->inStepCode = 1;
  if ( throttling )
    RBX::Kernel::stepWorldThrottled(this, a5, debugTime);
  else
    RBX::Kernel::stepWorld(this, a5, debugTime);
  this->inStepCode = 0;
}


// Address: 0x1d236c0 | Name: _ZN3RBX6Kernel16preStepThrottledEv
void __fastcall RBX::Kernel::preStepThrottled(RBX::Kernel *this)
{
  ;
}


// Address: 0x1d236d0 | Name: _ZN3RBX6Kernel18stepWorldThrottledEfm
void __fastcall RBX::Kernel::stepWorldThrottled(RBX::Kernel *this, double a2, double gravity, uint64_t debugTime)
{
  RBX::Profiler::Token v4; // r12
  uint64_t v5; // r14
  RBX::KernelData *kernelData; // rbx
  bool v7; // cc
  __int64 v8; // rbp
  __int64 v9; // rbp
  RBX::KernelData *v10; // r14
  int num; // ecx
  __int64 i; // r15
  RBX::CollisionConnector *v13; // rax
  RBX::Solver::SolverInterface *pgsSolver; // rbx
  float v15; // xmm0_4
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v17; // [rsp+10h] [rbp-58h]
  float v18; // [rsp+1Ch] [rbp-4Ch]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-48h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-40h]
  RBX::CollisionConnector *__x; // [rsp+30h] [rbp-38h] BYREF

  v18 = *(float *)&a2;
  if ( !(_BYTE)byte_2AABDA8 && __cxa_guard_acquire(&byte_2AABDA8) )
  {
    qword_2AABDA0 = RBX::Profiler::getToken("Physics", "Kernel::stepWorldThrottled", -1);
    __cxa_guard_release(&byte_2AABDA8);
  }
  v4 = qword_2AABDA0;
  v5 = RBX::Profiler::enterRegion(qword_2AABDA0);
  kernelData = this->kernelData;
  v7 = kernelData->buoyancyAccumulatorsNoThrottle.array.num <= 0;
  enterTimestamp = v5;
  token = v4;
  if ( !v7 )
  {
    v8 = 0;
    do
      RBX::BuoyancyAccumulator::accumulateBuoyantForce(kernelData->buoyancyAccumulatorsNoThrottle.array.data[v8++]);
    while ( v8 < kernelData->buoyancyAccumulatorsNoThrottle.array.num );
  }
  if ( kernelData->humanoidConnectors.array.num > 0 )
  {
    v9 = 0;
    do
    {
      (*((void (__fastcall **)(RBX::Connector *, __int64, double, double))kernelData->humanoidConnectors.array.data[v9]->_vptr$Connector
       + 4))(
        kernelData->humanoidConnectors.array.data[v9],
        1,
        a2,
        gravity);
      ++v9;
    }
    while ( v9 < kernelData->humanoidConnectors.array.num );
  }
  v10 = this->kernelData;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  std::vector<RBX::CollisionConnector *>::reserve(
    (std::vector<RBX::CollisionConnector *> *)ptr,
    v10->collisionConnectorsNoThrottle.array.num);
  num = v10->collisionConnectorsNoThrottle.array.num;
  if ( num > 0 )
  {
    for ( i = 0; i < num; ++i )
    {
      v13 = v10->collisionConnectorsNoThrottle.array.data[i];
      __x = v13;
      if ( ptr[1] >= v17 )
      {
        std::vector<RBX::CollisionConnector *>::__push_back_slow_path<RBX::CollisionConnector *>(
          (std::vector<RBX::CollisionConnector *> *)ptr,
          &__x);
        num = v10->collisionConnectorsNoThrottle.array.num;
      }
      else
      {
        *(_QWORD *)ptr[1] = v13;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  pgsSolver = this->pgsSolver;
  v15 = RBX::Constants::worldDt();
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, void **, uint64_t, __int64, float, float))pgsSolver->_vptr$SolverInterface
   + 9))(
    pgsSolver,
    ptr,
    debugTime,
    1,
    v15,
    v18);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1d238f0 | Name: _ZN3RBX6Kernel7preStepEv
void __fastcall RBX::Kernel::preStep(RBX::Kernel *this)
{
  ;
}


// Address: 0x1d23900 | Name: _ZN3RBX6Kernel9stepWorldEfm
void __fastcall RBX::Kernel::stepWorld(RBX::Kernel *this, double a2, double gravity, uint64_t debugTime)
{
  RBX::Profiler::Token v5; // rbp
  uint64_t v6; // r12
  RBX::KernelData *kernelData; // r14
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  RBX::Connector *v11; // rdi
  __int64 v12; // rbx
  RBX::KernelData *v13; // r15
  int num; // ecx
  __int64 i; // r12
  RBX::CollisionConnector *v16; // rax
  int v17; // ecx
  __int64 j; // rbx
  RBX::CollisionConnector *v19; // rax
  uint64_t v20; // r12
  RBX::Solver::SolverInterface *pgsSolver; // rbx
  float v22; // xmm0_4
  uint64_t enterTimestamp; // [rsp+0h] [rbp-78h]
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  void *v25; // [rsp+20h] [rbp-58h]
  RBX::CollisionConnector *__x; // [rsp+30h] [rbp-48h] BYREF
  float v27; // [rsp+3Ch] [rbp-3Ch]
  uint64_t v28; // [rsp+40h] [rbp-38h]

  v27 = *(float *)&a2;
  if ( !(_BYTE)byte_2AABD58 && __cxa_guard_acquire(&byte_2AABD58) )
  {
    qword_2AABD50 = RBX::Profiler::getToken("Physics", "Kernel::stepWorld", -1);
    __cxa_guard_release(&byte_2AABD58);
  }
  v5 = qword_2AABD50;
  v6 = RBX::Profiler::enterRegion(qword_2AABD50);
  kernelData = this->kernelData;
  if ( kernelData->buoyancyAccumulators.array.num > 0 )
  {
    v8 = 0;
    do
      RBX::BuoyancyAccumulator::accumulateBuoyantForce(kernelData->buoyancyAccumulators.array.data[v8++]);
    while ( v8 < kernelData->buoyancyAccumulators.array.num );
  }
  if ( kernelData->buoyancyAccumulatorsNoThrottle.array.num > 0 )
  {
    v9 = 0;
    do
      RBX::BuoyancyAccumulator::accumulateBuoyantForce(kernelData->buoyancyAccumulatorsNoThrottle.array.data[v9++]);
    while ( v9 < kernelData->buoyancyAccumulatorsNoThrottle.array.num );
  }
  if ( kernelData->secondPassConnectors.array.num > 0 )
  {
    v10 = 0;
    do
    {
      v11 = kernelData->secondPassConnectors.array.data[v10];
      (*((void (__fastcall **)(RBX::Connector *, _QWORD, double, double))v11->_vptr$Connector + 4))(v11, 0, a2, gravity);
      ++v10;
    }
    while ( v10 < kernelData->secondPassConnectors.array.num );
  }
  v28 = debugTime;
  if ( kernelData->humanoidConnectors.array.num > 0 )
  {
    v12 = 0;
    do
    {
      (*((void (__fastcall **)(RBX::Connector *, _QWORD, double, double))kernelData->humanoidConnectors.array.data[v12]->_vptr$Connector
       + 4))(
        kernelData->humanoidConnectors.array.data[v12],
        0,
        a2,
        gravity);
      ++v12;
    }
    while ( v12 < kernelData->humanoidConnectors.array.num );
  }
  v13 = this->kernelData;
  *(_OWORD *)ptr = 0;
  v25 = 0;
  enterTimestamp = v6;
  std::vector<RBX::CollisionConnector *>::reserve(
    (std::vector<RBX::CollisionConnector *> *)ptr,
    v13->collisionConnectors.array.num + (__int64)v13->collisionConnectorsNoThrottle.array.num);
  num = v13->collisionConnectors.array.num;
  if ( num > 0 )
  {
    for ( i = 0; i < num; ++i )
    {
      v16 = v13->collisionConnectors.array.data[i];
      __x = v16;
      if ( ptr[1] >= v25 )
      {
        std::vector<RBX::CollisionConnector *>::__push_back_slow_path<RBX::CollisionConnector *>(
          (std::vector<RBX::CollisionConnector *> *)ptr,
          &__x);
        num = v13->collisionConnectors.array.num;
      }
      else
      {
        *(_QWORD *)ptr[1] = v16;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  v17 = v13->collisionConnectorsNoThrottle.array.num;
  if ( v17 > 0 )
  {
    for ( j = 0; j < v17; ++j )
    {
      v19 = v13->collisionConnectorsNoThrottle.array.data[j];
      __x = v19;
      if ( ptr[1] >= v25 )
      {
        std::vector<RBX::CollisionConnector *>::__push_back_slow_path<RBX::CollisionConnector *>(
          (std::vector<RBX::CollisionConnector *> *)ptr,
          &__x);
        v17 = v13->collisionConnectorsNoThrottle.array.num;
      }
      else
      {
        *(_QWORD *)ptr[1] = v19;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  v20 = enterTimestamp;
  if ( !(_BYTE)byte_2AABD68 && __cxa_guard_acquire(&byte_2AABD68) )
  {
    qword_2AABD60 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AABD68);
    v20 = enterTimestamp;
  }
  RBX::Profiler::addLabelFormat(
    qword_2AABD60,
    "collisionConnectors: %d",
    v13->collisionConnectors.array.num + v13->collisionConnectorsNoThrottle.array.num);
  if ( !(_BYTE)byte_2AABD78 && __cxa_guard_acquire(&byte_2AABD78) )
  {
    qword_2AABD70 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AABD78);
    v20 = enterTimestamp;
  }
  RBX::Profiler::addLabelFormat(
    qword_2AABD70,
    "buoyancyAccumulators: %d",
    kernelData->buoyancyAccumulators.array.num + kernelData->buoyancyAccumulatorsNoThrottle.array.num);
  if ( !(_BYTE)byte_2AABD88 && __cxa_guard_acquire(&byte_2AABD88) )
  {
    qword_2AABD80 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AABD88);
    v20 = enterTimestamp;
  }
  RBX::Profiler::addLabelFormat(qword_2AABD80, "humanoidConnectors: %d", kernelData->humanoidConnectors.array.num);
  pgsSolver = this->pgsSolver;
  v22 = RBX::Constants::worldDt();
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, void **, uint64_t, _QWORD, float, float))pgsSolver->_vptr$SolverInterface
   + 9))(
    pgsSolver,
    ptr,
    v28,
    0,
    v22,
    v27);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Profiler::leaveRegion(v5, v20);
}


// Address: 0x1d23d70 | Name: _ZN3RBX6Kernel6stepIkERKN5boost9unordered13unordered_setIPNS_6Solver15SolverRigidBodyENS1_4hashIS6_EENSt3__18equal_toIS6_EENS9_9allocatorIS6_EEEERKNS9_3mapImPNS4_10ConstraintENS9_4lessImEENSC_INS9_4pairIKmSJ_EEEEEE
void __fastcall RBX::Kernel::stepIk(
        RBX::Kernel *this,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *bodiesSet,
        const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *constraintsSet)
{
  RBX::Profiler::Token v5; // rbp
  uint64_t v6; // r13
  RBX::KernelData *kernelData; // r12
  bool v8; // cc
  __int64 v9; // rbx
  RBX::Connector *v10; // rdi
  int num; // ecx
  __int64 i; // rbx
  RBX::CollisionConnector *v13; // rax
  int v14; // ecx
  __int64 j; // rbp
  RBX::CollisionConnector *v16; // rax
  uint64_t v17; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  void *v19; // [rsp+10h] [rbp-68h]
  RBX::CollisionConnector *__x; // [rsp+20h] [rbp-58h] BYREF
  RBX::Profiler::Token token; // [rsp+28h] [rbp-50h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-48h]
  const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *v23; // [rsp+38h] [rbp-40h]
  const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *v24; // [rsp+40h] [rbp-38h]

  v24 = bodiesSet;
  if ( !(_BYTE)byte_2AABD98 && __cxa_guard_acquire(&byte_2AABD98) )
  {
    qword_2AABD90 = RBX::Profiler::getToken("Physics", "Kernel::stepIkSolver", -1);
    __cxa_guard_release(&byte_2AABD98);
  }
  v5 = qword_2AABD90;
  v6 = RBX::Profiler::enterRegion(qword_2AABD90);
  kernelData = this->kernelData;
  *(_OWORD *)ptr = 0;
  v19 = 0;
  v8 = kernelData->secondPassConnectors.array.num <= 0;
  enterTimestamp = v6;
  token = v5;
  if ( !v8 )
  {
    v9 = 0;
    do
    {
      v10 = kernelData->secondPassConnectors.array.data[v9];
      (*((void (__fastcall **)(RBX::Connector *, _QWORD))v10->_vptr$Connector + 4))(v10, 0);
      ++v9;
    }
    while ( v9 < kernelData->secondPassConnectors.array.num );
    kernelData = this->kernelData;
  }
  v23 = constraintsSet;
  std::vector<RBX::CollisionConnector *>::reserve(
    (std::vector<RBX::CollisionConnector *> *)ptr,
    kernelData->collisionConnectors.array.num + (__int64)kernelData->collisionConnectorsNoThrottle.array.num);
  num = kernelData->collisionConnectors.array.num;
  if ( num > 0 )
  {
    for ( i = 0; i < num; ++i )
    {
      v13 = kernelData->collisionConnectors.array.data[i];
      __x = v13;
      if ( ptr[1] >= v19 )
      {
        std::vector<RBX::CollisionConnector *>::__push_back_slow_path<RBX::CollisionConnector *>(
          (std::vector<RBX::CollisionConnector *> *)ptr,
          &__x);
        num = kernelData->collisionConnectors.array.num;
      }
      else
      {
        *(_QWORD *)ptr[1] = v13;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  v14 = kernelData->collisionConnectorsNoThrottle.array.num;
  if ( v14 > 0 )
  {
    for ( j = 0; j < v14; ++j )
    {
      v16 = kernelData->collisionConnectorsNoThrottle.array.data[j];
      __x = v16;
      if ( ptr[1] >= v19 )
      {
        std::vector<RBX::CollisionConnector *>::__push_back_slow_path<RBX::CollisionConnector *>(
          (std::vector<RBX::CollisionConnector *> *)ptr,
          &__x);
        v14 = kernelData->collisionConnectorsNoThrottle.array.num;
      }
      else
      {
        *(_QWORD *)ptr[1] = v16;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, void **, const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *, const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *, double))this->pgsSolver->_vptr$SolverInterface
   + 10))(
    this->pgsSolver,
    ptr,
    v24,
    v23,
    0.0);
  v17 = enterTimestamp;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Profiler::leaveRegion(token, v17);
}


// Address: 0x1d23fd0 | Name: _ZNK3RBX6Kernel21connectorSpringEnergyEv
float __fastcall RBX::Kernel::connectorSpringEnergy(const RBX::Kernel *this)
{
  return 0.0;
}


// Address: 0x1d23fe0 | Name: _ZNK3RBX6Kernel19bodyPotentialEnergyEv
float __fastcall RBX::Kernel::bodyPotentialEnergy(const RBX::Kernel *this)
{
  return 0.0;
}


// Address: 0x1d23ff0 | Name: _ZNK3RBX6Kernel17bodyKineticEnergyEv
float __fastcall RBX::Kernel::bodyKineticEnergy(const RBX::Kernel *this)
{
  return 0.0;
}


// Address: 0x1d24000 | Name: _ZN3RBX6Kernel6reportEv
void __fastcall RBX::Kernel::report(RBX::Kernel *this)
{
  ;
}


// Address: 0x1d24010 | Name: _ZN3RBX6Kernel17reportMemorySizesEv
void __cdecl RBX::Kernel::reportMemorySizes()
{
  ;
}


// Address: 0x1d25e60 | Name: _GLOBAL__sub_I_Kernel.cpp
void __cdecl GLOBAL__sub_I_Kernel_cpp()
{
  qword_2AABD20 = (__int64)boost::system::generic_category();
  qword_2AABD28 = (__int64)boost::system::generic_category();
  qword_2AABD30 = (__int64)boost::system::system_category();
  stru_2AABD38.value = 0;
  stru_2AABD38.name = "UseLDLPGSSolver4";
  dword_2AABD48 = FLog::RegisterFlag("UseLDLPGSSolver4", &stru_2AABD38, FastVarType::FASTVARTYPE_STATIC);
}


