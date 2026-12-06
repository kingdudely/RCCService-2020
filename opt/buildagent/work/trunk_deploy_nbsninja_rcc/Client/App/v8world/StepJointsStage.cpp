// Address: 0x1e42fb0 | Name: _ZN3RBX15StepJointsStageD2Ev
void __fastcall RBX::StepJointsStage::~StepJointsStage(RBX::StepJointsStage *this)
{
  RBX::StepJointsStage *next; // rdx
  RBX::StepJointsStage *v2; // rsi

  this->_vptr$IStage = (int (**)(void))off_29A09B0;
  next = (RBX::StepJointsStage *)this->worldStepJoints.data_.root_plus_size_.m_header.next_;
  if ( &this->worldStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::StepJointsStage,1>,unsigned long,true,void>::header_holder_type *)next )
  {
    do
    {
      v2 = (RBX::StepJointsStage *)next->_vptr$IStage;
      next->_vptr$IStage = 0;
      next->upstream = 0;
      next = v2;
    }
    while ( &this->worldStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::StepJointsStage,1>,unsigned long,true,void>::header_holder_type *)v2 );
  }
  *(_OWORD *)&this->worldStepJoints.data_.root_plus_size_.size_ = 0;
  this->worldStepJoints.data_.root_plus_size_.m_header.prev_ = 0;
}


// Address: 0x1e43000 | Name: _ZN3RBX15StepJointsStageD0Ev
void __fastcall RBX::StepJointsStage::~StepJointsStage(RBX::StepJointsStage *this)
{
  RBX::StepJointsStage *next; // rcx
  RBX::StepJointsStage *v2; // rdx

  this->_vptr$IStage = (int (**)(void))off_29A09B0;
  next = (RBX::StepJointsStage *)this->worldStepJoints.data_.root_plus_size_.m_header.next_;
  if ( &this->worldStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::StepJointsStage,1>,unsigned long,true,void>::header_holder_type *)next )
  {
    do
    {
      v2 = (RBX::StepJointsStage *)next->_vptr$IStage;
      next->_vptr$IStage = 0;
      next->upstream = 0;
      next = v2;
    }
    while ( &this->worldStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::StepJointsStage,1>,unsigned long,true,void>::header_holder_type *)v2 );
  }
  operator delete(this);
}


// Address: 0x1e43040 | Name: _ZN3RBX15StepJointsStage8addJointEPNS_5JointE
void __fastcall RBX::StepJointsStage::addJoint(RBX::StepJointsStage *this, RBX::Joint *j)
{
  boost::intrusive::list_node<void *> *prev; // rcx

  if ( (*((unsigned __int8 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 14))(j) )
  {
    prev = this->worldStepJoints.data_.root_plus_size_.m_header.prev_;
    j->RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_ = prev;
    j->RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_ = &this->worldStepJoints.data_.root_plus_size_.m_header;
    this->worldStepJoints.data_.root_plus_size_.m_header.prev_ = &j->RBX::StepJointsStageHook;
    prev->next_ = &j->RBX::StepJointsStageHook;
    ++this->worldStepJoints.data_.root_plus_size_.size_;
  }
}


// Address: 0x1e43080 | Name: _ZN3RBX15StepJointsStage11removeJointEPNS_5JointE
void __fastcall RBX::StepJointsStage::removeJoint(RBX::StepJointsStage *this, RBX::Joint *j)
{
  boost::intrusive::list_node<void *>::node_ptr next; // rax
  boost::intrusive::list_node<void *>::node_ptr prev; // rcx

  if ( (*((unsigned __int8 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 14))(j) )
  {
    next = j->RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_;
    prev = j->RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::prev_;
    prev->next_ = next;
    next->prev_ = prev;
    --this->worldStepJoints.data_.root_plus_size_.size_;
    j->RBX::StepJointsStageHook = 0;
  }
}


// Address: 0x1e430c0 | Name: _ZN3RBX15StepJointsStage23onSimulateAssemblyAddedEPNS_8AssemblyE
void __fastcall RBX::StepJointsStage::onSimulateAssemblyAdded(RBX::StepJointsStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInStage(a, this);
  RBX::HumanoidStage::onAssemblyAdded((RBX::HumanoidStage *)this->downstream, a);
}


// Address: 0x1e430f0 | Name: _ZN3RBX15StepJointsStage26onSimulateAssemblyRemovingEPNS_8AssemblyE
void __fastcall RBX::StepJointsStage::onSimulateAssemblyRemoving(RBX::StepJointsStage *this, RBX::Assembly *a)
{
  RBX::HumanoidStage::onAssemblyRemoving((RBX::HumanoidStage *)this->downstream, a);
  RBX::IPipelined::removeFromStage(a, this);
}


// Address: 0x1e43120 | Name: _ZN3RBX15StepJointsStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::StepJointsStage::onEdgeAdded(RBX::StepJointsStage *this, RBX::Edge *e)
{
  boost::intrusive::list_node<void *>::node_ptr prev; // rdx

  RBX::IPipelined::putInStage(e, this);
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    && (*((unsigned __int8 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 14))(e) )
  {
    prev = this->worldStepJoints.data_.root_plus_size_.m_header.prev_;
    *(_QWORD *)&e[1].edgeState = prev;
    e[1].currentStage = (RBX::IStage *)&this->worldStepJoints.data_.root_plus_size_.m_header;
    this->worldStepJoints.data_.root_plus_size_.m_header.prev_ = (boost::intrusive::list_node<void *>::node_ptr)&e[1].currentStage;
    prev->next_ = (boost::intrusive::list_node<void *>::node_ptr)&e[1].currentStage;
    ++this->worldStepJoints.data_.root_plus_size_.size_;
  }
  if ( (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 >= 6 )
  {
    (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
     + 3))(
      this->downstream,
      e);
  }
}


// Address: 0x1e431b0 | Name: _ZN3RBX15StepJointsStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::StepJointsStage::onEdgeRemoving(RBX::StepJointsStage *this, RBX::Edge *e)
{
  RBX::IStage *currentStage; // rax
  RBX::IStage **v3; // rcx

  if ( (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 >= 6 )
  {
    (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
     + 4))(
      this->downstream,
      e);
  }
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    && (*((unsigned __int8 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 14))(e) )
  {
    currentStage = e[1].currentStage;
    v3 = *(RBX::IStage ***)&e[1].edgeState;
    *v3 = currentStage;
    currentStage->upstream = (RBX::IStage *)v3;
    --this->worldStepJoints.data_.root_plus_size_.size_;
    *(_OWORD *)&e[1].currentStage = 0;
  }
  RBX::IPipelined::removeFromStage(e, this);
}


// Address: 0x1e43230 | Name: _ZN3RBX15StepJointsStage15jointsStepWorldEv
void __fastcall RBX::StepJointsStage::jointsStepWorld(RBX::StepJointsStage *this)
{
  RBX::StepJointsStage *i; // rbx

  for ( i = (RBX::StepJointsStage *)this->worldStepJoints.data_.root_plus_size_.m_header.next_;
        &this->worldStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::StepJointsStage,1>,unsigned long,true,void>::header_holder_type *)i;
        i = (RBX::StepJointsStage *)i->_vptr$IStage )
  {
    (*((void (__fastcall **)(RBX::StepJointsStage *))i[-1]._vptr$IStage + 16))(i - 1);
  }
}


// Address: 0x1e43280 | Name: _GLOBAL__sub_I_StepJointsStage.cpp
void __cdecl GLOBAL__sub_I_StepJointsStage_cpp()
{
  qword_2AAFF88 = (__int64)boost::system::generic_category();
  qword_2AAFF90 = (__int64)boost::system::generic_category();
  qword_2AAFF98 = (__int64)boost::system::system_category();
}


