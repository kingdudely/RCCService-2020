// Address: 0x1e41d30 | Name: _ZN3RBX19MovingAssemblyStageD2Ev
void __fastcall RBX::MovingAssemblyStage::~MovingAssemblyStage(RBX::MovingAssemblyStage *this)
{
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Joint *>,RBX::Joint *,boost::hash<RBX::Joint *>,std::equal_to<RBX::Joint *> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  RBX::MovingAssemblyStage *v5; // rdx
  RBX::MovingAssemblyStage *v6; // rsi

  this->_vptr$IStage = (int (**)(void))off_29A0950;
  std::__tree<RBX::Assembly *>::destroy(
    &this->movingAnimatedAssemblies.__tree_,
    (std::__tree<RBX::Assembly *>::__node_pointer)this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::Assembly *>::destroy(
    &this->movingGroundedAssemblies.__tree_,
    (std::__tree<RBX::Assembly *>::__node_pointer)this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_);
  buckets = this->animatedJoints.table_.buckets_;
  if ( buckets )
  {
    if ( this->animatedJoints.table_.size_ )
    {
      bucket_count = this->animatedJoints.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->animatedJoints.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->animatedJoints.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->animatedJoints.table_.max_load_ = 0;
  }
  v5 = (RBX::MovingAssemblyStage *)this->uiStepJoints.data_.root_plus_size_.m_header.next_;
  if ( &this->uiStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::MovingAssemblyStage,1>,unsigned long,true,void>::header_holder_type *)v5 )
  {
    do
    {
      v6 = (RBX::MovingAssemblyStage *)v5->_vptr$IStage;
      v5->_vptr$IStage = 0;
      v5->upstream = 0;
      v5 = v6;
    }
    while ( &this->uiStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::MovingAssemblyStage,1>,unsigned long,true,void>::header_holder_type *)v6 );
  }
  *(_OWORD *)&this->uiStepJoints.data_.root_plus_size_.size_ = 0;
  this->uiStepJoints.data_.root_plus_size_.m_header.prev_ = 0;
}


// Address: 0x1e41df0 | Name: _ZN3RBX19MovingAssemblyStageD0Ev
void __fastcall RBX::MovingAssemblyStage::~MovingAssemblyStage(RBX::MovingAssemblyStage *this)
{
  RBX::MovingAssemblyStage::~MovingAssemblyStage(this);
  operator delete(this);
}


// Address: 0x1e41e10 | Name: _ZN3RBX19MovingAssemblyStage25addMovingGroundedAssemblyEPNS_8AssemblyE
void __fastcall RBX::MovingAssemblyStage::addMovingGroundedAssembly(RBX::MovingAssemblyStage *this, RBX::Assembly *a)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  bool v4; // cf
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v6; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx

  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->movingGroundedAssemblies.__tree_.__pair1_;
    v4 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
    if ( left[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
      goto LABEL_7;
    while ( 1 )
    {
      p_left = &left->__value_.__left_->__left_;
      p_pair1 = left;
      if ( !left->__value_.__left_ )
        break;
      while ( 1 )
      {
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
        v4 = p_left[4] < (unsigned __int64)a;
        if ( p_left[4] > (unsigned __int64)a )
          break;
LABEL_7:
        if ( v4 )
        {
          p_pair1 = left + 1;
          p_left = &left[1].__value_.__left_->__left_;
          if ( p_left )
            continue;
        }
        if ( p_pair1->__value_.__left_ )
          return;
        goto LABEL_13;
      }
    }
  }
  else
  {
    left = &this->movingGroundedAssemblies.__tree_.__pair1_;
  }
  p_pair1 = left;
  if ( !left->__value_.__left_ )
  {
LABEL_13:
    v6 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v6[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
    *(_OWORD *)&v6->__left_ = 0;
    v6->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v6;
    v7 = this->movingGroundedAssemblies.__tree_.__begin_node_->__left_;
    if ( v7 )
    {
      this->movingGroundedAssemblies.__tree_.__begin_node_ = v7;
      v6 = p_pair1->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_,
      v6);
    ++this->movingGroundedAssemblies.__tree_.__pair3_.__value_;
  }
}


// Address: 0x1e41ee0 | Name: _ZN3RBX19MovingAssemblyStage28removeMovingGroundedAssemblyEPNS_8AssemblyE
void __fastcall RBX::MovingAssemblyStage::removeMovingGroundedAssembly(
        RBX::MovingAssemblyStage *this,
        RBX::Assembly *a)
{
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_node_base<void *> *v5; // rdx
  _QWORD *p_left; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rcx
  __int64 p_parent; // rdx
  bool v9; // zf

  left = this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (std::__tree_node_base<void *> *)&this->movingGroundedAssemblies.__tree_.__pair1_;
    v5 = left;
    do
    {
      if ( v5[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
        p_pair1 = v5;
      v5 = (std::__tree_node_base<void *> *)*((_QWORD *)&v5->__left_
                                            + (v5[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a));
    }
    while ( v5 );
    if ( p_pair1 != (std::__tree_node_base<void *> *)&this->movingGroundedAssemblies.__tree_.__pair1_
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
          p_parent = (__int64)&p_pair1->__parent_;
          do
          {
            parent = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(*(_QWORD *)p_parent + 16LL);
            v9 = parent->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)p_parent;
            p_parent = *(_QWORD *)p_parent + 16LL;
          }
          while ( !v9 );
        }
      }
      if ( this->movingGroundedAssemblies.__tree_.__begin_node_ == p_pair1 )
        this->movingGroundedAssemblies.__tree_.__begin_node_ = parent;
      --this->movingGroundedAssemblies.__tree_.__pair3_.__value_;
      std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
      operator delete(p_pair1);
    }
  }
}


// Address: 0x1e41f80 | Name: _ZN3RBX19MovingAssemblyStage25addMovingAnimatedAssemblyEPNS_8AssemblyE
void __fastcall RBX::MovingAssemblyStage::addMovingAnimatedAssembly(RBX::MovingAssemblyStage *this, RBX::Assembly *a)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  bool v4; // cf
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v6; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx

  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->movingAnimatedAssemblies.__tree_.__pair1_;
    v4 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
    if ( left[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
      goto LABEL_7;
    while ( 1 )
    {
      p_left = &left->__value_.__left_->__left_;
      p_pair1 = left;
      if ( !left->__value_.__left_ )
        break;
      while ( 1 )
      {
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
        v4 = p_left[4] < (unsigned __int64)a;
        if ( p_left[4] > (unsigned __int64)a )
          break;
LABEL_7:
        if ( v4 )
        {
          p_pair1 = left + 1;
          p_left = &left[1].__value_.__left_->__left_;
          if ( p_left )
            continue;
        }
        if ( p_pair1->__value_.__left_ )
          return;
        goto LABEL_13;
      }
    }
  }
  else
  {
    left = &this->movingAnimatedAssemblies.__tree_.__pair1_;
  }
  p_pair1 = left;
  if ( !left->__value_.__left_ )
  {
LABEL_13:
    v6 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v6[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a;
    *(_OWORD *)&v6->__left_ = 0;
    v6->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v6;
    v7 = this->movingAnimatedAssemblies.__tree_.__begin_node_->__left_;
    if ( v7 )
    {
      this->movingAnimatedAssemblies.__tree_.__begin_node_ = v7;
      v6 = p_pair1->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_,
      v6);
    ++this->movingAnimatedAssemblies.__tree_.__pair3_.__value_;
  }
}


// Address: 0x1e42060 | Name: _ZN3RBX19MovingAssemblyStage28removeMovingAnimatedAssemblyEPNS_8AssemblyE
void __fastcall RBX::MovingAssemblyStage::removeMovingAnimatedAssembly(
        RBX::MovingAssemblyStage *this,
        RBX::Assembly *a)
{
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_node_base<void *> *v5; // rdx
  _QWORD *p_left; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rcx
  __int64 p_parent; // rdx
  bool v9; // zf

  left = this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (std::__tree_node_base<void *> *)&this->movingAnimatedAssemblies.__tree_.__pair1_;
    v5 = left;
    do
    {
      if ( v5[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
        p_pair1 = v5;
      v5 = (std::__tree_node_base<void *> *)*((_QWORD *)&v5->__left_
                                            + (v5[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a));
    }
    while ( v5 );
    if ( p_pair1 != (std::__tree_node_base<void *> *)&this->movingAnimatedAssemblies.__tree_.__pair1_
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
          p_parent = (__int64)&p_pair1->__parent_;
          do
          {
            parent = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(*(_QWORD *)p_parent + 16LL);
            v9 = parent->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)p_parent;
            p_parent = *(_QWORD *)p_parent + 16LL;
          }
          while ( !v9 );
        }
      }
      if ( this->movingAnimatedAssemblies.__tree_.__begin_node_ == p_pair1 )
        this->movingAnimatedAssemblies.__tree_.__begin_node_ = parent;
      --this->movingAnimatedAssemblies.__tree_.__pair3_.__value_;
      std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
      operator delete(p_pair1);
    }
  }
}


// Address: 0x1e42110 | Name: _ZN3RBX19MovingAssemblyStage16addAnimatedJointEPNS_5JointE
void __fastcall RBX::MovingAssemblyStage::addAnimatedJoint(RBX::MovingAssemblyStage *this, RBX::Joint *j)
{
  RBX::IJointOwner *JointOwner; // rax
  RBX::IJointOwner *v3; // rcx
  RBX::Joint *v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = j;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 15))(j)
    && !(*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
    && (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 5 <= 1 )
  {
    JointOwner = RBX::Joint::getJointOwner(j);
    v3 = JointOwner - 21;
    if ( !JointOwner )
      v3 = 0;
    if ( LOBYTE(v3[31]._vptr$IJointOwner) )
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Joint *>,RBX::Joint *,boost::hash<RBX::Joint *>,std::equal_to<RBX::Joint *>>>::emplace_impl<RBX::Joint * const&>(
        &this->animatedJoints.table_,
        v4,
        v4);
  }
}


// Address: 0x1e42190 | Name: _ZN3RBX19MovingAssemblyStage19removeAnimatedJointEPNS_5JointE
void __fastcall RBX::MovingAssemblyStage::removeAnimatedJoint(RBX::MovingAssemblyStage *this, RBX::Joint *j)
{
  RBX::Primitive *prim0; // rdi
  RBX::Assembly *PrimitiveAssembly; // rax
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rdx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v11; // rcx
  bool v12; // zf
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Joint *>,RBX::Joint *,boost::hash<RBX::Joint *>,std::equal_to<RBX::Joint *> > >::key_type v13; // [rsp+0h] [rbp-18h] BYREF

  v13 = j;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 15))(j) )
  {
    if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Joint *>,RBX::Joint *,boost::hash<RBX::Joint *>,std::equal_to<RBX::Joint *>>>::erase_key(
           &this->animatedJoints.table_,
           &v13) )
    {
      prim0 = v13->prim0;
      if ( prim0 )
      {
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim0);
        left = this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_;
        if ( left )
        {
          p_pair1 = (std::__tree_node_base<void *> *)&this->movingAnimatedAssemblies.__tree_.__pair1_;
          v7 = this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_;
          do
          {
            if ( v7[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly )
              p_pair1 = v7;
            v7 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v7->__left_
                                                                                 + (v7[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly));
          }
          while ( v7 );
          if ( p_pair1 != (std::__tree_node_base<void *> *)&this->movingAnimatedAssemblies.__tree_.__pair1_
            && p_pair1[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly )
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
                  v11 = (std::__tree_node_base<void *> *)*p_parent;
                  parent = v11->__parent_;
                  v12 = parent->__left_ == v11;
                  p_parent = &v11->__parent_;
                }
                while ( !v12 );
              }
            }
            if ( this->movingAnimatedAssemblies.__tree_.__begin_node_ == p_pair1 )
              this->movingAnimatedAssemblies.__tree_.__begin_node_ = parent;
            --this->movingAnimatedAssemblies.__tree_.__pair3_.__value_;
            std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
            operator delete(p_pair1);
          }
        }
      }
    }
  }
}


// Address: 0x1e42290 | Name: _ZN3RBX19MovingAssemblyStage8addJointEPNS_5JointE
void __fastcall RBX::MovingAssemblyStage::addJoint(RBX::MovingAssemblyStage *this, RBX::Joint *j)
{
  boost::intrusive::list_node<void *> *prev; // rcx

  if ( (*((unsigned __int8 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 15))(j) )
  {
    prev = this->uiStepJoints.data_.root_plus_size_.m_header.prev_;
    j->RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_ = prev;
    j->RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::next_ = &this->uiStepJoints.data_.root_plus_size_.m_header;
    this->uiStepJoints.data_.root_plus_size_.m_header.prev_ = &j->RBX::MovingAssemblyStageHook;
    prev->next_ = &j->RBX::MovingAssemblyStageHook;
    ++this->uiStepJoints.data_.root_plus_size_.size_;
  }
}


// Address: 0x1e422d0 | Name: _ZN3RBX19MovingAssemblyStage11removeJointEPNS_5JointE
void __fastcall RBX::MovingAssemblyStage::removeJoint(RBX::MovingAssemblyStage *this, RBX::Joint *j)
{
  boost::intrusive::list_node<void *>::node_ptr next; // rax
  boost::intrusive::list_node<void *>::node_ptr prev; // rcx
  RBX::Assembly *PrimitiveAssembly; // rax
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rdx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v12; // rcx
  bool v13; // zf

  if ( (*((unsigned __int8 (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 15))(j) )
  {
    next = j->RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::next_;
    prev = j->RBX::MovingAssemblyStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::MovingAssemblyStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::MovingAssemblyStage,1> >::type::boost::intrusive::list_node<void *>::prev_;
    prev->next_ = next;
    next->prev_ = prev;
    --this->uiStepJoints.data_.root_plus_size_.size_;
    j->RBX::MovingAssemblyStageHook = 0;
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(j->prim0);
    left = this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_;
    if ( left )
    {
      p_pair1 = (std::__tree_node_base<void *> *)&this->movingGroundedAssemblies.__tree_.__pair1_;
      v8 = this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_;
      do
      {
        if ( v8[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly )
          p_pair1 = v8;
        v8 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v8->__left_
                                                                             + (v8[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly));
      }
      while ( v8 );
      if ( p_pair1 != (std::__tree_node_base<void *> *)&this->movingGroundedAssemblies.__tree_.__pair1_
        && p_pair1[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly )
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
              v12 = (std::__tree_node_base<void *> *)*p_parent;
              parent = v12->__parent_;
              v13 = parent->__left_ == v12;
              p_parent = &v12->__parent_;
            }
            while ( !v13 );
          }
        }
        if ( this->movingGroundedAssemblies.__tree_.__begin_node_ == p_pair1 )
          this->movingGroundedAssemblies.__tree_.__begin_node_ = parent;
        --this->movingGroundedAssemblies.__tree_.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
        operator delete(p_pair1);
      }
    }
  }
}


// Address: 0x1e423c0 | Name: _ZN3RBX19MovingAssemblyStage23onSimulateAssemblyAddedEPNS_8AssemblyE
void __fastcall RBX::MovingAssemblyStage::onSimulateAssemblyAdded(RBX::MovingAssemblyStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInStage(a, this);
  RBX::StepJointsStage::onSimulateAssemblyAdded((RBX::StepJointsStage *)this->downstream, a);
}


// Address: 0x1e423f0 | Name: _ZN3RBX19MovingAssemblyStage26onSimulateAssemblyRemovingEPNS_8AssemblyE
void __fastcall RBX::MovingAssemblyStage::onSimulateAssemblyRemoving(RBX::MovingAssemblyStage *this, RBX::Assembly *a)
{
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v5; // rcx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v9; // rcx
  bool v10; // zf

  RBX::StepJointsStage::onSimulateAssemblyRemoving((RBX::StepJointsStage *)this->downstream, a);
  RBX::IPipelined::removeFromStage(a, this);
  left = this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (std::__tree_node_base<void *> *)&this->movingGroundedAssemblies.__tree_.__pair1_;
    v5 = this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_;
    do
    {
      if ( v5[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a )
        p_pair1 = v5;
      v5 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v5->__left_
                                                                           + (v5[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a));
    }
    while ( v5 );
    if ( p_pair1 != (std::__tree_node_base<void *> *)&this->movingGroundedAssemblies.__tree_.__pair1_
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
      if ( this->movingGroundedAssemblies.__tree_.__begin_node_ == p_pair1 )
        this->movingGroundedAssemblies.__tree_.__begin_node_ = parent;
      --this->movingGroundedAssemblies.__tree_.__pair3_.__value_;
      std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
      operator delete(p_pair1);
    }
  }
}


// Address: 0x1e424c0 | Name: _ZN3RBX19MovingAssemblyStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::MovingAssemblyStage::onEdgeAdded(RBX::MovingAssemblyStage *this, RBX::Edge *e)
{
  RBX::Primitive *prev; // rdx

  RBX::IPipelined::putInStage(e, this);
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    && (*((unsigned __int8 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 15))(e) )
  {
    prev = (RBX::Primitive *)this->uiStepJoints.data_.root_plus_size_.m_header.prev_;
    e[1].prim1 = prev;
    e[1].prim0 = (RBX::Primitive *)&this->uiStepJoints.data_.root_plus_size_.m_header;
    this->uiStepJoints.data_.root_plus_size_.m_header.prev_ = (boost::intrusive::list_node<void *>::node_ptr)&e[1].prim0;
    *(_QWORD *)prev = (char *)e + 72;
    ++this->uiStepJoints.data_.root_plus_size_.size_;
  }
  (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage + 3))(
    this->downstream,
    e);
}


// Address: 0x1e42530 | Name: _ZN3RBX19MovingAssemblyStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::MovingAssemblyStage::onEdgeRemoving(RBX::MovingAssemblyStage *this, RBX::Edge *e)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp

  if ( this )
  {
    currentStage = e->currentStage;
    if ( currentStage )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v4 > (*((int (__fastcall **)(RBX::MovingAssemblyStage *))this->_vptr$IStage + 2))(this) )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 4))(
          this->downstream,
          e);
    }
  }
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
    RBX::MovingAssemblyStage::removeJoint(this, (RBX::Joint *)e);
  RBX::IPipelined::removeFromStage(e, this);
}


// Address: 0x1e425a0 | Name: _ZN3RBX19MovingAssemblyStage20jointsStepUiInternalEdPNS_5JointEb
void __fastcall RBX::MovingAssemblyStage::jointsStepUiInternal(
        RBX::MovingAssemblyStage *this,
        double distributedGameTime,
        RBX::Joint *j,
        bool fromAnimation)
{
  RBX::Assembly *PrimitiveAssembly; // r13
  const RBX::Assembly *ConstMovingAssemblyRoot; // rax
  bool IsGrounded; // r12
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  bool v10; // cf
  _QWORD *p_left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // rbx
  bool v14; // cf
  _QWORD *v15; // rax
  std::__tree_node_base<void *> *v16; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v17; // rcx
  std::__tree_node_base<void *> *v18; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rcx

  if ( (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 5))(j)
    || (*((unsigned int (__fastcall **)(RBX::Joint *))j->_vptr$IPipelined + 7))(j) - 1 > 5 )
  {
    IsGrounded = 0;
    PrimitiveAssembly = 0;
  }
  else
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(j->prim0);
    ConstMovingAssemblyRoot = RBX::Mechanism::getConstMovingAssemblyRoot(PrimitiveAssembly);
    if ( ConstMovingAssemblyRoot->filterPhase == Sim_BufferZone && !ConstMovingAssemblyRoot->animationControlled )
      return;
    IsGrounded = RBX::Assembly::computeIsGrounded(PrimitiveAssembly);
  }
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Joint *, double))j->_vptr$IPipelined + 17))(j, distributedGameTime) )
  {
    if ( fromAnimation )
    {
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_;
      if ( left )
      {
        p_pair1 = &this->movingAnimatedAssemblies.__tree_.__pair1_;
        v10 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly;
        if ( left[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly )
          goto LABEL_15;
        while ( 1 )
        {
          p_left = &left->__value_.__left_->__left_;
          p_pair1 = left;
          if ( !left->__value_.__left_ )
            break;
          while ( 1 )
          {
            left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
            v10 = p_left[4] < (unsigned __int64)PrimitiveAssembly;
            if ( p_left[4] > (unsigned __int64)PrimitiveAssembly )
              break;
LABEL_15:
            if ( v10 )
            {
              p_pair1 = left + 1;
              p_left = &left[1].__value_.__left_->__left_;
              if ( p_left )
                continue;
            }
            goto LABEL_30;
          }
        }
      }
      else
      {
        left = &this->movingAnimatedAssemblies.__tree_.__pair1_;
      }
      p_pair1 = left;
LABEL_30:
      if ( !p_pair1->__value_.__left_ )
      {
        v16 = (std::__tree_node_base<void *> *)operator new(0x28u);
        v16[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly;
        *(_OWORD *)&v16->__left_ = 0;
        v16->__parent_ = &left->__value_;
        p_pair1->__value_.__left_ = v16;
        v17 = this->movingAnimatedAssemblies.__tree_.__begin_node_->__left_;
        if ( v17 )
        {
          this->movingAnimatedAssemblies.__tree_.__begin_node_ = v17;
          v16 = p_pair1->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          this->movingAnimatedAssemblies.__tree_.__pair1_.__value_.__left_,
          v16);
        ++this->movingAnimatedAssemblies.__tree_.__pair3_.__value_;
      }
    }
    else if ( IsGrounded )
    {
      v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_;
      if ( v12 )
      {
        v13 = &this->movingGroundedAssemblies.__tree_.__pair1_;
        v14 = v12[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly;
        if ( v12[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly )
          goto LABEL_25;
        while ( 1 )
        {
          v15 = &v12->__value_.__left_->__left_;
          v13 = v12;
          if ( !v12->__value_.__left_ )
            break;
          while ( 1 )
          {
            v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v15;
            v14 = v15[4] < (unsigned __int64)PrimitiveAssembly;
            if ( v15[4] > (unsigned __int64)PrimitiveAssembly )
              break;
LABEL_25:
            if ( v14 )
            {
              v13 = v12 + 1;
              v15 = &v12[1].__value_.__left_->__left_;
              if ( v15 )
                continue;
            }
            goto LABEL_36;
          }
        }
      }
      else
      {
        v12 = &this->movingGroundedAssemblies.__tree_.__pair1_;
      }
      v13 = v12;
LABEL_36:
      if ( !v13->__value_.__left_ )
      {
        v18 = (std::__tree_node_base<void *> *)operator new(0x28u);
        v18[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)PrimitiveAssembly;
        *(_OWORD *)&v18->__left_ = 0;
        v18->__parent_ = &v12->__value_;
        v13->__value_.__left_ = v18;
        v19 = this->movingGroundedAssemblies.__tree_.__begin_node_->__left_;
        if ( v19 )
        {
          this->movingGroundedAssemblies.__tree_.__begin_node_ = v19;
          v18 = v13->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          this->movingGroundedAssemblies.__tree_.__pair1_.__value_.__left_,
          v18);
        ++this->movingGroundedAssemblies.__tree_.__pair3_.__value_;
      }
    }
  }
}


// Address: 0x1e427a0 | Name: _ZN3RBX19MovingAssemblyStage12jointsStepUiEd
void __fastcall RBX::MovingAssemblyStage::jointsStepUi(
        RBX::MovingAssemblyStage *this,
        double a2,
        double distributedGameTime)
{
  RBX::Profiler::Token v3; // r14
  uint64_t v4; // r15
  RBX::MovingAssemblyStage *i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbx
  RBX::Joint *next; // rsi

  if ( !(_BYTE)byte_2AAFF80 && __cxa_guard_acquire(&byte_2AAFF80) )
  {
    qword_2AAFF78 = RBX::Profiler::getToken("Physics", "jointsStepUi", -1);
    __cxa_guard_release(&byte_2AAFF80);
  }
  v3 = qword_2AAFF78;
  v4 = RBX::Profiler::enterRegion(qword_2AAFF78);
  for ( i = (RBX::MovingAssemblyStage *)this->uiStepJoints.data_.root_plus_size_.m_header.next_;
        &this->uiStepJoints.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Joint,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::MovingAssemblyStage,1>,unsigned long,true,void>::header_holder_type *)i;
        i = (RBX::MovingAssemblyStage *)i->_vptr$IStage )
  {
    RBX::MovingAssemblyStage::jointsStepUiInternal(this, a2, (RBX::Joint *)&i[-1].animatedJoints.table_.mlf_, 0);
  }
  if ( this->animatedJoints.table_.size_ )
  {
    for ( j = this->animatedJoints.table_.buckets_[this->animatedJoints.table_.bucket_count_].next_; j; j = j->next_ )
    {
      next = (RBX::Joint *)j[2].next_;
      if ( next->prim0 && next->prim1 )
        RBX::MovingAssemblyStage::jointsStepUiInternal(this, a2, next, 1);
    }
  }
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x1e42f50 | Name: _GLOBAL__sub_I_MovingAssemblyStage.cpp
void __cdecl GLOBAL__sub_I_MovingAssemblyStage_cpp()
{
  qword_2AAFF60 = (__int64)boost::system::generic_category();
  qword_2AAFF68 = (__int64)boost::system::generic_category();
  qword_2AAFF70 = (__int64)boost::system::system_category();
}


