// Address: 0x1e0a720 | Name: _ZN3RBX9GlueJointD0Ev
void __fastcall RBX::GlueJoint::~GlueJoint(RBX::GlueJoint *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_299EB10;
  *((_QWORD *)this + 6) = off_299EBE0;
  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    *((_QWORD *)this + 33) = v2;
    operator delete(v2);
  }
  RBX::Joint::~Joint((RBX::Joint *)this);
  operator delete(this);
}


// Address: 0x1e0a770 | Name: _ZNK3RBX9GlueJoint12getJointTypeEv
RBX::JointType __fastcall RBX::GlueJoint::getJointType(const RBX::GlueJoint *this)
{
  return RBX::JointType::GLUE_JOINT;
}


// Address: 0x1e0a780 | Name: _ZNK3RBX9GlueJoint11isBreakableEv
bool __fastcall RBX::GlueJoint::isBreakable(const RBX::GlueJoint *this)
{
  return 1;
}


// Address: 0x1e0a790 | Name: _ZThn48_N3RBX9GlueJointD1Ev
void __fastcall `non-virtual thunk to'RBX::GlueJoint::~GlueJoint(RBX::GlueJoint *this)
{
  boost::intrusive::list_node<void *> *v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = &off_299EB10;
  *(_QWORD *)this = off_299EBE0;
  v2 = (boost::intrusive::list_node<void *> *)*((_QWORD *)this + 26);
  v3 = (RBX::Joint *)((char *)this - 48);
  if ( v2 )
  {
    v3[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_ = v2;
    operator delete(v2);
  }
  RBX::Joint::~Joint(v3);
}


// Address: 0x1e0a7d0 | Name: _ZThn48_N3RBX9GlueJointD0Ev
void __fastcall `non-virtual thunk to'RBX::GlueJoint::~GlueJoint(RBX::GlueJoint *this)
{
  boost::intrusive::list_node<void *> *v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = &off_299EB10;
  *(_QWORD *)this = off_299EBE0;
  v2 = (boost::intrusive::list_node<void *> *)*((_QWORD *)this + 26);
  v3 = (RBX::Joint *)((char *)this - 48);
  if ( v2 )
  {
    v3[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_ = v2;
    operator delete(v2);
  }
  RBX::Joint::~Joint(v3);
  operator delete(v3);
}


// Address: 0x1e0a820 | Name: _ZN3RBX9GlueJointD2Ev
void __fastcall RBX::GlueJoint::~GlueJoint(RBX::GlueJoint *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_299EB10;
  *((_QWORD *)this + 6) = off_299EBE0;
  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    *((_QWORD *)this + 33) = v2;
    operator delete(v2);
  }
  RBX::Joint::~Joint((RBX::Joint *)this);
}


// Address: 0x1e0a860 | Name: _ZN3RBX15ManualGlueJointD0Ev
void __fastcall RBX::ManualGlueJoint::~ManualGlueJoint(RBX::ManualGlueJoint *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_299EB10;
  *((_QWORD *)this + 6) = off_299EBE0;
  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    *((_QWORD *)this + 33) = v2;
    operator delete(v2);
  }
  RBX::Joint::~Joint((RBX::Joint *)this);
  operator delete(this);
}


// Address: 0x1e0a8b0 | Name: _ZNK3RBX15ManualGlueJoint12getJointTypeEv
RBX::JointType __fastcall RBX::ManualGlueJoint::getJointType(const RBX::ManualGlueJoint *this)
{
  return RBX::JointType::MANUAL_GLUE_JOINT;
}


// Address: 0x1e0a8c0 | Name: _ZThn48_N3RBX15ManualGlueJointD1Ev
void __fastcall `non-virtual thunk to'RBX::ManualGlueJoint::~ManualGlueJoint(RBX::ManualGlueJoint *this)
{
  boost::intrusive::list_node<void *> *v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = &off_299EB10;
  *(_QWORD *)this = off_299EBE0;
  v2 = (boost::intrusive::list_node<void *> *)*((_QWORD *)this + 26);
  v3 = (RBX::Joint *)((char *)this - 48);
  if ( v2 )
  {
    v3[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_ = v2;
    operator delete(v2);
  }
  RBX::Joint::~Joint(v3);
}


// Address: 0x1e0a900 | Name: _ZThn48_N3RBX15ManualGlueJointD0Ev
void __fastcall `non-virtual thunk to'RBX::ManualGlueJoint::~ManualGlueJoint(RBX::ManualGlueJoint *this)
{
  boost::intrusive::list_node<void *> *v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = &off_299EB10;
  *(_QWORD *)this = off_299EBE0;
  v2 = (boost::intrusive::list_node<void *> *)*((_QWORD *)this + 26);
  v3 = (RBX::Joint *)((char *)this - 48);
  if ( v2 )
  {
    v3[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_ = v2;
    operator delete(v2);
  }
  RBX::Joint::~Joint(v3);
  operator delete(v3);
}


