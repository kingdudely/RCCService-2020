// Address: 0x1614b50 | Name: _ZNK3RBX13DebrisService11getMaxItemsEv
int __fastcall RBX::DebrisService::getMaxItems(const RBX::DebrisService *this)
{
  return this->maxItems;
}


// Address: 0x1614df0 | Name: _ZN3RBX13DebrisServiceD2Ev
void __fastcall RBX::DebrisService::~DebrisService(RBX::DebrisService *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  std::queue<boost::weak_ptr<RBX::Instance>> *p_queue; // r14
  void **begin; // rbx
  std::__split_buffer<boost::weak_ptr<RBX::Instance> *,std::allocator<boost::weak_ptr<RBX::Instance> *> >::pointer end; // r12
  std::__split_buffer<boost::weak_ptr<RBX::Instance> *,std::allocator<boost::weak_ptr<RBX::Instance> *> >::pointer v5; // rcx
  std::__split_buffer<boost::weak_ptr<RBX::Instance> *,std::allocator<boost::weak_ptr<RBX::Instance> *> >::pointer v6; // rax

  this->_vptr$EventSource = (int (**)(void))off_28CB5A0;
  pi = this->timer.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  p_queue = &this->queue;
  std::__deque_base<boost::weak_ptr<RBX::Instance>>::clear(&this->queue.c);
  begin = (void **)this->queue.c.__map_.__begin_;
  end = this->queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<boost::weak_ptr<RBX::Instance> *,std::allocator<boost::weak_ptr<RBX::Instance> *> >::pointer)begin );
    v5 = this->queue.c.__map_.__begin_;
    v6 = this->queue.c.__map_.__end_;
    if ( v6 != v5 )
      this->queue.c.__map_.__end_ = (std::__split_buffer<boost::weak_ptr<RBX::Instance> *,std::allocator<boost::weak_ptr<RBX::Instance> *> >::pointer)((char *)v6 + (~((char *)(v6 - 1) - (char *)v5) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_queue->c.__map_.__first_ )
    operator delete(p_queue->c.__map_.__first_);
  RBX::Instance::~Instance(this);
}


// Address: 0x1614ed0 | Name: _ZN3RBX13DebrisServiceD0Ev
void __fastcall RBX::DebrisService::~DebrisService(RBX::DebrisService *this)
{
  RBX::DebrisService::~DebrisService(this);
  operator delete(this);
}


