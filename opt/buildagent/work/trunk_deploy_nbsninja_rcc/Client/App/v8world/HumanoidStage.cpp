// Address: 0x1e432e0 | Name: _ZN3RBX13HumanoidStageD2Ev
void __fastcall RBX::HumanoidStage::~HumanoidStage(RBX::HumanoidStage *this)
{
  this->_vptr$IStage = (int (**)(void))off_29A0A10;
  std::__tree<RBX::Assembly *>::destroy(
    &this->movingHumanoidAssemblies.__tree_,
    (std::__tree<RBX::Assembly *>::__node_pointer)this->movingHumanoidAssemblies.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x1e43300 | Name: _ZN3RBX13HumanoidStageD0Ev
void __fastcall RBX::HumanoidStage::~HumanoidStage(RBX::HumanoidStage *this)
{
  this->_vptr$IStage = (int (**)(void))off_29A0A10;
  std::__tree<RBX::Assembly *>::destroy(
    &this->movingHumanoidAssemblies.__tree_,
    (std::__tree<RBX::Assembly *>::__node_pointer)this->movingHumanoidAssemblies.__tree_.__pair1_.__value_.__left_);
  operator delete(this);
}


// Address: 0x1e43350 | Name: _ZN3RBX13HumanoidStage10toHumanoidEPNS_8AssemblyE
void __fastcall RBX::HumanoidStage::toHumanoid(RBX::HumanoidStage *this, RBX::Assembly *a)
{
  RBX::SendPhysics *SendPhysics; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  bool v5; // cf
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v7; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rcx

  a->state = AWAKE;
  if ( !stru_2AAFE60.value )
  {
    SendPhysics = RBX::World::getSendPhysics(this->world);
    RBX::SendPhysics::onMovingAssemblyRootAdded(SendPhysics, a);
  }
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->movingHumanoidAssemblies.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->movingHumanoidAssemblies.__tree_.__pair1_;
    v5 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
    if ( left[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
      goto LABEL_9;
    while ( 1 )
    {
      p_left = &left->__value_.__left_->__left_;
      p_pair1 = left;
      if ( !left->__value_.__left_ )
        break;
      while ( 1 )
      {
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
        v5 = p_left[4] < (unsigned __int64)a;
        if ( p_left[4] > (unsigned __int64)a )
          break;
LABEL_9:
        if ( v5 )
        {
          p_pair1 = left + 1;
          p_left = &left[1].__value_.__left_->__left_;
          if ( p_left )
            continue;
        }
        if ( p_pair1->__value_.__left_ )
          return;
        goto LABEL_15;
      }
    }
  }
  else
  {
    left = &this->movingHumanoidAssemblies.__tree_.__pair1_;
  }
  p_pair1 = left;
  if ( !left->__value_.__left_ )
  {
LABEL_15:
    v7 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v7[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
    *(_OWORD *)&v7->__left_ = 0;
    v7->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v7;
    v8 = this->movingHumanoidAssemblies.__tree_.__begin_node_->__left_;
    if ( v8 )
    {
      this->movingHumanoidAssemblies.__tree_.__begin_node_ = v8;
      v7 = p_pair1->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->movingHumanoidAssemblies.__tree_.__pair1_.__value_.__left_,
      v7);
    ++this->movingHumanoidAssemblies.__tree_.__pair3_.__value_;
  }
}


// Address: 0x1e43440 | Name: _ZN3RBX13HumanoidStage12fromHumanoidEPNS_8AssemblyE
void __fastcall RBX::HumanoidStage::fromHumanoid(RBX::HumanoidStage *this, RBX::Assembly *a)
{
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_node_base<void *> *v5; // rcx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v9; // rcx
  bool v10; // zf
  RBX::SendPhysics *SendPhysics; // rax

  left = this->movingHumanoidAssemblies.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (std::__tree_node_base<void *> *)&this->movingHumanoidAssemblies.__tree_.__pair1_;
    v5 = left;
    do
    {
      if ( v5[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
        p_pair1 = v5;
      v5 = (std::__tree_node_base<void *> *)*((_QWORD *)&v5->__left_
                                            + (v5[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a));
    }
    while ( v5 );
    if ( p_pair1 != (std::__tree_node_base<void *> *)&this->movingHumanoidAssemblies.__tree_.__pair1_
      && p_pair1[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
    {
      p_left = &p_pair1->__right_->__left_;
      if ( p_left )
      {
        do
        {
          parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        parent = p_pair1->__parent_;
        if ( parent->__left_ != p_pair1 )
        {
          p_parent = &p_pair1->__parent_;
          do
          {
            v9 = (std::__tree_node_base<void *> *)*p_parent;
            parent = v9->__parent_;
            v10 = parent->__left_ == v9;
            p_parent = &v9->__parent_;
          }
          while ( !v10 );
        }
      }
      if ( this->movingHumanoidAssemblies.__tree_.__begin_node_ == p_pair1 )
        this->movingHumanoidAssemblies.__tree_.__begin_node_ = parent;
      --this->movingHumanoidAssemblies.__tree_.__pair3_.__value_;
      std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
      operator delete(p_pair1);
    }
  }
  if ( !stru_2AAFE60.value )
  {
    SendPhysics = RBX::World::getSendPhysics(this->world);
    RBX::SendPhysics::onMovingAssemblyRootRemoving(SendPhysics, a);
  }
  a->state = ANCHORED;
}


// Address: 0x1e43520 | Name: _ZN3RBX13HumanoidStage15onAssemblyAddedEPNS_8AssemblyE
void __fastcall RBX::HumanoidStage::onAssemblyAdded(RBX::HumanoidStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInStage(a, this);
  if ( *((_BYTE *)RBX::Assembly::getAssemblyPrimitive(a) + 602) )
    RBX::HumanoidStage::toHumanoid(this, a);
  else
    RBX::SleepStage::onAssemblyAdded((RBX::SleepStage *)this->downstream, a);
}


// Address: 0x1e43570 | Name: _ZN3RBX13HumanoidStage18onAssemblyRemovingEPNS_8AssemblyE
void __fastcall RBX::HumanoidStage::onAssemblyRemoving(RBX::HumanoidStage *this, RBX::Assembly *a)
{
  if ( a->currentStage == this )
    RBX::HumanoidStage::fromHumanoid(this, a);
  else
    RBX::SleepStage::onAssemblyRemoving((RBX::SleepStage *)this->downstream, a);
  RBX::IPipelined::removeFromStage(a, this);
}


// Address: 0x1e435c0 | Name: _GLOBAL__sub_I_HumanoidStage.cpp
void __cdecl GLOBAL__sub_I_HumanoidStage_cpp()
{
  qword_2AAFFA0 = (__int64)boost::system::generic_category();
  qword_2AAFFA8 = (__int64)boost::system::generic_category();
  qword_2AAFFB0 = (__int64)boost::system::system_category();
}


