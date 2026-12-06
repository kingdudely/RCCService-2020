// Address: 0x1c52f50 | Name: _ZNK3RBX5World26getEnvironmentSpeedPercentEv
float __fastcall RBX::World::getEnvironmentSpeedPercent(const RBX::World *this)
{
  return RBX::EThrottle::getEnvironmentSpeed((const RBX::EThrottle *)((char *)this + 40)) * 100.0;
}


// Address: 0x1c52f80 | Name: _ZNK3RBX5World12getNumJointsEv
int __fastcall RBX::World::getNumJoints(const RBX::World *this)
{
  return *((_DWORD *)this + 150);
}


// Address: 0x1c52f90 | Name: _ZNK3RBX5World15getNumLinkCallsEv
int __fastcall RBX::World::getNumLinkCalls(const RBX::World *this)
{
  return *((_DWORD *)this + 152);
}


// Address: 0x1e4f5b0 | Name: _ZN3RBX5World16getSimSendFilterEv
RBX::SimSendFilter *__fastcall RBX::World::getSimSendFilter(RBX::World *this)
{
  return (RBX::SimSendFilter *)(*((_QWORD *)this + 107) + 32LL);
}


// Address: 0x1e4f5e0 | Name: _ZNK3RBX5World17getNumConstraintsEv
int __fastcall RBX::World::getNumConstraints(const RBX::World *this)
{
  return RBX::Kernel::numConnectors(*((const RBX::Kernel **)this + 115));
}


// Address: 0x1e4f720 | Name: _ZNK3RBX5World14getNumContactsEv
int __fastcall RBX::World::getNumContacts(const RBX::World *this)
{
  return RBX::ContactManager::getNumContacts(*((const RBX::ContactManager **)this + 98));
}


// Address: 0x1e4f770 | Name: _ZN3RBX5World25onPrimitiveEngineChangingEPNS_9PrimitiveE
RBX::Assembly *__fastcall RBX::World::onPrimitiveEngineChanging(RBX::World *this, RBX::Primitive *p)
{
  return RBX::AssemblyStage::onEngineChanging(*((RBX::AssemblyStage **)this + 109), p);
}


// Address: 0x1e4f780 | Name: _ZN3RBX5World24onPrimitiveEngineChangedEPNS_8AssemblyE
void __fastcall RBX::World::onPrimitiveEngineChanged(RBX::World *this, RBX::Assembly *changing)
{
  RBX::AssemblyStage::onEngineChanged(*((RBX::AssemblyStage **)this + 109), changing);
}


// Address: 0x1e4f790 | Name: _ZN3RBX5World24onPrimitiveFixedChangingEPNS_9PrimitiveE
void __fastcall RBX::World::onPrimitiveFixedChanging(RBX::World *this, RBX::Primitive *p)
{
  RBX::GroundStage::onPrimitiveFixedChanging(*((RBX::GroundStage **)this + 102), p);
}


// Address: 0x1e4f7a0 | Name: _ZN3RBX5World23onPrimitiveFixedChangedEPNS_9PrimitiveE
void __fastcall RBX::World::onPrimitiveFixedChanged(RBX::World *this, RBX::Primitive *p)
{
  RBX::GroundStage::onPrimitiveFixedChanged(*((RBX::GroundStage **)this + 102), p);
}


// Address: 0x1e4f900 | Name: _ZN3RBX5World27onAssemblyInSimluationStageEPNS_8AssemblyE
void __fastcall RBX::World::onAssemblyInSimluationStage(RBX::World *this, RBX::Assembly *a)
{
  RBX::MovingAssemblyStage::removeMovingGroundedAssembly(*((RBX::MovingAssemblyStage **)this + 110), a);
}


// Address: 0x1e4fb50 | Name: _ZN3RBX5World11isAssembledEv
bool __fastcall RBX::World::isAssembled(RBX::World *this)
{
  return RBX::TreeStage::isAssembled(*((const RBX::TreeStage **)this + 105));
}


// Address: 0x1e4fb60 | Name: _ZN3RBX5World23sendClumpChangedMessageEPNS_9PrimitiveE
void __fastcall RBX::World::sendClumpChangedMessage(RBX::World *this, RBX::Primitive *childPrim)
{
  RBX::TreeStage::sendClumpChangedMessage(*((RBX::TreeStage **)this + 105), childPrim);
}


// Address: 0x1e52080 | Name: _ZN3RBX5World42removeAnimatedJointFromMovingAssemblyStageEPNS_5JointE
void __fastcall RBX::World::removeAnimatedJointFromMovingAssemblyStage(RBX::World *this, RBX::Joint *j)
{
  RBX::MovingAssemblyStage::removeAnimatedJoint(*((RBX::MovingAssemblyStage **)this + 110), j);
}


// Address: 0x1e53100 | Name: _ZN3RBX5World37addAnimatedJointToMovingAssemblyStageEPNS_5JointE
void __fastcall RBX::World::addAnimatedJointToMovingAssemblyStage(RBX::World *this, RBX::Joint *j)
{
  RBX::MovingAssemblyStage::addAnimatedJoint(*((RBX::MovingAssemblyStage **)this + 110), j);
}


// Address: 0x1e53110 | Name: _ZN3RBX5World9setUserIdEl
void __fastcall RBX::World::setUserId(RBX::World *this, int64_t id)
{
  (*(void (__fastcall **)(_QWORD, int64_t))(**(_QWORD **)(*((_QWORD *)this + 115) + 64LL) + 128LL))(
    *(_QWORD *)(*((_QWORD *)this + 115) + 64LL),
    id);
}


