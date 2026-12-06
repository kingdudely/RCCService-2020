// Address: 0x1e47740 | Name: _ZN3RBX13SimulateStageD2Ev
void __fastcall RBX::SimulateStage::~SimulateStage(RBX::SimulateStage *this)
{
  RBX::SimulateStage *next; // rdx
  RBX::SimulateStage *v2; // rsi
  RBX::SimulateStage *v3; // rdx
  RBX::SimulateStage *v4; // rsi

  this->_vptr$IStage = (int (**)(void))off_29A0AD0;
  next = (RBX::SimulateStage *)this->realTimeAssemblies.data_.root_plus_size_.m_header.next_;
  if ( &this->realTimeAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)next )
  {
    do
    {
      v2 = (RBX::SimulateStage *)next->_vptr$IStage;
      next->_vptr$IStage = 0;
      next->upstream = 0;
      next = v2;
    }
    while ( &this->realTimeAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)v2 );
  }
  *(_OWORD *)&this->realTimeAssemblies.data_.root_plus_size_.size_ = 0;
  this->realTimeAssemblies.data_.root_plus_size_.m_header.prev_ = 0;
  v3 = (RBX::SimulateStage *)this->movingDynamicAssemblies.data_.root_plus_size_.m_header.next_;
  if ( &this->movingDynamicAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)v3 )
  {
    do
    {
      v4 = (RBX::SimulateStage *)v3->_vptr$IStage;
      v3->_vptr$IStage = 0;
      v3->upstream = 0;
      v3 = v4;
    }
    while ( &this->movingDynamicAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)v4 );
  }
  *(_OWORD *)&this->movingDynamicAssemblies.data_.root_plus_size_.size_ = 0;
  this->movingDynamicAssemblies.data_.root_plus_size_.m_header.prev_ = 0;
  std::__tree<std::__value_type<RBX::Assembly *,int>,std::__map_value_compare<RBX::Assembly *,std::__value_type<RBX::Assembly *,int>,std::less<RBX::Assembly *>,true>,std::allocator<std::__value_type<RBX::Assembly *,int>>>::destroy(
    &this->movingAssemblyRoots.__tree_,
    (std::__tree<std::__value_type<RBX::Assembly *,int>,std::__map_value_compare<RBX::Assembly *,std::__value_type<RBX::Assembly *,int>,std::less<RBX::Assembly *>,true>,std::allocator<std::__value_type<RBX::Assembly *,int> > >::__node_pointer)this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x1e477e0 | Name: _ZN3RBX13SimulateStageD0Ev
void __fastcall RBX::SimulateStage::~SimulateStage(RBX::SimulateStage *this)
{
  RBX::SimulateStage *next; // rdx
  RBX::SimulateStage *v2; // rsi
  RBX::SimulateStage *v3; // rdx
  RBX::SimulateStage *v4; // rsi

  this->_vptr$IStage = (int (**)(void))off_29A0AD0;
  next = (RBX::SimulateStage *)this->realTimeAssemblies.data_.root_plus_size_.m_header.next_;
  if ( &this->realTimeAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)next )
  {
    do
    {
      v2 = (RBX::SimulateStage *)next->_vptr$IStage;
      next->_vptr$IStage = 0;
      next->upstream = 0;
      next = v2;
    }
    while ( &this->realTimeAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)v2 );
  }
  *(_OWORD *)&this->realTimeAssemblies.data_.root_plus_size_.size_ = 0;
  this->realTimeAssemblies.data_.root_plus_size_.m_header.prev_ = 0;
  v3 = (RBX::SimulateStage *)this->movingDynamicAssemblies.data_.root_plus_size_.m_header.next_;
  if ( &this->movingDynamicAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)v3 )
  {
    do
    {
      v4 = (RBX::SimulateStage *)v3->_vptr$IStage;
      v3->_vptr$IStage = 0;
      v3->upstream = 0;
      v3 = v4;
    }
    while ( &this->movingDynamicAssemblies.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Assembly,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::SimulateStage,1>,unsigned long,true,void>::header_holder_type *)v4 );
  }
  *(_OWORD *)&this->movingDynamicAssemblies.data_.root_plus_size_.size_ = 0;
  this->movingDynamicAssemblies.data_.root_plus_size_.m_header.prev_ = 0;
  std::__tree<std::__value_type<RBX::Assembly *,int>,std::__map_value_compare<RBX::Assembly *,std::__value_type<RBX::Assembly *,int>,std::less<RBX::Assembly *>,true>,std::allocator<std::__value_type<RBX::Assembly *,int>>>::destroy(
    &this->movingAssemblyRoots.__tree_,
    (std::__tree<std::__value_type<RBX::Assembly *,int>,std::__map_value_compare<RBX::Assembly *,std::__value_type<RBX::Assembly *,int>,std::less<RBX::Assembly *>,true>,std::allocator<std::__value_type<RBX::Assembly *,int> > >::__node_pointer)this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_);
  operator delete(this);
}


// Address: 0x1e47880 | Name: _ZN3RBX13SimulateStage15onAssemblyAddedEPNS_8AssemblyE
void __fastcall RBX::SimulateStage::onAssemblyAdded(RBX::SimulateStage *this, RBX::Assembly *a)
{
  bool CanThrottle; // al
  RBX::SimulateStageHook *v4; // rcx
  RBX::SimulateStage::Assemblies *p_movingDynamicAssemblies; // rax
  boost::intrusive::list_node<void *> *prev; // rsi
  RBX::Kernel *v7; // r15
  RBX::Primitive *AssemblyPrimitive; // rax

  CanThrottle = RBX::Assembly::getCanThrottle(a);
  v4 = &a->RBX::SimulateStageHook;
  if ( CanThrottle )
  {
    p_movingDynamicAssemblies = &this->movingDynamicAssemblies;
    prev = this->movingDynamicAssemblies.data_.root_plus_size_.m_header.prev_;
    a->prev_ = prev;
    a->next_ = &this->movingDynamicAssemblies.data_.root_plus_size_.m_header;
    this->movingDynamicAssemblies.data_.root_plus_size_.m_header.prev_ = v4;
  }
  else
  {
    p_movingDynamicAssemblies = &this->realTimeAssemblies;
    prev = this->realTimeAssemblies.data_.root_plus_size_.m_header.prev_;
    a->prev_ = prev;
    a->next_ = &this->realTimeAssemblies.data_.root_plus_size_.m_header;
    this->realTimeAssemblies.data_.root_plus_size_.m_header.prev_ = v4;
  }
  prev->next_ = v4;
  ++p_movingDynamicAssemblies->data_.root_plus_size_.size_;
  RBX::IPipelined::putInStage(a, this);
  (*((void (__fastcall **)(RBX::Assembly *, _QWORD))a->_vptr$IPipelined + 2))(a, *((_QWORD *)this->world + 115));
  v7 = (RBX::Kernel *)*((_QWORD *)this->world + 115);
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Kernel::insertBody(v7, (RBX::Body *)((char *)AssemblyPrimitive + 152));
  RBX::SimulateStage::putFirstMovingRootInSendPhysics(this, a);
  RBX::World::onAssemblyInSimluationStage(this->world, a);
}


// Address: 0x1e47940 | Name: _ZN3RBX13SimulateStage31putFirstMovingRootInSendPhysicsEPNS_8AssemblyE
void __fastcall RBX::SimulateStage::putFirstMovingRootInSendPhysics(RBX::SimulateStage *this, RBX::Assembly *a)
{
  RBX::Assembly *MovingAssemblyRoot; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v5; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v6; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_right; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rcx
  std::__tree_node_base<void *> *right; // rcx
  std::__tree_node_base<void *> *v10; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v11; // rcx
  RBX::SendPhysics *SendPhysics; // rax

  MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(a);
  p_pair1 = &this->movingAssemblyRoots.__tree_.__pair1_;
  left = this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_;
  if ( !left )
  {
    p_right = &this->movingAssemblyRoots.__tree_.__pair1_;
    if ( !p_pair1->__value_.__left_ )
      goto LABEL_21;
    goto LABEL_24;
  }
  v5 = &this->movingAssemblyRoots.__tree_.__pair1_;
  v6 = this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_;
  do
  {
    if ( v6[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)MovingAssemblyRoot )
      v5 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v6;
    v6 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v6->__left_
                                                                         + (v6[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)MovingAssemblyRoot));
  }
  while ( v6 );
  if ( v5 != p_pair1
    && (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)MovingAssemblyRoot >= v5[4].__value_.__left_ )
  {
    ++LODWORD(v5[5].__value_.__left_);
    return;
  }
  p_right = &this->movingAssemblyRoots.__tree_.__pair1_;
  while ( 1 )
  {
    v8 = left[1].__left_;
    if ( MovingAssemblyRoot < (RBX::Assembly *)v8 )
      break;
    if ( v8 >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)MovingAssemblyRoot
      || (p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&left->__right_,
          (right = left->__right_) == 0) )
    {
      p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      if ( p_right->__value_.__left_ )
        goto LABEL_24;
      goto LABEL_21;
    }
LABEL_9:
    left = right;
  }
  right = left->__left_;
  p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
  if ( left->__left_ )
    goto LABEL_9;
  p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
  p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
  if ( left->__left_ )
    goto LABEL_24;
LABEL_21:
  v10 = (std::__tree_node_base<void *> *)operator new(0x30u);
  v10[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)MovingAssemblyRoot;
  LODWORD(v10[1].__right_) = 1;
  *(_OWORD *)&v10->__left_ = 0;
  v10->__parent_ = &p_pair1->__value_;
  p_right->__value_.__left_ = v10;
  v11 = this->movingAssemblyRoots.__tree_.__begin_node_->__left_;
  if ( v11 )
  {
    this->movingAssemblyRoots.__tree_.__begin_node_ = v11;
    v10 = p_right->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_,
    v10);
  ++this->movingAssemblyRoots.__tree_.__pair3_.__value_;
LABEL_24:
  if ( !stru_2AAFE60.value )
  {
    SendPhysics = RBX::World::getSendPhysics(this->world);
    RBX::SendPhysics::onMovingAssemblyRootAdded(SendPhysics, MovingAssemblyRoot);
  }
}


// Address: 0x1e47a80 | Name: _ZN3RBX13SimulateStage18onAssemblyRemovingEPNS_8AssemblyE
void __fastcall RBX::SimulateStage::onAssemblyRemoving(RBX::SimulateStage *this, RBX::Assembly *a)
{
  RBX::IndexedMesh *v3; // rbx
  RBX::IndexedMesh *parent; // rax
  RBX::IndexedMesh *v5; // rsi
  RBX::IndexedTree *v6; // rax
  RBX::IndexedMesh *v7; // rsi
  RBX::Kernel *v8; // r15
  RBX::Primitive *AssemblyPrimitive; // rax
  bool CanThrottle; // al
  boost::intrusive::list_node<void *>::node_ptr next; // rdx
  boost::intrusive::list_node<void *>::node_ptr prev; // rsi

  v3 = &a->RBX::IndexedMesh;
  parent = &a->RBX::IndexedMesh;
  do
  {
    v5 = parent;
    parent = (RBX::IndexedMesh *)parent->parent;
  }
  while ( parent );
  if ( !RBX::SimulateStage::removeFromSendPhysics(this, (RBX::Assembly *)&v5[-1].lower) )
  {
    v6 = a->parent;
    do
    {
      v7 = v3;
      v3 = (RBX::IndexedMesh *)v6;
      v6 = v6->parent;
    }
    while ( v6 );
    if ( v7 )
      RBX::SimulateStage::removeFromSendPhysics(this, (RBX::Assembly *)&v7[-1].lower);
  }
  v8 = (RBX::Kernel *)*((_QWORD *)this->world + 115);
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Kernel::removeBody(v8, (RBX::Body *)((char *)AssemblyPrimitive + 152));
  (*((void (__fastcall **)(RBX::Assembly *))a->_vptr$IPipelined + 3))(a);
  RBX::IPipelined::removeFromStage(a, this);
  CanThrottle = RBX::Assembly::getCanThrottle(a);
  next = a->next_;
  prev = a->prev_;
  prev->next_ = next;
  next->prev_ = prev;
  if ( CanThrottle )
    --this->movingDynamicAssemblies.data_.root_plus_size_.size_;
  else
    --this->realTimeAssemblies.data_.root_plus_size_.size_;
  a->RBX::SimulateStageHook = 0;
}


// Address: 0x1e47b70 | Name: _ZN3RBX13SimulateStage35removeLastMovingRootFromSendPhysicsEPNS_8AssemblyE
void __fastcall RBX::SimulateStage::removeLastMovingRootFromSendPhysics(RBX::SimulateStage *this, RBX::Assembly *a)
{
  RBX::IndexedMesh *v3; // rbx
  RBX::IndexedMesh *parent; // rax
  RBX::IndexedMesh *v5; // rsi
  RBX::IndexedTree *v6; // rax
  RBX::IndexedMesh *v7; // rsi

  v3 = &a->RBX::IndexedMesh;
  parent = &a->RBX::IndexedMesh;
  do
  {
    v5 = parent;
    parent = (RBX::IndexedMesh *)parent->parent;
  }
  while ( parent );
  if ( !RBX::SimulateStage::removeFromSendPhysics(this, (RBX::Assembly *)&v5[-1].lower) )
  {
    v6 = a->parent;
    do
    {
      v7 = v3;
      v3 = (RBX::IndexedMesh *)v6;
      v6 = v6->parent;
    }
    while ( v6 );
    if ( v7 )
      RBX::SimulateStage::removeFromSendPhysics(this, (RBX::Assembly *)&v7[-1].lower);
  }
}


// Address: 0x1e47be0 | Name: _ZN3RBX13SimulateStage21removeFromSendPhysicsEPNS_8AssemblyE
bool __fastcall RBX::SimulateStage::removeFromSendPhysics(RBX::SimulateStage *this, RBX::Assembly *a)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  int v5; // eax
  RBX::SendPhysics *SendPhysics; // rax
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_parent; // rcx
  std::__tree_node_base<void *> *v10; // rcx
  bool v11; // zf

  left = this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    return 0;
  p_pair1 = &this->movingAssemblyRoots.__tree_.__pair1_;
  do
  {
    if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
      p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                           + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a));
  }
  while ( left );
  if ( p_pair1 == &this->movingAssemblyRoots.__tree_.__pair1_
    || p_pair1[4].__value_.__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
  {
    return 0;
  }
  v5 = (int)p_pair1[5].__value_.__left_;
  if ( v5 == 1 )
  {
    if ( !stru_2AAFE60.value )
    {
      SendPhysics = RBX::World::getSendPhysics(this->world);
      RBX::SendPhysics::onMovingAssemblyRootRemoving(SendPhysics, a);
    }
    p_left = &p_pair1[1].__value_.__left_->__left_;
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
      parent = p_pair1[2].__value_.__left_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)parent->__left_ != p_pair1 )
      {
        p_parent = p_pair1 + 2;
        do
        {
          v10 = p_parent->__value_.__left_;
          parent = v10->__parent_;
          v11 = parent->__left_ == v10;
          p_parent = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v10->__parent_;
        }
        while ( !v11 );
      }
    }
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->movingAssemblyRoots.__tree_.__begin_node_ == p_pair1 )
      this->movingAssemblyRoots.__tree_.__begin_node_ = parent;
    --this->movingAssemblyRoots.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(
      this->movingAssemblyRoots.__tree_.__pair1_.__value_.__left_,
      (std::__tree_node_base<void *> *)p_pair1);
    operator delete(p_pair1);
  }
  else
  {
    LODWORD(p_pair1[5].__value_.__left_) = v5 - 1;
  }
  return 1;
}


// Address: 0x1e47cd0 | Name: _ZN3RBX13SimulateStage12validateEdgeEPNS_4EdgeE
bool __fastcall RBX::SimulateStage::validateEdge(RBX::SimulateStage *this, RBX::Edge *e)
{
  return 1;
}


// Address: 0x1e47ce0 | Name: _ZN3RBX13SimulateStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::SimulateStage::onEdgeAdded(RBX::SimulateStage *this, RBX::Edge *e)
{
  RBX::IPipelined::putInStage(e, this);
  (*((void (__fastcall **)(RBX::Edge *, _QWORD))e->_vptr$IPipelined + 2))(e, *((_QWORD *)this->world + 115));
}


// Address: 0x1e47d20 | Name: _ZN3RBX13SimulateStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::SimulateStage::onEdgeRemoving(RBX::SimulateStage *this, RBX::Edge *e)
{
  (*((void (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 3))(e);
  RBX::IPipelined::removeFromStage(e, this);
}


// Address: 0x1e47da0 | Name: _GLOBAL__sub_I_SimulateStage.cpp
void __cdecl GLOBAL__sub_I_SimulateStage_cpp()
{
  qword_2AB0040 = (__int64)boost::system::generic_category();
  qword_2AB0048 = (__int64)boost::system::generic_category();
  qword_2AB0050 = (__int64)boost::system::system_category();
}


