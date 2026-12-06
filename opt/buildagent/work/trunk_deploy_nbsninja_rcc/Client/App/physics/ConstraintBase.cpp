// Address: 0x13cf910 | Name: _ZNK3RBX11Constraints10Constraint14getAttachment0Ev
RBX::Attachment *__fastcall RBX::Constraints::Constraint::getAttachment0(const RBX::Constraints::Constraint *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Attachment *px; // r14
  signed __int32 v4; // ett

  pi = this->attachment0.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->attachment0.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x13cf980 | Name: _ZN3RBX11Constraints10Constraint14setAttachment0EPNS_10AttachmentE
void __fastcall RBX::Constraints::Constraint::setAttachment0(
        RBX::Constraints::Constraint *this,
        RBX::Attachment *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::Attachment *px; // r12
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rdi
  RBX::PartInstance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v13; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::Constraints::Constraint *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-48h] BYREF

  pi = this->attachment0.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->attachment0.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    RBX::shared_from<RBX::Attachment>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&function,
      value);
    this->attachment0.px = (boost::weak_ptr<RBX::Attachment>::element_type *)function.f_.f_;
    v7 = (boost::detail::sp_counted_base *)*((_QWORD *)&function.f_.f_ + 1);
    v8 = this->attachment0.pn.pi_;
    if ( *((boost::detail::sp_counted_base **)&function.f_.f_ + 1) != v8 )
    {
      if ( *((_QWORD *)&function.f_.f_ + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 12LL), 1u);
        v8 = this->attachment0.pn.pi_;
      }
      if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      this->attachment0.pn.pi_ = v7;
      v7 = (boost::detail::sp_counted_base *)*((_QWORD *)&function.f_.f_ + 1);
    }
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    RBX::Constraints::Constraint::createKernelJoint(this);
    if ( value )
    {
      if ( stru_2A5DB40.value )
      {
        parent = (RBX::PartInstance *)value->parent;
        if ( parent )
        {
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            parent = 0;
        }
        else
        {
          parent = 0;
        }
        RBX::Constraints::Constraint::onAttachmentParentChanged(this, 0, parent);
      }
      function.f_ = (boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::Constraint::onAttachmentAncestorChanged0;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Constraints::Constraint*>,boost::arg<1>,boost::arg<2>>>>(
        &value->ancestryChangedSignal,
        &function);
      if ( rbx::signals::connection::operator!=(&this->attachmentAncestorChangedConnection0.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->attachmentAncestorChangedConnection0.con);
        rbx::signals::connection::operator=(&this->attachmentAncestorChangedConnection0.con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      function.f_ = (boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::Constraint::onAttachmentPropertyChanged0;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Constraints::Constraint,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Constraints::Constraint*>,boost::arg<1>>>>(
        &value->propertyChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Constraints::Constraint,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Constraints::Constraint *>,boost::arg<1> > > *)&function);
      if ( rbx::signals::connection::operator!=(&this->attachmentConfigChangedConnection0.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->attachmentConfigChangedConnection0.con);
        rbx::signals::connection::operator=(&this->attachmentConfigChangedConnection0.con, &other);
      }
      v13 = other.weak_slot.p_;
      if ( other.weak_slot.p_ )
      {
        if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
          operator delete(v13);
      }
    }
    else
    {
      rbx::signals::connection::disconnect(&this->attachmentAncestorChangedConnection0.con);
      rbx::signals::connection::disconnect(&this->attachmentConfigChangedConnection0.con);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A1CDB8);
  }
}


// Address: 0x13cfc30 | Name: _ZNK3RBX11Constraints10Constraint14getAttachment1Ev
RBX::Attachment *__fastcall RBX::Constraints::Constraint::getAttachment1(const RBX::Constraints::Constraint *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Attachment *px; // r14
  signed __int32 v4; // ett

  pi = this->attachment1.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->attachment1.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x13cfca0 | Name: _ZN3RBX11Constraints10Constraint14setAttachment1EPNS_10AttachmentE
void __fastcall RBX::Constraints::Constraint::setAttachment1(
        RBX::Constraints::Constraint *this,
        RBX::Attachment *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::Attachment *px; // r12
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rdi
  RBX::PartInstance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v13; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::Constraints::Constraint *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-48h] BYREF

  pi = this->attachment1.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->attachment1.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    RBX::shared_from<RBX::Attachment>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&function,
      value);
    this->attachment1.px = (boost::weak_ptr<RBX::Attachment>::element_type *)function.f_.f_;
    v7 = (boost::detail::sp_counted_base *)*((_QWORD *)&function.f_.f_ + 1);
    v8 = this->attachment1.pn.pi_;
    if ( *((boost::detail::sp_counted_base **)&function.f_.f_ + 1) != v8 )
    {
      if ( *((_QWORD *)&function.f_.f_ + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 12LL), 1u);
        v8 = this->attachment1.pn.pi_;
      }
      if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      this->attachment1.pn.pi_ = v7;
      v7 = (boost::detail::sp_counted_base *)*((_QWORD *)&function.f_.f_ + 1);
    }
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    RBX::Constraints::Constraint::createKernelJoint(this);
    if ( value )
    {
      if ( stru_2A5DB40.value )
      {
        parent = (RBX::PartInstance *)value->parent;
        if ( parent )
        {
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            parent = 0;
        }
        else
        {
          parent = 0;
        }
        RBX::Constraints::Constraint::onAttachmentParentChanged(this, 1, parent);
      }
      function.f_ = (boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::Constraint::onAttachmentAncestorChanged1;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Constraints::Constraint*>,boost::arg<1>,boost::arg<2>>>>(
        &value->ancestryChangedSignal,
        &function);
      if ( rbx::signals::connection::operator!=(&this->attachmentAncestorChangedConnection1.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->attachmentAncestorChangedConnection1.con);
        rbx::signals::connection::operator=(&this->attachmentAncestorChangedConnection1.con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      function.f_ = (boost::_mfi::mf2<void,RBX::Constraints::Constraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::Constraint::onAttachmentPropertyChanged1;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Constraints::Constraint,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Constraints::Constraint*>,boost::arg<1>>>>(
        &value->propertyChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Constraints::Constraint,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Constraints::Constraint *>,boost::arg<1> > > *)&function);
      if ( rbx::signals::connection::operator!=(&this->attachmentConfigChangedConnection1.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->attachmentConfigChangedConnection1.con);
        rbx::signals::connection::operator=(&this->attachmentConfigChangedConnection1.con, &other);
      }
      v13 = other.weak_slot.p_;
      if ( other.weak_slot.p_ )
      {
        if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
          operator delete(v13);
      }
    }
    else
    {
      rbx::signals::connection::disconnect(&this->attachmentAncestorChangedConnection1.con);
      rbx::signals::connection::disconnect(&this->attachmentConfigChangedConnection1.con);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A1CE18);
  }
}


// Address: 0x13cff50 | Name: _ZN3RBX11Constraints10Constraint10setEnabledEb
void __fastcall RBX::Constraints::Constraint::setEnabled(RBX::Constraints::Constraint *this, bool value)
{
  if ( value != this->enabled )
  {
    RBX::Constraints::Constraint::wakeup(this);
    this->enabled = value;
    RBX::Constraints::Constraint::createKernelJoint(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A1CE78);
  }
}


// Address: 0x13cffa0 | Name: _ZNK3RBX11Constraints10Constraint8isActiveEv
bool __fastcall RBX::Constraints::Constraint::isActive(const RBX::Constraints::Constraint *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this->joint + 1);
  return v1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1) == 15;
}


// Address: 0x13cffd0 | Name: _ZN3RBX11Constraints10Constraint10setVisibleEb
void __fastcall RBX::Constraints::Constraint::setVisible(RBX::Constraints::Constraint *this, bool value)
{
  if ( value != this->isVisible )
  {
    this->isVisible = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A1CF28);
    RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
  }
}


// Address: 0x13d0030 | Name: _ZN3RBX11Constraints10ConstraintC2Ev
void __fastcall RBX::Constraints::Constraint::Constraint(RBX::Constraints::Constraint *this)
{
  RBX::MechanicalJoint *v1; // rbx
  char v2; // [rsp+0h] [rbp-48h] BYREF
  char v3[11]; // [rsp+1h] [rbp-47h] BYREF
  int v4; // [rsp+Ch] [rbp-3Ch]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28B0728;
  this->descriptor = Class_getDescriptorPtr(this);
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$EventSource = (int (**)(void))&off_28AFDC0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28AFF78,
                                           (__m128i)(unsigned __int64)&off_28AFF90);
  *(_OWORD *)&this->worldRoot = 0;
  this->inGui = 0;
  *(_OWORD *)&this->partWorldChangedConnection[1].con.weak_slot.p_ = 0;
  *(_OWORD *)&this->attachmentAncestorChangedConnection1.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->attachment1.pn.pi_ = 0;
  *(_OWORD *)&this->attachment0.pn.pi_ = 0;
  *(_OWORD *)&this->joint = 0;
  this->attachmentConfigChangedConnection1.con.weak_slot.p_ = 0;
  this->color.number = RBX::BrickColor::Number::brick_194;
  *(_WORD *)&this->isVisible = 256;
  this->isValid = 0;
  v4 = 0;
  ptr = 0;
  v2 = 20;
  strcpy(v3, "Constraint");
  RBX::Instance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  v1 = (RBX::MechanicalJoint *)operator new(0x108u);
  RBX::MechanicalJoint::MechanicalJoint(v1);
  this->joint = v1;
  (*((void (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource + 7))(this);
}


// Address: 0x13d0320 | Name: _ZN3RBX11Constraints10ConstraintD2Ev
void __fastcall RBX::Constraints::Constraint::~Constraint(RBX::Constraints::Constraint *this)
{
  RBX::IAdornable *v2; // r14
  RBX::MechanicalJoint *joint; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v5; // rdi
  rbx::signals::slot_base *v6; // rdi
  rbx::signals::slot_base *v7; // rdi
  rbx::signals::slot_base *v8; // rdi
  rbx::signals::slot_base *v9; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v11; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_28AFDC0;
  v2 = &this->RBX::IAdornable;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28AFF78,
                                           (__m128i)(unsigned __int64)&off_28AFF90);
  RBX::Constraints::Constraint::removeKernelJoint(this);
  joint = this->joint;
  if ( joint )
    (*(void (__fastcall **)(RBX::MechanicalJoint *))(*(_QWORD *)joint + 8LL))(joint);
  this->joint = 0;
  rbx::signals::connection::disconnect(&this->attachmentConfigChangedConnection1.con);
  p = this->attachmentConfigChangedConnection1.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->attachmentConfigChangedConnection0.con);
  v5 = this->attachmentConfigChangedConnection0.con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  rbx::signals::connection::disconnect(&this->partWorldChangedConnection[1].con);
  v6 = this->partWorldChangedConnection[1].con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  rbx::signals::connection::disconnect(&this->partWorldChangedConnection[0].con);
  v7 = this->partWorldChangedConnection[0].con.weak_slot.p_;
  if ( v7 && !_InterlockedSub(&v7->weak.v, 1u) )
    operator delete(v7);
  rbx::signals::connection::disconnect(&this->attachmentAncestorChangedConnection1.con);
  v8 = this->attachmentAncestorChangedConnection1.con.weak_slot.p_;
  if ( v8 && !_InterlockedSub(&v8->weak.v, 1u) )
    operator delete(v8);
  rbx::signals::connection::disconnect(&this->attachmentAncestorChangedConnection0.con);
  v9 = this->attachmentAncestorChangedConnection0.con.weak_slot.p_;
  if ( v9 && !_InterlockedSub(&v9->weak.v, 1u) )
    operator delete(v9);
  pi = this->attachment1.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v11 = this->attachment0.pn.pi_;
  if ( v11 && !_InterlockedSub(&v11->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  RBX::IAdornable::~IAdornable(v2);
  RBX::Instance::~Instance(this);
}


// Address: 0x13d05d0 | Name: _ZN3RBX11Constraints10Constraint17removeKernelJointEv
void __fastcall RBX::Constraints::Constraint::removeKernelJoint(RBX::Constraints::Constraint *this)
{
  RBX::MechanicalJoint *joint; // rbx
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  RBX::World *v6; // r14

  joint = this->joint;
  v3 = *((_QWORD *)joint + 1);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v5 = *((_QWORD *)joint + 1);
    if ( v4 == 15 )
      v5 = *(_QWORD *)(v5 + 8);
    v6 = *(RBX::World **)(v5 + 24);
    if ( v6 )
    {
      RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)this->joint);
      RBX::World::removeJoint(v6, (RBX::Joint *)this->joint);
      RBX::Joint::setJointOwner((RBX::Joint *)this->joint, 0);
      (*(void (__fastcall **)(RBX::MechanicalJoint *, _QWORD, _QWORD))(*(_QWORD *)this->joint + 32LL))(
        this->joint,
        0,
        0);
      (*(void (__fastcall **)(RBX::MechanicalJoint *, __int64, _QWORD))(*(_QWORD *)this->joint + 32LL))(
        this->joint,
        1,
        0);
    }
  }
}


// Address: 0x13d0660 | Name: _ZN3RBX11Constraints10ConstraintD0Ev
void __fastcall __noreturn RBX::Constraints::Constraint::~Constraint(RBX::Constraints::Constraint *this)
{
  BUG();
}


// Address: 0x13d0670 | Name: _ZN3RBX11Constraints10Constraint6wakeupEv
void __fastcall RBX::Constraints::Constraint::wakeup(RBX::Constraints::Constraint *this)
{
  RBX::WorldRoot *worldRoot; // rax
  RBX::World *v2; // r14
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *px; // r12
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Primitive *v10; // rsi
  boost::detail::sp_counted_base *v11; // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *v14; // r12
  RBX::Instance *v15; // rbx
  const RBX::Reflection::ClassDescriptor *v16; // r12
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Primitive *v18; // rsi

  if ( this->enabled && this->isValid )
  {
    if ( this->joint )
    {
      worldRoot = this->worldRoot;
      if ( worldRoot )
      {
        v2 = (RBX::World *)*((_QWORD *)worldRoot + 59);
        if ( v2 )
        {
          pi = this->attachment0.pn.pi_;
          if ( pi )
          {
            use_count = pi->use_count_;
            while ( use_count )
            {
              v5 = use_count;
              use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
              if ( v5 == use_count )
              {
                px = this->attachment0.px;
                if ( !_InterlockedSub(&pi->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
                if ( px )
                {
                  parent = px->parent;
                  descriptor = parent->descriptor;
                  DescriptorPtr = Class_getDescriptorPtr(0);
                  if ( parent )
                  {
                    if ( *((unsigned __int16 *)descriptor + 363)
                       - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                     + 364) )
                    {
                      v10 = (RBX::Primitive *)parent[1].ancestryChangedSignal.head.px;
                      if ( *((_QWORD *)v10 + 17) )
                        RBX::World::ticklePrimitive(v2, v10, 1);
                    }
                  }
                }
                break;
              }
            }
          }
          v11 = this->attachment1.pn.pi_;
          if ( v11 )
          {
            v12 = v11->use_count_;
            while ( v12 )
            {
              v13 = v12;
              v12 = _InterlockedCompareExchange(&v11->use_count_, v12 + 1, v12);
              if ( v13 == v12 )
              {
                v14 = this->attachment1.px;
                if ( !_InterlockedSub(&v11->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
                  if ( !_InterlockedSub(&v11->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
                }
                if ( v14 )
                {
                  v15 = v14->parent;
                  v16 = v15->descriptor;
                  v17 = Class_getDescriptorPtr(0);
                  if ( v15 )
                  {
                    if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17 + 364) )
                    {
                      v18 = (RBX::Primitive *)v15[1].ancestryChangedSignal.head.px;
                      if ( *((_QWORD *)v18 + 17) )
                        RBX::World::ticklePrimitive(v2, v18, 1);
                    }
                  }
                }
                break;
              }
            }
          }
          RBX::Joint::notifyMoved((RBX::Joint *)this->joint);
        }
      }
    }
  }
}


// Address: 0x13d0860 | Name: _ZN3RBX11Constraints10Constraint17createKernelJointEv
void __fastcall RBX::Constraints::Constraint::createKernelJoint(RBX::Constraints::Constraint *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Instance *parent; // r14
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *px; // r14
  boost::detail::sp_counted_base *v7; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *v10; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v13; // rbx
  signed __int32 v14; // eax
  RBX::Instance *v15; // r15
  signed __int32 v16; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *v17; // r15
  boost::detail::sp_counted_base *v18; // rbx
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *v21; // r15
  const RBX::Reflection::ClassDescriptor *v22; // rbx
  RBX::Reflection::ClassDescriptor *v23; // rax
  rbx::signals::slot_base *v24; // r12
  rbx::signals::slot_base *v25; // r15
  RBX::MechanicalJoint *joint; // rbx
  RBX::MechanicalJoint *v27; // rbx
  RBX::MechanicalJoint *v28; // rbx
  RBX::MechanicalJoint *v29; // rdi
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *p_ancestryChangedSignal; // r15
  RBX::World *v31; // r14
  char v32; // al
  RBX::MechanicalJoint *v33; // rbx
  RBX::MechanicalJoint *v34; // rbx
  RBX::MechanicalJoint *v35; // rbx
  RBX::MechanicalJoint *v36; // rdi
  RBX::Joint *v37; // rsi
  RBX::World *v38; // rdi

  RBX::Constraints::Constraint::removeKernelJoint(this);
  RBX::Constraints::Constraint::updateIsValidFlag(this);
  RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
  if ( this->enabled && this->isValid )
  {
    pi = this->attachment0.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      parent = 0;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = this->attachment0.px;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          if ( px )
          {
            v7 = this->attachment0.pn.pi_;
            v8 = v7->use_count_;
            do
            {
              v9 = v8;
              v8 = _InterlockedCompareExchange(&v7->use_count_, v8 + 1, v8);
            }
            while ( v9 != v8 );
            v10 = this->attachment0.px;
            if ( !_InterlockedSub(&v7->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
              if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
            }
            parent = v10->parent;
            if ( parent )
            {
              descriptor = parent->descriptor;
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
                parent = 0;
              break;
            }
          }
          goto LABEL_20;
        }
      }
    }
    else
    {
LABEL_20:
      parent = 0;
    }
    v13 = this->attachment1.pn.pi_;
    if ( v13 )
    {
      v14 = v13->use_count_;
      v15 = 0;
      while ( v14 )
      {
        v16 = v14;
        v14 = _InterlockedCompareExchange(&v13->use_count_, v14 + 1, v14);
        if ( v16 == v14 )
        {
          v17 = this->attachment1.px;
          if ( !_InterlockedSub(&v13->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
            if ( !_InterlockedSub(&v13->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
          }
          if ( !v17 )
            goto LABEL_48;
          v18 = this->attachment1.pn.pi_;
          v19 = v18->use_count_;
          do
          {
            v20 = v19;
            v19 = _InterlockedCompareExchange(&v18->use_count_, v19 + 1, v19);
          }
          while ( v20 != v19 );
          v21 = this->attachment1.px;
          if ( !_InterlockedSub(&v18->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
            if ( !_InterlockedSub(&v18->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
          }
          v15 = v21->parent;
          if ( !v15 )
          {
LABEL_48:
            v15 = 0;
            if ( parent )
              goto LABEL_38;
            return;
          }
          v22 = v15->descriptor;
          v23 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v22 + 363) - (unsigned int)*((unsigned __int16 *)v23 + 363) > *((unsigned __int16 *)v23 + 364) )
            v15 = 0;
          if ( !parent )
            return;
          goto LABEL_38;
        }
      }
    }
    else
    {
      v15 = 0;
    }
    if ( parent )
    {
LABEL_38:
      if ( !v15
        && !(*((unsigned __int8 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource + 38))(this) )
      {
        return;
      }
      if ( !stru_2A5DB40.value )
      {
        joint = this->joint;
        *((_DWORD *)joint + 52) = (*((__int64 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource
                                   + 40))(this);
        v27 = this->joint;
        *((_BYTE *)v27 + 212) = (*((__int64 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource + 41))(this)
                              | *((_BYTE *)v27 + 212) & 0xFE;
        v28 = this->joint;
        *((_BYTE *)v28 + 212) = (2
                               * (*((__int64 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource + 42))(this))
                              | *((_BYTE *)v28 + 212) & 0xFD;
        RBX::Joint::setJointOwner((RBX::Joint *)this->joint, &this->RBX::IJointOwner);
        (*(void (__fastcall **)(RBX::MechanicalJoint *, _QWORD, rbx::signals::slot_base *))(*(_QWORD *)this->joint + 32LL))(
          this->joint,
          0,
          parent[1].ancestryChangedSignal.head.px);
        v29 = this->joint;
        if ( v15 )
          p_ancestryChangedSignal = &v15[1].ancestryChangedSignal;
        else
          p_ancestryChangedSignal = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)(*((_QWORD *)this->worldRoot + 59) + 200LL);
        (*(void (__fastcall **)(RBX::MechanicalJoint *, __int64, rbx::signals::slot_base *))(*(_QWORD *)v29 + 32LL))(
          v29,
          1,
          p_ancestryChangedSignal->head.px);
        (*((void (__fastcall **)(RBX::Constraints::Constraint *, _QWORD))this->_vptr$EventSource + 43))(this, 0);
        (*((void (__fastcall **)(RBX::Constraints::Constraint *, __int64))this->_vptr$EventSource + 43))(this, 1);
        v37 = (RBX::Joint *)this->joint;
        v38 = (RBX::World *)*((_QWORD *)this->worldRoot + 59);
LABEL_64:
        RBX::World::insertJoint(v38, v37, 1);
        goto LABEL_65;
      }
      v24 = parent[1].ancestryChangedSignal.head.px;
      if ( v15 )
        v25 = v15[1].ancestryChangedSignal.head.px;
      else
        v25 = 0;
      v31 = (RBX::World *)*((_QWORD *)this->worldRoot + 59);
      if ( v24 )
      {
        if ( v31 == (RBX::World *)v24[3].dtor )
        {
LABEL_55:
          v32 = (*((__int64 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource + 38))(this);
          if ( v25 || !v32 )
          {
            if ( v25 )
            {
              if ( v31 != (RBX::World *)v25[3].dtor )
                goto LABEL_65;
            }
            else if ( v31 )
            {
              goto LABEL_65;
            }
          }
          v33 = this->joint;
          *((_DWORD *)v33 + 52) = (*((__int64 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource
                                   + 40))(this);
          v34 = this->joint;
          *((_BYTE *)v34 + 212) = (*((__int64 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource
                                   + 41))(this)
                                | *((_BYTE *)v34 + 212) & 0xFE;
          v35 = this->joint;
          *((_BYTE *)v35 + 212) = (2
                                 * (*((__int64 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource
                                    + 42))(this))
                                | *((_BYTE *)v35 + 212) & 0xFD;
          RBX::Joint::setJointOwner((RBX::Joint *)this->joint, &this->RBX::IJointOwner);
          v36 = this->joint;
          if ( !v24 )
            v24 = (rbx::signals::slot_base *)*((_QWORD *)v31 + 25);
          (*(void (__fastcall **)(RBX::MechanicalJoint *, _QWORD, rbx::signals::slot_base *))(*(_QWORD *)v36 + 32LL))(
            v36,
            0,
            v24);
          if ( !v25 )
            v25 = (rbx::signals::slot_base *)*((_QWORD *)v31 + 25);
          (*(void (__fastcall **)(RBX::MechanicalJoint *, __int64, rbx::signals::slot_base *))(*(_QWORD *)this->joint
                                                                                             + 32LL))(
            this->joint,
            1,
            v25);
          (*((void (__fastcall **)(RBX::Constraints::Constraint *, _QWORD))this->_vptr$EventSource + 43))(this, 0);
          (*((void (__fastcall **)(RBX::Constraints::Constraint *, __int64))this->_vptr$EventSource + 43))(this, 1);
          v37 = (RBX::Joint *)this->joint;
          v38 = v31;
          goto LABEL_64;
        }
      }
      else if ( !v31 )
      {
        goto LABEL_55;
      }
LABEL_65:
      RBX::Constraints::Constraint::wakeup(this);
      RBX::Constraints::Constraint::trackConstraintUsage(this);
      RBX::Joint::checkIncrementRootMovingAssemblyBlockLocalSim((RBX::Joint *)this->joint);
    }
  }
}


// Address: 0x13d0d60 | Name: _ZN3RBX11Constraints10Constraint17updateIsValidFlagEv
void __fastcall RBX::Constraints::Constraint::updateIsValidFlag(RBX::Constraints::Constraint *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *px; // r14
  signed __int32 v4; // ett
  boost::detail::sp_counted_base *v5; // rbx
  signed __int32 v6; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v7; // r15
  signed __int32 v8; // ett
  RBX::WorldRoot *worldRoot; // rax
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v13; // rax
  const RBX::Reflection::ClassDescriptor *v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax

  pi = this->attachment0.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        px = this->attachment0.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        break;
      }
    }
  }
  else
  {
    px = 0;
  }
  v5 = this->attachment1.pn.pi_;
  if ( v5 )
  {
    v6 = v5->use_count_;
    v7 = 0;
    while ( v6 )
    {
      v8 = v6;
      v6 = _InterlockedCompareExchange(&v5->use_count_, v6 + 1, v6);
      if ( v8 == v6 )
      {
        v7 = this->attachment1.px;
        if ( !_InterlockedSub(&v5->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
          if ( !_InterlockedSub(&v5->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
        }
        break;
      }
    }
  }
  else
  {
    v7 = 0;
  }
  this->isValid = 0;
  worldRoot = this->worldRoot;
  if ( worldRoot )
  {
    if ( px )
    {
      if ( *((_QWORD *)worldRoot + 59) )
      {
        if ( RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(px) )
        {
          parent = px->parent;
          if ( parent )
          {
            descriptor = parent->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              if ( v7 )
              {
                if ( !RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(v7) )
                  return;
                v13 = v7->parent;
                if ( !v13 )
                  return;
                v14 = v13->descriptor;
                v15 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15 + 364) )
                  return;
              }
              else if ( !(*((unsigned __int8 (__fastcall **)(RBX::Constraints::Constraint *))this->_vptr$EventSource + 38))(this) )
              {
                return;
              }
              this->isValid = 1;
            }
          }
        }
      }
    }
  }
}


// Address: 0x13d0f00 | Name: _ZN3RBX11Constraints10Constraint13onGuidChangedEv
void __fastcall RBX::Constraints::Constraint::onGuidChanged(RBX::Constraints::Constraint *this)
{
  *((RBX::Guid *)this->joint + 25) = this->guid;
}


// Address: 0x13d0f20 | Name: _ZN3RBX11Constraints10Constraint17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Constraints::Constraint::onAncestorChanged(
        RBX::Constraints::Constraint *this,
        const RBX::AncestorChanged *event)
{
  RBX::Constraints::Constraint *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v5; // al

  RBX::Instance::onAncestorChanged(this, event);
  this->worldRoot = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  this->workspace = RBX::Workspace::getConstWorkspaceIfInWorkspace(this);
  parent = this;
  while ( 1 )
  {
    parent = (RBX::Constraints::Constraint *)parent->parent;
    if ( !parent )
      break;
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = 1;
      goto LABEL_6;
    }
  }
  v5 = 0;
LABEL_6:
  this->inGui = v5;
  RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
  RBX::Constraints::Constraint::createKernelJoint(this);
  RBX::Constraints::Constraint::wakeup(this);
}


// Address: 0x13d0fb0 | Name: j__ZN3RBX11Constraints10Constraint6wakeupEv
// attributes: thunk
void __fastcall RBX::Constraints::Constraint::wakeup(
        RBX::Constraints::Constraint *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  _ZN3RBX11Constraints10Constraint6wakeupEv(this);
}


// Address: 0x13d0fc0 | Name: _ZNK3RBX11Constraints10Constraint22renderInAssembledStateEv
bool __fastcall RBX::Constraints::Constraint::renderInAssembledState(const RBX::Constraints::Constraint *this)
{
  RBX::Instance *parent; // rax
  const RBX::Constraints::Constraint *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v6; // ebx
  bool result; // al

  if ( !this )
    goto LABEL_10;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v2 = (const RBX::Constraints::Constraint *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v2 = this;
  }
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::RunService>((const RBX::ServiceProvider *)v2)->px) == 0 )
  {
LABEL_10:
    RBX::Players::getGameMode(this);
    return 1;
  }
  v6 = (int)px[1].registry.px;
  result = RBX::Players::getGameMode(this) != RBX::Network::GameMode::EDIT;
  if ( v6 == 1 )
    return 1;
  return result;
}


// Address: 0x13d1060 | Name: _ZN3RBX11Constraints10Constraint25onAttachmentParentChangedEiPNS_12PartInstanceE
void __fastcall RBX::Constraints::Constraint::onAttachmentParentChanged(
        RBX::Constraints::Constraint *this,
        int i,
        RBX::PartInstance *newParent)
{
  rbx::signals::scoped_connection *v4; // r14
  unsigned int v5; // r12d
  void *v6; // rbp
  rbx::signal<void (bool)> *p_primitiveWorldChanging; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF

  v4 = &this->partWorldChangedConnection[i];
  rbx::signals::connection::disconnect(&v4->con);
  RBX::Constraints::Constraint::createKernelJoint(this);
  if ( newParent )
  {
    v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v6 = operator new(0x30u);
    p_primitiveWorldChanging = &newParent->primitiveWorldChanging;
    *(_QWORD *)v6 = 0x100000000LL;
    *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::Constraints::Constraint::onAttachmentParentChanged(int,RBX::PartInstance *)::$_0,bool>::do_call;
    *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::Constraints::Constraint::onAttachmentParentChanged(int,RBX::PartInstance *)::$_0,bool>::do_dtor;
    *((_QWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 4) = p_primitiveWorldChanging;
    *((_QWORD *)v6 + 5) = this;
    rbx::signals::signal_base::insert(p_primitiveWorldChanging, (rbx::signals::slot_base *)v6);
    other.weak_slot.p_ = (rbx::signals::slot_base *)v6;
    _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
    RBX::Memory::setCurrentCategory(v5);
    if ( rbx::signals::connection::operator!=(&v4->con, &other) )
    {
      rbx::signals::connection::disconnect(&v4->con);
      rbx::signals::connection::operator=(&v4->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x13d11a0 | Name: _ZN3RBX11Constraints10Constraint28onAttachmentAncestorChanged0EN5boost10shared_ptrINS_8InstanceEEES5_
void __fastcall RBX::Constraints::Constraint::onAttachmentAncestorChanged0(
        RBX::Constraints::Constraint *this,
        boost::shared_ptr<RBX::Instance> child,
        boost::shared_ptr<RBX::Instance> newParent)
{
  int (**v3)(void); // rax
  boost::detail::sp_counted_base *pi; // rcx
  RBX::PartInstance *v5; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !stru_2A5DB40.value )
  {
    RBX::Constraints::Constraint::createKernelJoint(this);
    return;
  }
  v3 = child.px->_vptr$EventSource;
  pi = this->attachment0.pn.pi_;
  if ( pi && pi->use_count_ )
  {
    if ( v3 != (int (**)(void))this->attachment0.px )
      return;
  }
  else if ( v3 )
  {
    return;
  }
  v5 = (RBX::PartInstance *)child.pn.pi_->_vptr$sp_counted_base;
  if ( child.pn.pi_->_vptr$sp_counted_base )
  {
    descriptor = v5->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v5 = 0;
  }
  else
  {
    v5 = 0;
  }
  RBX::Constraints::Constraint::onAttachmentParentChanged(this, 0, v5);
}


// Address: 0x13d1250 | Name: _ZN3RBX11Constraints10Constraint28onAttachmentPropertyChanged0EPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Constraints::Constraint::onAttachmentPropertyChanged0(
        RBX::Constraints::Constraint *this,
        const RBX::Reflection::PropertyDescriptor *prop)
{
  (*((void (__fastcall **)(RBX::Constraints::Constraint *, _QWORD))this->_vptr$EventSource + 43))(this, 0);
  RBX::Constraints::Constraint::wakeup(this);
}


// Address: 0x13d1270 | Name: _ZN3RBX11Constraints10Constraint28onAttachmentAncestorChanged1EN5boost10shared_ptrINS_8InstanceEEES5_
void __fastcall RBX::Constraints::Constraint::onAttachmentAncestorChanged1(
        RBX::Constraints::Constraint *this,
        boost::shared_ptr<RBX::Instance> child,
        boost::shared_ptr<RBX::Instance> newParent)
{
  int (**v3)(void); // rax
  boost::detail::sp_counted_base *pi; // rcx
  RBX::PartInstance *v5; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !stru_2A5DB40.value )
  {
    RBX::Constraints::Constraint::createKernelJoint(this);
    return;
  }
  v3 = child.px->_vptr$EventSource;
  pi = this->attachment1.pn.pi_;
  if ( pi && pi->use_count_ )
  {
    if ( v3 != (int (**)(void))this->attachment1.px )
      return;
  }
  else if ( v3 )
  {
    return;
  }
  v5 = (RBX::PartInstance *)child.pn.pi_->_vptr$sp_counted_base;
  if ( child.pn.pi_->_vptr$sp_counted_base )
  {
    descriptor = v5->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v5 = 0;
  }
  else
  {
    v5 = 0;
  }
  RBX::Constraints::Constraint::onAttachmentParentChanged(this, 1, v5);
}


// Address: 0x13d1330 | Name: _ZN3RBX11Constraints10Constraint28onAttachmentPropertyChanged1EPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Constraints::Constraint::onAttachmentPropertyChanged1(
        RBX::Constraints::Constraint *this,
        const RBX::Reflection::PropertyDescriptor *prop)
{
  (*((void (__fastcall **)(RBX::Constraints::Constraint *, __int64))this->_vptr$EventSource + 43))(this, 1);
  RBX::Constraints::Constraint::wakeup(this);
}


// Address: 0x13d1350 | Name: _ZNK3RBX11Constraints10Constraint20trackConstraintUsageEv
void __fastcall RBX::Constraints::Constraint::trackConstraintUsage(const RBX::Constraints::Constraint *this)
{
  char v1; // bp
  const char *p_label; // rbx
  char v3; // [rsp+0h] [rbp-28h] BYREF
  char label; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( RBX::DataModel::get(this) )
  {
    std::to_string((__int64)&v3);
    v1 = v3;
    p_label = (const char *)ptr;
    if ( boost::thread_detail::enter_once_region(&stru_2A1CFD8) )
    {
      if ( (v1 & 1) == 0 )
        p_label = &label;
      RBX::Analytics::Event::trackEvent("Game", "MechanicalJointsInUse", p_label, 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A1CFD8);
    }
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x13d1430 | Name: _ZNK3RBX11Constraints10Constraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::Constraint::snapAttachment0(
        const RBX::Constraints::Constraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *px; // r13
  boost::detail::sp_counted_base *v11; // rbx
  signed __int32 v12; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v13; // r13
  signed __int32 v14; // ett
  boost::detail::sp_counted_base *v15; // rbx
  signed __int32 v16; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v17; // r12
  signed __int32 v18; // ett
  boost::detail::sp_counted_base *v19; // rbx
  signed __int32 v20; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v21; // r15
  signed __int32 v22; // ett
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr20_12.12

  pi = this->attachment0.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v9 == use_count )
      {
        px = this->attachment0.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px )
        {
          v11 = this->attachment0.pn.pi_;
          if ( v11 )
          {
            v12 = v11->use_count_;
            v13 = 0;
            while ( v12 )
            {
              v14 = v12;
              v12 = _InterlockedCompareExchange(&v11->use_count_, v12 + 1, v12);
              if ( v14 == v12 )
              {
                v13 = this->attachment0.px;
                if ( !_InterlockedSub(&v11->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
                  if ( !_InterlockedSub(&v11->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
                }
                break;
              }
            }
          }
          else
          {
            v13 = 0;
          }
          PivotInWorld = RBX::Attachment::getPivotInWorld(v13);
          v4.m128_i32[0] = LODWORD(PivotInWorld.x);
          v4.m128_i32[1] = LODWORD(PivotInWorld.y);
          _mm_storel_ps((double *)&p->x, v4);
          p->z = PivotInWorld.z;
          v15 = this->attachment0.pn.pi_;
          if ( v15 )
          {
            v16 = v15->use_count_;
            v17 = 0;
            while ( v16 )
            {
              v18 = v16;
              v16 = _InterlockedCompareExchange(&v15->use_count_, v16 + 1, v16);
              if ( v18 == v16 )
              {
                v17 = this->attachment0.px;
                if ( !_InterlockedSub(&v15->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
                  if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
                }
                break;
              }
            }
          }
          else
          {
            v17 = 0;
          }
          AxisInWorld = RBX::Attachment::getAxisInWorld(v17);
          v4.m128_i32[0] = LODWORD(AxisInWorld.x);
          v4.m128_i32[1] = LODWORD(AxisInWorld.y);
          _mm_storel_ps((double *)&a0->x, v4);
          a0->z = AxisInWorld.z;
          v19 = this->attachment0.pn.pi_;
          if ( v19 )
          {
            v20 = v19->use_count_;
            v21 = 0;
            while ( v20 )
            {
              v22 = v20;
              v20 = _InterlockedCompareExchange(&v19->use_count_, v20 + 1, v20);
              if ( v22 == v20 )
              {
                v21 = this->attachment0.px;
                if ( !_InterlockedSub(&v19->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
                  if ( !_InterlockedSub(&v19->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
                }
                break;
              }
            }
          }
          else
          {
            v21 = 0;
          }
          SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v21);
          v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
          v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
          _mm_storel_ps((double *)&a1->x, v4);
          a1->z = SecondaryAxisInWorld.z;
        }
        return;
      }
    }
  }
}


// Address: 0x13d1600 | Name: _ZNK3RBX11Constraints10Constraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::Constraint::snapAttachment1(
        const RBX::Constraints::Constraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::Attachment>::element_type *px; // r13
  boost::detail::sp_counted_base *v11; // rbx
  signed __int32 v12; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v13; // r13
  signed __int32 v14; // ett
  boost::detail::sp_counted_base *v15; // rbx
  signed __int32 v16; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v17; // r12
  signed __int32 v18; // ett
  boost::detail::sp_counted_base *v19; // rbx
  signed __int32 v20; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v21; // r15
  signed __int32 v22; // ett
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr20_12.12

  pi = this->attachment1.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v9 == use_count )
      {
        px = this->attachment1.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px )
        {
          v11 = this->attachment1.pn.pi_;
          if ( v11 )
          {
            v12 = v11->use_count_;
            v13 = 0;
            while ( v12 )
            {
              v14 = v12;
              v12 = _InterlockedCompareExchange(&v11->use_count_, v12 + 1, v12);
              if ( v14 == v12 )
              {
                v13 = this->attachment1.px;
                if ( !_InterlockedSub(&v11->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
                  if ( !_InterlockedSub(&v11->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
                }
                break;
              }
            }
          }
          else
          {
            v13 = 0;
          }
          PivotInWorld = RBX::Attachment::getPivotInWorld(v13);
          v4.m128_i32[0] = LODWORD(PivotInWorld.x);
          v4.m128_i32[1] = LODWORD(PivotInWorld.y);
          _mm_storel_ps((double *)&p->x, v4);
          p->z = PivotInWorld.z;
          v15 = this->attachment1.pn.pi_;
          if ( v15 )
          {
            v16 = v15->use_count_;
            v17 = 0;
            while ( v16 )
            {
              v18 = v16;
              v16 = _InterlockedCompareExchange(&v15->use_count_, v16 + 1, v16);
              if ( v18 == v16 )
              {
                v17 = this->attachment1.px;
                if ( !_InterlockedSub(&v15->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
                  if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
                }
                break;
              }
            }
          }
          else
          {
            v17 = 0;
          }
          AxisInWorld = RBX::Attachment::getAxisInWorld(v17);
          v4.m128_i32[0] = LODWORD(AxisInWorld.x);
          v4.m128_i32[1] = LODWORD(AxisInWorld.y);
          _mm_storel_ps((double *)&a0->x, v4);
          a0->z = AxisInWorld.z;
          v19 = this->attachment1.pn.pi_;
          if ( v19 )
          {
            v20 = v19->use_count_;
            v21 = 0;
            while ( v20 )
            {
              v22 = v20;
              v20 = _InterlockedCompareExchange(&v19->use_count_, v20 + 1, v20);
              if ( v22 == v20 )
              {
                v21 = this->attachment1.px;
                if ( !_InterlockedSub(&v19->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
                  if ( !_InterlockedSub(&v19->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
                }
                break;
              }
            }
          }
          else
          {
            v21 = 0;
          }
          SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v21);
          v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
          v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
          _mm_storel_ps((double *)&a1->x, v4);
          a1->z = SecondaryAxisInWorld.z;
        }
        return;
      }
    }
  }
}


// Address: 0x13d17d0 | Name: _ZNK3RBX11Constraints10Constraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::Constraint::intersectInGameAdornWithRay(
        const RBX::Constraints::Constraint *this,
        const RBX::RbxRay *r)
{
  return INFINITY;
}


// Address: 0x13d17e0 | Name: _ZNK3RBX11Constraints10Constraint19shouldRender3dAdornEv
bool __fastcall RBX::Constraints::Constraint::shouldRender3dAdorn(const RBX::Constraints::Constraint *this)
{
  if ( this->inGui )
    return 0;
  if ( !this->isValid )
    return 0;
  if ( this->isVisible )
    return this->enabled;
  return 0;
}


// Address: 0x13d1810 | Name: _ZThn136_NK3RBX11Constraints10Constraint19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::Constraints::Constraint::shouldRender3dAdorn(
        const RBX::Constraints::Constraint *this)
{
  ;
}


// Address: 0x13d1840 | Name: _ZN3RBX11Constraints10Constraint13render3dAdornEPNS_5AdornE
void __fastcall RBX::Constraints::Constraint::render3dAdorn(RBX::Constraints::Constraint *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *px; // r15
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  signed __int32 v7; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v8; // r12
  signed __int32 v9; // ett

  if ( this->isValid && this->isVisible )
  {
    *((_DWORD *)adorn + 7) = 7;
    pi = this->attachment0.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      px = 0;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = this->attachment0.px;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          break;
        }
      }
    }
    else
    {
      px = 0;
    }
    v6 = this->attachment1.pn.pi_;
    if ( v6 )
    {
      v7 = v6->use_count_;
      v8 = 0;
      while ( v7 )
      {
        v9 = v7;
        v7 = _InterlockedCompareExchange(&v6->use_count_, v7 + 1, v7);
        if ( v9 == v7 )
        {
          v8 = this->attachment1.px;
          if ( !_InterlockedSub(&v6->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
            if ( !_InterlockedSub(&v6->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
          }
          break;
        }
      }
    }
    else
    {
      v8 = 0;
    }
    (*((void (__fastcall **)(RBX::Constraints::Constraint *, RBX::Adorn *, boost::weak_ptr<RBX::Attachment>::element_type *, boost::weak_ptr<RBX::Attachment>::element_type *))this->_vptr$EventSource
     + 46))(
      this,
      adorn,
      px,
      v8);
  }
}


// Address: 0x13d1950 | Name: _ZThn136_N3RBX11Constraints10Constraint13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Constraints::Constraint::render3dAdorn(
        RBX::Constraints::Constraint *this,
        RBX::Adorn *adorn)
{
  RBX::Constraints::Constraint::render3dAdorn((RBX::Constraints::Constraint *)((char *)this - 136), adorn);
}


// Address: 0x13d1960 | Name: _ZN3RBX11Constraints10Constraint32render3dGameAdornWithBoundingBoxEPNS_5AdornENS1_11SelectStateE
void __fastcall RBX::Constraints::Constraint::render3dGameAdornWithBoundingBox(
        RBX::Constraints::Constraint *this,
        RBX::Adorn *adorn,
        RBX::Constraints::Constraint::SelectState selectState)
{
  char v3; // r12
  boost::detail::sp_counted_base *pi; // rbp
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *px; // r15
  signed __int32 v8; // ett
  boost::detail::sp_counted_base *v9; // rbp
  signed __int32 v10; // eax
  boost::weak_ptr<RBX::Attachment>::element_type *v11; // r13
  signed __int32 v12; // ett
  RBX::Workspace *workspace; // rdi
  G3D::Color4 *v14; // rax
  RBX::Vector3 v15; // [rsp+0h] [rbp-88h] BYREF
  RBX::CoordinateFrame cframe; // [rsp+10h] [rbp-78h] BYREF
  G3D::Color4 selectColor; // [rsp+40h] [rbp-48h] BYREF

  if ( this->isValid )
  {
    v3 = selectState;
    pi = this->attachment0.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      px = 0;
      while ( use_count )
      {
        v8 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v8 == use_count )
        {
          px = this->attachment0.px;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          break;
        }
      }
    }
    else
    {
      px = 0;
    }
    v9 = this->attachment1.pn.pi_;
    if ( v9 )
    {
      v10 = v9->use_count_;
      v11 = 0;
      while ( v10 )
      {
        v12 = v10;
        v10 = _InterlockedCompareExchange(&v9->use_count_, v10 + 1, v10);
        if ( v12 == v10 )
        {
          v11 = this->attachment1.px;
          if ( !_InterlockedSub(&v9->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
            if ( !_InterlockedSub(&v9->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
          }
          break;
        }
      }
    }
    else
    {
      v11 = 0;
    }
    workspace = this->workspace;
    if ( !workspace || !RBX::Workspace::getShowConstraintDetails(workspace) )
    {
      *(_OWORD *)&cframe.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&cframe.rotation.elt[1][1] = 0x3F800000u;
      cframe.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&cframe.translation.x, (__m128)0LL);
      cframe.translation.z = 0.0;
      *(_QWORD *)&v15.x = 0;
      v15.z = 0.0;
      if ( (*((unsigned __int8 (__fastcall **)(RBX::Constraints::Constraint *, RBX::CoordinateFrame *, RBX::Vector3 *))this->_vptr$EventSource
            + 51))(
             this,
             &cframe,
             &v15) )
      {
        if ( (v3 & 2) != 0 )
          v14 = &stru_2AB7DB0;
        else
          v14 = (G3D::Color4 *)&xmmword_2AB7DC0;
        selectColor = *v14;
        RBX::Draw::selectionBox(&cframe, &v15, adorn, &selectColor, 0.02);
      }
      if ( !this->isVisible )
        (*((void (__fastcall **)(RBX::Constraints::Constraint *, RBX::Adorn *, boost::weak_ptr<RBX::Attachment>::element_type *, boost::weak_ptr<RBX::Attachment>::element_type *))this->_vptr$EventSource
         + 46))(
          this,
          adorn,
          px,
          v11);
    }
  }
}


// Address: 0x13d1b10 | Name: _ZN3RBX11Constraints10Constraint13processWidgetERNS0_13WidgetContextE
void __fastcall RBX::Constraints::Constraint::processWidget(
        RBX::Constraints::Constraint *this,
        RBX::Constraints::WidgetContext *context)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Attachment *px; // r15
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  signed __int32 v7; // eax
  RBX::Attachment *v8; // r12
  signed __int32 v9; // ett
  __int64 v10; // rax

  if ( this->isValid )
  {
    pi = this->attachment0.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      px = 0;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = this->attachment0.px;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          break;
        }
      }
    }
    else
    {
      px = 0;
    }
    v6 = this->attachment1.pn.pi_;
    if ( v6 )
    {
      v7 = v6->use_count_;
      v8 = 0;
      while ( v7 )
      {
        v9 = v7;
        v7 = _InterlockedCompareExchange(&v6->use_count_, v7 + 1, v7);
        if ( v9 == v7 )
        {
          v8 = this->attachment1.px;
          if ( !_InterlockedSub(&v6->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
            if ( !_InterlockedSub(&v6->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
          }
          break;
        }
      }
    }
    else
    {
      v8 = 0;
    }
    if ( px )
    {
      if ( context->showHandles )
      {
        v10 = (*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
        RBX::Constraints::WidgetContext::attachmentHandlePair(
          context,
          px,
          v8,
          (const RBX::CoordinateFrame *)(v10 + 172));
      }
    }
    (*((void (__fastcall **)(RBX::Constraints::Constraint *, RBX::Constraints::WidgetContext *, RBX::Attachment *, RBX::Attachment *))this->_vptr$EventSource
     + 47))(
      this,
      context,
      px,
      v8);
  }
}


// Address: 0x13d1c40 | Name: _ZNK3RBX11Constraints10Constraint12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Constraints::Constraint::askSetParent(
        const RBX::Constraints::Constraint *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x13d1c50 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ActuatorType");
  *(_QWORD *)this = &off_28B00A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28AFFD0, 3);
}


// Address: 0x13d1ca0 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ActuatorRelativeTo");
  *(_QWORD *)this = &off_28B00E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28B0000, 3);
}


// Address: 0x13d1cf0 | Name: _ZN3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Constraints::AlignType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "AlignType");
  *(_QWORD *)this = &off_28B0128;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28B0030, 2);
}


// Address: 0x13d1d40 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints10ConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::Constraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A1CFE0;
  if ( !qword_2A1CFE0 )
  {
    if ( !(_BYTE)byte_2A1D320 )
    {
      if ( __cxa_guard_acquire(&byte_2A1D320) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A1CFE8,
          v2,
          "Constraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A1CFE8, &dso_handle);
        __cxa_guard_release(&byte_2A1D320);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1CFE8;
    qword_2A1CFE0 = (RBX::Reflection::ClassDescriptor *)&unk_2A1CFE8;
  }
  return result;
}


// Address: 0x13d1e30 | Name: _Z16Class_getNamePtrPN3RBX11Constraints10ConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::Constraint *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1D328;
  if ( !qword_2A1D328 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1D328 = result;
  }
  return result;
}


// Address: 0x13d1e60 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11Constraints12ActuatorTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Constraints::ActuatorType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton();
}


// Address: 0x13d1e70 | Name: j__ZN3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11Constraints12ActuatorTypeEE9singletonEv();
}


// Address: 0x13d1e80 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11Constraints18ActuatorRelativeToEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Constraints::ActuatorRelativeTo>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton();
}


// Address: 0x13d1e90 | Name: j__ZN3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11Constraints18ActuatorRelativeToEE9singletonEv();
}


// Address: 0x13d1ea0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11Constraints9AlignTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Constraints::AlignType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton();
}


// Address: 0x13d1eb0 | Name: j__ZN3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11Constraints9AlignTypeEE9singletonEv();
}


// Address: 0x13d3990 | Name: _GLOBAL__sub_I_ConstraintBase.cpp
void __cdecl GLOBAL__sub_I_ConstraintBase_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v18; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A1CD88 = (__int64)boost::system::generic_category();
  qword_2A1CD90 = (__int64)boost::system::generic_category();
  qword_2A1CD98 = (__int64)boost::system::system_category();
  stru_2A1CDA0.value = 0;
  stru_2A1CDA0.name = (const char *)&stru_427077;
  dword_2A1CDB0 = FLog::RegisterFlag((const char *)&stru_427077, &stru_2A1CDA0, FastVarType::FASTVARTYPE_STATIC);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::Constraint *)&stru_427077);
  v1 = RBX::Reflection::RefType<RBX::Attachment *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v18.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v18);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1CDB8,
    DescriptorPtr,
    v1,
    "Attachment0",
    "Attachments",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A1CDB8._vptr$Descriptor = (int (**)(void))&off_28B01F8;
  qword_2A1CE08 = (__int64)&off_28B02B8;
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28B0408;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Constraints::Constraint::getAttachment0;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Constraints::Constraint::setAttachment0;
  qword_2A1CE10 = (__int64)v2;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::Constraint,RBX::Attachment>::~RefPropDescriptor,
    &stru_2A1CDB8,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = Class_getDescriptorPtr((RBX::Constraints::Constraint *)RBX::Reflection::RefPropDescriptor<RBX::Constraints::Constraint,RBX::Attachment>::~RefPropDescriptor);
  v4 = RBX::Reflection::RefType<RBX::Attachment *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v18.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v18);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1CE18,
    v3,
    v4,
    "Attachment1",
    "Attachments",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A1CE18._vptr$Descriptor = (int (**)(void))&off_28B01F8;
  qword_2A1CE68 = (__int64)&off_28B02B8;
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28B0408;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::Constraints::Constraint::getAttachment1;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::Constraints::Constraint::setAttachment1;
  qword_2A1CE70 = (__int64)v5;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::Constraint,RBX::Attachment>::~RefPropDescriptor,
    &stru_2A1CE18,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::Constraint::setEnabled;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v18.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::Constraint::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::Constraint,bool>::PropDescriptor<bool (RBX::Constraints::Constraint::*)(void)const,void (RBX::Constraints::Constraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::Constraint,bool> *)&stru_2A1CE78,
    "Enabled",
    "Behavior",
    RBX::Constraints::Constraint::getEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v18.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A1CE78,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Constraints::Constraint *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x18u);
  *(_QWORD *)v7 = &off_28B0598;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::Constraints::Constraint::isActive;
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v18.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v18);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1CED0,
    v6,
    v8,
    &stru_47B7CA.gap0,
    "Behavior",
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A1CED0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A1CF20 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A1CED0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1CED0._vptr$Descriptor + 3))(&stru_2A1CED0) )
    *((_BYTE *)&stru_2A1CED0.security + 4) &= 0xF3u;
  stru_2A1CED0._vptr$Descriptor = (int (**)(void))&off_28B0478;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A1CED0,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::Constraint::setVisible;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v18.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::Constraint::setVisible;
  RBX::Reflection::PropDescriptor<RBX::Constraints::Constraint,bool>::PropDescriptor<bool (RBX::Constraints::Constraint::*)(void)const,void (RBX::Constraints::Constraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::Constraint,bool> *)&stru_2A1CF28,
    "Visible",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::Constraint::getVisible,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v18.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A1CF28,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Constraints::Constraint *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_28B06B8;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::Constraints::Constraint::getColor;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::Constraints::Constraint::setColor;
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v18.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v18);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1CF80,
    v9,
    v11,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A1CF80._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A1CFD0 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A1CF80.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1CF80._vptr$Descriptor + 3))(&stru_2A1CF80) )
    *((_BYTE *)&stru_2A1CF80.security + 4) &= 0xF3u;
  stru_2A1CF80._vptr$Descriptor = (int (**)(void))&off_28B05F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A1CF80,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A1D334 = 0;
  RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton();
  dword_2A1D338 = 0;
  RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorType>::singleton();
  dword_2A1D33C = 0;
  RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton();
  dword_2A1D340 = 0;
  RBX::Reflection::EnumDesc<RBX::Constraints::ActuatorRelativeTo>::singleton();
  dword_2A1D344 = 0;
  RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton();
  dword_2A1D348 = 0;
  RBX::Reflection::EnumDesc<RBX::Constraints::AlignType>::singleton();
}


