// Address: 0x1e3c9d0 | Name: _ZN3RBX13SpatialFilterC2EPNS_5WorldE
void __fastcall RBX::SpatialFilter::SpatialFilter(RBX::SpatialFilter *this, RBX::World *world)
{
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = world;
  *(_QWORD *)this = off_29A0770;
  *((_QWORD *)this + 4) = 0xFFFFFFFF00000001LL;
  *((_WORD *)this + 20) = -1;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_BYTE *)this + 97) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 13) = (char *)this + 112;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 16) = (char *)this + 136;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 19) = (char *)this + 160;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 22) = (char *)this + 184;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 25) = (char *)this + 208;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 28) = (char *)this + 232;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 31) = (char *)this + 256;
  *(_OWORD *)((char *)this + 280) = 0;
  *((_QWORD *)this + 34) = (char *)this + 280;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 37) = (char *)this + 304;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 404) = 0;
  *((_BYTE *)this + 405) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
}


// Address: 0x1e3cc40 | Name: _ZN3RBX13SpatialFilter22getMechToAssemblyStageEv
RBX::MechToAssemblyStage *__fastcall RBX::SpatialFilter::getMechToAssemblyStage(RBX::SpatialFilter *this)
{
  return (RBX::MechToAssemblyStage *)*((_QWORD *)this + 2);
}


// Address: 0x1e3ea40 | Name: _ZN3RBX11IWorldStage9getMetricENS0_10MetricTypeE
int __fastcall RBX::IWorldStage::getMetric(RBX::IWorldStage *this, RBX::IWorldStage::MetricType metricType)
{
  return (*((int (__fastcall **)(RBX::IStage *, RBX::IWorldStage::MetricType))this->downstream->RBX::IStage::_vptr$IStage
          + 5))(
           this->downstream,
           metricType);
}


// Address: 0x1e40270 | Name: _ZN3RBX6IStageD2Ev
void __fastcall RBX::IStage::~IStage(RBX::IStage *this)
{
  ;
}


// Address: 0x1e40d70 | Name: _ZN3RBX19MechToAssemblyStageC2EPNS_5WorldE
void __fastcall RBX::MechToAssemblyStage::MechToAssemblyStage(RBX::MechToAssemblyStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))off_29A0830;
}


// Address: 0x1e40db0 | Name: _ZN3RBX19MechToAssemblyStage16getAssemblyStageEv
RBX::AssemblyStage *__fastcall RBX::MechToAssemblyStage::getAssemblyStage(RBX::MechToAssemblyStage *this)
{
  return (RBX::AssemblyStage *)this->downstream;
}


// Address: 0x1e41180 | Name: _ZN3RBX13AssemblyStageC2EPNS_5WorldE
void __fastcall RBX::AssemblyStage::AssemblyStage(RBX::AssemblyStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  *(_OWORD *)&this->assemblyEdges.internalMap.__tree_.__pair1_.__value_.__left_ = 0;
  this->assemblyEdges.internalMap.__tree_.__begin_node_ = &this->assemblyEdges.internalMap.__tree_.__pair1_.__value_;
  this->_vptr$IStage = (int (**)(void))off_29A0890;
}


// Address: 0x1e41cc0 | Name: _ZN3RBX19MovingAssemblyStageC2EPNS_5WorldE
void __fastcall RBX::MovingAssemblyStage::MovingAssemblyStage(RBX::MovingAssemblyStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))off_29A0950;
  this->uiStepJoints.data_.root_plus_size_.size_ = 0;
  this->uiStepJoints.data_.root_plus_size_.m_header.next_ = &this->uiStepJoints.data_.root_plus_size_.m_header;
  this->uiStepJoints.data_.root_plus_size_.m_header.prev_ = &this->uiStepJoints.data_.root_plus_size_.m_header;
  this->animatedJoints.table_.current_ = 0;
  *(_OWORD *)&this->animatedJoints.table_.bucket_count_ = 0x10u;
  this->animatedJoints.table_.mlf_ = 1.0;
  *(_OWORD *)&this->animatedJoints.table_.max_load_ = 0;
  *(_OWORD *)&this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_ = 0;
  this->movingGroundedAssemblies.__tree_.__begin_node_ = &this->movingGroundedAssemblies.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_ = 0;
  this->movingAnimatedAssemblies.__tree_.__begin_node_ = &this->movingAnimatedAssemblies.__tree_.__pair1_.__value_;
}


// Address: 0x1e42f80 | Name: _ZN3RBX15StepJointsStageC2EPNS_5WorldE
void __fastcall RBX::StepJointsStage::StepJointsStage(RBX::StepJointsStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))off_29A09B0;
  this->worldStepJoints.data_.root_plus_size_.size_ = 0;
  this->worldStepJoints.data_.root_plus_size_.m_header.next_ = &this->worldStepJoints.data_.root_plus_size_.m_header;
  this->worldStepJoints.data_.root_plus_size_.m_header.prev_ = &this->worldStepJoints.data_.root_plus_size_.m_header;
}


// Address: 0x1e432b0 | Name: _ZN3RBX13HumanoidStageC2EPNS_5WorldE
void __fastcall RBX::HumanoidStage::HumanoidStage(RBX::HumanoidStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))off_29A0A10;
  *(_OWORD *)&this->movingHumanoidAssemblies.__tree_.__pair1_.__value_.__left_ = 0;
  this->movingHumanoidAssemblies.__tree_.__begin_node_ = &this->movingHumanoidAssemblies.__tree_.__pair1_.__value_;
}


// Address: 0x1e43330 | Name: _ZN3RBX13HumanoidStage10toDynamicsEPNS_8AssemblyE
void __fastcall RBX::HumanoidStage::toDynamics(RBX::HumanoidStage *this, RBX::Assembly *a)
{
  RBX::SleepStage::onAssemblyAdded((RBX::SleepStage *)this->downstream, a);
}


// Address: 0x1e43340 | Name: _ZN3RBX13HumanoidStage12fromDynamicsEPNS_8AssemblyE
void __fastcall RBX::HumanoidStage::fromDynamics(RBX::HumanoidStage *this, RBX::Assembly *a)
{
  RBX::SleepStage::onAssemblyRemoving((RBX::SleepStage *)this->downstream, a);
}


// Address: 0x1e43600 | Name: _ZN3RBX10SleepStageC2EPNS_5WorldE
void __fastcall RBX::SleepStage::SleepStage(RBX::SleepStage *this, RBX::World *world)
{
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = world;
  *(_QWORD *)this = off_29A0A70;
  *((_BYTE *)this + 200) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_WORD *)this + 106) = 0;
  *(_QWORD *)((char *)this + 204) = 0;
  *((_DWORD *)this + 54) = -1;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 28) = (char *)this + 232;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 31) = (char *)this + 256;
  *(_OWORD *)((char *)this + 280) = 0;
  *((_QWORD *)this + 34) = (char *)this + 280;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 37) = (char *)this + 304;
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 40) = (char *)this + 328;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 43) = (char *)this + 352;
  *(_OWORD *)((char *)this + 376) = 0;
  *((_QWORD *)this + 46) = (char *)this + 376;
  *((_DWORD *)this + 98) = 0;
  *((_BYTE *)this + 396) = 0;
}


// Address: 0x1e476f0 | Name: _ZN3RBX13SimulateStageC2EPNS_5WorldE
void __fastcall RBX::SimulateStage::SimulateStage(RBX::SimulateStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))off_29A0AD0;
  *(_OWORD *)&this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_ = 0;
  this->movingAssemblyRoots.__tree_.__begin_node_ = &this->movingAssemblyRoots.__tree_.__pair1_.__value_;
  this->movingDynamicAssemblies.data_.root_plus_size_.size_ = 0;
  this->movingDynamicAssemblies.data_.root_plus_size_.m_header.next_ = &this->movingDynamicAssemblies.data_.root_plus_size_.m_header;
  this->movingDynamicAssemblies.data_.root_plus_size_.m_header.prev_ = &this->movingDynamicAssemblies.data_.root_plus_size_.m_header;
  this->realTimeAssemblies.data_.root_plus_size_.size_ = 0;
  this->realTimeAssemblies.data_.root_plus_size_.m_header.next_ = &this->realTimeAssemblies.data_.root_plus_size_.m_header;
  this->realTimeAssemblies.data_.root_plus_size_.m_header.prev_ = &this->realTimeAssemblies.data_.root_plus_size_.m_header;
}


// Address: 0x1e577c0 | Name: _ZN3RBX10CleanStageC2EPNS_5WorldE
void __fastcall RBX::CleanStage::CleanStage(RBX::CleanStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))&off_29A0C60;
}


// Address: 0x1e577e0 | Name: _ZN3RBX10CleanStage13getJointStageEv
RBX::JointStage *__fastcall RBX::CleanStage::getJointStage(RBX::CleanStage *this)
{
  return (RBX::JointStage *)this->downstream;
}


// Address: 0x1e579e0 | Name: _ZN3RBX10JointStageC2EPNS_5WorldE
void __fastcall RBX::JointStage::JointStage(RBX::JointStage *this, RBX::World *world)
{
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = world;
  *(_QWORD *)this = off_29A0CC0;
  *((_DWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 52) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 9) = (char *)this + 80;
}


// Address: 0x1e57a90 | Name: _ZN3RBX10JointStage14getGroundStageEv
RBX::GroundStage *__fastcall RBX::JointStage::getGroundStage(RBX::JointStage *this)
{
  return (RBX::GroundStage *)*((_QWORD *)this + 2);
}


// Address: 0x1e57aa0 | Name: _ZN3RBX10JointStage20moveEdgeToDownstreamEPNS_4EdgeE
void __fastcall RBX::JointStage::moveEdgeToDownstream(RBX::JointStage *this, RBX::Edge *e)
{
  (*(void (__fastcall **)(_QWORD, RBX::Edge *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), e);
}


// Address: 0x1e57ab0 | Name: _ZN3RBX10JointStage24removeEdgeFromDownstreamEPNS_4EdgeE
void __fastcall RBX::JointStage::removeEdgeFromDownstream(RBX::JointStage *this, RBX::Edge *e)
{
  (*(void (__fastcall **)(_QWORD, RBX::Edge *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), e);
}


// Address: 0x1e57ac0 | Name: _ZN3RBX10JointStage21moveJointToDownstreamEPNS_5JointE
void __fastcall RBX::JointStage::moveJointToDownstream(RBX::JointStage *this, RBX::Joint *j)
{
  (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), j);
}


// Address: 0x1e57ad0 | Name: _ZN3RBX10JointStage25removeJointFromDownstreamEPNS_5JointE
void __fastcall RBX::JointStage::removeJointFromDownstream(RBX::JointStage *this, RBX::Joint *j)
{
  (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), j);
}


// Address: 0x1e583c0 | Name: _ZN3RBX11GroundStageC2EPNS_5WorldE
void __fastcall RBX::GroundStage::GroundStage(RBX::GroundStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))off_29A0D20;
}


// Address: 0x1e58400 | Name: _ZN3RBX11GroundStage12getEdgeStageEv
RBX::EdgeStage *__fastcall RBX::GroundStage::getEdgeStage(RBX::GroundStage *this)
{
  return (RBX::EdgeStage *)this->downstream;
}


// Address: 0x1e58cb0 | Name: _ZN3RBX9EdgeStageC2EPNS_5WorldE
void __fastcall RBX::EdgeStage::EdgeStage(RBX::EdgeStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))&off_29A0FE0;
}


// Address: 0x1e58cd0 | Name: _ZN3RBX9EdgeStage15getContactStageEv
RBX::ContactStage *__fastcall RBX::EdgeStage::getContactStage(RBX::EdgeStage *this)
{
  return (RBX::ContactStage *)this->downstream;
}


// Address: 0x1e58de0 | Name: _ZN3RBX12ContactStageC2EPNS_5WorldE
void __fastcall RBX::ContactStage::ContactStage(RBX::ContactStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))&off_29A1040;
}


// Address: 0x1e58e00 | Name: _ZN3RBX12ContactStage12getTreeStageEv
RBX::TreeStage *__fastcall RBX::ContactStage::getTreeStage(RBX::ContactStage *this)
{
  return (RBX::TreeStage *)this->downstream;
}


// Address: 0x1e5a640 | Name: _ZN3RBX11MovingStageC2EPNS_5WorldE
void __fastcall RBX::MovingStage::MovingStage(RBX::MovingStage *this, RBX::World *world)
{
  *(_OWORD *)&this->upstream = 0;
  this->world = world;
  this->_vptr$IStage = (int (**)(void))off_29A1190;
}


// Address: 0x1e5a680 | Name: _ZN3RBX11MovingStage16getSpatialFilterEv
RBX::SpatialFilter *__fastcall RBX::MovingStage::getSpatialFilter(RBX::MovingStage *this)
{
  return (RBX::SpatialFilter *)this->downstream;
}


