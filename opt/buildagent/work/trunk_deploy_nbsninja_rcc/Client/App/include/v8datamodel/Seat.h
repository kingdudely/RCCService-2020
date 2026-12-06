// Address: 0x1aa7760 | Name: _ZNK3RBX8SeatImplINS_17BasicPartInstanceEE11getDisabledEv
const bool *__fastcall RBX::SeatImpl<RBX::BasicPartInstance>::getDisabled(
        const RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  return &this->disabled;
}


// Address: 0x1aa77c0 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE3sitEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::sit(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        boost::shared_ptr<RBX::Instance> humanoid)
{
  int (**v2)(void); // r12
  int (*v3)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Humanoid *px; // rdi
  RBX::PartInstance *TorsoSlow; // rax
  RBX::SeatImpl<RBX::BasicPartInstance> *v7; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  v2 = humanoid.px->_vptr$EventSource;
  if ( humanoid.px->_vptr$EventSource )
  {
    v3 = v2[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || RBX::Humanoid::getDead((const RBX::Humanoid *)v2) )
    {
      RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : param is not a Humanoid or humanoid is dead");
    }
    else
    {
      TorsoSlow = RBX::Humanoid::getTorsoSlow((RBX::Humanoid *)v2);
      if ( !TorsoSlow )
      {
        RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : Humanoid doesn't have HumanoidRootPart");
        return;
      }
      if ( !RBX::Workspace::contextInWorkspaceNotWorldRoot(TorsoSlow)
        || !RBX::Workspace::contextInWorkspaceNotWorldRoot(this) )
      {
        RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : Seat or Humanoid is not in Workspace.");
        return;
      }
      if ( this->occupant.px == v2 )
        return;
      if ( RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this) )
      {
        RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : This Seat is occupied");
        return;
      }
      v7 = (RBX::SeatImpl<RBX::BasicPartInstance> *)v2[62];
      if ( v7 )
      {
        if ( v7 == this )
          return;
        descriptor = v7->descriptor;
        v9 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
          (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *))v7->_vptr$EventSource + 98))(v7);
      }
      (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *, int (**)(void)))this->_vptr$EventSource + 97))(
        this,
        v2);
    }
  }
  else
  {
    px = (RBX::Humanoid *)this->occupant.px;
    if ( px )
      RBX::Humanoid::setSit(px, 0);
  }
}


// Address: 0x1aa7a70 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE22createSeatWeldInternalEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeldInternal(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        boost::shared_ptr<RBX::Instance> h)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __int64 v3; // r12
  volatile signed __int32 *v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Humanoid *v6; // rsi

  if ( h.px->_vptr$EventSource )
  {
    px = h.px;
    v3 = *((_QWORD *)h.px->_vptr$EventSource + 3);
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v6 = 0;
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (RBX::Humanoid *)px->_vptr$EventSource;
      v4 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v4 )
        _InterlockedAdd(v4 + 2, 1u);
      else
        v4 = 0;
    }
  }
  else
  {
    v4 = 0;
    v6 = 0;
  }
  RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeldInternal(this, v6, 0);
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1aa7b60 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE30findAndDestroySeatWeldInternalEv
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::findAndDestroySeatWeldInternal(
        RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  RBX::Weld *SeatWeld; // rax

  SeatWeld = RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this);
  if ( SeatWeld )
    RBX::Instance::setParentInternal(SeatWeld, 0, 0);
}


// Address: 0x1aa7c40 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE14createSeatWeldEPNS_8HumanoidE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeld(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        RBX::Humanoid *h)
{
  RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeldInternal(this, h, 0);
}


// Address: 0x1aa7c50 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE12findSeatWeldEv
RBX::Weld *__fastcall RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  __int64 v2; // r12
  unsigned __int64 i; // r13
  _QWORD *px; // rax
  RBX::Weld *v5; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v7; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  RBX::Weld *result; // rax

  v2 = 0;
  for ( i = 0; ; ++i )
  {
    px = this->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v5 = *(RBX::Weld **)(*px + v2);
    h = v5->name.h.h;
    v7 = *(unsigned __int8 *)h;
    if ( (v7 & 1) != 0 )
    {
      if ( *((_QWORD *)h + 1) != 8 )
        goto LABEL_2;
    }
    else if ( v7 >> 1 != 8 )
    {
      goto LABEL_2;
    }
    if ( !(unsigned int)std::string::compare(h, 0, -1, "SeatWeld", 8) )
    {
      descriptor = v5->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v10 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
      v11 = *((unsigned __int16 *)DescriptorPtr + 364);
      result = 0;
      if ( v10 <= v11 )
        result = v5;
      if ( result )
        return result;
    }
LABEL_2:
    v2 += 16;
  }
  return 0;
}


// Address: 0x1aa8030 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE17onServiceProviderEPNS_15ServiceProviderES4_
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::onServiceProvider(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Weld *SeatWeld; // rax
  RBX::PartInstance *Part1; // rdi
  RBX::Humanoid *v7; // rax
  RBX::OnDemandInstance *v8; // rax
  rbx::signals::scoped_connection *p_seatTouched; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance> *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect(&this->seatTouched.con);
    SeatWeld = RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this);
    if ( SeatWeld )
      Part1 = RBX::JointInstance::getPart1(SeatWeld);
    else
      Part1 = 0;
    v7 = RBX::Humanoid::humanoidFromBodyPart(Part1);
    (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *, _QWORD, RBX::Humanoid *))this->_vptr$EventSource
     + 99))(
      this,
      0,
      v7);
  }
  RBX::PartInstance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v8 = RBX::Instance::onDemandWrite(this);
    function.f_ = (boost::_mfi::mf1<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::onEvent_seatTouched;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance>*>,boost::arg<1>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v8 + 39,
      &function);
    p_seatTouched = &this->seatTouched;
    if ( rbx::signals::connection::operator!=(&p_seatTouched->con, &other) )
    {
      rbx::signals::connection::disconnect(&p_seatTouched->con);
      rbx::signals::connection::operator=(&p_seatTouched->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x1aa8140 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE12onChildAddedEPNS_8InstanceE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::onChildAdded(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        RBX::Instance *child)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v4; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v8; // rax
  rbx::signal<void ()> *v9; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Weld *> > > func; // [rsp+10h] [rbp-48h] BYREF

  h = child->name.h.h;
  v4 = *(unsigned __int8 *)h;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 8 )
      return;
  }
  else if ( v4 >> 1 != 8 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(h, 0, -1, "SeatWeld", 8) )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      func.f_ = (boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>)(unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::destroyOtherWeld;
      func.l_.a1_.t_ = this;
      func.l_.a3_.t_ = (RBX::Weld *)child;
      RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance>*>,boost::arg<1>,boost::_bi::value<RBX::Weld *>>>>(
        this,
        &func);
      Part1 = RBX::JointInstance::getPart1((RBX::JointInstance *)child);
      v8 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      if ( v8 )
      {
        v9 = (rbx::signal<void ()> *)v8;
        (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *, RBX::Humanoid *))this->_vptr$EventSource + 100))(
          this,
          v8);
        RBX::Humanoid::setSeatPart((RBX::Humanoid *)v9, this);
        RBX::Humanoid::setSit((RBX::Humanoid *)v9, 1);
        func.f_ = (boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>)(unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::onEvent_humanoidDoneSitting;
        func.l_.a1_.t_ = this;
        rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance>*>>>>(
          v9 + 343,
          (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance> *> > > *)&func);
        if ( rbx::signals::connection::operator!=(&this->humanoidDoneSitting.con, &other) )
        {
          rbx::signals::connection::disconnect(&this->humanoidDoneSitting.con);
          rbx::signals::connection::operator=(&this->humanoidDoneSitting.con, &other);
        }
        p = other.weak_slot.p_;
        if ( other.weak_slot.p_ )
        {
          if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            operator delete(p);
        }
        (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *, __int64, rbx::signal<void ()> *))this->_vptr$EventSource
         + 99))(
          this,
          1,
          v9);
      }
    }
  }
}


// Address: 0x1aa82f0 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::onChildRemoved(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        RBX::Instance *child)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v4; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v8; // rax

  h = child->name.h.h;
  v4 = *(unsigned __int8 *)h;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 8 )
      return;
  }
  else if ( v4 >> 1 != 8 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(h, 0, -1, "SeatWeld", 8) )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *, _QWORD))this->_vptr$EventSource + 100))(this, 0);
      rbx::signals::connection::disconnect(&this->humanoidDoneSitting.con);
      this->sleepTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      Part1 = RBX::JointInstance::getPart1((RBX::JointInstance *)child);
      v8 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *, _QWORD, RBX::Humanoid *))this->_vptr$EventSource
       + 99))(
        this,
        0,
        v8);
    }
  }
}


// Address: 0x1aa83c0 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE22findAndDestroySeatWeldEv
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::findAndDestroySeatWeld(
        RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  RBX::Weld *SeatWeld; // rax

  SeatWeld = RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this);
  if ( SeatWeld )
    RBX::Instance::setParentInternal(SeatWeld, 0, 0);
}


// Address: 0x1aa83e0 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE15onSeatedChangedEbPNS_8HumanoidE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::onSeatedChanged(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        bool seated,
        RBX::Humanoid *humanoid)
{
  ;
}


// Address: 0x1aa83f0 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE11setOccupantEPNS_8HumanoidE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::setOccupant(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        RBX::Humanoid *value)
{
  ;
}


// Address: 0x1aa8420 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEED1Ev
void __fastcall __noreturn RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(
        RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  BUG();
}


// Address: 0x1aa8430 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEED0Ev
void __fastcall __noreturn RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(
        RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  BUG();
}


// Address: 0x1aa8440 | Name: _ZThn200_N3RBX8SeatImplINS_17BasicPartInstanceEED1Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(
        RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  BUG();
}


// Address: 0x1aa8450 | Name: _ZThn200_N3RBX8SeatImplINS_17BasicPartInstanceEED0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(
        RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  BUG();
}


// Address: 0x1aa8bc0 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEED2Ev
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        void **vtt)
{
  _QWORD *v3; // rax
  boost::detail::sp_counted_base *pi; // r15
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v6; // rdi

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[25];
  *(_QWORD *)this->gap80 = &off_293E160;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293E1A0;
  *(_QWORD *)&this->displayOrder = vtt[26];
  pi = this->occupant.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::connection::disconnect(&this->humanoidDoneSitting.con);
  p = this->humanoidDoneSitting.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->seatTouched.con);
  v6 = this->seatTouched.con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  RBX::BasicPartInstance::~BasicPartInstance(this, vtt + 2);
}


// Address: 0x1aa9a50 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE22createSeatWeldInternalEPNS_8HumanoidEb
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeldInternal(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        RBX::Humanoid *h,
        bool moveHumanoidOnly)
{
  RBX::PartInstance *TorsoSlow; // r14
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *AssemblyPrimitive; // r15
  __m128 v6; // xmm0
  const RBX::Instance *ConstFirstChildByName; // rax
  const RBX::Attachment *v8; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v11; // xmm1
  float v12; // xmm1_4
  RBX::Instance *BodyPartR15FromType; // rax
  const RBX::Instance *v14; // r13
  const RBX::Reflection::ClassDescriptor *v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  __m128 v17; // xmm0
  const RBX::Instance *v18; // rax
  const RBX::Attachment *v19; // rbp
  const RBX::Reflection::ClassDescriptor *v20; // r15
  RBX::Reflection::ClassDescriptor *v21; // rax
  __int128 v22; // xmm1
  __m128 v23; // xmm0
  const RBX::Instance *v24; // rax
  const RBX::Attachment *v25; // rbp
  const RBX::Reflection::ClassDescriptor *v26; // r15
  RBX::Reflection::ClassDescriptor *v27; // rax
  __int128 v28; // xmm1
  RBX::Instance *v29; // rax
  const RBX::PartInstance *v30; // rbx
  const RBX::Reflection::ClassDescriptor *v31; // rbp
  RBX::Reflection::ClassDescriptor *v32; // rax
  float v33; // xmm0_4
  RBX::Primitive *v34; // r13
  const RBX::Instance *v35; // rax
  const RBX::Attachment *v36; // rbp
  const RBX::Reflection::ClassDescriptor *v37; // r15
  RBX::Reflection::ClassDescriptor *v38; // rax
  __int128 v39; // xmm0
  const RBX::Vector3 *PartSizeXml; // rax
  boost::shared_ptr<RBX::Weld> v41; // rax
  volatile signed __int32 *v42; // rbx
  float z; // xmm1_4
  G3D::Vector3 v44[2]; // [rsp+0h] [rbp-E8h] BYREF
  float v45[6]; // [rsp+20h] [rbp-C8h]
  RBX::JointInstance *v46; // [rsp+38h] [rbp-B0h]
  volatile signed __int32 *v47; // [rsp+40h] [rbp-A8h]
  RBX::Primitive *v48; // [rsp+48h] [rbp-A0h]
  G3D::CoordinateFrame target; // [rsp+50h] [rbp-98h] BYREF
  G3D::CoordinateFrame value; // [rsp+80h] [rbp-68h] BYREF
  G3D::Vector3 v51; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !h )
    return;
  if ( !RBX::Humanoid::getTorsoSlow(h) )
    return;
  if ( *((char *)h + 699) > 0 )
    return;
  TorsoSlow = RBX::Humanoid::getTorsoSlow(h);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(TorsoSlow->primitive.px);
  if ( !PrimitiveAssembly )
    return;
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
  *(float *)&v48 = RBX::PartInstance::getPartSizeXml(this)->y * 0.5;
  *(_OWORD *)v45 = *(unsigned int *)(*((_QWORD *)AssemblyPrimitive + 18) + 12LL);
  *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
  value.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&value.translation.x, (__m128)0LL);
  value.translation.z = 0.0;
  *(_QWORD *)&target.rotation.elt[0][0] = 0xBF80000000000000LL;
  target.rotation.elt[0][2] = 0.0;
  v51.z = -1.0;
  *(_QWORD *)&v51.x = 0;
  G3D::CoordinateFrame::lookAt(&value, (const G3D::Vector3 *)&target, v51);
  value.translation.x = 0.0;
  LODWORD(value.translation.y) = (_DWORD)v48;
  value.translation.z = 0.0;
  *(_OWORD *)&target.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&target.rotation.elt[1][1] = 0x3F800000u;
  target.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&target.translation.x, (__m128)0LL);
  target.translation.z = 0.0;
  *(_QWORD *)&v44[0].x = 0xBF80000000000000LL;
  v44[0].z = 0.0;
  *(_QWORD *)&v51.x = 0;
  v51.z = -1.0;
  G3D::CoordinateFrame::lookAt(&target, v44, v51);
  if ( *((_DWORD *)h + 177) )
  {
    BYTE1(v44[1].y) = 116;
    HIWORD(v44[1].y) = 0;
    v44[1].z = 0.0;
    strcpy((char *)v44, "\"RootRigAttachme");
    v6.m128_u64[1] = 0x6E656D6863617474LL;
    ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(TorsoSlow, (const std::string *)v44);
    v8 = (const RBX::Attachment *)ConstFirstChildByName;
    if ( ConstFirstChildByName )
    {
      descriptor = ConstFirstChildByName->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v8 = 0;
      if ( (LOBYTE(v44[0].x) & 1) != 0 )
        goto LABEL_11;
    }
    else
    {
      v8 = 0;
      if ( (LOBYTE(v44[0].x) & 1) != 0 )
LABEL_11:
        operator delete(*(void **)&v44[1].y);
    }
    if ( v8 )
    {
      v6.m128_u64[0] = (unsigned __int64)RBX::Attachment::getPivotInPart(v8);
      v11 = 0;
      *(float *)&v11 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + 0.0;
      *(_OWORD *)v45 = v11;
    }
    else
    {
      *(_OWORD *)v45 = 0;
    }
    BodyPartR15FromType = RBX::Humanoid::getBodyPartR15FromType(h, RBX::Humanoid::R15PartType::R15_LOWER_TORSO);
    if ( !BodyPartR15FromType )
      goto LABEL_38;
    v14 = BodyPartR15FromType;
    v15 = BodyPartR15FromType->descriptor;
    v16 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v15 + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) > *((unsigned __int16 *)v16
                                                                                             + 364) )
      goto LABEL_38;
    v48 = AssemblyPrimitive;
    BYTE1(v44[1].y) = 116;
    HIWORD(v44[1].y) = 0;
    v44[1].z = 0.0;
    strcpy((char *)v44, "\"RootRigAttachme");
    v17.m128_u64[1] = 0x6E656D6863617474LL;
    v18 = RBX::Instance::findConstFirstChildByName(v14, (const std::string *)v44);
    v19 = (const RBX::Attachment *)v18;
    if ( v18 )
    {
      v20 = v18->descriptor;
      v21 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v20 + 363) - (unsigned int)*((unsigned __int16 *)v21 + 363) > *((unsigned __int16 *)v21
                                                                                               + 364) )
        v19 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_25;
    }
    else
    {
      v19 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_25;
    }
    operator delete(*(void **)&v44[1].y);
LABEL_25:
    if ( v19 )
    {
      v17.m128_u64[0] = (unsigned __int64)RBX::Attachment::getPivotInPart(v19);
      v22 = *(_OWORD *)v45;
      *(float *)&v22 = v45[0] - _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
      *(_OWORD *)v45 = v22;
    }
    strcpy((char *)&v44[1].y + 1, "ment");
    HIWORD(v44[1].z) = 0;
    strcpy((char *)v44, "(LeftHipRigAttac");
    v23.m128_u64[1] = 0x6863617474416769LL;
    v24 = RBX::Instance::findConstFirstChildByName(v14, (const std::string *)v44);
    v25 = (const RBX::Attachment *)v24;
    if ( v24 )
    {
      v26 = v24->descriptor;
      v27 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v26 + 363) - (unsigned int)*((unsigned __int16 *)v27 + 363) > *((unsigned __int16 *)v27
                                                                                               + 364) )
        v25 = 0;
    }
    else
    {
      v25 = 0;
    }
    AssemblyPrimitive = v48;
    if ( (LOBYTE(v44[0].x) & 1) != 0 )
      operator delete(*(void **)&v44[1].y);
    if ( v25 )
    {
      v23.m128_u64[0] = (unsigned __int64)RBX::Attachment::getPivotInPart(v25);
      v28 = *(_OWORD *)v45;
      *(float *)&v28 = v45[0] + _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
      *(_OWORD *)v45 = v28;
    }
LABEL_38:
    v29 = RBX::Humanoid::getBodyPartR15FromType(h, RBX::Humanoid::R15PartType::R15_LEFT_UPPER_LEG);
    if ( !v29
      || (v30 = (const RBX::PartInstance *)v29,
          v31 = v29->descriptor,
          v32 = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) > *((unsigned __int16 *)v32
                                                                                              + 364)) )
    {
      v33 = v45[0];
      goto LABEL_50;
    }
    v34 = AssemblyPrimitive;
    strcpy((char *)&v44[1].y + 1, "ment");
    HIWORD(v44[1].z) = 0;
    strcpy((char *)v44, "(LeftHipRigAttac");
    v35 = RBX::Instance::findConstFirstChildByName(v30, (const std::string *)v44);
    v36 = (const RBX::Attachment *)v35;
    if ( v35 )
    {
      v37 = v35->descriptor;
      v38 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v37 + 363) - (unsigned int)*((unsigned __int16 *)v38 + 363) > *((unsigned __int16 *)v38
                                                                                               + 364) )
        v36 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_46;
    }
    else
    {
      v36 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_46;
    }
    operator delete(*(void **)&v44[1].y);
LABEL_46:
    AssemblyPrimitive = v34;
    if ( v36 )
    {
      z = RBX::Attachment::getPivotInPart(v36).z;
      v39 = *(_OWORD *)v45;
      *(float *)&v39 = v45[0] + z;
      *(_OWORD *)v45 = v39;
    }
    PartSizeXml = RBX::PartInstance::getPartSizeXml(v30);
    v12 = v45[0] + (float)(PartSizeXml->z * -0.5);
    goto LABEL_49;
  }
  v12 = -(float)((float)(v45[0] * 0.5) + 0.5);
LABEL_49:
  v33 = v12;
LABEL_50:
  target.translation.x = 0.0;
  target.translation.y = v33;
  target.translation.z = 0.0;
  if ( !(_BYTE)byte_2A08DC8 && __cxa_guard_acquire(&byte_2A08DC8) )
  {
    *(_OWORD *)&vel.linear.x = 0;
    *(_QWORD *)&vel.rotational.y = 0;
    __cxa_guard_release(&byte_2A08DC8);
  }
  RBX::Primitive::setVelocity(AssemblyPrimitive, &vel);
  v41 = RBX::Creatable<RBX::Instance>::create<RBX::Weld>();
  BYTE1(v44[0].z) = 0;
  HIWORD(v44[0].z) = 0;
  v44[1].x = 0.0;
  *(_QWORD *)&v44[1].y = 0;
  LOBYTE(v44[0].x) = 16;
  strcpy((char *)&v44[0].x + 1, "SeatWel");
  (*((void (__fastcall **)(RBX::JointInstance *, G3D::Vector3 *, boost::detail::sp_counted_base *))v46->_vptr$EventSource
   + 14))(
    v46,
    v44,
    v41.pn.pi_);
  if ( (LOBYTE(v44[0].x) & 1) != 0 )
    operator delete(*(void **)&v44[1].y);
  RBX::JointInstance::setPart0(v46, this);
  RBX::JointInstance::setPart1(v46, TorsoSlow);
  RBX::JointInstance::setC0(v46, &value);
  RBX::JointInstance::setC1(v46, &target);
  LOBYTE(v44[0].x) = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::JointInstance *, G3D::Vector3 *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2AAC630.getset.__ptr_.__value_,
    v46,
    v44);
  RBX::Instance::setParentInternal(v46, this, 0);
  v42 = v47;
  if ( v47 && !_InterlockedSub(v47 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
    if ( !_InterlockedSub(v42 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
  }
}


// Address: 0x1aaace0 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE19onEvent_seatTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::onEvent_seatTouched(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        boost::shared_ptr<RBX::Instance> other)
{
  RBX::Humanoid *v2; // rax
  RBX::Humanoid *v3; // rbx
  RBX::PartInstance *TorsoSlow; // rax
  const RBX::Instance *v5; // r15

  v2 = RBX::Humanoid::humanoidFromBodyPart((RBX::Instance *)other.px->_vptr$EventSource);
  if ( v2 )
  {
    v3 = v2;
    TorsoSlow = RBX::Humanoid::getTorsoSlow(v2);
    if ( TorsoSlow )
    {
      v5 = TorsoSlow;
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->sleepTime.sec <= 3.0
        || stru_2A75918.value && !RBX::Humanoid::getStateTransitionEnabled(v3, RBX::HUMAN::StateType::SEATED)
        || RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this)
        || *((char *)v3 + 699) > 0
        || RBX::Humanoid::getDead(v3)
        || this->disabled
        || !RBX::Workspace::contextInWorkspaceNotWorldRoot(v5)
        || !RBX::Workspace::contextInWorkspaceNotWorldRoot(this) )
      {
        if ( *((char *)v3 + 699) > 0
          && RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this)
          && !*((_QWORD *)v3 + 62) )
        {
          RBX::Humanoid::setSeatPart(v3, this);
        }
      }
      else
      {
        (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *, RBX::Humanoid *))this->_vptr$EventSource + 97))(
          this,
          v3);
      }
    }
  }
}


// Address: 0x1aab050 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE27onEvent_humanoidDoneSittingEv
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::onEvent_humanoidDoneSitting(
        RBX::SeatImpl<RBX::BasicPartInstance> *this)
{
  (*((void (__fastcall **)(RBX::SeatImpl<RBX::BasicPartInstance> *))this->_vptr$EventSource + 98))(this);
}


// Address: 0x1aab140 | Name: _ZN3RBX8SeatImplINS_17BasicPartInstanceEE16destroyOtherWeldEN5boost10shared_ptrINS_8InstanceEEEPNS_4WeldE
void __fastcall RBX::SeatImpl<RBX::BasicPartInstance>::destroyOtherWeld(
        RBX::SeatImpl<RBX::BasicPartInstance> *this,
        boost::shared_ptr<RBX::Instance> child,
        RBX::Weld *childWeld)
{
  int (**v3)(void); // rbx
  int (*v4)(void); // rdi
  unsigned __int64 v5; // rax
  int (*v6)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = child.px->_vptr$EventSource;
  if ( child.px->_vptr$EventSource != (int (**)(void))child.pn.pi_ )
  {
    v4 = v3[8];
    v5 = *(unsigned __int8 *)v4;
    if ( (v5 & 1) != 0 )
    {
      if ( *((_QWORD *)v4 + 1) != 8 )
        return;
    }
    else if ( v5 >> 1 != 8 )
    {
      return;
    }
    if ( !(unsigned int)std::string::compare(v4, 0, -1, "SeatWeld", 8) )
    {
      v6 = v3[3];
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::Instance::setParentInternal((RBX::Instance *)child.px->_vptr$EventSource, 0, 0);
    }
  }
}


// Address: 0x1c25480 | Name: _ZNK3RBX8SeatImplINS_12PartInstanceEE11getDisabledEv
const bool *__fastcall RBX::SeatImpl<RBX::PartInstance>::getDisabled(const RBX::SeatImpl<RBX::PartInstance> *this)
{
  return &this->disabled;
}


// Address: 0x1c257e0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE3sitEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::sit(
        RBX::SeatImpl<RBX::PartInstance> *this,
        boost::shared_ptr<RBX::Instance> humanoid)
{
  int (**v2)(void); // r12
  int (*v3)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Humanoid *px; // rdi
  RBX::PartInstance *TorsoSlow; // rax
  RBX::SeatImpl<RBX::PartInstance> *v7; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  v2 = humanoid.px->_vptr$EventSource;
  if ( humanoid.px->_vptr$EventSource )
  {
    v3 = v2[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || RBX::Humanoid::getDead((const RBX::Humanoid *)v2) )
    {
      RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : param is not a Humanoid or humanoid is dead");
    }
    else
    {
      TorsoSlow = RBX::Humanoid::getTorsoSlow((RBX::Humanoid *)v2);
      if ( !TorsoSlow )
      {
        RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : Humanoid doesn't have HumanoidRootPart");
        return;
      }
      if ( !RBX::Workspace::contextInWorkspaceNotWorldRoot(TorsoSlow)
        || !RBX::Workspace::contextInWorkspaceNotWorldRoot(this) )
      {
        RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : Seat or Humanoid is not in Workspace.");
        return;
      }
      if ( this->occupant.px == v2 )
        return;
      if ( RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this) )
      {
        RBX::StandardOut::printf(MESSAGE_ERROR, "Sit : This Seat is occupied");
        return;
      }
      v7 = (RBX::SeatImpl<RBX::PartInstance> *)v2[62];
      if ( v7 )
      {
        if ( v7 == this )
          return;
        descriptor = v7->descriptor;
        v9 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
          (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *))v7->_vptr$EventSource + 98))(v7);
      }
      (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *, int (**)(void)))this->_vptr$EventSource + 97))(
        this,
        v2);
    }
  }
  else
  {
    px = (RBX::Humanoid *)this->occupant.px;
    if ( px )
      RBX::Humanoid::setSit(px, 0);
  }
}


// Address: 0x1c25a90 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE22createSeatWeldInternalEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::createSeatWeldInternal(
        RBX::SeatImpl<RBX::PartInstance> *this,
        boost::shared_ptr<RBX::Instance> h)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __int64 v3; // r12
  volatile signed __int32 *v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Humanoid *v6; // rsi

  if ( h.px->_vptr$EventSource )
  {
    px = h.px;
    v3 = *((_QWORD *)h.px->_vptr$EventSource + 3);
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v6 = 0;
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (RBX::Humanoid *)px->_vptr$EventSource;
      v4 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v4 )
        _InterlockedAdd(v4 + 2, 1u);
      else
        v4 = 0;
    }
  }
  else
  {
    v4 = 0;
    v6 = 0;
  }
  RBX::SeatImpl<RBX::PartInstance>::createSeatWeldInternal(this, v6, 0);
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1c25b80 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE30findAndDestroySeatWeldInternalEv
void __fastcall RBX::SeatImpl<RBX::PartInstance>::findAndDestroySeatWeldInternal(
        RBX::SeatImpl<RBX::PartInstance> *this)
{
  RBX::Weld *SeatWeld; // rax

  SeatWeld = RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this);
  if ( SeatWeld )
    RBX::Instance::setParentInternal(SeatWeld, 0, 0);
}


// Address: 0x1c25ba0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE17onServiceProviderEPNS_15ServiceProviderES4_
void __fastcall RBX::SeatImpl<RBX::PartInstance>::onServiceProvider(
        RBX::SeatImpl<RBX::PartInstance> *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Weld *SeatWeld; // rax
  RBX::PartInstance *Part1; // rdi
  RBX::Humanoid *v7; // rax
  RBX::OnDemandInstance *v8; // rax
  rbx::signals::scoped_connection *p_seatTouched; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance> *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect(&this->seatTouched.con);
    SeatWeld = RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this);
    if ( SeatWeld )
      Part1 = RBX::JointInstance::getPart1(SeatWeld);
    else
      Part1 = 0;
    v7 = RBX::Humanoid::humanoidFromBodyPart(Part1);
    (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *, _QWORD, RBX::Humanoid *))this->_vptr$EventSource + 99))(
      this,
      0,
      v7);
  }
  RBX::PartInstance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v8 = RBX::Instance::onDemandWrite(this);
    function.f_ = (boost::_mfi::mf1<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::onEvent_seatTouched;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance>*>,boost::arg<1>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v8 + 39,
      &function);
    p_seatTouched = &this->seatTouched;
    if ( rbx::signals::connection::operator!=(&p_seatTouched->con, &other) )
    {
      rbx::signals::connection::disconnect(&p_seatTouched->con);
      rbx::signals::connection::operator=(&p_seatTouched->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x1c25ec0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE14createSeatWeldEPNS_8HumanoidE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::createSeatWeld(
        RBX::SeatImpl<RBX::PartInstance> *this,
        RBX::Humanoid *h)
{
  RBX::SeatImpl<RBX::PartInstance>::createSeatWeldInternal(this, h, 0);
}


// Address: 0x1c25ed0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE12findSeatWeldEv
RBX::Weld *__fastcall RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(RBX::SeatImpl<RBX::PartInstance> *this)
{
  __int64 v2; // r12
  unsigned __int64 i; // r13
  _QWORD *px; // rax
  RBX::Weld *v5; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v7; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  RBX::Weld *result; // rax

  v2 = 0;
  for ( i = 0; ; ++i )
  {
    px = this->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v5 = *(RBX::Weld **)(*px + v2);
    h = v5->name.h.h;
    v7 = *(unsigned __int8 *)h;
    if ( (v7 & 1) != 0 )
    {
      if ( *((_QWORD *)h + 1) != 8 )
        goto LABEL_2;
    }
    else if ( v7 >> 1 != 8 )
    {
      goto LABEL_2;
    }
    if ( !(unsigned int)std::string::compare(h, 0, -1, "SeatWeld", 8) )
    {
      descriptor = v5->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v10 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
      v11 = *((unsigned __int16 *)DescriptorPtr + 364);
      result = 0;
      if ( v10 <= v11 )
        result = v5;
      if ( result )
        return result;
    }
LABEL_2:
    v2 += 16;
  }
  return 0;
}


// Address: 0x1c26230 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE12onChildAddedEPNS_8InstanceE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::onChildAdded(
        RBX::SeatImpl<RBX::PartInstance> *this,
        RBX::Instance *child)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v4; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v8; // rax
  rbx::signal<void ()> *v9; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Weld *> > > func; // [rsp+10h] [rbp-48h] BYREF

  h = child->name.h.h;
  v4 = *(unsigned __int8 *)h;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 8 )
      return;
  }
  else if ( v4 >> 1 != 8 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(h, 0, -1, "SeatWeld", 8) )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      func.f_ = (boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>)(unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::destroyOtherWeld;
      func.l_.a1_.t_ = this;
      func.l_.a3_.t_ = (RBX::Weld *)child;
      RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance>*>,boost::arg<1>,boost::_bi::value<RBX::Weld *>>>>(
        this,
        &func);
      Part1 = RBX::JointInstance::getPart1((RBX::JointInstance *)child);
      v8 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      if ( v8 )
      {
        v9 = (rbx::signal<void ()> *)v8;
        (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *, RBX::Humanoid *))this->_vptr$EventSource + 100))(
          this,
          v8);
        RBX::Humanoid::setSeatPart((RBX::Humanoid *)v9, this);
        RBX::Humanoid::setSit((RBX::Humanoid *)v9, 1);
        func.f_ = (boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>)(unsigned __int64)RBX::SeatImpl<RBX::PartInstance>::onEvent_humanoidDoneSitting;
        func.l_.a1_.t_ = this;
        rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance>*>>>>(
          v9 + 343,
          (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::PartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance> *> > > *)&func);
        if ( rbx::signals::connection::operator!=(&this->humanoidDoneSitting.con, &other) )
        {
          rbx::signals::connection::disconnect(&this->humanoidDoneSitting.con);
          rbx::signals::connection::operator=(&this->humanoidDoneSitting.con, &other);
        }
        p = other.weak_slot.p_;
        if ( other.weak_slot.p_ )
        {
          if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            operator delete(p);
        }
        (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *, __int64, rbx::signal<void ()> *))this->_vptr$EventSource
         + 99))(
          this,
          1,
          v9);
      }
    }
  }
}


// Address: 0x1c263e0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::onChildRemoved(
        RBX::SeatImpl<RBX::PartInstance> *this,
        RBX::Instance *child)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v4; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v8; // rax

  h = child->name.h.h;
  v4 = *(unsigned __int8 *)h;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)h + 1) != 8 )
      return;
  }
  else if ( v4 >> 1 != 8 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(h, 0, -1, "SeatWeld", 8) )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *, _QWORD))this->_vptr$EventSource + 100))(this, 0);
      rbx::signals::connection::disconnect(&this->humanoidDoneSitting.con);
      this->sleepTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      Part1 = RBX::JointInstance::getPart1((RBX::JointInstance *)child);
      v8 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *, _QWORD, RBX::Humanoid *))this->_vptr$EventSource + 99))(
        this,
        0,
        v8);
    }
  }
}


// Address: 0x1c264b0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE22findAndDestroySeatWeldEv
void __fastcall RBX::SeatImpl<RBX::PartInstance>::findAndDestroySeatWeld(RBX::SeatImpl<RBX::PartInstance> *this)
{
  RBX::Weld *SeatWeld; // rax

  SeatWeld = RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this);
  if ( SeatWeld )
    RBX::Instance::setParentInternal(SeatWeld, 0, 0);
}


// Address: 0x1c264d0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE15onSeatedChangedEbPNS_8HumanoidE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::onSeatedChanged(
        RBX::SeatImpl<RBX::PartInstance> *this,
        bool seated,
        RBX::Humanoid *humanoid)
{
  ;
}


// Address: 0x1c264e0 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE11setOccupantEPNS_8HumanoidE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::setOccupant(
        RBX::SeatImpl<RBX::PartInstance> *this,
        RBX::Humanoid *value)
{
  ;
}


// Address: 0x1c26510 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEED1Ev
void __fastcall __noreturn RBX::SeatImpl<RBX::PartInstance>::~SeatImpl(RBX::SeatImpl<RBX::PartInstance> *this)
{
  BUG();
}


// Address: 0x1c26520 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEED0Ev
void __fastcall __noreturn RBX::SeatImpl<RBX::PartInstance>::~SeatImpl(RBX::SeatImpl<RBX::PartInstance> *this)
{
  BUG();
}


// Address: 0x1c26530 | Name: _ZThn200_N3RBX8SeatImplINS_12PartInstanceEED1Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::SeatImpl<RBX::PartInstance>::~SeatImpl(
        RBX::SeatImpl<RBX::PartInstance> *this)
{
  BUG();
}


// Address: 0x1c26540 | Name: _ZThn200_N3RBX8SeatImplINS_12PartInstanceEED0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::SeatImpl<RBX::PartInstance>::~SeatImpl(
        RBX::SeatImpl<RBX::PartInstance> *this)
{
  BUG();
}


// Address: 0x1c26d50 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEED2Ev
void __fastcall RBX::SeatImpl<RBX::PartInstance>::~SeatImpl(RBX::SeatImpl<RBX::PartInstance> *this, void **vtt)
{
  _QWORD *v3; // rax
  boost::detail::sp_counted_base *pi; // r15
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v6; // rdi

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[13];
  *(_QWORD *)this->gap80 = &off_296C980;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_296C9C0;
  *(_QWORD *)&this->displayOrder = vtt[14];
  pi = this->occupant.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::connection::disconnect(&this->humanoidDoneSitting.con);
  p = this->humanoidDoneSitting.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->seatTouched.con);
  v6 = this->seatTouched.con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  RBX::PartInstance::~PartInstance(this, vtt + 2);
}


// Address: 0x1c29270 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE22createSeatWeldInternalEPNS_8HumanoidEb
void __fastcall RBX::SeatImpl<RBX::PartInstance>::createSeatWeldInternal(
        RBX::SeatImpl<RBX::PartInstance> *this,
        RBX::Humanoid *h,
        bool moveHumanoidOnly)
{
  RBX::PartInstance *TorsoSlow; // r14
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *AssemblyPrimitive; // r15
  __m128 v6; // xmm0
  const RBX::Instance *ConstFirstChildByName; // rax
  const RBX::Attachment *v8; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v11; // xmm1
  float v12; // xmm1_4
  RBX::Instance *BodyPartR15FromType; // rax
  const RBX::Instance *v14; // r13
  const RBX::Reflection::ClassDescriptor *v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  __m128 v17; // xmm0
  const RBX::Instance *v18; // rax
  const RBX::Attachment *v19; // rbp
  const RBX::Reflection::ClassDescriptor *v20; // r15
  RBX::Reflection::ClassDescriptor *v21; // rax
  __int128 v22; // xmm1
  __m128 v23; // xmm0
  const RBX::Instance *v24; // rax
  const RBX::Attachment *v25; // rbp
  const RBX::Reflection::ClassDescriptor *v26; // r15
  RBX::Reflection::ClassDescriptor *v27; // rax
  __int128 v28; // xmm1
  RBX::Instance *v29; // rax
  const RBX::PartInstance *v30; // rbx
  const RBX::Reflection::ClassDescriptor *v31; // rbp
  RBX::Reflection::ClassDescriptor *v32; // rax
  float v33; // xmm0_4
  RBX::Primitive *v34; // r13
  const RBX::Instance *v35; // rax
  const RBX::Attachment *v36; // rbp
  const RBX::Reflection::ClassDescriptor *v37; // r15
  RBX::Reflection::ClassDescriptor *v38; // rax
  __int128 v39; // xmm0
  const RBX::Vector3 *PartSizeXml; // rax
  boost::shared_ptr<RBX::Weld> v41; // rax
  volatile signed __int32 *v42; // rbx
  float z; // xmm1_4
  G3D::Vector3 v44[2]; // [rsp+0h] [rbp-E8h] BYREF
  float v45[6]; // [rsp+20h] [rbp-C8h]
  RBX::JointInstance *v46; // [rsp+38h] [rbp-B0h]
  volatile signed __int32 *v47; // [rsp+40h] [rbp-A8h]
  RBX::Primitive *v48; // [rsp+48h] [rbp-A0h]
  G3D::CoordinateFrame target; // [rsp+50h] [rbp-98h] BYREF
  G3D::CoordinateFrame value; // [rsp+80h] [rbp-68h] BYREF
  G3D::Vector3 v51; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !h )
    return;
  if ( !RBX::Humanoid::getTorsoSlow(h) )
    return;
  if ( *((char *)h + 699) > 0 )
    return;
  TorsoSlow = RBX::Humanoid::getTorsoSlow(h);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(TorsoSlow->primitive.px);
  if ( !PrimitiveAssembly )
    return;
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
  *(float *)&v48 = RBX::PartInstance::getPartSizeXml(this)->y * 0.5;
  *(_OWORD *)v45 = *(unsigned int *)(*((_QWORD *)AssemblyPrimitive + 18) + 12LL);
  *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
  value.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&value.translation.x, (__m128)0LL);
  value.translation.z = 0.0;
  *(_QWORD *)&target.rotation.elt[0][0] = 0xBF80000000000000LL;
  target.rotation.elt[0][2] = 0.0;
  v51.z = -1.0;
  *(_QWORD *)&v51.x = 0;
  G3D::CoordinateFrame::lookAt(&value, (const G3D::Vector3 *)&target, v51);
  value.translation.x = 0.0;
  LODWORD(value.translation.y) = (_DWORD)v48;
  value.translation.z = 0.0;
  *(_OWORD *)&target.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&target.rotation.elt[1][1] = 0x3F800000u;
  target.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&target.translation.x, (__m128)0LL);
  target.translation.z = 0.0;
  *(_QWORD *)&v44[0].x = 0xBF80000000000000LL;
  v44[0].z = 0.0;
  *(_QWORD *)&v51.x = 0;
  v51.z = -1.0;
  G3D::CoordinateFrame::lookAt(&target, v44, v51);
  if ( *((_DWORD *)h + 177) )
  {
    BYTE1(v44[1].y) = 116;
    HIWORD(v44[1].y) = 0;
    v44[1].z = 0.0;
    strcpy((char *)v44, "\"RootRigAttachme");
    v6.m128_u64[1] = 0x6E656D6863617474LL;
    ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(TorsoSlow, (const std::string *)v44);
    v8 = (const RBX::Attachment *)ConstFirstChildByName;
    if ( ConstFirstChildByName )
    {
      descriptor = ConstFirstChildByName->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v8 = 0;
      if ( (LOBYTE(v44[0].x) & 1) != 0 )
        goto LABEL_11;
    }
    else
    {
      v8 = 0;
      if ( (LOBYTE(v44[0].x) & 1) != 0 )
LABEL_11:
        operator delete(*(void **)&v44[1].y);
    }
    if ( v8 )
    {
      v6.m128_u64[0] = (unsigned __int64)RBX::Attachment::getPivotInPart(v8);
      v11 = 0;
      *(float *)&v11 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + 0.0;
      *(_OWORD *)v45 = v11;
    }
    else
    {
      *(_OWORD *)v45 = 0;
    }
    BodyPartR15FromType = RBX::Humanoid::getBodyPartR15FromType(h, RBX::Humanoid::R15PartType::R15_LOWER_TORSO);
    if ( !BodyPartR15FromType )
      goto LABEL_38;
    v14 = BodyPartR15FromType;
    v15 = BodyPartR15FromType->descriptor;
    v16 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v15 + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) > *((unsigned __int16 *)v16
                                                                                             + 364) )
      goto LABEL_38;
    v48 = AssemblyPrimitive;
    BYTE1(v44[1].y) = 116;
    HIWORD(v44[1].y) = 0;
    v44[1].z = 0.0;
    strcpy((char *)v44, "\"RootRigAttachme");
    v17.m128_u64[1] = 0x6E656D6863617474LL;
    v18 = RBX::Instance::findConstFirstChildByName(v14, (const std::string *)v44);
    v19 = (const RBX::Attachment *)v18;
    if ( v18 )
    {
      v20 = v18->descriptor;
      v21 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v20 + 363) - (unsigned int)*((unsigned __int16 *)v21 + 363) > *((unsigned __int16 *)v21
                                                                                               + 364) )
        v19 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_25;
    }
    else
    {
      v19 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_25;
    }
    operator delete(*(void **)&v44[1].y);
LABEL_25:
    if ( v19 )
    {
      v17.m128_u64[0] = (unsigned __int64)RBX::Attachment::getPivotInPart(v19);
      v22 = *(_OWORD *)v45;
      *(float *)&v22 = v45[0] - _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
      *(_OWORD *)v45 = v22;
    }
    strcpy((char *)&v44[1].y + 1, "ment");
    HIWORD(v44[1].z) = 0;
    strcpy((char *)v44, "(LeftHipRigAttac");
    v23.m128_u64[1] = 0x6863617474416769LL;
    v24 = RBX::Instance::findConstFirstChildByName(v14, (const std::string *)v44);
    v25 = (const RBX::Attachment *)v24;
    if ( v24 )
    {
      v26 = v24->descriptor;
      v27 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v26 + 363) - (unsigned int)*((unsigned __int16 *)v27 + 363) > *((unsigned __int16 *)v27
                                                                                               + 364) )
        v25 = 0;
    }
    else
    {
      v25 = 0;
    }
    AssemblyPrimitive = v48;
    if ( (LOBYTE(v44[0].x) & 1) != 0 )
      operator delete(*(void **)&v44[1].y);
    if ( v25 )
    {
      v23.m128_u64[0] = (unsigned __int64)RBX::Attachment::getPivotInPart(v25);
      v28 = *(_OWORD *)v45;
      *(float *)&v28 = v45[0] + _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
      *(_OWORD *)v45 = v28;
    }
LABEL_38:
    v29 = RBX::Humanoid::getBodyPartR15FromType(h, RBX::Humanoid::R15PartType::R15_LEFT_UPPER_LEG);
    if ( !v29
      || (v30 = (const RBX::PartInstance *)v29,
          v31 = v29->descriptor,
          v32 = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) > *((unsigned __int16 *)v32
                                                                                              + 364)) )
    {
      v33 = v45[0];
      goto LABEL_50;
    }
    v34 = AssemblyPrimitive;
    strcpy((char *)&v44[1].y + 1, "ment");
    HIWORD(v44[1].z) = 0;
    strcpy((char *)v44, "(LeftHipRigAttac");
    v35 = RBX::Instance::findConstFirstChildByName(v30, (const std::string *)v44);
    v36 = (const RBX::Attachment *)v35;
    if ( v35 )
    {
      v37 = v35->descriptor;
      v38 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v37 + 363) - (unsigned int)*((unsigned __int16 *)v38 + 363) > *((unsigned __int16 *)v38
                                                                                               + 364) )
        v36 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_46;
    }
    else
    {
      v36 = 0;
      if ( (LOBYTE(v44[0].x) & 1) == 0 )
        goto LABEL_46;
    }
    operator delete(*(void **)&v44[1].y);
LABEL_46:
    AssemblyPrimitive = v34;
    if ( v36 )
    {
      z = RBX::Attachment::getPivotInPart(v36).z;
      v39 = *(_OWORD *)v45;
      *(float *)&v39 = v45[0] + z;
      *(_OWORD *)v45 = v39;
    }
    PartSizeXml = RBX::PartInstance::getPartSizeXml(v30);
    v12 = v45[0] + (float)(PartSizeXml->z * -0.5);
    goto LABEL_49;
  }
  v12 = -(float)((float)(v45[0] * 0.5) + 0.5);
LABEL_49:
  v33 = v12;
LABEL_50:
  target.translation.x = 0.0;
  target.translation.y = v33;
  target.translation.z = 0.0;
  if ( !(_BYTE)byte_2A08DC8 && __cxa_guard_acquire(&byte_2A08DC8) )
  {
    *(_OWORD *)&vel.linear.x = 0;
    *(_QWORD *)&vel.rotational.y = 0;
    __cxa_guard_release(&byte_2A08DC8);
  }
  RBX::Primitive::setVelocity(AssemblyPrimitive, &vel);
  v41 = RBX::Creatable<RBX::Instance>::create<RBX::Weld>();
  BYTE1(v44[0].z) = 0;
  HIWORD(v44[0].z) = 0;
  v44[1].x = 0.0;
  *(_QWORD *)&v44[1].y = 0;
  LOBYTE(v44[0].x) = 16;
  strcpy((char *)&v44[0].x + 1, "SeatWel");
  (*((void (__fastcall **)(RBX::JointInstance *, G3D::Vector3 *, boost::detail::sp_counted_base *))v46->_vptr$EventSource
   + 14))(
    v46,
    v44,
    v41.pn.pi_);
  if ( (LOBYTE(v44[0].x) & 1) != 0 )
    operator delete(*(void **)&v44[1].y);
  RBX::JointInstance::setPart0(v46, this);
  RBX::JointInstance::setPart1(v46, TorsoSlow);
  RBX::JointInstance::setC0(v46, &value);
  RBX::JointInstance::setC1(v46, &target);
  LOBYTE(v44[0].x) = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::JointInstance *, G3D::Vector3 *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2AAC630.getset.__ptr_.__value_,
    v46,
    v44);
  RBX::Instance::setParentInternal(v46, this, 0);
  v42 = v47;
  if ( v47 && !_InterlockedSub(v47 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
    if ( !_InterlockedSub(v42 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
  }
}


// Address: 0x1c29d70 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE19onEvent_seatTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::onEvent_seatTouched(
        RBX::SeatImpl<RBX::PartInstance> *this,
        boost::shared_ptr<RBX::Instance> other)
{
  RBX::Humanoid *v2; // rax
  RBX::Humanoid *v3; // rbx
  RBX::PartInstance *TorsoSlow; // rax
  const RBX::Instance *v5; // r15

  v2 = RBX::Humanoid::humanoidFromBodyPart((RBX::Instance *)other.px->_vptr$EventSource);
  if ( v2 )
  {
    v3 = v2;
    TorsoSlow = RBX::Humanoid::getTorsoSlow(v2);
    if ( TorsoSlow )
    {
      v5 = TorsoSlow;
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->sleepTime.sec <= 3.0
        || stru_2A75918.value && !RBX::Humanoid::getStateTransitionEnabled(v3, RBX::HUMAN::StateType::SEATED)
        || RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this)
        || *((char *)v3 + 699) > 0
        || RBX::Humanoid::getDead(v3)
        || this->disabled
        || !RBX::Workspace::contextInWorkspaceNotWorldRoot(v5)
        || !RBX::Workspace::contextInWorkspaceNotWorldRoot(this) )
      {
        if ( *((char *)v3 + 699) > 0 && RBX::SeatImpl<RBX::PartInstance>::findSeatWeld(this) && !*((_QWORD *)v3 + 62) )
          RBX::Humanoid::setSeatPart(v3, this);
      }
      else
      {
        (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *, RBX::Humanoid *))this->_vptr$EventSource + 97))(
          this,
          v3);
      }
    }
  }
}


// Address: 0x1c2a920 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE27onEvent_humanoidDoneSittingEv
void __fastcall RBX::SeatImpl<RBX::PartInstance>::onEvent_humanoidDoneSitting(RBX::SeatImpl<RBX::PartInstance> *this)
{
  (*((void (__fastcall **)(RBX::SeatImpl<RBX::PartInstance> *))this->_vptr$EventSource + 98))(this);
}


// Address: 0x1c2aa10 | Name: _ZN3RBX8SeatImplINS_12PartInstanceEE16destroyOtherWeldEN5boost10shared_ptrINS_8InstanceEEEPNS_4WeldE
void __fastcall RBX::SeatImpl<RBX::PartInstance>::destroyOtherWeld(
        RBX::SeatImpl<RBX::PartInstance> *this,
        boost::shared_ptr<RBX::Instance> child,
        RBX::Weld *childWeld)
{
  int (**v3)(void); // rbx
  int (*v4)(void); // rdi
  unsigned __int64 v5; // rax
  int (*v6)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = child.px->_vptr$EventSource;
  if ( child.px->_vptr$EventSource != (int (**)(void))child.pn.pi_ )
  {
    v4 = v3[8];
    v5 = *(unsigned __int8 *)v4;
    if ( (v5 & 1) != 0 )
    {
      if ( *((_QWORD *)v4 + 1) != 8 )
        return;
    }
    else if ( v5 >> 1 != 8 )
    {
      return;
    }
    if ( !(unsigned int)std::string::compare(v4, 0, -1, "SeatWeld", 8) )
    {
      v6 = v3[3];
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::Instance::setParentInternal((RBX::Instance *)child.px->_vptr$EventSource, 0, 0);
    }
  }
}


