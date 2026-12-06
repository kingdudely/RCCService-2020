// Address: 0x185cac0 | Name: _ZN3RBX13JointInstance10setEnabledEb
void __fastcall RBX::JointInstance::setEnabled(RBX::JointInstance *this, bool value)
{
  if ( value != this->enabled )
  {
    this->enabled = value;
    if ( stru_2A52210.value )
      RBX::JointInstance::updateKernelJoint(this, 0, 0);
    RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_Enabled);
  }
}


// Address: 0x185cb20 | Name: _ZN3RBX13JointInstance8setPart0EPNS_12PartInstanceE
void __fastcall RBX::JointInstance::setPart0(RBX::JointInstance *this, RBX::PartInstance *value)
{
  if ( RBX::JointInstance::setPart(this, 0, value) )
    RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_Part0);
}


// Address: 0x185cb70 | Name: _ZN3RBX13JointInstance8setPart1EPNS_12PartInstanceE
void __fastcall RBX::JointInstance::setPart1(RBX::JointInstance *this, RBX::PartInstance *value)
{
  if ( RBX::JointInstance::setPart(this, 1, value) )
    RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_Part1);
}


// Address: 0x185cba0 | Name: _ZNK3RBX13JointInstance14getIsAutoJointEv
bool __fastcall RBX::JointInstance::getIsAutoJoint(const RBX::JointInstance *this)
{
  return this->joint->autoJoint;
}


// Address: 0x185cbb0 | Name: _ZN3RBX13JointInstance14setIsAutoJointEb
void __fastcall RBX::JointInstance::setIsAutoJoint(RBX::JointInstance *this, bool value)
{
  RBX::Joint *joint; // rax

  joint = this->joint;
  if ( (value ^ joint->autoJoint) == 1 )
  {
    joint->autoJoint = value;
    RBX::Instance::raisePropertyChanged(this, &prop_IsAutoJoint);
  }
}


// Address: 0x185cbe0 | Name: _ZNK3RBX26ManualSurfaceJointInstance11getSurface0Ev
int __fastcall RBX::ManualSurfaceJointInstance::getSurface0(const RBX::ManualSurfaceJointInstance *this)
{
  RBX::Joint *joint; // rdi
  int v3; // ebp
  int v4; // eax

  joint = this->joint;
  v3 = -1;
  if ( joint )
  {
    v4 = (*((__int64 (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint);
    if ( v4 == 11 )
    {
      return (int)this->joint[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::next_;
    }
    else if ( v4 == 2 )
    {
      return (int)this->joint[1]._vptr$IPipelined;
    }
  }
  return v3;
}


// Address: 0x185cc30 | Name: _ZN3RBX26ManualSurfaceJointInstance11setSurface0Ei
void __fastcall RBX::ManualSurfaceJointInstance::setSurface0(RBX::ManualSurfaceJointInstance *this, int surfId)
{
  RBX::Joint *joint; // rdi
  int v4; // eax
  RBX::Joint *v5; // rax
  RBX::Joint *v6; // rax

  joint = this->joint;
  if ( joint )
  {
    v4 = (*((__int64 (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint);
    if ( v4 == 11 )
    {
      v6 = this->joint;
      if ( v6[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::next_ != (boost::intrusive::list_node<void *>::node_ptr)surfId )
      {
        v6[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::next_ = (boost::intrusive::list_node<void *>::node_ptr)surfId;
        goto LABEL_9;
      }
    }
    else if ( v4 == 2 )
    {
      v5 = this->joint;
      if ( v5[1]._vptr$IPipelined != (int (**)(void))surfId )
      {
        v5[1]._vptr$IPipelined = (int (**)(void))surfId;
LABEL_9:
        RBX::Instance::raisePropertyChanged(this, &prop_Surface0);
      }
    }
  }
}


// Address: 0x185ccb0 | Name: _ZNK3RBX26ManualSurfaceJointInstance11getSurface1Ev
int __fastcall RBX::ManualSurfaceJointInstance::getSurface1(const RBX::ManualSurfaceJointInstance *this)
{
  RBX::Joint *joint; // rdi
  int v3; // ebp
  int v4; // eax

  joint = this->joint;
  v3 = -1;
  if ( joint )
  {
    v4 = (*((__int64 (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint);
    if ( v4 == 11 )
    {
      return (int)this->joint[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_;
    }
    else if ( v4 == 2 )
    {
      return (int)this->joint[1].currentStage;
    }
  }
  return v3;
}


// Address: 0x185cd00 | Name: _ZN3RBX26ManualSurfaceJointInstance11setSurface1Ei
void __fastcall RBX::ManualSurfaceJointInstance::setSurface1(RBX::ManualSurfaceJointInstance *this, int surfId)
{
  RBX::Joint *joint; // rdi
  int v4; // eax
  RBX::Joint *v5; // rax
  RBX::Joint *v6; // rax

  joint = this->joint;
  if ( joint )
  {
    v4 = (*((__int64 (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint);
    if ( v4 == 11 )
    {
      v6 = this->joint;
      if ( v6[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_ != (boost::intrusive::list_node<void *>::node_ptr)surfId )
      {
        v6[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_ = (boost::intrusive::list_node<void *>::node_ptr)surfId;
        goto LABEL_9;
      }
    }
    else if ( v4 == 2 )
    {
      v5 = this->joint;
      if ( v5[1].currentStage != (RBX::IStage *)surfId )
      {
        v5[1].currentStage = (RBX::IStage *)surfId;
LABEL_9:
        RBX::Instance::raisePropertyChanged(this, &prop_Surface1);
      }
    }
  }
}


// Address: 0x185cd80 | Name: _ZNK3RBX13JointInstance5getC0Ev
const RBX::CoordinateFrame *__fastcall RBX::JointInstance::getC0(const RBX::JointInstance *this)
{
  return &this->joint->jointCoord0;
}


// Address: 0x185cd90 | Name: _ZN3RBX13JointInstance5setC0ERKN3G3D15CoordinateFrameE
void __fastcall RBX::JointInstance::setC0(RBX::JointInstance *this, const RBX::CoordinateFrame *value)
{
  RBX::Joint::setJointCoord(this->joint, 0, value);
  RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_C0);
}


// Address: 0x185cdc0 | Name: _ZNK3RBX13JointInstance5getC1Ev
const RBX::CoordinateFrame *__fastcall RBX::JointInstance::getC1(const RBX::JointInstance *this)
{
  return &this->joint->jointCoord1;
}


// Address: 0x185cdd0 | Name: _ZN3RBX13JointInstance5setC1ERKN3G3D15CoordinateFrameE
void __fastcall RBX::JointInstance::setC1(RBX::JointInstance *this, const RBX::CoordinateFrame *value)
{
  RBX::Joint::setJointCoord(this->joint, 1, value);
  RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_C1);
}


// Address: 0x185ce00 | Name: _ZNK3RBX4Glue5getF0Ev
const RBX::Vector3 *__fastcall RBX::Glue::getF0(const RBX::Glue *this)
{
  return RBX::Face::operator[]((const RBX::Face *)&this->joint[1], 0);
}


// Address: 0x185ce20 | Name: _ZN3RBX4Glue5setF0ERKN3G3D7Vector3E
void __fastcall RBX::Glue::setF0(RBX::Glue *this, const RBX::Vector3 *value)
{
  *RBX::Face::operator[]((RBX::Face *)&this->joint[1], 0) = *value;
  RBX::Instance::raisePropertyChanged(this, &prop_F0);
}


// Address: 0x185ce60 | Name: _ZNK3RBX4Glue5getF1Ev
const RBX::Vector3 *__fastcall RBX::Glue::getF1(const RBX::Glue *this)
{
  return RBX::Face::operator[]((const RBX::Face *)&this->joint[1], 1);
}


// Address: 0x185ce80 | Name: _ZN3RBX4Glue5setF1ERKN3G3D7Vector3E
void __fastcall RBX::Glue::setF1(RBX::Glue *this, const RBX::Vector3 *value)
{
  *RBX::Face::operator[]((RBX::Face *)&this->joint[1], 1) = *value;
  RBX::Instance::raisePropertyChanged(this, &prop_F1);
}


// Address: 0x185ced0 | Name: _ZNK3RBX4Glue5getF2Ev
const RBX::Vector3 *__fastcall RBX::Glue::getF2(const RBX::Glue *this)
{
  return RBX::Face::operator[]((const RBX::Face *)&this->joint[1], 2);
}


// Address: 0x185cef0 | Name: _ZN3RBX4Glue5setF2ERKN3G3D7Vector3E
void __fastcall RBX::Glue::setF2(RBX::Glue *this, const RBX::Vector3 *value)
{
  *RBX::Face::operator[]((RBX::Face *)&this->joint[1], 2) = *value;
  RBX::Instance::raisePropertyChanged(this, &prop_F2);
}


// Address: 0x185cf40 | Name: _ZNK3RBX4Glue5getF3Ev
const RBX::Vector3 *__fastcall RBX::Glue::getF3(const RBX::Glue *this)
{
  return RBX::Face::operator[]((const RBX::Face *)&this->joint[1], 3);
}


// Address: 0x185cf60 | Name: _ZN3RBX4Glue5setF3ERKN3G3D7Vector3E
void __fastcall RBX::Glue::setF3(RBX::Glue *this, const RBX::Vector3 *value)
{
  *RBX::Face::operator[]((RBX::Face *)&this->joint[1], 3) = *value;
  RBX::Instance::raisePropertyChanged(this, &prop_F3);
}


// Address: 0x185cfb0 | Name: _ZNK3RBX13DynamicRotate12getBaseAngleEv
float __fastcall RBX::DynamicRotate::getBaseAngle(const RBX::DynamicRotate *this)
{
  return *(float *)&this->joint[1].edgeState;
}


// Address: 0x185cfc0 | Name: _ZN3RBX13DynamicRotate12setBaseAngleEf
void __fastcall RBX::DynamicRotate::setBaseAngle(RBX::DynamicRotate *this, double a2, float value)
{
  RBX::DynamicRotateJoint::setBaseAngle((RBX::DynamicRotateJoint *)this->joint, value);
}


// Address: 0x185cfd0 | Name: _ZNK3RBX7Motor6D18getTransformCFrameEv
RBX::CoordinateFrame *__fastcall RBX::Motor6D::getTransformCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Motor6D *this)
{
  RBX::Motor6DJoint::getPoseCFrame(retstr, (const RBX::Motor6DJoint *)this->joint);
  return retstr;
}


// Address: 0x185cff0 | Name: _ZN3RBX7Motor6D21setTransformCFrameLuaERKN3G3D15CoordinateFrameE
void __fastcall RBX::Motor6D::setTransformCFrameLua(RBX::Motor6D *this, const RBX::CoordinateFrame *cframe)
{
  RBX::Motor6DJoint::setPoseCFrameLua((RBX::Motor6DJoint *)this->joint, cframe);
  (*((void (__fastcall **)(RBX::Motor6D *, __int64))this->_vptr$EventSource + 52))(this, 1);
}


// Address: 0x185d020 | Name: _ZN3RBX13JointInstanceC2EPNS_5JointEPKc
void __fastcall RBX::JointInstance::JointInstance(RBX::JointInstance *this, RBX::Joint *joint, const char *name)
{
  RBX::PartInstance *v4; // rbx
  RBX::PartInstance *v5; // r14
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *v10; // [rsp+0h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v11; // [rsp+8h] [rbp-20h]

  RBX::Instance::Instance(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28FADE8;
  this->descriptor = Class_getDescriptorPtr(this);
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$EventSource = (int (**)(void))off_28F7F70;
  this->_vptr$Selectable = (int (**)(void))&off_28F80D0;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8120;
  *(_OWORD *)&this->partAncestorChangedConnection[0].con.weak_slot.p_ = 0;
  this->part[1] = 0;
  this->part[0] = 0;
  this->enabled = 1;
  this->joint = joint;
  if ( byte_2A34A50 )
    FLog::FastLog(byte_2A34A50, "Joint Instance created: %p, joint: %p", this, joint, 0);
  RBX::Joint::setJointOwner(joint, &this->RBX::IJointOwner);
  v4 = RBX::PartInstance::fromPrimitive(joint->prim0);
  v5 = RBX::PartInstance::fromPrimitive(joint->prim1);
  RBX::shared_from<RBX::PartInstance>(&v10, v4);
  this->part[0].px = v10;
  v6 = v11;
  pi = this->part[0].pn.pi_;
  if ( v11 != pi )
  {
    if ( v11 )
    {
      _InterlockedAdd(&v11->weak_count_, 1u);
      pi = this->part[0].pn.pi_;
    }
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    this->part[0].pn.pi_ = v6;
    v6 = v11;
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  RBX::shared_from<RBX::PartInstance>(&v10, v5);
  this->part[1].px = v10;
  v8 = v11;
  v9 = this->part[1].pn.pi_;
  if ( v11 != v9 )
  {
    if ( v11 )
    {
      _InterlockedAdd(&v11->weak_count_, 1u);
      v9 = this->part[1].pn.pi_;
    }
    if ( v9 && !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    this->part[1].pn.pi_ = v8;
    v8 = v11;
  }
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  (*((void (__fastcall **)(RBX::JointInstance *))this->_vptr$EventSource + 7))(this);
}


// Address: 0x185d2f0 | Name: _ZN3RBX13JointInstanceD0Ev
void __fastcall RBX::JointInstance::~JointInstance(RBX::JointInstance *this)
{
  RBX::JointInstance::~JointInstance(this);
  operator delete(this);
}


// Address: 0x185d310 | Name: _ZN3RBX13JointInstance13onGuidChangedEv
void __fastcall RBX::JointInstance::onGuidChanged(RBX::JointInstance *this)
{
  this->joint->guid = this->guid;
}


// Address: 0x185d330 | Name: _ZN3RBX13JointInstance17updateKernelJointEbb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::JointInstance::updateKernelJoint(
        RBX::JointInstance *this,
        bool partsChanged,
        bool isPartStreamRemove)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rbp
  boost::detail::sp_counted_base *v6; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v7; // r14
  RBX::Joint *joint; // rbx
  RBX::IStage *currentStage; // rdi
  int v10; // eax
  RBX::IStage *v11; // rcx
  RBX::World *v12; // r12
  RBX::World *v13; // r13
  const RBX::WorldRoot *ConstWorldRootIfInWorldRoot; // rbp
  RBX::Instance *parent; // rbp
  const RBX::Reflection::ClassDescriptor *v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  boost::shared_ptr<RBX::Instance>::element_type *v20; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance *v22; // rdi
  const RBX::WorldRoot *v23; // r14
  const RBX::WorldRoot *v24; // rax
  RBX::Joint *v25; // r12
  RBX::Primitive *v26; // rbx
  int v27; // r12d
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Joint *v29; // rdi
  RBX::CoordinateFrame *p_c; // rdx
  const RBX::CoordinateFrame *v31; // rax
  bool v32; // bl
  rbx::signals::slot_base *p; // rdi
  rbx::signals::scoped_connection *v34; // r15
  rbx::signals::slot_base *v35; // rdi
  rbx::signals::slot_base *v36; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-90h] BYREF
  bool v38; // [rsp+13h] [rbp-85h]
  _BOOL4 v39; // [rsp+14h] [rbp-84h]
  RBX::Instance *context; // [rsp+18h] [rbp-80h]
  RBX::CoordinateFrame c; // [rsp+20h] [rbp-78h] BYREF
  RBX::Primitive *v42; // [rsp+58h] [rbp-40h]
  RBX::Primitive *v43; // [rsp+60h] [rbp-38h]

  v39 = partsChanged;
  pi = this->part[0].pn.pi_;
  if ( pi && pi->use_count_ )
    px = this->part[0].px;
  else
    px = 0;
  v6 = this->part[1].pn.pi_;
  if ( v6 && v6->use_count_ )
  {
    v7 = this->part[1].px;
    if ( stru_2A521F8.value )
      goto LABEL_11;
  }
  else
  {
    v7 = 0;
    if ( stru_2A521F8.value )
      goto LABEL_11;
  }
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
LABEL_11:
  joint = this->joint;
  currentStage = joint->currentStage;
  if ( currentStage )
  {
    v10 = (*((__int64 (__fastcall **)(RBX::IStage *, bool, bool))currentStage->_vptr$IStage + 2))(
            currentStage,
            partsChanged,
            isPartStreamRemove);
    v11 = joint->currentStage;
    if ( v10 == 15 )
      v11 = v11->upstream;
    v12 = (RBX::World *)v11[1]._vptr$IStage;
  }
  else
  {
    v12 = 0;
  }
  context = px;
  if ( !stru_2A52210.value )
  {
    if ( px )
    {
      v13 = 0;
      ConstWorldRootIfInWorldRoot = 0;
      if ( !v7 )
        goto LABEL_27;
      goto LABEL_23;
    }
LABEL_26:
    v13 = 0;
    ConstWorldRootIfInWorldRoot = 0;
    goto LABEL_27;
  }
  if ( !v7 || !px )
    goto LABEL_26;
  v13 = 0;
  ConstWorldRootIfInWorldRoot = 0;
  if ( !this->enabled )
  {
LABEL_27:
    if ( v12 )
      goto LABEL_40;
    goto LABEL_28;
  }
LABEL_23:
  parent = this->parent;
  if ( parent
    && (v16 = parent->descriptor,
        v17 = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                             + 364)) )
  {
    for ( i = parent->parent; i; i = i->parent )
      parent = i;
    descriptor = parent->descriptor;
    v20 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v20 = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)parent)->px;
    ConstWorldRootIfInWorldRoot = (const RBX::WorldRoot *)v20;
  }
  else
  {
    ConstWorldRootIfInWorldRoot = RBX::WorldRoot::getConstWorldRootIfInWorldRoot(parent);
  }
  if ( ConstWorldRootIfInWorldRoot )
  {
    v22 = v7;
    v23 = RBX::WorldRoot::getConstWorldRootIfInWorldRoot(context);
    v24 = RBX::WorldRoot::getConstWorldRootIfInWorldRoot(v22);
    v13 = 0;
    if ( ConstWorldRootIfInWorldRoot == v23 && ConstWorldRootIfInWorldRoot == v24 )
      v13 = (RBX::World *)*((_QWORD *)ConstWorldRootIfInWorldRoot + 59);
    v7 = (boost::weak_ptr<RBX::PartInstance>::element_type *)v22;
    if ( v13 != v12 )
      goto LABEL_40;
  }
  else
  {
    ConstWorldRootIfInWorldRoot = 0;
    v13 = 0;
    if ( v12 )
      goto LABEL_40;
  }
LABEL_28:
  if ( !v39 )
    goto LABEL_61;
LABEL_40:
  if ( v12 )
    RBX::World::removeJoint(v12, this->joint);
  if ( !v13 )
  {
    (*((void (__fastcall **)(RBX::Joint *, _QWORD, _QWORD))this->joint->_vptr$IPipelined + 4))(this->joint, 0, 0);
    (*((void (__fastcall **)(RBX::Joint *, __int64, _QWORD))this->joint->_vptr$IPipelined + 4))(this->joint, 1, 0);
    if ( !stru_2A521F8.value )
      goto LABEL_65;
    goto LABEL_62;
  }
  if ( !*((_BYTE *)ConstWorldRootIfInWorldRoot + 480) )
  {
    v25 = this->joint;
    if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))v25->_vptr$IPipelined + 5))(v25)
      && (*((unsigned int (__fastcall **)(RBX::Joint *))v25->_vptr$IPipelined + 7))(v25) - 1 <= 3 )
    {
      v26 = v7->primitive.px;
      v43 = (RBX::Primitive *)context[1].ancestryChangedSignal.head.px;
      v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v43 + 18) + 24LL))(*((_QWORD *)v43 + 18));
      v38 = v27 == 10;
      v42 = v26;
      if ( (v27 == 10) != ((*(unsigned int (__fastcall **)(_QWORD *))(**((_QWORD **)v26 + 18) + 24LL))(*((_QWORD **)v26 + 18)) == 10) )
      {
        if ( v27 == 10 )
        {
          CoordinateFrame = RBX::Primitive::getCoordinateFrame(v42);
          RBX::Joint::setJointCoord(this->joint, 0, CoordinateFrame);
          RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_C0);
          *(_OWORD *)&c.rotation.elt[0][0] = 0x3F800000u;
          *(_OWORD *)&c.rotation.elt[1][1] = 0x3F800000u;
          c.rotation.elt[2][2] = 1.0;
          _mm_storel_ps((double *)&c.translation.x, (__m128)0LL);
          c.translation.z = 0.0;
          v29 = this->joint;
          p_c = &c;
        }
        else
        {
          *(_OWORD *)&c.rotation.elt[0][0] = 0x3F800000u;
          *(_OWORD *)&c.rotation.elt[1][1] = 0x3F800000u;
          c.rotation.elt[2][2] = 1.0;
          _mm_storel_ps((double *)&c.translation.x, (__m128)0LL);
          c.translation.z = 0.0;
          RBX::Joint::setJointCoord(this->joint, 0, &c);
          RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_C0);
          v31 = RBX::Primitive::getCoordinateFrame(v43);
          v29 = this->joint;
          p_c = (RBX::CoordinateFrame *)v31;
        }
        RBX::Joint::setJointCoord(v29, 1, p_c);
        RBX::Instance::raisePropertyChanged(this, &RBX::JointInstance::prop_C1);
      }
    }
  }
  v32 = !v39;
  (*((void (__fastcall **)(RBX::Joint *, _QWORD, rbx::signals::slot_base *))this->joint->_vptr$IPipelined + 4))(
    this->joint,
    0,
    context[1].ancestryChangedSignal.head.px);
  (*((void (__fastcall **)(RBX::Joint *, __int64, RBX::Primitive *))this->joint->_vptr$IPipelined + 4))(
    this->joint,
    1,
    v7->primitive.px);
  if ( !stru_2A5DB40.value )
  {
    RBX::World::insertJoint(v13, this->joint, v32);
    goto LABEL_61;
  }
  if ( (RBX::World *)context[1].ancestryChangedSignal.head.px[3].dtor != v13
    || *((RBX::World **)v7->primitive.px + 17) != v13 )
  {
LABEL_61:
    if ( !stru_2A521F8.value )
      goto LABEL_65;
    goto LABEL_62;
  }
  RBX::World::insertJoint(v13, this->joint, v32);
  if ( !stru_2A521F8.value )
  {
LABEL_65:
    if ( !ConstWorldRootIfInWorldRoot )
      return;
    *(_QWORD *)&c.rotation.elt[0][0] = this;
    rbx::signal<void ()(bool)>::connect<RBX::JointInstance::updateKernelJoint(bool,bool)::$_1>(
      (rbx::signal<void (bool)> *)&context[2].name,
      (const const struct __cppobj {RBX::JointInstance *this;} *)&c);
    if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection[0].con, &other) )
    {
      rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
      rbx::signals::connection::operator=(&this->partAncestorChangedConnection[0].con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    rbx::signal<void ()(bool)>::connect<RBX::JointInstance::updateKernelJoint(bool,bool)::$_1>(
      &v7->primitiveWorldChanging,
      (const const struct __cppobj {RBX::JointInstance *this;} *)&c);
    v34 = &this->partAncestorChangedConnection[1];
    if ( !rbx::signals::connection::operator!=(&v34->con, &other) )
      goto LABEL_84;
LABEL_83:
    rbx::signals::connection::disconnect(&v34->con);
    rbx::signals::connection::operator=(&v34->con, &other);
LABEL_84:
    v36 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v36);
    }
    return;
  }
LABEL_62:
  if ( ConstWorldRootIfInWorldRoot && !v39
    || (rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con),
        rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con),
        ConstWorldRootIfInWorldRoot) )
  {
    if ( !rbx::signals::connection::connected(&this->partAncestorChangedConnection[0].con)
      || !rbx::signals::connection::connected(&this->partAncestorChangedConnection[1].con)
      || v39 )
    {
      *(_QWORD *)&c.rotation.elt[0][0] = this;
      rbx::signal<void ()(bool)>::connect<RBX::JointInstance::updateKernelJoint(bool,bool)::$_0>(
        (rbx::signal<void (bool)> *)&context[2].name,
        (const const struct __cppobj {RBX::JointInstance *this;} *)&c);
      if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection[0].con, &other) )
      {
        rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
        rbx::signals::connection::operator=(&this->partAncestorChangedConnection[0].con, &other);
      }
      v35 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v35);
      rbx::signal<void ()(bool)>::connect<RBX::JointInstance::updateKernelJoint(bool,bool)::$_0>(
        &v7->primitiveWorldChanging,
        (const const struct __cppobj {RBX::JointInstance *this;} *)&c);
      v34 = &this->partAncestorChangedConnection[1];
      if ( !rbx::signals::connection::operator!=(&v34->con, &other) )
        goto LABEL_84;
      goto LABEL_83;
    }
  }
}


// Address: 0x185d9c0 | Name: _ZN3RBX13JointInstance8writeXmlERKN5boost8functionIFbPNS_8InstanceEEEENS_11CreatorRoleERNS1_9unordered13unordered_setINS_12SharedStringENS1_4hashISC_EENSt3__18equal_toISC_EENSF_9allocatorISC_EEEE
XmlElement *__fastcall RBX::JointInstance::writeXml(
        RBX::JointInstance *this,
        const boost::function<bool (RBX::Instance *)> *isInScope,
        RBX::CreatorRole creatorRole,
        RBX::SharedStringSet *observedSharedStrings)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rsi
  boost::detail::sp_counted_base *v8; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v9; // r13
  int v10; // ebx
  int v11; // r14d
  _QWORD v13[2]; // [rsp+0h] [rbp-48h] BYREF
  RBX::SharedStringSet *v14; // [rsp+10h] [rbp-38h]

  v14 = observedSharedStrings;
  pi = this->part[0].pn.pi_;
  if ( pi && pi->use_count_ )
    px = this->part[0].px;
  else
    px = 0;
  v8 = this->part[1].pn.pi_;
  if ( v8 && v8->use_count_ )
    v9 = this->part[1].px;
  else
    v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( px )
  {
    if ( !isInScope->vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v13, "call to empty boost::function");
      v13[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v13);
    }
    v11 = (*(unsigned __int8 (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)isInScope->vtable
                                                                                         & 0xFFFFFFFFFFFFFFFELL)
                                                                                        + 8))(&isInScope->functor);
  }
  if ( v9 )
  {
    if ( !isInScope->vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v13, "call to empty boost::function");
      v13[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v13);
    }
    v10 = (*(unsigned __int8 (__fastcall **)(boost::detail::function::function_buffer *, boost::weak_ptr<RBX::PartInstance>::element_type *))(((unsigned __int64)isInScope->vtable & 0xFFFFFFFFFFFFFFFELL) + 8))(
            &isInScope->functor,
            v9);
  }
  if ( v11 == v10 )
    return RBX::Instance::writeXml(this, isInScope, creatorRole, v14);
  else
    return 0;
}


// Address: 0x185db40 | Name: _ZNK3RBX13JointInstance8isActiveEv
bool __fastcall RBX::JointInstance::isActive(const RBX::JointInstance *this)
{
  return RBX::SpanningEdge::inSpanningTree(&this->joint->RBX::SpanningEdge);
}


// Address: 0x185db50 | Name: _ZNK3RBX13JointInstance9isAlignedEv
bool __fastcall RBX::JointInstance::isAligned(const RBX::JointInstance *this)
{
  return (*((bool (__fastcall **)(RBX::Joint *))this->joint->_vptr$IPipelined + 11))(this->joint);
}


// Address: 0x185db60 | Name: _ZNK3RBX13JointInstance12getJointTypeEv
RBX::JointType __fastcall RBX::JointInstance::getJointType(const RBX::JointInstance *this)
{
  return (*((RBX::JointType (__fastcall **)(RBX::Joint *))this->joint->_vptr$IPipelined + 7))(this->joint);
}


// Address: 0x185db70 | Name: _ZNK3RBX13JointInstance19shouldRender3dAdornEv
bool __fastcall RBX::JointInstance::shouldRender3dAdorn(const RBX::JointInstance *this)
{
  return 1;
}


// Address: 0x185db80 | Name: _ZThn128_NK3RBX13JointInstance19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::JointInstance::shouldRender3dAdorn(const RBX::JointInstance *this)
{
  ;
}


// Address: 0x185db90 | Name: _ZN3RBX13JointInstance13render3dAdornEPNS_5AdornE
void __fastcall RBX::JointInstance::render3dAdorn(RBX::JointInstance *this, RBX::Adorn *adorn)
{
  RBX::Joint *joint; // rbx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  boost::detail::sp_counted_base *pi; // rax
  RBX::Primitive *px; // rdi
  RBX::Joint *v11; // rbx
  boost::detail::sp_counted_base *v12; // rax
  RBX::Primitive *v13; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::CoordinateFrame *v15; // rax
  RBX::Joint *v16; // rbx
  const G3D::Color3 *v17; // rax
  __int64 v18; // rcx
  float b; // eax
  RBX::Vector3 v20; // [rsp+0h] [rbp-78h] BYREF
  RBX::Vector3 pt0; // [rsp+10h] [rbp-68h] BYREF
  G3D::Color4 color; // [rsp+20h] [rbp-58h] BYREF
  RBX::CoordinateFrame cF_0; // [rsp+30h] [rbp-48h] BYREF

  if ( !stru_2AAFA20.value )
  {
    if ( byte_2A5DB5C )
    {
      joint = this->joint;
      if ( (*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 5))(joint)
        || (*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint) - 12 > 0xD
        || (BYTE4(joint[1]._vptr$IPipelined) & 2) != 0 )
      {
        if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 5))(joint)
          && (*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint) - 1 < 6
          || !(*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 5))(joint)
          && (*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint) - 7 < 0x13
          || !(*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 5))(joint)
          && ((v4 = (*((__int64 (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint), v4 == 26) || !v4) )
        {
          if ( RBX::SpanningEdge::inSpanningTree(&this->joint->RBX::SpanningEdge)
            || (v11 = this->joint, !(*((unsigned int (__fastcall **)(RBX::Joint *))v11->_vptr$IPipelined + 5))(v11))
            && (*((unsigned int (__fastcall **)(RBX::Joint *))v11->_vptr$IPipelined + 7))(v11) - 7 <= 0x12 )
          {
            pi = this->part[0].pn.pi_;
            if ( pi )
            {
              px = 0;
              if ( pi->use_count_ && this->part[0].px )
                px = this->part[0].px->primitive.px;
            }
            else
            {
              px = 0;
            }
            v12 = this->part[1].pn.pi_;
            if ( v12 )
            {
              v13 = 0;
              if ( v12->use_count_ && this->part[1].px )
                v13 = this->part[1].px->primitive.px;
              if ( px )
              {
LABEL_27:
                CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
                v6 = *(_QWORD *)&CoordinateFrame->translation.x;
                *(_QWORD *)&pt0.x = v6;
                pt0.z = CoordinateFrame->translation.z;
                if ( v13 )
                {
LABEL_28:
                  v15 = RBX::Primitive::getCoordinateFrame(v13);
                  v6 = *(_QWORD *)&v15->translation.x;
                  *(_QWORD *)&v20.x = v6;
                  v20.z = v15->translation.z;
                  goto LABEL_32;
                }
LABEL_31:
                _mm_storel_ps((double *)&v20.x, (__m128)0LL);
                v20.z = 0.0;
LABEL_32:
                v16 = this->joint;
                if ( (*((unsigned int (__fastcall **)(RBX::Joint *, RBX::Adorn *, __int64, __int64, __int64, __int64, _QWORD, _DWORD, _QWORD, _DWORD))v16->_vptr$IPipelined
                      + 5))(
                       v16,
                       adorn,
                       v5,
                       v6,
                       v7,
                       v8,
                       *(_QWORD *)&v20.x,
                       LODWORD(v20.z),
                       *(_QWORD *)&pt0.x,
                       LODWORD(pt0.z))
                  || (*((unsigned int (__fastcall **)(RBX::Joint *))v16->_vptr$IPipelined + 7))(v16) - 7 > 0x12 )
                {
                  v17 = G3D::Color3::cyan();
                }
                else if ( RBX::SpanningEdge::inSpanningTree(&this->joint->RBX::SpanningEdge) )
                {
                  v17 = G3D::Color3::green();
                }
                else
                {
                  v17 = G3D::Color3::blue();
                }
                v18 = *(_QWORD *)&v17->r;
                b = v17->b;
                *(_OWORD *)&cF_0.rotation.elt[0][0] = 0x3F800000u;
                *(_OWORD *)&cF_0.rotation.elt[1][1] = 0x3F800000u;
                cF_0.rotation.elt[2][2] = 1.0;
                _mm_storel_ps((double *)&cF_0.translation.x, (__m128)0LL);
                cF_0.translation.z = 0.0;
                *(_QWORD *)&color.r = v18;
                color.b = b;
                color.a = 1.0;
                RBX::DrawAdorn::lineSegmentRelativeToCoord(adorn, &cF_0, &pt0, &v20, &color, 0.079999998);
                return;
              }
            }
            else
            {
              v13 = 0;
              if ( px )
                goto LABEL_27;
            }
            _mm_storel_ps((double *)&pt0.x, (__m128)0LL);
            pt0.z = 0.0;
            if ( v13 )
              goto LABEL_28;
            goto LABEL_31;
          }
        }
      }
    }
  }
}


// Address: 0x185de30 | Name: _ZThn128_N3RBX13JointInstance13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::JointInstance::render3dAdorn(RBX::JointInstance *this, RBX::Adorn *adorn)
{
  RBX::JointInstance::render3dAdorn((RBX::JointInstance *)((char *)this - 128), adorn);
}


// Address: 0x185de40 | Name: _ZN3RBX13JointInstance7setPartEiPNS_12PartInstanceE
bool __fastcall RBX::JointInstance::setPart(RBX::JointInstance *this, int i, RBX::PartInstance *value)
{
  __int64 v5; // rbx
  boost::weak_ptr<RBX::PartInstance> *v6; // r12
  boost::detail::sp_counted_base *pi; // rcx
  boost::weak_ptr<RBX::PartInstance> v9; // rax
  boost::detail::sp_counted_base *v10; // rdi
  boost::weak_ptr<RBX::PartInstance> v11; // [rsp+0h] [rbp-38h]

  v5 = i;
  v6 = &this->part[v5];
  pi = this->part[v5].pn.pi_;
  if ( pi && pi->use_count_ )
  {
    if ( v6->px == value )
      return 0;
  }
  else if ( !value )
  {
    return 0;
  }
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[i].con);
  v9 = RBX::weak_from<RBX::PartInstance>(value);
  v10 = this->part[v5].pn.pi_;
  *v6 = v11;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::PartInstance *, boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base
       + 3))(
        v10,
        value,
        v9.pn.pi_);
  }
  RBX::JointInstance::updateKernelJoint(this, 1, 0);
  return 1;
}


// Address: 0x185df20 | Name: _ZNK3RBX13JointInstance12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::JointInstance::askSetParent(const RBX::JointInstance *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax

  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( RBX::Reflection::ClassDescriptor::operator==(descriptor, DescriptorPtr) )
    return 1;
  v5 = instance->descriptor;
  v6 = Class_getDescriptorPtr(0);
  return RBX::Reflection::ClassDescriptor::operator==(v5, v6);
}


// Address: 0x185df70 | Name: _ZN3RBX13JointInstance17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::JointInstance::onAncestorChanged(RBX::JointInstance *this, const RBX::AncestorChanged *event)
{
  RBX::Instance::onAncestorChanged(this, event);
  RBX::JointInstance::updateKernelJoint(this, 0, 0);
}


// Address: 0x185e0f0 | Name: _ZN3RBX13JointInstance7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::JointInstance::setName(RBX::JointInstance *this, const std::string *value)
{
  if ( byte_2A34A50 )
  {
    FLog::FastLog(byte_2A34A50, "JointInstance %p named", this);
    if ( byte_2A34A50 )
      FLog::FastLogS(byte_2A34A50, "Name: %s", value);
  }
  RBX::Instance::setName(this, value);
}


// Address: 0x185e150 | Name: _ZN3RBX4SnapC2Ev
void __fastcall RBX::Snap::Snap(RBX::Snap *this)
{
  RBX::Joint *v1; // r14

  v1 = (RBX::Joint *)operator new(0xD0u);
  RBX::Joint::Joint(v1);
  v1->_vptr$IPipelined = (int (**)(void))&off_28F9CD8;
  v1->_vptr$SpanningEdge = (int (**)(void))off_28F9DA8;
  RBX::JointInstance::JointInstance(this, v1, "Snap");
  this->_vptr$EventSource = (int (**)(void))&off_28FAF28;
  this->_vptr$Selectable = (int (**)(void))&off_28FB088;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB0D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F93F8;
  this->_vptr$Selectable = (int (**)(void))&off_28F9558;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F95A8;
}


// Address: 0x185e220 | Name: _ZN3RBX4WeldC2Ev
void __fastcall RBX::Weld::Weld(RBX::Weld *this)
{
  RBX::Joint *v1; // r14

  v1 = (RBX::Joint *)operator new(0xD0u);
  RBX::Joint::Joint(v1);
  v1->_vptr$IPipelined = (int (**)(void))&off_28F9E08;
  v1->_vptr$SpanningEdge = (int (**)(void))off_28F9ED8;
  RBX::JointInstance::JointInstance(this, v1, "Weld");
  this->_vptr$EventSource = (int (**)(void))&off_28FB0F0;
  this->_vptr$Selectable = (int (**)(void))&off_28FB250;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB2A0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F8138;
  this->_vptr$Selectable = (int (**)(void))&off_28F8298;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F82E8;
}


// Address: 0x185e2f0 | Name: _ZN3RBX4Weld17createOrReuseWeldERN5boost10shared_ptrIS0_EERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPNS_12PartInstanceESF_RKN3G3D15CoordinateFrameESJ_
void __fastcall RBX::Weld::createOrReuseWeld(
        boost::shared_ptr<RBX::Weld> *weld,
        const std::string *weldName,
        RBX::PartInstance *parentPart,
        RBX::PartInstance *otherPart,
        const RBX::CoordinateFrame *c0,
        const RBX::CoordinateFrame *c1)
{
  const RBX::CoordinateFrame *v6; // r15
  boost::shared_ptr<RBX::Weld>::element_type *px; // rbp
  const RBX::Instance *ConstFirstChildByName; // rax
  RBX::Instance *v13; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v16; // rax
  _DWORD *v17; // rax
  boost::shared_ptr<RBX::Weld> v18; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::Weld>::element_type *v20; // rbp
  boost::shared_ptr<RBX::Weld>::element_type *v21; // rbp
  boost::shared_ptr<RBX::Weld>::element_type *v22; // rbp
  boost::shared_ptr<RBX::Weld> v23; // rax
  boost::detail::sp_counted_base *v24; // rbp
  boost::shared_ptr<RBX::Weld> v25; // [rsp+0h] [rbp-58h]

  v6 = c1;
  px = weld->px;
  if ( weld->px && px->parent )
  {
    if ( !RBX::JointInstance::setPart(weld->px, 0, parentPart) )
    {
LABEL_24:
      v20 = weld->px;
      if ( RBX::JointInstance::setPart(weld->px, 1, otherPart) )
        RBX::Instance::raisePropertyChanged(v20, &RBX::JointInstance::prop_Part1);
      goto LABEL_26;
    }
LABEL_23:
    RBX::Instance::raisePropertyChanged(px, &RBX::JointInstance::prop_Part0);
    goto LABEL_24;
  }
  if ( !parentPart )
    goto LABEL_18;
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(parentPart, weldName);
  if ( !ConstFirstChildByName )
    goto LABEL_18;
  v13 = (RBX::Instance *)ConstFirstChildByName;
  descriptor = ConstFirstChildByName->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Weld *)parentPart);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_18;
  v16 = *(_QWORD *)&v13[1].archivable;
  if ( v16 && *(_DWORD *)(v16 + 8) )
  {
    if ( (RBX::PartInstance *)v13[1].guid != parentPart )
      goto LABEL_18;
  }
  else if ( parentPart )
  {
    goto LABEL_18;
  }
  v17 = v13[1].children.object.px;
  if ( !v17 || !v17[2] )
  {
    if ( !otherPart )
      goto LABEL_27;
LABEL_18:
    v18 = RBX::Creatable<RBX::Instance>::create<RBX::Weld>();
    pi = weld->pn.pi_;
    *weld = v25;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          weldName,
          v18.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    (*((void (__fastcall **)(boost::shared_ptr<RBX::Weld>::element_type *, const std::string *, boost::detail::sp_counted_base *))weld->px->_vptr$EventSource
     + 14))(
      weld->px,
      weldName,
      v18.pn.pi_);
    px = weld->px;
    v6 = c1;
    if ( !RBX::JointInstance::setPart(weld->px, 0, parentPart) )
      goto LABEL_24;
    goto LABEL_23;
  }
  if ( (RBX::PartInstance *)v13[1].name.h.h != otherPart )
    goto LABEL_18;
LABEL_27:
  v23 = RBX::shared_from<RBX::Weld>((RBX::Weld *)v13);
  v24 = weld->pn.pi_;
  *weld = v25;
  if ( v24 )
  {
    if ( !_InterlockedSub(&v24->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Instance *, boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base
       + 2))(
        v24,
        v13,
        v23.pn.pi_);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  v6 = c1;
LABEL_26:
  v21 = weld->px;
  RBX::Joint::setJointCoord(weld->px->joint, 0, c0);
  RBX::Instance::raisePropertyChanged(v21, &RBX::JointInstance::prop_C0);
  v22 = weld->px;
  RBX::Joint::setJointCoord(weld->px->joint, 1, v6);
  RBX::Instance::raisePropertyChanged(v22, &RBX::JointInstance::prop_C1);
  RBX::Instance::setParentInternal(weld->px, parentPart, 0);
}


// Address: 0x185e5b0 | Name: j__ZN3RBX13JointInstance13render3dAdornEPNS_5AdornE
// attributes: thunk
void __fastcall RBX::JointInstance::render3dAdorn(RBX::Weld *this, RBX::Adorn *adorn)
{
  _ZN3RBX13JointInstance13render3dAdornEPNS_5AdornE(this, adorn);
}


// Address: 0x185e5c0 | Name: _ZThn128_N3RBX4Weld13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Weld::render3dAdorn(RBX::Weld *this, RBX::Adorn *adorn)
{
  RBX::JointInstance::render3dAdorn((RBX::Weld *)((char *)this - 128), adorn);
}


// Address: 0x185e5d0 | Name: _ZN3RBX26ManualSurfaceJointInstanceC2EPNS_5JointEPKc
void __fastcall RBX::ManualSurfaceJointInstance::ManualSurfaceJointInstance(
        RBX::ManualSurfaceJointInstance *this,
        RBX::Joint *joint,
        const char *name)
{
  RBX::JointInstance::JointInstance(this, joint, name);
  this->_vptr$EventSource = (int (**)(void))&off_28FB2B8;
  this->_vptr$Selectable = (int (**)(void))&off_28FB418;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB468;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F8300;
  this->_vptr$Selectable = (int (**)(void))&off_28F8460;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F84B0;
}


// Address: 0x185e650 | Name: j__ZN3RBX13JointInstance13render3dAdornEPNS_5AdornE_0
// attributes: thunk
void __fastcall RBX::JointInstance::render3dAdorn(RBX::ManualSurfaceJointInstance *this, RBX::Adorn *adorn)
{
  _ZN3RBX13JointInstance13render3dAdornEPNS_5AdornE(this, adorn);
}


// Address: 0x185e660 | Name: _ZThn128_N3RBX26ManualSurfaceJointInstance13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ManualSurfaceJointInstance::render3dAdorn(
        RBX::ManualSurfaceJointInstance *this,
        RBX::Adorn *adorn)
{
  RBX::JointInstance::render3dAdorn((RBX::ManualSurfaceJointInstance *)((char *)this - 128), adorn);
}


// Address: 0x185e670 | Name: _ZN3RBX10ManualWeldC2Ev
void __fastcall RBX::ManualWeld::ManualWeld(RBX::ManualWeld *this)
{
  RBX::Joint *v1; // r15

  v1 = (RBX::Joint *)operator new(0xE0u);
  RBX::Joint::Joint(v1);
  v1->_vptr$IPipelined = (int (**)(void))&off_28F9F38;
  v1->_vptr$SpanningEdge = (int (**)(void))off_28FA008;
  v1[1].RBX::IPipelined = (RBX::IPipelined)-1LL;
  RBX::JointInstance::JointInstance(this, v1, "ManualWeld");
  this->_vptr$EventSource = (int (**)(void))&off_28FB2B8;
  this->_vptr$Selectable = (int (**)(void))&off_28FB418;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB468;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28FB480;
  this->_vptr$Selectable = (int (**)(void))&off_28FB5E0;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB630;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F84C8;
  this->_vptr$Selectable = (int (**)(void))&off_28F8628;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8678;
}


// Address: 0x185e780 | Name: _ZNK3RBX10ManualWeld20manualWeldJointConstEv
const RBX::ManualWeldJoint *__fastcall RBX::ManualWeld::manualWeldJointConst(const RBX::ManualWeld *this)
{
  return (const RBX::ManualWeldJoint *)this->joint;
}


// Address: 0x185e790 | Name: _ZN3RBX10ManualWeld13render3dAdornEPNS_5AdornE
void __fastcall RBX::ManualWeld::render3dAdorn(RBX::ManualWeld *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  boost::detail::sp_counted_base *pi; // rax
  RBX::Primitive *px; // r13
  boost::detail::sp_counted_base *v5; // rax
  RBX::Instance *parent; // rax
  RBX::ManualWeld *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v10; // rax
  RBX::Selection *v11; // r14
  boost::detail::sp_counted_base *v12; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v13; // rsi
  void ***v14; // rax
  void **v15; // rbp
  void **v16; // r15
  void **v17; // r15
  volatile signed __int32 *v18; // r14
  RBX::Selection *v19; // r14
  boost::detail::sp_counted_base *v20; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v21; // rsi
  void ***v22; // rax
  void **v23; // rbp
  void **v24; // r15
  void **v25; // r15
  volatile signed __int32 *v26; // r14
  RBX::Selection *v27; // r14
  void ***v28; // rax
  void **v29; // rbp
  void **v30; // r15
  void **v31; // r15
  volatile signed __int32 *v32; // r14
  RBX::Joint *joint; // rax
  RBX::IStage *currentStage; // r14
  __m128 v35; // xmm0
  __int64 v36; // rbp
  RBX::Primitive *v37; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __int64 *v39; // rdi
  __int64 v40; // rax
  RBX::Primitive *v41; // r15
  const RBX::CoordinateFrame *v42; // rax
  float v43; // xmm0_4
  __m128 v44; // xmm3
  __m128 v45; // xmm4
  __m128 v46; // xmm5
  _DWORD *v47; // r14
  void *v48; // r13
  signed __int64 v49; // r14
  unsigned __int64 v50; // rbx
  __int64 v51; // r12
  unsigned __int64 v52; // rax
  char *v53; // rax
  double *v54; // rsi
  char *v55; // r12
  const RBX::CoordinateFrame *v56; // rax
  RBX::Adorn *v57; // rbp
  const RBX::CoordinateFrame *v58; // rbx
  const G3D::Color3 *v59; // rax
  boost::detail::sp_counted_base *v60; // rbx
  double v61; // xmm0_8
  struct _Unwind_Exception *v62; // rax
  struct _Unwind_Exception *v63; // rbx
  boost::detail::sp_counted_base *v64; // rbp
  void *src[2]; // [rsp+0h] [rbp-138h] BYREF
  char *v66; // [rsp+10h] [rbp-128h]
  float v67; // [rsp+1Ch] [rbp-11Ch]
  float v68; // [rsp+20h] [rbp-118h]
  float v69; // [rsp+24h] [rbp-114h]
  float v70; // [rsp+28h] [rbp-110h]
  float v71; // [rsp+2Ch] [rbp-10Ch]
  float v72; // [rsp+30h] [rbp-108h]
  float v73; // [rsp+34h] [rbp-104h]
  float v74; // [rsp+38h] [rbp-100h]
  float v75; // [rsp+3Ch] [rbp-FCh]
  RBX::Primitive *v76; // [rsp+40h] [rbp-F8h]
  RBX::ServiceClient<RBX::Selection> v77; // [rsp+48h] [rbp-F0h] BYREF
  G3D::Color4 color; // [rsp+60h] [rbp-D8h] BYREF
  __m128 v79; // [rsp+70h] [rbp-C8h]
  __m128 z_low; // [rsp+80h] [rbp-B8h]
  int (**v81)(void); // [rsp+98h] [rbp-A0h]
  RBX::Adorn *v82; // [rsp+A0h] [rbp-98h]
  RBX::IStage *v83; // [rsp+A8h] [rbp-90h]
  __int64 v84; // [rsp+B0h] [rbp-88h]
  void *ptr[3]; // [rsp+B8h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+D0h] [rbp-68h]
  __m128 x_low; // [rsp+E0h] [rbp-58h]
  __m128 v88; // [rsp+F0h] [rbp-48h]

  RBX::JointInstance::render3dAdorn(this, adorn);
  pi = this->part[0].pn.pi_;
  if ( pi )
  {
    px = 0;
    if ( pi->use_count_ && this->part[0].px )
      px = this->part[0].px->primitive.px;
  }
  else
  {
    px = 0;
  }
  v5 = this->part[1].pn.pi_;
  if ( v5 )
  {
    if ( v5->use_count_ )
    {
      if ( this->part[1].px )
      {
        if ( px )
        {
          v76 = this->part[1].px->primitive.px;
          if ( v76 )
          {
            parent = this->parent;
            if ( parent )
            {
              do
              {
                v7 = (RBX::ManualWeld *)parent;
                parent = parent->parent;
              }
              while ( parent );
            }
            else
            {
              v7 = this;
            }
            descriptor = v7->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( v7 )
            {
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              {
                v10 = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v7)->px;
                if ( v10 )
                {
                  v82 = adorn;
                  v77.context = v10;
                  v77.service = 0;
                  if ( RBX::ServiceClient<RBX::Selection>::createService(&v77) )
                  {
                    v11 = RBX::ServiceClient<RBX::Selection>::createService(&v77);
                    v12 = this->part[0].pn.pi_;
                    if ( v12 && v12->use_count_ )
                      v13 = this->part[0].px;
                    else
                      v13 = 0;
                    v14 = (void ***)*((_QWORD *)v11 + 17);
                    v15 = *v14;
                    v16 = v14[1];
                    RBX::shared_from<RBX::Instance const>(
                      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)src,
                      v13);
                    if ( v15 != v16 )
                    {
                      while ( *v15 != src[0] )
                      {
                        v15 += 2;
                        if ( v16 == v15 )
                        {
                          v15 = v16;
                          break;
                        }
                      }
                    }
                    v17 = *(void ***)(*((_QWORD *)v11 + 17) + 8LL);
                    v18 = (volatile signed __int32 *)src[1];
                    if ( src[1] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)src[1] + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                        if ( !_InterlockedSub(v18 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
                      }
                    }
                    if ( v15 != v17 )
                      goto LABEL_54;
                    v19 = RBX::ServiceClient<RBX::Selection>::createService(&v77);
                    v20 = this->part[1].pn.pi_;
                    if ( v20 && v20->use_count_ )
                      v21 = this->part[1].px;
                    else
                      v21 = 0;
                    v22 = (void ***)*((_QWORD *)v19 + 17);
                    v23 = *v22;
                    v24 = v22[1];
                    RBX::shared_from<RBX::Instance const>(
                      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)src,
                      v21);
                    if ( v23 != v24 )
                    {
                      while ( *v23 != src[0] )
                      {
                        v23 += 2;
                        if ( v24 == v23 )
                        {
                          v23 = v24;
                          break;
                        }
                      }
                    }
                    v25 = *(void ***)(*((_QWORD *)v19 + 17) + 8LL);
                    v26 = (volatile signed __int32 *)src[1];
                    if ( src[1] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)src[1] + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                        if ( !_InterlockedSub(v26 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
                      }
                    }
                    if ( v23 != v25 )
                      goto LABEL_54;
                    v27 = RBX::ServiceClient<RBX::Selection>::createService(&v77);
                    v28 = (void ***)*((_QWORD *)v27 + 17);
                    v29 = *v28;
                    v30 = v28[1];
                    RBX::shared_from<RBX::Instance const>(
                      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)src,
                      this);
                    if ( v29 != v30 )
                    {
                      while ( *v29 != src[0] )
                      {
                        v29 += 2;
                        if ( v30 == v29 )
                        {
                          v29 = v30;
                          break;
                        }
                      }
                    }
                    v31 = *(void ***)(*((_QWORD *)v27 + 17) + 8LL);
                    v32 = (volatile signed __int32 *)src[1];
                    if ( src[1] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)src[1] + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                        if ( !_InterlockedSub(v32 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
                      }
                    }
                    if ( v29 != v31 )
                    {
LABEL_54:
                      joint = this->joint;
                      if ( joint[1]._vptr$IPipelined != (int (**)(void))-1LL )
                      {
                        currentStage = joint[1].currentStage;
                        if ( currentStage != (RBX::IStage *)-1LL )
                        {
                          v81 = joint[1]._vptr$IPipelined;
                          v35 = 0;
                          *(_OWORD *)src = 0;
                          v66 = 0;
                          v36 = 0;
                          v37 = v76;
                          v83 = currentStage;
                          while ( (int)v36 < (*(int (__fastcall **)(_QWORD, RBX::IStage *))(**((_QWORD **)v37 + 18)
                                                                                          + 120LL))(
                                               *((_QWORD *)v37 + 18),
                                               currentStage) )
                          {
                            CoordinateFrame = RBX::Primitive::getCoordinateFrame(v37);
                            v39 = (__int64 *)*((_QWORD *)v37 + 18);
                            v40 = *v39;
                            v84 = v36;
                            *(double *)v35.m128_u64 = (*(double (__fastcall **)(__int64 *, RBX::IStage *, _QWORD))(v40 + 112))(
                                                        v39,
                                                        currentStage,
                                                        (unsigned int)v36);
                            v88 = v35;
                            v79.m128_i32[0] = v2.m128_i32[0];
                            v67 = CoordinateFrame->rotation.elt[0][0];
                            v68 = CoordinateFrame->rotation.elt[0][1];
                            v69 = CoordinateFrame->rotation.elt[0][2];
                            x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
                            v70 = CoordinateFrame->rotation.elt[1][0];
                            v71 = CoordinateFrame->rotation.elt[1][1];
                            v72 = CoordinateFrame->rotation.elt[1][2];
                            y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
                            v73 = CoordinateFrame->rotation.elt[2][0];
                            v74 = CoordinateFrame->rotation.elt[2][1];
                            v75 = CoordinateFrame->rotation.elt[2][2];
                            z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
                            v41 = px;
                            v42 = RBX::Primitive::getCoordinateFrame(px);
                            v43 = _mm_shuffle_ps(v88, v88, 229).m128_f32[0];
                            v44 = x_low;
                            v45 = y_low;
                            v46 = z_low;
                            v44.m128_f32[0] = (float)(x_low.m128_f32[0]
                                                    + (float)((float)(v69 * v79.m128_f32[0])
                                                            + (float)((float)(v68 * v43) + (float)(v67 * v88.m128_f32[0]))))
                                            - v42->translation.x;
                            v45.m128_f32[0] = (float)(y_low.m128_f32[0]
                                                    + (float)((float)(v72 * v79.m128_f32[0])
                                                            + (float)((float)(v71 * v43) + (float)(v70 * v88.m128_f32[0]))))
                                            - v42->translation.y;
                            v46.m128_f32[0] = (float)(z_low.m128_f32[0]
                                                    + (float)((float)(v75 * v79.m128_f32[0])
                                                            + (float)((float)(v74 * v43) + (float)(v73 * v88.m128_f32[0]))))
                                            - v42->translation.z;
                            v2 = _mm_add_ps(
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(v46, v46, 224),
                                     (__m128)*(unsigned __int64 *)&v42->rotation.elt[2][0]),
                                   _mm_add_ps(
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v45, v45, 224),
                                       (__m128)*(unsigned __int64 *)&v42->rotation.elt[1][0]),
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v44, v44, 224),
                                       (__m128)*(unsigned __int64 *)&v42->rotation.elt[0][0])));
                            v46.m128_f32[0] = (float)(v46.m128_f32[0] * v42->rotation.elt[2][2])
                                            + (float)((float)(v45.m128_f32[0] * v42->rotation.elt[1][2])
                                                    + (float)(v44.m128_f32[0] * v42->rotation.elt[0][2]));
                            v47 = src[1];
                            v35 = v46;
                            if ( src[1] >= v66 )
                            {
                              v48 = src[0];
                              v49 = (char *)src[1] - (char *)src[0];
                              v50 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                              if ( v50 + 1 > 0x1555555555555555LL )
                              {
                                v61 = std::__vector_base_common<true>::__throw_length_error(src);
                                v63 = v62;
                                if ( src[0] )
                                {
                                  src[1] = src[0];
                                  operator delete(src[0]);
                                }
                                v64 = v77.service.pn.pi_;
                                if ( v77.service.pn.pi_ )
                                {
                                  if ( !_InterlockedSub(&v77.service.pn.pi_->use_count_, 1u) )
                                  {
                                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v64->_vptr$sp_counted_base
                                     + 2))(
                                      v64,
                                      v61,
                                      *(double *)v2.m128_u64);
                                    if ( !_InterlockedSub(&v64->weak_count_, 1u) )
                                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base
                                       + 3))(v64);
                                  }
                                }
                                _Unwind_Resume(v63);
                              }
                              v51 = 0x1555555555555555LL;
                              if ( 0xAAAAAAAAAAAAAAABLL * ((v66 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                                goto LABEL_66;
                              v52 = 0x5555555555555556LL * ((v66 - (char *)src[0]) >> 2);
                              if ( v52 < v50 + 1 )
                                v52 = v50 + 1;
                              v51 = v52;
                              if ( v52 )
                              {
LABEL_66:
                                v79 = v2;
                                z_low = v46;
                                v53 = (char *)operator new(12 * v51);
                                v35 = z_low;
                                v2 = v79;
                              }
                              else
                              {
                                v51 = 0;
                                v53 = 0;
                              }
                              v54 = (double *)&v53[4 * (v49 >> 2)];
                              v55 = &v53[12 * v51];
                              _mm_storel_ps(v54, v2);
                              *((_DWORD *)v54 + 2) = v35.m128_i32[0];
                              if ( v49 > 0 )
                                memcpy((char *)v54 + 12 * (v49 / -12), v48, v49);
                              src[0] = (char *)v54 + 12 * (v49 / -12);
                              src[1] = (char *)v54 + 12;
                              v66 = v55;
                              v37 = v76;
                              if ( v48 )
                                operator delete(v48);
                            }
                            else
                            {
                              _mm_storel_ps((double *)src[1], v2);
                              v47[2] = v46.m128_i32[0];
                              src[1] = (char *)src[1] + 12;
                            }
                            v36 = (unsigned int)(v84 + 1);
                            px = v41;
                            currentStage = v83;
                          }
                          (*(void (__fastcall **)(void **, _QWORD, void **, int (**)(void)))(**((_QWORD **)px + 18)
                                                                                           + 232LL))(
                            ptr,
                            *((_QWORD *)px + 18),
                            src,
                            v81);
                          v56 = RBX::Primitive::getCoordinateFrame(px);
                          v57 = v82;
                          v58 = v56;
                          v59 = G3D::Color3::white();
                          color.r = v59->r;
                          color.g = v59->g;
                          color.b = v59->b;
                          color.a = 1.0;
                          RBX::DrawAdorn::polygonRelativeToCoord(
                            v57,
                            v58,
                            (std::vector<G3D::Vector3> *)ptr,
                            &color,
                            0.1);
                          if ( ptr[0] )
                          {
                            ptr[1] = ptr[0];
                            operator delete(ptr[0]);
                          }
                          if ( src[0] )
                          {
                            src[1] = src[0];
                            operator delete(src[0]);
                          }
                        }
                      }
                    }
                  }
                  v60 = v77.service.pn.pi_;
                  if ( v77.service.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v77.service.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
                      if ( !_InterlockedSub(&v60->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x185efe0 | Name: _ZThn128_N3RBX10ManualWeld13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ManualWeld::render3dAdorn(RBX::ManualWeld *this, RBX::Adorn *adorn)
{
  RBX::ManualWeld::render3dAdorn((RBX::ManualWeld *)((char *)this - 128), adorn);
}


// Address: 0x185eff0 | Name: _ZN3RBX10ManualGlueC2Ev
void __fastcall RBX::ManualGlue::ManualGlue(RBX::ManualGlue *this)
{
  char *v1; // r15

  v1 = (char *)operator new(0x128u);
  RBX::GlueJoint::GlueJoint((RBX::GlueJoint *)v1);
  *(_QWORD *)v1 = &off_299EC48;
  *((_QWORD *)v1 + 6) = off_299ED18;
  *(_OWORD *)(v1 + 280) = -1;
  RBX::JointInstance::JointInstance(this, (RBX::Joint *)v1, "ManualGlue");
  this->_vptr$EventSource = (int (**)(void))&off_28FB2B8;
  this->_vptr$Selectable = (int (**)(void))&off_28FB418;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB468;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28FB648;
  this->_vptr$Selectable = (int (**)(void))&off_28FB7A8;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB7F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F8690;
  this->_vptr$Selectable = (int (**)(void))&off_28F87F0;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8840;
}


// Address: 0x185f100 | Name: _ZNK3RBX10ManualGlue8isActiveEv
bool __fastcall RBX::ManualGlue::isActive(const RBX::ManualGlue *this)
{
  RBX::IStage *currentStage; // rdi

  currentStage = this->joint->currentStage;
  return currentStage
      && (*((unsigned int (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage) == 15;
}


// Address: 0x185f130 | Name: _ZNK3RBX10ManualGlue20manualGlueJointConstEv
const RBX::ManualGlueJoint *__fastcall RBX::ManualGlue::manualGlueJointConst(const RBX::ManualGlue *this)
{
  return (const RBX::ManualGlueJoint *)this->joint;
}


// Address: 0x185f140 | Name: _ZN3RBX10ManualGlue13render3dAdornEPNS_5AdornE
void __fastcall RBX::ManualGlue::render3dAdorn(RBX::ManualGlue *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  boost::detail::sp_counted_base *pi; // rax
  RBX::Primitive *px; // r13
  boost::detail::sp_counted_base *v5; // rax
  RBX::Instance *parent; // rax
  RBX::ManualGlue *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v10; // rax
  RBX::Selection *v11; // r14
  boost::detail::sp_counted_base *v12; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v13; // rsi
  void ***v14; // rax
  void **v15; // rbp
  void **v16; // r15
  void **v17; // r15
  volatile signed __int32 *v18; // r14
  RBX::Selection *v19; // r14
  boost::detail::sp_counted_base *v20; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v21; // rsi
  void ***v22; // rax
  void **v23; // rbp
  void **v24; // r15
  void **v25; // r15
  volatile signed __int32 *v26; // r14
  RBX::Selection *v27; // r14
  void ***v28; // rax
  void **v29; // rbp
  void **v30; // r15
  void **v31; // r15
  volatile signed __int32 *v32; // r14
  RBX::Joint *joint; // rax
  boost::intrusive::list_node<void *>::node_ptr prev; // r14
  __m128 v35; // xmm0
  __int64 v36; // rbp
  RBX::Primitive *v37; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __int64 *v39; // rdi
  __int64 v40; // rax
  RBX::Primitive *v41; // r15
  const RBX::CoordinateFrame *v42; // rax
  float v43; // xmm0_4
  __m128 v44; // xmm3
  __m128 v45; // xmm4
  __m128 v46; // xmm5
  _DWORD *v47; // r14
  void *v48; // r13
  signed __int64 v49; // r14
  unsigned __int64 v50; // rbx
  __int64 v51; // r12
  unsigned __int64 v52; // rax
  char *v53; // rax
  double *v54; // rsi
  char *v55; // r12
  const RBX::CoordinateFrame *v56; // rax
  RBX::Adorn *v57; // rbp
  const RBX::CoordinateFrame *v58; // rbx
  const G3D::Color3 *v59; // rax
  boost::detail::sp_counted_base *v60; // rbx
  double v61; // xmm0_8
  struct _Unwind_Exception *v62; // rax
  struct _Unwind_Exception *v63; // rbx
  boost::detail::sp_counted_base *v64; // rbp
  void *src[2]; // [rsp+0h] [rbp-138h] BYREF
  char *v66; // [rsp+10h] [rbp-128h]
  float v67; // [rsp+1Ch] [rbp-11Ch]
  float v68; // [rsp+20h] [rbp-118h]
  float v69; // [rsp+24h] [rbp-114h]
  float v70; // [rsp+28h] [rbp-110h]
  float v71; // [rsp+2Ch] [rbp-10Ch]
  float v72; // [rsp+30h] [rbp-108h]
  float v73; // [rsp+34h] [rbp-104h]
  float v74; // [rsp+38h] [rbp-100h]
  float v75; // [rsp+3Ch] [rbp-FCh]
  RBX::Primitive *v76; // [rsp+40h] [rbp-F8h]
  RBX::ServiceClient<RBX::Selection> v77; // [rsp+48h] [rbp-F0h] BYREF
  G3D::Color4 color; // [rsp+60h] [rbp-D8h] BYREF
  __m128 v79; // [rsp+70h] [rbp-C8h]
  __m128 z_low; // [rsp+80h] [rbp-B8h]
  boost::intrusive::list_node<void *>::node_ptr next; // [rsp+98h] [rbp-A0h]
  RBX::Adorn *v82; // [rsp+A0h] [rbp-98h]
  boost::intrusive::list_node<void *> *v83; // [rsp+A8h] [rbp-90h]
  __int64 v84; // [rsp+B0h] [rbp-88h]
  void *ptr[3]; // [rsp+B8h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+D0h] [rbp-68h]
  __m128 x_low; // [rsp+E0h] [rbp-58h]
  __m128 v88; // [rsp+F0h] [rbp-48h]

  RBX::JointInstance::render3dAdorn(this, adorn);
  pi = this->part[0].pn.pi_;
  if ( pi )
  {
    px = 0;
    if ( pi->use_count_ && this->part[0].px )
      px = this->part[0].px->primitive.px;
  }
  else
  {
    px = 0;
  }
  v5 = this->part[1].pn.pi_;
  if ( v5 )
  {
    if ( v5->use_count_ )
    {
      if ( this->part[1].px )
      {
        if ( px )
        {
          v76 = this->part[1].px->primitive.px;
          if ( v76 )
          {
            parent = this->parent;
            if ( parent )
            {
              do
              {
                v7 = (RBX::ManualGlue *)parent;
                parent = parent->parent;
              }
              while ( parent );
            }
            else
            {
              v7 = this;
            }
            descriptor = v7->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( v7 )
            {
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              {
                v10 = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v7)->px;
                if ( v10 )
                {
                  v82 = adorn;
                  v77.context = v10;
                  v77.service = 0;
                  if ( RBX::ServiceClient<RBX::Selection>::createService(&v77) )
                  {
                    v11 = RBX::ServiceClient<RBX::Selection>::createService(&v77);
                    v12 = this->part[0].pn.pi_;
                    if ( v12 && v12->use_count_ )
                      v13 = this->part[0].px;
                    else
                      v13 = 0;
                    v14 = (void ***)*((_QWORD *)v11 + 17);
                    v15 = *v14;
                    v16 = v14[1];
                    RBX::shared_from<RBX::Instance const>(
                      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)src,
                      v13);
                    if ( v15 != v16 )
                    {
                      while ( *v15 != src[0] )
                      {
                        v15 += 2;
                        if ( v16 == v15 )
                        {
                          v15 = v16;
                          break;
                        }
                      }
                    }
                    v17 = *(void ***)(*((_QWORD *)v11 + 17) + 8LL);
                    v18 = (volatile signed __int32 *)src[1];
                    if ( src[1] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)src[1] + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                        if ( !_InterlockedSub(v18 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
                      }
                    }
                    if ( v15 != v17 )
                      goto LABEL_54;
                    v19 = RBX::ServiceClient<RBX::Selection>::createService(&v77);
                    v20 = this->part[1].pn.pi_;
                    if ( v20 && v20->use_count_ )
                      v21 = this->part[1].px;
                    else
                      v21 = 0;
                    v22 = (void ***)*((_QWORD *)v19 + 17);
                    v23 = *v22;
                    v24 = v22[1];
                    RBX::shared_from<RBX::Instance const>(
                      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)src,
                      v21);
                    if ( v23 != v24 )
                    {
                      while ( *v23 != src[0] )
                      {
                        v23 += 2;
                        if ( v24 == v23 )
                        {
                          v23 = v24;
                          break;
                        }
                      }
                    }
                    v25 = *(void ***)(*((_QWORD *)v19 + 17) + 8LL);
                    v26 = (volatile signed __int32 *)src[1];
                    if ( src[1] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)src[1] + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                        if ( !_InterlockedSub(v26 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
                      }
                    }
                    if ( v23 != v25 )
                      goto LABEL_54;
                    v27 = RBX::ServiceClient<RBX::Selection>::createService(&v77);
                    v28 = (void ***)*((_QWORD *)v27 + 17);
                    v29 = *v28;
                    v30 = v28[1];
                    RBX::shared_from<RBX::Instance const>(
                      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)src,
                      this);
                    if ( v29 != v30 )
                    {
                      while ( *v29 != src[0] )
                      {
                        v29 += 2;
                        if ( v30 == v29 )
                        {
                          v29 = v30;
                          break;
                        }
                      }
                    }
                    v31 = *(void ***)(*((_QWORD *)v27 + 17) + 8LL);
                    v32 = (volatile signed __int32 *)src[1];
                    if ( src[1] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)src[1] + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                        if ( !_InterlockedSub(v32 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
                      }
                    }
                    if ( v29 != v31 )
                    {
LABEL_54:
                      joint = this->joint;
                      if ( joint[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::next_ != (boost::intrusive::list_node<void *>::node_ptr)-1LL )
                      {
                        prev = joint[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_;
                        if ( prev != (boost::intrusive::list_node<void *>::node_ptr)-1LL )
                        {
                          next = joint[1].RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::next_;
                          v35 = 0;
                          *(_OWORD *)src = 0;
                          v66 = 0;
                          v36 = 0;
                          v37 = v76;
                          v83 = prev;
                          while ( (int)v36 < (*(int (__fastcall **)(_QWORD, boost::intrusive::list_node<void *>::node_ptr))(**((_QWORD **)v37 + 18) + 120LL))(
                                               *((_QWORD *)v37 + 18),
                                               prev) )
                          {
                            CoordinateFrame = RBX::Primitive::getCoordinateFrame(v37);
                            v39 = (__int64 *)*((_QWORD *)v37 + 18);
                            v40 = *v39;
                            v84 = v36;
                            *(double *)v35.m128_u64 = (*(double (__fastcall **)(__int64 *, boost::intrusive::list_node<void *>::node_ptr, _QWORD))(v40 + 112))(
                                                        v39,
                                                        prev,
                                                        (unsigned int)v36);
                            v88 = v35;
                            v79.m128_i32[0] = v2.m128_i32[0];
                            v67 = CoordinateFrame->rotation.elt[0][0];
                            v68 = CoordinateFrame->rotation.elt[0][1];
                            v69 = CoordinateFrame->rotation.elt[0][2];
                            x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
                            v70 = CoordinateFrame->rotation.elt[1][0];
                            v71 = CoordinateFrame->rotation.elt[1][1];
                            v72 = CoordinateFrame->rotation.elt[1][2];
                            y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
                            v73 = CoordinateFrame->rotation.elt[2][0];
                            v74 = CoordinateFrame->rotation.elt[2][1];
                            v75 = CoordinateFrame->rotation.elt[2][2];
                            z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
                            v41 = px;
                            v42 = RBX::Primitive::getCoordinateFrame(px);
                            v43 = _mm_shuffle_ps(v88, v88, 229).m128_f32[0];
                            v44 = x_low;
                            v45 = y_low;
                            v46 = z_low;
                            v44.m128_f32[0] = (float)(x_low.m128_f32[0]
                                                    + (float)((float)(v69 * v79.m128_f32[0])
                                                            + (float)((float)(v68 * v43) + (float)(v67 * v88.m128_f32[0]))))
                                            - v42->translation.x;
                            v45.m128_f32[0] = (float)(y_low.m128_f32[0]
                                                    + (float)((float)(v72 * v79.m128_f32[0])
                                                            + (float)((float)(v71 * v43) + (float)(v70 * v88.m128_f32[0]))))
                                            - v42->translation.y;
                            v46.m128_f32[0] = (float)(z_low.m128_f32[0]
                                                    + (float)((float)(v75 * v79.m128_f32[0])
                                                            + (float)((float)(v74 * v43) + (float)(v73 * v88.m128_f32[0]))))
                                            - v42->translation.z;
                            v2 = _mm_add_ps(
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(v46, v46, 224),
                                     (__m128)*(unsigned __int64 *)&v42->rotation.elt[2][0]),
                                   _mm_add_ps(
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v45, v45, 224),
                                       (__m128)*(unsigned __int64 *)&v42->rotation.elt[1][0]),
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v44, v44, 224),
                                       (__m128)*(unsigned __int64 *)&v42->rotation.elt[0][0])));
                            v46.m128_f32[0] = (float)(v46.m128_f32[0] * v42->rotation.elt[2][2])
                                            + (float)((float)(v45.m128_f32[0] * v42->rotation.elt[1][2])
                                                    + (float)(v44.m128_f32[0] * v42->rotation.elt[0][2]));
                            v47 = src[1];
                            v35 = v46;
                            if ( src[1] >= v66 )
                            {
                              v48 = src[0];
                              v49 = (char *)src[1] - (char *)src[0];
                              v50 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                              if ( v50 + 1 > 0x1555555555555555LL )
                              {
                                v61 = std::__vector_base_common<true>::__throw_length_error(src);
                                v63 = v62;
                                if ( src[0] )
                                {
                                  src[1] = src[0];
                                  operator delete(src[0]);
                                }
                                v64 = v77.service.pn.pi_;
                                if ( v77.service.pn.pi_ )
                                {
                                  if ( !_InterlockedSub(&v77.service.pn.pi_->use_count_, 1u) )
                                  {
                                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v64->_vptr$sp_counted_base
                                     + 2))(
                                      v64,
                                      v61,
                                      *(double *)v2.m128_u64);
                                    if ( !_InterlockedSub(&v64->weak_count_, 1u) )
                                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base
                                       + 3))(v64);
                                  }
                                }
                                _Unwind_Resume(v63);
                              }
                              v51 = 0x1555555555555555LL;
                              if ( 0xAAAAAAAAAAAAAAABLL * ((v66 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                                goto LABEL_66;
                              v52 = 0x5555555555555556LL * ((v66 - (char *)src[0]) >> 2);
                              if ( v52 < v50 + 1 )
                                v52 = v50 + 1;
                              v51 = v52;
                              if ( v52 )
                              {
LABEL_66:
                                v79 = v2;
                                z_low = v46;
                                v53 = (char *)operator new(12 * v51);
                                v35 = z_low;
                                v2 = v79;
                              }
                              else
                              {
                                v51 = 0;
                                v53 = 0;
                              }
                              v54 = (double *)&v53[4 * (v49 >> 2)];
                              v55 = &v53[12 * v51];
                              _mm_storel_ps(v54, v2);
                              *((_DWORD *)v54 + 2) = v35.m128_i32[0];
                              if ( v49 > 0 )
                                memcpy((char *)v54 + 12 * (v49 / -12), v48, v49);
                              src[0] = (char *)v54 + 12 * (v49 / -12);
                              src[1] = (char *)v54 + 12;
                              v66 = v55;
                              v37 = v76;
                              if ( v48 )
                                operator delete(v48);
                            }
                            else
                            {
                              _mm_storel_ps((double *)src[1], v2);
                              v47[2] = v46.m128_i32[0];
                              src[1] = (char *)src[1] + 12;
                            }
                            v36 = (unsigned int)(v84 + 1);
                            px = v41;
                            prev = v83;
                          }
                          (*(void (__fastcall **)(void **, _QWORD, void **, boost::intrusive::list_node<void *>::node_ptr))(**((_QWORD **)px + 18) + 232LL))(
                            ptr,
                            *((_QWORD *)px + 18),
                            src,
                            next);
                          v56 = RBX::Primitive::getCoordinateFrame(px);
                          v57 = v82;
                          v58 = v56;
                          v59 = G3D::Color3::brown();
                          color.r = v59->r;
                          color.g = v59->g;
                          color.b = v59->b;
                          color.a = 1.0;
                          RBX::DrawAdorn::polygonRelativeToCoord(
                            v57,
                            v58,
                            (std::vector<G3D::Vector3> *)ptr,
                            &color,
                            0.1);
                          if ( ptr[0] )
                          {
                            ptr[1] = ptr[0];
                            operator delete(ptr[0]);
                          }
                          if ( src[0] )
                          {
                            src[1] = src[0];
                            operator delete(src[0]);
                          }
                        }
                      }
                    }
                  }
                  v60 = v77.service.pn.pi_;
                  if ( v77.service.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v77.service.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
                      if ( !_InterlockedSub(&v60->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x185f990 | Name: _ZThn128_N3RBX10ManualGlue13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ManualGlue::render3dAdorn(RBX::ManualGlue *this, RBX::Adorn *adorn)
{
  RBX::ManualGlue::render3dAdorn((RBX::ManualGlue *)((char *)this - 128), adorn);
}


// Address: 0x185f9a0 | Name: _ZN3RBX4GlueC2Ev
void __fastcall RBX::Glue::Glue(RBX::Glue *this)
{
  RBX::GlueJoint *v1; // r15

  v1 = (RBX::GlueJoint *)operator new(0x118u);
  RBX::GlueJoint::GlueJoint(v1);
  RBX::JointInstance::JointInstance(this, (RBX::Joint *)v1, "Glue");
  this->_vptr$EventSource = (int (**)(void))&off_28FB810;
  this->_vptr$Selectable = (int (**)(void))&off_28FB970;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FB9C0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F8858;
  this->_vptr$Selectable = (int (**)(void))&off_28F89B8;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8A08;
}


// Address: 0x185fa50 | Name: _ZNK3RBX4Glue8isActiveEv
bool __fastcall RBX::Glue::isActive(const RBX::Glue *this)
{
  RBX::IStage *currentStage; // rdi

  currentStage = this->joint->currentStage;
  return currentStage
      && (*((unsigned int (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage) == 15;
}


// Address: 0x185fa80 | Name: _ZN3RBX4Glue9glueJointEv
RBX::GlueJoint *__fastcall RBX::Glue::glueJoint(RBX::Glue *this)
{
  return (RBX::GlueJoint *)this->joint;
}


// Address: 0x185fa90 | Name: _ZNK3RBX4Glue14glueJointConstEv
const RBX::GlueJoint *__fastcall RBX::Glue::glueJointConst(const RBX::Glue *this)
{
  return (const RBX::GlueJoint *)this->joint;
}


// Address: 0x185faa0 | Name: _ZN3RBX6RotateC2Ev
void __fastcall RBX::Rotate::Rotate(RBX::Rotate *this)
{
  RBX::RotateJoint *v1; // r15

  v1 = (RBX::RotateJoint *)operator new(0xE0u);
  RBX::RotateJoint::RotateJoint(v1);
  RBX::JointInstance::JointInstance(this, v1, "Rotate");
  this->_vptr$EventSource = (int (**)(void))&off_28FB9D8;
  this->_vptr$Selectable = (int (**)(void))&off_28FBB38;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FBB88;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F8A20;
  this->_vptr$Selectable = (int (**)(void))&off_28F8B80;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8BD0;
}


// Address: 0x185fb50 | Name: _ZNK3RBX6Rotate8isActiveEv
bool __fastcall RBX::Rotate::isActive(const RBX::Rotate *this)
{
  RBX::IStage *currentStage; // rdi

  currentStage = this->joint->currentStage;
  return currentStage
      && (*((unsigned int (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage) == 15;
}


// Address: 0x185fb80 | Name: _ZNK3RBX13DynamicRotate8isActiveEv
bool __fastcall RBX::DynamicRotate::isActive(const RBX::DynamicRotate *this)
{
  RBX::IStage *currentStage; // rdi

  currentStage = this->joint->currentStage;
  return currentStage
      && (*((unsigned int (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage) == 15;
}


// Address: 0x185fbb0 | Name: _ZN3RBX13DynamicRotateC2EPNS_5JointEPKc
void __fastcall RBX::DynamicRotate::DynamicRotate(RBX::DynamicRotate *this, RBX::Joint *joint, const char *name)
{
  RBX::JointInstance::JointInstance(this, joint, name);
  this->_vptr$EventSource = (int (**)(void))&off_28FBBA0;
  this->_vptr$Selectable = (int (**)(void))&off_28FBD00;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FBD50;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F8BE8;
  this->_vptr$Selectable = (int (**)(void))&off_28F8D48;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8D98;
}


// Address: 0x185fc30 | Name: _ZN3RBX7RotatePC2Ev
void __fastcall RBX::RotateP::RotateP(RBX::RotateP *this)
{
  RBX::RotateJoint *v1; // rbx

  v1 = (RBX::RotateJoint *)operator new(0xF8u);
  RBX::RotateJoint::RotateJoint(v1);
  v1[1]._vptr$IPipelined = 0;
  v1->_vptr$IPipelined = (int (**)(void))off_29A0158;
  v1->_vptr$SpanningEdge = (int (**)(void))off_29A0228;
  LODWORD(v1[1].currentStage) = 0;
  *(_QWORD *)&v1[1].edgeState = 0;
  RBX::JointInstance::JointInstance(this, v1, "RotateP");
  this->_vptr$EventSource = (int (**)(void))&off_28FBBA0;
  this->_vptr$Selectable = (int (**)(void))&off_28FBD00;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FBD50;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28FBD68;
  this->_vptr$Selectable = (int (**)(void))&off_28FBEC8;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FBF18;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F95C0;
  this->_vptr$Selectable = (int (**)(void))&off_28F9720;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F9770;
}


// Address: 0x185fd50 | Name: _ZN3RBX7RotateVC2Ev
void __fastcall RBX::RotateV::RotateV(RBX::RotateV *this)
{
  RBX::RotateJoint *v1; // r15

  v1 = (RBX::RotateJoint *)operator new(0xF0u);
  RBX::RotateJoint::RotateJoint(v1);
  v1[1].RBX::IPipelined = 0;
  v1->_vptr$IPipelined = (int (**)(void))off_29A0270;
  v1->_vptr$SpanningEdge = (int (**)(void))off_29A0340;
  RBX::JointInstance::JointInstance(this, v1, "RotateV");
  this->_vptr$EventSource = (int (**)(void))&off_28FBBA0;
  this->_vptr$Selectable = (int (**)(void))&off_28FBD00;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FBD50;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28FBF30;
  this->_vptr$Selectable = (int (**)(void))&off_28FC090;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FC0E0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F9788;
  this->_vptr$Selectable = (int (**)(void))&off_28F98E8;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F9938;
}


// Address: 0x185fe60 | Name: _ZN3RBX5MotorC2Ev
void __fastcall RBX::Motor::Motor(RBX::Motor *this)
{
  RBX::MotorJoint *v1; // r15

  v1 = (RBX::MotorJoint *)operator new(0xF8u);
  RBX::MotorJoint::MotorJoint(v1);
  RBX::JointInstance::JointInstance(this, v1, "Motor");
  this->_vptr$EventSource = (int (**)(void))&off_28FC0F8;
  this->_vptr$Selectable = (int (**)(void))&off_28FC258;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FC2A8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->isAnimatedJoint = 0;
  this->_vptr$EventSource = (int (**)(void))&off_28F8DB0;
  this->_vptr$Selectable = (int (**)(void))&off_28F8F70;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8FC0;
  this->_vptr$IAnimatableJoint = (int (**)(void))off_28F8FD8;
}


// Address: 0x185ff30 | Name: _ZN3RBX5MotorC2EPNS_5JointEPKc
void __fastcall RBX::Motor::Motor(RBX::Motor *this, RBX::Joint *joint, const char *name)
{
  RBX::JointInstance::JointInstance(this, joint, name);
  this->_vptr$EventSource = (int (**)(void))&off_28FC0F8;
  this->_vptr$Selectable = (int (**)(void))&off_28FC258;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FC2A8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->isAnimatedJoint = 0;
  this->_vptr$EventSource = (int (**)(void))&off_28F8DB0;
  this->_vptr$Selectable = (int (**)(void))&off_28F8F70;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8FC0;
  this->_vptr$IAnimatableJoint = (int (**)(void))off_28F8FD8;
}


// Address: 0x185ffd0 | Name: _ZN3RBX5Motor13getMotorJointEv
RBX::MotorJoint *__fastcall RBX::Motor::getMotorJoint(RBX::Motor *this)
{
  return (RBX::MotorJoint *)this->joint;
}


// Address: 0x185ffe0 | Name: _ZNK3RBX5Motor13getMotorJointEv
const RBX::MotorJoint *__fastcall RBX::Motor::getMotorJoint(const RBX::Motor *this)
{
  return (const RBX::MotorJoint *)this->joint;
}


// Address: 0x185fff0 | Name: _ZNK3RBX5Motor14getMaxVelocityEv
float __fastcall RBX::Motor::getMaxVelocity(const RBX::Motor *this)
{
  return *((float *)&this->joint[1].prim0 + 1);
}


// Address: 0x1860000 | Name: _ZN3RBX5Motor14setMaxVelocityEf
void __fastcall RBX::Motor::setMaxVelocity(RBX::Motor *this, float a2, float value)
{
  RBX::Joint *joint; // rax

  joint = this->joint;
  if ( *((float *)&joint[1].prim0 + 1) != a2 )
  {
    *((float *)&joint[1].prim0 + 1) = a2;
    RBX::Instance::raisePropertyChanged(this, &prop_MaxVelocity);
  }
}


// Address: 0x1860030 | Name: _ZNK3RBX5Motor15getDesiredAngleEv
float __fastcall RBX::Motor::getDesiredAngle(const RBX::Motor *this)
{
  return *(float *)&this->joint[1].prim1;
}


// Address: 0x1860040 | Name: _ZN3RBX5Motor15setDesiredAngleEf
void __fastcall RBX::Motor::setDesiredAngle(RBX::Motor *this, float a2, float value)
{
  RBX::Joint *joint; // rax
  float v4; // xmm1_4

  joint = this->joint;
  v4 = *(float *)&joint[1].prim1;
  if ( v4 != a2 && (float)((float)(fabs(a2) + 1.0) * 0.034906585) < fabs(a2 - v4) )
  {
    *(float *)&joint[1].prim1 = a2;
    RBX::Instance::raisePropertyChanged(this, &prop_DesiredAngle);
    RBX::Instance::raisePropertyChanged(this, &prop_CurrentAngle);
  }
}


// Address: 0x18600b0 | Name: _ZN3RBX5Motor17setDesiredAngleUiEf
void __fastcall RBX::Motor::setDesiredAngleUi(RBX::Motor *this, float a2, float value)
{
  RBX::Joint *joint; // rax
  float v4; // xmm1_4

  joint = this->joint;
  v4 = *(float *)&joint[1].prim1;
  if ( v4 != a2 && (float)((float)(fabs(a2) + 1.0) * 0.034906585) < fabs(a2 - v4) )
  {
    *(float *)&joint[1].prim1 = a2;
    RBX::Instance::raisePropertyChanged(this, &prop_CurrentAngle);
  }
}


// Address: 0x1860110 | Name: _ZNK3RBX5Motor15getCurrentAngleEv
float __fastcall RBX::Motor::getCurrentAngle(const RBX::Motor *this)
{
  return *((float *)&this->joint[1].currentStage + 1);
}


// Address: 0x1860120 | Name: _ZN3RBX5Motor17setCurrentAngleUiEf
void __fastcall RBX::Motor::setCurrentAngleUi(RBX::Motor *this, float a2, float value)
{
  RBX::MotorJoint *joint; // rdi
  float currentAngle; // xmm1_4

  joint = (RBX::MotorJoint *)this->joint;
  currentAngle = joint->currentAngle;
  if ( currentAngle != a2 )
  {
    RBX::MotorJoint::setCurrentAngle(joint, currentAngle);
    RBX::Instance::raisePropertyChanged(this, &prop_CurrentAngle);
  }
}


// Address: 0x1860220 | Name: _ZN3RBX5Motor9applyPoseERKNS_10CachedPoseE
void __fastcall RBX::Motor::applyPose(RBX::Motor *this, const RBX::CachedPose *pose)
{
  RBX::MotorJoint::applyPose(
    (RBX::MotorJoint *)this->joint,
    pose->weight,
    _mm_andnot_ps(_mm_cmplt_ss((__m128)0LL, (__m128)LODWORD(pose->weight)), (__m128)0x3F800000u).m128_f32[0],
    1.0);
}


// Address: 0x1860250 | Name: _ZThn240_N3RBX5Motor9applyPoseERKNS_10CachedPoseE
void __fastcall `non-virtual thunk to'RBX::Motor::applyPose(RBX::Motor *this, const RBX::CachedPose *pose)
{
  RBX::MotorJoint::applyPose(
    *((RBX::MotorJoint **)this - 1),
    pose->weight,
    _mm_andnot_ps(_mm_cmplt_ss((__m128)0LL, (__m128)LODWORD(pose->weight)), (__m128)0x3F800000u).m128_f32[0],
    1.0);
}


// Address: 0x1860280 | Name: _ZN3RBX5Motor18setIsAnimatedJointEb
void __fastcall RBX::Motor::setIsAnimatedJoint(RBX::Motor *this, bool val)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rax
  RBX::Assembly *PrimitiveAssembly; // rax

  this->isAnimatedJoint = val;
  pi = this->part[1].pn.pi_;
  if ( pi )
  {
    if ( pi->use_count_ )
    {
      px = this->part[1].px;
      if ( px )
      {
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(px->primitive.px);
        if ( PrimitiveAssembly )
          PrimitiveAssembly->animationControlled = val;
      }
    }
  }
}


// Address: 0x18602c0 | Name: _ZThn240_N3RBX5Motor18setIsAnimatedJointEb
void __fastcall `non-virtual thunk to'RBX::Motor::setIsAnimatedJoint(RBX::Motor *this, bool val)
{
  __int64 v2; // rax
  __int64 v3; // rax
  RBX::Assembly *PrimitiveAssembly; // rax

  LOBYTE(this->weak_this_.px) = val;
  v2 = *((_QWORD *)this - 5);
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 8) )
    {
      v3 = *((_QWORD *)this - 6);
      if ( v3 )
      {
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(*(RBX::Primitive **)(v3 + 232));
        if ( PrimitiveAssembly )
          PrimitiveAssembly->animationControlled = val;
      }
    }
  }
}


// Address: 0x1860300 | Name: _ZN3RBX7Motor6DC2Ev
void __fastcall RBX::Motor6D::Motor6D(RBX::Motor6D *this)
{
  RBX::Motor6DJoint *v1; // r15

  v1 = (RBX::Motor6DJoint *)operator new(0x118u);
  RBX::Motor6DJoint::Motor6DJoint(v1);
  RBX::JointInstance::JointInstance(this, v1, "Motor6D");
  this->_vptr$EventSource = (int (**)(void))&off_28FC0F8;
  this->_vptr$Selectable = (int (**)(void))&off_28FC258;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FC2A8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->isAnimatedJoint = 0;
  this->_vptr$EventSource = (int (**)(void))&off_28FC2C0;
  this->_vptr$Selectable = (int (**)(void))&off_28FC480;
  this->_vptr$IJointOwner = (int (**)(void))&off_28FC4D0;
  this->_vptr$IAnimatableJoint = (int (**)(void))off_28FC4E8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28F9010;
  this->_vptr$Selectable = (int (**)(void))&off_28F91D0;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F9220;
  this->_vptr$IAnimatableJoint = (int (**)(void))&off_28F9238;
}


// Address: 0x1860410 | Name: _ZN3RBX7Motor6D13getMotorJointEv
RBX::Motor6DJoint *__fastcall RBX::Motor6D::getMotorJoint(RBX::Motor6D *this)
{
  return (RBX::Motor6DJoint *)this->joint;
}


// Address: 0x1860420 | Name: _ZNK3RBX7Motor6D13getMotorJointEv
const RBX::Motor6DJoint *__fastcall RBX::Motor6D::getMotorJoint(const RBX::Motor6D *this)
{
  return (const RBX::Motor6DJoint *)this->joint;
}


// Address: 0x1860430 | Name: _ZNK3RBX7Motor6D14getMaxVelocityEv
float __fastcall RBX::Motor6D::getMaxVelocity(const RBX::Motor6D *this)
{
  return *(float *)&this->joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_;
}


// Address: 0x1860440 | Name: _ZN3RBX7Motor6D14setMaxVelocityEf
void __fastcall RBX::Motor6D::setMaxVelocity(RBX::Motor6D *this, float a2, float value)
{
  RBX::Joint *joint; // rax

  joint = this->joint;
  if ( *(float *)&joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_ != a2 )
  {
    *(float *)&joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_ = a2;
    RBX::Instance::raisePropertyChanged(this, &prop_MaxVelocity);
  }
}


// Address: 0x1860470 | Name: _ZNK3RBX7Motor6D15getDesiredAngleEv
float __fastcall RBX::Motor6D::getDesiredAngle(const RBX::Motor6D *this)
{
  return *((float *)&this->joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_
         + 1);
}


// Address: 0x1860480 | Name: _ZN3RBX7Motor6D15setDesiredAngleEf
void __fastcall RBX::Motor6D::setDesiredAngle(RBX::Motor6D *this, float a2, float value)
{
  RBX::Joint *joint; // rax
  float v4; // xmm1_4

  joint = this->joint;
  v4 = *((float *)&joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_
       + 1);
  if ( v4 != a2 && (float)((float)(fabs(a2) + 1.0) * 0.034906585) < fabs(a2 - v4) )
  {
    *((float *)&joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_
    + 1) = a2;
    RBX::Instance::raisePropertyChanged(this, &prop_DesiredAngle);
    RBX::Instance::raisePropertyChanged(this, &prop_CurrentAngle);
  }
}


// Address: 0x18604f0 | Name: _ZN3RBX7Motor6D17setDesiredAngleUiEf
void __fastcall RBX::Motor6D::setDesiredAngleUi(RBX::Motor6D *this, float a2, float value)
{
  RBX::Joint *joint; // rax
  float v4; // xmm1_4

  joint = this->joint;
  v4 = *((float *)&joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_
       + 1);
  if ( v4 != a2 && (float)((float)(fabs(a2) + 1.0) * 0.034906585) < fabs(a2 - v4) )
  {
    *((float *)&joint[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_
    + 1) = a2;
    RBX::Instance::raisePropertyChanged(this, &prop_CurrentAngle);
  }
}


// Address: 0x1860550 | Name: _ZNK3RBX7Motor6D15getCurrentAngleEv
float __fastcall RBX::Motor6D::getCurrentAngle(const RBX::Motor6D *this)
{
  return RBX::Motor6DJoint::getCurrentZAngle((const RBX::Motor6DJoint *)this->joint);
}


// Address: 0x1860560 | Name: _ZN3RBX7Motor6D17setCurrentAngleUiEf
void __fastcall RBX::Motor6D::setCurrentAngleUi(RBX::Motor6D *this, float a2, float value)
{
  if ( RBX::Motor6DJoint::getCurrentZAngle((const RBX::Motor6DJoint *)this->joint) != a2 )
  {
    RBX::Motor6DJoint::setCurrentZAngle((RBX::Motor6DJoint *)this->joint, a2);
    RBX::Instance::raisePropertyChanged(this, &prop_CurrentAngle);
  }
}


// Address: 0x18605b0 | Name: _ZN3RBX7Motor6D9applyPoseERKNS_10CachedPoseE
void __fastcall RBX::Motor6D::applyPose(RBX::Motor6D *this, const RBX::CachedPose *pose)
{
  RBX::Motor6DJoint::applyPose(
    (RBX::Motor6DJoint *)this->joint,
    &pose->translation,
    &pose->rotaxisangle,
    pose->weight,
    _mm_andnot_ps(_mm_cmplt_ss((__m128)0LL, (__m128)LODWORD(pose->weight)), (__m128)0x3F800000u).m128_f32[0]);
}


// Address: 0x18605e0 | Name: _ZThn240_N3RBX7Motor6D9applyPoseERKNS_10CachedPoseE
void __fastcall `non-virtual thunk to'RBX::Motor6D::applyPose(RBX::Motor6D *this, const RBX::CachedPose *pose)
{
  RBX::Motor6DJoint::applyPose(
    *((RBX::Motor6DJoint **)this - 1),
    &pose->translation,
    &pose->rotaxisangle,
    pose->weight,
    _mm_andnot_ps(_mm_cmplt_ss((__m128)0LL, (__m128)LODWORD(pose->weight)), (__m128)0x3F800000u).m128_f32[0]);
}


// Address: 0x1860610 | Name: _ZN3RBX25ManagedWorldJointInstance18updateJointToWorldEPNS_5JointEPNS_5WorldEb
void __fastcall RBX::ManagedWorldJointInstance::updateJointToWorld(
        RBX::ManagedWorldJointInstance *this,
        RBX::Joint *joint,
        RBX::World *world,
        bool partsChanged)
{
  RBX::World *lastDesiredWorld; // rbp
  RBX::PartInstance *v8; // rbp
  RBX::PartInstance *v9; // rbx
  void *v10; // rdi
  void *v11; // rdi
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  $A85E8CB72D00C4E7BFACC748E6CE705D function; // [rsp+8h] [rbp-40h] BYREF

  tryAssignJointWorld(joint, world, this->requiresBothParts);
  lastDesiredWorld = this->lastDesiredWorld;
  if ( world && !partsChanged && lastDesiredWorld == world
    || (rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con),
        rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con),
        world) )
  {
    if ( lastDesiredWorld != world
      || partsChanged
      || !rbx::signals::connection::connected(&this->partAncestorChangedConnection[0].con)
      || this->requiresBothParts && !rbx::signals::connection::connected(&this->partAncestorChangedConnection[1].con) )
    {
      function.joint = joint;
      function.world = world;
      function.this = this;
      v8 = RBX::PartInstance::fromPrimitive(joint->prim0);
      v9 = RBX::PartInstance::fromPrimitive(joint->prim1);
      if ( v8 )
      {
        rbx::signal<void ()(bool)>::connect<RBX::ManagedWorldJointInstance::updateJointToWorld(RBX::Joint *,RBX::World *,bool)::$_2>(
          &v8->primitiveWorldChanging,
          (const const struct __cppobj {RBX::Joint *joint;RBX::World *world;RBX::ManagedWorldJointInstance *this;} *)&function);
        if ( rbx::signals::connection::operator!=(
               &this->partAncestorChangedConnection[0].con,
               (const rbx::signals::connection *)&ptr) )
        {
          rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
          rbx::signals::connection::operator=(
            &this->partAncestorChangedConnection[0].con,
            (const rbx::signals::connection *)&ptr);
        }
        v10 = ptr;
        if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
          operator delete(v10);
      }
      if ( v9 )
      {
        rbx::signal<void ()(bool)>::connect<RBX::ManagedWorldJointInstance::updateJointToWorld(RBX::Joint *,RBX::World *,bool)::$_2>(
          &v9->primitiveWorldChanging,
          (const const struct __cppobj {RBX::Joint *joint;RBX::World *world;RBX::ManagedWorldJointInstance *this;} *)&function);
        if ( rbx::signals::connection::operator!=(
               &this->partAncestorChangedConnection[1].con,
               (const rbx::signals::connection *)&ptr) )
        {
          rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
          rbx::signals::connection::operator=(
            &this->partAncestorChangedConnection[1].con,
            (const rbx::signals::connection *)&ptr);
        }
        v11 = ptr;
        if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
          operator delete(v11);
      }
    }
  }
  this->lastDesiredWorld = world;
}


// Address: 0x18607c0 | Name: _ZL19tryAssignJointWorldPN3RBX5JointEPNS_5WorldEb
void __fastcall tryAssignJointWorld(RBX::Joint *joint, RBX::World *world, bool requiresBothParts)
{
  RBX::IStage *currentStage; // rdi
  int v6; // eax
  RBX::IStage *v7; // rcx
  RBX::World *v8; // rdi
  RBX::Primitive *prim0; // rbp
  RBX::PartInstance *v10; // r12
  RBX::PartInstance *v11; // r13
  RBX::Instance *v12; // rdi
  bool v13; // r12
  RBX::World *WorldIfInWorldRoot; // r15
  RBX::World *v15; // rax
  RBX::World *v16; // rbp
  RBX::World *v17; // rdx
  RBX::World *v18; // rcx
  RBX::Primitive *prim1; // [rsp+8h] [rbp-40h]
  RBX::World *v20; // [rsp+10h] [rbp-38h]

  currentStage = joint->currentStage;
  if ( !currentStage )
  {
    v8 = 0;
    if ( world )
      goto LABEL_5;
LABEL_8:
    v16 = 0;
    if ( !v8 )
      return;
    goto LABEL_24;
  }
  v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
  v7 = joint->currentStage;
  if ( v6 == 15 )
    v7 = v7->upstream;
  v8 = (RBX::World *)v7[1]._vptr$IStage;
  if ( !world )
    goto LABEL_8;
LABEL_5:
  v20 = v8;
  prim0 = joint->prim0;
  prim1 = joint->prim1;
  v10 = RBX::PartInstance::fromPrimitive(prim0);
  v11 = RBX::PartInstance::fromPrimitive(joint->prim1);
  v12 = v10;
  v13 = requiresBothParts;
  WorldIfInWorldRoot = RBX::WorldRoot::getWorldIfInWorldRoot(v12);
  if ( v13 )
    v15 = RBX::WorldRoot::getWorldIfInWorldRoot(v11);
  else
    v15 = 0;
  v8 = v20;
  if ( prim0 )
    v17 = (RBX::World *)*((_QWORD *)prim0 + 17);
  else
    v17 = 0;
  v18 = 0;
  if ( prim1 && v13 )
    v18 = (RBX::World *)*((_QWORD *)prim1 + 17);
  v16 = 0;
  if ( WorldIfInWorldRoot == world && v17 == world )
  {
    if ( !v13 || (v16 = 0, v15 == world) && v18 == world )
      v16 = world;
  }
  if ( v16 != v20 )
  {
LABEL_24:
    if ( v8 )
      RBX::World::removeJoint(v8, joint);
    if ( v16 )
      RBX::World::insertJoint(v16, joint, 1);
  }
}


// Address: 0x18609b0 | Name: _Z22Class_getDescriptorPtrPN3RBX4GlueE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Glue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A52950;
  if ( !qword_2A52950 )
  {
    if ( !(_BYTE)byte_2A52C98 )
    {
      if ( __cxa_guard_acquire(&byte_2A52C98) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)&byte_2A52C98);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A52958,
          DescriptorPtr,
          "Glue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A52C90._vptr$ICreator = (int (**)(void))&off_28FA068;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A52960, &stru_2A52C90);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Glue,true>::~ClassRegistrar, &unk_2A52958, &dso_handle);
        __cxa_guard_release(&byte_2A52C98);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A52958;
    qword_2A52950 = (RBX::Reflection::ClassDescriptor *)&unk_2A52958;
  }
  return result;
}


// Address: 0x1860b10 | Name: _Z16Class_getNamePtrPN3RBX4GlueE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Glue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A52CA0;
  if ( !qword_2A52CA0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A52CA0 = (RBX::Glue *)result;
  }
  return result;
}


// Address: 0x1860b40 | Name: _Z22Class_getDescriptorPtrPN3RBX5MotorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Motor *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A52CB0;
  if ( !qword_2A52CB0 )
  {
    if ( !(_BYTE)byte_2A52FF8 )
    {
      if ( __cxa_guard_acquire(&byte_2A52FF8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)&byte_2A52FF8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A52CB8,
          DescriptorPtr,
          "Motor",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A52FF0._vptr$ICreator = (int (**)(void))&off_28FA0F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A52CC0, &stru_2A52FF0);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Motor,true>::~ClassRegistrar, &unk_2A52CB8, &dso_handle);
        __cxa_guard_release(&byte_2A52FF8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A52CB8;
    qword_2A52CB0 = (RBX::Reflection::ClassDescriptor *)&unk_2A52CB8;
  }
  return result;
}


// Address: 0x1860ca0 | Name: _Z16Class_getNamePtrPN3RBX5MotorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Motor *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A53000;
  if ( !qword_2A53000 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A53000 = (RBX::Motor *)result;
  }
  return result;
}


// Address: 0x1860cd0 | Name: _Z22Class_getDescriptorPtrPN3RBX7Motor6DE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Motor6D *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A53010;
  if ( !qword_2A53010 )
  {
    if ( !(_BYTE)byte_2A53358 )
    {
      if ( __cxa_guard_acquire(&byte_2A53358) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Motor *)&byte_2A53358);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A53018,
          DescriptorPtr,
          "Motor6D",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A53350._vptr$ICreator = (int (**)(void))&off_28FA188;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A53020, &stru_2A53350);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Motor6D,true>::~ClassRegistrar,
          &unk_2A53018,
          &dso_handle);
        __cxa_guard_release(&byte_2A53358);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A53018;
    qword_2A53010 = (RBX::Reflection::ClassDescriptor *)&unk_2A53018;
  }
  return result;
}


// Address: 0x1860e30 | Name: _Z16Class_getNamePtrPN3RBX7Motor6DE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Motor6D *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A53360;
  if ( !qword_2A53360 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A53360 = (RBX::Motor6D *)result;
  }
  return result;
}


// Address: 0x1860e60 | Name: _Z22Class_getDescriptorPtrPN3RBX6RotateE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Rotate *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A53370;
  if ( !qword_2A53370 )
  {
    if ( !(_BYTE)byte_2A536B8 )
    {
      if ( __cxa_guard_acquire(&byte_2A536B8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)&byte_2A536B8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A53378,
          DescriptorPtr,
          "Rotate",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A536B0._vptr$ICreator = (int (**)(void))&off_28FA1B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A53380, &stru_2A536B0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Rotate,true>::~ClassRegistrar,
          &unk_2A53378,
          &dso_handle);
        __cxa_guard_release(&byte_2A536B8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A53378;
    qword_2A53370 = (RBX::Reflection::ClassDescriptor *)&unk_2A53378;
  }
  return result;
}


// Address: 0x1860fc0 | Name: _Z16Class_getNamePtrPN3RBX6RotateE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Rotate *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A536C0;
  if ( !qword_2A536C0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A536C0 = (RBX::Rotate *)result;
  }
  return result;
}


// Address: 0x1860ff0 | Name: _Z22Class_getDescriptorPtrPN3RBX7RotatePE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RotateP *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A536D0;
  if ( !qword_2A536D0 )
  {
    if ( !(_BYTE)byte_2A53A18 )
    {
      if ( __cxa_guard_acquire(&byte_2A53A18) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::DynamicRotate *)&byte_2A53A18);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A536D8,
          DescriptorPtr,
          "RotateP",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A53A10._vptr$ICreator = (int (**)(void))&off_28FA248;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A536E0, &stru_2A53A10);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::RotateP,true>::~ClassRegistrar,
          &unk_2A536D8,
          &dso_handle);
        __cxa_guard_release(&byte_2A53A18);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A536D8;
    qword_2A536D0 = (RBX::Reflection::ClassDescriptor *)&unk_2A536D8;
  }
  return result;
}


// Address: 0x1861150 | Name: _Z16Class_getNamePtrPN3RBX7RotatePE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RotateP *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A53A20;
  if ( !qword_2A53A20 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A53A20 = (RBX::RotateP *)result;
  }
  return result;
}


// Address: 0x1861180 | Name: _Z22Class_getDescriptorPtrPN3RBX7RotateVE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RotateV *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A53A30;
  if ( !qword_2A53A30 )
  {
    if ( !(_BYTE)byte_2A53D78 )
    {
      if ( __cxa_guard_acquire(&byte_2A53D78) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::DynamicRotate *)&byte_2A53D78);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A53A38,
          DescriptorPtr,
          "RotateV",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A53D70._vptr$ICreator = (int (**)(void))&off_28FA2D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A53A40, &stru_2A53D70);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::RotateV,true>::~ClassRegistrar,
          &unk_2A53A38,
          &dso_handle);
        __cxa_guard_release(&byte_2A53D78);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A53A38;
    qword_2A53A30 = (RBX::Reflection::ClassDescriptor *)&unk_2A53A38;
  }
  return result;
}


// Address: 0x18612e0 | Name: _Z16Class_getNamePtrPN3RBX7RotateVE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RotateV *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A53D80;
  if ( !qword_2A53D80 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A53D80 = (RBX::RotateV *)result;
  }
  return result;
}


// Address: 0x1861310 | Name: _Z22Class_getDescriptorPtrPN3RBX4SnapE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Snap *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A53D90;
  if ( !qword_2A53D90 )
  {
    if ( !(_BYTE)byte_2A540D8 )
    {
      if ( __cxa_guard_acquire(&byte_2A540D8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)&byte_2A540D8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A53D98,
          DescriptorPtr,
          "Snap",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A540D0._vptr$ICreator = (int (**)(void))&off_28FA368;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A53DA0, &stru_2A540D0);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Snap,true>::~ClassRegistrar, &unk_2A53D98, &dso_handle);
        __cxa_guard_release(&byte_2A540D8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A53D98;
    qword_2A53D90 = (RBX::Reflection::ClassDescriptor *)&unk_2A53D98;
  }
  return result;
}


// Address: 0x1861470 | Name: _Z16Class_getNamePtrPN3RBX4SnapE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Snap *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A540E0;
  if ( !qword_2A540E0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A540E0 = (RBX::Snap *)result;
  }
  return result;
}


// Address: 0x18614a0 | Name: _Z22Class_getDescriptorPtrPN3RBX4WeldE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Weld *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A540F0;
  if ( !qword_2A540F0 )
  {
    if ( !(_BYTE)byte_2A54438 )
    {
      if ( __cxa_guard_acquire(&byte_2A54438) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)&byte_2A54438);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A540F8,
          DescriptorPtr,
          "Weld",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A54430._vptr$ICreator = (int (**)(void))&off_28FA3F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A54100, &stru_2A54430);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Weld,true>::~ClassRegistrar, &unk_2A540F8, &dso_handle);
        __cxa_guard_release(&byte_2A54438);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A540F8;
    qword_2A540F0 = (RBX::Reflection::ClassDescriptor *)&unk_2A540F8;
  }
  return result;
}


// Address: 0x1861600 | Name: _Z16Class_getNamePtrPN3RBX4WeldE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Weld *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A54440;
  if ( !qword_2A54440 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A54440 = (RBX::Weld *)result;
  }
  return result;
}


// Address: 0x1861630 | Name: _Z22Class_getDescriptorPtrPN3RBX26ManualSurfaceJointInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ManualSurfaceJointInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A54450;
  if ( !qword_2A54450 )
  {
    if ( !(_BYTE)byte_2A54790 )
    {
      if ( __cxa_guard_acquire(&byte_2A54790) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)&byte_2A54790);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A54458,
          DescriptorPtr,
          "ManualSurfaceJointInstance",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A54458, &dso_handle);
        __cxa_guard_release(&byte_2A54790);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A54458;
    qword_2A54450 = (RBX::Reflection::ClassDescriptor *)&unk_2A54458;
  }
  return result;
}


// Address: 0x1861720 | Name: _Z16Class_getNamePtrPN3RBX26ManualSurfaceJointInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ManualSurfaceJointInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A54798;
  if ( !qword_2A54798 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A54798 = result;
  }
  return result;
}


// Address: 0x1861750 | Name: _Z22Class_getDescriptorPtrPN3RBX10ManualWeldE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ManualWeld *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A547A8;
  if ( !qword_2A547A8 )
  {
    if ( !(_BYTE)byte_2A54AF0 )
    {
      if ( __cxa_guard_acquire(&byte_2A54AF0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ManualSurfaceJointInstance *)&byte_2A54AF0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A547B0,
          DescriptorPtr,
          "ManualWeld",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A54AE8._vptr$ICreator = (int (**)(void))&off_28FA428;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A547B8, &stru_2A54AE8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ManualWeld,true>::~ClassRegistrar,
          &unk_2A547B0,
          &dso_handle);
        __cxa_guard_release(&byte_2A54AF0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A547B0;
    qword_2A547A8 = (RBX::Reflection::ClassDescriptor *)&unk_2A547B0;
  }
  return result;
}


// Address: 0x18618b0 | Name: _Z16Class_getNamePtrPN3RBX10ManualWeldE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ManualWeld *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A54AF8;
  if ( !qword_2A54AF8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A54AF8 = (RBX::ManualWeld *)result;
  }
  return result;
}


// Address: 0x18618e0 | Name: _Z22Class_getDescriptorPtrPN3RBX10ManualGlueE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ManualGlue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A54B08;
  if ( !qword_2A54B08 )
  {
    if ( !(_BYTE)byte_2A54E50 )
    {
      if ( __cxa_guard_acquire(&byte_2A54E50) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ManualSurfaceJointInstance *)&byte_2A54E50);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A54B10,
          DescriptorPtr,
          "ManualGlue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        stru_2A54E48._vptr$ICreator = (int (**)(void))&off_28FA4B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A54B18, &stru_2A54E48);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ManualGlue,true>::~ClassRegistrar,
          &unk_2A54B10,
          &dso_handle);
        __cxa_guard_release(&byte_2A54E50);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A54B10;
    qword_2A54B08 = (RBX::Reflection::ClassDescriptor *)&unk_2A54B10;
  }
  return result;
}


// Address: 0x1861a40 | Name: _Z16Class_getNamePtrPN3RBX10ManualGlueE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ManualGlue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A54E58;
  if ( !qword_2A54E58 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A54E58 = (RBX::ManualGlue *)result;
  }
  return result;
}


// Address: 0x1861a70 | Name: _Z22Class_getDescriptorPtrPN3RBX13DynamicRotateE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DynamicRotate *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A54E68;
  if ( !qword_2A54E68 )
  {
    if ( !(_BYTE)byte_2A551A8 )
    {
      if ( __cxa_guard_acquire(&byte_2A551A8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)&byte_2A551A8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A54E70,
          DescriptorPtr,
          "DynamicRotate",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A54E70, &dso_handle);
        __cxa_guard_release(&byte_2A551A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A54E70;
    qword_2A54E68 = (RBX::Reflection::ClassDescriptor *)&unk_2A54E70;
  }
  return result;
}


// Address: 0x1861b60 | Name: _Z16Class_getNamePtrPN3RBX13DynamicRotateE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DynamicRotate *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A551B0;
  if ( !qword_2A551B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A551B0 = result;
  }
  return result;
}


// Address: 0x1861b90 | Name: _Z22Class_getDescriptorPtrPN3RBX13JointInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::JointInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A551C0;
  if ( !qword_2A551C0 )
  {
    if ( !(_BYTE)byte_2A55500 )
    {
      if ( __cxa_guard_acquire(&byte_2A55500) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A551C8,
          v2,
          "JointInstance",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A52948);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A551C8, &dso_handle);
        __cxa_guard_release(&byte_2A55500);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A551C8;
    qword_2A551C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A551C8;
  }
  return result;
}


// Address: 0x1861c80 | Name: _Z16Class_getNamePtrPN3RBX13JointInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::JointInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A55508;
  if ( !qword_2A55508 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A55508 = result;
  }
  return result;
}


// Address: 0x1861cb0 | Name: _ZN3RBX13JointInstanceD2Ev
void __fastcall RBX::JointInstance::~JointInstance(RBX::JointInstance *this)
{
  RBX::IAdornable *v2; // r14
  RBX::Joint **p_joint; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v5; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v7; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28F7F70;
  v2 = &this->RBX::IAdornable;
  this->_vptr$Selectable = (int (**)(void))&off_28F80D0;
  this->_vptr$IJointOwner = (int (**)(void))&off_28F8120;
  if ( byte_2A34A50 )
    FLog::FastLog(byte_2A34A50, "Joint Instance destroyed: %p, joint: %p", this, this->joint, 0);
  p_joint = &this->joint;
  RBX::Joint::setJointOwner(this->joint, 0);
  (*((void (__fastcall **)(RBX::Joint *, _QWORD, _QWORD))(*p_joint)->_vptr$IPipelined + 4))(*p_joint, 0, 0);
  (*((void (__fastcall **)(RBX::Joint *, __int64, _QWORD))(*p_joint)->_vptr$IPipelined + 4))(*p_joint, 1, 0);
  if ( this->joint )
    (*((void (__fastcall **)(RBX::Joint *))this->joint->_vptr$IPipelined + 1))(this->joint);
  this->joint = 0;
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[1].con);
  p = this->partAncestorChangedConnection[1].con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection[0].con);
  v5 = this->partAncestorChangedConnection[0].con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  pi = this->part[1].pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v7 = this->part[0].pn.pi_;
  if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  RBX::IAdornable::~IAdornable(v2);
  RBX::Instance::~Instance(this);
}


// Address: 0x1865640 | Name: _GLOBAL__sub_I_JointInstance.cpp
void __cdecl GLOBAL__sub_I_JointInstance_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  char *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // r14
  char *v14; // rbx
  const RBX::Reflection::Type *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // r14
  char *v17; // rbx
  const RBX::Reflection::Type *v18; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-88h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v39; // [rsp+50h] [rbp-68h] BYREF
  __int128 v40; // [rsp+70h] [rbp-48h]
  __int128 v41; // [rsp+80h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8

  qword_2A521E0 = (__int64)boost::system::generic_category();
  qword_2A521E8 = (__int64)boost::system::generic_category();
  qword_2A521F0 = (__int64)boost::system::system_category();
  stru_2A521F8.value = 0;
  stru_2A521F8.name = "DontDisconnectJointUpdateUnlessNecessary";
  dword_2A52208 = FLog::RegisterFlag(
                    "DontDisconnectJointUpdateUnlessNecessary",
                    &stru_2A521F8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A52210.value = 0;
  stru_2A52210.name = "JointInstanceEnabled";
  dword_2A52220 = FLog::RegisterFlag("JointInstanceEnabled", &stru_2A52210, FastVarType::FASTVARTYPE_DYNAMIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_HIDDEN;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setEnabled;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::JointInstance,bool>::PropDescriptor<bool (RBX::JointInstance::*)(void)const,void (RBX::JointInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::JointInstance,bool> *)&RBX::JointInstance::prop_Enabled,
    "Enabled",
    "Behavior",
    RBX::JointInstance::getEnabled,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&RBX::JointInstance::prop_Enabled,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr((RBX::JointInstance *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v1 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::JointInstance::prop_Part0.RBX::Reflection::RefPropertyDescriptor,
    DescriptorPtr,
    v1,
    "Part0",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  RBX::JointInstance::prop_Part0._vptr$Descriptor = (int (**)(void))&off_28F9B58;
  RBX::JointInstance::prop_Part0._vptr$IIDREF = (int (**)(void))&off_28F9C18;
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28FA668;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::JointInstance::getPart0Dangerous;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::JointInstance::setPart0;
  RBX::JointInstance::prop_Part0.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet *)v2;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance>::~RefPropDescriptor,
    (void *)&RBX::JointInstance::prop_Part0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = Class_getDescriptorPtr((RBX::JointInstance *)RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance>::~RefPropDescriptor);
  v4 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::JointInstance::prop_Part1.RBX::Reflection::RefPropertyDescriptor,
    v3,
    v4,
    "Part1",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  RBX::JointInstance::prop_Part1._vptr$Descriptor = (int (**)(void))&off_28F9B58;
  RBX::JointInstance::prop_Part1._vptr$IIDREF = (int (**)(void))&off_28F9C18;
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28FA668;
  v41 = (unsigned __int64)RBX::JointInstance::getPart1Dangerous;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::JointInstance::getPart1Dangerous;
  v40 = (unsigned __int64)RBX::JointInstance::setPart1;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::JointInstance::setPart1;
  RBX::JointInstance::prop_Part1.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet *)v5;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance>::~RefPropDescriptor,
    (void *)&RBX::JointInstance::prop_Part1,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v39,
    &RBX::JointInstance::prop_Part1,
    RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING);
  attributes = v39;
  v6 = Class_getDescriptorPtr((RBX::JointInstance *)&v39);
  v7 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &dep_Part1.RBX::Reflection::RefPropertyDescriptor,
    v6,
    v7,
    "part1",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  dep_Part1._vptr$Descriptor = (int (**)(void))&off_28F9B58;
  dep_Part1._vptr$IIDREF = (int (**)(void))&off_28F9C18;
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28FA668;
  *(_OWORD *)(v8 + 8) = v41;
  *(_OWORD *)(v8 + 24) = v40;
  dep_Part1.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet *)v8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance>::~RefPropDescriptor,
    (void *)&dep_Part1,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setIsAutoJoint;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setIsAutoJoint;
  RBX::Reflection::PropDescriptor<RBX::JointInstance,bool>::PropDescriptor<bool (RBX::JointInstance::*)(void)const,void (RBX::JointInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::JointInstance,bool> *)&prop_IsAutoJoint,
    "IsAutoJoint",
    &stru_458781.gap0,
    RBX::JointInstance::getIsAutoJoint,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_IsAutoJoint,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ManualSurfaceJointInstance::setSurface0;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ManualSurfaceJointInstance::setSurface0;
  RBX::Reflection::PropDescriptor<RBX::ManualSurfaceJointInstance,int>::PropDescriptor<int (RBX::ManualSurfaceJointInstance::*)(void)const,void (RBX::ManualSurfaceJointInstance::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::ManualSurfaceJointInstance,int> *)&prop_Surface0,
    "Surface0",
    &stru_458781.gap0,
    RBX::ManualSurfaceJointInstance::getSurface0,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    (void *)&prop_Surface0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ManualSurfaceJointInstance::setSurface1;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ManualSurfaceJointInstance::setSurface1;
  RBX::Reflection::PropDescriptor<RBX::ManualSurfaceJointInstance,int>::PropDescriptor<int (RBX::ManualSurfaceJointInstance::*)(void)const,void (RBX::ManualSurfaceJointInstance::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::ManualSurfaceJointInstance,int> *)&prop_Surface1,
    "Surface1",
    &stru_458781.gap0,
    RBX::ManualSurfaceJointInstance::getSurface1,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    (void *)&prop_Surface1,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setC0;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setC0;
  RBX::Reflection::PropDescriptor<RBX::JointInstance,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame const& (RBX::JointInstance::*)(void)const,void (RBX::JointInstance::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::JointInstance,G3D::CoordinateFrame> *)&RBX::JointInstance::prop_C0,
    "C0",
    &stru_458781.gap0,
    RBX::JointInstance::getC0,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    (void *)&RBX::JointInstance::prop_C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setC1;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::JointInstance::setC1;
  RBX::Reflection::PropDescriptor<RBX::JointInstance,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame const& (RBX::JointInstance::*)(void)const,void (RBX::JointInstance::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::JointInstance,G3D::CoordinateFrame> *)&RBX::JointInstance::prop_C1,
    "C1",
    &stru_458781.gap0,
    RBX::JointInstance::getC1,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    (void *)&RBX::JointInstance::prop_C1,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF0;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF0;
  RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::Glue::*)(void)const,void (RBX::Glue::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3> *)&prop_F0,
    "F0",
    &stru_458781.gap0,
    RBX::Glue::getF0,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    (void *)&prop_F0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF1;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF1;
  RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::Glue::*)(void)const,void (RBX::Glue::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3> *)&prop_F1,
    "F1",
    &stru_458781.gap0,
    RBX::Glue::getF1,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    (void *)&prop_F1,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF2;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF2;
  RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::Glue::*)(void)const,void (RBX::Glue::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3> *)&prop_F2,
    "F2",
    &stru_458781.gap0,
    RBX::Glue::getF2,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    (void *)&prop_F2,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF3;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Glue::setF3;
  RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::Glue::*)(void)const,void (RBX::Glue::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Glue,G3D::Vector3> *)&prop_F3,
    "F3",
    &stru_458781.gap0,
    RBX::Glue::getF3,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    (void *)&prop_F3,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::DynamicRotate *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_28FAAE8;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::DynamicRotate::getBaseAngle;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::DynamicRotate::setBaseAngle;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.flags;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_BaseAngle.RBX::Reflection::TypedPropertyDescriptor<float>,
    v9,
    v11,
    "BaseAngle",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsm,
    RBX::Security::Permissions::None,
    0);
  prop_BaseAngle._vptr$Descriptor = (int (**)(void))&off_2882B48;
  prop_BaseAngle.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&prop_BaseAngle.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::DynamicRotate,float> *))prop_BaseAngle._vptr$Descriptor
        + 3))(&prop_BaseAngle) )
    *((_BYTE *)&prop_BaseAngle.security + 4) &= 0xF3u;
  prop_BaseAngle._vptr$Descriptor = (int (**)(void))&off_28FAA28;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&prop_BaseAngle,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x159uLL;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x159uLL;
  RBX::Reflection::PropDescriptor<RBX::Motor,float>::PropDescriptor<float (RBX::Motor::*)(void)const,void (RBX::Motor::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Motor,float> *)&prop_MaxVelocity,
    "MaxVelocity",
    &stru_458781.gap0,
    (float (*)(const RBX::Motor *))((char *)&inputbuff.encodingTable[18].bitLength + 1),
    0,
    RBX::Security::Permissions::None,
    flagsn,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&prop_MaxVelocity,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x169uLL;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.isDeprecated;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x169uLL;
  RBX::Reflection::PropDescriptor<RBX::Motor,float>::PropDescriptor<float (RBX::Motor::*)(void)const,void (RBX::Motor::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Motor,float> *)&prop_DesiredAngle,
    "DesiredAngle",
    &stru_458781.gap0,
    (float (*)(const RBX::Motor *))((char *)&inputbuff.encodingTable[19].bitLength + 1),
    0,
    RBX::Security::Permissions::None,
    flagso,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&prop_DesiredAngle,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Motor *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetDesiredAngle,
    v12,
    "SetDesiredAngle",
    RBX::Security::Permissions::None,
    v42);
  func_SetDesiredAngle[0] = &off_28F9C68;
  qword_2A52828 = 369;
  xmmword_2A52830 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Motor,void ()(float),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Motor,void (float),1> *)func_SetDesiredAngle,
    "value");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Motor,void ()(float),1>::~BoundFuncDesc,
    func_SetDesiredAngle,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v39.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x181uLL;
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x181uLL;
  RBX::Reflection::PropDescriptor<RBX::Motor,float>::PropDescriptor<float (RBX::Motor::*)(void)const,void (RBX::Motor::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Motor,float> *)&prop_CurrentAngle,
    "CurrentAngle",
    &stru_458781.gap0,
    (float (*)(const RBX::Motor *))((char *)&inputbuff.encodingTable[21].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    flagsp,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    (void *)&prop_CurrentAngle,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::Motor6D *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v14 = (char *)operator new(0x28u);
  *(_QWORD *)v14 = &off_28FAD28;
  *(_OWORD *)(v14 + 8) = (unsigned __int64)RBX::Motor6D::getTransformCFrame;
  *(_OWORD *)(v14 + 24) = (unsigned __int64)RBX::Motor6D::setTransformCFrameLua;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v15 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.flags;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Transform.RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>,
    v13,
    v15,
    "Transform",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsq,
    RBX::Security::Permissions::None,
    0);
  prop_Transform._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  prop_Transform.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&prop_Transform.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::Motor6D,G3D::CoordinateFrame> *))prop_Transform._vptr$Descriptor
        + 3))(&prop_Transform) )
    *((_BYTE *)&prop_Transform.security + 4) &= 0xF3u;
  prop_Transform._vptr$Descriptor = (int (**)(void))&off_28FAC68;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    (void *)&prop_Transform,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::JointInstance *)RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor);
  v17 = (char *)operator new(0x18u);
  *(_QWORD *)v17 = &off_28FAD88;
  *(_OWORD *)(v17 + 8) = 0x149u;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v18 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsr.flags = *(_QWORD *)&attributes.flags;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Active.RBX::Reflection::TypedPropertyDescriptor<bool>,
    v16,
    v18,
    &stru_47B7CA.gap0,
    "Behavior",
    RBX::Security::Permissions::None,
    flagsr,
    RBX::Security::Permissions::None,
    0);
  prop_Active._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  prop_Active.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v17;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v17 + 24LL))(v17) )
    *((_BYTE *)&prop_Active.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::JointInstance,bool> *))prop_Active._vptr$Descriptor
        + 3))(&prop_Active) )
    *((_BYTE *)&prop_Active.security + 4) &= 0xF3u;
  prop_Active._vptr$Descriptor = (int (**)(void))&off_28FA548;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_Active,
    &dso_handle);
  dword_2A52948 = RBX::Memory::registerCategory("physics/joint", RBX::Memory::DeveloperTag::DeveloperTag_PhysicsParts);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_7);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_8);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_9);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_10);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_11);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_12);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_13);
}


