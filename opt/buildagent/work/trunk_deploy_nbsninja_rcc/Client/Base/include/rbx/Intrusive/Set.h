// Address: 0x11c88e0 | Name: _ZN16RobloxExtraSpaceC2EPS_
void __fastcall RobloxExtraSpace::RobloxExtraSpace(RobloxExtraSpace *this, RobloxExtraSpace *parent)
{
  boost::detail::sp_counted_base *pi; // rax
  RBX::Lua::WeakThreadRef::Node *px; // rax
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RobloxExtraSpace::Shared>::element_type *v5; // rcx
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace> *p_allThreads; // rax
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace> *container; // rdx
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace>::NextRef *prev; // r8
  RobloxExtraSpace *next; // rdx
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace>::NextRef *p_head_ref; // rcx

  *(_OWORD *)&this->next = 0;
  this->prev = 0;
  this->shared.px = parent->shared.px;
  pi = parent->shared.pn.pi_;
  this->shared.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  px = parent->node.px;
  this->node.px = px;
  if ( px )
    _InterlockedAdd(&px->refs.v, 1u);
  this->identity = parent->identity;
  this->source.px = parent->source.px;
  v4 = parent->source.pn.pi_;
  this->source.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->weak_count_, 1u);
  this->continuations.px = 0;
  v5 = this->shared.px;
  ++v5->threadCount;
  p_allThreads = &v5->allThreads;
  container = this->_container;
  if ( container != &v5->allThreads )
  {
    if ( container )
    {
      prev = this->prev;
      if ( prev )
        prev->next = this->next;
      if ( this->next )
        this->next->prev = prev;
      --container->count;
      *(_OWORD *)&this->next = 0;
      this->prev = 0;
    }
    next = v5->allThreads.head_ref.next;
    p_head_ref = &v5->allThreads.head_ref;
    if ( next )
    {
      this->next = next;
      next->prev = this;
    }
    p_head_ref->next = this;
    this->prev = p_head_ref;
    this->_container = p_allThreads;
    ++p_allThreads->count;
  }
}


// Address: 0x1922a60 | Name: _ZN3RBX9Intrusive3SetINS_12PartInstanceENS_14PhysicsServiceEE4HookD2Ev
void __fastcall RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::Hook::~Hook(
        RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::Hook *this)
{
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService> *container; // rax
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::NextRef *prev; // rcx

  container = this->_container;
  if ( container )
  {
    prev = this->prev;
    if ( prev )
      prev->next = this->next;
    if ( this->next )
      this->next->prev = prev;
    --container->count;
    *(_OWORD *)&this->next = 0;
    this->prev = 0;
  }
}


