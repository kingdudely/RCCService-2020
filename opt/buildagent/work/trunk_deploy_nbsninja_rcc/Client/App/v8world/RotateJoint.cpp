// Address: 0x1e32d90 | Name: _ZN3RBX11RotateJointC2Ev
void __fastcall RBX::RotateJoint::RotateJoint(RBX::RotateJoint *this)
{
  RBX::Joint::Joint(this);
  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  *(_OWORD *)&this->align2Axes = 0;
}


// Address: 0x1e32dc0 | Name: _ZN3RBX11RotateJointD2Ev
void __fastcall RBX::RotateJoint::~RotateJoint(RBX::RotateJoint *this)
{
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  RBX::Joint::~Joint(this);
}


// Address: 0x1e32e10 | Name: _ZThn48_N3RBX11RotateJointD1Ev
void __fastcall `non-virtual thunk to'RBX::RotateJoint::~RotateJoint(RBX::RotateJoint *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  RBX::Joint *v4; // rbx

  *((_QWORD *)this - 6) = off_29A0040;
  this->_vptr$IPipelined = (int (**)(void))off_29A0110;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[1][1];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v4 = (RBX::RotateJoint *)((char *)this - 48);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  RBX::Joint::~Joint(v4);
}


// Address: 0x1e32e60 | Name: _ZN3RBX11RotateJointD0Ev
void __fastcall RBX::RotateJoint::~RotateJoint(RBX::RotateJoint *this)
{
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e32eb0 | Name: _ZThn48_N3RBX11RotateJointD0Ev
void __fastcall `non-virtual thunk to'RBX::RotateJoint::~RotateJoint(RBX::RotateJoint *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  RBX::Joint *v4; // rbx

  *((_QWORD *)this - 6) = off_29A0040;
  this->_vptr$IPipelined = (int (**)(void))off_29A0110;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[1][1];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v4 = (RBX::RotateJoint *)((char *)this - 48);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  RBX::Joint::~Joint(v4);
  operator delete(v4);
}


// Address: 0x1e32f10 | Name: _ZN3RBX11RotateJoint6updateEv
void __fastcall RBX::RotateJoint::update(RBX::RotateJoint *this)
{
  __m128 v1; // xmm0
  RBX::Body *v2; // r15
  RBX::Body *v3; // r12
  RBX::Solver::ConstraintAlign2Axes *v4; // r14
  char *v5; // r14
  bool value; // bp
  _OWORD *v7; // rax
  __m128 v8; // xmm0
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rax
  __int64 v10; // rcx
  G3D::Vector3 translation; // [rsp+0h] [rbp-58h]
  RBX::Vector3 _axisB; // [rsp+10h] [rbp-48h] BYREF
  RBX::Vector3 _axisA; // [rsp+20h] [rbp-38h] BYREF
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12

  if ( !this->align2Axes )
  {
    v2 = (RBX::Body *)((char *)this->prim0 + 152);
    v3 = (RBX::Body *)((char *)this->prim1 + 152);
    v4 = (RBX::Solver::ConstraintAlign2Axes *)operator new(0x98u);
    RBX::Solver::ConstraintAlign2Axes::ConstraintAlign2Axes(v4, v2, v3);
    this->align2Axes = v4;
    v5 = (char *)operator new(0x50u);
    *((_QWORD *)v5 + 1) = v2;
    *((_QWORD *)v5 + 2) = v3;
    *((_QWORD *)v5 + 3) = 0;
    *(_QWORD *)v5 = &off_28D2570;
    *((_WORD *)v5 + 16) = 3;
    v5[34] = 7;
    *(_WORD *)(v5 + 35) = 5;
    *((_QWORD *)v5 + 6) = 0x3F8000003F800000LL;
    value = stru_2AABD38.value;
    if ( stru_2AABD38.value )
    {
      *((_QWORD *)v5 + 6) = 0;
      v5[33] = 3;
    }
    v7 = operator new[](0xD8u);
    *v7 = 0;
    v1.m128_u64[1] = 0x3F8000003FF33333LL;
    v7[1] = xmmword_3E95E0;
    v7[3] = 0;
    v7[2] = 0;
    *((_QWORD *)v7 + 8) = 0;
    if ( value )
      *v7 = 0;
    *(_OWORD *)((char *)v7 + 72) = 0;
    *(_OWORD *)((char *)v7 + 88) = xmmword_3E95E0;
    *(_OWORD *)((char *)v7 + 120) = 0;
    *(_OWORD *)((char *)v7 + 104) = 0;
    *((_QWORD *)v7 + 17) = 0;
    if ( value )
      *(_OWORD *)((char *)v7 + 72) = 0;
    v7[9] = 0;
    v7[10] = xmmword_3E95E0;
    v7[12] = 0;
    v7[11] = 0;
    *((_QWORD *)v7 + 26) = 0;
    if ( value )
      v7[9] = 0;
    *((_QWORD *)v5 + 5) = v7;
    *(_QWORD *)v5 = &off_28D2728;
    *(_OWORD *)(v5 + 56) = 0;
    *((_QWORD *)v5 + 9) = 0;
    this->ballInSocket = (RBX::Solver::ConstraintBallInSocket *)v5;
  }
  v14 = G3D::Matrix3::column(&this->jointCoord0.rotation, 2);
  v1.m128_i32[0] = LODWORD(v14.x);
  v1.m128_i32[1] = LODWORD(v14.y);
  v8 = _mm_xor_ps(v1, *(__m128 *)&stru_3E4970.x);
  _mm_storel_ps((double *)&_axisA.x, v8);
  _axisA.z = -v14.z;
  v15 = G3D::Matrix3::column(&this->jointCoord1.rotation, 2);
  v8.m128_i32[0] = LODWORD(v15.x);
  v8.m128_i32[1] = LODWORD(v15.y);
  _mm_storel_ps((double *)&_axisB.x, _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x));
  _axisB.z = -v15.z;
  RBX::Solver::ConstraintAlign2Axes::setAxisA(this->align2Axes, &_axisA);
  RBX::Solver::ConstraintAlign2Axes::setAxisB(this->align2Axes, &_axisB);
  translation = this->jointCoord1.translation;
  ballInSocket = this->ballInSocket;
  v10 = *(_QWORD *)&this->jointCoord0.translation.x;
  ballInSocket->pointA.z = this->jointCoord0.translation.z;
  *(_QWORD *)&ballInSocket->pointA.x = v10;
  this->ballInSocket->pointB = translation;
}


// Address: 0x1e33170 | Name: _ZN3RBX11RotateJoint21getAxleWorldDirectionEv
RBX::Vector3 __fastcall RBX::RotateJoint::getAxleWorldDirection(RBX::RotateJoint *this)
{
  RBX::CoordinateFrame v1; // [rsp+0h] [rbp-38h] BYREF

  RBX::Joint::getJointWorldCoord(&v1, this, 0);
  return G3D::Matrix3::column(&v1.rotation, 2);
}


// Address: 0x1e331a0 | Name: _ZN3RBX11RotateJoint15getAxleVelocityEv
float __fastcall RBX::RotateJoint::getAxleVelocity(RBX::RotateJoint *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  const RBX::PV *PV; // rax
  __m128 v4; // xmm2
  __m128 v5; // xmm0
  _BYTE v7[20]; // [rsp+Ch] [rbp-7Ch]
  __m128 v8; // [rsp+20h] [rbp-68h]
  RBX::CoordinateFrame v9; // [rsp+48h] [rbp-40h] BYREF
  G3D::Vector3 v10; // 0:kr00_12.12

  RBX::Joint::getJointWorldCoord(&v9, this, 0);
  v10 = G3D::Matrix3::column(&v9.rotation, 2);
  v1.m128_i32[0] = LODWORD(v10.x);
  v1.m128_i32[1] = LODWORD(v10.y);
  v2.m128_i32[0] = LODWORD(v10.z);
  v8 = v1;
  *(RBX::Vector3 *)v7 = RBX::Primitive::getPV(this->prim0)->velocity.rotational;
  PV = RBX::Primitive::getPV(this->prim1);
  v4 = _mm_shuffle_ps(v8, v8, 229);
  v5 = _mm_mul_ps(
         _mm_shuffle_ps(_mm_shuffle_ps(v2, v4, 0), v4, 226),
         _mm_sub_ps(*(__m128 *)&v7[4], (__m128)*(unsigned __int64 *)&PV->velocity.rotational.y));
  return (float)((float)((float)(*(float *)v7 - PV->velocity.rotational.x) * v8.m128_f32[0]) + v5.m128_f32[0])
       + _mm_shuffle_ps(v5, v5, 229).m128_f32[0];
}


// Address: 0x1e33250 | Name: _ZN3RBX11RotateJoint16removeFromKernelEv
void __fastcall RBX::RotateJoint::removeFromKernel(RBX::RotateJoint *this)
{
  RBX::Kernel *Kernel; // rax
  RBX::Kernel *v2; // rax

  if ( this->align2Axes )
  {
    Kernel = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintAlign2Axes *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->align2Axes);
    v2 = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintBallInSocket *))v2->pgsSolver->_vptr$SolverInterface
     + 5))(
      v2->pgsSolver,
      this->ballInSocket);
  }
  RBX::IPipelined::removeFromKernel(this);
}


// Address: 0x1e332a0 | Name: _ZN3RBX11RotateJoint28getPrimitivesTorqueArmLengthERfS1_
void __fastcall RBX::RotateJoint::getPrimitivesTorqueArmLength(
        RBX::RotateJoint *this,
        float *axleArmLength,
        float *holeArmLength)
{
  __int64 v4; // rax
  __int64 v5; // rax
  RBX::NormalId NormalId; // r12d
  RBX::NormalId v7; // eax
  __int64 v8; // [rsp+8h] [rbp-40h]
  int v9; // [rsp+10h] [rbp-38h]
  __int64 v10; // [rsp+18h] [rbp-30h]
  int v11; // [rsp+20h] [rbp-28h]

  v4 = *((_QWORD *)this->prim0 + 18);
  v11 = *(_DWORD *)(v4 + 16);
  v10 = *(_QWORD *)(v4 + 8);
  v5 = *((_QWORD *)this->prim1 + 18);
  v9 = *(_DWORD *)(v5 + 16);
  v8 = *(_QWORD *)(v5 + 8);
  NormalId = RBX::Joint::getNormalId(this, 0);
  v7 = RBX::Joint::getNormalId(this, 1);
  *axleArmLength = fmaxf(
                     *((float *)&v10 + NormalId - 3 * ((NormalId + 2) / 3) + 2),
                     *((float *)&v10 + NormalId - 3 * ((NormalId + 1) / 3) + 1));
  *holeArmLength = fmaxf(*((float *)&v8 + v7 - 3 * ((v7 + 2) / 3) + 2), *((float *)&v8 + v7 - 3 * ((v7 + 1) / 3) + 1));
}


// Address: 0x1e333e0 | Name: _ZN3RBX11RotateJoint11putInKernelEPNS_6KernelE
void __fastcall RBX::RotateJoint::putInKernel(RBX::RotateJoint *this, RBX::Kernel *_kernel)
{
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  RBX::IPipelined::putInKernel(this, _kernel);
  ballInSocket = this->ballInSocket;
  if ( ballInSocket
    && (ballInSocket->bodyA->RBX::Solver::Constraint::uid != *((_QWORD *)this->prim0 + 24)
     || ballInSocket->bodyB->uid != *((_QWORD *)this->prim1 + 24)) )
  {
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
    align2Axes = this->align2Axes;
    if ( align2Axes )
      (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
    *(_OWORD *)&this->align2Axes = 0;
  }
  RBX::RotateJoint::update(this);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintBallInSocket *))_kernel->pgsSolver->_vptr$SolverInterface
   + 4))(
    _kernel->pgsSolver,
    this->ballInSocket);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintAlign2Axes *))_kernel->pgsSolver->_vptr$SolverInterface
   + 4))(
    _kernel->pgsSolver,
    this->align2Axes);
}


// Address: 0x1e33480 | Name: _ZThn48_N3RBX18DynamicRotateJointD1Ev
void __fastcall `non-virtual thunk to'RBX::DynamicRotateJoint::~DynamicRotateJoint(RBX::DynamicRotateJoint *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  RBX::Joint *v4; // rbx

  *((_QWORD *)this - 6) = off_29A0040;
  this->_vptr$IPipelined = (int (**)(void))off_29A0110;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[1][1];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v4 = (RBX::DynamicRotateJoint *)((char *)this - 48);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  RBX::Joint::~Joint(v4);
}


// Address: 0x1e334d0 | Name: _ZN3RBX18DynamicRotateJointD0Ev
void __fastcall RBX::DynamicRotateJoint::~DynamicRotateJoint(RBX::DynamicRotateJoint *this)
{
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e33520 | Name: _ZThn48_N3RBX18DynamicRotateJointD0Ev
void __fastcall `non-virtual thunk to'RBX::DynamicRotateJoint::~DynamicRotateJoint(RBX::DynamicRotateJoint *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  RBX::Joint *v4; // rbx

  *((_QWORD *)this - 6) = off_29A0040;
  this->_vptr$IPipelined = (int (**)(void))off_29A0110;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[1][1];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v4 = (RBX::DynamicRotateJoint *)((char *)this - 48);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  RBX::Joint::~Joint(v4);
  operator delete(v4);
}


// Address: 0x1e33580 | Name: _ZN3RBX18DynamicRotateJoint10setPhysicsEv
void __fastcall RBX::DynamicRotateJoint::setPhysics(RBX::DynamicRotateJoint *this)
{
  ;
}


// Address: 0x1e33590 | Name: j__ZN3RBX11RotateJoint11putInKernelEPNS_6KernelE
// attributes: thunk
void __fastcall RBX::RotateJoint::putInKernel(RBX::DynamicRotateJoint *this, RBX::Kernel *_kernel)
{
  _ZN3RBX11RotateJoint11putInKernelEPNS_6KernelE(this, _kernel);
}


// Address: 0x1e335a0 | Name: _ZN3RBX18DynamicRotateJoint16removeFromKernelEv
void __fastcall RBX::DynamicRotateJoint::removeFromKernel(RBX::DynamicRotateJoint *this)
{
  RBX::Kernel *Kernel; // rax
  RBX::Kernel *v2; // rax

  if ( this->align2Axes )
  {
    Kernel = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintAlign2Axes *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->align2Axes);
    v2 = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintBallInSocket *))v2->pgsSolver->_vptr$SolverInterface
     + 5))(
      v2->pgsSolver,
      this->ballInSocket);
  }
  RBX::IPipelined::removeFromKernel(this);
}


// Address: 0x1e335f0 | Name: _ZN3RBX18DynamicRotateJoint6stepUiEd
__int64 __fastcall RBX::DynamicRotateJoint::stepUi(
        RBX::DynamicRotateJoint *this,
        double a2,
        double distributedGameTime)
{
  RBX::NormalId NormalId; // eax
  __int64 v5; // rcx
  RBX::LegacyController::InputType *v6; // rbx
  __int64 v7; // rax
  float v8; // xmm0_4
  float v9; // xmm1_4
  RBX::IStage *currentStage; // rdi
  int v11; // eax
  RBX::IStage *v12; // rcx
  RBX::World *v13; // r14

  NormalId = RBX::Joint::getNormalId(this, 0);
  v5 = *((_QWORD *)this->prim0 + 77);
  if ( v5 )
  {
    v6 = (RBX::LegacyController::InputType *)(v5 + 12LL * (unsigned int)NormalId);
  }
  else
  {
    v6 = &inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  v7 = *(_QWORD *)v6;
  v8 = *((float *)v6 + 2);
  if ( (unsigned int)*(_QWORD *)v6 != 12 )
  {
    if ( (_DWORD)v7 != 13 )
    {
      this->uiValue = 0.0;
      return 0;
    }
    v9 = a2;
    v8 = sinf(v8 * v9) * COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(HIDWORD(v7))));
  }
  this->uiValue = v8;
  if ( v8 != 0.0 )
  {
    currentStage = this->currentStage;
    if ( currentStage )
    {
      v11 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      v12 = this->currentStage;
      if ( v11 == 15 )
        v12 = v12->upstream;
      v13 = (RBX::World *)v12[1]._vptr$IStage;
    }
    else
    {
      v13 = 0;
    }
    RBX::World::ticklePrimitive(v13, this->prim0, 1);
    RBX::World::ticklePrimitive(v13, this->prim1, 1);
  }
  return 0;
}


// Address: 0x1e33730 | Name: _ZN3RBX18DynamicRotateJoint15getChannelValueEd
float __fastcall RBX::DynamicRotateJoint::getChannelValue(
        RBX::DynamicRotateJoint *this,
        double a2,
        double distributedGameTime)
{
  RBX::NormalId NormalId; // eax
  __int64 v4; // rcx
  RBX::LegacyController::InputType *v5; // rbx
  __int64 v6; // rax
  float result; // xmm0_4
  float v8; // xmm1_4

  NormalId = RBX::Joint::getNormalId(this, 0);
  v4 = *((_QWORD *)this->prim0 + 77);
  if ( v4 )
  {
    v5 = (RBX::LegacyController::InputType *)(v4 + 12LL * (unsigned int)NormalId);
  }
  else
  {
    v5 = &inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  v6 = *(_QWORD *)v5;
  result = *((float *)v5 + 2);
  if ( (unsigned int)*(_QWORD *)v5 != 12 )
  {
    if ( (_DWORD)v6 == 13 )
    {
      v8 = a2;
      return sinf(result * v8) * COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(HIDWORD(v6))));
    }
    else
    {
      return 0.0;
    }
  }
  return result;
}


// Address: 0x1e337f0 | Name: _ZN3RBX18DynamicRotateJoint18getTorqueArmLengthEv
float __fastcall RBX::DynamicRotateJoint::getTorqueArmLength(RBX::DynamicRotateJoint *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  RBX::NormalId NormalId; // r14d
  RBX::NormalId v4; // eax
  __int64 v6; // [rsp+8h] [rbp-30h]
  int v7; // [rsp+10h] [rbp-28h]
  __int64 v8; // [rsp+18h] [rbp-20h]
  int v9; // [rsp+20h] [rbp-18h]

  v1 = *((_QWORD *)this->prim0 + 18);
  v9 = *(_DWORD *)(v1 + 16);
  v8 = *(_QWORD *)(v1 + 8);
  v2 = *((_QWORD *)this->prim1 + 18);
  v7 = *(_DWORD *)(v2 + 16);
  v6 = *(_QWORD *)(v2 + 8);
  NormalId = RBX::Joint::getNormalId(this, 0);
  v4 = RBX::Joint::getNormalId(this, 1);
  return fminf(
           fmaxf(*((float *)&v6 + v4 - 3 * ((v4 + 2) / 3) + 2), *((float *)&v6 + v4 - 3 * ((v4 + 1) / 3) + 1)),
           fmaxf(
             *((float *)&v8 + NormalId - 3 * ((NormalId + 2) / 3) + 2),
             *((float *)&v8 + NormalId - 3 * ((NormalId + 1) / 3) + 1)))
       * 0.1;
}


// Address: 0x1e33920 | Name: _ZN3RBX18DynamicRotateJoint12setBaseAngleEf
void __fastcall RBX::DynamicRotateJoint::setBaseAngle(RBX::DynamicRotateJoint *this, float a2, float value)
{
  this->baseAngle = a2;
}


// Address: 0x1e33930 | Name: _ZN3RBX12RotatePJoint9stepWorldEv
void __fastcall RBX::RotatePJoint::stepWorld(RBX::RotatePJoint *this)
{
  float v1; // xmm2_4
  RBX::IStage *currentStage; // rdi
  int v4; // eax
  RBX::IStage *v5; // rcx
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  __m128 currentAngle_low; // xmm0
  float v10; // xmm4_4
  float v11; // xmm3_4
  __m128 v12; // xmm4
  __m128 v13; // xmm1
  __m128 v14; // xmm2
  __m128 v15; // xmm0
  __m128 v16; // xmm2
  G3D::Vector3 v17; // [rsp+0h] [rbp-48h] BYREF
  G3D::Matrix3 v18; // [rsp+10h] [rbp-38h] BYREF
  G3D::Vector3 v19; // 0:kr00_12.12
  G3D::Vector3 v20; // 0:kr14_12.12

  currentStage = this->currentStage;
  if ( currentStage )
  {
    v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
    v5 = this->currentStage;
    if ( v4 == 15 )
      v5 = v5->upstream;
    if ( v5[1]._vptr$IStage )
    {
      if ( this->alignmentConstraint )
      {
        v6 = (__m128)0x3C23D70Au;
        v6.m128_f32[0] = fminf(
                           0.0099999998,
                           RBX::Math::deltaRotationClose(this->uiValue + this->baseAngle, this->currentAngle, v1));
        v7 = (__m128)0xBC23D70A;
        this->currentAngle = fmaxf(-0.0099999998, v6.m128_f32[0]) + this->currentAngle;
        v19 = G3D::Matrix3::column(&this->jointCoord1.rotation, 2);
        v7.m128_i32[0] = LODWORD(v19.x);
        v7.m128_i32[1] = LODWORD(v19.y);
        v8 = v7;
        currentAngle_low = (__m128)LODWORD(this->currentAngle);
        v10 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
        v11 = fsqrt((float)(v19.z * v19.z) + (float)((float)(v10 * v10) + (float)(v8.m128_f32[0] * v8.m128_f32[0])));
        v12 = (__m128)0x3F800000u;
        v12.m128_f32[0] = 1.0 / v11;
        v6.m128_f32[0] = v19.z * (float)(1.0 / v11);
        v13 = _mm_xor_ps(v6, *(__m128 *)&stru_3E4970.x);
        _mm_storel_ps(
          (double *)&v17.x,
          _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v8), *(__m128 *)&stru_3E4970.x));
        LODWORD(v17.z) = v13.m128_i32[0];
        G3D::Matrix3::fromAxisAngleFast(&v18, &v17, currentAngle_low.m128_f32[0]);
        v20 = G3D::Matrix3::column(&this->jointCoord1.rotation, 1);
        currentAngle_low.m128_i32[0] = LODWORD(v20.x);
        currentAngle_low.m128_i32[1] = LODWORD(v20.y);
        v13.m128_i32[0] = LODWORD(v20.z);
        v14 = currentAngle_low;
        v15 = _mm_shuffle_ps(currentAngle_low, currentAngle_low, 229);
        v16 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v13, v13, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v18.elt[0][2]), (__m128)LODWORD(v18.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v18.elt[0][1]), (__m128)LODWORD(v18.elt[1][1])), v15),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v14, v14, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v18.elt[0][0]), (__m128)LODWORD(v18.elt[1][0])))));
        v13.m128_f32[0] = (float)(v20.z * v18.elt[2][2])
                        + (float)((float)(v18.elt[2][1] * v15.m128_f32[0]) + (float)(v18.elt[2][0] * v20.x));
        _mm_storel_ps((double *)&v17.x, v16);
        LODWORD(v17.z) = v13.m128_i32[0];
        RBX::Solver::ConstraintAlign2Axes::setAxisB(this->alignmentConstraint, &v17);
      }
    }
  }
}


// Address: 0x1e33ae0 | Name: _ZN3RBX12RotateVJoint9stepWorldEv
void __fastcall RBX::RotateVJoint::stepWorld(RBX::RotateVJoint *this)
{
  RBX::IStage *currentStage; // rdi
  int v3; // eax
  RBX::IStage *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  RBX::NormalId NormalId; // r14d
  RBX::NormalId v8; // eax
  float v9; // xmm1_4
  float uiValue; // xmm0_4
  RBX::Solver::ConstraintLegacyAngularVelocity *angularVelocityConstraint; // rax
  float JointK; // [rsp+4h] [rbp-34h]
  float v13; // [rsp+4h] [rbp-34h]
  __int64 v14; // [rsp+8h] [rbp-30h]
  int v15; // [rsp+10h] [rbp-28h]
  __int64 v16; // [rsp+18h] [rbp-20h]
  int v17; // [rsp+20h] [rbp-18h]

  currentStage = this->currentStage;
  if ( currentStage )
  {
    v3 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
    v4 = this->currentStage;
    if ( v3 == 15 )
      v4 = v4->upstream;
    if ( v4[1]._vptr$IStage )
    {
      if ( this->angularVelocityConstraint )
      {
        JointK = RBX::Primitive::getJointK(this->prim0);
        v13 = fminf(RBX::Primitive::getJointK(this->prim1), JointK);
        v5 = *((_QWORD *)this->prim0 + 18);
        v17 = *(_DWORD *)(v5 + 16);
        v16 = *(_QWORD *)(v5 + 8);
        v6 = *((_QWORD *)this->prim1 + 18);
        v15 = *(_DWORD *)(v6 + 16);
        v14 = *(_QWORD *)(v6 + 8);
        NormalId = RBX::Joint::getNormalId(this, 0);
        v8 = RBX::Joint::getNormalId(this, 1);
        v9 = fminf(
               fmaxf(*((float *)&v14 + v8 - 3 * ((v8 + 2) / 3) + 2), *((float *)&v14 + v8 - 3 * ((v8 + 1) / 3) + 1)),
               fmaxf(
                 *((float *)&v16 + NormalId - 3 * ((NormalId + 2) / 3) + 2),
                 *((float *)&v16 + NormalId - 3 * ((NormalId + 1) / 3) + 1)))
           * 0.1;
        uiValue = this->uiValue;
        angularVelocityConstraint = this->angularVelocityConstraint;
        angularVelocityConstraint->maxForce = (float)((float)((float)((float)(fabs(uiValue) * 10.0) + 1.0) * v13) * v9)
                                            * v9;
        angularVelocityConstraint->desiredAngularVelocity = uiValue * -31.0;
      }
    }
  }
}


// Address: 0x1e33cc0 | Name: _ZN3RBX12RotatePJointD2Ev
void __fastcall RBX::RotatePJoint::~RotatePJoint(RBX::RotatePJoint *this)
{
  RBX::Solver::ConstraintAlign2Axes *alignmentConstraint; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_29A0158;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0228;
  alignmentConstraint = this->alignmentConstraint;
  if ( alignmentConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))alignmentConstraint->_vptr$InteractingPair + 1))(alignmentConstraint);
  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  RBX::Joint::~Joint(this);
}


// Address: 0x1e33d30 | Name: _ZThn48_N3RBX12RotatePJointD1Ev
void __fastcall `non-virtual thunk to'RBX::RotatePJoint::~RotatePJoint(RBX::RotatePJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx
  RBX::IStage *currentStage; // rdi
  int (**v5)(void); // rdi

  *((_QWORD *)this - 6) = off_29A0158;
  this->_vptr$IPipelined = (int (**)(void))off_29A0228;
  v2 = *(_QWORD *)&this->jointCoord1.translation.y;
  v3 = (RBX::RotatePJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3->_vptr$IPipelined = (int (**)(void))off_29A0040;
  v3->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  currentStage = v3[1].currentStage;
  if ( currentStage )
    (*((void (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 1))(currentStage);
  v5 = v3[1]._vptr$IPipelined;
  if ( v5 )
    (*((void (__fastcall **)(int (**)(void)))*v5 + 1))(v5);
  RBX::Joint::~Joint(v3);
}


// Address: 0x1e33db0 | Name: _ZN3RBX12RotatePJointD0Ev
void __fastcall RBX::RotatePJoint::~RotatePJoint(RBX::RotatePJoint *this)
{
  RBX::Solver::ConstraintAlign2Axes *alignmentConstraint; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_29A0158;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0228;
  alignmentConstraint = this->alignmentConstraint;
  if ( alignmentConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))alignmentConstraint->_vptr$InteractingPair + 1))(alignmentConstraint);
  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e33e30 | Name: _ZThn48_N3RBX12RotatePJointD0Ev
void __fastcall `non-virtual thunk to'RBX::RotatePJoint::~RotatePJoint(RBX::RotatePJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx
  RBX::IStage *currentStage; // rdi
  int (**v5)(void); // rdi

  *((_QWORD *)this - 6) = off_29A0158;
  this->_vptr$IPipelined = (int (**)(void))off_29A0228;
  v2 = *(_QWORD *)&this->jointCoord1.translation.y;
  v3 = (RBX::RotatePJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3->_vptr$IPipelined = (int (**)(void))off_29A0040;
  v3->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  currentStage = v3[1].currentStage;
  if ( currentStage )
    (*((void (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 1))(currentStage);
  v5 = v3[1]._vptr$IPipelined;
  if ( v5 )
    (*((void (__fastcall **)(int (**)(void)))*v5 + 1))(v5);
  RBX::Joint::~Joint(v3);
  operator delete(v3);
}


// Address: 0x1e33eb0 | Name: _ZN3RBX12RotatePJoint11putInKernelEPNS_6KernelE
void __fastcall RBX::RotatePJoint::putInKernel(RBX::RotatePJoint *this, RBX::Kernel *kernel)
{
  __m128 v2; // xmm0
  RBX::Primitive *prim0; // r14
  RBX::Primitive *prim1; // rbp
  RBX::Solver::ConstraintAlign2Axes *alignmentConstraint; // rdi
  RBX::Solver::ConstraintAlign2Axes *v7; // rbx
  RBX::Solver::SolverRigidBody *v8; // rdi
  bool v9; // zf
  RBX::Solver::SolverRigidBody *v10; // rdi
  __m128 v11; // xmm0
  float v12; // xmm1_4
  float v13; // xmm4_4
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  __m128 currentAngle_low; // xmm0
  float v19; // xmm4_4
  float v20; // xmm3_4
  __m128 v21; // xmm4
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  RBX::Kernel *v26; // rax
  unsigned int v27; // [rsp+8h] [rbp-E0h]
  RBX::Vector3 _axisB; // [rsp+10h] [rbp-D8h] BYREF
  __m128 v29; // [rsp+20h] [rbp-C8h]
  G3D::Matrix3 v30; // [rsp+38h] [rbp-B0h] BYREF
  __m128 v31; // [rsp+60h] [rbp-88h]
  RBX::Vector3 _axisA; // [rsp+70h] [rbp-78h] BYREF
  G3D::Vector3 v33; // [rsp+80h] [rbp-68h] BYREF
  __m128 v34; // [rsp+90h] [rbp-58h]
  __m128 v35; // [rsp+A0h] [rbp-48h]
  G3D::Vector3 v36; // 0:kr00_12.12
  G3D::Vector3 v37; // 0:kr14_12.12
  G3D::Vector3 v38; // 0:kr20_12.12
  G3D::Vector3 v39; // 0:kr34_12.12
  G3D::Vector3 v40; // 0:kr40_12.12

  RBX::RotateJoint::putInKernel(this, kernel);
  prim0 = this->prim0;
  prim1 = this->prim1;
  alignmentConstraint = this->alignmentConstraint;
  if ( !alignmentConstraint )
    goto LABEL_5;
  if ( alignmentConstraint->bodyA->RBX::Solver::Constraint::uid != *((_QWORD *)prim0 + 24)
    || alignmentConstraint->bodyB->uid != *((_QWORD *)prim1 + 24) )
  {
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))alignmentConstraint->_vptr$InteractingPair + 1))(alignmentConstraint);
    this->alignmentConstraint = 0;
LABEL_5:
    v7 = (RBX::Solver::ConstraintAlign2Axes *)operator new(0x98u);
    RBX::Solver::ConstraintAlign2Axes::ConstraintAlign2Axes(
      v7,
      (RBX::Body *)((char *)prim0 + 152),
      (RBX::Body *)((char *)prim1 + 152));
    this->alignmentConstraint = v7;
  }
  v36 = G3D::Matrix3::column(&this->jointCoord0.rotation, 1);
  v2.m128_i32[0] = LODWORD(v36.x);
  v2.m128_i32[1] = LODWORD(v36.y);
  v29 = v2;
  _mm_storel_ps((double *)&_axisA.x, v2);
  _axisA.z = v36.z;
  v37 = G3D::Matrix3::column(&this->jointCoord1.rotation, 1);
  v2.m128_i32[0] = LODWORD(v37.x);
  v2.m128_i32[1] = LODWORD(v37.y);
  _mm_storel_ps((double *)&_axisB.x, v2);
  _axisB.z = v37.z;
  v8 = *(RBX::Solver::SolverRigidBody **)(*((_QWORD *)prim1 + 25) + 64LL);
  v9 = !v8->dirty;
  v31 = _mm_shuffle_ps(v29, v29, 229);
  v35 = v2;
  v34 = _mm_shuffle_ps(v2, v2, 229);
  if ( !v9 )
    RBX::Solver::SolverRigidBody::update(v8);
  v10 = *(RBX::Solver::SolverRigidBody **)(*((_QWORD *)prim0 + 25) + 64LL);
  if ( v10->dirty )
    RBX::Solver::SolverRigidBody::update(v10);
  RBX::Body::updatePV((RBX::Body *)((char *)prim1 + 152));
  RBX::Body::updatePV((RBX::Body *)((char *)prim0 + 152));
  v11 = (__m128)*((unsigned int *)prim0 + 92);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * v36.z)
                  + (float)((float)(*((float *)prim0 + 91) * v31.m128_f32[0])
                          + (float)(*((float *)prim0 + 90) * v29.m128_f32[0]));
  v12 = (float)(*((float *)prim0 + 95) * v36.z)
      + (float)((float)(*((float *)prim0 + 94) * v31.m128_f32[0]) + (float)(*((float *)prim0 + 93) * v29.m128_f32[0]));
  v13 = (float)(v36.z * *((float *)prim0 + 98))
      + (float)((float)(v31.m128_f32[0] * *((float *)prim0 + 97)) + (float)(*((float *)prim0 + 96) * v29.m128_f32[0]));
  v29.m128_f32[0] = (float)(*((float *)prim1 + 96) * v13)
                  + (float)((float)(*((float *)prim1 + 93) * v12) + (float)(*((float *)prim1 + 90) * v11.m128_f32[0]));
  v31.m128_f32[0] = (float)(*((float *)prim1 + 97) * v13)
                  + (float)((float)(*((float *)prim1 + 94) * v12) + (float)(*((float *)prim1 + 91) * v11.m128_f32[0]));
  *(float *)&v27 = (float)(v13 * *((float *)prim1 + 98))
                 + (float)((float)(v12 * *((float *)prim1 + 95)) + (float)(v11.m128_f32[0] * *((float *)prim1 + 92)));
  v38 = G3D::Matrix3::column(&this->jointCoord1.rotation, 2);
  v11.m128_i32[0] = LODWORD(v38.x);
  v11.m128_i32[1] = LODWORD(v38.y);
  v14 = _mm_shuffle_ps(v11, v11, 229);
  v14.m128_f32[0] = v14.m128_f32[0]
                  * (float)((float)(v29.m128_f32[0] * v37.z) - (float)(*(float *)&v27 * v35.m128_f32[0]));
  v15 = _mm_xor_ps(v14, *(__m128 *)&stru_3E4970.x);
  v16 = (__m128)v27;
  this->currentAngle = atan2f(
                         (float)(v15.m128_f32[0]
                               - (float)((float)((float)(v34.m128_f32[0] * *(float *)&v27)
                                               - (float)(v31.m128_f32[0] * v37.z))
                                       * v38.x))
                       - (float)((float)((float)(v31.m128_f32[0] * v35.m128_f32[0])
                                       - (float)(v29.m128_f32[0] * v34.m128_f32[0]))
                               * v38.z),
                         (float)(*(float *)&v27 * v37.z)
                       + (float)((float)(v31.m128_f32[0] * v34.m128_f32[0]) + (float)(v29.m128_f32[0] * v35.m128_f32[0])));
  v39 = G3D::Matrix3::column(&this->jointCoord1.rotation, 2);
  v15.m128_i32[0] = LODWORD(v39.x);
  v15.m128_i32[1] = LODWORD(v39.y);
  v17 = v15;
  currentAngle_low = (__m128)LODWORD(this->currentAngle);
  v19 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
  v20 = fsqrt((float)(v39.z * v39.z) + (float)((float)(v19 * v19) + (float)(v17.m128_f32[0] * v17.m128_f32[0])));
  v21 = (__m128)0x3F800000u;
  v21.m128_f32[0] = 1.0 / v20;
  v16.m128_f32[0] = v39.z * (float)(1.0 / v20);
  v22 = _mm_xor_ps(v16, *(__m128 *)&stru_3E4970.x);
  _mm_storel_ps((double *)&v33.x, _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v17), *(__m128 *)&stru_3E4970.x));
  LODWORD(v33.z) = v22.m128_i32[0];
  G3D::Matrix3::fromAxisAngleFast(&v30, &v33, currentAngle_low.m128_f32[0]);
  v40 = G3D::Matrix3::column(&this->jointCoord1.rotation, 1);
  currentAngle_low.m128_i32[0] = LODWORD(v40.x);
  currentAngle_low.m128_i32[1] = LODWORD(v40.y);
  v22.m128_i32[0] = LODWORD(v40.z);
  v23 = currentAngle_low;
  v24 = _mm_shuffle_ps(currentAngle_low, currentAngle_low, 229);
  v25 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v22, v22, 224),
            _mm_unpacklo_ps((__m128)LODWORD(v30.elt[0][2]), (__m128)LODWORD(v30.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v30.elt[0][1]), (__m128)LODWORD(v30.elt[1][1])), v24),
            _mm_mul_ps(
              _mm_shuffle_ps(v23, v23, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v30.elt[0][0]), (__m128)LODWORD(v30.elt[1][0])))));
  v22.m128_f32[0] = (float)(v40.z * v30.elt[2][2])
                  + (float)((float)(v30.elt[2][1] * v24.m128_f32[0]) + (float)(v30.elt[2][0] * v40.x));
  _mm_storel_ps((double *)&_axisB.x, v25);
  LODWORD(_axisB.z) = v22.m128_i32[0];
  RBX::Solver::ConstraintAlign2Axes::setAxisA(this->alignmentConstraint, &_axisA);
  RBX::Solver::ConstraintAlign2Axes::setAxisB(this->alignmentConstraint, &_axisB);
  v26 = RBX::IPipelined::getKernel(this);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintAlign2Axes *))v26->pgsSolver->_vptr$SolverInterface
   + 4))(
    v26->pgsSolver,
    this->alignmentConstraint);
}


// Address: 0x1e34340 | Name: _ZN3RBX12RotatePJoint16removeFromKernelEv
void __fastcall RBX::RotatePJoint::removeFromKernel(RBX::RotatePJoint *this)
{
  RBX::Kernel *Kernel; // rax
  RBX::Kernel *v2; // rax
  RBX::Kernel *v3; // rax

  if ( this->alignmentConstraint )
  {
    Kernel = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintAlign2Axes *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->alignmentConstraint);
  }
  if ( this->align2Axes )
  {
    v2 = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintAlign2Axes *))v2->pgsSolver->_vptr$SolverInterface
     + 5))(
      v2->pgsSolver,
      this->align2Axes);
    v3 = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintBallInSocket *))v3->pgsSolver->_vptr$SolverInterface
     + 5))(
      v3->pgsSolver,
      this->ballInSocket);
  }
  RBX::IPipelined::removeFromKernel(this);
}


// Address: 0x1e343b0 | Name: _ZN3RBX12RotateVJointD2Ev
void __fastcall RBX::RotateVJoint::~RotateVJoint(RBX::RotateVJoint *this)
{
  RBX::Solver::ConstraintLegacyAngularVelocity *angularVelocityConstraint; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_29A0270;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0340;
  angularVelocityConstraint = this->angularVelocityConstraint;
  if ( angularVelocityConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintLegacyAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
     + 1))(angularVelocityConstraint);
  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  RBX::Joint::~Joint(this);
}


// Address: 0x1e34420 | Name: _ZThn48_N3RBX12RotateVJointD1Ev
void __fastcall `non-virtual thunk to'RBX::RotateVJoint::~RotateVJoint(RBX::RotateVJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx
  RBX::IStage *currentStage; // rdi
  int (**v5)(void); // rdi

  *((_QWORD *)this - 6) = off_29A0270;
  this->_vptr$IPipelined = (int (**)(void))off_29A0340;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[2][2];
  v3 = (RBX::RotateVJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3->_vptr$IPipelined = (int (**)(void))off_29A0040;
  v3->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  currentStage = v3[1].currentStage;
  if ( currentStage )
    (*((void (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 1))(currentStage);
  v5 = v3[1]._vptr$IPipelined;
  if ( v5 )
    (*((void (__fastcall **)(int (**)(void)))*v5 + 1))(v5);
  RBX::Joint::~Joint(v3);
}


// Address: 0x1e344a0 | Name: _ZN3RBX12RotateVJointD0Ev
void __fastcall RBX::RotateVJoint::~RotateVJoint(RBX::RotateVJoint *this)
{
  RBX::Solver::ConstraintLegacyAngularVelocity *angularVelocityConstraint; // rdi
  RBX::Solver::ConstraintBallInSocket *ballInSocket; // rdi
  RBX::Solver::ConstraintAlign2Axes *align2Axes; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_29A0270;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0340;
  angularVelocityConstraint = this->angularVelocityConstraint;
  if ( angularVelocityConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintLegacyAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
     + 1))(angularVelocityConstraint);
  this->_vptr$IPipelined = (int (**)(void))off_29A0040;
  this->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  ballInSocket = this->ballInSocket;
  if ( ballInSocket )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBallInSocket *))ballInSocket->_vptr$InteractingPair + 1))(ballInSocket);
  align2Axes = this->align2Axes;
  if ( align2Axes )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAlign2Axes *))align2Axes->_vptr$InteractingPair + 1))(align2Axes);
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e34520 | Name: _ZThn48_N3RBX12RotateVJointD0Ev
void __fastcall `non-virtual thunk to'RBX::RotateVJoint::~RotateVJoint(RBX::RotateVJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx
  RBX::IStage *currentStage; // rdi
  int (**v5)(void); // rdi

  *((_QWORD *)this - 6) = off_29A0270;
  this->_vptr$IPipelined = (int (**)(void))off_29A0340;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[2][2];
  v3 = (RBX::RotateVJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3->_vptr$IPipelined = (int (**)(void))off_29A0040;
  v3->_vptr$SpanningEdge = (int (**)(void))off_29A0110;
  currentStage = v3[1].currentStage;
  if ( currentStage )
    (*((void (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 1))(currentStage);
  v5 = v3[1]._vptr$IPipelined;
  if ( v5 )
    (*((void (__fastcall **)(int (**)(void)))*v5 + 1))(v5);
  RBX::Joint::~Joint(v3);
  operator delete(v3);
}


// Address: 0x1e345a0 | Name: _ZN3RBX12RotateVJoint11putInKernelEPNS_6KernelE
void __fastcall RBX::RotateVJoint::putInKernel(RBX::RotateVJoint *this, RBX::Kernel *kernel)
{
  __m128 v2; // xmm0
  RBX::Primitive *prim0; // r15
  RBX::Primitive *prim1; // r12
  RBX::Solver::ConstraintLegacyAngularVelocity *angularVelocityConstraint; // rdi
  char *v7; // rbx
  bool value; // bp
  _OWORD *v9; // rax
  __m128 v10; // xmm0
  RBX::Solver::ConstraintLegacyAngularVelocity *v11; // rax
  RBX::Solver::ConstraintLegacyAngularVelocity *v12; // rax
  RBX::Kernel *v13; // rax
  __m128 v14; // [rsp+0h] [rbp-48h]
  G3D::Vector3 v15; // 0:kr00_12.12
  G3D::Vector3 v16; // 0:kr14_12.12

  RBX::RotateJoint::putInKernel(this, kernel);
  prim0 = this->prim0;
  prim1 = this->prim1;
  angularVelocityConstraint = this->angularVelocityConstraint;
  if ( angularVelocityConstraint )
  {
    if ( angularVelocityConstraint->bodyA->RBX::Solver::Constraint::uid == *((_QWORD *)prim0 + 24)
      && angularVelocityConstraint->bodyB->uid == *((_QWORD *)prim1 + 24) )
    {
      goto LABEL_10;
    }
    (*((void (__fastcall **)(RBX::Solver::ConstraintLegacyAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
     + 1))(angularVelocityConstraint);
    this->angularVelocityConstraint = 0;
  }
  v7 = (char *)operator new(0x60u);
  *((_QWORD *)v7 + 1) = (char *)prim0 + 152;
  *((_QWORD *)v7 + 2) = (char *)prim1 + 152;
  *((_QWORD *)v7 + 3) = 0;
  *(_QWORD *)v7 = &off_28D2570;
  *((_WORD *)v7 + 16) = 1;
  v7[34] = 0;
  *(_WORD *)(v7 + 35) = 19;
  *((_QWORD *)v7 + 6) = 0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v7 + 6) = 0;
    v7[33] = 0;
  }
  v9 = operator new[](0x48u);
  *v9 = 0;
  v9[1] = xmmword_3E95E0;
  v9[3] = 0;
  v9[2] = 0;
  *((_QWORD *)v9 + 8) = 0;
  if ( value )
    *v9 = 0;
  *((_QWORD *)v7 + 5) = v9;
  *(_QWORD *)v7 = &off_28D2968;
  _mm_storel_ps((double *)v7 + 7, (__m128)0x3F800000u);
  *((_DWORD *)v7 + 16) = 0;
  _mm_storel_ps((double *)(v7 + 68), (__m128)0x3F800000u);
  v2.m128_u64[1] = 0x7F80000000000000LL;
  *(_OWORD *)(v7 + 76) = xmmword_3E89F0;
  this->angularVelocityConstraint = (RBX::Solver::ConstraintLegacyAngularVelocity *)v7;
LABEL_10:
  v15 = G3D::Matrix3::column(&this->jointCoord0.rotation, 2);
  v2.m128_i32[0] = LODWORD(v15.x);
  v2.m128_i32[1] = LODWORD(v15.y);
  v10 = _mm_xor_ps(v2, *(__m128 *)&stru_3E4970.x);
  v14 = v10;
  v16 = G3D::Matrix3::column(&this->jointCoord1.rotation, 2);
  v10.m128_i32[0] = LODWORD(v16.x);
  v10.m128_i32[1] = LODWORD(v16.y);
  v11 = this->angularVelocityConstraint;
  _mm_storel_ps((double *)&v11->axisA.x, v14);
  v11->axisA.z = -v15.z;
  v12 = this->angularVelocityConstraint;
  _mm_storel_ps((double *)&v12->axisB.x, _mm_xor_ps(v10, *(__m128 *)&stru_3E4970.x));
  v12->axisB.z = -v16.z;
  v13 = RBX::IPipelined::getKernel(this);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLegacyAngularVelocity *))v13->pgsSolver->_vptr$SolverInterface
   + 4))(
    v13->pgsSolver,
    this->angularVelocityConstraint);
}


// Address: 0x1e34790 | Name: _ZN3RBX12RotateVJoint16removeFromKernelEv
void __fastcall RBX::RotateVJoint::removeFromKernel(RBX::RotateVJoint *this)
{
  RBX::Kernel *Kernel; // rax
  RBX::Kernel *v2; // rax
  RBX::Kernel *v3; // rax

  if ( this->angularVelocityConstraint )
  {
    Kernel = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLegacyAngularVelocity *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->angularVelocityConstraint);
  }
  if ( this->align2Axes )
  {
    v2 = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintAlign2Axes *))v2->pgsSolver->_vptr$SolverInterface
     + 5))(
      v2->pgsSolver,
      this->align2Axes);
    v3 = RBX::IPipelined::getKernel(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintBallInSocket *))v3->pgsSolver->_vptr$SolverInterface
     + 5))(
      v3->pgsSolver,
      this->ballInSocket);
  }
  RBX::IPipelined::removeFromKernel(this);
}


// Address: 0x1e34850 | Name: _GLOBAL__sub_I_RotateJoint.cpp
void __cdecl GLOBAL__sub_I_RotateJoint_cpp()
{
  qword_2AAFD78 = (__int64)boost::system::generic_category();
  qword_2AAFD80 = (__int64)boost::system::generic_category();
  qword_2AAFD88 = (__int64)boost::system::system_category();
}


