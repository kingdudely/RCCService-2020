// Address: 0x1e0ac30 | Name: _ZN3RBX7IMovingC2Ev
void __fastcall RBX::IMoving::IMoving(RBX::IMoving *this)
{
  this->_vptr$IMoving = (int (**)(void))&off_299ED78;
  this->iMovingManager = 0;
  this->stepsToSleep = 0;
  this->lastUpdateTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x1e0ac60 | Name: _ZN3RBX7IMovingD2Ev
void __fastcall RBX::IMoving::~IMoving(RBX::IMoving *this)
{
  this->_vptr$IMoving = (int (**)(void))&off_299ED78;
}


// Address: 0x1e0ac70 | Name: _ZN3RBX7IMoving10makeMovingEv
void __fastcall RBX::IMoving::makeMoving(RBX::IMoving *this)
{
  RBX::IMovingManager *iMovingManager; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  bool v4; // cf
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v6; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx

  ((void (__fastcall *)(RBX::IMoving *, _QWORD))*this->_vptr$IMoving)(this, 0);
  iMovingManager = this->iMovingManager;
  if ( iMovingManager )
  {
    left = iMovingManager->moving.__tree_.__pair1_.__value_.__left_;
    if ( left )
    {
      p_pair1 = &iMovingManager->moving.__tree_.__pair1_;
      v4 = left[4].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)this;
      if ( left[4].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)this )
        goto LABEL_8;
      while ( 1 )
      {
        p_left = &left->__left_->__left_;
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
        if ( !left->__left_ )
          break;
        while ( 1 )
        {
          left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
          v4 = p_left[4] < (unsigned __int64)this;
          if ( p_left[4] > (unsigned __int64)this )
            break;
LABEL_8:
          if ( v4 )
          {
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&left[1];
            p_left = &left[1].__left_->__left_;
            if ( p_left )
              continue;
          }
          goto LABEL_13;
        }
      }
    }
    else
    {
      left = &iMovingManager->moving.__tree_.__pair1_.__value_;
    }
    p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
LABEL_13:
    if ( !p_pair1->__value_.__left_ )
    {
      v6 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v6[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)this;
      *(_OWORD *)&v6->__left_ = 0;
      v6->__parent_ = left;
      p_pair1->__value_.__left_ = v6;
      v7 = iMovingManager->moving.__tree_.__begin_node_->__left_;
      if ( v7 )
      {
        iMovingManager->moving.__tree_.__begin_node_ = v7;
        v6 = p_pair1->__value_.__left_;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        iMovingManager->moving.__tree_.__pair1_.__value_.__left_,
        v6);
      ++iMovingManager->moving.__tree_.__pair3_.__value_;
    }
  }
}


// Address: 0x1e0ad40 | Name: _ZN3RBX14IMovingManager5movedEPNS_7IMovingE
void __fastcall RBX::IMovingManager::moved(RBX::IMovingManager *this, RBX::IMoving *iMoving)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  bool v4; // cf
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v6; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx

  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->moving.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->moving.__tree_.__pair1_;
    v4 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)iMoving;
    if ( left[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)iMoving )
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
        v4 = p_left[4] < (unsigned __int64)iMoving;
        if ( p_left[4] > (unsigned __int64)iMoving )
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
    left = &this->moving.__tree_.__pair1_;
  }
  p_pair1 = left;
  if ( !left->__value_.__left_ )
  {
LABEL_13:
    v6 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v6[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)iMoving;
    *(_OWORD *)&v6->__left_ = 0;
    v6->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v6;
    v7 = this->moving.__tree_.__begin_node_->__left_;
    if ( v7 )
    {
      this->moving.__tree_.__begin_node_ = v7;
      v6 = p_pair1->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->moving.__tree_.__pair1_.__value_.__left_,
      v6);
    ++this->moving.__tree_.__pair3_.__value_;
  }
}


// Address: 0x1e0ae10 | Name: _ZN3RBX7IMoving16setMovingManagerEPNS_14IMovingManagerE
void __fastcall RBX::IMoving::setMovingManager(RBX::IMoving *this, RBX::IMovingManager *_iMovingManager)
{
  RBX::IMovingManager *iMovingManager; // rdi

  iMovingManager = this->iMovingManager;
  if ( iMovingManager )
    RBX::IMovingManager::remove(iMovingManager, this);
  this->iMovingManager = _iMovingManager;
  if ( _iMovingManager )
  {
    if ( this->stepsToSleep > 0 )
      RBX::IMoving::makeMoving(this);
  }
}


// Address: 0x1e0ae60 | Name: _ZN3RBX14IMovingManager6removeEPNS_7IMovingE
void __fastcall RBX::IMovingManager::remove(RBX::IMovingManager *this, RBX::IMoving *iMoving)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *ptr; // rbx
  std::__tree_node_base<void *> *v4; // r8
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v5; // rdx
  _QWORD *p_left; // rax
  _QWORD *v7; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rcx
  _QWORD *v9; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v10; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_parent; // rdx
  std::__tree_node_base<void *> *v13; // rdx
  bool v14; // zf
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v15; // rax
  std::__tree_node_base<void *> *v16; // rax
  std::__tree_node_base<void *> *v17; // rdi
  __int64 v18; // rdx

  p_pair1 = &this->moving.__tree_.__pair1_;
  ptr = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->current.__ptr_;
  if ( ptr != &this->moving.__tree_.__pair1_ && (RBX::IMoving *)ptr[4].__value_.__left_ == iMoving )
  {
    p_left = &ptr[1].__value_.__left_->__left_;
    if ( p_left )
    {
      v7 = &ptr[1].__value_.__left_->__left_;
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v7;
        v7 = (_QWORD *)*v7;
      }
      while ( v7 );
    }
    else
    {
      left = ptr[2].__value_.__left_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left->__left_ == ptr )
      {
        this->current.__ptr_ = left;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->moving.__tree_.__begin_node_ != ptr )
          goto LABEL_29;
        goto LABEL_28;
      }
      p_parent = ptr + 2;
      do
      {
        v13 = p_parent->__value_.__left_;
        parent = v13->__parent_;
        v14 = parent->__left_ == v13;
        p_parent = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v13->__parent_;
      }
      while ( !v14 );
    }
    this->current.__ptr_ = parent;
    if ( p_left )
    {
      do
      {
        left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      left = ptr[2].__value_.__left_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left->__left_ != ptr )
      {
        v15 = ptr + 2;
        do
        {
          v16 = v15->__value_.__left_;
          left = v16->__parent_;
          v14 = left->__left_ == v16;
          v15 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v16->__parent_;
        }
        while ( !v14 );
      }
    }
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->moving.__tree_.__begin_node_ != ptr )
      goto LABEL_29;
LABEL_28:
    this->moving.__tree_.__begin_node_ = left;
LABEL_29:
    --this->moving.__tree_.__pair3_.__value_;
    v17 = this->moving.__tree_.__pair1_.__value_.__left_;
LABEL_36:
    std::__tree_remove<std::__tree_node_base<void *> *>(v17, (std::__tree_node_base<void *> *)ptr);
    operator delete(ptr);
    return;
  }
  v4 = p_pair1->__value_.__left_;
  if ( p_pair1->__value_.__left_ )
  {
    ptr = &this->moving.__tree_.__pair1_;
    v5 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
    do
    {
      if ( v5[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)iMoving )
        ptr = v5;
      v5 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v5[v5[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)iMoving].__value_.__left_;
    }
    while ( v5 );
    if ( ptr != p_pair1
      && ptr[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)iMoving )
    {
      v9 = &ptr[1].__value_.__left_->__left_;
      if ( v9 )
      {
        do
        {
          v10 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v9;
          v9 = (_QWORD *)*v9;
        }
        while ( v9 );
      }
      else
      {
        v10 = ptr[2].__value_.__left_;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v10->__left_ != ptr )
        {
          v18 = (__int64)&ptr[2];
          do
          {
            v10 = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(*(_QWORD *)v18 + 16LL);
            v14 = v10->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v18;
            v18 = *(_QWORD *)v18 + 16LL;
          }
          while ( !v14 );
        }
      }
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->moving.__tree_.__begin_node_ == ptr )
        this->moving.__tree_.__begin_node_ = v10;
      --this->moving.__tree_.__pair3_.__value_;
      v17 = v4;
      goto LABEL_36;
    }
  }
}


// Address: 0x1e0afd0 | Name: _ZN3RBX7IMoving10checkSleepEv
bool __fastcall RBX::IMoving::checkSleep(RBX::IMoving *this)
{
  int stepsToSleep; // eax

  stepsToSleep = this->stepsToSleep;
  if ( stepsToSleep < 2 )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::IMoving *))this->_vptr$IMoving + 5))(this) )
    {
      this->stepsToSleep = 30;
      return 0;
    }
    else
    {
      this->stepsToSleep = 0;
      ((void (__fastcall *)(RBX::IMoving *, __int64))*this->_vptr$IMoving)(this, 1);
      return 1;
    }
  }
  else
  {
    this->stepsToSleep = stepsToSleep - 1;
    return 0;
  }
}


// Address: 0x1e0b020 | Name: _ZN3RBX7IMoving11notifyMovedEv
void __fastcall RBX::IMoving::notifyMoved(RBX::IMoving *this)
{
  if ( this->stepsToSleep )
  {
    this->stepsToSleep = 30;
  }
  else
  {
    if ( byte_2A34A88 )
      FLog::FastLog(byte_2A34A88, "IMoving::notifyMoved wakes part %p", this);
    this->stepsToSleep = 30;
    RBX::IMoving::makeMoving(this);
  }
}


// Address: 0x1e0b070 | Name: _ZN3RBX7IMoving22notifyMovedCheckWakeMTEv
bool __fastcall RBX::IMoving::notifyMovedCheckWakeMT(RBX::IMoving *this)
{
  bool result; // al

  result = this->stepsToSleep == 0;
  this->stepsToSleep = 30;
  return result;
}


// Address: 0x1e0b080 | Name: _ZN3RBX7IMoving10forceSleepEv
void __fastcall RBX::IMoving::forceSleep(RBX::IMoving *this)
{
  RBX::IMovingManager *iMovingManager; // rdi

  this->stepsToSleep = 0;
  iMovingManager = this->iMovingManager;
  if ( iMovingManager )
    RBX::IMovingManager::remove(iMovingManager, this);
}


// Address: 0x1e0b0a0 | Name: _ZN3RBX7IMoving17setLastUpdateTimeERKNS_4TimeE
void __fastcall RBX::IMoving::setLastUpdateTime(RBX::IMoving *this, const RBX::Time *time)
{
  this->lastUpdateTime = *(const RBX::Time *)&time->sec;
}


// Address: 0x1e0b0b0 | Name: _ZNK3RBX7IMoving17getLastUpdateTimeEv
const RBX::Time *__fastcall RBX::IMoving::getLastUpdateTime(const RBX::IMoving *this)
{
  return &this->lastUpdateTime;
}


// Address: 0x1e0b0c0 | Name: _ZN3RBX14IMovingManagerC2Ev
void __fastcall RBX::IMovingManager::IMovingManager(RBX::IMovingManager *this)
{
  this->_vptr$IMovingManager = (int (**)(void))off_299EDB8;
  *(_OWORD *)&this->moving.__tree_.__pair1_.__value_.__left_ = 0;
  this->moving.__tree_.__begin_node_ = &this->moving.__tree_.__pair1_.__value_;
  this->current.__ptr_ = &this->moving.__tree_.__pair1_.__value_;
}


// Address: 0x1e0b0e0 | Name: _ZN3RBX14IMovingManagerD2Ev
void __fastcall RBX::IMovingManager::~IMovingManager(RBX::IMovingManager *this)
{
  this->_vptr$IMovingManager = (int (**)(void))off_299EDB8;
  std::__tree<RBX::IMoving *>::destroy(
    &this->moving.__tree_,
    (std::__tree<RBX::IMoving *>::__node_pointer)this->moving.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x1e0b100 | Name: _ZN3RBX14IMovingManagerD0Ev
void __fastcall RBX::IMovingManager::~IMovingManager(RBX::IMovingManager *this)
{
  this->_vptr$IMovingManager = (int (**)(void))off_299EDB8;
  std::__tree<RBX::IMoving *>::destroy(
    &this->moving.__tree_,
    (std::__tree<RBX::IMoving *>::__node_pointer)this->moving.__tree_.__pair1_.__value_.__left_);
  operator delete(this);
}


// Address: 0x1e0b130 | Name: _ZN3RBX14IMovingManager17onMovingHeartbeatEv
void __fastcall RBX::IMovingManager::onMovingHeartbeat(RBX::IMovingManager *this)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // r15
  RBX::IMovingManager *begin_node; // rax
  RBX::IMoving *ptr; // rbx
  int stepsToSleep; // ecx
  int v6; // ecx
  _QWORD *p_left; // rdx
  RBX::IMovingManager *left; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rax
  bool v11; // zf

  if ( !(_BYTE)byte_2AAF800 && __cxa_guard_acquire(&byte_2AAF800) )
  {
    qword_2AAF7F8 = RBX::Profiler::getToken("Physics", "onMovingHeartbeat", -1);
    __cxa_guard_release(&byte_2AAF800);
  }
  v1 = qword_2AAF7F8;
  v2 = RBX::Profiler::enterRegion(qword_2AAF7F8);
  begin_node = (RBX::IMovingManager *)this->moving.__tree_.__begin_node_;
  this->current.__ptr_ = (std::__tree_const_iterator<RBX::IMoving *,std::__tree_node<RBX::IMoving *,void *> *,long>::__iter_pointer)begin_node;
  if ( &this->moving.__tree_.__pair1_ != (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)begin_node )
  {
    while ( 1 )
    {
      ptr = (RBX::IMoving *)begin_node->current.__ptr_;
      stepsToSleep = ptr->stepsToSleep;
      if ( stepsToSleep >= 2 )
        break;
      if ( (*((unsigned __int8 (__fastcall **)(RBX::IMoving *))ptr->_vptr$IMoving + 5))(ptr) )
      {
        begin_node = (RBX::IMovingManager *)this->current.__ptr_;
        v6 = 30;
        goto LABEL_7;
      }
      ptr->stepsToSleep = 0;
      (*(void (__fastcall **)(RBX::IMoving *, __int64))ptr->_vptr$IMoving)(ptr, 1);
      RBX::IMovingManager::remove(this, ptr);
      left = (RBX::IMovingManager *)this->current.__ptr_;
LABEL_15:
      begin_node = left;
      if ( left == (RBX::IMovingManager *)&this->moving.__tree_.__pair1_ )
        goto LABEL_16;
    }
    v6 = stepsToSleep - 1;
LABEL_7:
    ptr->stepsToSleep = v6;
    p_left = &begin_node->moving.__tree_.__begin_node_->__left_;
    if ( p_left )
    {
      do
      {
        left = (RBX::IMovingManager *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      left = (RBX::IMovingManager *)begin_node->moving.__tree_.__pair1_.__value_.__left_;
      if ( (RBX::IMovingManager *)left->_vptr$IMovingManager != begin_node )
      {
        p_pair1 = &begin_node->moving.__tree_.__pair1_;
        do
        {
          v10 = p_pair1->__value_.__left_;
          left = (RBX::IMovingManager *)v10->__parent_;
          v11 = left->_vptr$IMovingManager == (int (**)(void))v10;
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v10->__parent_;
        }
        while ( !v11 );
      }
    }
    this->current.__ptr_ = (std::__tree_const_iterator<RBX::IMoving *,std::__tree_node<RBX::IMoving *,void *> *,long>::__iter_pointer)left;
    goto LABEL_15;
  }
LABEL_16:
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1e0b320 | Name: _GLOBAL__sub_I_IMoving.cpp
void __cdecl GLOBAL__sub_I_IMoving_cpp()
{
  qword_2AAF7E0 = (__int64)boost::system::generic_category();
  qword_2AAF7E8 = (__int64)boost::system::generic_category();
  qword_2AAF7F0 = (__int64)boost::system::system_category();
}


