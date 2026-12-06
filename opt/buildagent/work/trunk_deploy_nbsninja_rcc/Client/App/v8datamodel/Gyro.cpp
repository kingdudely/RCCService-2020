// Address: 0x17f4fb0 | Name: _ZN3RBX18registerBodyMoversEv
void __cdecl RBX::registerBodyMovers()
{
  RBX::BodyGyro *v0; // rdi

  if ( qword_2A494B0 )
  {
    if ( qword_2A49ED0 )
      goto LABEL_3;
  }
  else
  {
    qword_2A494B0 = (RBX::BodyGyro *)*((_QWORD *)Class_getDescriptorPtr(v0) + 1);
    if ( qword_2A49ED0 )
    {
LABEL_3:
      if ( qword_2A4A230 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  qword_2A49ED0 = (RBX::BodyPosition *)*((_QWORD *)Class_getDescriptorPtr((RBX::BodyPosition *)v0) + 1);
  if ( qword_2A4A230 )
  {
LABEL_4:
    if ( qword_2A4A590 )
      goto LABEL_5;
    goto LABEL_12;
  }
LABEL_11:
  qword_2A4A230 = (RBX::BodyVelocity *)*((_QWORD *)Class_getDescriptorPtr((RBX::BodyVelocity *)v0) + 1);
  if ( qword_2A4A590 )
  {
LABEL_5:
    if ( qword_2A49810 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_12:
  qword_2A4A590 = (RBX::BodyAngularVelocity *)*((_QWORD *)Class_getDescriptorPtr((RBX::BodyAngularVelocity *)v0) + 1);
  if ( qword_2A49810 )
  {
LABEL_6:
    if ( qword_2A49B70 )
      goto LABEL_7;
    goto LABEL_14;
  }
LABEL_13:
  qword_2A49810 = (RBX::BodyForce *)*((_QWORD *)Class_getDescriptorPtr((RBX::BodyForce *)v0) + 1);
  if ( qword_2A49B70 )
  {
LABEL_7:
    if ( qword_2A4A8F0 )
      return;
LABEL_15:
    qword_2A4A8F0 = (RBX::Rocket *)*((_QWORD *)Class_getDescriptorPtr((RBX::Rocket *)v0) + 1);
    return;
  }
LABEL_14:
  qword_2A49B70 = (RBX::BodyThrust *)*((_QWORD *)Class_getDescriptorPtr((RBX::BodyThrust *)v0) + 1);
  if ( !qword_2A4A8F0 )
    goto LABEL_15;
}


// Address: 0x17f50c0 | Name: _ZN3RBX9BodyMoverC2EPKc
void __fastcall RBX::BodyMover::BodyMover(RBX::BodyMover *this, const char *name)
{
  size_t v3; // rax
  size_t v4; // rbx
  char *v5; // r13
  size_t v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  double v11; // xmm0_8
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // r15
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v16; // rdi
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EB648;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Joint::Joint(&this->RBX::KernelJoint);
  *(_OWORD *)&this->humanoidIndex = -1;
  *(_QWORD *)&this->buoyancyIndex = -1;
  this->requiresBothParts = 0;
  *(_OWORD *)&this->lastDesiredWorld = 0;
  this->partAncestorChangedConnection[1].con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))&off_28E9640;
  this->_vptr$IPipelined = (int (**)(void))&off_28E97C0;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28E98A8;
  this->_vptr$Connector = (int (**)(void))&off_28E98F0;
  this->part = 0;
  *(_OWORD *)&this->lastWakeTorque.y = 0;
  *(_OWORD *)&this->lastWakeForce.x = 0;
  dest = 0;
  ptr = 0;
  v3 = strlen(name);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v11 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v13 = v12;
    pi = this->part.pn.pi_;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, __int64, __int64, __int64, __int64, double, _QWORD, _QWORD, void *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        name,
        v7,
        v8,
        v9,
        v10,
        v11,
        dest,
        *((_QWORD *)&dest + 1),
        ptr);
    rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
    p = this->partAncestorChangedConnection[1].con.weak_slot.p_;
    if ( p && !_InterlockedSub(&p->weak.v, 1u) )
      operator delete(p);
    rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
    v16 = this->partAncestorChangedConnection[0].con.weak_slot.p_;
    if ( v16 && !_InterlockedSub(&v16->weak.v, 1u) )
      operator delete(v16);
    RBX::Joint::~Joint(&this->RBX::KernelJoint);
    RBX::Instance::~Instance(this);
    _Unwind_Resume(v13);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    ptr = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_6:
    memcpy(v5, name, v4);
  v5[v4] = 0;
  RBX::Instance::setName(this, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x17f5300 | Name: _ZThn128_N3RBX9BodyMoverD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyMover *)((char *)this - 128));
}


// Address: 0x17f5310 | Name: _ZThn176_N3RBX9BodyMoverD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyMover *)((char *)this - 176));
}


// Address: 0x17f5320 | Name: _ZThn336_N3RBX9BodyMoverD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  RBX::BodyMover::~BodyMover((RBX::BodyMover *)((char *)this - 336));
}


// Address: 0x17f5330 | Name: _ZN3RBX9BodyMoverD0Ev
void __fastcall __noreturn RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  BUG();
}


// Address: 0x17f5340 | Name: _ZThn128_N3RBX9BodyMoverD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  BUG();
}


// Address: 0x17f5350 | Name: _ZThn176_N3RBX9BodyMoverD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  BUG();
}


// Address: 0x17f5360 | Name: _ZThn336_N3RBX9BodyMoverD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  BUG();
}


// Address: 0x17f5370 | Name: _ZN3RBX9BodyMover11putInKernelEPNS_6KernelE
void __fastcall RBX::BodyMover::putInKernel(RBX::BodyMover *this, RBX::Kernel *_kernel)
{
  RBX::KernelJoint::putInKernel(&this->RBX::KernelJoint, _kernel);
}


// Address: 0x17f5380 | Name: _ZThn128_N3RBX9BodyMover11putInKernelEPNS_6KernelE
// attributes: thunk
void __fastcall `non-virtual thunk to'RBX::BodyMover::putInKernel(RBX::BodyMover *this, RBX::Kernel *_kernel)
{
  RBX::KernelJoint::putInKernel((RBX::KernelJoint *)this, _kernel);
}


// Address: 0x17f5390 | Name: _ZN3RBX9BodyMover16removeFromKernelEv
void __fastcall RBX::BodyMover::removeFromKernel(RBX::BodyMover *this)
{
  RBX::KernelJoint::removeFromKernel(&this->RBX::KernelJoint);
}


// Address: 0x17f53a0 | Name: _ZThn128_N3RBX9BodyMover16removeFromKernelEv
// attributes: thunk
void __fastcall `non-virtual thunk to'RBX::BodyMover::removeFromKernel(RBX::BodyMover *this)
{
  RBX::KernelJoint::removeFromKernel((RBX::KernelJoint *)this);
}


// Address: 0x17f53b0 | Name: _ZN3RBX9BodyMover12computeForceEb
void __fastcall RBX::BodyMover::computeForce(RBX::BodyMover *this, bool throttling)
{
  RBX::Body *v2; // r15
  RBX::Body *root; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // rbx
  RBX::Solver::SolverRigidBody *v5; // r14
  RBX::Vector3 torque; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 force; // [rsp+18h] [rbp-30h] BYREF
  RBX::Body *v8; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&force.x = 0;
  force.z = 0.0;
  *(_QWORD *)&torque.x = 0;
  torque.z = 0.0;
  RBX::BodyMover::computeForce(this, throttling, &v8, &force, &torque);
  v2 = v8;
  root = v8->root;
  rigidBody = root->rigidBody;
  if ( rigidBody )
  {
    v5 = root->rigidBody;
    if ( rigidBody->dirty )
    {
      RBX::Solver::SolverRigidBody::update(root->rigidBody);
      v5 = v2->root->rigidBody;
    }
    rigidBody->force.x = force.x + rigidBody->force.x;
    rigidBody->force.y = force.y + rigidBody->force.y;
    rigidBody->force.z = force.z + rigidBody->force.z;
    if ( v5 )
    {
      if ( v5->dirty )
        RBX::Solver::SolverRigidBody::update(v5);
      v5->torque.x = torque.x + v5->torque.x;
      v5->torque.y = torque.y + v5->torque.y;
      v5->torque.z = torque.z + v5->torque.z;
    }
  }
}


// Address: 0x17f54d0 | Name: _ZN3RBX9BodyMover12computeForceEbRPNS_4BodyERN3G3D7Vector3ES6_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyMover::computeForce(
        RBX::BodyMover *this,
        bool throttling,
        RBX::Body **root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  __int64 v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Vector3 *v7; // r9
  RBX::Vector3 *v8; // r8
  signed __int32 use_count; // eax
  __int64 v10; // rcx
  signed __int32 v11; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rax
  RBX::Primitive *v13; // rax
  RBX::Body *v14; // rcx
  __int64 v15; // [rsp-8h] [rbp-18h]

  v15 = v5;
  pi = this->part.pn.pi_;
  if ( pi )
  {
    v7 = torque;
    v8 = force;
    use_count = pi->use_count_;
    while ( use_count )
    {
      v10 = (unsigned int)(use_count + 1);
      v11 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, v10, use_count);
      if ( v11 == use_count )
      {
        px = this->part.px;
        if ( px )
        {
          v13 = px->primitive.px;
          if ( v13 )
          {
            v14 = (RBX::Body *)*((_QWORD *)v13 + 25);
            *root = v14;
            *(_QWORD *)&throttling = throttling;
            (*((void (__fastcall **)(RBX::BodyMover *, bool, __int64, RBX::Body *, RBX::Vector3 *, RBX::Vector3 *, __int64))this->_vptr$EventSource
             + 43))(
              this,
              throttling,
              (__int64)v13 + 152,
              v14,
              v8,
              v7,
              v15);
          }
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, bool, RBX::Body **, __int64, RBX::Vector3 *, RBX::Vector3 *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            throttling,
            root,
            v10,
            v8,
            v7);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x17f55a0 | Name: _ZThn336_N3RBX9BodyMover12computeForceEb
void __fastcall `non-virtual thunk to'RBX::BodyMover::computeForce(RBX::BodyMover *this, bool throttling)
{
  RBX::BodyMover::computeForce((RBX::BodyMover *)((char *)this - 336), throttling);
}


// Address: 0x17f55b0 | Name: _Z17different5percentRKN3G3D7Vector3ES2_
bool __fastcall different5percent(const RBX::Vector3 *v0, const RBX::Vector3 *v1)
{
  float v2; // xmm1_4

  return !RBX::Math::fuzzyEq(v0, v1, 0.050000001, v2);
}


// Address: 0x17f55d0 | Name: _ZN3RBX9BodyMover9stepWorldEv
void __fastcall RBX::BodyMover::stepWorld(RBX::BodyMover *this)
{
  float v1; // xmm1_4
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  RBX::Vector3 torque; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 force; // [rsp+18h] [rbp-30h] BYREF
  RBX::Body *root; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&force.x = 0;
  force.z = 0.0;
  *(_QWORD *)&torque.x = 0;
  torque.z = 0.0;
  RBX::BodyMover::computeForce(this, 0, &root, &force, &torque);
  if ( !RBX::Math::fuzzyEq(&force, &this->lastWakeForce, 0.050000001, v1)
    || !RBX::Math::fuzzyEq(&torque, &this->lastWakeTorque, 0.050000001, v1) )
  {
    this->lastWakeForce = force;
    this->lastWakeTorque = torque;
    world = this->world;
    pi = this->part.pn.pi_;
    use_count = pi->use_count_;
    do
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v6 != use_count );
    RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x17f5730 | Name: _ZThn128_N3RBX9BodyMover9stepWorldEv
void __fastcall `non-virtual thunk to'RBX::BodyMover::stepWorld(RBX::BodyMover *this)
{
  RBX::BodyMover::stepWorld((RBX::BodyMover *)((char *)this - 128));
}


// Address: 0x17f5740 | Name: _ZN3RBX9BodyMover13getEngineBodyEv
RBX::Body *__fastcall RBX::BodyMover::getEngineBody(RBX::BodyMover *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Body *v3; // r15
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r15
  boost::detail::sp_counted_base *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett

  pi = this->part.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  v3 = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->part.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      if ( !px )
        return 0;
      v6 = this->part.pn.pi_;
      if ( v6 )
      {
        v7 = v6->use_count_;
        while ( v7 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange(&v6->use_count_, v7 + 1, v7);
          if ( v8 == v7 )
          {
            v3 = (RBX::Body *)((char *)this->part.px->primitive.px + 152);
            if ( !_InterlockedSub(&v6->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
              if ( !_InterlockedSub(&v6->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
            }
            return v3;
          }
        }
      }
      return (RBX::Body *)0x500000099LL;
    }
  }
  return v3;
}


// Address: 0x17f5820 | Name: _ZThn128_N3RBX9BodyMover13getEngineBodyEv
void __fastcall `non-virtual thunk to'RBX::BodyMover::getEngineBody(RBX::BodyMover *this)
{
  RBX::BodyMover::getEngineBody((RBX::BodyMover *)((char *)this - 128));
}


// Address: 0x17f5830 | Name: _ZN3RBX9BodyMover24duplicateBodyMoverExistsEPNS_9PrimitiveES2_
bool __fastcall RBX::BodyMover::duplicateBodyMoverExists(RBX::BodyMover *this, RBX::Primitive *p0, RBX::Primitive *p1)
{
  bool v4; // bp
  RBX::Joint *Joint; // rax
  int v6; // ebp
  const RBX::Reflection::ClassDescriptor **v7; // rax

  v4 = 0;
  Joint = RBX::Primitive::getJoint(p0, p1, 0);
  if ( Joint )
  {
    v6 = 1;
    while ( 1 )
    {
      v7 = (const RBX::Reflection::ClassDescriptor **)__dynamic_cast(
                                                        Joint,
                                                        (const struct __class_type_info *)&`typeinfo for'RBX::Joint,
                                                        (const struct __class_type_info *)&`typeinfo for'RBX::BodyMover,
                                                        128);
      if ( v7 )
      {
        if ( RBX::Reflection::ClassDescriptor::operator==(v7[3], this->descriptor) )
          break;
      }
      Joint = RBX::Primitive::getJoint(p0, p1, v6++);
      if ( !Joint )
        return 0;
    }
    return 1;
  }
  return v4;
}


// Address: 0x17f58d0 | Name: _ZN3RBX9BodyMover17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::BodyMover::onAncestorChanged(RBX::BodyMover *this, const RBX::AncestorChanged *event)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  RBX::World *v7; // r15
  RBX::PartInstance *newParent; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::PartInstance *v10; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v12; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rax
  RBX::World *world; // rax
  RBX::KernelJoint *v15; // rsi
  RBX::World *v16; // rdi
  RBX::KernelJoint *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  __int64 v21; // r15
  __int64 v22; // rbp
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rdi
  bool v25; // al
  boost::detail::sp_counted_base *v26; // rbx
  boost::detail::sp_counted_base *v27; // rdi
  boost::detail::sp_counted_base *v28; // r13
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  bool v31; // [rsp+0h] [rbp-48h]
  boost::weak_ptr<RBX::PartInstance>::element_type *v32; // [rsp+8h] [rbp-40h] BYREF
  boost::detail::sp_counted_base *v33; // [rsp+10h] [rbp-38h]

  RBX::Instance::onAncestorChanged(this, event);
  if ( event->child != this )
  {
    pi = this->part.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
          goto LABEL_12;
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      if ( this->part.px )
      {
        v7 = RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(this);
        if ( _InterlockedSub(&pi->use_count_, 1u) )
          goto LABEL_20;
      }
      else
      {
        v7 = 0;
        if ( _InterlockedSub(&pi->use_count_, 1u) )
        {
LABEL_20:
          v31 = 0;
          goto LABEL_21;
        }
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      goto LABEL_20;
    }
    goto LABEL_12;
  }
  newParent = (RBX::PartInstance *)event->newParent;
  if ( !newParent )
  {
LABEL_12:
    v31 = 0;
    v7 = 0;
LABEL_21:
    v10 = 0;
    goto LABEL_22;
  }
  descriptor = newParent->descriptor;
  v10 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    if ( stru_2A5DB40.value )
    {
      v12 = this->part.pn.pi_;
      if ( v12 && v12->use_count_ )
        px = this->part.px;
      else
        px = 0;
      v25 = px != newParent;
    }
    else
    {
      v25 = 0;
    }
    v31 = v25;
    RBX::shared_from<RBX::PartInstance>(&v32, newParent);
    this->part.px = v32;
    v26 = v33;
    v27 = this->part.pn.pi_;
    if ( v33 != v27 )
    {
      if ( v33 )
      {
        _InterlockedAdd(&v33->weak_count_, 1u);
        v27 = this->part.pn.pi_;
      }
      if ( v27 && !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
      this->part.pn.pi_ = v26;
      v26 = v33;
    }
    if ( v26 )
    {
      if ( !_InterlockedSub(&v26->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
        if ( !_InterlockedSub(&v26->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
      }
    }
    v28 = this->part.pn.pi_;
    if ( v28 )
    {
      v29 = v28->use_count_;
      v7 = 0;
      while ( v29 )
      {
        v30 = v29;
        v29 = _InterlockedCompareExchange(&v28->use_count_, v29 + 1, v29);
        if ( v30 == v29 )
        {
          if ( this->part.px )
          {
            v7 = RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(this);
            if ( _InterlockedSub(&v28->use_count_, 1u) )
              break;
          }
          else
          {
            v7 = 0;
            if ( _InterlockedSub(&v28->use_count_, 1u) )
              break;
          }
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
          if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
            v10 = newParent;
            goto LABEL_22;
          }
          break;
        }
      }
    }
    else
    {
      v7 = 0;
    }
    v10 = newParent;
  }
  else
  {
    v31 = 0;
    v7 = 0;
  }
LABEL_22:
  world = this->world;
  if ( world != v7 || !world || !this->currentStage )
  {
LABEL_27:
    if ( !v7 )
      goto LABEL_28;
    goto LABEL_36;
  }
  v15 = &this->RBX::KernelJoint;
  if ( stru_2A5DB40.value )
  {
    RBX::ManagedWorldJointInstance::updateJointToWorld(&this->RBX::ManagedWorldJointInstance, v15, 0, v31);
    goto LABEL_27;
  }
  RBX::World::removeJoint(v7, v15);
  if ( !v7 )
  {
LABEL_28:
    v16 = this->world;
    if ( v16 )
    {
      v17 = &this->RBX::KernelJoint;
      if ( this->currentStage )
      {
        if ( stru_2A5DB40.value )
          RBX::ManagedWorldJointInstance::updateJointToWorld(
            &this->RBX::ManagedWorldJointInstance,
            &this->RBX::KernelJoint,
            0,
            v31);
        else
          RBX::World::removeJoint(v16, &this->RBX::KernelJoint);
      }
      (*((void (__fastcall **)(RBX::KernelJoint *, _QWORD, _QWORD))v17->_vptr$IPipelined + 4))(
        &this->RBX::KernelJoint,
        0,
        0);
      (*((void (__fastcall **)(RBX::KernelJoint *, __int64, _QWORD))v17->_vptr$IPipelined + 4))(
        &this->RBX::KernelJoint,
        1,
        0);
    }
  }
LABEL_36:
  this->world = v7;
  if ( v7 )
  {
    v18 = this->part.pn.pi_;
    if ( v18 )
    {
      v19 = v18->use_count_;
      while ( v19 )
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange(&v18->use_count_, v19 + 1, v19);
        if ( v20 == v19 )
        {
          v21 = (__int64)this->part.px->primitive.px;
          if ( !_InterlockedSub(&v18->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
            if ( !_InterlockedSub(&v18->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
          }
          goto LABEL_45;
        }
      }
    }
    v21 = 0x500000001LL;
LABEL_45:
    v22 = *((_QWORD *)this->world + 25);
    (*((void (__fastcall **)(RBX::KernelJoint *, _QWORD, __int64))this->_vptr$IPipelined + 4))(
      &this->RBX::KernelJoint,
      0,
      v21);
    (*((void (__fastcall **)(RBX::KernelJoint *, __int64, __int64))this->_vptr$IPipelined + 4))(
      &this->RBX::KernelJoint,
      1,
      v22);
    if ( !(*((unsigned __int8 (__fastcall **)(RBX::BodyMover *, __int64, __int64))this->_vptr$EventSource + 42))(
            this,
            v21,
            v22) )
    {
      if ( !stru_2A5DB40.value )
      {
        RBX::World::insertJoint(this->world, &this->RBX::KernelJoint, 1);
        if ( !*(_QWORD *)(v21 + 136) )
          goto LABEL_49;
        goto LABEL_48;
      }
      RBX::ManagedWorldJointInstance::updateJointToWorld(
        &this->RBX::ManagedWorldJointInstance,
        &this->RBX::KernelJoint,
        this->world,
        v31);
      if ( *(_QWORD *)(v21 + 136) )
LABEL_48:
        RBX::World::ticklePrimitive(this->world, (RBX::Primitive *)v21, 0);
    }
  }
LABEL_49:
  if ( !v10 && event->child == this )
  {
    RBX::shared_from<RBX::PartInstance>(&v32, 0);
    this->part.px = v32;
    v23 = v33;
    v24 = this->part.pn.pi_;
    if ( v33 != v24 )
    {
      if ( v33 )
      {
        _InterlockedAdd(&v33->weak_count_, 1u);
        v24 = this->part.pn.pi_;
      }
      if ( v24 && !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      this->part.pn.pi_ = v23;
      v23 = v33;
    }
    if ( v23 && !_InterlockedSub(&v23->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
}


// Address: 0x17f5e40 | Name: _ZNK3RBX9BodyMover12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::BodyMover::askSetParent(const RBX::BodyMover *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x17f5e80 | Name: _ZN3RBX6Rocket9setTargetEPNS_12PartInstanceE
void __fastcall RBX::Rocket::setTarget(RBX::Rocket *this, RBX::PartInstance *value)
{
  boost::shared_ptr<RBX::PartInstance> v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::PartInstance> v5; // [rsp+0h] [rbp-28h] BYREF

  if ( this->target.px != value )
  {
    RBX::shared_from<RBX::PartInstance>(&v5.px, value);
    v2 = v5;
    v5 = 0;
    pi = this->target.pn.pi_;
    this->target = v2;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v4 = (volatile signed __int32 *)v5.pn.pi_;
    if ( v5.pn.pi_ && !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    this->firedEvent = 0;
    RBX::Instance::raisePropertyChanged(this, &RBX::Rocket::prop_Target);
  }
}


// Address: 0x17f5f40 | Name: _ZN3RBX6Rocket4fireEv
void __fastcall RBX::Rocket::fire(RBX::Rocket *this)
{
  char v1; // [rsp+1h] [rbp-1h] BYREF

  v1 = 1;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Rocket *, char *))RBX::Rocket::prop_Active.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    RBX::Rocket::prop_Active.getset.__ptr_.__value_,
    this,
    &v1);
}


// Address: 0x17f5f60 | Name: _ZN3RBX6Rocket5abortEv
void __fastcall RBX::Rocket::abort(RBX::Rocket *this)
{
  char v1; // [rsp+1h] [rbp-1h] BYREF

  v1 = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Rocket *, char *))RBX::Rocket::prop_Active.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    RBX::Rocket::prop_Active.getset.__ptr_.__value_,
    this,
    &v1);
}


// Address: 0x17f5f80 | Name: _ZN3RBX6RocketC2Ev
void __fastcall RBX::Rocket::Rocket(RBX::Rocket *this)
{
  RBX::BodyMover::BodyMover(this, "RocketPropulsion");
  this->_vptr$EventSource = (int (**)(void))&off_28EBA78;
  this->_vptr$IPipelined = (int (**)(void))&off_28EBBF8;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28EBCE0;
  this->_vptr$Connector = (int (**)(void))&off_28EBD28;
  this->descriptor = Class_getDescriptorPtr(this);
  this->stepType = RBX::IStepped::StepType::StepType_Default;
  this->steppedConnection.con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))off_28E9998;
  this->_vptr$IPipelined = (int (**)(void))off_28E9B20;
  this->_vptr$SpanningEdge = (int (**)(void))off_28E9C08;
  this->_vptr$Connector = (int (**)(void))&off_28E9C50;
  this->_vptr$IStepped = (int (**)(void))&off_28E9CA8;
  this->active = 0;
  *(_OWORD *)((char *)&this->target.pn.pi_ + 4) = 0;
  this->target = 0;
  this->targetRadius = 4.0;
  this->firedEvent = 0;
  *(_OWORD *)&this->maxThrust = xmmword_3EA520;
  this->kTurnP = 3000.0;
  *(_OWORD *)&this->kTurnD = xmmword_3E9D20;
  this->cartoonFactor = 0.69999999;
  this->reachedTargetSignal = 0;
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "Rocket created - %p", this);
}


// Address: 0x17f6160 | Name: _ZN3RBX6RocketD2Ev
void __fastcall RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  boost::detail::sp_counted_base *pi; // r14
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28E9998;
  this->_vptr$IPipelined = (int (**)(void))off_28E9B20;
  this->_vptr$SpanningEdge = (int (**)(void))off_28E9C08;
  this->_vptr$Connector = (int (**)(void))&off_28E9C50;
  this->_vptr$IStepped = (int (**)(void))&off_28E9CA8;
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "Rocket destroyed - %p", this);
  rbx::signals::signal_base::~signal_base(&this->reachedTargetSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->reachedTargetSignal);
  pi = this->target.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  this->_vptr$IStepped = (int (**)(void))&off_288D438;
  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  p = this->steppedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::BodyMover::~BodyMover(this);
}


// Address: 0x17f62b0 | Name: _ZThn128_N3RBX6RocketD1Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 128));
}


// Address: 0x17f62c0 | Name: _ZThn176_N3RBX6RocketD1Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 176));
}


// Address: 0x17f62d0 | Name: _ZThn336_N3RBX6RocketD1Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 336));
}


// Address: 0x17f62e0 | Name: _ZThn448_N3RBX6RocketD1Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 448));
}


// Address: 0x17f62f0 | Name: _ZN3RBX6RocketD0Ev
void __fastcall RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket(this);
  operator delete(this);
}


// Address: 0x17f6310 | Name: _ZThn128_N3RBX6RocketD0Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x17f6330 | Name: _ZThn176_N3RBX6RocketD0Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0x17f6350 | Name: _ZThn336_N3RBX6RocketD0Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 336));
  operator delete((char *)this - 336);
}


// Address: 0x17f6370 | Name: _ZThn448_N3RBX6RocketD0Ev
void __fastcall `non-virtual thunk to'RBX::Rocket::~Rocket(RBX::Rocket *this)
{
  RBX::Rocket::~Rocket((RBX::Rocket *)((char *)this - 448));
  operator delete((char *)this - 448);
}


// Address: 0x17f6390 | Name: _ZN3RBX6Rocket9onSteppedERKNS_7SteppedE
void __fastcall RBX::Rocket::onStepped(RBX::Rocket *this, const RBX::Stepped *event)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  bool v6; // bp
  boost::detail::sp_counted_base *v7; // r14
  signed __int32 v8; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rdi
  signed __int32 v10; // ett
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v12; // rdi
  const RBX::CoordinateFrame *v13; // rax
  __m128 v14; // xmm2
  __m128 y_low; // xmm1
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  __m128 v18; // xmm0
  float v19; // xmm3_4
  __m128 v20; // xmm1
  __m128 v21; // xmm1
  float y; // [rsp+Ch] [rbp-4Ch]
  __m128 x_low; // [rsp+10h] [rbp-48h]
  __m128 z_low; // [rsp+20h] [rbp-38h]

  if ( this->world )
  {
    pi = this->part.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
          return;
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v5 != use_count );
      if ( this->part.px && this->active )
      {
        v6 = !this->firedEvent;
        if ( _InterlockedSub(&pi->use_count_, 1u) )
          goto LABEL_13;
      }
      else
      {
        v6 = 0;
        if ( _InterlockedSub(&pi->use_count_, 1u) )
          goto LABEL_13;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::Stepped *))pi->_vptr$sp_counted_base + 2))(
        pi,
        event);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_13:
      if ( v6 )
      {
        v7 = this->part.pn.pi_;
        if ( v7 )
        {
          v8 = v7->use_count_;
          px = 0;
          while ( v8 )
          {
            v10 = v8;
            v8 = _InterlockedCompareExchange(&v7->use_count_, v8 + 1, v8);
            if ( v10 == v8 )
            {
              px = this->part.px;
              goto LABEL_21;
            }
          }
          v7 = 0;
        }
        else
        {
          v7 = 0;
          px = 0;
        }
LABEL_21:
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
        x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
        y = CoordinateFrame->translation.y;
        z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
        if ( v7 )
        {
          if ( !_InterlockedSub(&v7->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::Stepped *))v7->_vptr$sp_counted_base
             + 2))(
              v7,
              event);
            if ( !_InterlockedSub(&v7->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
          }
        }
        v12 = this->target.px;
        if ( v12 )
        {
          v13 = RBX::PartInstance::getCoordinateFrame(v12);
          v14 = (__m128)LODWORD(this->targetOffset.x);
          y_low = (__m128)LODWORD(this->targetOffset.y);
          v17 = (__m128)LODWORD(this->targetOffset.z);
          v16 = _mm_add_ps(
                  (__m128)*(unsigned __int64 *)&v13->translation.x,
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v17, v17, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(v13->rotation.elt[0][2]),
                        (__m128)LODWORD(v13->rotation.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(y_low, y_low, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v13->rotation.elt[0][1]),
                          (__m128)LODWORD(v13->rotation.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v14, v14, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v13->rotation.elt[0][0]),
                          (__m128)LODWORD(v13->rotation.elt[1][0]))))));
          v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] * v13->rotation.elt[2][2])
                                  + (float)((float)(y_low.m128_f32[0] * v13->rotation.elt[2][1])
                                          + (float)(v14.m128_f32[0] * v13->rotation.elt[2][0])))
                          + v13->translation.z;
        }
        else
        {
          v16 = (__m128)*(unsigned __int64 *)&this->targetOffset.x;
          v17 = (__m128)LODWORD(this->targetOffset.z);
        }
        v18 = _mm_unpacklo_ps(v17, v16);
        v19 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
        v20 = _mm_sub_ps(_mm_unpacklo_ps(z_low, x_low), v18);
        v21 = _mm_mul_ps(v20, v20);
        if ( (float)(this->targetRadius * this->targetRadius) >= (float)((float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0]
                                                                               + (float)((float)(y - v19)
                                                                                       * (float)(y - v19)))
                                                                       + v21.m128_f32[0]) )
        {
          rbx::signal<void ()(void)>::operator()(&this->reachedTargetSignal);
          this->firedEvent = 1;
        }
      }
    }
  }
}


// Address: 0x17f6610 | Name: _ZThn448_N3RBX6Rocket9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::Rocket::onStepped(RBX::Rocket *this, const RBX::Stepped *event)
{
  RBX::Rocket::onStepped((RBX::Rocket *)((char *)this - 448), event);
}


// Address: 0x17f6620 | Name: _ZN3RBX6Rocket16computeForceImplEbPNS_4BodyES2_RN3G3D7Vector3ES5_
void __fastcall RBX::Rocket::computeForceImpl(
        RBX::Rocket *this,
        bool throttling,
        RBX::Body *body,
        RBX::Body *root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm6
  float v16; // xmm2_4
  __m128 v17; // xmm3
  float v18; // xmm1_4
  __m128 v19; // xmm7
  float v20; // xmm2_4
  __m128 v21; // xmm7
  RBX::Solver::SolverRigidBody *rigidBody; // rax
  __m128 v23; // xmm1
  float v24; // xmm0_4
  float v25; // xmm9_4
  __m128 v26; // xmm2
  float v27; // xmm3_4
  float maxThrust; // xmm6_4
  __m128 v29; // xmm4
  float v30; // xmm3_4
  float v31; // xmm0_4
  __m128 v32; // xmm5
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  float v36; // xmm3_4
  __m128 v37; // xmm2
  __m128 v38; // xmm3
  __m128i v39; // xmm6
  __m128 v40; // xmm1
  __m128 v41; // xmm0
  __m128 v42; // xmm2
  float v43; // xmm2_4
  __m128 v44; // xmm3
  __m128 v45; // xmm4
  __m128 v46; // xmm4
  __m128 cartoonFactor_low; // xmm0
  __m128 v48; // xmm1
  __m128 v49; // xmm1
  float v50; // xmm2_4
  float v51; // [rsp+Ch] [rbp-5Ch]
  __m128 v52; // [rsp+10h] [rbp-58h]
  float z; // [rsp+20h] [rbp-48h]
  G3D::Vector3 targetDir; // [rsp+30h] [rbp-38h] BYREF
  RBX::Vector3 v55; // 0:kr00_12.12

  if ( this->active )
  {
    px = this->target.px;
    if ( px )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
      x_low = (__m128)LODWORD(this->targetOffset.x);
      y_low = (__m128)LODWORD(this->targetOffset.y);
      z_low = (__m128)LODWORD(this->targetOffset.z);
      v52 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(z_low, z_low, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                    (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(y_low, y_low, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                      (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(x_low, x_low, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                      (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
      z = (float)((float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                + (float)((float)(y_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                        + (float)(x_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
        + CoordinateFrame->translation.z;
    }
    else
    {
      v52 = (__m128)*(unsigned __int64 *)&this->targetOffset.x;
      z = this->targetOffset.z;
    }
    RBX::Body::updatePV(body);
    v16 = z - body->pv.position.translation.z;
    v17 = _mm_sub_ps(v52, (__m128)*(unsigned __int64 *)&body->pv.position.translation.x);
    v18 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
    v19 = (__m128)0x3F800000u;
    v19.m128_f32[0] = 1.0
                    / fsqrt((float)(v16 * v16) + (float)((float)(v18 * v18) + (float)(v17.m128_f32[0] * v17.m128_f32[0])));
    v20 = v16 * v19.m128_f32[0];
    v21 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v17);
    rigidBody = root->root->rigidBody;
    v23 = 0;
    v24 = 0.0;
    v25 = v20;
    if ( rigidBody )
    {
      v23 = (__m128)*(unsigned __int64 *)&rigidBody->force.x;
      v24 = rigidBody->force.z;
    }
    v26 = _mm_mul_ps(v23, v21);
    v27 = (float)((float)-_mm_shuffle_ps(v26, v26, 229).m128_f32[0] - v26.m128_f32[0]) - (float)(v24 * v25);
    maxThrust = this->maxThrust;
    v29 = _mm_mul_ps(v23, v23);
    v29.m128_f32[0] = (float)(v27 * v27)
                    + (float)((float)(maxThrust * maxThrust)
                            - (float)((float)(v24 * v24)
                                    + (float)(_mm_shuffle_ps(v29, v29, 229).m128_f32[0] + v29.m128_f32[0])));
    LODWORD(v30) = _mm_cmplt_ss((__m128)0LL, v29).m128_u32[0] & COERCE_UNSIGNED_INT(fsqrt(v29.m128_f32[0]) - v27);
    force->x = (float)(v21.m128_f32[0] * v30) - v23.m128_f32[0];
    force->y = (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] * v30) - _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
    force->z = (float)(v30 * v25) - v24;
    v31 = fminf(fmaxf(1.0, this->maxSpeed), 10000.0);
    v51 = maxThrust / (float)(v31 * v31);
    RBX::Body::updatePV(root);
    v32 = (__m128)0x3F800000u;
    v33 = (__m128)*(unsigned __int64 *)&root->pv.velocity.linear.x;
    v34 = (__m128)LODWORD(root->pv.velocity.linear.z);
    v35 = _mm_mul_ps(v33, v33);
    v36 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0] + v35.m128_f32[0];
    v37 = v34;
    v37.m128_f32[0] = fsqrt((float)(v34.m128_f32[0] * v34.m128_f32[0]) + v36) * v51;
    v38 = _mm_sub_ps((__m128)*(unsigned __int64 *)&force->x, _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v33));
    LODWORD(force->x) = v38.m128_i32[0];
    LODWORD(force->y) = _mm_shuffle_ps(v38, v38, 229).m128_u32[0];
    v37.m128_f32[0] = force->z - (float)(v34.m128_f32[0] * v37.m128_f32[0]);
    LODWORD(force->z) = v37.m128_i32[0];
    v41 = (__m128)_mm_cvtsi32_si128(LODWORD(this->maxThrust));
    v39 = _mm_xor_si128(_mm_load_si128((const __m128i *)&stru_3E4970), (__m128i)v41);
    v40 = _mm_min_ps(_mm_shuffle_ps(v41, v41, 224), _mm_max_ps((__m128)_mm_shuffle_epi32(v39, 80), v38));
    v41.m128_f32[0] = fminf(v41.m128_f32[0], fmaxf(*(float *)v39.m128i_i32, v37.m128_f32[0]));
    _mm_storel_ps((double *)&force->x, v40);
    LODWORD(force->z) = v41.m128_i32[0];
    v42 = _mm_mul_ps(v40, v40);
    v43 = (float)(v41.m128_f32[0] * v41.m128_f32[0])
        + (float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0] + v42.m128_f32[0]);
    v44 = 0;
    v45 = 0;
    if ( v43 > 0.000001 )
    {
      v46 = (__m128)0x3F800000u;
      v46.m128_f32[0] = 1.0 / fsqrt(v43);
      v41.m128_f32[0] = v41.m128_f32[0] * v46.m128_f32[0];
      v45 = _mm_mul_ps(_mm_shuffle_ps(v46, v46, 224), v40);
      v44 = v41;
    }
    cartoonFactor_low = (__m128)LODWORD(this->cartoonFactor);
    v48 = (__m128)0x3F800000u;
    v48.m128_f32[0] = 1.0 - cartoonFactor_low.m128_f32[0];
    v49 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), v45),
            _mm_mul_ps(v21, _mm_shuffle_ps(cartoonFactor_low, cartoonFactor_low, 224)));
    v44.m128_f32[0] = (float)(v44.m128_f32[0] * (float)(1.0 - cartoonFactor_low.m128_f32[0]))
                    + (float)(v25 * cartoonFactor_low.m128_f32[0]);
    v50 = _mm_shuffle_ps(v49, v49, 229).m128_f32[0];
    cartoonFactor_low.m128_u64[1] = v44.m128_u64[1];
    v32.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v44.m128_f32[0] * v44.m128_f32[0])
                      + (float)((float)(v50 * v50) + (float)(v49.m128_f32[0] * v49.m128_f32[0])));
    _mm_storel_ps((double *)&targetDir.x, _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v49));
    targetDir.z = v44.m128_f32[0] * v32.m128_f32[0];
    v55 = RBX::Rocket::computeTorque(this, body, root, &targetDir);
    cartoonFactor_low.m128_i32[0] = LODWORD(v55.x);
    cartoonFactor_low.m128_i32[1] = LODWORD(v55.y);
    _mm_storel_ps((double *)&torque->x, cartoonFactor_low);
    torque->z = v55.z;
  }
}


// Address: 0x17f6a20 | Name: _ZN3RBX6Rocket13computeTorqueEPNS_4BodyES2_RKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Rocket::computeTorque(
        RBX::Rocket *this,
        RBX::Body *body,
        RBX::Body *root,
        const G3D::Vector3 *targetDir)
{
  float x; // xmm2_4
  float z; // xmm0_4
  __m128 v8; // xmm3
  float v9; // xmm1_4
  float v10; // xmm0_4
  __m128 y_low; // xmm4
  RBX::Body *v12; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // rcx
  RBX::Cofm *cofm; // rbx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  RBX::Matrix3 *p_moment; // rcx
  __m128 v18; // xmm1
  RBX::Cofm *v19; // rbx
  __m128 v20; // xmm0
  __int128 v21; // xmm1
  RBX::Matrix3 *v22; // rax
  float v23; // xmm1_4
  __m128 v24; // xmm0
  __m128 v25; // xmm4
  __m128 v26; // xmm5
  __m128 v27; // xmm0
  __m128 v28; // xmm0
  float v29; // xmm1_4
  __m128 v30; // xmm0
  RBX::Cofm *v31; // rbx
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  RBX::Matrix3 *v34; // rax
  __m128 v35; // xmm4
  __m128 v36; // xmm3
  __m128 v37; // xmm1
  __m128 v38; // xmm0
  __m128 v39; // xmm1
  __m128 v40; // xmm2
  RBX::Cofm *v41; // rbx
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  RBX::Matrix3 *v44; // rax
  __m128 v45; // xmm0
  __m128 v46; // xmm3
  __m128 v47; // xmm2
  __m128 v48; // xmm1
  float v49; // xmm4_4
  float v50; // xmm3_4
  float v51; // xmm4_4
  RBX::Cofm *v52; // rbx
  RBX::Cofm *v53; // rdi
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  RBX::Matrix3 *v56; // rax
  __m128 v57; // xmm0
  float v58; // xmm1_4
  __m128 v59; // xmm0
  RBX::Cofm *v60; // rbx
  __m128 v61; // xmm0
  __int128 v62; // xmm1
  RBX::Matrix3 *v63; // r14
  __m128 v64; // xmm1
  __m128 v65; // xmm1
  __m128 v66; // xmm0
  __m128 v67; // xmm0
  __m128 v68; // xmm1
  float v71; // xmm0_4
  float v72; // xmm0_4
  RBX::Matrix3 v73; // [rsp+0h] [rbp-F8h] BYREF
  float v74; // [rsp+2Ch] [rbp-CCh]
  __m128 v75; // [rsp+30h] [rbp-C8h]
  __m128 v76; // [rsp+40h] [rbp-B8h]
  __m128 v77; // [rsp+50h] [rbp-A8h]
  __m128 v78; // [rsp+60h] [rbp-98h]
  float v79; // [rsp+78h] [rbp-80h]
  float v80; // [rsp+7Ch] [rbp-7Ch]
  __m128 v81; // [rsp+80h] [rbp-78h]
  __m128 v82; // [rsp+90h] [rbp-68h]
  __m128 v83; // [rsp+A0h] [rbp-58h]
  __m128 v84; // [rsp+B0h] [rbp-48h]
  __m128 v85; // [rsp+C0h] [rbp-38h]
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  RBX::Body::updatePV(body);
  x = targetDir->x;
  y_low = (__m128)LODWORD(targetDir->y);
  z = targetDir->z;
  v8 = (__m128)LODWORD(body->pv.position.rotation.elt[0][0]);
  v8.m128_f32[0] = v8.m128_f32[0] * targetDir->x;
  v9 = body->pv.position.rotation.elt[1][0] * y_low.m128_f32[0];
  v78.m128_f32[0] = body->pv.position.rotation.elt[2][0] * z;
  v10 = z * body->pv.position.rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * body->pv.position.rotation.elt[1][1])
                    + (float)(x * body->pv.position.rotation.elt[0][1]);
  v12 = root->root;
  rigidBody = v12->rigidBody;
  if ( rigidBody )
  {
    v85 = (__m128)*(unsigned __int64 *)&rigidBody->torque.x;
    v74 = rigidBody->torque.z;
  }
  else
  {
    v74 = 0.0;
    v85 = 0;
  }
  v8.m128_f32[0] = v8.m128_f32[0] + v9;
  y_low.m128_f32[0] = y_low.m128_f32[0] + v10;
  v77.m128_f32[0] = this->kTurnP * 0.052631579;
  cofm = root->cofm;
  v75 = y_low;
  if ( cofm )
  {
    v76 = v8;
    RBX::Cofm::updateIfDirty(cofm);
    v73.elt[2][2] = cofm->branch.moment.elt[2][2];
    v15 = *(_OWORD *)&cofm->branch.moment.elt[0][0];
    v16 = *(_OWORD *)&cofm->branch.moment.elt[1][1];
  }
  else
  {
    p_moment = &root->bodyMass.moment;
    if ( root->isMassless )
      p_moment = (RBX::Matrix3 *)byte_58DF6C;
    if ( v12 == root )
      p_moment = &root->bodyMass.moment;
    v73.elt[2][2] = p_moment->elt[2][2];
    v15 = *(_OWORD *)&p_moment->elt[0][0];
    v16 = *(_OWORD *)&p_moment->elt[1][1];
  }
  *(_OWORD *)&v73.elt[1][1] = v16;
  *(_OWORD *)&v73.elt[0][0] = v15;
  v8.m128_f32[0] = v8.m128_f32[0] + v78.m128_f32[0];
  v76 = v8;
  v71 = COERCE_FLOAT(RBX::Math::toDiagonal(&v73));
  v18 = v75;
  v18.m128_f32[0] = v75.m128_f32[0] * (float)(v71 * v77.m128_f32[0]);
  v75 = v18;
  v19 = root->cofm;
  if ( v19 )
  {
    RBX::Cofm::updateIfDirty(root->cofm);
    v73.elt[2][2] = v19->branch.moment.elt[2][2];
    v20 = *(__m128 *)&v19->branch.moment.elt[0][0];
    v21 = *(_OWORD *)&v19->branch.moment.elt[1][1];
  }
  else
  {
    if ( !root->isMassless || root->root == root )
      v22 = &root->bodyMass.moment;
    else
      v22 = (RBX::Matrix3 *)byte_58DF6C;
    v73.elt[2][2] = v22->elt[2][2];
    v20 = *(__m128 *)&v22->elt[0][0];
    v21 = *(_OWORD *)&v22->elt[1][1];
  }
  *(_OWORD *)&v73.elt[1][1] = v21;
  *(__m128 *)&v73.elt[0][0] = v20;
  v20.m128_u64[0] = (unsigned __int64)RBX::Math::toDiagonal(&v73);
  v23 = v77.m128_f32[0] * _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v24 = v76;
  v24.m128_f32[0] = v76.m128_f32[0] * v23;
  v76 = v24;
  v81 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v24);
  RBX::Body::updatePV(body);
  v25 = _mm_shuffle_ps(v85, v85, 229);
  v26 = (__m128)LODWORD(body->pv.position.rotation.elt[2][0]);
  v26.m128_f32[0] = (float)(v26.m128_f32[0] * v74)
                  + (float)((float)(body->pv.position.rotation.elt[1][0] * v25.m128_f32[0])
                          + (float)(body->pv.position.rotation.elt[0][0] * v85.m128_f32[0]));
  v27 = (__m128)LODWORD(body->pv.position.rotation.elt[2][1]);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] * v74)
                  + (float)((float)(body->pv.position.rotation.elt[1][1] * v25.m128_f32[0])
                          + (float)(body->pv.position.rotation.elt[0][1] * v85.m128_f32[0]));
  v82 = v27;
  v28 = (__m128)LODWORD(body->pv.position.rotation.elt[0][2]);
  v28.m128_f32[0] = v28.m128_f32[0] * v85.m128_f32[0];
  v78 = v28;
  v25.m128_f32[0] = v25.m128_f32[0] * body->pv.position.rotation.elt[1][2];
  v84 = v25;
  v29 = body->pv.position.rotation.elt[2][2];
  v30 = v75;
  v83 = v26;
  v30.m128_f32[0] = v75.m128_f32[0] - v26.m128_f32[0];
  v77 = _mm_and_ps(v30, (__m128)xmmword_3E5B40);
  v80 = v29 * v74;
  v79 = this->maxTorque.x;
  v31 = root->cofm;
  if ( v31 )
  {
    RBX::Cofm::updateIfDirty(root->cofm);
    v73.elt[2][2] = v31->branch.moment.elt[2][2];
    v32 = *(_OWORD *)&v31->branch.moment.elt[0][0];
    v33 = *(_OWORD *)&v31->branch.moment.elt[1][1];
  }
  else
  {
    if ( !root->isMassless || root->root == root )
      v34 = &root->bodyMass.moment;
    else
      v34 = (RBX::Matrix3 *)byte_58DF6C;
    v73.elt[2][2] = v34->elt[2][2];
    v32 = *(_OWORD *)&v34->elt[0][0];
    v33 = *(_OWORD *)&v34->elt[1][1];
  }
  *(_OWORD *)&v73.elt[1][1] = v33;
  *(_OWORD *)&v73.elt[0][0] = v32;
  v72 = COERCE_FLOAT(RBX::Math::toDiagonal(&v73));
  v35.m128_f32[0] = v79 * v72;
  v36 = v83;
  v36.m128_f32[0] = v83.m128_f32[0] + v75.m128_f32[0];
  v37 = _mm_cmplt_ss(v77, v35);
  v38 = _mm_andnot_ps(v37, v36);
  v39 = _mm_and_ps(v37, v75);
  v40 = v81;
  v40.m128_f32[0] = v81.m128_f32[0] - v82.m128_f32[0];
  v75 = _mm_and_ps(v40, (__m128)xmmword_3E5B40);
  v77 = _mm_or_ps(v39, v38);
  v83.m128_i32[0] = LODWORD(this->maxTorque.y);
  v41 = root->cofm;
  if ( v41 )
  {
    RBX::Cofm::updateIfDirty(root->cofm);
    v73.elt[2][2] = v41->branch.moment.elt[2][2];
    v42 = *(_OWORD *)&v41->branch.moment.elt[0][0];
    v43 = *(_OWORD *)&v41->branch.moment.elt[1][1];
  }
  else
  {
    if ( !root->isMassless || root->root == root )
      v44 = &root->bodyMass.moment;
    else
      v44 = (RBX::Matrix3 *)byte_58DF6C;
    v73.elt[2][2] = v44->elt[2][2];
    v42 = *(_OWORD *)&v44->elt[0][0];
    v43 = *(_OWORD *)&v44->elt[1][1];
  }
  *(_OWORD *)&v73.elt[1][1] = v43;
  *(_OWORD *)&v73.elt[0][0] = v42;
  v45 = v78;
  v45.m128_f32[0] = v78.m128_f32[0] + v84.m128_f32[0];
  v78 = v45;
  v45.m128_u64[0] = (unsigned __int64)RBX::Math::toDiagonal(&v73);
  v46.m128_f32[0] = v83.m128_f32[0] * _mm_shuffle_ps(v45, v45, 229).m128_f32[0];
  v47 = v82;
  v47.m128_f32[0] = v82.m128_f32[0] - v76.m128_f32[0];
  v48 = _mm_cmplt_ss(v75, v46);
  v75 = _mm_or_ps(_mm_and_ps(v48, v81), _mm_andnot_ps(v48, v47));
  v81.m128_f32[0] = this->kTurnD * 0.052631579;
  RBX::Body::updatePV(body);
  RBX::Body::updatePV(body);
  v45.m128_i32[0] = LODWORD(body->pv.velocity.rotational.x);
  v46.m128_i32[0] = LODWORD(body->pv.velocity.rotational.y);
  v49 = body->pv.velocity.rotational.z;
  v47.m128_f32[0] = (float)(body->pv.position.rotation.elt[1][0] * v46.m128_f32[0])
                  + (float)(body->pv.position.rotation.elt[0][0] * v45.m128_f32[0]);
  v45.m128_f32[0] = v45.m128_f32[0] * body->pv.position.rotation.elt[0][1];
  v82.m128_f32[0] = (float)(body->pv.position.rotation.elt[2][0] * v49) + v47.m128_f32[0];
  v50 = (float)(v46.m128_f32[0] * body->pv.position.rotation.elt[1][1]) + v45.m128_f32[0];
  v51 = v49 * body->pv.position.rotation.elt[2][1];
  v52 = root->cofm;
  if ( v52 )
  {
    v53 = root->cofm;
    v76.m128_f32[0] = v50;
    v84.m128_f32[0] = v51;
    RBX::Cofm::updateIfDirty(v53);
    v51 = v84.m128_f32[0];
    v50 = v76.m128_f32[0];
    v73.elt[2][2] = v52->branch.moment.elt[2][2];
    v54 = *(_OWORD *)&v52->branch.moment.elt[0][0];
    v55 = *(_OWORD *)&v52->branch.moment.elt[1][1];
  }
  else
  {
    if ( !root->isMassless || root->root == root )
      v56 = &root->bodyMass.moment;
    else
      v56 = (RBX::Matrix3 *)byte_58DF6C;
    v73.elt[2][2] = v56->elt[2][2];
    v54 = *(_OWORD *)&v56->elt[0][0];
    v55 = *(_OWORD *)&v56->elt[1][1];
  }
  *(_OWORD *)&v73.elt[1][1] = v55;
  *(_OWORD *)&v73.elt[0][0] = v54;
  v57 = v78;
  v57.m128_f32[0] = v78.m128_f32[0] + v80;
  v78 = v57;
  v76.m128_f32[0] = v50 + v51;
  v57.m128_f32[0] = COERCE_FLOAT(RBX::Math::toDiagonal(&v73));
  v58 = v82.m128_f32[0] * (float)(v57.m128_f32[0] * v81.m128_f32[0]);
  v59 = v77;
  v59.m128_f32[0] = v77.m128_f32[0] - v58;
  v77 = v59;
  v60 = root->cofm;
  if ( v60 )
  {
    RBX::Cofm::updateIfDirty(root->cofm);
    v73.elt[2][2] = v60->branch.moment.elt[2][2];
    v61 = *(__m128 *)&v60->branch.moment.elt[0][0];
    v62 = *(_OWORD *)&v60->branch.moment.elt[1][1];
  }
  else
  {
    if ( !root->isMassless || root->root == root )
      v63 = &root->bodyMass.moment;
    else
      v63 = (RBX::Matrix3 *)byte_58DF6C;
    v73.elt[2][2] = v63->elt[2][2];
    v61 = *(__m128 *)&v63->elt[0][0];
    v62 = *(_OWORD *)&v63->elt[1][1];
  }
  *(_OWORD *)&v73.elt[1][1] = v62;
  *(__m128 *)&v73.elt[0][0] = v61;
  v61.m128_u64[0] = (unsigned __int64)RBX::Math::toDiagonal(&v73);
  v64 = v75;
  v64.m128_f32[0] = v75.m128_f32[0]
                  - (float)(v76.m128_f32[0] * (float)(v81.m128_f32[0] * _mm_shuffle_ps(v61, v61, 229).m128_f32[0]));
  v75 = _mm_unpacklo_ps(v64, v78);
  RBX::Body::updatePV(body);
  v65 = _mm_mul_ps((__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[0][1], v75);
  v66 = _mm_mul_ps((__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[1][1], v75);
  v67 = _mm_add_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v66, v65, 17), v65, 226),
          _mm_add_ps(
            _mm_unpacklo_ps(v65, v66),
            _mm_mul_ps(
              _mm_shuffle_ps(v77, v77, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(body->pv.position.rotation.elt[0][0]),
                (__m128)LODWORD(body->pv.position.rotation.elt[1][0])))));
  v68 = _mm_mul_ps((__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[2][1], v75);
  *(_QWORD *)&result.x = _mm_sub_ps(v67, v85).m128_u64[0];
  result.z = (float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0]
                   + (float)((float)(v77.m128_f32[0] * body->pv.position.rotation.elt[2][0]) + v68.m128_f32[0]))
           - v74;
  return result;
}


// Address: 0x17f7110 | Name: _ZN3RBX8BodyGyro11onPDChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::BodyGyro::onPDChanged(RBX::BodyGyro *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  world = this->world;
  if ( world )
  {
    pi = this->part.pn.pi_;
    use_count = pi->use_count_;
    do
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v6 != use_count );
    RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x17f71c0 | Name: _ZN3RBX8BodyGyro12setMaxTorqueEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyGyro::setMaxTorque(RBX::BodyGyro *this, RBX::Vector3 value)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  if ( value.x != this->maxTorque.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->maxTorque.y
    || this->maxTorque.z != value.z )
  {
    _mm_storel_ps((double *)&this->maxTorque.x, *(__m128 *)&value.x);
    this->maxTorque.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyGyro::prop_maxTorque);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17f72c0 | Name: _ZN3RBX8BodyGyro9setCFrameEN3G3D15CoordinateFrameE
void __fastcall RBX::BodyGyro::setCFrame(RBX::BodyGyro *this, RBX::CoordinateFrame value)
{
  RBX::CoordinateFrame *p_cframe; // rbx
  __int128 v4; // xmm0
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett

  p_cframe = &this->cframe;
  if ( value.translation.x != this->cframe.translation.x
    || value.translation.y != this->cframe.translation.y
    || value.translation.z != this->cframe.translation.z
    || !G3D::Matrix3::operator==(&value.rotation, &p_cframe->rotation) )
  {
    this->cframe.rotation.elt[2][2] = value.rotation.elt[2][2];
    v4 = *(_OWORD *)&value.rotation.elt[0][0];
    *(_OWORD *)&this->cframe.rotation.elt[1][1] = *(_OWORD *)&value.rotation.elt[1][1];
    *(_OWORD *)&p_cframe->rotation.elt[0][0] = v4;
    this->cframe.translation = value.translation;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyGyro::prop_cframe);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v8 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v8 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17f7400 | Name: _ZN3RBX8BodyGyroC2Ev
void __fastcall RBX::BodyGyro::BodyGyro(RBX::BodyGyro *this)
{
  RBX::BodyMover::BodyMover(this, "BodyGyro");
  this->_vptr$EventSource = (int (**)(void))&off_28EC028;
  this->_vptr$IPipelined = (int (**)(void))&off_28EC1A8;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28EC290;
  this->_vptr$Connector = (int (**)(void))&off_28EC2D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28E9CD0;
  this->_vptr$IPipelined = (int (**)(void))off_28E9E50;
  this->_vptr$SpanningEdge = (int (**)(void))off_28E9F38;
  this->_vptr$Connector = (int (**)(void))&off_28E9F80;
  *(_OWORD *)&this->kP = xmmword_3EA890;
  *(_OWORD *)&this->maxTorque.z = xmmword_3E8600;
  *(_OWORD *)&this->cframe.rotation.elt[1][0] = *(_OWORD *)&up.x;
  *(_QWORD *)&this->cframe.rotation.elt[2][1] = 0x3F80000000000000LL;
  *(_OWORD *)&this->instabilityDetectorZ.lastCurvature = 0;
  *(_OWORD *)&this->instabilityDetectorY.magnitudeEMA = 0;
  *(_OWORD *)&this->instabilityDetectorY.confidence = 0;
  *(_OWORD *)&this->instabilityDetectorX.lastPoint = 0;
  *(_OWORD *)&this->cframe.translation.x = 0;
  this->blocksLocalSim = 1;
}


// Address: 0x17f7510 | Name: _ZN3RBX8BodyGyroD2Ev
void __fastcall RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::Solver::ConstraintBodyAngularVelocity *angularVelocityConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28E9CD0;
  this->_vptr$IPipelined = (int (**)(void))off_28E9E50;
  this->_vptr$SpanningEdge = (int (**)(void))off_28E9F38;
  this->_vptr$Connector = (int (**)(void))&off_28E9F80;
  if ( this->angularVelocityConstraint )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim(&this->RBX::KernelJoint);
    angularVelocityConstraint = this->angularVelocityConstraint;
    if ( angularVelocityConstraint )
      (*((void (__fastcall **)(RBX::Solver::ConstraintBodyAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
       + 1))(angularVelocityConstraint);
  }
  RBX::BodyMover::~BodyMover(this);
}


// Address: 0x17f75a0 | Name: _ZThn128_N3RBX8BodyGyroD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::BodyMover *v1; // rbx
  int (**v2)(void); // rdi

  v1 = (RBX::BodyGyro *)((char *)this - 128);
  *((_QWORD *)this - 16) = off_28E9CD0;
  this->_vptr$EventSource = (int (**)(void))off_28E9E50;
  this->RBX::DescribedCreatable<RBX::BodyGyro,RBX::BodyMover>::RBX::BodyMover::RBX::Described<RBX::BodyMover,RBX::Instance>::RBX::Instance::RBX::GuidItem<RBX::Instance>::guid = (RBX::Guid)off_28E9F38;
  this->RBX::DescribedCreatable<RBX::BodyGyro,RBX::BodyMover>::RBX::BodyMover::RBX::KernelJoint::RBX::Joint::RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_ = (boost::intrusive::list_node<void *>::node_ptr)&off_28E9F80;
  if ( *(_QWORD *)&this->kP )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)this);
    v2 = v1[1]._vptr$IPipelined;
    if ( v2 )
      (*((void (__fastcall **)(int (**)(void)))*v2 + 1))(v2);
  }
  RBX::BodyMover::~BodyMover(v1);
}


// Address: 0x17f7620 | Name: _ZThn176_N3RBX8BodyGyroD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::BodyMover *v1; // rbx
  int (**v2)(void); // rdi

  v1 = (RBX::BodyGyro *)((char *)this - 176);
  *((_QWORD *)this - 22) = off_28E9CD0;
  *((_QWORD *)this - 6) = off_28E9E50;
  this->_vptr$EventSource = (int (**)(void))off_28E9F38;
  this->prim1 = (RBX::Primitive *)&off_28E9F80;
  if ( *(_QWORD *)&this->lastWakeForce.x )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)((char *)this - 48));
    v2 = v1[1]._vptr$IPipelined;
    if ( v2 )
      (*((void (__fastcall **)(int (**)(void)))*v2 + 1))(v2);
  }
  RBX::BodyMover::~BodyMover(v1);
}


// Address: 0x17f76b0 | Name: _ZThn336_N3RBX8BodyGyroD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::BodyMover *v1; // r14
  __int64 v2; // rdi

  v1 = (RBX::BodyGyro *)((char *)this - 336);
  *((_QWORD *)this - 42) = off_28E9CD0;
  *((_QWORD *)this - 26) = off_28E9E50;
  *((_QWORD *)this - 20) = off_28E9F38;
  this->_vptr$EventSource = (int (**)(void))&off_28E9F80;
  if ( *(_QWORD *)&this->jointCoord0.rotation.elt[0][2] )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)this - 1);
    v2 = *(_QWORD *)&this->jointCoord0.rotation.elt[0][2];
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  RBX::BodyMover::~BodyMover(v1);
}


// Address: 0x17f7740 | Name: _ZN3RBX8BodyGyroD0Ev
void __fastcall RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::Solver::ConstraintBodyAngularVelocity *angularVelocityConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28E9CD0;
  this->_vptr$IPipelined = (int (**)(void))off_28E9E50;
  this->_vptr$SpanningEdge = (int (**)(void))off_28E9F38;
  this->_vptr$Connector = (int (**)(void))&off_28E9F80;
  if ( this->angularVelocityConstraint )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim(&this->RBX::KernelJoint);
    angularVelocityConstraint = this->angularVelocityConstraint;
    if ( angularVelocityConstraint )
      (*((void (__fastcall **)(RBX::Solver::ConstraintBodyAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
       + 1))(angularVelocityConstraint);
  }
  RBX::BodyMover::~BodyMover(this);
  operator delete(this);
}


// Address: 0x17f77d0 | Name: _ZThn128_N3RBX8BodyGyroD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::BodyMover *v1; // rbx
  int (**v2)(void); // rdi

  v1 = (RBX::BodyGyro *)((char *)this - 128);
  *((_QWORD *)this - 16) = off_28E9CD0;
  this->_vptr$EventSource = (int (**)(void))off_28E9E50;
  this->RBX::DescribedCreatable<RBX::BodyGyro,RBX::BodyMover>::RBX::BodyMover::RBX::Described<RBX::BodyMover,RBX::Instance>::RBX::Instance::RBX::GuidItem<RBX::Instance>::guid = (RBX::Guid)off_28E9F38;
  this->RBX::DescribedCreatable<RBX::BodyGyro,RBX::BodyMover>::RBX::BodyMover::RBX::KernelJoint::RBX::Joint::RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_ = (boost::intrusive::list_node<void *>::node_ptr)&off_28E9F80;
  if ( *(_QWORD *)&this->kP )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)this);
    v2 = v1[1]._vptr$IPipelined;
    if ( v2 )
      (*((void (__fastcall **)(int (**)(void)))*v2 + 1))(v2);
  }
  RBX::BodyMover::~BodyMover(v1);
  operator delete(v1);
}


// Address: 0x17f7860 | Name: _ZThn176_N3RBX8BodyGyroD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::BodyMover *v1; // rbx
  int (**v2)(void); // rdi

  v1 = (RBX::BodyGyro *)((char *)this - 176);
  *((_QWORD *)this - 22) = off_28E9CD0;
  *((_QWORD *)this - 6) = off_28E9E50;
  this->_vptr$EventSource = (int (**)(void))off_28E9F38;
  this->prim1 = (RBX::Primitive *)&off_28E9F80;
  if ( *(_QWORD *)&this->lastWakeForce.x )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)((char *)this - 48));
    v2 = v1[1]._vptr$IPipelined;
    if ( v2 )
      (*((void (__fastcall **)(int (**)(void)))*v2 + 1))(v2);
  }
  RBX::BodyMover::~BodyMover(v1);
  operator delete(v1);
}


// Address: 0x17f78f0 | Name: _ZThn336_N3RBX8BodyGyroD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyGyro::~BodyGyro(RBX::BodyGyro *this)
{
  RBX::BodyMover *v1; // r14
  __int64 v2; // rdi

  v1 = (RBX::BodyGyro *)((char *)this - 336);
  *((_QWORD *)this - 42) = off_28E9CD0;
  *((_QWORD *)this - 26) = off_28E9E50;
  *((_QWORD *)this - 20) = off_28E9F38;
  this->_vptr$EventSource = (int (**)(void))&off_28E9F80;
  if ( *(_QWORD *)&this->jointCoord0.rotation.elt[0][2] )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)this - 1);
    v2 = *(_QWORD *)&this->jointCoord0.rotation.elt[0][2];
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  RBX::BodyMover::~BodyMover(v1);
  operator delete(v1);
}


// Address: 0x17f7990 | Name: _ZN3RBX8BodyGyro9stepWorldEv
void __fastcall RBX::BodyGyro::stepWorld(RBX::BodyGyro *this)
{
  ;
}


// Address: 0x17f79a0 | Name: _ZThn128_N3RBX8BodyGyro9stepWorldEv
void __fastcall `non-virtual thunk to'RBX::BodyGyro::stepWorld(RBX::BodyGyro *this)
{
  ;
}


// Address: 0x17f79b0 | Name: _ZN3RBX8BodyGyro11putInKernelEPNS_6KernelE
void __fastcall RBX::BodyGyro::putInKernel(RBX::BodyGyro *this, RBX::Kernel *_kernel)
{
  RBX::KernelJoint *v4; // r15
  RBX::Primitive *prim1; // r12
  RBX::Solver::ConstraintBodyAngularVelocity *angularVelocityConstraint; // rsi
  RBX::Solver::ConstraintBodyAngularVelocity *v7; // rdi
  RBX::Body *v8; // rbp
  RBX::Solver::ConstraintBodyAngularVelocity *v9; // r13

  v4 = &this->RBX::KernelJoint;
  RBX::KernelJoint::putInKernel(&this->RBX::KernelJoint, _kernel);
  prim1 = this->prim1;
  angularVelocityConstraint = this->angularVelocityConstraint;
  if ( !angularVelocityConstraint )
  {
LABEL_7:
    v8 = (RBX::Body *)((char *)this->prim0 + 152);
    v9 = (RBX::Solver::ConstraintBodyAngularVelocity *)operator new(0x88u);
    RBX::Solver::ConstraintBodyAngularVelocity::ConstraintBodyAngularVelocity(
      v9,
      v8,
      (RBX::Body *)((char *)prim1 + 152));
    this->angularVelocityConstraint = v9;
    RBX::Joint::checkIncrementRootMovingAssemblyBlockLocalSim(v4);
    angularVelocityConstraint = this->angularVelocityConstraint;
    goto LABEL_8;
  }
  if ( angularVelocityConstraint->bodyA->RBX::Solver::Constraint::uid != *((_QWORD *)this->prim0 + 24)
    || angularVelocityConstraint->bodyB->uid != *((_QWORD *)prim1 + 24) )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim(v4);
    v7 = this->angularVelocityConstraint;
    if ( v7 )
      (*((void (__fastcall **)(RBX::Solver::ConstraintBodyAngularVelocity *))v7->_vptr$InteractingPair + 1))(v7);
    this->angularVelocityConstraint = 0;
    prim1 = this->prim1;
    goto LABEL_7;
  }
LABEL_8:
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintBodyAngularVelocity *))_kernel->pgsSolver->_vptr$SolverInterface
   + 4))(
    _kernel->pgsSolver,
    angularVelocityConstraint);
}


// Address: 0x17f7ab0 | Name: _ZN3RBX8BodyGyro6updateEv
void __fastcall RBX::BodyGyro::update(RBX::BodyGyro *this)
{
  RBX::Body *v1; // r12
  RBX::Body *v2; // r15
  RBX::Solver::ConstraintBodyAngularVelocity *v3; // r14

  if ( !this->angularVelocityConstraint )
  {
    v1 = (RBX::Body *)((char *)this->prim0 + 152);
    v2 = (RBX::Body *)((char *)this->prim1 + 152);
    v3 = (RBX::Solver::ConstraintBodyAngularVelocity *)operator new(0x88u);
    RBX::Solver::ConstraintBodyAngularVelocity::ConstraintBodyAngularVelocity(v3, v1, v2);
    this->angularVelocityConstraint = v3;
    RBX::Joint::checkIncrementRootMovingAssemblyBlockLocalSim(&this->RBX::KernelJoint);
  }
}


// Address: 0x17f7b40 | Name: _ZThn128_N3RBX8BodyGyro11putInKernelEPNS_6KernelE
void __fastcall `non-virtual thunk to'RBX::BodyGyro::putInKernel(RBX::BodyGyro *this, RBX::Kernel *_kernel)
{
  RBX::BodyGyro::putInKernel((RBX::BodyGyro *)((char *)this - 128), _kernel);
}


// Address: 0x17f7b50 | Name: _ZN3RBX8BodyGyro16removeFromKernelEv
void __fastcall RBX::BodyGyro::removeFromKernel(RBX::BodyGyro *this)
{
  RBX::Kernel *Kernel; // rax

  if ( this->angularVelocityConstraint )
  {
    Kernel = RBX::IPipelined::getKernel(&this->RBX::KernelJoint);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintBodyAngularVelocity *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->angularVelocityConstraint);
  }
  RBX::KernelJoint::removeFromKernel(&this->RBX::KernelJoint);
}


// Address: 0x17f7b90 | Name: _ZThn128_N3RBX8BodyGyro16removeFromKernelEv
void __fastcall `non-virtual thunk to'RBX::BodyGyro::removeFromKernel(RBX::BodyGyro *this)
{
  RBX::Kernel *Kernel; // rax

  if ( *(_QWORD *)&this->kP )
  {
    Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, _QWORD))Kernel->pgsSolver->_vptr$SolverInterface + 5))(
      Kernel->pgsSolver,
      *(_QWORD *)&this->kP);
  }
  RBX::KernelJoint::removeFromKernel((RBX::KernelJoint *)this);
}


// Address: 0x17f7bd0 | Name: _ZN3RBX8BodyGyro16computeForceImplEbPNS_4BodyES2_RN3G3D7Vector3ES5_
void __fastcall RBX::BodyGyro::computeForceImpl(
        RBX::BodyGyro *this,
        bool throttling,
        RBX::Body *body,
        RBX::Body *root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  __m128 v6; // xmm0
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  __m128 z_low; // xmm5
  __m128 v14; // xmm0
  __m128 v15; // xmm4
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  __m128 v18; // xmm5
  RBX::Cofm *cofm; // rbx
  RBX::Cofm *v20; // rdi
  __m128 v21; // xmm0
  __int128 v22; // xmm1
  RBX::Matrix3 *p_moment; // rax
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  RBX::Cofm *v26; // rbx
  __m128 v27; // xmm0
  __int128 v28; // xmm1
  RBX::Matrix3 *v29; // r15
  __m128 v30; // xmm2
  float v31; // xmm1_4
  RBX::Solver::ConstraintBodyAngularVelocity *angularVelocityConstraint; // rax
  float v33; // xmm0_4
  RBX::Solver::ConstraintBodyAngularVelocity *v34; // rax
  RBX::Solver::ConstraintBodyAngularVelocity *v35; // rax
  RBX::Matrix3 v36; // [rsp+0h] [rbp-B8h] BYREF
  __m128 v37; // [rsp+30h] [rbp-88h]
  __m128 v38; // [rsp+40h] [rbp-78h]
  __m128 v39; // [rsp+50h] [rbp-68h]
  __m128 v40; // [rsp+60h] [rbp-58h]
  __m128 v41; // [rsp+70h] [rbp-48h]
  __m128 v42; // [rsp+80h] [rbp-38h]
  RBX::Vector3 v43; // 0:kr00_12.12
  RBX::Vector3 v44; // 0:kr14_12.12
  RBX::Vector3 v45; // 0:kr20_12.12
  RBX::Vector3 v46; // 0:kr34_12.12

  v43 = RBX::BodyGyro::computeBalanceTorque(this, body, root);
  v6.m128_i32[0] = LODWORD(v43.x);
  v6.m128_i32[1] = LODWORD(v43.y);
  _mm_storel_ps((double *)&torque->x, v6);
  torque->z = v43.z;
  v44 = RBX::BodyGyro::computeOrientationTorque(this, body, root);
  v6.m128_i32[0] = LODWORD(v44.x);
  v6.m128_i32[1] = LODWORD(v44.y);
  torque->x = torque->x + v44.x;
  torque->y = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + torque->y;
  torque->z = v44.z + torque->z;
  if ( this->world && this->angularVelocityConstraint )
  {
    RBX::Body::updatePV(body);
    x_low = (__m128)LODWORD(torque->x);
    y_low = (__m128)LODWORD(torque->y);
    z_low = (__m128)LODWORD(torque->z);
    v37 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              (__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[2][0]),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                (__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[1][0]),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                (__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[0][0])));
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * body->pv.position.rotation.elt[2][2])
                      + (float)((float)(y_low.m128_f32[0] * body->pv.position.rotation.elt[1][2])
                              + (float)(x_low.m128_f32[0] * body->pv.position.rotation.elt[0][2]));
    v38 = z_low;
    RBX::Body::updatePV(body);
    RBX::Body::updatePV(body);
    v14 = (__m128)LODWORD(body->pv.velocity.rotational.x);
    v17 = (__m128)LODWORD(body->pv.velocity.rotational.y);
    v18 = (__m128)LODWORD(body->pv.velocity.rotational.z);
    v15 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v17, v17, 224),
              (__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[1][0]),
            _mm_mul_ps(
              _mm_shuffle_ps(v14, v14, 224),
              (__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[0][0]));
    v16 = _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), (__m128)*(unsigned __int64 *)&body->pv.position.rotation.elt[2][0]);
    v17.m128_f32[0] = (float)(v17.m128_f32[0] * body->pv.position.rotation.elt[1][2])
                    + (float)(v14.m128_f32[0] * body->pv.position.rotation.elt[0][2]);
    v18.m128_f32[0] = v18.m128_f32[0] * body->pv.position.rotation.elt[2][2];
    cofm = root->cofm;
    if ( cofm )
    {
      v20 = root->cofm;
      v40 = v17;
      v39 = v15;
      v42 = v18;
      v41 = v16;
      RBX::Cofm::updateIfDirty(v20);
      v18.m128_i32[0] = v42.m128_i32[0];
      v15 = v39;
      v36.elt[2][2] = cofm->branch.moment.elt[2][2];
      v21 = *(__m128 *)&cofm->branch.moment.elt[0][0];
      v22 = *(_OWORD *)&cofm->branch.moment.elt[1][1];
    }
    else
    {
      if ( !root->isMassless || root->root == root )
        p_moment = &root->bodyMass.moment;
      else
        p_moment = (RBX::Matrix3 *)byte_58DF6C;
      v36.elt[2][2] = p_moment->elt[2][2];
      v21 = *(__m128 *)&p_moment->elt[0][0];
      v22 = *(_OWORD *)&p_moment->elt[1][1];
    }
    *(_OWORD *)&v36.elt[1][1] = v22;
    *(__m128 *)&v36.elt[0][0] = v21;
    v39 = _mm_add_ps(v15, v16);
    v17.m128_f32[0] = v17.m128_f32[0] + v18.m128_f32[0];
    v40 = v17;
    v45 = RBX::Math::toDiagonal(&v36);
    v21.m128_i32[0] = LODWORD(v45.x);
    v21.m128_i32[1] = LODWORD(v45.y);
    v37 = _mm_div_ps(v37, v21);
    v24 = v38;
    v24.m128_f32[0] = v38.m128_f32[0] / v45.z;
    v38 = v24;
    v24.m128_f32[0] = RBX::Constants::worldDt();
    v25 = v38;
    v25.m128_f32[0] = v38.m128_f32[0] * v24.m128_f32[0];
    v38 = v25;
    v37 = _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v37);
    v26 = root->cofm;
    if ( v26 )
    {
      RBX::Cofm::updateIfDirty(root->cofm);
      v36.elt[2][2] = v26->branch.moment.elt[2][2];
      v27 = *(__m128 *)&v26->branch.moment.elt[0][0];
      v28 = *(_OWORD *)&v26->branch.moment.elt[1][1];
    }
    else
    {
      if ( !root->isMassless || root->root == root )
        v29 = &root->bodyMass.moment;
      else
        v29 = (RBX::Matrix3 *)byte_58DF6C;
      v36.elt[2][2] = v29->elt[2][2];
      v27 = *(__m128 *)&v29->elt[0][0];
      v28 = *(_OWORD *)&v29->elt[1][1];
    }
    *(_OWORD *)&v36.elt[1][1] = v28;
    *(__m128 *)&v36.elt[0][0] = v27;
    v46 = RBX::Math::toDiagonal(&v36);
    v27.m128_i32[0] = LODWORD(v46.x);
    v27.m128_i32[1] = LODWORD(v46.y);
    v30 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->maxTorque.x, v27);
    v31 = v46.z * this->maxTorque.z;
    angularVelocityConstraint = this->angularVelocityConstraint;
    v33 = v40.m128_f32[0] + v38.m128_f32[0];
    _mm_storel_ps((double *)&angularVelocityConstraint->targetAngularVelocity.x, _mm_add_ps(v39, v37));
    angularVelocityConstraint->targetAngularVelocity.z = v33;
    v34 = this->angularVelocityConstraint;
    _mm_storel_ps((double *)&v34->maxTorque.x, v30);
    v34->maxTorque.z = v31;
    v35 = this->angularVelocityConstraint;
    _mm_storel_ps((double *)&v35->minTorque.x, _mm_xor_ps(v30, *(__m128 *)&stru_3E4970.x));
    v35->minTorque.z = -v31;
    *(_QWORD *)&torque->x = 0;
    torque->z = 0.0;
  }
}


// Address: 0x17f7f20 | Name: _ZN3RBX8BodyGyro20computeBalanceTorqueEPNS_4BodyES2_
RBX::Vector3 __fastcall RBX::BodyGyro::computeBalanceTorque(RBX::BodyGyro *this, RBX::Body *body, RBX::Body *root)
{
  __m128d x_low; // xmm0
  __m128 v5; // xmm1
  __m128d v6; // xmm0
  __m128d v7; // xmm2
  __m128d v8; // xmm0
  __m128 v9; // xmm0
  __m128d z_low; // xmm0
  unsigned __int64 v11; // xmm3_8
  __m128d v12; // xmm0
  __m128d v13; // xmm2
  __m128d v14; // xmm0
  float v15; // xmm2_4
  float v16; // xmm3_4
  __m128 v17; // xmm4
  float kP; // ebp
  float kD; // r12d
  __m128i v20; // xmm1
  __m128i v21; // xmm2
  __m128i v22; // xmm0
  float v23; // xmm1_4
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  float v26; // xmm1_4
  __m128 v27; // xmm0
  __m128 v28; // xmm0
  float v29; // xmm2_4
  float v30; // xmm1_4
  float x; // xmm1_4
  float y; // xmm2_4
  __m128 v33; // xmm4
  __m128 v34; // xmm3
  __m128 v35; // xmm3
  RBX::Cofm *cofm; // rbx
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  RBX::Matrix3 *p_moment; // rax
  __m128 v40; // xmm1
  __m128 v41; // xmm0
  RBX::Cofm *v42; // rbx
  __int128 v43; // xmm0
  RBX::Matrix3 *v44; // r14
  __m128 v45; // xmm0
  float v47; // xmm0_4
  float z; // xmm1_4
  float v49; // [rsp+8h] [rbp-C0h]
  float lastTangent; // [rsp+8h] [rbp-C0h]
  float v51; // [rsp+8h] [rbp-C0h]
  float confidence; // [rsp+Ch] [rbp-BCh]
  float lastPoint; // [rsp+Ch] [rbp-BCh]
  unsigned __int64 v54; // [rsp+10h] [rbp-B8h]
  unsigned __int64 v55; // [rsp+10h] [rbp-B8h]
  float v56; // [rsp+10h] [rbp-B8h]
  __m128 v57; // [rsp+10h] [rbp-B8h]
  __m128 v58; // [rsp+10h] [rbp-B8h]
  double v59; // [rsp+20h] [rbp-A8h]
  double v60; // [rsp+20h] [rbp-A8h]
  __m128 v61; // [rsp+20h] [rbp-A8h]
  __m128 v62; // [rsp+20h] [rbp-A8h]
  __m128 v63; // [rsp+20h] [rbp-A8h]
  float v64; // [rsp+3Ch] [rbp-8Ch]
  float v65; // [rsp+40h] [rbp-88h]
  float v66; // [rsp+40h] [rbp-88h]
  RBX::Matrix3 m; // [rsp+50h] [rbp-78h] BYREF
  __m128 v68; // [rsp+80h] [rbp-48h]
  __m128 v69; // [rsp+90h] [rbp-38h]
  G3D::Vector3 v70; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128d)LODWORD(this->maxTorque.x);
  v5.m128_i32[0] = 0;
  if ( *(float *)x_low.m128d_f64 != 0.0 )
  {
    v6 = _mm_and_pd(x_low, (__m128d)xmmword_3E5B40);
    v59 = *(float *)v6.m128d_f64;
    *(double *)&v54 = *(float *)v6.m128d_f64 + 1.0;
    v6.m128d_f64[0] = G3D::inf();
    v7 = (__m128d)v54;
    v7.m128d_f64[0] = *(double *)&v54 * 0.000009999999747378752;
    v8 = _mm_cmpeq_sd(v6, (__m128d)v54);
    v5 = 0;
    v9 = (__m128)_mm_or_pd(_mm_and_pd(v8, (__m128d)0x3EE4F8B580000000uLL), _mm_andn_pd(v8, v7));
    if ( *(double *)v9.m128_u64 < v59 )
      goto LABEL_5;
  }
  z_low = (__m128d)LODWORD(this->maxTorque.z);
  v11 = 0;
  if ( *(float *)z_low.m128d_f64 != v5.m128_f32[0] )
  {
    v12 = _mm_and_pd(z_low, (__m128d)xmmword_3E5B40);
    v60 = *(float *)v12.m128d_f64;
    *(double *)&v55 = *(float *)v12.m128d_f64 + 1.0;
    v12.m128d_f64[0] = G3D::inf();
    v13 = (__m128d)v55;
    v13.m128d_f64[0] = *(double *)&v55 * 0.000009999999747378752;
    v14 = _mm_cmpeq_sd(v12, (__m128d)v55);
    v5 = 0;
    v9 = (__m128)_mm_or_pd(_mm_and_pd(v14, (__m128d)0x3EE4F8B580000000uLL), _mm_andn_pd(v14, v13));
    v11 = 0;
    if ( *(double *)v9.m128_u64 < v60 )
    {
LABEL_5:
      RBX::Body::updatePV(body);
      v70 = G3D::Matrix3::column(&this->cframe.rotation, 1);
      v9.m128_i32[0] = LODWORD(v70.x);
      v9.m128_i32[1] = LODWORD(v70.y);
      v15 = body->pv.position.rotation.elt[0][2] * v70.x;
      v9.m128_f32[0] = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
      v16 = (float)(body->pv.position.rotation.elt[1][0] * v9.m128_f32[0])
          + (float)(body->pv.position.rotation.elt[0][0] * v70.x);
      v17 = (__m128)LODWORD(body->pv.position.rotation.elt[2][0]);
      v9.m128_f32[0] = v9.m128_f32[0] * body->pv.position.rotation.elt[1][2];
      v17.m128_f32[0] = (float)(v17.m128_f32[0] * v70.z) + v16;
      v68 = v17;
      v5.m128_f32[0] = (float)(v70.z * body->pv.position.rotation.elt[2][2]) + (float)(v9.m128_f32[0] + v15);
      v61 = v5;
      kP = this->kP;
      kD = this->kD;
      v20 = _mm_cvtsi32_si128(LODWORD(kP));
      v56 = COERCE_FLOAT(_mm_cvtsi128_si32(v20));
      v9.m128_f32[0] = (float)(4.0 * *(float *)v20.m128i_i32) - (float)(kD * kD);
      if ( v9.m128_f32[0] >= 0.0 )
      {
        v49 = fsqrt(v9.m128_f32[0]) * 0.5;
        if ( (float)(RBX::Constants::worldDt() * v49) > 0.52359837 )
        {
          v23 = v49 * RBX::Constants::worldDt();
          v24 = (__m128i)0x3F060A8Bu;
          *(float *)v24.m128i_i32 = 0.52359837 / v23;
          v25 = (__m128i)LODWORD(kD);
          *(float *)v25.m128i_i32 = kD * *(float *)v24.m128i_i32;
          kD = COERCE_FLOAT(_mm_cvtsi128_si32(v25));
          *(float *)v24.m128i_i32 = (float)(*(float *)v24.m128i_i32 * *(float *)v24.m128i_i32) * v56;
          kP = COERCE_FLOAT(_mm_cvtsi128_si32(v24));
        }
      }
      else if ( (float)(0.5 * kD) > (float)(0.80000001 / RBX::Constants::worldDt()) )
      {
        v21 = (__m128i)0x3F4CCCCDu;
        *(float *)v21.m128i_i32 = 0.80000001 / (float)((float)(0.5 * kD) * RBX::Constants::worldDt());
        v22 = (__m128i)LODWORD(kD);
        *(float *)v22.m128i_i32 = kD * *(float *)v21.m128i_i32;
        kD = COERCE_FLOAT(_mm_cvtsi128_si32(v22));
        *(float *)v21.m128i_i32 = (float)(*(float *)v21.m128i_i32 * *(float *)v21.m128i_i32) * v56;
        kP = COERCE_FLOAT(_mm_cvtsi128_si32(v21));
      }
      confidence = this->instabilityDetectorX.confidence;
      v69.m128_i32[0] = LODWORD(this->instabilityDetectorX.lastPoint);
      lastTangent = this->instabilityDetectorX.lastTangent;
      v26 = (float)(v69.m128_f32[0] + lastTangent) + this->instabilityDetectorX.lastCurvature;
      v27 = v68;
      v27.m128_f32[0] = v68.m128_f32[0] - v26;
      v28 = _mm_and_ps(v27, (__m128)xmmword_3E5B40);
      v65 = fabs(v68.m128_f32[0]);
      v28.m128_f32[0] = expf(
                          (float)((float)(v28.m128_f32[0] * confidence)
                                / (float)(fmaxf(fabs(v26), v65) + 0.0000099999997))
                        * -2.0);
      v57 = v28;
      v29 = v68.m128_f32[0];
      v28.m128_f32[0] = v68.m128_f32[0] - v69.m128_f32[0];
      this->instabilityDetectorX.lastCurvature = (float)(v68.m128_f32[0] - v69.m128_f32[0]) - lastTangent;
      LODWORD(this->instabilityDetectorX.lastTangent) = v28.m128_i32[0];
      this->instabilityDetectorX.lastPoint = v29;
      this->instabilityDetectorX.confidence = (float)((float)(1.0 - confidence) * 0.1) + confidence;
      this->instabilityDetectorX.magnitudeEMA = (float)(this->instabilityDetectorX.magnitudeEMA * 0.0) + v65;
      lastPoint = this->instabilityDetectorZ.lastPoint;
      v51 = this->instabilityDetectorZ.lastTangent;
      v30 = (float)(lastPoint + v51) + this->instabilityDetectorZ.lastCurvature;
      v64 = this->instabilityDetectorZ.confidence;
      v69 = _mm_and_ps(v61, (__m128)xmmword_3E5B40);
      v66 = expf(
              (float)((float)(fabs(v61.m128_f32[0] - v30) * v64)
                    / (float)(fmaxf(fabs(v30), v69.m128_f32[0]) + 0.0000099999997))
            * -2.0);
      this->instabilityDetectorZ.lastCurvature = (float)(v61.m128_f32[0] - lastPoint) - v51;
      this->instabilityDetectorZ.lastTangent = v61.m128_f32[0] - lastPoint;
      LODWORD(this->instabilityDetectorZ.lastPoint) = v61.m128_i32[0];
      this->instabilityDetectorZ.confidence = (float)((float)(1.0 - v64) * 0.1) + v64;
      this->instabilityDetectorZ.magnitudeEMA = (float)(0.0 * this->instabilityDetectorZ.magnitudeEMA) + v69.m128_f32[0];
      RBX::Body::updatePV(body);
      RBX::Body::updatePV(body);
      x = body->pv.velocity.rotational.x;
      y = body->pv.velocity.rotational.y;
      v28.m128_i32[0] = LODWORD(body->pv.velocity.rotational.z);
      v33 = v61;
      v33.m128_f32[0] = (float)(v61.m128_f32[0] * kP)
                      - (float)((float)((float)(body->pv.position.rotation.elt[2][0] * v28.m128_f32[0])
                                      + (float)((float)(body->pv.position.rotation.elt[1][0] * y)
                                              + (float)(body->pv.position.rotation.elt[0][0] * x)))
                              * kD);
      v34 = v68;
      v34.m128_f32[0] = v68.m128_f32[0] * kP;
      v35 = _mm_xor_ps(v34, *(__m128 *)&stru_3E4970.x);
      v35.m128_f32[0] = v35.m128_f32[0]
                      - (float)((float)((float)(v28.m128_f32[0] * body->pv.position.rotation.elt[2][2])
                                      + (float)((float)(y * body->pv.position.rotation.elt[1][2])
                                              + (float)(x * body->pv.position.rotation.elt[0][2])))
                              * kD);
      v68 = v35;
      v33.m128_f32[0] = v33.m128_f32[0] * v66;
      v62 = v33;
      cofm = root->cofm;
      if ( cofm )
      {
        RBX::Cofm::updateIfDirty(root->cofm);
        m.elt[2][2] = cofm->branch.moment.elt[2][2];
        v37 = *(_OWORD *)&cofm->branch.moment.elt[0][0];
        v38 = *(_OWORD *)&cofm->branch.moment.elt[1][1];
      }
      else
      {
        if ( !root->isMassless || root->root == root )
          p_moment = &root->bodyMass.moment;
        else
          p_moment = (RBX::Matrix3 *)byte_58DF6C;
        m.elt[2][2] = p_moment->elt[2][2];
        v37 = *(_OWORD *)&p_moment->elt[0][0];
        v38 = *(_OWORD *)&p_moment->elt[1][1];
      }
      *(_OWORD *)&m.elt[1][1] = v38;
      *(_OWORD *)&m.elt[0][0] = v37;
      v47 = COERCE_FLOAT(RBX::Math::toDiagonal(&m));
      v40 = v62;
      v40.m128_f32[0] = v62.m128_f32[0] * v47;
      v63 = v40;
      v41 = v57;
      v41.m128_f32[0] = v57.m128_f32[0] * v68.m128_f32[0];
      v42 = root->cofm;
      v58 = v41;
      if ( v42 )
      {
        RBX::Cofm::updateIfDirty(v42);
        m.elt[2][2] = v42->branch.moment.elt[2][2];
        v43 = *(_OWORD *)&v42->branch.moment.elt[0][0];
        v5 = *(__m128 *)&v42->branch.moment.elt[1][1];
      }
      else
      {
        if ( !root->isMassless || root->root == root )
          v44 = &root->bodyMass.moment;
        else
          v44 = (RBX::Matrix3 *)byte_58DF6C;
        m.elt[2][2] = v44->elt[2][2];
        v43 = *(_OWORD *)&v44->elt[0][0];
        v5 = *(__m128 *)&v44->elt[1][1];
      }
      *(__m128 *)&m.elt[1][1] = v5;
      *(_OWORD *)&m.elt[0][0] = v43;
      z = RBX::Math::toDiagonal(&m).z;
      v45 = v58;
      v45.m128_f32[0] = v58.m128_f32[0] * z;
      RBX::Body::updatePV(body);
      v11 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v45, v45, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(body->pv.position.rotation.elt[0][2]),
                  (__m128)LODWORD(body->pv.position.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)0LL,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(body->pv.position.rotation.elt[0][1]),
                    (__m128)LODWORD(body->pv.position.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v63, v63, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(body->pv.position.rotation.elt[0][0]),
                    (__m128)LODWORD(body->pv.position.rotation.elt[1][0]))))).m128_u64[0];
      v5.m128_f32[0] = (float)((float)(v58.m128_f32[0] * z) * body->pv.position.rotation.elt[2][2])
                     + (float)((float)(0.0 * body->pv.position.rotation.elt[2][1])
                             + (float)(v63.m128_f32[0] * body->pv.position.rotation.elt[2][0]));
    }
  }
  *(_QWORD *)&result.x = v11;
  result.z = v5.m128_f32[0];
  return result;
}


// Address: 0x17f8610 | Name: _ZN3RBX8BodyGyro24computeOrientationTorqueEPNS_4BodyES2_
RBX::Vector3 __fastcall RBX::BodyGyro::computeOrientationTorque(RBX::BodyGyro *this, RBX::Body *body, RBX::Body *root)
{
  __m128 y_low; // xmm0
  unsigned __int64 v5; // xmm4_8
  __m128d v7; // xmm0
  __m128d v8; // xmm2
  __m128d v9; // xmm0
  __m128 v10; // xmm0
  float v11; // xmm3_4
  float kP; // ebp
  float kD; // r12d
  __m128i v14; // xmm1
  float v15; // xmm0_4
  __m128i v16; // xmm2
  __m128i v17; // xmm0
  float v18; // xmm1_4
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128 z_low; // xmm2
  RBX::Cofm *cofm; // rbx
  __m128 v23; // xmm0
  __int128 v24; // xmm1
  RBX::Matrix3 *p_moment; // r14
  __m128 v26; // xmm3
  float v28; // [rsp+8h] [rbp-90h]
  float lastTangent; // [rsp+8h] [rbp-90h]
  float v30; // [rsp+Ch] [rbp-8Ch]
  unsigned __int64 v31; // [rsp+10h] [rbp-88h]
  float v32; // [rsp+10h] [rbp-88h]
  float v33; // [rsp+10h] [rbp-88h]
  double v34; // [rsp+20h] [rbp-78h]
  float v35; // [rsp+20h] [rbp-78h]
  float confidence; // [rsp+38h] [rbp-60h]
  float lastPoint; // [rsp+3Ch] [rbp-5Ch]
  RBX::Matrix3 m; // [rsp+40h] [rbp-58h] BYREF
  G3D::Vector3 v39; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->maxTorque.y);
  result.z = 0.0;
  v5 = 0;
  if ( y_low.m128_f32[0] != 0.0 )
  {
    v7 = (__m128d)_mm_and_ps(y_low, (__m128)xmmword_3E5B40);
    v34 = *(float *)v7.m128d_f64;
    *(double *)&v31 = *(float *)v7.m128d_f64 + 1.0;
    v7.m128d_f64[0] = G3D::inf();
    v5 = 0;
    v8 = (__m128d)v31;
    v8.m128d_f64[0] = *(double *)&v31 * 0.000009999999747378752;
    v9 = _mm_cmpeq_sd(v7, (__m128d)v31);
    result.z = 0.0;
    v10 = (__m128)_mm_or_pd(_mm_and_pd(v9, (__m128d)0x3EE4F8B580000000uLL), _mm_andn_pd(v9, v8));
    if ( *(double *)v10.m128_u64 < v34 )
    {
      RBX::Body::updatePV(body);
      v39 = G3D::Matrix3::column(&this->cframe.rotation, 2);
      v10.m128_i32[0] = LODWORD(v39.x);
      v10.m128_i32[1] = LODWORD(v39.y);
      v11 = (float)((float)-(float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * body->pv.position.rotation.elt[1][0])
                  - (float)(body->pv.position.rotation.elt[0][0] * v39.x))
          - (float)(v39.z * body->pv.position.rotation.elt[2][0]);
      v35 = v11;
      kP = this->kP;
      kD = this->kD;
      v14 = _mm_cvtsi32_si128(LODWORD(kP));
      v32 = COERCE_FLOAT(_mm_cvtsi128_si32(v14));
      v15 = (float)(4.0 * *(float *)v14.m128i_i32) - (float)(kD * kD);
      if ( v15 >= 0.0 )
      {
        v28 = fsqrt(v15) * 0.5;
        if ( (float)(RBX::Constants::worldDt() * v28) > 0.52359837 )
        {
          v18 = v28 * RBX::Constants::worldDt();
          v19 = (__m128i)0x3F060A8Bu;
          *(float *)v19.m128i_i32 = 0.52359837 / v18;
          v20 = (__m128i)LODWORD(kD);
          *(float *)v20.m128i_i32 = kD * *(float *)v19.m128i_i32;
          kD = COERCE_FLOAT(_mm_cvtsi128_si32(v20));
          *(float *)v19.m128i_i32 = (float)(*(float *)v19.m128i_i32 * *(float *)v19.m128i_i32) * v32;
          kP = COERCE_FLOAT(_mm_cvtsi128_si32(v19));
        }
      }
      else if ( (float)(0.5 * kD) > (float)(0.80000001 / RBX::Constants::worldDt()) )
      {
        v16 = (__m128i)0x3F4CCCCDu;
        *(float *)v16.m128i_i32 = 0.80000001 / (float)((float)(0.5 * kD) * RBX::Constants::worldDt());
        v17 = (__m128i)LODWORD(kD);
        *(float *)v17.m128i_i32 = kD * *(float *)v16.m128i_i32;
        kD = COERCE_FLOAT(_mm_cvtsi128_si32(v17));
        *(float *)v16.m128i_i32 = (float)(*(float *)v16.m128i_i32 * *(float *)v16.m128i_i32) * v32;
        kP = COERCE_FLOAT(_mm_cvtsi128_si32(v16));
      }
      confidence = this->instabilityDetectorY.confidence;
      lastPoint = this->instabilityDetectorY.lastPoint;
      lastTangent = this->instabilityDetectorY.lastTangent;
      v33 = fabs(v11);
      v30 = expf(
              (float)((float)(fabs(
                                v11
                              - (float)((float)(lastPoint + lastTangent) + this->instabilityDetectorY.lastCurvature))
                            * confidence)
                    / (float)(fmaxf(
                                fabs((float)(lastPoint + lastTangent) + this->instabilityDetectorY.lastCurvature),
                                v33)
                            + 0.0000099999997))
            * -2.0);
      this->instabilityDetectorY.lastCurvature = (float)(v11 - lastPoint) - lastTangent;
      this->instabilityDetectorY.lastTangent = v11 - lastPoint;
      this->instabilityDetectorY.lastPoint = v11;
      this->instabilityDetectorY.confidence = (float)((float)(1.0 - confidence) * 0.1) + confidence;
      this->instabilityDetectorY.magnitudeEMA = (float)(0.0 * this->instabilityDetectorY.magnitudeEMA) + v33;
      RBX::Body::updatePV(body);
      RBX::Body::updatePV(body);
      z_low = (__m128)LODWORD(body->pv.velocity.rotational.z);
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * body->pv.position.rotation.elt[2][1])
                        + (float)((float)(body->pv.velocity.rotational.y * body->pv.position.rotation.elt[1][1])
                                + (float)(body->pv.velocity.rotational.x * body->pv.position.rotation.elt[0][1]));
      cofm = root->cofm;
      if ( cofm )
      {
        RBX::Cofm::updateIfDirty(cofm);
        m.elt[2][2] = cofm->branch.moment.elt[2][2];
        v23 = *(__m128 *)&cofm->branch.moment.elt[0][0];
        v24 = *(_OWORD *)&cofm->branch.moment.elt[1][1];
      }
      else
      {
        if ( !root->isMassless || root->root == root )
          p_moment = &root->bodyMass.moment;
        else
          p_moment = (RBX::Matrix3 *)byte_58DF6C;
        m.elt[2][2] = p_moment->elt[2][2];
        v23 = *(__m128 *)&p_moment->elt[0][0];
        v24 = *(_OWORD *)&p_moment->elt[1][1];
      }
      *(_OWORD *)&m.elt[1][1] = v24;
      *(__m128 *)&m.elt[0][0] = v23;
      v23.m128_u64[0] = (unsigned __int64)RBX::Math::toDiagonal(&m);
      v26 = z_low;
      v26.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * kD) + (float)(v35 * kP))
                      * (float)(v30 * _mm_shuffle_ps(v23, v23, 229).m128_f32[0]);
      RBX::Body::updatePV(body);
      v5 = _mm_add_ps(
             _mm_mul_ps(
               _mm_unpacklo_ps(
                 (__m128)LODWORD(body->pv.position.rotation.elt[0][2]),
                 (__m128)LODWORD(body->pv.position.rotation.elt[1][2])),
               (__m128)0LL),
             _mm_add_ps(
               _mm_mul_ps(
                 (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v26), 80),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(body->pv.position.rotation.elt[0][1]),
                   (__m128)LODWORD(body->pv.position.rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(body->pv.position.rotation.elt[0][0]),
                   (__m128)LODWORD(body->pv.position.rotation.elt[1][0])),
                 (__m128)0LL))).m128_u64[0];
      result.z = (float)(0.0 * body->pv.position.rotation.elt[2][2])
               + (float)((float)(body->pv.position.rotation.elt[2][0] * 0.0)
                       - (float)(v26.m128_f32[0] * body->pv.position.rotation.elt[2][1]));
    }
  }
  *(_QWORD *)&result.x = v5;
  return result;
}


// Address: 0x17f8a90 | Name: _ZN3RBX12BodyPosition11onPDChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::BodyPosition::onPDChanged(RBX::BodyPosition *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  world = this->world;
  if ( world )
  {
    pi = this->part.pn.pi_;
    use_count = pi->use_count_;
    do
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v6 != use_count );
    RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x17f8b40 | Name: _ZN3RBX12BodyPosition11setMaxForceEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyPosition::setMaxForce(RBX::BodyPosition *this, RBX::Vector3 value)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  if ( value.x != this->maxForce.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->maxForce.y
    || this->maxForce.z != value.z )
  {
    _mm_storel_ps((double *)&this->maxForce.x, *(__m128 *)&value.x);
    this->maxForce.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyPosition::prop_maxForce);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17f8c40 | Name: _ZN3RBX12BodyPosition11setPositionEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyPosition::setPosition(RBX::BodyPosition *this, RBX::Vector3 value)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  if ( value.x != this->position.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->position.y
    || this->position.z != value.z )
  {
    _mm_storel_ps((double *)&this->position.x, *(__m128 *)&value.x);
    this->position.z = value.z;
    this->firedEvent = 0;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyPosition::prop_position);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17f8d50 | Name: _ZN3RBX12BodyPositionC2Ev
void __fastcall RBX::BodyPosition::BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyMover::BodyMover(this, "BodyPosition");
  this->_vptr$EventSource = (int (**)(void))&off_28EC628;
  this->_vptr$IPipelined = (int (**)(void))&off_28EC7A8;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28EC890;
  this->_vptr$Connector = (int (**)(void))&off_28EC8D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->stepType = RBX::IStepped::StepType::StepType_Default;
  *(_OWORD *)&this->steppedConnection.con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))off_28E9FD8;
  this->_vptr$IPipelined = (int (**)(void))off_28EA160;
  this->_vptr$SpanningEdge = (int (**)(void))off_28EA248;
  this->_vptr$Connector = (int (**)(void))&off_28EA290;
  this->_vptr$IStepped = (int (**)(void))&off_28EA2E8;
  *(_OWORD *)&this->kP = xmmword_3E8920;
  *(_QWORD *)&this->maxForce.z = 1165623296;
  this->position.y = 50.0;
  this->reachedTargetSignal = 0;
  *(_OWORD *)&this->position.z = 0;
  this->firedEvent = 0;
  this->blocksLocalSim = 1;
}


// Address: 0x17f8e50 | Name: _ZN3RBX12BodyPositionD2Ev
void __fastcall RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::Solver::ConstraintLinearSpring *spring; // rdi
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28E9FD8;
  this->_vptr$IPipelined = (int (**)(void))off_28EA160;
  this->_vptr$SpanningEdge = (int (**)(void))off_28EA248;
  this->_vptr$Connector = (int (**)(void))&off_28EA290;
  this->_vptr$IStepped = (int (**)(void))&off_28EA2E8;
  if ( this->spring )
  {
    RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim(&this->RBX::KernelJoint);
    spring = this->spring;
    if ( spring )
      (*((void (__fastcall **)(RBX::Solver::ConstraintLinearSpring *))spring->_vptr$InteractingPair + 1))(spring);
  }
  rbx::signals::signal_base::~signal_base(&this->reachedTargetSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->reachedTargetSignal);
  this->_vptr$IStepped = (int (**)(void))&off_288D438;
  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  p = this->steppedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::BodyMover::~BodyMover(this);
}


// Address: 0x17f8f60 | Name: _ZThn128_N3RBX12BodyPositionD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 128));
}


// Address: 0x17f8f70 | Name: _ZThn176_N3RBX12BodyPositionD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 176));
}


// Address: 0x17f8f80 | Name: _ZThn336_N3RBX12BodyPositionD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 336));
}


// Address: 0x17f8f90 | Name: _ZThn448_N3RBX12BodyPositionD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 448));
}


// Address: 0x17f8fa0 | Name: _ZN3RBX12BodyPositionD0Ev
void __fastcall RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition(this);
  operator delete(this);
}


// Address: 0x17f8fc0 | Name: _ZThn128_N3RBX12BodyPositionD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x17f8fe0 | Name: _ZThn176_N3RBX12BodyPositionD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 176));
  operator delete((char *)this - 176);
}


// Address: 0x17f9000 | Name: _ZThn336_N3RBX12BodyPositionD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 336));
  operator delete((char *)this - 336);
}


// Address: 0x17f9020 | Name: _ZThn448_N3RBX12BodyPositionD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyPosition::~BodyPosition(RBX::BodyPosition *this)
{
  RBX::BodyPosition::~BodyPosition((RBX::BodyPosition *)((char *)this - 448));
  operator delete((char *)this - 448);
}


// Address: 0x17f9040 | Name: _ZN3RBX12BodyPosition9stepWorldEv
void __fastcall RBX::BodyPosition::stepWorld(RBX::BodyPosition *this)
{
  ;
}


// Address: 0x17f9050 | Name: _ZThn128_N3RBX12BodyPosition9stepWorldEv
void __fastcall `non-virtual thunk to'RBX::BodyPosition::stepWorld(RBX::BodyPosition *this)
{
  ;
}


// Address: 0x17f9060 | Name: _ZN3RBX12BodyPosition11putInKernelEPNS_6KernelE
void __fastcall RBX::BodyPosition::putInKernel(RBX::BodyPosition *this, RBX::Kernel *_kernel)
{
  RBX::Solver::ConstraintLinearSpring *spring; // rax
  RBX::Solver::ConstraintLinearSpring *v4; // rdi

  RBX::KernelJoint::putInKernel(&this->RBX::KernelJoint, _kernel);
  if ( this->world )
  {
    spring = this->spring;
    if ( spring
      && (spring->bodyA->RBX::Solver::Constraint::uid != *((_QWORD *)this->prim0 + 24)
       || spring->bodyB->uid != *((_QWORD *)this->prim1 + 24)) )
    {
      RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim(&this->RBX::KernelJoint);
      v4 = this->spring;
      if ( v4 )
        (*((void (__fastcall **)(RBX::Solver::ConstraintLinearSpring *))v4->_vptr$InteractingPair + 1))(v4);
      this->spring = 0;
    }
    RBX::BodyPosition::update(this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLinearSpring *))_kernel->pgsSolver->_vptr$SolverInterface
     + 4))(
      _kernel->pgsSolver,
      this->spring);
  }
}


// Address: 0x17f9110 | Name: _ZN3RBX12BodyPosition6updateEv
void __fastcall RBX::BodyPosition::update(RBX::BodyPosition *this)
{
  char *v1; // r15
  char *v2; // rbp
  char *v3; // rbx
  bool value; // bp
  _OWORD *v5; // rax

  if ( this->world && !this->spring )
  {
    v1 = (char *)this->prim0 + 152;
    v2 = (char *)this->prim1 + 152;
    v3 = (char *)operator new(0x68u);
    *((_QWORD *)v3 + 1) = v1;
    *((_QWORD *)v3 + 2) = v2;
    *((_QWORD *)v3 + 3) = 0;
    *(_QWORD *)v3 = &off_28D2570;
    *((_WORD *)v3 + 16) = 3;
    v3[34] = 0;
    *(_WORD *)(v3 + 35) = 16;
    *((_QWORD *)v3 + 6) = 0x3F8000003F800000LL;
    value = stru_2AABD38.value;
    if ( stru_2AABD38.value )
    {
      *((_QWORD *)v3 + 6) = 0;
      v3[33] = 0;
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
    *((_QWORD *)v3 + 5) = v5;
    *(_QWORD *)v3 = &off_28D2BE8;
    *(_OWORD *)(v3 + 84) = 0;
    *(_OWORD *)(v3 + 72) = 0;
    *(_OWORD *)(v3 + 56) = 0;
    this->spring = (RBX::Solver::ConstraintLinearSpring *)v3;
    RBX::Joint::checkIncrementRootMovingAssemblyBlockLocalSim(&this->RBX::KernelJoint);
  }
}


// Address: 0x17f92a0 | Name: _ZThn128_N3RBX12BodyPosition11putInKernelEPNS_6KernelE
void __fastcall `non-virtual thunk to'RBX::BodyPosition::putInKernel(RBX::BodyPosition *this, RBX::Kernel *_kernel)
{
  RBX::BodyPosition::putInKernel((RBX::BodyPosition *)((char *)this - 128), _kernel);
}


// Address: 0x17f92b0 | Name: _ZN3RBX12BodyPosition16removeFromKernelEv
void __fastcall RBX::BodyPosition::removeFromKernel(RBX::BodyPosition *this)
{
  RBX::Kernel *Kernel; // rax

  if ( this->world && this->spring )
  {
    Kernel = RBX::IPipelined::getKernel(&this->RBX::KernelJoint);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLinearSpring *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->spring);
  }
  RBX::KernelJoint::removeFromKernel(&this->RBX::KernelJoint);
}


// Address: 0x17f9300 | Name: _ZThn128_N3RBX12BodyPosition16removeFromKernelEv
void __fastcall `non-virtual thunk to'RBX::BodyPosition::removeFromKernel(RBX::BodyPosition *this)
{
  char *v1; // rbx
  RBX::Kernel *Kernel; // rax

  v1 = (char *)this - 128;
  if ( *(_QWORD *)&this->jointCoord1.rotation.elt[1][1] && *((_QWORD *)v1 + 59) )
  {
    Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, _QWORD))Kernel->pgsSolver->_vptr$SolverInterface + 5))(
      Kernel->pgsSolver,
      *((_QWORD *)v1 + 59));
  }
  RBX::KernelJoint::removeFromKernel((RBX::KernelJoint *)this);
}


// Address: 0x17f9350 | Name: _ZN3RBX12BodyPosition16computeForceImplEbPNS_4BodyES2_RN3G3D7Vector3ES5_
void __fastcall RBX::BodyPosition::computeForceImpl(
        RBX::BodyPosition *this,
        bool throttling,
        RBX::Body *body,
        RBX::Body *root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  unsigned int kP_low; // ebx
  float kD; // r15d
  __m128i v8; // xmm1
  float v9; // xmm0_4
  __m128i v10; // xmm2
  __m128i v11; // xmm0
  float v12; // xmm1_4
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  RBX::Solver::ConstraintLinearSpring *spring; // rax
  __int64 v16; // rcx
  RBX::Solver::ConstraintLinearSpring *v17; // rbp
  RBX::Body *bodyA; // rbx
  RBX::Solver::SolverRigidBody *rigidBody; // rax
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm2_4
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  float v25; // xmm2_4
  RBX::Solver::ConstraintLinearSpring *v26; // r12
  RBX::Body *bodyB; // rbx
  RBX::Body *v28; // r15
  float *p_inSolver; // rax
  float v30; // xmm4_4
  float v31; // xmm5_4
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  float v34; // xmm2_4
  float v35; // [rsp+4h] [rbp-34h]
  float v36; // [rsp+4h] [rbp-34h]
  float v37; // [rsp+8h] [rbp-30h]
  float v38; // [rsp+Ch] [rbp-2Ch]
  float v39; // [rsp+Ch] [rbp-2Ch]

  if ( this->world )
  {
    kP_low = LODWORD(this->kP);
    kD = this->kD;
    v8 = _mm_cvtsi32_si128(kP_low);
    v38 = COERCE_FLOAT(_mm_cvtsi128_si32(v8));
    v9 = (float)(4.0 * *(float *)v8.m128i_i32) - (float)(kD * kD);
    if ( v9 >= 0.0 )
    {
      v35 = fsqrt(v9) * 0.5;
      if ( (float)(RBX::Constants::worldDt() * v35) > 0.52359837 )
      {
        v12 = v35 * RBX::Constants::worldDt();
        v13 = (__m128i)0x3F060A8Bu;
        *(float *)v13.m128i_i32 = 0.52359837 / v12;
        v14 = (__m128i)LODWORD(kD);
        *(float *)v14.m128i_i32 = kD * *(float *)v13.m128i_i32;
        kD = COERCE_FLOAT(_mm_cvtsi128_si32(v14));
        *(float *)v13.m128i_i32 = (float)(*(float *)v13.m128i_i32 * *(float *)v13.m128i_i32) * v38;
        kP_low = _mm_cvtsi128_si32(v13);
      }
    }
    else if ( (float)(0.5 * kD) > (float)(0.80000001 / RBX::Constants::worldDt()) )
    {
      v10 = (__m128i)0x3F4CCCCDu;
      *(float *)v10.m128i_i32 = 0.80000001 / (float)((float)(0.5 * kD) * RBX::Constants::worldDt());
      v11 = (__m128i)LODWORD(kD);
      *(float *)v11.m128i_i32 = kD * *(float *)v10.m128i_i32;
      kD = COERCE_FLOAT(_mm_cvtsi128_si32(v11));
      *(float *)v10.m128i_i32 = (float)(*(float *)v10.m128i_i32 * *(float *)v10.m128i_i32) * v38;
      kP_low = _mm_cvtsi128_si32(v10);
    }
    spring = this->spring;
    v16 = *(_QWORD *)&this->maxForce.x;
    spring->maxForce.z = this->maxForce.z;
    *(_QWORD *)&spring->maxForce.x = v16;
    v17 = this->spring;
    LODWORD(v17->p) = kP_low;
    v17->d = kD;
    bodyA = v17->bodyA;
    RBX::Body::updatePV(bodyA);
    rigidBody = this->spring->bodyA->root->rigidBody;
    v20 = rigidBody->pv.position.translation.x - bodyA->pv.position.translation.x;
    v21 = rigidBody->pv.position.translation.y - bodyA->pv.position.translation.y;
    v22 = rigidBody->pv.position.translation.z - bodyA->pv.position.translation.z;
    v23 = (__m128)LODWORD(bodyA->pv.position.rotation.elt[2][0]);
    v23.m128_f32[0] = (float)(v23.m128_f32[0] * v22)
                    + (float)((float)(bodyA->pv.position.rotation.elt[1][0] * v21)
                            + (float)(bodyA->pv.position.rotation.elt[0][0] * v20));
    v24 = (__m128)LODWORD(bodyA->pv.position.rotation.elt[2][1]);
    v24.m128_f32[0] = (float)(v24.m128_f32[0] * v22)
                    + (float)((float)(bodyA->pv.position.rotation.elt[1][1] * v21)
                            + (float)(bodyA->pv.position.rotation.elt[0][1] * v20));
    v25 = (float)(v22 * bodyA->pv.position.rotation.elt[2][2])
        + (float)((float)(v21 * bodyA->pv.position.rotation.elt[1][2])
                + (float)(v20 * bodyA->pv.position.rotation.elt[0][2]));
    _mm_storel_ps((double *)&v17->pivotA.x, _mm_unpacklo_ps(v23, v24));
    v17->pivotA.z = v25;
    v26 = this->spring;
    bodyB = v26->bodyB;
    RBX::Body::updatePV(bodyB);
    v28 = this->spring->bodyA;
    p_inSolver = (float *)&v28->root->rigidBody->inSolver;
    v39 = this->position.x + p_inSolver[15];
    v37 = this->position.y + p_inSolver[16];
    v36 = this->position.z + p_inSolver[17];
    RBX::Body::updatePV(v28);
    v30 = (float)(v36 - v28->pv.position.translation.z) - bodyB->pv.position.translation.z;
    v23.m128_f32[0] = (float)(v39 - v28->pv.position.translation.x) - bodyB->pv.position.translation.x;
    v31 = (float)(v37 - v28->pv.position.translation.y) - bodyB->pv.position.translation.y;
    v32 = (__m128)LODWORD(bodyB->pv.position.rotation.elt[2][0]);
    v32.m128_f32[0] = (float)(v32.m128_f32[0] * v30)
                    + (float)((float)(bodyB->pv.position.rotation.elt[1][0] * v31)
                            + (float)(bodyB->pv.position.rotation.elt[0][0] * v23.m128_f32[0]));
    v33 = (__m128)LODWORD(bodyB->pv.position.rotation.elt[2][1]);
    v33.m128_f32[0] = (float)(v33.m128_f32[0] * v30)
                    + (float)((float)(bodyB->pv.position.rotation.elt[1][1] * v31)
                            + (float)(bodyB->pv.position.rotation.elt[0][1] * v23.m128_f32[0]));
    v34 = (float)(v30 * bodyB->pv.position.rotation.elt[2][2])
        + (float)((float)(v31 * bodyB->pv.position.rotation.elt[1][2])
                + (float)(v23.m128_f32[0] * bodyB->pv.position.rotation.elt[0][2]));
    _mm_storel_ps((double *)&v26->pivotB.x, _mm_unpacklo_ps(v32, v33));
    v26->pivotB.z = v34;
  }
}


// Address: 0x17f96d0 | Name: _ZN3RBX12BodyPosition9onSteppedERKNS_7SteppedE
void __fastcall RBX::BodyPosition::onStepped(RBX::BodyPosition *this, const RBX::Stepped *event)
{
  double v2; // xmm0_8
  double v3; // xmm1_8
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  bool v8; // bp
  boost::detail::sp_counted_base *v9; // r14
  signed __int32 v10; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rdi
  signed __int32 v12; // ett
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm2
  float y; // xmm3_4
  __m128 z_low; // xmm4
  __m128 v17; // xmm2
  __m128 v18; // xmm2
  __m128 v19; // [rsp+10h] [rbp-48h]

  if ( this->world )
  {
    pi = this->part.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
          return;
        v7 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v7 != use_count );
      if ( this->part.px )
      {
        v8 = !this->firedEvent;
        if ( _InterlockedSub(&pi->use_count_, 1u) )
          goto LABEL_12;
      }
      else
      {
        v8 = 0;
        if ( _InterlockedSub(&pi->use_count_, 1u) )
          goto LABEL_12;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::Stepped *))pi->_vptr$sp_counted_base + 2))(
        pi,
        event);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_12:
      if ( v8 )
      {
        v9 = this->part.pn.pi_;
        if ( v9 )
        {
          v10 = v9->use_count_;
          px = 0;
          while ( v10 )
          {
            v12 = v10;
            v10 = _InterlockedCompareExchange(&v9->use_count_, v10 + 1, v10);
            if ( v12 == v10 )
            {
              px = this->part.px;
              goto LABEL_20;
            }
          }
          v9 = 0;
        }
        else
        {
          v9 = 0;
          px = 0;
        }
LABEL_20:
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
        x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
        y = CoordinateFrame->translation.y;
        z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
        if ( v9 )
        {
          if ( !_InterlockedSub(&v9->use_count_, 1u) )
          {
            v19 = z_low;
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::Stepped *))v9->_vptr$sp_counted_base
             + 2))(
              v9,
              event);
            z_low = v19;
            if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, float, double))v9->_vptr$sp_counted_base
               + 3))(
                v9,
                v2,
                v3,
                *(double *)x_low.m128_u64,
                y,
                *(double *)v19.m128_u64);
              z_low = v19;
            }
          }
        }
        v17 = _mm_sub_ps(
                _mm_unpacklo_ps(x_low, z_low),
                _mm_unpacklo_ps((__m128)LODWORD(this->position.x), (__m128)LODWORD(this->position.z)));
        v18 = _mm_mul_ps(v17, v17);
        if ( (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                   + (float)((float)((float)(y - this->position.y) * (float)(y - this->position.y)) + v18.m128_f32[0])) <= 0.010000001 )
        {
          rbx::signal<void ()(void)>::operator()(&this->reachedTargetSignal);
          this->firedEvent = 1;
        }
      }
    }
  }
}


// Address: 0x17f98b0 | Name: _ZThn448_N3RBX12BodyPosition9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::BodyPosition::onStepped(RBX::BodyPosition *this, const RBX::Stepped *event)
{
  RBX::BodyPosition::onStepped((RBX::BodyPosition *)((char *)this - 448), event);
}


// Address: 0x17f98c0 | Name: _ZN3RBX12BodyVelocity10onPChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::BodyVelocity::onPChanged(RBX::BodyVelocity *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  world = this->world;
  if ( world )
  {
    pi = this->part.pn.pi_;
    use_count = pi->use_count_;
    do
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v6 != use_count );
    RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x17f9970 | Name: _ZN3RBX12BodyVelocity11setMaxForceEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyVelocity::setMaxForce(RBX::BodyVelocity *this, RBX::Vector3 value)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  if ( value.x != this->maxForce.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->maxForce.y
    || this->maxForce.z != value.z )
  {
    _mm_storel_ps((double *)&this->maxForce.x, *(__m128 *)&value.x);
    this->maxForce.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyVelocity::prop_maxForce);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17f9a70 | Name: _ZN3RBX12BodyVelocity11setVelocityEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyVelocity::setVelocity(RBX::BodyVelocity *this, RBX::Vector3 value)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  if ( value.x != this->velocity.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->velocity.y
    || this->velocity.z != value.z )
  {
    _mm_storel_ps((double *)&this->velocity.x, *(__m128 *)&value.x);
    this->velocity.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyVelocity::prop_velocity);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17f9b70 | Name: _ZN3RBX12BodyVelocityC2Ev
void __fastcall RBX::BodyVelocity::BodyVelocity(RBX::BodyVelocity *this)
{
  RBX::BodyMover::BodyMover(this, "BodyVelocity");
  this->_vptr$EventSource = (int (**)(void))&off_28ECB28;
  this->_vptr$IPipelined = (int (**)(void))&off_28ECCA8;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28ECD90;
  this->_vptr$Connector = (int (**)(void))&off_28ECDD8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EA310;
  this->_vptr$IPipelined = (int (**)(void))off_28EA490;
  this->_vptr$SpanningEdge = (int (**)(void))off_28EA578;
  this->_vptr$Connector = (int (**)(void))&off_28EA5C0;
  *(_OWORD *)&this->kP = xmmword_3EA530;
  *(_QWORD *)&this->velocity.x = 0x4000000000000000LL;
  *(_OWORD *)&this->velocity.z = 0;
  this->linearVelocity = 0;
}


// Address: 0x17f9c50 | Name: _ZN3RBX12BodyVelocity11putInKernelEPNS_6KernelE
void __fastcall RBX::BodyVelocity::putInKernel(RBX::BodyVelocity *this, RBX::Kernel *_kernel)
{
  RBX::Solver::ConstraintLinearVelocity *linearVelocity; // rdi

  RBX::KernelJoint::putInKernel(&this->RBX::KernelJoint, _kernel);
  linearVelocity = this->linearVelocity;
  if ( linearVelocity
    && (linearVelocity->bodyA->RBX::Solver::Constraint::uid != *((_QWORD *)this->prim0 + 24)
     || linearVelocity->bodyB->uid != *((_QWORD *)this->prim1 + 24)) )
  {
    (*((void (__fastcall **)(RBX::Solver::ConstraintLinearVelocity *))linearVelocity->_vptr$InteractingPair + 1))(linearVelocity);
    this->linearVelocity = 0;
  }
  RBX::BodyVelocity::update(this);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLinearVelocity *))_kernel->pgsSolver->_vptr$SolverInterface
   + 4))(
    _kernel->pgsSolver,
    this->linearVelocity);
}


// Address: 0x17f9ce0 | Name: _ZN3RBX12BodyVelocity6updateEv
void __fastcall RBX::BodyVelocity::update(RBX::BodyVelocity *this)
{
  char *v1; // r15
  char *v2; // rbp
  char *v3; // rbx
  bool value; // bp
  _OWORD *v5; // rax

  if ( !this->linearVelocity )
  {
    v1 = (char *)this->prim0 + 152;
    v2 = (char *)this->prim1 + 152;
    v3 = (char *)operator new(0x50u);
    *((_QWORD *)v3 + 1) = v1;
    *((_QWORD *)v3 + 2) = v2;
    *((_QWORD *)v3 + 3) = 0;
    *(_QWORD *)v3 = &off_28D2570;
    *((_WORD *)v3 + 16) = 3;
    v3[34] = 0;
    *(_WORD *)(v3 + 35) = 9;
    *((_QWORD *)v3 + 6) = 0x3F8000003F800000LL;
    value = stru_2AABD38.value;
    if ( stru_2AABD38.value )
    {
      *((_QWORD *)v3 + 6) = 0;
      v3[33] = 0;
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
    *((_QWORD *)v3 + 5) = v5;
    *(_QWORD *)v3 = &off_28D2AE8;
    *(_OWORD *)(v3 + 56) = 0;
    *((_QWORD *)v3 + 9) = 0;
    this->linearVelocity = (RBX::Solver::ConstraintLinearVelocity *)v3;
  }
}


// Address: 0x17f9e50 | Name: _ZThn128_N3RBX12BodyVelocity11putInKernelEPNS_6KernelE
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::putInKernel(RBX::BodyVelocity *this, RBX::Kernel *_kernel)
{
  RBX::BodyVelocity *v3; // r15
  _QWORD *v4; // rdi

  v3 = (RBX::BodyVelocity *)((char *)this - 128);
  RBX::KernelJoint::putInKernel((RBX::KernelJoint *)this, _kernel);
  v4 = *(_QWORD **)&this->buoyancyIndex;
  if ( v4
    && (*(_QWORD *)(v4[1] + 40LL) != *((_QWORD *)v3->prim0 + 24)
     || *(_QWORD *)(v4[2] + 40LL) != *((_QWORD *)this->xmlId.px + 24)) )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    v3->linearVelocity = 0;
  }
  RBX::BodyVelocity::update(v3);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLinearVelocity *))_kernel->pgsSolver->_vptr$SolverInterface
   + 4))(
    _kernel->pgsSolver,
    v3->linearVelocity);
}


// Address: 0x17f9ed0 | Name: _ZN3RBX12BodyVelocity16removeFromKernelEv
void __fastcall RBX::BodyVelocity::removeFromKernel(RBX::BodyVelocity *this)
{
  RBX::Kernel *Kernel; // rax

  if ( this->linearVelocity )
  {
    Kernel = RBX::IPipelined::getKernel(&this->RBX::KernelJoint);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLinearVelocity *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->linearVelocity);
  }
  RBX::KernelJoint::removeFromKernel(&this->RBX::KernelJoint);
}


// Address: 0x17f9f10 | Name: _ZThn128_N3RBX12BodyVelocity16removeFromKernelEv
void __fastcall `non-virtual thunk to'RBX::BodyVelocity::removeFromKernel(RBX::BodyVelocity *this)
{
  RBX::Kernel *Kernel; // rax

  if ( *(_QWORD *)&this->buoyancyIndex )
  {
    Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, _QWORD))Kernel->pgsSolver->_vptr$SolverInterface + 5))(
      Kernel->pgsSolver,
      *(_QWORD *)&this->buoyancyIndex);
  }
  RBX::KernelJoint::removeFromKernel((RBX::KernelJoint *)this);
}


// Address: 0x17f9f50 | Name: _ZN3RBX12BodyVelocity16computeForceImplEbPNS_4BodyES2_RN3G3D7Vector3ES5_
void __fastcall RBX::BodyVelocity::computeForceImpl(
        RBX::BodyVelocity *this,
        bool throttling,
        RBX::Body *body,
        RBX::Body *root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  this->linearVelocity->desiredVelocity = this->velocity;
  this->linearVelocity->maxForce = this->maxForce;
}


// Address: 0x17f9f90 | Name: _ZN3RBX19BodyAngularVelocity10onPChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::BodyAngularVelocity::onPChanged(
        RBX::BodyAngularVelocity *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  world = this->world;
  if ( world )
  {
    pi = this->part.pn.pi_;
    use_count = pi->use_count_;
    do
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v6 != use_count );
    RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x17fa040 | Name: _ZN3RBX19BodyAngularVelocity12setMaxTorqueEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyAngularVelocity::setMaxTorque(RBX::BodyAngularVelocity *this, RBX::Vector3 value)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  if ( value.x != this->maxTorque.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->maxTorque.y
    || this->maxTorque.z != value.z )
  {
    _mm_storel_ps((double *)&this->maxTorque.x, *(__m128 *)&value.x);
    this->maxTorque.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyAngularVelocity::prop_maxTorque);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17fa140 | Name: _ZN3RBX19BodyAngularVelocity18setAngularVelocityEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyAngularVelocity::setAngularVelocity(RBX::BodyAngularVelocity *this, RBX::Vector3 value)
{
  RBX::World *world; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett

  if ( value.x != this->angularvelocity.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->angularvelocity.y
    || this->angularvelocity.z != value.z )
  {
    _mm_storel_ps((double *)&this->angularvelocity.x, *(__m128 *)&value.x);
    this->angularvelocity.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyAngularVelocity::prop_angularvelocity);
    world = this->world;
    if ( world )
    {
      pi = this->part.pn.pi_;
      use_count = pi->use_count_;
      do
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v6 != use_count );
      RBX::World::ticklePrimitive(world, this->part.px->primitive.px, 1);
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17fa240 | Name: _ZN3RBX19BodyAngularVelocityC2Ev
void __fastcall RBX::BodyAngularVelocity::BodyAngularVelocity(RBX::BodyAngularVelocity *this)
{
  RBX::BodyMover::BodyMover(this, "BodyAngularVelocity");
  this->_vptr$EventSource = (int (**)(void))&off_28ECFB8;
  this->_vptr$IPipelined = (int (**)(void))&off_28ED138;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28ED220;
  this->_vptr$Connector = (int (**)(void))&off_28ED268;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EA618;
  this->_vptr$IPipelined = (int (**)(void))off_28EA798;
  this->_vptr$SpanningEdge = (int (**)(void))off_28EA880;
  this->_vptr$Connector = (int (**)(void))&off_28EA8C8;
  *(_OWORD *)&this->kP = xmmword_3EA530;
  *(_QWORD *)&this->angularvelocity.x = 0x4000000000000000LL;
  *(_OWORD *)&this->angularvelocity.z = 0;
  this->angularVelocityConstraint = 0;
}


// Address: 0x17fa320 | Name: _ZN3RBX19BodyAngularVelocity11putInKernelEPNS_6KernelE
void __fastcall RBX::BodyAngularVelocity::putInKernel(RBX::BodyAngularVelocity *this, RBX::Kernel *_kernel)
{
  RBX::Solver::ConstraintLegacyGyroAngularVelocity *angularVelocityConstraint; // rdi

  RBX::KernelJoint::putInKernel(&this->RBX::KernelJoint, _kernel);
  angularVelocityConstraint = this->angularVelocityConstraint;
  if ( angularVelocityConstraint
    && (angularVelocityConstraint->bodyA->RBX::Solver::Constraint::uid != *((_QWORD *)this->prim0 + 24)
     || angularVelocityConstraint->bodyB->uid != *((_QWORD *)this->prim1 + 24)) )
  {
    (*((void (__fastcall **)(RBX::Solver::ConstraintLegacyGyroAngularVelocity *))angularVelocityConstraint->_vptr$InteractingPair
     + 1))(angularVelocityConstraint);
    this->angularVelocityConstraint = 0;
  }
  RBX::BodyAngularVelocity::update(this);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLegacyGyroAngularVelocity *))_kernel->pgsSolver->_vptr$SolverInterface
   + 4))(
    _kernel->pgsSolver,
    this->angularVelocityConstraint);
}


// Address: 0x17fa3b0 | Name: _ZN3RBX19BodyAngularVelocity6updateEv
void __fastcall RBX::BodyAngularVelocity::update(RBX::BodyAngularVelocity *this)
{
  char *v1; // r15
  char *v2; // rbp
  char *v3; // rbx
  bool value; // bp
  _OWORD *v5; // rax

  if ( !this->angularVelocityConstraint )
  {
    v1 = (char *)this->prim0 + 152;
    v2 = (char *)this->prim1 + 152;
    v3 = (char *)operator new(0x60u);
    *((_QWORD *)v3 + 1) = v1;
    *((_QWORD *)v3 + 2) = v2;
    *((_QWORD *)v3 + 3) = 0;
    *(_QWORD *)v3 = &off_28D2570;
    *((_WORD *)v3 + 16) = 3;
    v3[34] = 0;
    *(_WORD *)(v3 + 35) = 19;
    *((_QWORD *)v3 + 6) = 0x3F8000003F800000LL;
    value = stru_2AABD38.value;
    if ( stru_2AABD38.value )
    {
      *((_QWORD *)v3 + 6) = 0;
      v3[33] = 0;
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
    *((_QWORD *)v3 + 5) = v5;
    *(_QWORD *)v3 = &off_28D2DE8;
    *(_OWORD *)(v3 + 72) = 0;
    *(_OWORD *)(v3 + 56) = 0;
    *(_QWORD *)(v3 + 85) = 0;
    this->angularVelocityConstraint = (RBX::Solver::ConstraintLegacyGyroAngularVelocity *)v3;
  }
}


// Address: 0x17fa530 | Name: _ZThn128_N3RBX19BodyAngularVelocity11putInKernelEPNS_6KernelE
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::putInKernel(
        RBX::BodyAngularVelocity *this,
        RBX::Kernel *_kernel)
{
  RBX::BodyAngularVelocity *v3; // r15
  _QWORD *v4; // rdi

  v3 = (RBX::BodyAngularVelocity *)((char *)this - 128);
  RBX::KernelJoint::putInKernel((RBX::KernelJoint *)this, _kernel);
  v4 = *(_QWORD **)&this->buoyancyIndex;
  if ( v4
    && (*(_QWORD *)(v4[1] + 40LL) != *((_QWORD *)v3->prim0 + 24)
     || *(_QWORD *)(v4[2] + 40LL) != *((_QWORD *)this->xmlId.px + 24)) )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    v3->angularVelocityConstraint = 0;
  }
  RBX::BodyAngularVelocity::update(v3);
  (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLegacyGyroAngularVelocity *))_kernel->pgsSolver->_vptr$SolverInterface
   + 4))(
    _kernel->pgsSolver,
    v3->angularVelocityConstraint);
}


// Address: 0x17fa5b0 | Name: _ZN3RBX19BodyAngularVelocity16removeFromKernelEv
void __fastcall RBX::BodyAngularVelocity::removeFromKernel(RBX::BodyAngularVelocity *this)
{
  RBX::Kernel *Kernel; // rax

  if ( this->angularVelocityConstraint )
  {
    Kernel = RBX::IPipelined::getKernel(&this->RBX::KernelJoint);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::ConstraintLegacyGyroAngularVelocity *))Kernel->pgsSolver->_vptr$SolverInterface
     + 5))(
      Kernel->pgsSolver,
      this->angularVelocityConstraint);
  }
  RBX::KernelJoint::removeFromKernel(&this->RBX::KernelJoint);
}


// Address: 0x17fa5f0 | Name: _ZThn128_N3RBX19BodyAngularVelocity16removeFromKernelEv
void __fastcall `non-virtual thunk to'RBX::BodyAngularVelocity::removeFromKernel(RBX::BodyAngularVelocity *this)
{
  RBX::Kernel *Kernel; // rax

  if ( *(_QWORD *)&this->buoyancyIndex )
  {
    Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, _QWORD))Kernel->pgsSolver->_vptr$SolverInterface + 5))(
      Kernel->pgsSolver,
      *(_QWORD *)&this->buoyancyIndex);
  }
  RBX::KernelJoint::removeFromKernel((RBX::KernelJoint *)this);
}


// Address: 0x17fa630 | Name: _ZN3RBX19BodyAngularVelocity16computeForceImplEbPNS_4BodyES2_RN3G3D7Vector3ES5_
void __fastcall RBX::BodyAngularVelocity::computeForceImpl(
        RBX::BodyAngularVelocity *this,
        bool throttling,
        RBX::Body *body,
        RBX::Body *root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  RBX::Solver::ConstraintLegacyGyroAngularVelocity *angularVelocityConstraint; // rax
  float v7; // xmm2_4

  this->angularVelocityConstraint->targetAngularVelocity = this->angularvelocity;
  this->angularVelocityConstraint->maxTorque = this->maxTorque;
  angularVelocityConstraint = this->angularVelocityConstraint;
  v7 = -this->maxTorque.z;
  _mm_storel_ps(
    (double *)&angularVelocityConstraint->minTorque.x,
    _mm_xor_ps((__m128)*(unsigned __int64 *)&this->maxTorque.x, *(__m128 *)&stru_3E4970.x));
  angularVelocityConstraint->minTorque.z = v7;
  this->angularVelocityConstraint->useIntegratedVelocities = 1;
}


// Address: 0x17fa6f0 | Name: _ZN3RBX9BodyForceC2Ev
void __fastcall RBX::BodyForce::BodyForce(RBX::BodyForce *this)
{
  RBX::BodyMover::BodyMover(this, "BodyForce");
  this->_vptr$EventSource = (int (**)(void))&off_28ED3D8;
  this->_vptr$IPipelined = (int (**)(void))&off_28ED558;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28ED640;
  this->_vptr$Connector = (int (**)(void))&off_28ED688;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EA920;
  this->_vptr$IPipelined = (int (**)(void))off_28EAAA0;
  this->_vptr$SpanningEdge = (int (**)(void))off_28EAB88;
  this->_vptr$Connector = (int (**)(void))&off_28EABD0;
  *(_QWORD *)&this->bodyForceValue.x = 0x3F80000000000000LL;
  this->bodyForceValue.z = 0.0;
}


// Address: 0x17fa7b0 | Name: _ZN3RBX9BodyForce16computeForceImplEbPNS_4BodyES2_RN3G3D7Vector3ES5_
void __fastcall RBX::BodyForce::computeForceImpl(
        RBX::BodyForce *this,
        bool throttling,
        RBX::Body *body,
        RBX::Body *root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  *force = this->bodyForceValue;
}


// Address: 0x17fa870 | Name: _ZN3RBX10BodyThrustC2Ev
void __fastcall RBX::BodyThrust::BodyThrust(RBX::BodyThrust *this)
{
  RBX::BodyMover::BodyMover(this, "BodyThrust");
  this->_vptr$EventSource = (int (**)(void))&off_28ED7F8;
  this->_vptr$IPipelined = (int (**)(void))&off_28ED978;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28EDA60;
  this->_vptr$Connector = (int (**)(void))&off_28EDAA8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EAC28;
  this->_vptr$IPipelined = (int (**)(void))off_28EADA8;
  this->_vptr$SpanningEdge = (int (**)(void))off_28EAE90;
  this->_vptr$Connector = (int (**)(void))&off_28EAED8;
  *(_QWORD *)&this->bodyThrustValue.x = 0x3F80000000000000LL;
  *(_OWORD *)&this->bodyThrustValue.z = 0;
}


// Address: 0x17fa930 | Name: _ZN3RBX10BodyThrust16computeForceImplEbPNS_4BodyES2_RN3G3D7Vector3ES5_
void __fastcall RBX::BodyThrust::computeForceImpl(
        RBX::BodyThrust *this,
        bool throttling,
        RBX::Body *body,
        RBX::Body *root,
        RBX::Vector3 *force,
        RBX::Vector3 *torque)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  __m128 v15; // xmm1
  __m128 v16; // xmm2
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm3
  __m128 v20; // xmm1
  __m128 v21; // xmm2
  __m128 v22; // xmm4
  __m128 v23; // xmm5
  __m128 v24; // xmm4
  __m128 v25; // xmm5
  __m128 v26; // [rsp+0h] [rbp-48h]
  __m128 v27; // [rsp+10h] [rbp-38h]
  RBX::Vector3 BranchCofmPositionWorld; // 0:kr00_12.12

  RBX::Body::updatePV(body);
  x_low = (__m128)LODWORD(this->bodyThrustValue.x);
  y_low = (__m128)LODWORD(this->bodyThrustValue.y);
  z_low = (__m128)LODWORD(this->bodyThrustValue.z);
  v13 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(body->pv.position.rotation.elt[0][2]),
              (__m128)LODWORD(body->pv.position.rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(body->pv.position.rotation.elt[0][1]),
                (__m128)LODWORD(body->pv.position.rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(body->pv.position.rotation.elt[0][0]),
                (__m128)LODWORD(body->pv.position.rotation.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * body->pv.position.rotation.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * body->pv.position.rotation.elt[2][1])
                            + (float)(x_low.m128_f32[0] * body->pv.position.rotation.elt[2][0]));
  _mm_storel_ps((double *)&force->x, v13);
  LODWORD(force->z) = z_low.m128_i32[0];
  BranchCofmPositionWorld = RBX::Body::getBranchCofmPositionWorld(root);
  z_low.m128_i32[0] = LODWORD(BranchCofmPositionWorld.x);
  z_low.m128_i32[1] = LODWORD(BranchCofmPositionWorld.y);
  y_low.m128_i32[0] = LODWORD(BranchCofmPositionWorld.z);
  v26 = z_low;
  v27 = y_low;
  RBX::Body::updatePV(body);
  v14 = (__m128)LODWORD(this->location.x);
  v15 = (__m128)LODWORD(this->location.y);
  v16 = (__m128)LODWORD(this->location.z);
  v17 = (__m128)LODWORD(body->pv.position.rotation.elt[0][2]);
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] * v16.m128_f32[0])
                          + (float)((float)(body->pv.position.rotation.elt[0][1] * v15.m128_f32[0])
                                  + (float)(body->pv.position.rotation.elt[0][0] * v14.m128_f32[0])))
                  + body->pv.position.translation.x;
  v18 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&body->pv.position.translation.y,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v16, v16, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(body->pv.position.rotation.elt[1][2]),
                (__m128)LODWORD(body->pv.position.rotation.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v15, v15, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(body->pv.position.rotation.elt[1][1]),
                  (__m128)LODWORD(body->pv.position.rotation.elt[2][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v14, v14, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(body->pv.position.rotation.elt[1][0]),
                  (__m128)LODWORD(body->pv.position.rotation.elt[2][0]))))));
  v17.m128_f32[0] = v17.m128_f32[0] - v26.m128_f32[0];
  v19 = _mm_shuffle_ps(v26, v26, 229);
  v20 = _mm_sub_ps(v18, _mm_shuffle_ps(_mm_shuffle_ps(v27, v19, 0), v19, 226));
  v21 = (__m128)_mm_loadl_epi64((const __m128i *)&force->y);
  v22 = (__m128)_mm_shuffle_epi32((__m128i)v21, 229);
  v23 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(force->x), v22, 0), v22, 226), v20);
  v24 = _mm_shuffle_ps(v20, v20, 229);
  v25 = _mm_sub_ps(v23, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v17, v24, 0), v24, 226), v21));
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * v21.m128_f32[0]) - (float)(v20.m128_f32[0] * force->x);
  _mm_storel_ps((double *)&torque->x, v25);
  LODWORD(torque->z) = v17.m128_i32[0];
}


// Address: 0x17fab40 | Name: _Z22Class_getDescriptorPtrPN3RBX9BodyMoverE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyMover *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A48E08;
  if ( !qword_2A48E08 )
  {
    if ( !(_BYTE)byte_2A49148 )
    {
      if ( __cxa_guard_acquire(&byte_2A49148) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A48E10,
          v2,
          "BodyMover",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A48E10, &dso_handle);
        __cxa_guard_release(&byte_2A49148);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A48E10;
    qword_2A48E08 = (RBX::Reflection::ClassDescriptor *)&unk_2A48E10;
  }
  return result;
}


// Address: 0x17fac30 | Name: _Z16Class_getNamePtrPN3RBX9BodyMoverE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyMover *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A49150;
  if ( !qword_2A49150 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A49150 = result;
  }
  return result;
}


// Address: 0x17fac60 | Name: _Z22Class_getDescriptorPtrPN3RBX8BodyGyroE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyGyro *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A49160;
  if ( !qword_2A49160 )
  {
    if ( !(_BYTE)byte_2A494A8 )
    {
      if ( __cxa_guard_acquire(&byte_2A494A8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BodyMover *)&byte_2A494A8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A49168,
          DescriptorPtr,
          "BodyGyro",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A494A0._vptr$ICreator = (int (**)(void))&off_28EB258;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A49170, &stru_2A494A0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BodyGyro,true>::~ClassRegistrar,
          &unk_2A49168,
          &dso_handle);
        __cxa_guard_release(&byte_2A494A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A49168;
    qword_2A49160 = (RBX::Reflection::ClassDescriptor *)&unk_2A49168;
  }
  return result;
}


// Address: 0x17fadb0 | Name: _Z16Class_getNamePtrPN3RBX8BodyGyroE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyGyro *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A494B0;
  if ( !qword_2A494B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A494B0 = (RBX::BodyGyro *)result;
  }
  return result;
}


// Address: 0x17fade0 | Name: _Z22Class_getDescriptorPtrPN3RBX9BodyForceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyForce *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A494C0;
  if ( !qword_2A494C0 )
  {
    if ( !(_BYTE)byte_2A49808 )
    {
      if ( __cxa_guard_acquire(&byte_2A49808) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BodyMover *)&byte_2A49808);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A494C8,
          DescriptorPtr,
          "BodyForce",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A49800._vptr$ICreator = (int (**)(void))&off_28EB2E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A494D0, &stru_2A49800);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BodyForce,true>::~ClassRegistrar,
          &unk_2A494C8,
          &dso_handle);
        __cxa_guard_release(&byte_2A49808);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A494C8;
    qword_2A494C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A494C8;
  }
  return result;
}


// Address: 0x17faf30 | Name: _Z16Class_getNamePtrPN3RBX9BodyForceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyForce *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A49810;
  if ( !qword_2A49810 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A49810 = (RBX::BodyForce *)result;
  }
  return result;
}


// Address: 0x17faf60 | Name: _Z22Class_getDescriptorPtrPN3RBX10BodyThrustE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyThrust *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A49820;
  if ( !qword_2A49820 )
  {
    if ( !(_BYTE)byte_2A49B68 )
    {
      if ( __cxa_guard_acquire(&byte_2A49B68) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BodyMover *)&byte_2A49B68);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A49828,
          DescriptorPtr,
          "BodyThrust",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A49B60._vptr$ICreator = (int (**)(void))&off_28EB378;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A49830, &stru_2A49B60);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BodyThrust,true>::~ClassRegistrar,
          &unk_2A49828,
          &dso_handle);
        __cxa_guard_release(&byte_2A49B68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A49828;
    qword_2A49820 = (RBX::Reflection::ClassDescriptor *)&unk_2A49828;
  }
  return result;
}


// Address: 0x17fb0b0 | Name: _Z16Class_getNamePtrPN3RBX10BodyThrustE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyThrust *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A49B70;
  if ( !qword_2A49B70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A49B70 = (RBX::BodyThrust *)result;
  }
  return result;
}


// Address: 0x17fb0e0 | Name: _Z22Class_getDescriptorPtrPN3RBX12BodyPositionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyPosition *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A49B80;
  if ( !qword_2A49B80 )
  {
    if ( !(_BYTE)byte_2A49EC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A49EC8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BodyMover *)&byte_2A49EC8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A49B88,
          DescriptorPtr,
          "BodyPosition",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A49EC0._vptr$ICreator = (int (**)(void))&off_28EB408;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A49B90, &stru_2A49EC0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BodyPosition,true>::~ClassRegistrar,
          &unk_2A49B88,
          &dso_handle);
        __cxa_guard_release(&byte_2A49EC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A49B88;
    qword_2A49B80 = (RBX::Reflection::ClassDescriptor *)&unk_2A49B88;
  }
  return result;
}


// Address: 0x17fb230 | Name: _Z16Class_getNamePtrPN3RBX12BodyPositionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyPosition *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A49ED0;
  if ( !qword_2A49ED0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A49ED0 = (RBX::BodyPosition *)result;
  }
  return result;
}


// Address: 0x17fb260 | Name: _Z22Class_getDescriptorPtrPN3RBX12BodyVelocityE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyVelocity *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A49EE0;
  if ( !qword_2A49EE0 )
  {
    if ( !(_BYTE)byte_2A4A228 )
    {
      if ( __cxa_guard_acquire(&byte_2A4A228) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BodyMover *)&byte_2A4A228);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A49EE8,
          DescriptorPtr,
          "BodyVelocity",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4A220._vptr$ICreator = (int (**)(void))&off_28EB498;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A49EF0, &stru_2A4A220);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BodyVelocity,true>::~ClassRegistrar,
          &unk_2A49EE8,
          &dso_handle);
        __cxa_guard_release(&byte_2A4A228);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A49EE8;
    qword_2A49EE0 = (RBX::Reflection::ClassDescriptor *)&unk_2A49EE8;
  }
  return result;
}


// Address: 0x17fb3b0 | Name: _Z16Class_getNamePtrPN3RBX12BodyVelocityE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyVelocity *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4A230;
  if ( !qword_2A4A230 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4A230 = (RBX::BodyVelocity *)result;
  }
  return result;
}


// Address: 0x17fb3e0 | Name: _Z22Class_getDescriptorPtrPN3RBX19BodyAngularVelocityE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyAngularVelocity *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4A240;
  if ( !qword_2A4A240 )
  {
    if ( !(_BYTE)byte_2A4A588 )
    {
      if ( __cxa_guard_acquire(&byte_2A4A588) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BodyMover *)&byte_2A4A588);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4A248,
          DescriptorPtr,
          "BodyAngularVelocity",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4A580._vptr$ICreator = (int (**)(void))&off_28EB528;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4A250, &stru_2A4A580);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BodyAngularVelocity,true>::~ClassRegistrar,
          &unk_2A4A248,
          &dso_handle);
        __cxa_guard_release(&byte_2A4A588);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4A248;
    qword_2A4A240 = (RBX::Reflection::ClassDescriptor *)&unk_2A4A248;
  }
  return result;
}


// Address: 0x17fb530 | Name: _Z16Class_getNamePtrPN3RBX19BodyAngularVelocityE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyAngularVelocity *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4A590;
  if ( !qword_2A4A590 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4A590 = (RBX::BodyAngularVelocity *)result;
  }
  return result;
}


// Address: 0x17fb560 | Name: _Z22Class_getDescriptorPtrPN3RBX6RocketE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Rocket *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4A5A0;
  if ( !qword_2A4A5A0 )
  {
    if ( !(_BYTE)byte_2A4A8E8 )
    {
      if ( __cxa_guard_acquire(&byte_2A4A8E8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BodyMover *)&byte_2A4A8E8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4A5A8,
          DescriptorPtr,
          "RocketPropulsion",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4A8E0._vptr$ICreator = (int (**)(void))&off_28EB5B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4A5B0, &stru_2A4A8E0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Rocket,true>::~ClassRegistrar,
          &unk_2A4A5A8,
          &dso_handle);
        __cxa_guard_release(&byte_2A4A8E8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4A5A8;
    qword_2A4A5A0 = (RBX::Reflection::ClassDescriptor *)&unk_2A4A5A8;
  }
  return result;
}


// Address: 0x17fb6b0 | Name: _Z16Class_getNamePtrPN3RBX6RocketE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Rocket *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4A8F0;
  if ( !qword_2A4A8F0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4A8F0 = (RBX::Rocket *)result;
  }
  return result;
}


// Address: 0x17fb6e0 | Name: _ZN3RBX9BodyMoverD2Ev
void __fastcall RBX::BodyMover::~BodyMover(RBX::BodyMover *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v4; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_28E9640;
  this->_vptr$IPipelined = (int (**)(void))&off_28E97C0;
  this->_vptr$SpanningEdge = (int (**)(void))&off_28E98A8;
  this->_vptr$Connector = (int (**)(void))&off_28E98F0;
  pi = this->part.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
  p = this->partAncestorChangedConnection[1].con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
  v4 = this->partAncestorChangedConnection[0].con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  RBX::Joint::~Joint(&this->RBX::KernelJoint);
  RBX::Instance::~Instance(this);
}


// Address: 0x18001e0 | Name: _GLOBAL__sub_I_Gyro.cpp
void __cdecl GLOBAL__sub_I_Gyro_cpp()
{
  RBX::Rocket *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbp
  const RBX::Reflection::Type *v5; // rax
  __m128i *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rbp
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rbp
  const RBX::Reflection::Type *v14; // rax
  __m128i *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rbp
  const RBX::Reflection::Type *v17; // rax
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rbp
  const RBX::Reflection::Type *v20; // rax
  __m128i *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // rbp
  const RBX::Reflection::Type *v23; // rax
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *v24; // rax
  RBX::Reflection::ClassDescriptor *v25; // rax
  const RBX::Reflection::Descriptor *preferred; // rbx
  RBX::Reflection::ClassDescriptor *v27; // rax
  RBX::Reflection::ClassDescriptor *v28; // rbp
  const RBX::Reflection::Type *v29; // rax
  __m128i *v30; // rax
  RBX::Reflection::ClassDescriptor *v31; // rax
  RBX::Reflection::ClassDescriptor *v32; // rax
  RBX::Reflection::ClassDescriptor *v33; // rbp
  const RBX::Reflection::Type *v34; // rax
  __m128i *v35; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributest; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesu; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesv; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesw; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesx; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesy; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesz; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesba; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbe; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+28h] [rbp-70h] BYREF
  __m128i v77; // [rsp+40h] [rbp-58h] BYREF
  __m128i v78[4]; // [rsp+50h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v79; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v80; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v81; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v82; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v83; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v84; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v85; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v86; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v87; // 0:r8.1,8:r9.8

  qword_2A47CE0 = (__int64)boost::system::generic_category();
  qword_2A47CE8 = (__int64)boost::system::generic_category();
  qword_2A47CF0 = (__int64)boost::system::system_category();
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Rocket::prop_Target,
    DescriptorPtr,
    v2,
    (const char *)&dataStoreService.dataStores.__tree_.__pair3_.__value_ + 4,
    "Goals",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  RBX::Rocket::prop_Target._vptr$Descriptor = (int (**)(void))&off_28EB148;
  RBX::Rocket::prop_Target._vptr$IIDREF = (int (**)(void))&off_28EB208;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_28EB788;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::Rocket::getTargetDangerous;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::Rocket::setTarget;
  RBX::Rocket::prop_Target.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet *)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Rocket,RBX::PartInstance>::~RefPropDescriptor,
    &RBX::Rocket::prop_Target,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Rocket *)RBX::Reflection::RefPropDescriptor<RBX::Rocket,RBX::PartInstance>::~RefPropDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Rocket::prop_targetOffset,
    v4,
    v5,
    "TargetOffset",
    "Goals",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  RBX::Rocket::prop_targetOffset.getset.__ptr_.__value_ = 0;
  RBX::Rocket::prop_targetOffset._vptr$Descriptor = (int (**)(void))&off_28D8448;
  v6 = (__m128i *)operator new(0x28u);
  v6->m128i_i64[0] = (__int64)&off_28EB7E8;
  v6->m128i_i64[1] = (__int64)&RBX::Rocket::prop_targetOffset;
  v78[0] = (__m128i)(unsigned __int64)RBX::Rocket::onGoalChanged;
  v6[1] = _mm_unpacklo_epi64(
            _mm_load_si128((const __m128i *)&xmmword_3E58D0),
            (__m128i)(unsigned __int64)RBX::Rocket::onGoalChanged);
  v6[2].m128i_i64[0] = 0;
  RBX::Rocket::prop_targetOffset.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *)v6;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_targetOffset,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Rocket *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Rocket::prop_targetRadius,
    v7,
    v8,
    "TargetRadius",
    "Goals",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  RBX::Rocket::prop_targetRadius.getset.__ptr_.__value_ = 0;
  RBX::Rocket::prop_targetRadius._vptr$Descriptor = (int (**)(void))&off_2883018;
  v9 = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)operator new(0x28u);
  v9->_vptr$GetSet = (int (**)(void))&off_28EB848;
  v9[1]._vptr$GetSet = (int (**)(void))&RBX::Rocket::prop_targetRadius;
  *(__m128d *)&v9[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3E4DE0, (__m128d)v78[0]);
  v9[4]._vptr$GetSet = 0;
  RBX::Rocket::prop_targetRadius.getset.__ptr_.__value_ = v9;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_targetRadius,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&flags.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_MaxSpeed,
    "MaxSpeed",
    "Thrust",
    (float *)&inputbuff.encodingTable[30].bitLength,
    RBX::Security::Permissions::None,
    attributesc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_MaxSpeed,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&flags.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_MaxThrust,
    "MaxThrust",
    "Thrust",
    (float *)&inputbuff.encodingTable[29].bitLength + 1,
    RBX::Security::Permissions::None,
    attributesd);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_MaxThrust,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&flags.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_ThrustP,
    "ThrustP",
    "Thrust",
    (float *)&inputbuff.encodingTable[30],
    RBX::Security::Permissions::None,
    attributese);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_ThrustP,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&flags.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_ThrustD,
    "ThrustD",
    "Thrust",
    (float *)&inputbuff.encodingTable[30].encoding + 1,
    RBX::Security::Permissions::None,
    attributesf);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_ThrustD,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&flags.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_TurnP,
    "TurnP",
    (const char *)&stru_40387B.ancestryChangedSignal.head.px + 6,
    (float *)&inputbuff.encodingTable[30].bitLength + 1,
    RBX::Security::Permissions::None,
    attributesg);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_TurnP,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&flags.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_TurnD,
    "TurnD",
    (const char *)&stru_40387B.ancestryChangedSignal.head.px + 6,
    (float *)&inputbuff.encodingTable[31],
    RBX::Security::Permissions::None,
    attributesh);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_TurnD,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&flags.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_MaxTorque,
    "MaxTorque",
    (const char *)&stru_40387B.ancestryChangedSignal.head.px + 6,
    (G3D::Vector3 *)((char *)&inputbuff.encodingTable[31].encoding + 4),
    RBX::Security::Permissions::None,
    attributesi);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_MaxTorque,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&flags.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_CartoonFactor,
    "CartoonFactor",
    "Goals",
    (float *)&inputbuff.encodingTable[32],
    RBX::Security::Permissions::None,
    attributesj);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_CartoonFactor,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&flags.flags;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Rocket>(
    &RBX::Rocket::prop_Active,
    &stru_47B7CA.gap0,
    "Internal",
    (bool *)&inputbuff.encodingTable[27],
    RBX::Security::Permissions::None,
    attributesk);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Rocket::prop_Active,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::Rocket *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v79.isDeprecated = 0;
  v79.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)RBX::Rocket::func_Fire,
    v10,
    "Fire",
    RBX::Security::Permissions::None,
    v79);
  RBX::Rocket::func_Fire[0] = &off_28EB908;
  v78[0] = (__m128i)(unsigned __int64)RBX::Rocket::fire;
  xmmword_2A48188 = (unsigned __int64)RBX::Rocket::fire;
  qword_2A48160 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    RBX::Rocket::func_Fire,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::Rocket *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v80.isDeprecated = 1;
  v80.preferred = (const RBX::Reflection::Descriptor *)RBX::Rocket::func_Fire;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_fire,
    v11,
    "fire",
    RBX::Security::Permissions::None,
    v80);
  func_fire[0] = &off_28EB908;
  xmmword_2A48200 = (__int128)v78[0];
  qword_2A481D8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_fire, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Rocket *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v81.isDeprecated = 0;
  v81.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)RBX::Rocket::func_Abort,
    v12,
    "Abort",
    RBX::Security::Permissions::None,
    v81);
  RBX::Rocket::func_Abort[0] = &off_28EB908;
  xmmword_2A48278 = (unsigned __int64)RBX::Rocket::abort;
  qword_2A48250 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    RBX::Rocket::func_Abort,
    &dso_handle);
  v82.isDeprecated = 0;
  v82.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Rocket,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Rocket::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Rocket,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Rocket::*> *)event_ReachedTarget,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[32].bitLength,
    "ReachedTarget",
    RBX::Security::Permissions::None,
    v82);
  event_ReachedTarget[0] = &off_28EB978;
  qword_2860750 = 0x100000001LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, event_ReachedTarget, &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::BodyGyro *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v14 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&flags.flags;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BodyGyro::prop_kP,
    v13,
    v14,
    "P",
    "Goals",
    RBX::Security::Permissions::None,
    attributesl,
    RBX::Security::Permissions::None,
    0);
  RBX::BodyGyro::prop_kP.getset.__ptr_.__value_ = 0;
  RBX::BodyGyro::prop_kP._vptr$Descriptor = (int (**)(void))&off_2883018;
  v15 = (__m128i *)operator new(0x28u);
  v15->m128i_i64[0] = (__int64)&off_28EBD80;
  v15->m128i_i64[1] = (__int64)&RBX::BodyGyro::prop_kP;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyGyro::onPDChanged;
  v15[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E9610),
             (__m128i)(unsigned __int64)RBX::BodyGyro::onPDChanged);
  v15[2].m128i_i64[0] = 0;
  RBX::BodyGyro::prop_kP.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v15;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::BodyGyro::prop_kP,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::BodyGyro *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v17 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&flags.flags;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BodyGyro::prop_kD,
    v16,
    v17,
    "D",
    "Goals",
    RBX::Security::Permissions::None,
    attributesm,
    RBX::Security::Permissions::None,
    0);
  RBX::BodyGyro::prop_kD.getset.__ptr_.__value_ = 0;
  RBX::BodyGyro::prop_kD._vptr$Descriptor = (int (**)(void))&off_2883018;
  v18 = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)operator new(0x28u);
  v18->_vptr$GetSet = (int (**)(void))&off_28EBD80;
  v18[1]._vptr$GetSet = (int (**)(void))&RBX::BodyGyro::prop_kD;
  *(__m128d *)&v18[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3E5F10, (__m128d)v78[0]);
  v18[4]._vptr$GetSet = 0;
  RBX::BodyGyro::prop_kD.getset.__ptr_.__value_ = v18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::BodyGyro::prop_kD,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyGyro::setMaxTorque;
  v77 = (__m128i)(unsigned __int64)RBX::BodyGyro::setMaxTorque;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&flags.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyGyro::setMaxTorque;
  RBX::Reflection::PropDescriptor<RBX::BodyGyro,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyGyro::*)(void)const,void (RBX::BodyGyro::*)(G3D::Vector3)>(
    &RBX::BodyGyro::prop_maxTorque,
    "MaxTorque",
    "Goals",
    RBX::BodyGyro::getMaxTorque,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyGyro::prop_maxTorque,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyGyro::prop_maxTorque,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&flags.isDeprecated;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyGyro,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyGyro::*)(void)const,void (RBX::BodyGyro::*)(G3D::Vector3)>(
    &RBX::BodyGyro::prop_maxTorqueDeprecated,
    "maxTorque",
    "Goals",
    RBX::BodyGyro::getMaxTorque,
    0,
    RBX::Security::Permissions::None,
    attributeso,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyGyro::prop_maxTorqueDeprecated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyGyro::setCFrame;
  v77 = (__m128i)(unsigned __int64)RBX::BodyGyro::setCFrame;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&flags.isDeprecated;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyGyro::setCFrame;
  RBX::Reflection::PropDescriptor<RBX::BodyGyro,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::BodyGyro::*)(void)const,void (RBX::BodyGyro::*)(G3D::CoordinateFrame)>(
    &RBX::BodyGyro::prop_cframe,
    "CFrame",
    "Goals",
    RBX::BodyGyro::getCFrame,
    0,
    RBX::Security::Permissions::None,
    attributesp,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &RBX::BodyGyro::prop_cframe,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyGyro::prop_cframe,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&flags.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128(&v77);
  RBX::Reflection::PropDescriptor<RBX::BodyGyro,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::BodyGyro::*)(void)const,void (RBX::BodyGyro::*)(G3D::CoordinateFrame)>(
    &RBX::BodyGyro::prop_cframeDeprecated,
    "cframe",
    "Goals",
    RBX::BodyGyro::getCFrame,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &RBX::BodyGyro::prop_cframeDeprecated,
    &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::BodyPosition *)RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&flags.flags;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BodyPosition::prop_kP,
    v19,
    v20,
    "P",
    "Goals",
    RBX::Security::Permissions::None,
    attributesr,
    RBX::Security::Permissions::None,
    0);
  RBX::BodyPosition::prop_kP.getset.__ptr_.__value_ = 0;
  RBX::BodyPosition::prop_kP._vptr$Descriptor = (int (**)(void))&off_2883018;
  v21 = (__m128i *)operator new(0x28u);
  v21->m128i_i64[0] = (__int64)&off_28EC330;
  v21->m128i_i64[1] = (__int64)&RBX::BodyPosition::prop_kP;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyPosition::onPDChanged;
  v21[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E5100),
             (__m128i)(unsigned __int64)RBX::BodyPosition::onPDChanged);
  v21[2].m128i_i64[0] = 0;
  RBX::BodyPosition::prop_kP.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v21;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::BodyPosition::prop_kP,
    &dso_handle);
  v22 = Class_getDescriptorPtr((RBX::BodyPosition *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v23 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributess.flags = *(_QWORD *)&flags.flags;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BodyPosition::prop_kD,
    v22,
    v23,
    "D",
    "Goals",
    RBX::Security::Permissions::None,
    attributess,
    RBX::Security::Permissions::None,
    0);
  RBX::BodyPosition::prop_kD.getset.__ptr_.__value_ = 0;
  RBX::BodyPosition::prop_kD._vptr$Descriptor = (int (**)(void))&off_2883018;
  v24 = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)operator new(0x28u);
  v24->_vptr$GetSet = (int (**)(void))&off_28EC330;
  v24[1]._vptr$GetSet = (int (**)(void))&RBX::BodyPosition::prop_kD;
  *(__m128d *)&v24[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3EA8A0, (__m128d)v78[0]);
  v24[4]._vptr$GetSet = 0;
  RBX::BodyPosition::prop_kD.getset.__ptr_.__value_ = v24;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::BodyPosition::prop_kD,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyPosition::setMaxForce;
  v77 = (__m128i)(unsigned __int64)RBX::BodyPosition::setMaxForce;
  *(_QWORD *)&attributest.flags = *(_QWORD *)&flags.isDeprecated;
  attributest.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyPosition::setMaxForce;
  RBX::Reflection::PropDescriptor<RBX::BodyPosition,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyPosition::*)(void)const,void (RBX::BodyPosition::*)(G3D::Vector3)>(
    &RBX::BodyPosition::prop_maxForce,
    "MaxForce",
    "Goals",
    RBX::BodyPosition::getMaxForce,
    0,
    RBX::Security::Permissions::None,
    attributest,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyPosition::prop_maxForce,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyPosition::prop_maxForce,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesu.flags = *(_QWORD *)&flags.isDeprecated;
  attributesu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyPosition,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyPosition::*)(void)const,void (RBX::BodyPosition::*)(G3D::Vector3)>(
    &RBX::BodyPosition::prop_maxForceDeprecated,
    "maxForce",
    "Goals",
    RBX::BodyPosition::getMaxForce,
    0,
    RBX::Security::Permissions::None,
    attributesu,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyPosition::prop_maxForceDeprecated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyPosition::setPosition;
  v77 = (__m128i)(unsigned __int64)RBX::BodyPosition::setPosition;
  *(_QWORD *)&attributesv.flags = *(_QWORD *)&flags.isDeprecated;
  attributesv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyPosition::setPosition;
  RBX::Reflection::PropDescriptor<RBX::BodyPosition,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyPosition::*)(void)const,void (RBX::BodyPosition::*)(G3D::Vector3)>(
    &RBX::BodyPosition::prop_position,
    (const char *)&stru_42B8FD,
    "Goals",
    RBX::BodyPosition::getPosition,
    0,
    RBX::Security::Permissions::None,
    attributesv,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyPosition::prop_position,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyPosition::prop_position,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesw.flags = *(_QWORD *)&flags.isDeprecated;
  attributesw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyPosition,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyPosition::*)(void)const,void (RBX::BodyPosition::*)(G3D::Vector3)>(
    &RBX::BodyPosition::prop_positionDeprecated,
    "position",
    "Goals",
    RBX::BodyPosition::getPosition,
    0,
    RBX::Security::Permissions::None,
    attributesw,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyPosition::prop_positionDeprecated,
    &dso_handle);
  v25 = Class_getDescriptorPtr((RBX::BodyPosition *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v83.isDeprecated = 0;
  v83.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_getLastForce,
    v25,
    "GetLastForce",
    RBX::Security::Permissions::None,
    v83);
  func_getLastForce._vptr$Descriptor = (int (**)(void))&off_28EC4B8;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyPosition::getLastForce;
  xmmword_2A48710 = (unsigned __int64)RBX::BodyPosition::getLastForce;
  qword_2A486E8 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &func_getLastForce,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &func_getLastForce,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  preferred = flags.preferred;
  LOBYTE(v22) = flags.isDeprecated;
  v27 = Class_getDescriptorPtr((RBX::BodyPosition *)&flags);
  v84.isDeprecated = (char)v22;
  v84.preferred = preferred;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getLastForceOld,
    v27,
    "lastForce",
    RBX::Security::Permissions::None,
    v84);
  func_getLastForceOld[0] = &off_28EC4B8;
  xmmword_2A48788 = (__int128)_mm_load_si128(v78);
  qword_2A48760 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getLastForceOld,
    &dso_handle);
  v85.isDeprecated = 0;
  v85.preferred = 0;
  RBX::Reflection::EventDesc<RBX::BodyPosition,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::BodyPosition::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::BodyPosition,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::BodyPosition::*> *)event_BodyPositionReachedTarget,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[30].bitLength,
    "ReachedTarget",
    RBX::Security::Permissions::None,
    v85);
  event_BodyPositionReachedTarget[0] = &off_28EC528;
  qword_28607C0 = 0x100000001LL;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    event_BodyPositionReachedTarget,
    &dso_handle);
  v28 = Class_getDescriptorPtr((RBX::BodyVelocity *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesx.flags = *(_QWORD *)&flags.flags;
  attributesx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BodyVelocity::prop_kP,
    v28,
    v29,
    "P",
    "Goals",
    RBX::Security::Permissions::None,
    attributesx,
    RBX::Security::Permissions::None,
    0);
  RBX::BodyVelocity::prop_kP.getset.__ptr_.__value_ = 0;
  RBX::BodyVelocity::prop_kP._vptr$Descriptor = (int (**)(void))&off_2883018;
  v30 = (__m128i *)operator new(0x28u);
  v30->m128i_i64[0] = (__int64)&off_28EC930;
  v30->m128i_i64[1] = (__int64)&RBX::BodyVelocity::prop_kP;
  v30[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E9610),
             (__m128i)(unsigned __int64)RBX::BodyVelocity::onPChanged);
  v30[2].m128i_i64[0] = 0;
  RBX::BodyVelocity::prop_kP.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v30;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::BodyVelocity::prop_kP,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyVelocity::setMaxForce;
  v77 = (__m128i)(unsigned __int64)RBX::BodyVelocity::setMaxForce;
  *(_QWORD *)&attributesy.flags = *(_QWORD *)&flags.isDeprecated;
  attributesy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyVelocity::setMaxForce;
  RBX::Reflection::PropDescriptor<RBX::BodyVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyVelocity::*)(void)const,void (RBX::BodyVelocity::*)(G3D::Vector3)>(
    &RBX::BodyVelocity::prop_maxForce,
    "MaxForce",
    "Goals",
    RBX::BodyVelocity::getMaxForce,
    0,
    RBX::Security::Permissions::None,
    attributesy,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyVelocity::prop_maxForce,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyVelocity::prop_maxForce,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesz.flags = *(_QWORD *)&flags.isDeprecated;
  attributesz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyVelocity::*)(void)const,void (RBX::BodyVelocity::*)(G3D::Vector3)>(
    &RBX::BodyVelocity::prop_maxForceDeprecated,
    "maxForce",
    "Goals",
    RBX::BodyVelocity::getMaxForce,
    0,
    RBX::Security::Permissions::None,
    attributesz,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyVelocity::prop_maxForceDeprecated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyVelocity::setVelocity;
  v77 = (__m128i)(unsigned __int64)RBX::BodyVelocity::setVelocity;
  *(_QWORD *)&attributesba.flags = *(_QWORD *)&flags.isDeprecated;
  attributesba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyVelocity::setVelocity;
  RBX::Reflection::PropDescriptor<RBX::BodyVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyVelocity::*)(void)const,void (RBX::BodyVelocity::*)(G3D::Vector3)>(
    &RBX::BodyVelocity::prop_velocity,
    "Velocity",
    "Goals",
    RBX::BodyVelocity::getVelocity,
    0,
    RBX::Security::Permissions::None,
    attributesba,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyVelocity::prop_velocity,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyVelocity::prop_velocity,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesbb.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyVelocity::*)(void)const,void (RBX::BodyVelocity::*)(G3D::Vector3)>(
    &RBX::BodyVelocity::prop_velocityDeprecated,
    "velocity",
    "Goals",
    RBX::BodyVelocity::getVelocity,
    0,
    RBX::Security::Permissions::None,
    attributesbb,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyVelocity::prop_velocityDeprecated,
    &dso_handle);
  v31 = Class_getDescriptorPtr((RBX::BodyVelocity *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v86.isDeprecated = 0;
  v86.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getLastForceVOld,
    v31,
    "lastForce",
    RBX::Security::Permissions::None,
    v86);
  func_getLastForceVOld[0] = &off_28ECAB8;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyVelocity::getLastForce;
  xmmword_2A489B8 = (unsigned __int64)RBX::BodyVelocity::getLastForce;
  qword_2A48990 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getLastForceVOld,
    &dso_handle);
  v32 = Class_getDescriptorPtr((RBX::BodyVelocity *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v87.isDeprecated = 0;
  v87.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getLastForceV,
    v32,
    "GetLastForce",
    RBX::Security::Permissions::None,
    v87);
  func_getLastForceV[0] = &off_28ECAB8;
  xmmword_2A48A30 = (__int128)_mm_load_si128(v78);
  qword_2A48A08 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getLastForceV,
    &dso_handle);
  v33 = Class_getDescriptorPtr((RBX::BodyAngularVelocity *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v34 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesbc.flags = *(_QWORD *)&flags.flags;
  attributesbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BodyAngularVelocity::prop_kP,
    v33,
    v34,
    "P",
    "Goals",
    RBX::Security::Permissions::None,
    attributesbc,
    RBX::Security::Permissions::None,
    0);
  RBX::BodyAngularVelocity::prop_kP.getset.__ptr_.__value_ = 0;
  RBX::BodyAngularVelocity::prop_kP._vptr$Descriptor = (int (**)(void))&off_2883018;
  v35 = (__m128i *)operator new(0x28u);
  v35->m128i_i64[0] = (__int64)&off_28ECE30;
  v35->m128i_i64[1] = (__int64)&RBX::BodyAngularVelocity::prop_kP;
  v35[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E9610),
             (__m128i)(unsigned __int64)RBX::BodyAngularVelocity::onPChanged);
  v35[2].m128i_i64[0] = 0;
  RBX::BodyAngularVelocity::prop_kP.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v35;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::BodyAngularVelocity::prop_kP,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyAngularVelocity::setMaxTorque;
  v77 = (__m128i)(unsigned __int64)RBX::BodyAngularVelocity::setMaxTorque;
  *(_QWORD *)&attributesbd.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyAngularVelocity::setMaxTorque;
  RBX::Reflection::PropDescriptor<RBX::BodyAngularVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyAngularVelocity::*)(void)const,void (RBX::BodyAngularVelocity::*)(G3D::Vector3)>(
    &RBX::BodyAngularVelocity::prop_maxTorque,
    "MaxTorque",
    "Goals",
    RBX::BodyAngularVelocity::getMaxTorque,
    0,
    RBX::Security::Permissions::None,
    attributesbd,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyAngularVelocity::prop_maxTorque,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyAngularVelocity::prop_maxTorque,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesbe.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbe.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyAngularVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyAngularVelocity::*)(void)const,void (RBX::BodyAngularVelocity::*)(G3D::Vector3)>(
    &RBX::BodyAngularVelocity::prop_maxTorqueDeprecated,
    "maxTorque",
    "Goals",
    RBX::BodyAngularVelocity::getMaxTorque,
    0,
    RBX::Security::Permissions::None,
    attributesbe,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyAngularVelocity::prop_maxTorqueDeprecated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyAngularVelocity::setAngularVelocity;
  v77 = (__m128i)(unsigned __int64)RBX::BodyAngularVelocity::setAngularVelocity;
  *(_QWORD *)&attributesbf.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyAngularVelocity::setAngularVelocity;
  RBX::Reflection::PropDescriptor<RBX::BodyAngularVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyAngularVelocity::*)(void)const,void (RBX::BodyAngularVelocity::*)(G3D::Vector3)>(
    &RBX::BodyAngularVelocity::prop_angularvelocity,
    "AngularVelocity",
    "Goals",
    RBX::BodyAngularVelocity::getAngularVelocity,
    0,
    RBX::Security::Permissions::None,
    attributesbf,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyAngularVelocity::prop_angularvelocity,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyAngularVelocity::prop_angularvelocity,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesbg.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyAngularVelocity,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyAngularVelocity::*)(void)const,void (RBX::BodyAngularVelocity::*)(G3D::Vector3)>(
    &RBX::BodyAngularVelocity::prop_angularvelocityDeprecated,
    "angularvelocity",
    "Goals",
    RBX::BodyAngularVelocity::getAngularVelocity,
    0,
    RBX::Security::Permissions::None,
    attributesbg,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyAngularVelocity::prop_angularvelocityDeprecated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyForce::setBodyForce;
  v77 = (__m128i)(unsigned __int64)RBX::BodyForce::setBodyForce;
  *(_QWORD *)&attributesbh.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyForce::setBodyForce;
  RBX::Reflection::PropDescriptor<RBX::BodyForce,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyForce::*)(void)const,void (RBX::BodyForce::*)(G3D::Vector3)>(
    &RBX::BodyForce::prop_Force,
    "Force",
    "Goals",
    RBX::BodyForce::getBodyForce,
    0,
    RBX::Security::Permissions::None,
    attributesbh,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyForce::prop_Force,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyForce::prop_Force,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesbi.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyForce,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyForce::*)(void)const,void (RBX::BodyForce::*)(G3D::Vector3)>(
    &RBX::BodyForce::prop_ForceDeprecated,
    "force",
    "Goals",
    RBX::BodyForce::getBodyForce,
    0,
    RBX::Security::Permissions::None,
    attributesbi,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyForce::prop_ForceDeprecated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyThrust::setForce;
  v77 = (__m128i)(unsigned __int64)RBX::BodyThrust::setForce;
  *(_QWORD *)&attributesbj.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyThrust::setForce;
  RBX::Reflection::PropDescriptor<RBX::BodyThrust,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyThrust::*)(void)const,void (RBX::BodyThrust::*)(G3D::Vector3)>(
    &RBX::BodyThrust::prop_force,
    "Force",
    "Goals",
    RBX::BodyThrust::getForce,
    0,
    RBX::Security::Permissions::None,
    attributesbj,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyThrust::prop_force,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyThrust::prop_force,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesbk.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyThrust,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyThrust::*)(void)const,void (RBX::BodyThrust::*)(G3D::Vector3)>(
    &RBX::BodyThrust::prop_forceDeprecated,
    "force",
    "Goals",
    RBX::BodyThrust::getForce,
    0,
    RBX::Security::Permissions::None,
    attributesbk,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyThrust::prop_forceDeprecated,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v78[0] = (__m128i)(unsigned __int64)RBX::BodyThrust::setLocation;
  v77 = (__m128i)(unsigned __int64)RBX::BodyThrust::setLocation;
  *(_QWORD *)&attributesbl.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyThrust::setLocation;
  RBX::Reflection::PropDescriptor<RBX::BodyThrust,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyThrust::*)(void)const,void (RBX::BodyThrust::*)(G3D::Vector3)>(
    &RBX::BodyThrust::prop_location,
    "Location",
    "Goals",
    RBX::BodyThrust::getLocation,
    0,
    RBX::Security::Permissions::None,
    attributesbl,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyThrust::prop_location,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    &RBX::BodyThrust::prop_location,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v77 = v78[0];
  *(_QWORD *)&attributesbm.flags = *(_QWORD *)&flags.isDeprecated;
  attributesbm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v78[0];
  RBX::Reflection::PropDescriptor<RBX::BodyThrust,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::BodyThrust::*)(void)const,void (RBX::BodyThrust::*)(G3D::Vector3)>(
    &RBX::BodyThrust::prop_locationDeprecated,
    "location",
    "Goals",
    RBX::BodyThrust::getLocation,
    0,
    RBX::Security::Permissions::None,
    attributesbm,
    (__int64)flags.preferred,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::BodyThrust::prop_locationDeprecated,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_7);
}


