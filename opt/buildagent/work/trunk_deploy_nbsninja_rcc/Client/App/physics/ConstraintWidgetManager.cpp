// Address: 0x1406990 | Name: _ZN3RBX11Constraints13WidgetManagerD2Ev
void __fastcall RBX::Constraints::WidgetManager::~WidgetManager(RBX::Constraints::WidgetManager *this)
{
  rbx::signals::signal_base::~signal_base(&this->constraintWidgetScaleChanged);
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>,boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>>>::~table(&this->noCollisionConstraints.table_);
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::WeldConstraint>>,boost::shared_ptr<RBX::Constraints::WeldConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::WeldConstraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::WeldConstraint>>>>::~table(&this->weldConstraints.table_);
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::Constraint>>,boost::shared_ptr<RBX::Constraints::Constraint>,boost::hash<boost::shared_ptr<RBX::Constraints::Constraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::Constraint>>>>::~table(&this->constraints.table_);
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Attachment>>,boost::shared_ptr<RBX::Attachment>,boost::hash<boost::shared_ptr<RBX::Attachment>>,std::equal_to<boost::shared_ptr<RBX::Attachment>>>>::~table(&this->attachments.table_);
}


// Address: 0x14069d0 | Name: _ZN3RBX11Constraints13WidgetManager24setShowConstraintDetailsEb
void __fastcall RBX::Constraints::WidgetManager::setShowConstraintDetails(
        RBX::Constraints::WidgetManager *this,
        bool value)
{
  this->showConstraintDetails = value;
  RBX::Constraints::WidgetManager::shouldRenderSetDirty(this);
}


// Address: 0x14069e0 | Name: _ZN3RBX11Constraints13WidgetManager20shouldRenderSetDirtyEv
void __fastcall RBX::Constraints::WidgetManager::shouldRenderSetDirty(RBX::Constraints::WidgetManager *this)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  volatile signed __int32 *v4; // r15
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rdi
  volatile signed __int32 *v7; // r15

  if ( this->attachments.table_.size_ )
  {
    for ( i = this->attachments.table_.buckets_[this->attachments.table_.bucket_count_].next_; i; i = i->next_ )
    {
      next = i[2].next_;
      v4 = (volatile signed __int32 *)i[3].next_;
      if ( v4 )
        _InterlockedAdd(v4 + 2, 1u);
      RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&next[16]);
      if ( v4 )
      {
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
      }
    }
  }
  if ( this->constraints.table_.size_ )
  {
    for ( j = this->constraints.table_.buckets_[this->constraints.table_.bucket_count_].next_; j; j = j->next_ )
    {
      v6 = j[2].next_;
      v7 = (volatile signed __int32 *)j[3].next_;
      if ( v7 )
        _InterlockedAdd(v7 + 2, 1u);
      RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&v6[17]);
      if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
}


// Address: 0x1406b60 | Name: _ZN3RBX11Constraints13WidgetManager12setShowWeldsEb
void __fastcall RBX::Constraints::WidgetManager::setShowWelds(RBX::Constraints::WidgetManager *this, bool value)
{
  this->showWelds = value;
  RBX::Constraints::WidgetManager::shouldRenderSetDirty(this);
}


// Address: 0x1406b70 | Name: _ZN3RBX11Constraints13WidgetManager23setConstraintsDrawOnTopEb
void __fastcall RBX::Constraints::WidgetManager::setConstraintsDrawOnTop(
        RBX::Constraints::WidgetManager *this,
        bool value)
{
  this->constraintsDrawOnTop = value;
  RBX::Constraints::WidgetManager::shouldRenderSetDirty(this);
}


// Address: 0x1406b80 | Name: _ZN3RBX11Constraints13WidgetManager24setConstraintWidgetScaleEf
void __fastcall RBX::Constraints::WidgetManager::setConstraintWidgetScale(
        RBX::Constraints::WidgetManager *this,
        float a2,
        float scale)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  double v6; // xmm1_8
  float v7; // [rsp+4h] [rbp-14h] BYREF
  int v8; // [rsp+8h] [rbp-10h] BYREF
  int v9; // [rsp+Ch] [rbp-Ch] BYREF

  v7 = a2;
  v8 = 1114024192;
  v3 = (float *)&v8;
  if ( a2 < 57.665039 )
    v3 = &v7;
  v4 = (float *)&v9;
  if ( *v3 > 0.44444445 )
    v4 = v3;
  v9 = 1055100473;
  v5 = *v4;
  v7 = v5;
  *(_QWORD *)&v6 = LODWORD(this->constraintWidgetScale);
  if ( *(float *)&v6 != v5 )
  {
    this->constraintWidgetScale = v5;
    rbx::signal<void ()(float)>::operator()(&this->constraintWidgetScaleChanged, v5, v6);
    RBX::Constraints::WidgetManager::shouldRenderSetDirty(this);
  }
}


// Address: 0x1406c10 | Name: _ZN3RBX11Constraints13WidgetManager30incrementConstraintWidgetScaleEv
void __fastcall RBX::Constraints::WidgetManager::incrementConstraintWidgetScale(RBX::Constraints::WidgetManager *this)
{
  double v1; // xmm1_8
  float *v2; // rcx
  float *v3; // rax
  float v4; // eax
  float v5; // [rsp+4h] [rbp-14h] BYREF
  int v6; // [rsp+8h] [rbp-10h] BYREF
  int v7; // [rsp+Ch] [rbp-Ch] BYREF

  *(_QWORD *)&v1 = LODWORD(this->constraintWidgetScale);
  v5 = 1.5 * *(float *)&v1;
  v7 = 1055100473;
  v6 = 1114024192;
  v2 = (float *)&v6;
  if ( (float)(1.5 * *(float *)&v1) < 57.665039 )
    v2 = &v5;
  v3 = (float *)&v7;
  if ( *v2 > 0.44444445 )
    v3 = v2;
  v4 = *v3;
  v5 = v4;
  if ( *(float *)&v1 != v4 )
  {
    this->constraintWidgetScale = v4;
    rbx::signal<void ()(float)>::operator()(&this->constraintWidgetScaleChanged, v4, v1);
    RBX::Constraints::WidgetManager::shouldRenderSetDirty(this);
  }
}


// Address: 0x1406ca0 | Name: _ZN3RBX11Constraints13WidgetManager30decrementConstraintWidgetScaleEv
void __fastcall RBX::Constraints::WidgetManager::decrementConstraintWidgetScale(RBX::Constraints::WidgetManager *this)
{
  double v1; // xmm1_8
  float *v2; // rcx
  float *v3; // rax
  float v4; // eax
  float v5; // [rsp+4h] [rbp-14h] BYREF
  int v6; // [rsp+8h] [rbp-10h] BYREF
  int v7; // [rsp+Ch] [rbp-Ch] BYREF

  *(_QWORD *)&v1 = LODWORD(this->constraintWidgetScale);
  v5 = this->constraintWidgetScale / 1.5;
  v7 = 1055100473;
  v6 = 1114024192;
  v2 = (float *)&v6;
  if ( v5 < 57.665039 )
    v2 = &v5;
  v3 = (float *)&v7;
  if ( *v2 > 0.44444445 )
    v3 = v2;
  v4 = *v3;
  v5 = v4;
  if ( *(float *)&v1 != v4 )
  {
    this->constraintWidgetScale = v4;
    rbx::signal<void ()(float)>::operator()(&this->constraintWidgetScaleChanged, v4, v1);
    RBX::Constraints::WidgetManager::shouldRenderSetDirty(this);
  }
}


// Address: 0x1406d30 | Name: _ZN3RBX11Constraints13WidgetManager15onInstanceAddedEPNS_8InstanceE
void __fastcall RBX::Constraints::WidgetManager::onInstanceAdded(
        RBX::Constraints::WidgetManager *this,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Attachment> >,boost::shared_ptr<RBX::Attachment>,boost::hash<boost::shared_ptr<RBX::Attachment> >,std::equal_to<boost::shared_ptr<RBX::Attachment> > > >::emplace_return v4; // rax
  boost::detail::sp_counted_base *pi; // r15
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::Constraint> >,boost::shared_ptr<RBX::Constraints::Constraint>,boost::hash<boost::shared_ptr<RBX::Constraints::Constraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::Constraint> > > >::emplace_return v8; // rax
  boost::detail::sp_counted_base *v9; // r15
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::WeldConstraint> >,boost::shared_ptr<RBX::Constraints::WeldConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::WeldConstraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::WeldConstraint> > > >::emplace_return v12; // rax
  boost::detail::sp_counted_base *v13; // r15
  const RBX::Reflection::ClassDescriptor *v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> >,boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> > > >::emplace_return v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  boost::shared_ptr<RBX::Attachment> args; // [rsp+8h] [rbp-30h] BYREF

  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::shared_from<RBX::Attachment>(&args.px, (RBX::Attachment *)instance);
      v4 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Attachment>>,boost::shared_ptr<RBX::Attachment>,boost::hash<boost::shared_ptr<RBX::Attachment>>,std::equal_to<boost::shared_ptr<RBX::Attachment>>>>::emplace_impl<boost::shared_ptr<RBX::Attachment>>(
             &this->attachments.table_,
             &args,
             &args);
      pi = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Attachment> *, _QWORD))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            &args,
            *(_QWORD *)&v4.second);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  v6 = instance->descriptor;
  v7 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                            + 364) )
    {
      RBX::shared_from<RBX::Constraints::Constraint>((RBX::Constraints::Constraint *)instance);
      v8 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::Constraint>>,boost::shared_ptr<RBX::Constraints::Constraint>,boost::hash<boost::shared_ptr<RBX::Constraints::Constraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::Constraint>>>>::emplace_impl<boost::shared_ptr<RBX::Constraints::Constraint>>(
             &this->constraints.table_,
             (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::Constraint> >,boost::shared_ptr<RBX::Constraints::Constraint>,boost::hash<boost::shared_ptr<RBX::Constraints::Constraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::Constraint> > > >::key_type *)&args,
             (boost::shared_ptr<RBX::Constraints::Constraint> *)&args);
      v9 = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Attachment> *, _QWORD))v9->_vptr$sp_counted_base
           + 2))(
            v9,
            &args,
            *(_QWORD *)&v8.second);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
        }
      }
    }
  }
  v10 = instance->descriptor;
  v11 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                              + 364) )
    {
      RBX::shared_from<RBX::Constraints::WeldConstraint>((RBX::Constraints::WeldConstraint *)instance);
      v12 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::WeldConstraint>>,boost::shared_ptr<RBX::Constraints::WeldConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::WeldConstraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::WeldConstraint>>>>::emplace_impl<boost::shared_ptr<RBX::Constraints::WeldConstraint>>(
              &this->weldConstraints.table_,
              (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::WeldConstraint> >,boost::shared_ptr<RBX::Constraints::WeldConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::WeldConstraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::WeldConstraint> > > >::key_type *)&args,
              (boost::shared_ptr<RBX::Constraints::WeldConstraint> *)&args);
      v13 = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Attachment> *, _QWORD))v13->_vptr$sp_counted_base
           + 2))(
            v13,
            &args,
            *(_QWORD *)&v12.second);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
    }
  }
  v14 = instance->descriptor;
  v15 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                              + 364) )
    {
      RBX::shared_from<RBX::Constraints::NoCollisionConstraint>((RBX::Constraints::NoCollisionConstraint *)instance);
      v16 = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>,boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>>>::emplace_impl<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>(
              &this->noCollisionConstraints.table_,
              (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> >,boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> > > >::key_type *)&args,
              (boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> *)&args);
      v17 = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Attachment> *, _QWORD))v17->_vptr$sp_counted_base
           + 2))(
            v17,
            &args,
            *(_QWORD *)&v16.second);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
    }
  }
}


// Address: 0x1407050 | Name: _ZN3RBX11Constraints13WidgetManager17onInstanceRemovedEPNS_8InstanceE
void __fastcall RBX::Constraints::WidgetManager::onInstanceRemoved(
        RBX::Constraints::WidgetManager *this,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // r15
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  boost::detail::sp_counted_base *v7; // r15
  const RBX::Reflection::ClassDescriptor *v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  boost::detail::sp_counted_base *v10; // r15
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Attachment> >,boost::shared_ptr<RBX::Attachment>,boost::hash<boost::shared_ptr<RBX::Attachment> >,std::equal_to<boost::shared_ptr<RBX::Attachment> > > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::shared_from<RBX::Attachment>(&k.px, (RBX::Attachment *)instance);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Attachment>>,boost::shared_ptr<RBX::Attachment>,boost::hash<boost::shared_ptr<RBX::Attachment>>,std::equal_to<boost::shared_ptr<RBX::Attachment>>>>::erase_key(
        &this->attachments.table_,
        &k);
      pi = k.pn.pi_;
      if ( k.pn.pi_ )
      {
        if ( !_InterlockedSub(&k.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  v5 = instance->descriptor;
  v6 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                            + 364) )
    {
      RBX::shared_from<RBX::Constraints::Constraint>((RBX::Constraints::Constraint *)instance);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::Constraint>>,boost::shared_ptr<RBX::Constraints::Constraint>,boost::hash<boost::shared_ptr<RBX::Constraints::Constraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::Constraint>>>>::erase_key(
        &this->constraints.table_,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::Constraint> >,boost::shared_ptr<RBX::Constraints::Constraint>,boost::hash<boost::shared_ptr<RBX::Constraints::Constraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::Constraint> > > >::key_type *)&k);
      v7 = k.pn.pi_;
      if ( k.pn.pi_ )
      {
        if ( !_InterlockedSub(&k.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
      }
    }
  }
  v8 = instance->descriptor;
  v9 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                            + 364) )
    {
      RBX::shared_from<RBX::Constraints::WeldConstraint>((RBX::Constraints::WeldConstraint *)instance);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::WeldConstraint>>,boost::shared_ptr<RBX::Constraints::WeldConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::WeldConstraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::WeldConstraint>>>>::erase_key(
        &this->weldConstraints.table_,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::WeldConstraint> >,boost::shared_ptr<RBX::Constraints::WeldConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::WeldConstraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::WeldConstraint> > > >::key_type *)&k);
      v10 = k.pn.pi_;
      if ( k.pn.pi_ )
      {
        if ( !_InterlockedSub(&k.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
          if ( !_InterlockedSub(&v10->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        }
      }
    }
  }
  v11 = instance->descriptor;
  v12 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      RBX::shared_from<RBX::Constraints::NoCollisionConstraint>((RBX::Constraints::NoCollisionConstraint *)instance);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>,boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>,std::equal_to<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>>>>::erase_key(
        &this->noCollisionConstraints.table_,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> >,boost::shared_ptr<RBX::Constraints::NoCollisionConstraint>,boost::hash<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> >,std::equal_to<boost::shared_ptr<RBX::Constraints::NoCollisionConstraint> > > >::key_type *)&k);
      v13 = k.pn.pi_;
      if ( k.pn.pi_ )
      {
        if ( !_InterlockedSub(&k.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
    }
  }
}


// Address: 0x1407360 | Name: _ZNK3RBX11Constraints13WidgetManager7rayCastERNS0_19WidgetRayCastResultERKNS_6RbxRayEb
void __fastcall RBX::Constraints::WidgetManager::rayCast(
        const RBX::Constraints::WidgetManager *this,
        RBX::Constraints::WidgetRayCastResult *result,
        const RBX::RbxRay *ray,
        bool onlyAttachments)
{
  double v4; // xmm0_8
  float constraintWidgetScale; // eax
  bool constraintsDrawOnTop; // dl
  double v8; // xmm0_8
  void **v9; // r14
  void **v10; // rbp
  void **v11; // rbx
  float v12; // eax
  bool v13; // dl
  void **v14; // rbp
  void **v15; // rbx
  void **v16; // rdi
  float v17; // xmm1_4
  boost::unordered::detail::ptr_bucket::link_pointer v18; // rbp
  RBX::Attachment *next; // rbx
  volatile signed __int32 *v20; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rbp
  RBX::Attachment *i; // r13
  RBX::Attachment *v23; // rbx
  volatile signed __int32 *v24; // r12
  RBX::Attachment *v25; // rcx
  float v26; // xmm1_4
  boost::unordered::detail::ptr_bucket::link_pointer v27; // rbp
  RBX::Attachment *v28; // r14
  RBX::Attachment *v29; // rbx
  volatile signed __int32 *v30; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v31; // rbp
  RBX::Attachment *j; // r13
  RBX::Attachment *v33; // rbx
  volatile signed __int32 *v34; // r12
  RBX::Attachment *v35; // [rsp+8h] [rbp-C0h]
  RBX::Constraints::WidgetContext context; // [rsp+18h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+38h] [rbp-90h]
  __int64 v38; // [rsp+48h] [rbp-80h]
  __int128 v39; // [rsp+50h] [rbp-78h]
  RBX::Constraints::WidgetRayCastResult *v40; // [rsp+60h] [rbp-68h]
  void *v41[2]; // [rsp+68h] [rbp-60h]
  void *ptr[2]; // [rsp+78h] [rbp-50h]
  __int128 v43; // [rsp+88h] [rbp-40h]

  if ( stru_2A1CDA0.value )
  {
    constraintWidgetScale = this->constraintWidgetScale;
    constraintsDrawOnTop = this->constraintsDrawOnTop;
    context.pass = RBX::Constraints::WidgetContext::Pass::RayCasting;
    context.onTop = constraintsDrawOnTop;
    context.globalOnTop = constraintsDrawOnTop;
    *(_WORD *)&context.showDetails = 256;
    context.showHandles = 0;
    context.intensity = 1.0;
    context.configs.scale = constraintWidgetScale;
    context._vptr$WidgetContext = (int (**)(void))off_28B1220;
    v38 = *(_QWORD *)&ray->m_direction.y;
    v37 = *(_OWORD *)&ray->m_origin.x;
    v8 = 0.0;
    v39 = 0;
    v40 = result;
    v43 = 0;
    *(_OWORD *)ptr = 0;
    *(_OWORD *)v41 = 0;
    context.attachmentsOnly = onlyAttachments;
    RBX::Constraints::WidgetManager::processWidgets(this, &context);
    if ( this->showConstraintDetails )
      goto LABEL_3;
    v17 = INFINITY;
    if ( this->attachments.table_.size_
      && (v18 = this->attachments.table_.buckets_[this->attachments.table_.bucket_count_].next_) != 0 )
    {
      v17 = INFINITY;
      v35 = 0;
      do
      {
        next = (RBX::Attachment *)v18[2].next_;
        v20 = (volatile signed __int32 *)v18[3].next_;
        if ( v20 )
          _InterlockedAdd(v20 + 2, 1u);
        if ( next->isVisible )
        {
          *(float *)&v8 = RBX::Attachment::intersectInGameAdornWithRay(next, ray);
          if ( v17 > *(float *)&v8 )
          {
            v35 = next;
            v17 = *(float *)&v8;
          }
        }
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, double, float))(*(_QWORD *)v20 + 24LL))(v20, v8, v17);
          }
        }
        v18 = v18->next_;
      }
      while ( v18 );
      if ( this->constraints.table_.size_ )
        goto LABEL_38;
    }
    else
    {
      v35 = 0;
      if ( this->constraints.table_.size_ )
      {
LABEL_38:
        v21 = this->constraints.table_.buckets_[this->constraints.table_.bucket_count_].next_;
        for ( i = 0; v21; v21 = v21->next_ )
        {
          v23 = (RBX::Attachment *)v21[2].next_;
          v24 = (volatile signed __int32 *)v21[3].next_;
          if ( v24 )
            _InterlockedAdd(v24 + 2, 1u);
          if ( BYTE6(v23[1].children.object.px) && BYTE4(v23[1].children.object.px) && BYTE5(v23[1].children.object.px) )
          {
            *(float *)&v8 = (*((float (__fastcall **)(RBX::Attachment *, const RBX::RbxRay *))v23->_vptr$EventSource + 50))(
                              v23,
                              ray);
            if ( v17 > *(float *)&v8 && *(float *)&v8 > 0.0 )
              i = v23;
            else
              *(_QWORD *)&v8 = LODWORD(v17);
            v17 = *(float *)&v8;
          }
          if ( v24 )
          {
            if ( !_InterlockedSub(v24 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
              if ( !_InterlockedSub(v24 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *, double, float))(*(_QWORD *)v24 + 24LL))(v24, v8, v17);
            }
          }
        }
        goto LABEL_58;
      }
    }
    i = 0;
LABEL_58:
    v25 = v35;
    if ( i )
      v25 = i;
    if ( v25 && *(float *)result > v17 )
    {
      *((_QWORD *)result + 1) = v25;
      *(float *)result = v17;
      *((_WORD *)result + 2) = 0;
    }
LABEL_3:
    context._vptr$WidgetContext = (int (**)(void))off_28B1220;
    if ( ptr[1] )
    {
      *(void **)&v43 = ptr[1];
      operator delete(ptr[1]);
    }
    v9 = (void **)v41[0];
    if ( v41[0] )
    {
      v10 = (void **)v41[1];
      if ( v41[1] != v41[0] )
      {
        do
        {
          if ( (*(_BYTE *)(v10 - 3) & 1) != 0 )
            operator delete(*(v10 - 1));
          v11 = v10 - 13;
          if ( (*(_BYTE *)(v10 - 6) & 1) != 0 )
            operator delete(*(v10 - 4));
          v10 -= 13;
        }
        while ( v9 != v11 );
LABEL_23:
        v16 = (void **)v41[0];
LABEL_55:
        v41[1] = v9;
        operator delete(v16);
        return;
      }
      goto LABEL_54;
    }
    return;
  }
  if ( !this->showConstraintDetails )
  {
    v26 = INFINITY;
    if ( this->attachments.table_.size_
      && (v27 = this->attachments.table_.buckets_[this->attachments.table_.bucket_count_].next_) != 0 )
    {
      v26 = INFINITY;
      v28 = 0;
      do
      {
        v29 = (RBX::Attachment *)v27[2].next_;
        v30 = (volatile signed __int32 *)v27[3].next_;
        if ( v30 )
          _InterlockedAdd(v30 + 2, 1u);
        if ( v29->isVisible )
        {
          *(float *)&v4 = RBX::Attachment::intersectInGameAdornWithRay(v29, ray);
          if ( v26 > *(float *)&v4 )
          {
            v26 = *(float *)&v4;
            v28 = v29;
          }
        }
        if ( v30 )
        {
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, double, float))(*(_QWORD *)v30 + 24LL))(v30, v4, v26);
          }
        }
        v27 = v27->next_;
      }
      while ( v27 );
      if ( this->constraints.table_.size_ )
        goto LABEL_77;
    }
    else
    {
      v28 = 0;
      if ( this->constraints.table_.size_ )
      {
LABEL_77:
        v31 = this->constraints.table_.buckets_[this->constraints.table_.bucket_count_].next_;
        for ( j = 0; v31; v31 = v31->next_ )
        {
          v33 = (RBX::Attachment *)v31[2].next_;
          v34 = (volatile signed __int32 *)v31[3].next_;
          if ( v34 )
            _InterlockedAdd(v34 + 2, 1u);
          if ( BYTE6(v33[1].children.object.px) && BYTE4(v33[1].children.object.px) && BYTE5(v33[1].children.object.px) )
          {
            *(float *)&v4 = (*((float (__fastcall **)(RBX::Attachment *, const RBX::RbxRay *))v33->_vptr$EventSource + 50))(
                              v33,
                              ray);
            if ( v26 > *(float *)&v4 && *(float *)&v4 > 0.0 )
              j = v33;
            else
              *(_QWORD *)&v4 = LODWORD(v26);
            v26 = *(float *)&v4;
          }
          if ( v34 )
          {
            if ( !_InterlockedSub(v34 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
              if ( !_InterlockedSub(v34 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *, double, float))(*(_QWORD *)v34 + 24LL))(v34, v4, v26);
            }
          }
        }
        goto LABEL_95;
      }
    }
    j = 0;
LABEL_95:
    if ( j )
      v28 = j;
    *((_QWORD *)result + 1) = v28;
    *(float *)result = v26;
    *((_WORD *)result + 2) = 0;
    return;
  }
  v12 = this->constraintWidgetScale;
  v13 = this->constraintsDrawOnTop;
  context.pass = RBX::Constraints::WidgetContext::Pass::RayCasting;
  context.onTop = v13;
  context.globalOnTop = v13;
  *(_WORD *)&context.showDetails = 256;
  context.showHandles = 0;
  context.intensity = 1.0;
  context.configs.scale = v12;
  context._vptr$WidgetContext = (int (**)(void))off_28B1220;
  v38 = *(_QWORD *)&ray->m_direction.y;
  v37 = *(_OWORD *)&ray->m_origin.x;
  v39 = 0;
  v40 = result;
  v43 = 0;
  *(_OWORD *)ptr = 0;
  *(_OWORD *)v41 = 0;
  context.attachmentsOnly = onlyAttachments;
  RBX::Constraints::WidgetManager::processWidgets(this, &context);
  context._vptr$WidgetContext = (int (**)(void))off_28B1220;
  if ( ptr[1] )
  {
    *(void **)&v43 = ptr[1];
    operator delete(ptr[1]);
  }
  v9 = (void **)v41[0];
  if ( v41[0] )
  {
    v14 = (void **)v41[1];
    if ( v41[1] != v41[0] )
    {
      do
      {
        if ( (*(_BYTE *)(v14 - 3) & 1) != 0 )
          operator delete(*(v14 - 1));
        v15 = v14 - 13;
        if ( (*(_BYTE *)(v14 - 6) & 1) != 0 )
          operator delete(*(v14 - 4));
        v14 -= 13;
      }
      while ( v9 != v15 );
      goto LABEL_23;
    }
LABEL_54:
    v16 = v9;
    goto LABEL_55;
  }
}


// Address: 0x1407be0 | Name: _ZNK3RBX11Constraints13WidgetManager14processWidgetsERNS0_13WidgetContextE
void __fastcall RBX::Constraints::WidgetManager::processWidgets(
        const RBX::Constraints::WidgetManager *this,
        RBX::Constraints::WidgetContext *context)
{
  unsigned __int64 k; // r13
  unsigned __int64 next_low; // r15
  RBX::Constraints::WidgetContext *v4; // r12
  RBX::Workspace *workspace; // rbx
  RBX::Workspace *i; // rax
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v9; // cc
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  unsigned __int64 v12; // rbp
  bool showConstraintDetails; // r14
  unsigned int v14; // r9d
  _QWORD *p_next; // rsi
  unsigned __int8 v16; // r11
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rcx
  _QWORD *v26; // rdi
  unsigned int v27; // ecx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r10
  _QWORD *v32; // rax
  _QWORD *v33; // rsi
  unsigned __int64 v34; // rax
  char v35; // al
  unsigned __int64 v36; // rcx
  _QWORD *v37; // rsi
  unsigned __int64 v38; // rax
  _QWORD *v39; // rbx
  int v40; // edx
  unsigned __int64 v41; // rsi
  float v42; // xmm0_4
  float v43; // xmm2_4
  _BOOL8 v44; // rbp
  float v45; // xmm0_4
  std::__hash_table<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::__unordered_map_hasher<RBX::Attachment *,std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::hash<RBX::Attachment *>,true>,std::__unordered_map_equal<RBX::Attachment *,std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::equal_to<RBX::Attachment *>,true>,std::allocator<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode> > >::size_type v46; // rsi
  __int64 v47; // rcx
  _QWORD *v48; // rax
  unsigned __int64 v49; // rax
  bool *j; // rax
  RBX::Constraints::Constraint *v51; // rdi
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rsi
  unsigned __int8 v55; // bl
  unsigned __int64 v56; // rcx
  _QWORD *v57; // r14
  _QWORD *v58; // rax
  unsigned __int64 v59; // rax
  unsigned __int8 v60; // al
  char v61; // r15
  unsigned __int8 v62; // r12
  RBX::Attachment *Attachment0; // rcx
  unsigned __int64 v64; // rdi
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // r9
  unsigned __int64 v68; // r8
  _QWORD *v69; // rax
  _QWORD *v70; // rbx
  unsigned __int64 v71; // rax
  RBX::Attachment *Attachment1; // r10
  unsigned __int64 v73; // rdi
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rsi
  unsigned __int64 v77; // r9
  unsigned __int64 v78; // r8
  bool v79; // al
  _QWORD *v80; // rax
  _QWORD *v81; // rcx
  unsigned __int64 v82; // rax
  unsigned __int64 value; // r12
  unsigned __int64 v84; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> *v85; // rsi
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> *v87; // rbx
  int v88; // edx
  unsigned __int64 v89; // rax
  float v90; // xmm0_4
  float v91; // xmm2_4
  float v92; // xmm1_4
  _BOOL8 v93; // rbp
  unsigned __int64 v94; // rbp
  float v95; // xmm0_4
  std::__hash_table<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::__unordered_map_hasher<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::hash<RBX::Constraints::Constraint *>,true>,std::__unordered_map_equal<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::equal_to<RBX::Constraints::Constraint *>,true>,std::allocator<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode> > >::size_type v96; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> **v97; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> *v98; // rax
  unsigned __int64 v99; // rax
  RBX::Attachment *v100; // rax
  RBX::Attachment *v101; // rax
  __int64 *v102; // r14
  unsigned __int64 v103; // rbx
  __int16 v104; // bp
  int v105; // xmm0_4
  unsigned __int8 v106; // al
  char v107; // al
  unsigned __int64 v108; // rdx
  unsigned __int64 v109; // rbp
  unsigned __int64 v110; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v111; // rsi
  unsigned __int64 v112; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v113; // r12
  unsigned __int64 v114; // rax
  float v115; // xmm0_4
  float v116; // xmm2_4
  float v117; // xmm1_4
  _BOOL8 v118; // rbx
  unsigned __int64 v119; // rbx
  float v120; // xmm0_4
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> >::size_type v121; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v122; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v123; // rax
  unsigned __int64 v124; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *>::__next_pointer v125; // rbp
  RBX::Constraints::Constraint *v126; // r14
  int v127; // ebx
  int next_low_high; // eax
  int v129; // xmm0_4
  int v130; // ebx
  unsigned __int8 v131; // al
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> *v132; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> **v133; // rdi
  _QWORD *v134; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v135; // rbp
  _QWORD *v136; // rbx
  void *v137; // rdi
  bool *p_attachmentsOnly; // rsi
  const RBX::Constraints::WidgetManager *v139; // rdx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer v140; // r13
  RBX::PartInstance *v141; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v143; // rax
  __int64 v144; // rdi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v145; // rbx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v146; // rdi
  _QWORD *v147; // rax
  volatile signed __int32 *v148; // rax
  unsigned __int64 v149; // rdi
  unsigned __int64 v150; // rdx
  unsigned __int64 v151; // rcx
  unsigned __int64 v152; // rbp
  unsigned __int64 v153; // rsi
  unsigned __int64 *v154; // rax
  unsigned __int64 v155; // rax
  unsigned __int64 v156; // rbx
  unsigned __int64 v157; // rcx
  unsigned __int64 v158; // r14
  unsigned __int64 v159; // rbp
  unsigned __int64 v160; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v161; // rsi
  unsigned __int64 v162; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v163; // r12
  unsigned __int64 v164; // rax
  float v165; // xmm0_4
  float v166; // xmm2_4
  float v167; // xmm1_4
  _BOOL8 v168; // rbx
  float v169; // xmm0_4
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> >::size_type v170; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v171; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v172; // rax
  unsigned __int64 v173; // rax
  RBX::PartInstance *v174; // r12
  unsigned __int64 v175; // rdx
  unsigned __int64 v176; // rbp
  unsigned __int64 v177; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v178; // rsi
  unsigned __int64 v179; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v180; // r14
  unsigned __int64 v181; // rax
  float v182; // xmm0_4
  float v183; // xmm2_4
  float v184; // xmm1_4
  _BOOL8 v185; // rbx
  unsigned __int64 v186; // rbx
  float v187; // xmm0_4
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> >::size_type v188; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v189; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v190; // rax
  unsigned __int64 v191; // rax
  char v192; // r14
  char v193; // cl
  unsigned __int8 v194; // bl
  RBX::PartInstance *Part0; // rax
  unsigned __int64 v196; // rbp
  RBX::PartInstance *v197; // rcx
  unsigned __int64 v198; // rax
  unsigned __int64 v199; // rdx
  unsigned __int64 v200; // rsi
  unsigned __int64 v201; // r8
  unsigned __int64 v202; // r9
  _QWORD *v203; // rax
  _QWORD *v204; // rdi
  unsigned __int64 v205; // rax
  RBX::PartInstance *Part1; // rcx
  unsigned __int64 v207; // rbp
  unsigned __int64 v208; // rdx
  unsigned __int64 v209; // rsi
  unsigned __int64 v210; // r8
  unsigned __int64 v211; // r9
  _QWORD *v212; // rax
  _QWORD *v213; // rdi
  unsigned __int64 v214; // rax
  unsigned __int8 v215; // al
  float v216; // xmm0_4
  unsigned __int8 v217; // al
  char v218; // bl
  _QWORD *v219; // r15
  volatile signed __int32 *v220; // rax
  unsigned __int64 v221; // rdi
  unsigned __int64 v222; // rdx
  unsigned __int64 v223; // rcx
  unsigned __int64 v224; // rbp
  unsigned __int64 v225; // rsi
  _QWORD *v226; // rax
  _QWORD *v227; // r12
  unsigned __int64 v228; // rax
  RBX::PartInstance *v229; // rbx
  unsigned __int64 v230; // rcx
  unsigned __int64 v231; // r14
  unsigned __int64 v232; // rbp
  unsigned __int64 v233; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v234; // rsi
  unsigned __int64 v235; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v236; // rsi
  unsigned __int64 v237; // rax
  float v238; // xmm0_4
  float v239; // xmm2_4
  float v240; // xmm1_4
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v241; // r13
  _BOOL8 v242; // rbx
  unsigned __int64 v243; // rbx
  float v244; // xmm0_4
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> >::size_type v245; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v246; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v247; // rax
  unsigned __int64 v248; // rax
  unsigned __int64 v249; // rdx
  unsigned __int64 v250; // rbp
  unsigned __int64 v251; // rbx
  unsigned __int64 v252; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v253; // rsi
  unsigned __int64 v254; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v255; // rsi
  unsigned __int64 v256; // rax
  float v257; // xmm0_4
  float v258; // xmm2_4
  float v259; // xmm1_4
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v260; // r14
  _BOOL8 v261; // r13
  float v262; // xmm0_4
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> >::size_type v263; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v264; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v265; // rax
  unsigned __int64 v266; // rax
  char v267; // r14
  char v268; // cl
  unsigned __int8 v269; // bl
  RBX::PartInstance *v270; // rax
  unsigned __int64 v271; // rbp
  RBX::PartInstance *v272; // rcx
  unsigned __int64 v273; // rax
  unsigned __int64 v274; // rdx
  unsigned __int64 v275; // rsi
  unsigned __int64 v276; // r8
  unsigned __int64 v277; // r9
  _QWORD *v278; // rax
  _QWORD *v279; // rdi
  unsigned __int64 v280; // rax
  RBX::PartInstance *v281; // rcx
  unsigned __int64 v282; // rbp
  unsigned __int64 v283; // rdx
  unsigned __int64 v284; // rsi
  unsigned __int64 v285; // r8
  unsigned __int64 v286; // r9
  _QWORD *v287; // rax
  _QWORD *v288; // rdi
  unsigned __int64 v289; // rax
  unsigned __int8 v290; // al
  RBX::Constraints::WidgetContext *v291; // rdi
  float v292; // xmm0_4
  unsigned __int8 v293; // al
  char v294; // bl
  bool isCounterpartKeyDown; // [rsp+Fh] [rbp-1B9h]
  bool v296; // [rsp+Fh] [rbp-1B9h]
  unsigned __int8 v297; // [rsp+10h] [rbp-1B8h]
  RBX::Constraints::Constraint *v298; // [rsp+10h] [rbp-1B8h]
  RBX::Constraints::WeldConstraint *v299; // [rsp+10h] [rbp-1B8h]
  RBX::Constraints::NoCollisionConstraint *v300; // [rsp+10h] [rbp-1B8h]
  boost::shared_ptr<RBX::Instance>::element_type *v301; // [rsp+18h] [rbp-1B0h]
  RBX::Constraints::WidgetContext::Pass pass; // [rsp+24h] [rbp-1A4h]
  unsigned __int8 v303; // [rsp+28h] [rbp-1A0h]
  volatile signed __int32 *v304; // [rsp+28h] [rbp-1A0h]
  volatile signed __int32 *v305; // [rsp+28h] [rbp-1A0h]
  bool v306; // [rsp+37h] [rbp-191h]
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > v308; // [rsp+40h] [rbp-188h] BYREF
  __int64 v309; // [rsp+68h] [rbp-160h]
  __int64 v310; // [rsp+70h] [rbp-158h]
  _QWORD *v311; // [rsp+78h] [rbp-150h]
  bool *v312; // [rsp+80h] [rbp-148h]
  const RBX::Constraints::WidgetManager *v313; // [rsp+88h] [rbp-140h]
  std::__hash_table<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::__unordered_map_hasher<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::hash<RBX::Constraints::Constraint *>,true>,std::__unordered_map_equal<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::equal_to<RBX::Constraints::Constraint *>,true>,std::allocator<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode> > > v314; // [rsp+90h] [rbp-138h] BYREF
  RBX::Part v315; // [rsp+C0h] [rbp-108h] BYREF
  RBX::Part v316; // [rsp+130h] [rbp-98h] BYREF

  v4 = context;
  v313 = this;
  pass = context->pass;
  workspace = this->workspace;
  if ( workspace )
  {
    for ( i = (RBX::Workspace *)*((_QWORD *)workspace + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
      workspace = i;
    v7 = *((_QWORD *)workspace + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v9 = *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
    px = 0;
    if ( v9 )
      px = RBX::ServiceProvider::refByClass<RBX::Selection>(workspace)->px;
  }
  else
  {
    px = 0;
  }
  v11 = px;
  LODWORD(v12) = (_DWORD)v313;
  v309 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v313->workspace + 103) + 64LL))(*((_QWORD *)v313->workspace
                                                                                           + 103));
  showConstraintDetails = v313->showConstraintDetails;
  isCounterpartKeyDown = RBX::AttachmentTool::isCounterpartKeyDown(v313->workspace);
  memset(&v308, 0, 32);
  v308.__p3_.__value_ = 1.0;
  v301 = v11;
  if ( showConstraintDetails )
  {
    memset(&v315, 0, 32);
    v315.surfaceType.data[0] = 1065353216;
    if ( v313->attachments.table_.size_ )
    {
      p_next = &v313->attachments.table_.buckets_[v313->attachments.table_.bucket_count_].next_->next_;
      if ( p_next )
      {
        v16 = !isCounterpartKeyDown;
        v310 = 0;
        k = 0;
        LOBYTE(v312) = !isCounterpartKeyDown;
        while ( 1 )
        {
          v17 = p_next[2];
          v18 = *(_QWORD *)(v17 + 88);
          if ( v18 )
            break;
LABEL_104:
          p_next = (_QWORD *)*p_next;
          if ( !p_next )
            goto LABEL_105;
        }
        v311 = p_next;
        v19 = (0x9DDFEA08EB382D69LL * (HIDWORD(v17) ^ (8 * (v17 & 0x1FFFFFFF) + 8))) >> 47;
        v20 = 0x9DDFEA08EB382D69LL
            * (v19 ^ HIDWORD(v17) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v17) ^ (8 * (v17 & 0x1FFFFFFF) + 8))));
        v21 = 0x9DDFEA08EB382D69LL * (v20 ^ (v20 >> 47));
        LODWORD(v22) = (_DWORD)v301;
        v23 = *(_QWORD *)&v301[1].archivable;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( (v23 & (v23 - 1)) != 0 )
          {
            v25 = 0x9DDFEA08EB382D69LL
                * (v20
                 ^ ((0x9DDFEA08EB382D69LL
                   * (v19 ^ HIDWORD(v17) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v17) ^ (8 * (v17 & 0x1FFFFFFF) + 8))))) >> 47));
            if ( v21 >= v23 )
              v25 = v21 % v23;
          }
          else
          {
            v25 = v21 & v24;
          }
          v22 = *(_QWORD *)(*(_QWORD *)&v301[1].guid + 8 * v25);
          if ( v22 )
          {
            v26 = *(_QWORD **)v22;
            if ( *(_QWORD *)v22 )
            {
              do
              {
                v22 = v26[1];
                if ( v21 == v22 )
                {
                  if ( v26[2] == v17 )
                    goto LABEL_30;
                }
                else if ( (v23 & v24) != 0 )
                {
                  if ( v22 >= v23 )
                    v22 %= v23;
                  if ( v22 != v25 )
                    break;
                }
                else
                {
                  v22 &= v24;
                  if ( v22 != v25 )
                    break;
                }
                v26 = (_QWORD *)*v26;
              }
              while ( v26 );
            }
          }
        }
        v26 = 0;
LABEL_30:
        LOBYTE(v22) = v26 != 0;
        v27 = v22;
        LOBYTE(v27) = (4 * (v26 != 0)) | v14 & 0xF0 | (8 * (v26 != 0));
        v297 = (v26 != 0) | v297 & 0xFE;
        v14 = v27;
        LOBYTE(v14) = v27 | 5;
        if ( v17 == v309 )
        {
          LOBYTE(v12) = 2;
          if ( v16 | (unsigned __int8)v22 )
          {
LABEL_54:
            v35 = v14;
            if ( v26 )
            {
              v35 = v14 | 3;
              if ( v16 )
                goto LABEL_57;
            }
            else if ( v16 )
            {
LABEL_57:
              if ( k )
              {
                v36 = k - 1;
                if ( (k & (k - 1)) != 0 )
                {
                  next_low = v21;
                  if ( v21 >= k )
                    next_low = v21 % k;
                }
                else
                {
                  next_low = v21 & v36;
                }
                v37 = *(_QWORD **)(*(_QWORD *)&v315.type + 8 * next_low);
                if ( v37 )
                {
                  while ( 1 )
                  {
                    v37 = (_QWORD *)*v37;
                    if ( !v37 )
                      break;
                    v38 = v37[1];
                    if ( v38 != v21 )
                    {
                      if ( (k & v36) == 0 )
                      {
                        v38 &= v36;
LABEL_73:
                        if ( v38 != next_low )
                          break;
                        goto LABEL_70;
                      }
                      if ( v38 < k )
                        goto LABEL_73;
                      if ( v38 % k != next_low )
                        break;
                    }
LABEL_70:
                    if ( v37[2] == v17 )
                    {
                      v16 = (unsigned __int8)v312;
                      p_next = v311;
                      goto LABEL_104;
                    }
                  }
                }
              }
              v303 = v14;
              v39 = operator new(0x20u);
              v40 = (unsigned __int8)v12 << 8;
              LOBYTE(v14) = v303;
              v41 = v310 + 1;
              if ( v310 + 1 < 0 )
                v42 = (float)(int)((v41 >> 1) | v41 & 1) + (float)(int)((v41 >> 1) | v41 & 1);
              else
                v42 = (float)(int)v41;
              v39[2] = v17;
              *((_WORD *)v39 + 12) = v40 | v303;
              *((_BYTE *)v39 + 26) = (v40 | (v297 << 16) | (unsigned int)v303) >> 16;
              v39[1] = v21;
              *v39 = 0;
              if ( (k & 0x8000000000000000LL) != 0LL )
                v43 = (float)(int)((k >> 1) | k & 1) + (float)(int)((k >> 1) | k & 1);
              else
                v43 = (float)(int)k;
              p_next = v311;
              if ( !k || v42 > (float)(v43 * *(float *)v315.surfaceType.data) )
              {
                v44 = k < 3 || (k & (k - 1)) != 0;
                v12 = (2 * k) | v44;
                v45 = ceilf(v42 / *(float *)v315.surfaceType.data);
                v46 = (unsigned int)(int)v45;
                if ( v45 >= 9.223372e18 )
                  v46 = (unsigned int)(int)(float)(v45 - 9.223372e18) ^ 0x8000000000000000LL;
                if ( v12 >= v46 )
                  v46 = v12;
                std::__hash_table<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::__unordered_map_hasher<RBX::Attachment *,std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::hash<RBX::Attachment *>,true>,std::__unordered_map_equal<RBX::Attachment *,std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::equal_to<RBX::Attachment *>,true>,std::allocator<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>>>::rehash(
                  (std::__hash_table<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::__unordered_map_hasher<RBX::Attachment *,std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::hash<RBX::Attachment *>,true>,std::__unordered_map_equal<RBX::Attachment *,std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,std::equal_to<RBX::Attachment *>,true>,std::allocator<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode> > > *)&v315,
                  v46);
                k = *(_QWORD *)&v315.gridSize.y;
                p_next = v311;
                LOBYTE(v14) = v303;
                if ( (*(_QWORD *)&v315.gridSize.y & (*(_QWORD *)&v315.gridSize.y - 1LL)) != 0 )
                {
                  if ( v21 >= *(_QWORD *)&v315.gridSize.y )
                    next_low = v21 % *(_QWORD *)&v315.gridSize.y;
                  else
                    next_low = v21;
                }
                else
                {
                  next_low = v21 & (*(_QWORD *)&v315.gridSize.y - 1LL);
                }
              }
              v47 = *(_QWORD *)&v315.type;
              v48 = *(_QWORD **)(*(_QWORD *)&v315.type + 8 * next_low);
              if ( v48 )
              {
                *v39 = *v48;
                v16 = (unsigned __int8)v312;
              }
              else
              {
                *v39 = *(_QWORD *)&v315.color.r;
                *(_QWORD *)&v315.color.r = v39;
                *(_QWORD *)(v47 + 8 * next_low) = &v315.color;
                v16 = (unsigned __int8)v312;
                if ( !*v39 )
                {
LABEL_103:
                  v310 = ++*(_QWORD *)&v315.color.b;
                  goto LABEL_104;
                }
                v49 = *(_QWORD *)(*v39 + 8LL);
                if ( (k & (k - 1)) != 0 )
                {
                  if ( v49 >= k )
                    v49 %= k;
                }
                else
                {
                  v49 &= k - 1;
                }
                v48 = (_QWORD *)(*(_QWORD *)&v315.type + 8 * v49);
              }
              *v48 = v39;
              goto LABEL_103;
            }
            LOBYTE(v14) = v35;
            goto LABEL_57;
          }
        }
        else
        {
          v14 = v27;
          LODWORD(v12) = v22;
          if ( v16 | (unsigned __int8)v22 )
            goto LABEL_54;
        }
        if ( !v23 )
          goto LABEL_54;
        next_low = v14;
        v28 = 0x9DDFEA08EB382D69LL
            * (((0x9DDFEA08EB382D69LL * (HIDWORD(v18) ^ (8 * (v18 & 0x1FFFFFFF) + 8))) >> 47)
             ^ HIDWORD(v18)
             ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v18) ^ (8 * (v18 & 0x1FFFFFFF) + 8))));
        v29 = 0x9DDFEA08EB382D69LL * (v28 ^ (v28 >> 47));
        v30 = v23 - 1;
        if ( (v23 & (v23 - 1)) != 0 )
        {
          v31 = 0x9DDFEA08EB382D69LL
              * (v28
               ^ ((0x9DDFEA08EB382D69LL
                 * (((0x9DDFEA08EB382D69LL * (HIDWORD(v18) ^ (8 * (v18 & 0x1FFFFFFF) + 8))) >> 47)
                  ^ HIDWORD(v18)
                  ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v18) ^ (8 * (v18 & 0x1FFFFFFF) + 8))))) >> 47));
          if ( v29 >= v23 )
            v31 = v29 % v23;
        }
        else
        {
          v31 = v29 & v30;
        }
        v32 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v31);
        if ( !v32 || (v33 = (_QWORD *)*v32) == 0 )
        {
LABEL_53:
          LOBYTE(v14) = next_low;
          goto LABEL_54;
        }
        while ( 1 )
        {
          v34 = v33[1];
          if ( v29 == v34 )
          {
            if ( v33[2] == v18 )
            {
              LOBYTE(v12) = (v17 == v309) + 1;
              goto LABEL_53;
            }
          }
          else
          {
            if ( (v23 & v30) == 0 )
            {
              v34 &= v30;
LABEL_51:
              if ( v34 != v31 )
                goto LABEL_53;
              goto LABEL_52;
            }
            if ( v34 < v23 )
              goto LABEL_51;
            if ( v34 % v23 != v31 )
              goto LABEL_53;
          }
LABEL_52:
          v33 = (_QWORD *)*v33;
          if ( !v33 )
            goto LABEL_53;
        }
      }
    }
LABEL_105:
    memset(&v314, 0, 32);
    v314.__p3_.__value_ = 1.0;
    v4 = context;
    if ( v313->constraints.table_.size_ )
    {
      for ( j = (bool *)v313->constraints.table_.buckets_[v313->constraints.table_.bucket_count_].next_; j; j = *(bool **)j )
      {
        v51 = (RBX::Constraints::Constraint *)*((_QWORD *)j + 2);
        if ( !v51->isValid )
          continue;
        v312 = j;
        v52 = (0x9DDFEA08EB382D69LL * (((unsigned __int64)v51 >> 32) ^ (8LL * ((unsigned int)v51 & 0x1FFFFFFF) + 8))) >> 47;
        v53 = 0x9DDFEA08EB382D69LL
            * (v52
             ^ ((unsigned __int64)v51 >> 32)
             ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v51 >> 32) ^ (8LL * ((unsigned int)v51 & 0x1FFFFFFF) + 8))));
        k = 0x9DDFEA08EB382D69LL * (v53 ^ (v53 >> 47));
        v54 = *(_QWORD *)&v301[1].archivable;
        if ( v54 )
        {
          v12 = v54 - 1;
          v55 = v303;
          if ( (v54 & (v54 - 1)) != 0 )
          {
            v56 = 0x9DDFEA08EB382D69LL
                * (v53
                 ^ ((0x9DDFEA08EB382D69LL
                   * (v52
                    ^ ((unsigned __int64)v51 >> 32)
                    ^ (0x9DDFEA08EB382D69LL
                     * (((unsigned __int64)v51 >> 32) ^ (8LL * ((unsigned int)v51 & 0x1FFFFFFF) + 8))))) >> 47));
            if ( k >= v54 )
              v56 = k % v54;
          }
          else
          {
            v56 = k & v12;
          }
          v58 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v56);
          if ( v58 )
          {
            v57 = (_QWORD *)*v58;
            if ( *v58 )
            {
              do
              {
                v59 = v57[1];
                if ( k == v59 )
                {
                  if ( (RBX::Constraints::Constraint *)v57[2] == v51 )
                    goto LABEL_127;
                }
                else if ( (v54 & v12) != 0 )
                {
                  if ( v59 >= v54 )
                    v59 %= v54;
                  if ( v59 != v56 )
                    break;
                }
                else if ( (v12 & v59) != v56 )
                {
                  break;
                }
                v57 = (_QWORD *)*v57;
              }
              while ( v57 );
            }
          }
          v57 = 0;
        }
        else
        {
          v57 = 0;
          v55 = v303;
        }
LABEL_127:
        LOBYTE(v12) = v57 != 0;
        v60 = (4 * (v57 != 0)) | v55 & 0xF0 | (8 * (v57 != 0));
        if ( v57 )
          v60 = (4 * (v57 != 0)) | v55 & 0xF0 | (8 * (v57 != 0)) | 3;
        v61 = next_low & 0xFE;
        if ( !isCounterpartKeyDown )
          v60 = (4 * (v57 != 0)) | v55 & 0xF0 | (8 * (v57 != 0));
        LOBYTE(next_low) = v12 | v61;
        v62 = v60 | 5;
        v306 = v309 == (_QWORD)v51;
        if ( (RBX::Constraints::Constraint *)v309 != v51 )
          v62 = v60;
        LOBYTE(v310) = 2;
        if ( (RBX::Constraints::Constraint *)v309 != v51 )
          LOBYTE(v310) = v57 != 0;
        v298 = v51;
        LOBYTE(v311) = next_low;
        if ( !v57 )
        {
          Attachment0 = RBX::Constraints::Constraint::getAttachment0(v51);
          v64 = *(_QWORD *)&v301[1].archivable;
          if ( v64 )
          {
            v65 = 0x9DDFEA08EB382D69LL
                * (((0x9DDFEA08EB382D69LL
                   * (((unsigned __int64)Attachment0 >> 32) ^ (8LL * ((unsigned int)Attachment0 & 0x1FFFFFFF) + 8))) >> 47)
                 ^ ((unsigned __int64)Attachment0 >> 32)
                 ^ (0x9DDFEA08EB382D69LL
                  * (((unsigned __int64)Attachment0 >> 32) ^ (8LL * ((unsigned int)Attachment0 & 0x1FFFFFFF) + 8))));
            v66 = 0x9DDFEA08EB382D69LL * (v65 ^ (v65 >> 47));
            v67 = v64 - 1;
            if ( (v64 & (v64 - 1)) != 0 )
            {
              v68 = 0x9DDFEA08EB382D69LL
                  * (v65
                   ^ ((0x9DDFEA08EB382D69LL
                     * (((0x9DDFEA08EB382D69LL
                        * (((unsigned __int64)Attachment0 >> 32) ^ (8LL * ((unsigned int)Attachment0 & 0x1FFFFFFF) + 8))) >> 47)
                      ^ ((unsigned __int64)Attachment0 >> 32)
                      ^ (0x9DDFEA08EB382D69LL
                       * (((unsigned __int64)Attachment0 >> 32) ^ (8LL * ((unsigned int)Attachment0 & 0x1FFFFFFF) + 8))))) >> 47));
              if ( v66 >= v64 )
                v68 = v66 % v64;
            }
            else
            {
              v68 = v66 & v67;
            }
            v69 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v68);
            if ( v69 )
            {
              v70 = (_QWORD *)*v69;
              if ( *v69 )
              {
                do
                {
                  v71 = v70[1];
                  if ( v66 == v71 )
                  {
                    if ( (RBX::Attachment *)v70[2] == Attachment0 )
                      goto LABEL_154;
                  }
                  else if ( (v64 & v67) != 0 )
                  {
                    if ( v71 >= v64 )
                      v71 %= v64;
                    if ( v71 != v68 )
                      break;
                  }
                  else if ( (v67 & v71) != v68 )
                  {
                    break;
                  }
                  v70 = (_QWORD *)*v70;
                }
                while ( v70 );
              }
            }
          }
          v70 = 0;
LABEL_154:
          if ( RBX::Constraints::Constraint::getAttachment1(v298) )
          {
            Attachment1 = RBX::Constraints::Constraint::getAttachment1(v298);
            v73 = *(_QWORD *)&v301[1].archivable;
            if ( v73 )
            {
              v74 = (0x9DDFEA08EB382D69LL
                   * (((unsigned __int64)Attachment1 >> 32) ^ (8LL * ((unsigned int)Attachment1 & 0x1FFFFFFF) + 8))) >> 47;
              v75 = 0x9DDFEA08EB382D69LL
                  * (v74
                   ^ ((unsigned __int64)Attachment1 >> 32)
                   ^ (0x9DDFEA08EB382D69LL
                    * (((unsigned __int64)Attachment1 >> 32) ^ (8LL * ((unsigned int)Attachment1 & 0x1FFFFFFF) + 8))));
              v76 = 0x9DDFEA08EB382D69LL * (v75 ^ (v75 >> 47));
              v77 = v73 - 1;
              if ( (v73 & (v73 - 1)) != 0 )
              {
                v78 = 0x9DDFEA08EB382D69LL
                    * (v75
                     ^ ((0x9DDFEA08EB382D69LL
                       * (v74
                        ^ ((unsigned __int64)Attachment1 >> 32)
                        ^ (0x9DDFEA08EB382D69LL
                         * (((unsigned __int64)Attachment1 >> 32) ^ (8LL * ((unsigned int)Attachment1 & 0x1FFFFFFF) + 8))))) >> 47));
                if ( v76 >= v73 )
                  v78 = v76 % v73;
              }
              else
              {
                v78 = v76 & v77;
              }
              v80 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v78);
              if ( v80 )
              {
                v81 = (_QWORD *)*v80;
                if ( *v80 )
                {
                  do
                  {
                    v82 = v81[1];
                    if ( v76 == v82 )
                    {
                      if ( (RBX::Attachment *)v81[2] == Attachment1 )
                        goto LABEL_175;
                    }
                    else if ( (v73 & v77) != 0 )
                    {
                      if ( v82 >= v73 )
                        v82 %= v73;
                      if ( v82 != v78 )
                        break;
                    }
                    else if ( (v77 & v82) != v78 )
                    {
                      break;
                    }
                    v81 = (_QWORD *)*v81;
                  }
                  while ( v81 );
                }
              }
            }
            v81 = 0;
LABEL_175:
            v51 = v298;
            v79 = v81 != 0;
            if ( v70 )
            {
LABEL_177:
              if ( isCounterpartKeyDown )
              {
                LOBYTE(v310) = (v309 == (_QWORD)v51) + 1;
                v62 |= 0xFu;
              }
              else
              {
                v62 |= 0xCu;
              }
              goto LABEL_180;
            }
          }
          else
          {
            v79 = 0;
            v51 = v298;
            if ( v70 )
              goto LABEL_177;
          }
          if ( v79 )
            goto LABEL_177;
        }
LABEL_180:
        v303 = v62;
        value = v314.__bucket_list_.__ptr_.__value_.__data_.__value_;
        if ( v314.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        {
          v84 = v314.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
          if ( (v314.__bucket_list_.__ptr_.__value_.__data_.__value_
              & (v314.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
          {
            next_low = k;
            if ( k >= v314.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              next_low = k % v314.__bucket_list_.__ptr_.__value_.__data_.__value_;
          }
          else
          {
            next_low = k & v84;
          }
          v85 = v314.__bucket_list_.__ptr_.__value_[next_low];
          if ( v85 )
          {
            while ( 1 )
            {
              v85 = v85->__next_;
              if ( !v85 )
                break;
              next = (unsigned __int64)v85[1].__next_;
              if ( next != k )
              {
                if ( (v314.__bucket_list_.__ptr_.__value_.__data_.__value_ & v84) == 0 )
                {
                  next &= v84;
LABEL_194:
                  if ( next != next_low )
                    break;
                  goto LABEL_191;
                }
                if ( next < v314.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                  goto LABEL_194;
                if ( next % v314.__bucket_list_.__ptr_.__value_.__data_.__value_ != next_low )
                  break;
              }
LABEL_191:
              if ( (RBX::Constraints::Constraint *)v85[2].__next_ == v51 )
              {
                if ( (RBX::Constraints::Constraint *)v309 == v51 )
                  goto LABEL_228;
                goto LABEL_198;
              }
            }
          }
        }
        v87 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> *)operator new(0x20u);
        v88 = ((unsigned __int8)v310 << 8) | ((unsigned __int8)v311 << 16) | v303;
        v51 = v298;
        v87[2].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *>::__next_pointer)v298;
        LOWORD(v87[3].__next_) = v88;
        BYTE2(v87[3].__next_) = BYTE2(v88);
        v87[1].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *>::__next_pointer)k;
        v87->__next_ = 0;
        v89 = v314.__p2_.__value_ + 1;
        if ( (signed __int64)(v314.__p2_.__value_ + 1) < 0 )
          v90 = (float)(int)((v89 >> 1) | v89 & 1) + (float)(int)((v89 >> 1) | v89 & 1);
        else
          v90 = (float)(int)v89;
        if ( (value & 0x8000000000000000LL) != 0LL )
        {
          v91 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
          v92 = v314.__p3_.__value_;
        }
        else
        {
          v91 = (float)(int)value;
          v92 = v314.__p3_.__value_;
          if ( !value )
            goto LABEL_207;
        }
        if ( v90 <= (float)(v91 * v92) )
        {
          k = next_low;
          goto LABEL_218;
        }
LABEL_207:
        next_low = (unsigned int)v12;
        v93 = value < 3 || (value & (value - 1)) != 0;
        v94 = (2 * value) | v93;
        v95 = ceilf(v90 / v92);
        v96 = (unsigned int)(int)v95;
        if ( v95 >= 9.223372e18 )
          v96 = (unsigned int)(int)(float)(v95 - 9.223372e18) ^ 0x8000000000000000LL;
        if ( v94 >= v96 )
          v96 = v94;
        std::__hash_table<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::__unordered_map_hasher<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::hash<RBX::Constraints::Constraint *>,true>,std::__unordered_map_equal<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::equal_to<RBX::Constraints::Constraint *>,true>,std::allocator<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>>>::rehash(
          &v314,
          v96);
        value = v314.__bucket_list_.__ptr_.__value_.__data_.__value_;
        v51 = v298;
        LODWORD(v12) = next_low;
        if ( (v314.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (v314.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( k >= v314.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            k %= v314.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          k &= v314.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        }
LABEL_218:
        v97 = v314.__bucket_list_.__ptr_.__value_;
        v98 = v314.__bucket_list_.__ptr_.__value_[k];
        if ( v98 )
        {
          v87->__next_ = v98->__next_;
LABEL_226:
          v98->__next_ = v87;
          goto LABEL_227;
        }
        v87->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *>::__next_pointer)v314.__p1_.__value_;
        v314.__p1_.__value_.__next_ = v87;
        v97[k] = &v314.__p1_.__value_;
        if ( v87->__next_ )
        {
          v99 = (unsigned __int64)v87->__next_[1].__next_;
          if ( (value & (value - 1)) != 0 )
          {
            if ( v99 >= value )
              v99 %= value;
          }
          else
          {
            v99 &= value - 1;
          }
          v98 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> *)&v314.__bucket_list_.__ptr_.__value_[v99];
          goto LABEL_226;
        }
LABEL_227:
        ++v314.__p2_.__value_;
        if ( (RBX::Constraints::Constraint *)v309 == v51 )
        {
LABEL_228:
          LOBYTE(v316.type) = isCounterpartKeyDown;
          BYTE1(v316.type) = v12;
          BYTE2(v316.type) = v306;
          *(_QWORD *)&v316.gridSize.y = &v315;
          *(_QWORD *)&v316.color.r = &v308;
          v100 = RBX::Constraints::Constraint::getAttachment0(v51);
          v4 = context;
          LOBYTE(next_low) = (_BYTE)v311;
          RBX::Constraints::WidgetManager::processWidgets(RBX::Constraints::WidgetContext &)const::$_1::operator()(
            (const const struct __cppobj {bool isCounterpartKeyDown;bool isConstraintSelected;bool isConstraintHovered;std::unordered_map<RBX::Attachment *,RBX::Constraints::DrawMode> *attachmentDrawModes;std::unordered_set<RBX::Instance *> *instancesToHighlight;} *)&v316,
            v100);
          if ( RBX::Constraints::Constraint::getAttachment1(v298) )
          {
            v101 = RBX::Constraints::Constraint::getAttachment1(v298);
            RBX::Constraints::WidgetManager::processWidgets(RBX::Constraints::WidgetContext &)const::$_1::operator()(
              (const const struct __cppobj {bool isCounterpartKeyDown;bool isConstraintSelected;bool isConstraintHovered;std::unordered_map<RBX::Attachment *,RBX::Constraints::DrawMode> *attachmentDrawModes;std::unordered_set<RBX::Instance *> *instancesToHighlight;} *)&v316,
              v101);
          }
          j = v312;
          continue;
        }
LABEL_198:
        if ( v57 )
          goto LABEL_228;
        v4 = context;
        j = v312;
        LOBYTE(next_low) = (_BYTE)v311;
      }
    }
    v4->allowDragging = 1;
    v102 = *(__int64 **)&v315.color.r;
    if ( *(_QWORD *)&v315.color.r )
    {
      v103 = (unsigned __int64)&v316;
      do
      {
        next_low = v102[2];
        LOBYTE(k) = *((_BYTE *)v102 + 24);
        v104 = *(_WORD *)((char *)v102 + 25);
        if ( (_BYTE)v104 == 2 )
        {
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))v4->_vptr$WidgetContext + 5))(v4, 3);
          v105 = 1067030938;
        }
        else if ( (_BYTE)v104 == 1 )
        {
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))v4->_vptr$WidgetContext + 5))(v4, 2);
          v105 = 1065353216;
        }
        else
        {
          if ( (_BYTE)v104 )
            goto LABEL_241;
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))v4->_vptr$WidgetContext + 5))(v4, 2);
          v105 = 1056964608;
        }
        LODWORD(v4->intensity) = v105;
LABEL_241:
        if ( pass )
          v106 = (unsigned __int8)(k & 2) >> 1;
        else
          v106 = k & 1;
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))v4->_vptr$WidgetContext + 6))(v4, v106);
        if ( pass )
          v107 = (unsigned __int8)(k & 8) >> 3;
        else
          v107 = (unsigned __int8)(k & 4) >> 2;
        v4->showDetails = v107;
        v4->showHandles = HIBYTE(v104) & 1;
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64))v4->_vptr$WidgetContext + 2))(
          v4,
          next_low);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))v4->_vptr$WidgetContext + 4))(v4);
        RBX::Attachment::getFrameInWorld((RBX::CoordinateFrame *)&v316, (const RBX::Attachment *)next_low);
        RBX::Constraints::WidgetContext::attachment(v4, (const RBX::CoordinateFrame *)&v316);
        if ( pass != RBX::Constraints::WidgetContext::Pass::Rendering || (k & 8) == 0 )
          goto LABEL_294;
        next_low = *(_QWORD *)(next_low + 88);
        v108 = (0x9DDFEA08EB382D69LL * (HIDWORD(next_low) ^ (8 * (next_low & 0x1FFFFFFF) + 8))) >> 47;
        v109 = 0x9DDFEA08EB382D69LL
             * ((0x9DDFEA08EB382D69LL
               * (v108
                ^ HIDWORD(next_low)
                ^ (0x9DDFEA08EB382D69LL * (HIDWORD(next_low) ^ (8 * (next_low & 0x1FFFFFFF) + 8)))))
              ^ ((0x9DDFEA08EB382D69LL
                * (v108
                 ^ HIDWORD(next_low)
                 ^ (0x9DDFEA08EB382D69LL * (HIDWORD(next_low) ^ (8 * (next_low & 0x1FFFFFFF) + 8))))) >> 47));
        k = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
        if ( v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        {
          v110 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
          v103 = 0x9DDFEA08EB382D69LL
               * ((0x9DDFEA08EB382D69LL
                 * (v108
                  ^ HIDWORD(next_low)
                  ^ (0x9DDFEA08EB382D69LL * (HIDWORD(next_low) ^ (8 * (next_low & 0x1FFFFFFF) + 8)))))
                ^ ((0x9DDFEA08EB382D69LL
                  * (v108
                   ^ HIDWORD(next_low)
                   ^ (0x9DDFEA08EB382D69LL * (HIDWORD(next_low) ^ (8 * (next_low & 0x1FFFFFFF) + 8))))) >> 47));
          if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
              & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
          {
            if ( v109 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              v103 = v109 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
          }
          else
          {
            v103 = v110 & v109;
          }
          v111 = v308.__bucket_list_.__ptr_.__value_[v103];
          if ( v111 )
          {
            while ( 1 )
            {
              v111 = v111->__next_;
              if ( !v111 )
                break;
              v112 = (unsigned __int64)v111[1].__next_;
              if ( v112 != v109 )
              {
                if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ & v110) == 0 )
                {
                  v112 &= v110;
LABEL_261:
                  if ( v112 != v103 )
                    break;
                  goto LABEL_262;
                }
                if ( v112 < v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                  goto LABEL_261;
                if ( v112 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_ != v103 )
                  break;
              }
LABEL_262:
              if ( v111[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)next_low )
                goto LABEL_294;
            }
          }
        }
        v113 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)operator new(0x18u);
        v113[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)next_low;
        v113[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v109;
        v113->__next_ = 0;
        v114 = v308.__p2_.__value_ + 1;
        if ( (signed __int64)(v308.__p2_.__value_ + 1) < 0 )
          v115 = (float)(int)((v114 >> 1) | v114 & 1) + (float)(int)((v114 >> 1) | v114 & 1);
        else
          v115 = (float)(int)v114;
        if ( (k & 0x8000000000000000LL) != 0LL )
        {
          v116 = (float)(int)((k >> 1) | k & 1) + (float)(int)((k >> 1) | k & 1);
          v117 = v308.__p3_.__value_;
        }
        else
        {
          v116 = (float)(int)k;
          v117 = v308.__p3_.__value_;
          if ( !k )
            goto LABEL_273;
        }
        if ( v115 <= (float)(v116 * v117) )
        {
          v109 = v103;
          goto LABEL_284;
        }
LABEL_273:
        v118 = k < 3 || (k & (k - 1)) != 0;
        v119 = (2 * k) | v118;
        v120 = ceilf(v115 / v117);
        v121 = (unsigned int)(int)v120;
        if ( v120 >= 9.223372e18 )
          v121 = (unsigned int)(int)(float)(v120 - 9.223372e18) ^ 0x8000000000000000LL;
        if ( v119 >= v121 )
          v121 = v119;
        std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>::rehash(
          &v308,
          v121);
        k = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
        if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( v109 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            v109 %= v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          v109 &= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        }
LABEL_284:
        v122 = v308.__bucket_list_.__ptr_.__value_;
        v123 = v308.__bucket_list_.__ptr_.__value_[v109];
        if ( v123 )
        {
          v113->__next_ = v123->__next_;
LABEL_292:
          v123->__next_ = v113;
          goto LABEL_293;
        }
        v113->__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v308.__p1_.__value_;
        v308.__p1_.__value_.__next_ = v113;
        v122[v109] = &v308.__p1_.__value_;
        if ( v113->__next_ )
        {
          v124 = (unsigned __int64)v113->__next_[1].__next_;
          if ( (k & (k - 1)) != 0 )
          {
            if ( v124 >= k )
              v124 %= k;
          }
          else
          {
            v124 &= k - 1;
          }
          v123 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)&v308.__bucket_list_.__ptr_.__value_[v124];
          goto LABEL_292;
        }
LABEL_293:
        ++v308.__p2_.__value_;
        v4 = context;
LABEL_294:
        v102 = (__int64 *)*v102;
        v103 = (unsigned __int64)&v316;
      }
      while ( v102 );
    }
    if ( v4->attachmentsOnly )
    {
LABEL_311:
      v125 = v314.__p1_.__value_.__next_;
    }
    else
    {
      v4->allowDragging = 0;
      v125 = v314.__p1_.__value_.__next_;
      if ( v314.__p1_.__value_.__next_ )
      {
        while ( 1 )
        {
          v126 = (RBX::Constraints::Constraint *)v125[2].__next_;
          next_low = LOWORD(v125[3].__next_);
          v127 = BYTE2(v125[3].__next_);
          next_low_high = HIBYTE(LOWORD(v125[3].__next_));
          if ( HIBYTE(LOWORD(v125[3].__next_)) == 2 )
          {
            (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))v4->_vptr$WidgetContext + 5))(v4, 3);
            v129 = 1067030938;
            goto LABEL_303;
          }
          if ( (_BYTE)next_low_high == 1 )
            break;
          if ( !(_BYTE)next_low_high )
          {
            (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))v4->_vptr$WidgetContext + 5))(v4, 2);
            v129 = 1056964608;
LABEL_303:
            LODWORD(v4->intensity) = v129;
          }
          v130 = next_low | (v127 << 16);
          if ( pass )
            v131 = (unsigned __int8)(next_low & 2) >> 1;
          else
            v131 = v130 & 1;
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))v4->_vptr$WidgetContext + 6))(v4, v131);
          if ( pass )
            LOBYTE(next_low) = (unsigned __int8)(next_low & 8) >> 3;
          else
            LOBYTE(next_low) = (unsigned __int8)(next_low & 4) >> 2;
          v4->showDetails = next_low;
          v4->showHandles = BYTE2(v130) & 1;
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Constraints::Constraint *))v4->_vptr$WidgetContext
           + 2))(
            v4,
            v126);
          (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))v4->_vptr$WidgetContext + 4))(v4);
          RBX::Constraints::Constraint::processWidget(v126, v4);
          v125 = v125->__next_;
          if ( !v125 )
            goto LABEL_311;
        }
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))v4->_vptr$WidgetContext + 5))(v4, 2);
        v129 = 1065353216;
        goto LABEL_303;
      }
    }
    if ( v125 )
    {
      do
      {
        v132 = v125->__next_;
        operator delete(v125);
        v125 = v132;
      }
      while ( v132 );
    }
    v133 = v314.__bucket_list_.__ptr_.__value_;
    v314.__bucket_list_.__ptr_.__value_ = 0;
    if ( v133 )
      operator delete(v133);
    v134 = *(_QWORD **)&v315.color.r;
    v135 = v301;
    if ( *(_QWORD *)&v315.color.r )
    {
      do
      {
        v136 = (_QWORD *)*v134;
        operator delete(v134);
        v134 = v136;
      }
      while ( v136 );
    }
    v137 = *(void **)&v315.type;
    *(_QWORD *)&v315.type = 0;
    if ( v137 )
      operator delete(v137);
    p_attachmentsOnly = &v4->attachmentsOnly;
  }
  else
  {
    p_attachmentsOnly = &context->attachmentsOnly;
    v135 = v11;
  }
  v139 = v313;
  if ( !*p_attachmentsOnly )
  {
    if ( !v313->showWelds )
      goto LABEL_524;
    v4->allowDragging = 0;
    if ( !v139->weldConstraints.table_.size_ )
      goto LABEL_524;
    v147 = &v139->weldConstraints.table_.buckets_[v139->weldConstraints.table_.bucket_count_].next_->next_;
    if ( !v147 )
      goto LABEL_524;
    v312 = p_attachmentsOnly;
    LOBYTE(v310) = !isCounterpartKeyDown;
    while ( 1 )
    {
      v299 = (RBX::Constraints::WeldConstraint *)v147[2];
      v311 = v147;
      v148 = (volatile signed __int32 *)v147[3];
      if ( v148 )
        _InterlockedAdd(v148 + 2, 1u);
      v304 = v148;
      if ( !RBX::Constraints::WeldConstraint::getPart0(v299) || !RBX::Constraints::WeldConstraint::getPart1(v299) )
        goto LABEL_518;
      v149 = *(_QWORD *)&v135[1].archivable;
      if ( v149 )
      {
        v150 = 0x9DDFEA08EB382D69LL
             * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)v299 >> 32) ^ (8LL * ((unsigned int)v299 & 0x1FFFFFFF) + 8))) >> 47)
              ^ ((unsigned __int64)v299 >> 32)
              ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v299 >> 32) ^ (8LL * ((unsigned int)v299 & 0x1FFFFFFF) + 8))));
        v151 = 0x9DDFEA08EB382D69LL * (v150 ^ (v150 >> 47));
        v152 = v149 - 1;
        if ( (v149 & (v149 - 1)) != 0 )
        {
          v153 = 0x9DDFEA08EB382D69LL
               * (v150
                ^ ((0x9DDFEA08EB382D69LL
                  * (((0x9DDFEA08EB382D69LL
                     * (((unsigned __int64)v299 >> 32) ^ (8LL * ((unsigned int)v299 & 0x1FFFFFFF) + 8))) >> 47)
                   ^ ((unsigned __int64)v299 >> 32)
                   ^ (0x9DDFEA08EB382D69LL
                    * (((unsigned __int64)v299 >> 32) ^ (8LL * ((unsigned int)v299 & 0x1FFFFFFF) + 8))))) >> 47));
          if ( v151 >= v149 )
            v153 = v151 % v149;
        }
        else
        {
          v153 = v151 & v152;
        }
        v154 = *(unsigned __int64 **)(*(_QWORD *)&v301[1].guid + 8 * v153);
        if ( v154 )
        {
          for ( k = *v154; k; k = *(_QWORD *)k )
          {
            v155 = *(_QWORD *)(k + 8);
            if ( v151 == v155 )
            {
              if ( *(RBX::Constraints::WeldConstraint **)(k + 16) == v299 )
                goto LABEL_364;
            }
            else if ( (v149 & v152) != 0 )
            {
              if ( v155 >= v149 )
                v155 %= v149;
              if ( v155 != v153 )
                break;
            }
            else if ( (v152 & v155) != v153 )
            {
              break;
            }
          }
        }
      }
      k = 0;
LABEL_364:
      if ( pass == RBX::Constraints::WidgetContext::Pass::Rendering && (k != 0 || v309 == (_QWORD)v299) )
        break;
LABEL_458:
      LOBYTE(next_low) = k != 0;
      v192 = 2;
      if ( (RBX::Constraints::WeldConstraint *)v309 != v299 )
        v192 = k != 0;
      v193 = 5;
      v4 = context;
      v135 = v301;
      if ( (RBX::Constraints::WeldConstraint *)v309 != v299 )
        v193 = 4 * (k != 0);
      v194 = v193 | (8 * (k != 0));
      if ( !((unsigned __int8)v310 | (unsigned __int8)next_low) )
      {
        Part0 = RBX::Constraints::WeldConstraint::getPart0(v299);
        v196 = *(_QWORD *)&v301[1].archivable;
        if ( v196 )
        {
          v197 = Part0;
          v198 = (unsigned __int64)Part0 >> 32;
          v199 = 0x9DDFEA08EB382D69LL
               * (((0x9DDFEA08EB382D69LL * (v198 ^ (8LL * ((unsigned int)v197 & 0x1FFFFFFF) + 8))) >> 47)
                ^ v198
                ^ (0x9DDFEA08EB382D69LL * (v198 ^ (8LL * ((unsigned int)v197 & 0x1FFFFFFF) + 8))));
          v200 = 0x9DDFEA08EB382D69LL * (v199 ^ (v199 >> 47));
          v201 = v196 - 1;
          if ( (v196 & (v196 - 1)) != 0 )
          {
            v202 = 0x9DDFEA08EB382D69LL
                 * (v199
                  ^ ((0x9DDFEA08EB382D69LL
                    * (((0x9DDFEA08EB382D69LL * (v198 ^ (8LL * ((unsigned int)v197 & 0x1FFFFFFF) + 8))) >> 47)
                     ^ v198
                     ^ (0x9DDFEA08EB382D69LL * (v198 ^ (8LL * ((unsigned int)v197 & 0x1FFFFFFF) + 8))))) >> 47));
            if ( v200 >= v196 )
              v202 = v200 % v196;
          }
          else
          {
            v202 = v200 & v201;
          }
          v203 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v202);
          if ( v203 )
          {
            v204 = (_QWORD *)*v203;
            if ( *v203 )
            {
              do
              {
                v205 = v204[1];
                if ( v200 == v205 )
                {
                  if ( (RBX::PartInstance *)v204[2] == v197 )
                  {
LABEL_498:
                    v192 = (v309 == (_QWORD)v299) + 1;
                    v194 |= 3u;
                    goto LABEL_499;
                  }
                }
                else if ( (v196 & v201) != 0 )
                {
                  if ( v205 >= v196 )
                    v205 %= v196;
                  if ( v205 != v202 )
                    break;
                }
                else if ( (v201 & v205) != v202 )
                {
                  break;
                }
                v204 = (_QWORD *)*v204;
              }
              while ( v204 );
            }
          }
        }
        Part1 = RBX::Constraints::WeldConstraint::getPart1(v299);
        v207 = *(_QWORD *)&v301[1].archivable;
        if ( v207 )
        {
          v208 = 0x9DDFEA08EB382D69LL
               * (((0x9DDFEA08EB382D69LL
                  * (((unsigned __int64)Part1 >> 32) ^ (8LL * ((unsigned int)Part1 & 0x1FFFFFFF) + 8))) >> 47)
                ^ ((unsigned __int64)Part1 >> 32)
                ^ (0x9DDFEA08EB382D69LL
                 * (((unsigned __int64)Part1 >> 32) ^ (8LL * ((unsigned int)Part1 & 0x1FFFFFFF) + 8))));
          v209 = 0x9DDFEA08EB382D69LL * (v208 ^ (v208 >> 47));
          v210 = v207 - 1;
          if ( (v207 & (v207 - 1)) != 0 )
          {
            v211 = 0x9DDFEA08EB382D69LL
                 * (v208
                  ^ ((0x9DDFEA08EB382D69LL
                    * (((0x9DDFEA08EB382D69LL
                       * (((unsigned __int64)Part1 >> 32) ^ (8LL * ((unsigned int)Part1 & 0x1FFFFFFF) + 8))) >> 47)
                     ^ ((unsigned __int64)Part1 >> 32)
                     ^ (0x9DDFEA08EB382D69LL
                      * (((unsigned __int64)Part1 >> 32) ^ (8LL * ((unsigned int)Part1 & 0x1FFFFFFF) + 8))))) >> 47));
            if ( v209 >= v207 )
              v211 = v209 % v207;
          }
          else
          {
            v211 = v209 & v210;
          }
          v212 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v211);
          if ( v212 )
          {
            v213 = (_QWORD *)*v212;
            if ( *v212 )
            {
              do
              {
                v214 = v213[1];
                if ( v209 == v214 )
                {
                  if ( (RBX::PartInstance *)v213[2] == Part1 )
                    goto LABEL_498;
                }
                else
                {
                  if ( (v207 & v210) == 0 )
                  {
                    v214 &= v210;
LABEL_495:
                    if ( v214 != v211 )
                      break;
                    goto LABEL_496;
                  }
                  if ( v214 < v207 )
                    goto LABEL_495;
                  if ( v214 % v207 != v211 )
                    break;
                }
LABEL_496:
                v213 = (_QWORD *)*v213;
              }
              while ( v213 );
            }
          }
        }
LABEL_499:
        v135 = v301;
      }
      v215 = v194;
      if ( k )
      {
        v215 = v194 | 3;
        if ( !(_BYTE)v310 )
        {
LABEL_502:
          v194 = v215;
          if ( v192 == 2 )
            goto LABEL_503;
          goto LABEL_506;
        }
      }
      else if ( !(_BYTE)v310 )
      {
        goto LABEL_502;
      }
      if ( v192 == 2 )
      {
LABEL_503:
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))context->_vptr$WidgetContext + 5))(
          context,
          3);
        v216 = 1.2;
LABEL_510:
        context->intensity = v216;
        goto LABEL_511;
      }
LABEL_506:
      if ( v192 == 1 )
      {
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))context->_vptr$WidgetContext + 5))(
          context,
          2);
        v216 = 1.0;
        goto LABEL_510;
      }
      if ( !v192 )
      {
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))context->_vptr$WidgetContext + 5))(
          context,
          2);
        v216 = 0.5;
        goto LABEL_510;
      }
LABEL_511:
      if ( pass )
        v217 = (unsigned __int8)(v194 & 2) >> 1;
      else
        v217 = v194 & 1;
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 6))(
        context,
        v217);
      if ( pass )
        v218 = v194 >> 3;
      else
        v218 = (unsigned __int8)(v194 & 4) >> 2;
      context->showDetails = v218;
      context->showHandles = next_low;
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Constraints::WeldConstraint *))context->_vptr$WidgetContext
       + 2))(
        context,
        v299);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      RBX::Constraints::WeldConstraint::processWidget(v299, context);
LABEL_518:
      if ( v304 )
      {
        if ( !_InterlockedSub(v304 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v304 + 16LL))(v304);
          if ( !_InterlockedSub(v304 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v304 + 24LL))(v304);
        }
      }
      v147 = (_QWORD *)*v311;
      if ( !*v311 )
      {
        v139 = v313;
        if ( *v312 )
          goto LABEL_323;
LABEL_524:
        if ( !v139->showConstraintDetails )
          goto LABEL_323;
        v4->allowDragging = 0;
        if ( !v139->noCollisionConstraints.table_.size_ )
          goto LABEL_323;
        v219 = &v139->noCollisionConstraints.table_.buckets_[v139->noCollisionConstraints.table_.bucket_count_].next_->next_;
        if ( !v219 )
          goto LABEL_323;
        v296 = !isCounterpartKeyDown;
        while ( 2 )
        {
          v300 = (RBX::Constraints::NoCollisionConstraint *)v219[2];
          v220 = (volatile signed __int32 *)v219[3];
          if ( v220 )
            _InterlockedAdd(v220 + 2, 1u);
          v305 = v220;
          if ( !RBX::Constraints::NoCollisionConstraint::getPart0(v300)
            || !RBX::Constraints::NoCollisionConstraint::getPart1(v300) )
          {
            goto LABEL_704;
          }
          v221 = *(_QWORD *)&v135[1].archivable;
          if ( v221 )
          {
            v222 = 0x9DDFEA08EB382D69LL
                 * (((0x9DDFEA08EB382D69LL
                    * (((unsigned __int64)v300 >> 32) ^ (8LL * ((unsigned int)v300 & 0x1FFFFFFF) + 8))) >> 47)
                  ^ ((unsigned __int64)v300 >> 32)
                  ^ (0x9DDFEA08EB382D69LL
                   * (((unsigned __int64)v300 >> 32) ^ (8LL * ((unsigned int)v300 & 0x1FFFFFFF) + 8))));
            v223 = 0x9DDFEA08EB382D69LL * (v222 ^ (v222 >> 47));
            v224 = v221 - 1;
            if ( (v221 & (v221 - 1)) != 0 )
            {
              v225 = 0x9DDFEA08EB382D69LL
                   * (v222
                    ^ ((0x9DDFEA08EB382D69LL
                      * (((0x9DDFEA08EB382D69LL
                         * (((unsigned __int64)v300 >> 32) ^ (8LL * ((unsigned int)v300 & 0x1FFFFFFF) + 8))) >> 47)
                       ^ ((unsigned __int64)v300 >> 32)
                       ^ (0x9DDFEA08EB382D69LL
                        * (((unsigned __int64)v300 >> 32) ^ (8LL * ((unsigned int)v300 & 0x1FFFFFFF) + 8))))) >> 47));
              if ( v223 >= v221 )
                v225 = v223 % v221;
            }
            else
            {
              v225 = v223 & v224;
            }
            v226 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v225);
            if ( v226 )
            {
              v227 = (_QWORD *)*v226;
              if ( *v226 )
              {
                do
                {
                  v228 = v227[1];
                  if ( v223 == v228 )
                  {
                    if ( (RBX::Constraints::NoCollisionConstraint *)v227[2] == v300 )
                      goto LABEL_550;
                  }
                  else if ( (v221 & v224) != 0 )
                  {
                    if ( v228 >= v221 )
                      v228 %= v221;
                    if ( v228 != v225 )
                      break;
                  }
                  else if ( (v224 & v228) != v225 )
                  {
                    break;
                  }
                  v227 = (_QWORD *)*v227;
                }
                while ( v227 );
              }
            }
          }
          v227 = 0;
LABEL_550:
          if ( pass == RBX::Constraints::WidgetContext::Pass::Rendering && (v227 != 0 || v309 == (_QWORD)v300) )
          {
            v229 = RBX::Constraints::NoCollisionConstraint::getPart0(v300);
            v230 = 0x9DDFEA08EB382D69LL
                 * (((0x9DDFEA08EB382D69LL
                    * (((unsigned __int64)v229 >> 32) ^ (8LL * ((unsigned int)v229 & 0x1FFFFFFF) + 8))) >> 47)
                  ^ ((unsigned __int64)v229 >> 32)
                  ^ (0x9DDFEA08EB382D69LL
                   * (((unsigned __int64)v229 >> 32) ^ (8LL * ((unsigned int)v229 & 0x1FFFFFFF) + 8))));
            v231 = 0x9DDFEA08EB382D69LL * (v230 ^ (v230 >> 47));
            v232 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
            if ( v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            {
              v233 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
              if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
                  & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
              {
                k = v231;
                if ( v231 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                  k = v231 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
              }
              else
              {
                k = v231 & v233;
              }
              v234 = v308.__bucket_list_.__ptr_.__value_[k];
              if ( v234 )
              {
                while ( 1 )
                {
                  v234 = v234->__next_;
                  if ( !v234 )
                    break;
                  v235 = (unsigned __int64)v234[1].__next_;
                  if ( v235 != v231 )
                  {
                    if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ & v233) == 0 )
                    {
                      v235 &= v233;
LABEL_565:
                      if ( v235 != k )
                        break;
                      goto LABEL_566;
                    }
                    if ( v235 < v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                      goto LABEL_565;
                    if ( v235 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_ != k )
                      break;
                  }
LABEL_566:
                  if ( (RBX::PartInstance *)v234[2].__next_ == v229 )
                    goto LABEL_598;
                }
              }
            }
            v236 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)operator new(0x18u);
            v236[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v229;
            v236[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v231;
            v236->__next_ = 0;
            v237 = v308.__p2_.__value_ + 1;
            if ( (signed __int64)(v308.__p2_.__value_ + 1) < 0 )
              v238 = (float)(int)((v237 >> 1) | v237 & 1) + (float)(int)((v237 >> 1) | v237 & 1);
            else
              v238 = (float)(int)v237;
            if ( (v232 & 0x8000000000000000LL) != 0LL )
            {
              v239 = (float)(int)((v232 >> 1) | v232 & 1) + (float)(int)((v232 >> 1) | v232 & 1);
              v240 = v308.__p3_.__value_;
            }
            else
            {
              v239 = (float)(int)v232;
              v240 = v308.__p3_.__value_;
              if ( !v232 )
              {
LABEL_577:
                v241 = v236;
                v242 = v232 < 3 || (v232 & (v232 - 1)) != 0;
                v243 = (2 * v232) | v242;
                v244 = ceilf(v238 / v240);
                v245 = (unsigned int)(int)v244;
                if ( v244 >= 9.223372e18 )
                  v245 = (unsigned int)(int)(float)(v244 - 9.223372e18) ^ 0x8000000000000000LL;
                if ( v243 >= v245 )
                  v245 = v243;
                std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>::rehash(
                  &v308,
                  v245);
                v232 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
                if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
                    & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
                {
                  v236 = v241;
                  if ( v231 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                    v231 %= v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
                }
                else
                {
                  v231 &= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
                  v236 = v241;
                }
                goto LABEL_588;
              }
            }
            if ( v238 > (float)(v239 * v240) )
              goto LABEL_577;
            v231 = k;
LABEL_588:
            v246 = v308.__bucket_list_.__ptr_.__value_;
            v247 = v308.__bucket_list_.__ptr_.__value_[v231];
            if ( v247 )
            {
              v236->__next_ = v247->__next_;
              goto LABEL_596;
            }
            v236->__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v308.__p1_.__value_;
            v308.__p1_.__value_.__next_ = v236;
            v246[v231] = &v308.__p1_.__value_;
            if ( v236->__next_ )
            {
              v248 = (unsigned __int64)v236->__next_[1].__next_;
              if ( (v232 & (v232 - 1)) != 0 )
              {
                if ( v248 >= v232 )
                  v248 %= v232;
              }
              else
              {
                v248 &= v232 - 1;
              }
              v247 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)&v308.__bucket_list_.__ptr_.__value_[v248];
LABEL_596:
              v247->__next_ = v236;
            }
            ++v308.__p2_.__value_;
LABEL_598:
            k = (unsigned __int64)RBX::Constraints::NoCollisionConstraint::getPart1(v300);
            v249 = (0x9DDFEA08EB382D69LL * (HIDWORD(k) ^ (8 * (k & 0x1FFFFFFF) + 8))) >> 47;
            v250 = 0x9DDFEA08EB382D69LL
                 * ((0x9DDFEA08EB382D69LL
                   * (v249 ^ HIDWORD(k) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(k) ^ (8 * (k & 0x1FFFFFFF) + 8)))))
                  ^ ((0x9DDFEA08EB382D69LL
                    * (v249 ^ HIDWORD(k) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(k) ^ (8 * (k & 0x1FFFFFFF) + 8))))) >> 47));
            v251 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
            if ( v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            {
              v252 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
              if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
                  & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
              {
                v231 = 0x9DDFEA08EB382D69LL
                     * ((0x9DDFEA08EB382D69LL
                       * (v249 ^ HIDWORD(k) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(k) ^ (8 * (k & 0x1FFFFFFF) + 8)))))
                      ^ ((0x9DDFEA08EB382D69LL
                        * (v249 ^ HIDWORD(k) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(k) ^ (8 * (k & 0x1FFFFFFF) + 8))))) >> 47));
                if ( v250 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                  v231 = v250 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
              }
              else
              {
                v231 = v250 & v252;
              }
              v253 = v308.__bucket_list_.__ptr_.__value_[v231];
              if ( v253 )
              {
                while ( 2 )
                {
                  v253 = v253->__next_;
                  if ( !v253 )
                    break;
                  v254 = (unsigned __int64)v253[1].__next_;
                  if ( v254 == v250 )
                    goto LABEL_612;
                  if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ & v252) != 0 )
                  {
                    if ( v254 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                    {
                      if ( v254 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_ != v231 )
                        break;
                      goto LABEL_612;
                    }
                  }
                  else
                  {
                    v254 &= v252;
                  }
                  if ( v254 != v231 )
                    break;
LABEL_612:
                  if ( v253[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)k )
                    goto LABEL_644;
                  continue;
                }
              }
            }
            v255 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)operator new(0x18u);
            v255[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)k;
            v255[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v250;
            v255->__next_ = 0;
            v256 = v308.__p2_.__value_ + 1;
            if ( (signed __int64)(v308.__p2_.__value_ + 1) < 0 )
              v257 = (float)(int)((v256 >> 1) | v256 & 1) + (float)(int)((v256 >> 1) | v256 & 1);
            else
              v257 = (float)(int)v256;
            if ( (v251 & 0x8000000000000000LL) != 0LL )
            {
              v258 = (float)(int)((v251 >> 1) | v251 & 1) + (float)(int)((v251 >> 1) | v251 & 1);
              v259 = v308.__p3_.__value_;
            }
            else
            {
              v258 = (float)(int)v251;
              v259 = v308.__p3_.__value_;
              if ( !v251 )
              {
LABEL_623:
                v260 = v255;
                v261 = v251 < 3 || (v251 & (v251 - 1)) != 0;
                k = (2 * v251) | v261;
                v262 = ceilf(v257 / v259);
                v263 = (unsigned int)(int)v262;
                if ( v262 >= 9.223372e18 )
                  v263 = (unsigned int)(int)(float)(v262 - 9.223372e18) ^ 0x8000000000000000LL;
                if ( k >= v263 )
                  v263 = k;
                std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>::rehash(
                  &v308,
                  v263);
                v251 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
                if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
                    & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
                {
                  v255 = v260;
                  if ( v250 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                    v250 %= v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
                }
                else
                {
                  v250 &= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
                  v255 = v260;
                }
                goto LABEL_634;
              }
            }
            if ( v257 > (float)(v258 * v259) )
              goto LABEL_623;
            v250 = v231;
LABEL_634:
            v264 = v308.__bucket_list_.__ptr_.__value_;
            v265 = v308.__bucket_list_.__ptr_.__value_[v250];
            if ( v265 )
            {
              v255->__next_ = v265->__next_;
              goto LABEL_642;
            }
            v255->__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v308.__p1_.__value_;
            v308.__p1_.__value_.__next_ = v255;
            v264[v250] = &v308.__p1_.__value_;
            if ( v255->__next_ )
            {
              v266 = (unsigned __int64)v255->__next_[1].__next_;
              if ( (v251 & (v251 - 1)) != 0 )
              {
                if ( v266 >= v251 )
                  v266 %= v251;
              }
              else
              {
                v266 &= v251 - 1;
              }
              v265 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)&v308.__bucket_list_.__ptr_.__value_[v266];
LABEL_642:
              v265->__next_ = v255;
            }
            ++v308.__p2_.__value_;
          }
LABEL_644:
          LOBYTE(k) = v227 != 0;
          v267 = 2;
          if ( (RBX::Constraints::NoCollisionConstraint *)v309 != v300 )
            v267 = v227 != 0;
          v268 = 5;
          v135 = v301;
          if ( (RBX::Constraints::NoCollisionConstraint *)v309 != v300 )
            v268 = 4 * (v227 != 0);
          v269 = v268 | (8 * (v227 != 0));
          if ( !(v296 | (unsigned __int8)k) )
          {
            v270 = RBX::Constraints::NoCollisionConstraint::getPart0(v300);
            v271 = *(_QWORD *)&v301[1].archivable;
            if ( v271 )
            {
              v272 = v270;
              v273 = (unsigned __int64)v270 >> 32;
              v274 = 0x9DDFEA08EB382D69LL
                   * (((0x9DDFEA08EB382D69LL * (v273 ^ (8LL * ((unsigned int)v272 & 0x1FFFFFFF) + 8))) >> 47)
                    ^ v273
                    ^ (0x9DDFEA08EB382D69LL * (v273 ^ (8LL * ((unsigned int)v272 & 0x1FFFFFFF) + 8))));
              v275 = 0x9DDFEA08EB382D69LL * (v274 ^ (v274 >> 47));
              v276 = v271 - 1;
              if ( (v271 & (v271 - 1)) != 0 )
              {
                v277 = 0x9DDFEA08EB382D69LL
                     * (v274
                      ^ ((0x9DDFEA08EB382D69LL
                        * (((0x9DDFEA08EB382D69LL * (v273 ^ (8LL * ((unsigned int)v272 & 0x1FFFFFFF) + 8))) >> 47)
                         ^ v273
                         ^ (0x9DDFEA08EB382D69LL * (v273 ^ (8LL * ((unsigned int)v272 & 0x1FFFFFFF) + 8))))) >> 47));
                if ( v275 >= v271 )
                  v277 = v275 % v271;
              }
              else
              {
                v277 = v275 & v276;
              }
              v278 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v277);
              if ( v278 )
              {
                v279 = (_QWORD *)*v278;
                if ( *v278 )
                {
                  do
                  {
                    v280 = v279[1];
                    if ( v275 == v280 )
                    {
                      if ( (RBX::PartInstance *)v279[2] == v272 )
                      {
LABEL_684:
                        v267 = (v309 == (_QWORD)v300) + 1;
                        v269 |= 3u;
                        goto LABEL_685;
                      }
                    }
                    else if ( (v271 & v276) != 0 )
                    {
                      if ( v280 >= v271 )
                        v280 %= v271;
                      if ( v280 != v277 )
                        break;
                    }
                    else if ( (v276 & v280) != v277 )
                    {
                      break;
                    }
                    v279 = (_QWORD *)*v279;
                  }
                  while ( v279 );
                }
              }
            }
            v281 = RBX::Constraints::NoCollisionConstraint::getPart1(v300);
            v282 = *(_QWORD *)&v301[1].archivable;
            if ( v282 )
            {
              v283 = 0x9DDFEA08EB382D69LL
                   * (((0x9DDFEA08EB382D69LL
                      * (((unsigned __int64)v281 >> 32) ^ (8LL * ((unsigned int)v281 & 0x1FFFFFFF) + 8))) >> 47)
                    ^ ((unsigned __int64)v281 >> 32)
                    ^ (0x9DDFEA08EB382D69LL
                     * (((unsigned __int64)v281 >> 32) ^ (8LL * ((unsigned int)v281 & 0x1FFFFFFF) + 8))));
              v284 = 0x9DDFEA08EB382D69LL * (v283 ^ (v283 >> 47));
              v285 = v282 - 1;
              if ( (v282 & (v282 - 1)) != 0 )
              {
                v286 = 0x9DDFEA08EB382D69LL
                     * (v283
                      ^ ((0x9DDFEA08EB382D69LL
                        * (((0x9DDFEA08EB382D69LL
                           * (((unsigned __int64)v281 >> 32) ^ (8LL * ((unsigned int)v281 & 0x1FFFFFFF) + 8))) >> 47)
                         ^ ((unsigned __int64)v281 >> 32)
                         ^ (0x9DDFEA08EB382D69LL
                          * (((unsigned __int64)v281 >> 32) ^ (8LL * ((unsigned int)v281 & 0x1FFFFFFF) + 8))))) >> 47));
                if ( v284 >= v282 )
                  v286 = v284 % v282;
              }
              else
              {
                v286 = v284 & v285;
              }
              v287 = *(_QWORD **)(*(_QWORD *)&v301[1].guid + 8 * v286);
              if ( v287 )
              {
                v288 = (_QWORD *)*v287;
                if ( *v287 )
                {
                  while ( 2 )
                  {
                    v289 = v288[1];
                    if ( v284 == v289 )
                    {
                      if ( (RBX::PartInstance *)v288[2] == v281 )
                        goto LABEL_684;
                      goto LABEL_682;
                    }
                    if ( (v282 & v285) != 0 )
                    {
                      if ( v289 >= v282 )
                      {
                        if ( v289 % v282 != v286 )
                          break;
                        goto LABEL_682;
                      }
                    }
                    else
                    {
                      v289 &= v285;
                    }
                    if ( v289 != v286 )
                      break;
LABEL_682:
                    v288 = (_QWORD *)*v288;
                    if ( !v288 )
                      break;
                    continue;
                  }
                }
              }
            }
LABEL_685:
            v135 = v301;
          }
          v290 = v269;
          if ( v227 )
            v290 = v269 | 3;
          v291 = context;
          if ( !v296 )
            v269 = v290;
          switch ( v267 )
          {
            case 2:
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))context->_vptr$WidgetContext + 5))(
                context,
                3);
              v292 = 1.2;
              break;
            case 1:
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))context->_vptr$WidgetContext + 5))(
                context,
                2);
              v292 = 1.0;
              break;
            case 0:
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))context->_vptr$WidgetContext + 5))(
                context,
                2);
              v292 = 0.5;
              break;
            default:
LABEL_697:
              if ( pass )
                v293 = (unsigned __int8)(v269 & 2) >> 1;
              else
                v293 = v269 & 1;
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))v291->_vptr$WidgetContext + 6))(
                v291,
                v293);
              if ( pass )
                v294 = v269 >> 3;
              else
                v294 = (unsigned __int8)(v269 & 4) >> 2;
              context->showDetails = v294;
              context->showHandles = k;
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Constraints::NoCollisionConstraint *))context->_vptr$WidgetContext
               + 2))(
                context,
                v300);
              (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
              RBX::Constraints::NoCollisionConstraint::processWidget(v300, context);
LABEL_704:
              if ( v305 )
              {
                if ( !_InterlockedSub(v305 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v305 + 16LL))(v305);
                  if ( !_InterlockedSub(v305 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v305 + 24LL))(v305);
                }
              }
              v219 = (_QWORD *)*v219;
              if ( !v219 )
                goto LABEL_323;
              continue;
          }
          break;
        }
        v291 = context;
        context->intensity = v292;
        goto LABEL_697;
      }
    }
    v156 = (unsigned __int64)RBX::Constraints::WeldConstraint::getPart0(v299);
    v157 = 0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (HIDWORD(v156) ^ (8 * (v156 & 0x1FFFFFFF) + 8))) >> 47)
          ^ HIDWORD(v156)
          ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v156) ^ (8 * (v156 & 0x1FFFFFFF) + 8))));
    v158 = 0x9DDFEA08EB382D69LL * (v157 ^ (v157 >> 47));
    v159 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
    {
      v160 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
      if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
          & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
      {
        next_low = v158;
        if ( v158 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          next_low = v158 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        next_low = v158 & v160;
      }
      v161 = v308.__bucket_list_.__ptr_.__value_[next_low];
      if ( v161 )
      {
        while ( 1 )
        {
          v161 = v161->__next_;
          if ( !v161 )
            break;
          v162 = (unsigned __int64)v161[1].__next_;
          if ( v162 != v158 )
          {
            if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ & v160) == 0 )
            {
              v162 &= v160;
LABEL_379:
              if ( v162 != next_low )
                break;
              goto LABEL_380;
            }
            if ( v162 < v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              goto LABEL_379;
            if ( v162 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_ != next_low )
              break;
          }
LABEL_380:
          if ( v161[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v156 )
            goto LABEL_412;
        }
      }
    }
    v163 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)operator new(0x18u);
    v163[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v156;
    v163[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v158;
    v163->__next_ = 0;
    v164 = v308.__p2_.__value_ + 1;
    if ( (signed __int64)(v308.__p2_.__value_ + 1) < 0 )
      v165 = (float)(int)((v164 >> 1) | v164 & 1) + (float)(int)((v164 >> 1) | v164 & 1);
    else
      v165 = (float)(int)v164;
    if ( (v159 & 0x8000000000000000LL) != 0LL )
    {
      v166 = (float)(int)((v159 >> 1) | v159 & 1) + (float)(int)((v159 >> 1) | v159 & 1);
      v167 = v308.__p3_.__value_;
    }
    else
    {
      v166 = (float)(int)v159;
      v167 = v308.__p3_.__value_;
      if ( !v159 )
        goto LABEL_391;
    }
    if ( v165 <= (float)(v166 * v167) )
    {
      v158 = next_low;
      goto LABEL_402;
    }
LABEL_391:
    v168 = v159 < 3 || (v159 & (v159 - 1)) != 0;
    v156 = (2 * v159) | v168;
    v169 = ceilf(v165 / v167);
    v170 = (unsigned int)(int)v169;
    if ( v169 >= 9.223372e18 )
      v170 = (unsigned int)(int)(float)(v169 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v156 >= v170 )
      v170 = v156;
    std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>::rehash(
      &v308,
      v170);
    v159 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
        & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
    {
      if ( v158 >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        v158 %= v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
    }
    else
    {
      v158 &= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
    }
LABEL_402:
    v171 = v308.__bucket_list_.__ptr_.__value_;
    v172 = v308.__bucket_list_.__ptr_.__value_[v158];
    if ( v172 )
    {
      v163->__next_ = v172->__next_;
    }
    else
    {
      v163->__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v308.__p1_.__value_;
      v308.__p1_.__value_.__next_ = v163;
      v171[v158] = &v308.__p1_.__value_;
      if ( !v163->__next_ )
      {
LABEL_411:
        ++v308.__p2_.__value_;
LABEL_412:
        v174 = RBX::Constraints::WeldConstraint::getPart1(v299);
        v175 = (0x9DDFEA08EB382D69LL * (((unsigned __int64)v174 >> 32) ^ (8LL * ((unsigned int)v174 & 0x1FFFFFFF) + 8))) >> 47;
        next_low = 0x9DDFEA08EB382D69LL
                 * ((0x9DDFEA08EB382D69LL
                   * (v175
                    ^ ((unsigned __int64)v174 >> 32)
                    ^ (0x9DDFEA08EB382D69LL
                     * (((unsigned __int64)v174 >> 32) ^ (8LL * ((unsigned int)v174 & 0x1FFFFFFF) + 8)))))
                  ^ ((0x9DDFEA08EB382D69LL
                    * (v175
                     ^ ((unsigned __int64)v174 >> 32)
                     ^ (0x9DDFEA08EB382D69LL
                      * (((unsigned __int64)v174 >> 32) ^ (8LL * ((unsigned int)v174 & 0x1FFFFFFF) + 8))))) >> 47));
        v176 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
        if ( v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        {
          v177 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
          if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
              & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
          {
            v156 = 0x9DDFEA08EB382D69LL
                 * ((0x9DDFEA08EB382D69LL
                   * (v175
                    ^ ((unsigned __int64)v174 >> 32)
                    ^ (0x9DDFEA08EB382D69LL
                     * (((unsigned __int64)v174 >> 32) ^ (8LL * ((unsigned int)v174 & 0x1FFFFFFF) + 8)))))
                  ^ ((0x9DDFEA08EB382D69LL
                    * (v175
                     ^ ((unsigned __int64)v174 >> 32)
                     ^ (0x9DDFEA08EB382D69LL
                      * (((unsigned __int64)v174 >> 32) ^ (8LL * ((unsigned int)v174 & 0x1FFFFFFF) + 8))))) >> 47));
            if ( next_low >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              v156 = next_low % v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
          }
          else
          {
            v156 = next_low & v177;
          }
          v178 = v308.__bucket_list_.__ptr_.__value_[v156];
          if ( v178 )
          {
            while ( 1 )
            {
              v178 = v178->__next_;
              if ( !v178 )
                break;
              v179 = (unsigned __int64)v178[1].__next_;
              if ( v179 != next_low )
              {
                if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ & v177) == 0 )
                {
                  v179 &= v177;
LABEL_425:
                  if ( v179 != v156 )
                    break;
                  goto LABEL_426;
                }
                if ( v179 < v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                  goto LABEL_425;
                if ( v179 % v308.__bucket_list_.__ptr_.__value_.__data_.__value_ != v156 )
                  break;
              }
LABEL_426:
              if ( (RBX::PartInstance *)v178[2].__next_ == v174 )
                goto LABEL_458;
            }
          }
        }
        v180 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)operator new(0x18u);
        v180[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v174;
        v180[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)next_low;
        v180->__next_ = 0;
        v181 = v308.__p2_.__value_ + 1;
        if ( (signed __int64)(v308.__p2_.__value_ + 1) < 0 )
          v182 = (float)(int)((v181 >> 1) | v181 & 1) + (float)(int)((v181 >> 1) | v181 & 1);
        else
          v182 = (float)(int)v181;
        if ( (v176 & 0x8000000000000000LL) != 0LL )
        {
          v183 = (float)(int)((v176 >> 1) | v176 & 1) + (float)(int)((v176 >> 1) | v176 & 1);
          v184 = v308.__p3_.__value_;
        }
        else
        {
          v183 = (float)(int)v176;
          v184 = v308.__p3_.__value_;
          if ( !v176 )
            goto LABEL_437;
        }
        if ( v182 <= (float)(v183 * v184) )
        {
          next_low = v156;
          goto LABEL_448;
        }
LABEL_437:
        v185 = v176 < 3 || (v176 & (v176 - 1)) != 0;
        v186 = (2 * v176) | v185;
        v187 = ceilf(v182 / v184);
        v188 = (unsigned int)(int)v187;
        if ( v187 >= 9.223372e18 )
          v188 = (unsigned int)(int)(float)(v187 - 9.223372e18) ^ 0x8000000000000000LL;
        if ( v186 >= v188 )
          v188 = v186;
        std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>::rehash(
          &v308,
          v188);
        v176 = v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
        if ( (v308.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( next_low >= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            next_low %= v308.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          next_low &= v308.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        }
LABEL_448:
        v189 = v308.__bucket_list_.__ptr_.__value_;
        v190 = v308.__bucket_list_.__ptr_.__value_[next_low];
        if ( v190 )
        {
          v180->__next_ = v190->__next_;
        }
        else
        {
          v180->__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v308.__p1_.__value_;
          v308.__p1_.__value_.__next_ = v180;
          v189[next_low] = &v308.__p1_.__value_;
          if ( !v180->__next_ )
          {
LABEL_457:
            ++v308.__p2_.__value_;
            goto LABEL_458;
          }
          v191 = (unsigned __int64)v180->__next_[1].__next_;
          if ( (v176 & (v176 - 1)) != 0 )
          {
            if ( v191 >= v176 )
              v191 %= v176;
          }
          else
          {
            v191 &= v176 - 1;
          }
          v190 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)&v308.__bucket_list_.__ptr_.__value_[v191];
        }
        v190->__next_ = v180;
        goto LABEL_457;
      }
      v173 = (unsigned __int64)v163->__next_[1].__next_;
      if ( (v159 & (v159 - 1)) != 0 )
      {
        if ( v173 >= v159 )
          v173 %= v159;
      }
      else
      {
        v173 &= v159 - 1;
      }
      v172 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)&v308.__bucket_list_.__ptr_.__value_[v173];
    }
    v172->__next_ = v163;
    goto LABEL_411;
  }
LABEL_323:
  if ( pass )
  {
LABEL_332:
    v140 = v308.__p1_.__value_.__next_;
    goto LABEL_333;
  }
  if ( !(_BYTE)byte_2A1EF68 && __cxa_guard_acquire(&byte_2A1EF68) )
  {
    stru_2A1EF58 = *G3D::Color3::green();
    __cxa_guard_release(&byte_2A1EF68);
  }
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64, const RBX::Constraints::WidgetManager *))context->_vptr$WidgetContext
   + 5))(
    context,
    2,
    v139);
  context->intensity = 1.0;
  v140 = v308.__p1_.__value_.__next_;
  if ( v308.__p1_.__value_.__next_ )
  {
    do
    {
      v141 = (RBX::PartInstance *)v140[2].__next_;
      descriptor = v141->descriptor;
      v143 = Class_getDescriptorPtr(0);
      if ( v141 )
      {
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v143 + 363) <= *((unsigned __int16 *)v143 + 364) )
        {
          v144 = *((_QWORD *)v141->primitive.px + 18);
          if ( !v144 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v144 + 24LL))(v144) != 10 )
          {
            RBX::PartInstance::getPart(&v316, v141);
            RBX::PartInstance::getPart(&v315, v141);
            v314.__bucket_list_.__ptr_.__value_ = *(std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,void *> *> ***)&stru_2A1EF58.r;
            v314.__bucket_list_.__ptr_.__value_.__data_.__value_ = LODWORD(stru_2A1EF58.b) | 0x3F80000000000000LL;
            (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::CoordinateFrame *, G3D::Vector3 *, std::__hash_table<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::__unordered_map_hasher<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::hash<RBX::Constraints::Constraint *>,true>,std::__unordered_map_equal<RBX::Constraints::Constraint *,std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode>,std::equal_to<RBX::Constraints::Constraint *>,true>,std::allocator<std::__hash_value_type<RBX::Constraints::Constraint *,RBX::Constraints::DrawMode> > > *, float))context->_vptr$WidgetContext
             + 7))(
              context,
              &v316.coordinateFrame,
              &v315.gridSize,
              &v314,
              0.02);
          }
        }
      }
      v140 = v140->__next_;
    }
    while ( v140 );
    goto LABEL_332;
  }
LABEL_333:
  if ( v140 )
  {
    do
    {
      v145 = v140->__next_;
      operator delete(v140);
      v140 = v145;
    }
    while ( v145 );
  }
  v146 = v308.__bucket_list_.__ptr_.__value_;
  v308.__bucket_list_.__ptr_.__value_ = 0;
  if ( v146 )
    operator delete(v146);
}


// Address: 0x140a7e0 | Name: _ZNK3RBX11Constraints13WidgetManager15getCounterpartsERNSt3__16vectorIPNS_8InstanceENS2_9allocatorIS5_EEEEPKS4_
void __fastcall RBX::Constraints::WidgetManager::getCounterparts(
        const RBX::Constraints::WidgetManager *this,
        std::vector<RBX::Instance *> *counterParts,
        const RBX::Instance *instance)
{
  RBX::Instance *v3; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment **v8; // rcx
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment **v10; // rcx
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // r13
  const RBX::Constraints::Constraint *next; // rbp
  volatile signed __int32 *v15; // rbx
  const RBX::Constraints::Constraint **v16; // rax
  const RBX::Reflection::ClassDescriptor *v17; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::PartInstance *Part0; // rax
  RBX::PartInstance **v20; // rcx
  RBX::PartInstance *Part1; // rax
  RBX::PartInstance **v22; // rcx
  const RBX::Reflection::ClassDescriptor *v23; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  boost::unordered::detail::ptr_bucket::link_pointer j; // r13
  const RBX::Constraints::WeldConstraint *v26; // rbp
  volatile signed __int32 *v27; // rbx
  const RBX::Constraints::WeldConstraint **v28; // rax
  boost::unordered::detail::ptr_bucket::link_pointer k; // rbx
  const RBX::Constraints::NoCollisionConstraint *v30; // rbp
  volatile signed __int32 *v31; // r13
  const RBX::Constraints::NoCollisionConstraint **v32; // rax
  const RBX::Reflection::ClassDescriptor *v33; // rbx
  RBX::Reflection::ClassDescriptor *v34; // rax
  RBX::PartInstance *v35; // rax
  RBX::PartInstance **v36; // rcx
  RBX::PartInstance *v37; // rax
  RBX::PartInstance **v38; // rcx
  RBX::Instance *v39[7]; // [rsp+0h] [rbp-38h] BYREF

  v39[0] = v3;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( instance
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    if ( RBX::Constraints::Constraint::getAttachment0((const RBX::Constraints::Constraint *)instance) )
    {
      Attachment0 = RBX::Constraints::Constraint::getAttachment0((const RBX::Constraints::Constraint *)instance);
      v39[0] = Attachment0;
      v8 = (RBX::Attachment **)*((_QWORD *)counterParts + 1);
      if ( (unsigned __int64)v8 >= *((_QWORD *)counterParts + 2) )
      {
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      else
      {
        *v8 = Attachment0;
        *((_QWORD *)counterParts + 1) += 8LL;
      }
    }
    if ( RBX::Constraints::Constraint::getAttachment1((const RBX::Constraints::Constraint *)instance) )
    {
      Attachment1 = RBX::Constraints::Constraint::getAttachment1((const RBX::Constraints::Constraint *)instance);
      v39[0] = Attachment1;
      v10 = (RBX::Attachment **)*((_QWORD *)counterParts + 1);
      if ( (unsigned __int64)v10 >= *((_QWORD *)counterParts + 2) )
      {
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      else
      {
        *v10 = Attachment1;
        *((_QWORD *)counterParts + 1) += 8LL;
      }
    }
  }
  v11 = instance->descriptor;
  v12 = Class_getDescriptorPtr(0);
  if ( instance )
  {
    if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      if ( this->constraints.table_.size_ )
      {
        for ( i = this->constraints.table_.buckets_[this->constraints.table_.bucket_count_].next_; i; i = i->next_ )
        {
          next = (const RBX::Constraints::Constraint *)i[2].next_;
          v15 = (volatile signed __int32 *)i[3].next_;
          if ( v15 )
            _InterlockedAdd(v15 + 2, 1u);
          if ( RBX::Constraints::Constraint::getAttachment0(next) == instance
            || RBX::Constraints::Constraint::getAttachment1(next) == instance )
          {
            v39[0] = &next->RBX::Described<RBX::Constraints::Constraint,RBX::Instance>;
            v16 = (const RBX::Constraints::Constraint **)*((_QWORD *)counterParts + 1);
            if ( (unsigned __int64)v16 < *((_QWORD *)counterParts + 2) )
            {
              *v16 = next;
              *((_QWORD *)counterParts + 1) += 8LL;
              if ( v15 )
                goto LABEL_26;
              continue;
            }
            std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
          }
          if ( v15 )
          {
LABEL_26:
            if ( !_InterlockedSub(v15 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
              if ( !_InterlockedSub(v15 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            }
          }
        }
      }
    }
  }
  v17 = instance->descriptor;
  v18 = Class_getDescriptorPtr(0);
  if ( instance
    && *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                            + 364) )
  {
    if ( RBX::Constraints::WeldConstraint::getPart0((const RBX::Constraints::WeldConstraint *)instance) )
    {
      Part0 = RBX::Constraints::WeldConstraint::getPart0((const RBX::Constraints::WeldConstraint *)instance);
      v39[0] = Part0;
      v20 = (RBX::PartInstance **)*((_QWORD *)counterParts + 1);
      if ( (unsigned __int64)v20 >= *((_QWORD *)counterParts + 2) )
      {
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      else
      {
        *v20 = Part0;
        *((_QWORD *)counterParts + 1) += 8LL;
      }
    }
    if ( RBX::Constraints::WeldConstraint::getPart1((const RBX::Constraints::WeldConstraint *)instance) )
    {
      Part1 = RBX::Constraints::WeldConstraint::getPart1((const RBX::Constraints::WeldConstraint *)instance);
      v39[0] = Part1;
      v22 = (RBX::PartInstance **)*((_QWORD *)counterParts + 1);
      if ( (unsigned __int64)v22 >= *((_QWORD *)counterParts + 2) )
      {
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      else
      {
        *v22 = Part1;
        *((_QWORD *)counterParts + 1) += 8LL;
      }
    }
  }
  v23 = instance->descriptor;
  v24 = Class_getDescriptorPtr(0);
  if ( !instance
    || *((unsigned __int16 *)v23 + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24
                                                                                           + 364) )
  {
    goto LABEL_72;
  }
  if ( this->weldConstraints.table_.size_ )
  {
    for ( j = this->weldConstraints.table_.buckets_[this->weldConstraints.table_.bucket_count_].next_; j; j = j->next_ )
    {
      v26 = (const RBX::Constraints::WeldConstraint *)j[2].next_;
      v27 = (volatile signed __int32 *)j[3].next_;
      if ( v27 )
        _InterlockedAdd(v27 + 2, 1u);
      if ( RBX::Constraints::WeldConstraint::getPart0(v26) == instance
        || RBX::Constraints::WeldConstraint::getPart1(v26) == instance )
      {
        v39[0] = &v26->RBX::DescribedCreatable<RBX::Constraints::WeldConstraint,RBX::Instance>;
        v28 = (const RBX::Constraints::WeldConstraint **)*((_QWORD *)counterParts + 1);
        if ( (unsigned __int64)v28 < *((_QWORD *)counterParts + 2) )
        {
          *v28 = v26;
          *((_QWORD *)counterParts + 1) += 8LL;
          if ( v27 )
            goto LABEL_54;
          continue;
        }
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      if ( v27 )
      {
LABEL_54:
        if ( !_InterlockedSub(v27 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
          if ( !_InterlockedSub(v27 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
        }
      }
    }
  }
  if ( this->noCollisionConstraints.table_.size_ )
  {
    for ( k = this->noCollisionConstraints.table_.buckets_[this->noCollisionConstraints.table_.bucket_count_].next_;
          k;
          k = k->next_ )
    {
      v30 = (const RBX::Constraints::NoCollisionConstraint *)k[2].next_;
      v31 = (volatile signed __int32 *)k[3].next_;
      if ( v31 )
        _InterlockedAdd(v31 + 2, 1u);
      if ( RBX::Constraints::NoCollisionConstraint::getPart0(v30) == instance
        || RBX::Constraints::NoCollisionConstraint::getPart1(v30) == instance )
      {
        v39[0] = &v30->RBX::DescribedCreatable<RBX::Constraints::NoCollisionConstraint,RBX::Instance>;
        v32 = (const RBX::Constraints::NoCollisionConstraint **)*((_QWORD *)counterParts + 1);
        if ( (unsigned __int64)v32 < *((_QWORD *)counterParts + 2) )
        {
          *v32 = v30;
          *((_QWORD *)counterParts + 1) += 8LL;
          if ( v31 )
            goto LABEL_68;
          continue;
        }
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      if ( v31 )
      {
LABEL_68:
        if ( !_InterlockedSub(v31 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
      }
    }
  }
LABEL_72:
  v33 = instance->descriptor;
  v34 = Class_getDescriptorPtr(0);
  if ( instance
    && *((unsigned __int16 *)v33 + 363) - (unsigned int)*((unsigned __int16 *)v34 + 363) <= *((unsigned __int16 *)v34
                                                                                            + 364) )
  {
    if ( RBX::Constraints::NoCollisionConstraint::getPart0((const RBX::Constraints::NoCollisionConstraint *)instance) )
    {
      v35 = RBX::Constraints::NoCollisionConstraint::getPart0((const RBX::Constraints::NoCollisionConstraint *)instance);
      v39[0] = v35;
      v36 = (RBX::PartInstance **)*((_QWORD *)counterParts + 1);
      if ( (unsigned __int64)v36 >= *((_QWORD *)counterParts + 2) )
      {
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      else
      {
        *v36 = v35;
        *((_QWORD *)counterParts + 1) += 8LL;
      }
    }
    if ( RBX::Constraints::NoCollisionConstraint::getPart1((const RBX::Constraints::NoCollisionConstraint *)instance) )
    {
      v37 = RBX::Constraints::NoCollisionConstraint::getPart1((const RBX::Constraints::NoCollisionConstraint *)instance);
      v39[0] = v37;
      v38 = (RBX::PartInstance **)*((_QWORD *)counterParts + 1);
      if ( (unsigned __int64)v38 >= *((_QWORD *)counterParts + 2) )
      {
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(counterParts, v39);
      }
      else
      {
        *v38 = v37;
        *((_QWORD *)counterParts + 1) += 8LL;
      }
    }
  }
}


// Address: 0x140ad80 | Name: _ZN3RBX11Constraints13WidgetManager13render3dAdornEPNS_5AdornE
void __fastcall RBX::Constraints::WidgetManager::render3dAdorn(
        RBX::Constraints::WidgetManager *this,
        RBX::Adorn *adorn)
{
  RBX::Constraints::AdornContext v2; // [rsp+8h] [rbp-40h] BYREF

  RBX::Constraints::AdornContext::AdornContext(&v2, adorn, this->constraintWidgetScale, this->constraintsDrawOnTop);
  RBX::Constraints::WidgetManager::processWidgets(this, &v2);
}


// Address: 0x140add0 | Name: _ZZNK3RBX11Constraints13WidgetManager14processWidgetsERNS0_13WidgetContextEENK3$_1clEPNS_10AttachmentE
void __fastcall RBX::Constraints::WidgetManager::processWidgets(RBX::Constraints::WidgetContext &)const::$_1::operator()(
        const const struct __cppobj {bool isCounterpartKeyDown;bool isConstraintSelected;bool isConstraintHovered;std::unordered_map<RBX::Attachment *,RBX::Constraints::DrawMode> *attachmentDrawModes;std::unordered_set<RBX::Instance *> *instancesToHighlight;} *this,
        RBX::Attachment *a)
{
  std::unordered_map<RBX::Attachment *,RBX::Constraints::DrawMode> *attachmentDrawModes; // rbp
  unsigned __int64 value; // rbx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,void *> *> *v9; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Attachment *,RBX::Constraints::DrawMode>,void *> *>::__next_pointer i; // rbp
  unsigned __int64 next; // rax
  RBX::Instance *parent; // r13
  unsigned __int64 descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v19; // rsi
  unsigned __int64 v20; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v21; // rsi
  __int64 v22; // rax
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  _BOOL8 v26; // rbx
  unsigned __int64 v27; // rbx
  float v28; // xmm0_4
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> >::size_type v29; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v30; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v31; // rax
  unsigned __int64 v32; // rax
  char v33; // al
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v34; // [rsp+8h] [rbp-40h]
  std::unordered_set<RBX::Instance *> *instancesToHighlight; // [rsp+10h] [rbp-38h]

  attachmentDrawModes = this->attachmentDrawModes;
  value = attachmentDrawModes->__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v5 = 0x9DDFEA08EB382D69LL
       * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)a >> 32) ^ (8LL * ((unsigned int)a & 0x1FFFFFFF) + 8))) >> 47)
        ^ ((unsigned __int64)a >> 32)
        ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)a >> 32) ^ (8LL * ((unsigned int)a & 0x1FFFFFFF) + 8))));
    v6 = 0x9DDFEA08EB382D69LL * (v5 ^ (v5 >> 47));
    v7 = value - 1;
    if ( (value & (value - 1)) != 0 )
    {
      v8 = 0x9DDFEA08EB382D69LL
         * (v5
          ^ ((0x9DDFEA08EB382D69LL
            * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)a >> 32) ^ (8LL * ((unsigned int)a & 0x1FFFFFFF) + 8))) >> 47)
             ^ ((unsigned __int64)a >> 32)
             ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)a >> 32) ^ (8LL * ((unsigned int)a & 0x1FFFFFFF) + 8))))) >> 47));
      if ( v6 >= value )
        v8 = v6 % value;
    }
    else
    {
      v8 = v6 & v7;
    }
    v9 = attachmentDrawModes->__table_.__bucket_list_.__ptr_.__value_[v8];
    if ( v9 )
    {
      for ( i = v9->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == v6 )
        {
          if ( (RBX::Attachment *)i[2].__next_ == a )
          {
            parent = a->parent;
            descriptor = (unsigned __int64)parent->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( parent
              && *(unsigned __int16 *)(descriptor + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              v15 = 0x9DDFEA08EB382D69LL
                  * (((0x9DDFEA08EB382D69LL
                     * (((unsigned __int64)parent >> 32) ^ (8LL * ((unsigned int)parent & 0x1FFFFFFF) + 8))) >> 47)
                   ^ ((unsigned __int64)parent >> 32)
                   ^ (0x9DDFEA08EB382D69LL
                    * (((unsigned __int64)parent >> 32) ^ (8LL * ((unsigned int)parent & 0x1FFFFFFF) + 8))));
              v16 = 0x9DDFEA08EB382D69LL * (v15 ^ (v15 >> 47));
              instancesToHighlight = this->instancesToHighlight;
              v17 = instancesToHighlight->__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( (v17 & (v17 - 1)) != 0 )
                {
                  descriptor = v16;
                  if ( v16 >= v17 )
                    descriptor = v16 % v17;
                }
                else
                {
                  descriptor = v16 & v18;
                }
                v19 = instancesToHighlight->__table_.__bucket_list_.__ptr_.__value_[descriptor];
                if ( v19 )
                {
                  while ( 1 )
                  {
                    v19 = v19->__next_;
                    if ( !v19 )
                      break;
                    v20 = (unsigned __int64)v19[1].__next_;
                    if ( v20 != v16 )
                    {
                      if ( (v17 & v18) == 0 )
                      {
                        v20 &= v18;
LABEL_35:
                        if ( v20 != descriptor )
                          break;
                        goto LABEL_36;
                      }
                      if ( v20 < v17 )
                        goto LABEL_35;
                      if ( v20 % v17 != descriptor )
                        break;
                    }
LABEL_36:
                    if ( (RBX::Instance *)v19[2].__next_ == parent )
                      goto LABEL_68;
                  }
                }
              }
              v21 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)operator new(0x18u);
              v21[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)parent;
              v21[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v16;
              v21->__next_ = 0;
              v22 = instancesToHighlight->__table_.__p2_.__value_ + 1;
              if ( v22 < 0 )
                v23 = (float)(int)(((unsigned __int64)v22 >> 1) | v22 & 1)
                    + (float)(int)(((unsigned __int64)v22 >> 1) | v22 & 1);
              else
                v23 = (float)(int)v22;
              if ( (v17 & 0x8000000000000000LL) != 0LL )
              {
                v24 = (float)(int)((v17 >> 1) | v17 & 1) + (float)(int)((v17 >> 1) | v17 & 1);
                v25 = instancesToHighlight->__table_.__p3_.__value_;
              }
              else
              {
                v24 = (float)(int)v17;
                v25 = instancesToHighlight->__table_.__p3_.__value_;
                if ( !v17 )
                {
LABEL_47:
                  v34 = v21;
                  v26 = v17 < 3 || (v17 & (v17 - 1)) != 0;
                  v27 = (2 * v17) | v26;
                  v28 = ceilf(v23 / v25);
                  v29 = (unsigned int)(int)v28;
                  if ( v28 >= 9.223372e18 )
                    v29 = (unsigned int)(int)(float)(v28 - 9.223372e18) ^ 0x8000000000000000LL;
                  if ( v27 >= v29 )
                    v29 = v27;
                  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>::rehash(
                    &instancesToHighlight->__table_,
                    v29);
                  v17 = instancesToHighlight->__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
                  if ( (v17 & (v17 - 1)) != 0 )
                  {
                    v21 = v34;
                    if ( v16 >= v17 )
                      v16 %= v17;
                  }
                  else
                  {
                    v16 &= v17 - 1;
                    v21 = v34;
                  }
                  goto LABEL_58;
                }
              }
              if ( v23 > (float)(v24 * v25) )
                goto LABEL_47;
              v16 = descriptor;
LABEL_58:
              v30 = instancesToHighlight->__table_.__bucket_list_.__ptr_.__value_;
              v31 = instancesToHighlight->__table_.__bucket_list_.__ptr_.__value_[v16];
              if ( v31 )
              {
                v21->__next_ = v31->__next_;
                goto LABEL_66;
              }
              v21->__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)instancesToHighlight->__table_.__p1_.__value_;
              instancesToHighlight->__table_.__p1_.__value_.__next_ = v21;
              v30[v16] = &instancesToHighlight->__table_.__p1_.__value_;
              if ( v21->__next_ )
              {
                v32 = (unsigned __int64)v21->__next_[1].__next_;
                if ( (v17 & (v17 - 1)) != 0 )
                {
                  if ( v32 >= v17 )
                    v32 %= v17;
                }
                else
                {
                  v32 &= v17 - 1;
                }
                v31 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)&instancesToHighlight->__table_.__bucket_list_.__ptr_.__value_[v32];
LABEL_66:
                v31->__next_ = v21;
              }
              ++instancesToHighlight->__table_.__p2_.__value_;
            }
LABEL_68:
            if ( this->isConstraintHovered )
              LOBYTE(i[3].__next_) |= 1u;
            if ( this->isConstraintSelected && this->isCounterpartKeyDown )
            {
              v33 = BYTE1(i[3].__next_);
              if ( (unsigned __int8)v33 <= 1u )
                v33 = 1;
              BYTE1(i[3].__next_) = v33;
              LOBYTE(i[3].__next_) |= 3u;
            }
            return;
          }
        }
        else
        {
          if ( (value & v7) != 0 )
          {
            if ( next >= value )
              next %= value;
          }
          else
          {
            next &= v7;
          }
          if ( next != v8 )
            return;
        }
      }
    }
  }
}


// Address: 0x140dca0 | Name: _GLOBAL__sub_I_ConstraintWidgetManager.cpp
void __cdecl GLOBAL__sub_I_ConstraintWidgetManager_cpp()
{
  qword_2A1EF40 = (__int64)boost::system::generic_category();
  qword_2A1EF48 = (__int64)boost::system::generic_category();
  qword_2A1EF50 = (__int64)boost::system::system_category();
}


