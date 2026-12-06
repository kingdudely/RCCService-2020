// Address: 0x1aa6330 | Name: _ZN3RBX4SeatC2Ev
void __fastcall RBX::Seat::Seat(RBX::Seat *this, void **vtt)
{
  int (**v3)(void); // rax
  int (**v4)(void); // rax
  _QWORD *v5; // rax
  void *v6; // rdi
  void *v7; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::Seat *> > > v8; // [rsp+0h] [rbp-58h] BYREF
  void *v9; // [rsp+18h] [rbp-40h]
  void *v10; // [rsp+20h] [rbp-38h]

  RBX::ActionStation<RBX::BasicPartInstance>::ActionStation(this, vtt + 3);
  v3 = (int (**)(void))vtt[2];
  this->_vptr$EventSource = v3;
  *(_QWORD *)((char *)*(v3 - 3) + (_QWORD)this) = vtt[27];
  *(_QWORD *)this->gap80 = &off_293E160;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293E1A0;
  *(_QWORD *)&this->displayOrder = vtt[28];
  this->occupant = 0;
  *(_OWORD *)&this->seatTouched.con.weak_slot.p_ = 0;
  this->disabled = 0;
  v4 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v4;
  *(_QWORD *)((char *)*(v4 - 3) + (_QWORD)this) = vtt[29];
  *(_QWORD *)this->gap80 = &off_293EA10;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293EA50;
  *(_QWORD *)&this->displayOrder = vtt[30];
  this->descriptor = Class_getDescriptorPtr(this);
  v5 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v5 - 3)) = (int (**)(void))vtt[31];
  *(_QWORD *)this->gap80 = &off_293B9B8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293B9F8;
  *(_QWORD *)&this->displayOrder = vtt[32];
  this->destroySeatWeldSignal = 0;
  this->createSeatWeldSignal = 0;
  memset(&v8, 0, sizeof(v8));
  LOBYTE(v8.f_.f_) = 8;
  strcpy((char *)&v8.f_.f_ + 1, "Seat");
  (*((void (__fastcall **)(RBX::Seat *, boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::Seat *> > > *))this->_vptr$EventSource
   + 14))(
    this,
    &v8);
  if ( ((__int64)v8.f_.f_ & 1) != 0 )
    operator delete(v8.l_.a1_.t_);
  v8.f_ = (boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >)(unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeldInternal;
  v8.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createSeatWeldSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Seat,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Seat*>,boost::arg<1>>>>(
    &this->createSeatWeldSignal,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Seat,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Seat *>,boost::arg<1> > > *)&v8);
  v6 = v10;
  if ( v10 && !_InterlockedSub((volatile signed __int32 *)v10 + 1, 1u) )
    operator delete(v6);
  v8.f_ = (boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >)(unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::findAndDestroySeatWeldInternal;
  v8.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::Seat *>>>>(
    &this->destroySeatWeldSignal,
    &v8);
  v7 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v9 + 1, 1u) )
      operator delete(v7);
  }
}


// Address: 0x1aa65a0 | Name: _ZN3RBX4SeatC1Ev
void __fastcall RBX::Seat::Seat(RBX::Seat *this)
{
  void *v2; // rdi
  void *v3; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >,boost::_bi::list1<boost::_bi::value<RBX::Seat *> > > v4; // [rsp+0h] [rbp-48h] BYREF
  void *v5; // [rsp+18h] [rbp-30h]
  void *v6; // [rsp+20h] [rbp-28h]

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::ActionStation<RBX::BasicPartInstance>::ActionStation(this, &off_293BAC8);
  this->occupant = 0;
  *(_OWORD *)&this->seatTouched.con.weak_slot.p_ = 0;
  this->disabled = 0;
  this->_vptr$EventSource = (int (**)(void))off_293BBD8;
  *(_QWORD *)this->gap80 = &off_293EA10;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293EA50;
  *(_QWORD *)&this->displayOrder = &off_293BF30;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_293B678;
  *(_QWORD *)this->gap80 = &off_293B9B8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293B9F8;
  *(_QWORD *)&this->displayOrder = &off_293BA60;
  this->destroySeatWeldSignal = 0;
  this->createSeatWeldSignal = 0;
  memset(&v4, 0, sizeof(v4));
  LOBYTE(v4.f_.f_) = 8;
  strcpy((char *)&v4.f_.f_ + 1, "Seat");
  RBX::PartInstance::setName(this, (const std::string *)&v4);
  RBX::Primitive::setSizeMultiplier(this->primitive.px, SEAT_SIZE);
  if ( ((__int64)v4.f_.f_ & 1) != 0 )
    operator delete(v4.l_.a1_.t_);
  v4.f_ = (boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >)(unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeldInternal;
  v4.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->createSeatWeldSignal.connectionSignal);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Seat,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Seat*>,boost::arg<1>>>>(
    &this->createSeatWeldSignal,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Seat,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Seat *>,boost::arg<1> > > *)&v4);
  v2 = v6;
  if ( v6 && !_InterlockedSub((volatile signed __int32 *)v6 + 1, 1u) )
    operator delete(v2);
  v4.f_ = (boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance> >)(unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::findAndDestroySeatWeldInternal;
  v4.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::SeatImpl<RBX::BasicPartInstance>>,boost::_bi::list1<boost::_bi::value<RBX::Seat *>>>>(
    &this->destroySeatWeldSignal,
    &v4);
  v3 = v5;
  if ( v5 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v5 + 1, 1u) )
      operator delete(v3);
  }
}


// Address: 0x1aa67d0 | Name: _ZN3RBX4SeatD2Ev
void __fastcall RBX::Seat::~Seat(RBX::Seat *this, void **vtt)
{
  _QWORD *v2; // rax

  v2 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v2 - 3)) = (int (**)(void))vtt[31];
  *(_QWORD *)this->gap80 = &off_293B9B8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293B9F8;
  *(_QWORD *)&this->displayOrder = vtt[32];
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal);
  RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(this, vtt + 2);
}


// Address: 0x1aa6870 | Name: _ZN3RBX4SeatD1Ev
void __fastcall RBX::Seat::~Seat(RBX::Seat *this)
{
  this->_vptr$EventSource = (int (**)(void))off_293B678;
  *(_QWORD *)this->gap80 = &off_293B9B8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293B9F8;
  *(_QWORD *)&this->displayOrder = &off_293BA60;
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal);
  RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(this, &off_293BAC0);
}


// Address: 0x1aa6900 | Name: _ZTv0_n32_N3RBX4SeatD1Ev
void __fastcall `virtual thunk to'RBX::Seat::~Seat(RBX::Seat *this)
{
  __int64 v1; // r15

  v1 = *((_QWORD *)this->_vptr$EventSource - 4);
  *(int (***)(void))((char *)&this->_vptr$EventSource + v1) = (int (**)(void))off_293B678;
  *(_QWORD *)&this->gap80[v1] = &off_293B9B8;
  *(_QWORD *)((char *)&this->lastUpdateTime.sec + v1) = &off_293B9F8;
  *(_QWORD *)((char *)&this->displayOrder + v1) = &off_293BA60;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->destroySeatWeldSignal.connectionSignal
                                                                      + v1));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->destroySeatWeldSignal + v1));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->createSeatWeldSignal.connectionSignal
                                                                      + v1));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->createSeatWeldSignal + v1));
  RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl((RBX::Seat *)((char *)this + v1), &off_293BAC0);
}


// Address: 0x1aa69a0 | Name: _ZThn200_N3RBX4SeatD1Ev
void __fastcall `non-virtual thunk to'RBX::Seat::~Seat(RBX::Seat *this)
{
  *((_QWORD *)this - 25) = off_293B678;
  *((_QWORD *)this - 9) = &off_293B9B8;
  *((_QWORD *)this - 5) = &off_293B9F8;
  this->_vptr$EventSource = (int (**)(void))&off_293BA60;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->RBX::PhysicsServiceHook);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->displayOrder);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->bucket);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->indexAll);
  RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl((RBX::Seat *)((char *)this - 200), &off_293BAC0);
}


// Address: 0x1aa6a30 | Name: _ZN3RBX4SeatD0Ev
void __fastcall RBX::Seat::~Seat(RBX::Seat *this)
{
  this->_vptr$EventSource = (int (**)(void))off_293B678;
  *(_QWORD *)this->gap80 = &off_293B9B8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_293B9F8;
  *(_QWORD *)&this->displayOrder = &off_293BA60;
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->destroySeatWeldSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->createSeatWeldSignal);
  RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl(this, &off_293BAC0);
  operator delete(this);
}


// Address: 0x1aa6ac0 | Name: _ZTv0_n32_N3RBX4SeatD0Ev
void __fastcall `virtual thunk to'RBX::Seat::~Seat(RBX::Seat *this)
{
  __int64 v1; // r15

  v1 = *((_QWORD *)this->_vptr$EventSource - 4);
  *(int (***)(void))((char *)&this->_vptr$EventSource + v1) = (int (**)(void))off_293B678;
  *(_QWORD *)&this->gap80[v1] = &off_293B9B8;
  *(_QWORD *)((char *)&this->lastUpdateTime.sec + v1) = &off_293B9F8;
  *(_QWORD *)((char *)&this->displayOrder + v1) = &off_293BA60;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->destroySeatWeldSignal.connectionSignal
                                                                      + v1));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->destroySeatWeldSignal + v1));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->createSeatWeldSignal.connectionSignal
                                                                      + v1));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)((char *)&this->createSeatWeldSignal + v1));
  RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl((RBX::Seat *)((char *)this + v1), &off_293BAC0);
  operator delete((char *)this + v1);
}


// Address: 0x1aa6b70 | Name: _ZThn200_N3RBX4SeatD0Ev
void __fastcall `non-virtual thunk to'RBX::Seat::~Seat(RBX::Seat *this)
{
  *((_QWORD *)this - 25) = off_293B678;
  *((_QWORD *)this - 9) = &off_293B9B8;
  *((_QWORD *)this - 5) = &off_293B9F8;
  this->_vptr$EventSource = (int (**)(void))&off_293BA60;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->RBX::PhysicsServiceHook);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->displayOrder);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->bucket);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)&this->indexAll);
  RBX::SeatImpl<RBX::BasicPartInstance>::~SeatImpl((RBX::Seat *)((char *)this - 200), &off_293BAC0);
  operator delete((char *)this - 200);
}


// Address: 0x1aa6c00 | Name: _ZN3RBX4Seat14createSeatWeldEPNS_8HumanoidE
void __fastcall RBX::Seat::createSeatWeld(RBX::Seat *this, RBX::Humanoid *h)
{
  RBX::Instance *parent; // rax
  RBX::Seat *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::OnDemandInstance *v7; // rbx
  const RBX::ModelInstance *ConstCharacterFromHumanoid; // rax
  boost::shared_ptr<RBX::Instance> v9; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v11; // rbx
  boost::shared_ptr<RBX::Instance> v12; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-38h] BYREF

  if ( RBX::Players::getGameMode((const RBX::Instance *)h) == RBX::Network::GameMode::DPHYS_CLIENT )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v3 = (RBX::Seat *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v3 = this;
      }
      descriptor = v3->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v3)->px;
        if ( px )
        {
          v7 = px[2].onDemandPtr.px;
          if ( v7 )
          {
            ConstCharacterFromHumanoid = RBX::Humanoid::getConstCharacterFromHumanoid(h);
            if ( ConstCharacterFromHumanoid )
            {
              if ( *((const RBX::ModelInstance **)v7 + 20) == ConstCharacterFromHumanoid
                && RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->debounceTime.sec > (double)dword_2864CF0 )
              {
                RBX::shared_from<RBX::Humanoid>(&v12, h);
                args = v12;
                v12 = 0;
                v9.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
                RBX::Reflection::RemoteEventDesc<RBX::Seat,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Seat::*>::replicateEvent(
                  (const RBX::Reflection::RemoteEventDesc<RBX::Seat,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Seat::*> *)qword_2864D08,
                  this,
                  v9);
                pi = args.pn.pi_;
                if ( args.pn.pi_ )
                {
                  if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
                v11 = (volatile signed __int32 *)v12.pn.pi_;
                if ( v12.pn.pi_ && !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
                  if ( !_InterlockedSub(v11 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
                }
                this->debounceTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
              }
            }
          }
        }
      }
    }
  }
  else
  {
    RBX::SeatImpl<RBX::BasicPartInstance>::createSeatWeldInternal(this, h, 0);
  }
}


// Address: 0x1aa6e10 | Name: _ZN3RBX4Seat22findAndDestroySeatWeldEv
void __fastcall RBX::Seat::findAndDestroySeatWeld(RBX::Seat *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2864DD8));
  RBX::Reflection::RemoteEventDesc<RBX::Seat,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Seat::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Seat,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Seat::*> *)qword_2864D78,
    this,
    &options);
}


// Address: 0x1aa6e60 | Name: _ZN3RBX4Seat15onSeatedChangedEbPNS_8HumanoidE
void __fastcall RBX::Seat::onSeatedChanged(RBX::Seat *this, bool seated, RBX::Humanoid *humanoid)
{
  if ( humanoid && !seated && RBX::Humanoid::getLocalHumanoidFromContext(this) == humanoid )
    RBX::Humanoid::setSit(humanoid, 0);
}


// Address: 0x1aa6e90 | Name: _ZN3RBX4Seat11setOccupantEPNS_8HumanoidE
void __fastcall RBX::Seat::setOccupant(RBX::Seat *this, RBX::Humanoid *value)
{
  boost::shared_ptr<RBX::Humanoid> v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Humanoid> v5; // [rsp+0h] [rbp-28h] BYREF

  if ( this->occupant.px != value )
  {
    RBX::shared_from<RBX::Humanoid>(&v5, value);
    v2 = v5;
    v5 = 0;
    pi = this->occupant.pn.pi_;
    this->occupant = v2;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v4 = (volatile signed __int32 *)v5.pn.pi_;
    if ( v5.pn.pi_ && !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A75988);
  }
}


// Address: 0x1aa6f40 | Name: _ZN3RBX4Seat11setDisabledERKb
void __fastcall RBX::Seat::setDisabled(RBX::Seat *this, const bool *value)
{
  bool disabled; // bp
  bool v3; // bl
  RBX::Weld *SeatWeld; // rax
  RBX::Instance *v5; // r14
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v7; // rax
  RBX::DataModel *v8; // rax
  RBX::DataModel *v9; // r14
  boost::shared_ptr<RBX::Seat> v10; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  void (__fastcall *v12)(boost::_mfi::mf0<void,RBX::Seat>::F *, boost::_mfi::mf0<void,RBX::Seat>::F *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v14; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Seat>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Seat> > > > v15; // [rsp+0h] [rbp-78h] BYREF
  char a1; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-50h]
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Seat>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Seat> > > > v18; // [rsp+30h] [rbp-48h] BYREF

  disabled = this->disabled;
  v3 = *value;
  if ( disabled != *value )
  {
    this->disabled = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A75930);
  }
  if ( !disabled && v3 )
  {
    SeatWeld = RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this);
    if ( SeatWeld )
    {
      v5 = SeatWeld;
      Part1 = RBX::JointInstance::getPart1(SeatWeld);
      v7 = RBX::Humanoid::humanoidFromBodyPart(Part1);
      if ( v7 )
        RBX::Humanoid::setSit(v7, 0);
      RBX::Instance::setParentInternal(v5, 0, 0);
    }
    if ( RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this) )
    {
      v8 = RBX::DataModel::get(this);
      if ( v8 )
      {
        v9 = v8;
        RBX::shared_from<RBX::Seat>(this);
        v10.px = 0;
        v10.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
        boost::bind<void,RBX::Seat,boost::shared_ptr<RBX::Seat>>(&v18, RBX::Seat::setDisabled_lock, v10);
        boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Seat>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Seat>>>>>(
          (boost::function<void (RBX::DataModel *)>_0 *)&v15,
          v15,
          (boost::enable_if_c<true,int>::type)&v18);
        v11.pn.pi_ = (boost::detail::sp_counted_base *)&v15;
        v11.px = v9;
        RBX::DataModel::submitTask(v11, 1u);
        if ( v15.f_.f_ )
        {
          if ( ((__int64)v15.f_.f_ & 1) == 0 )
          {
            v12 = *(void (__fastcall **)(boost::_mfi::mf0<void,RBX::Seat>::F *, boost::_mfi::mf0<void,RBX::Seat>::F *, __int64))((unsigned __int64)v15.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
            if ( v12 )
              v12(&v15.f_.f_ + 1, &v15.f_.f_ + 1, 2);
          }
          v15.f_.f_ = 0;
        }
        pi = v18.l_.a1_.t_.pn.pi_;
        if ( v18.l_.a1_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v18.l_.a1_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v14 = v17;
        if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
  }
}


// Address: 0x1aa7190 | Name: _ZN3RBX4Seat16setDisabled_lockEv
void __fastcall RBX::Seat::setDisabled_lock(RBX::Seat *this)
{
  RBX::Weld *SeatWeld; // rax
  RBX::Instance *v2; // rbx
  RBX::PartInstance *Part1; // rax
  RBX::Humanoid *v4; // rax

  SeatWeld = RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this);
  if ( SeatWeld )
  {
    v2 = SeatWeld;
    Part1 = RBX::JointInstance::getPart1(SeatWeld);
    v4 = RBX::Humanoid::humanoidFromBodyPart(Part1);
    if ( v4 )
      RBX::Humanoid::setSit(v4, 0);
    RBX::Instance::setParentInternal(v2, 0, 0);
  }
}


// Address: 0x1aa71d0 | Name: _ZN3RBX4Seat18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::Seat::processRemoteEvent(
        RBX::Seat *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  RBX::DataModel *v7; // rax
  __int64 v8; // rbp
  const RBX::Reflection::Type *v9; // rbp
  const RBX::Reflection::Type *v10; // r12
  __int64 v11; // rax
  __int64 *v12; // rbp
  __int64 v13; // r13
  volatile signed __int32 *v14; // r12
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v17; // ecx
  __int64 v18; // rbp
  const RBX::ModelInstance *v19; // rbp
  RBX::Humanoid ***v20; // rax
  RBX::Humanoid **v21; // rbp
  RBX::Humanoid *v22; // r13
  __int64 v23; // r12
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::PartInstance *Part1; // rdi
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  RBX::Humanoid **v28; // [rsp+8h] [rbp-50h]
  const RBX::ModelInstance *ConstCharacterFromHumanoid; // [rsp+8h] [rbp-50h]
  const RBX::ModelInstance **v30; // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v31; // [rsp+18h] [rbp-40h]
  RBX::JointInstance *SeatWeld; // [rsp+20h] [rbp-38h]

  v7 = RBX::DataModel::get(this);
  if ( v7 )
  {
    if ( (*((_DWORD *)v7 + 492) | 2) == 3 )
    {
LABEL_5:
      RBX::PartInstance::processRemoteEvent(this, descriptor, args, source);
      return;
    }
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2864D08 )
    {
      v8 = *(_QWORD *)args;
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 112 )
      {
        v9 = *(const RBX::Reflection::Type **)v8;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v9 )
          return;
        v8 = *(_QWORD *)args;
      }
      v10 = *(const RBX::Reflection::Type **)v8;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v10 )
        RBX::throw_runtime_error("Variant cast failed");
      v11 = *(_QWORD *)(v8 + 8);
      v12 = (__int64 *)(v8 + 16);
      if ( !v11 )
        v12 = 0;
      v13 = *v12;
      v14 = (volatile signed __int32 *)v12[1];
      if ( v14 )
        _InterlockedAdd(v14 + 2, 1u);
      if ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        v17 = *(unsigned __int16 *)(v15 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
        v18 = 0;
        if ( v17 <= *((unsigned __int16 *)DescriptorPtr + 364) )
          v18 = v13;
      }
      else
      {
        v18 = 0;
      }
      ConstCharacterFromHumanoid = RBX::Humanoid::getConstCharacterFromHumanoid((const RBX::Humanoid *)v18);
      if ( !RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this)
        && v13
        && v18
        && ConstCharacterFromHumanoid
        && !*(_QWORD *)(v18 + 496)
        && **(_BYTE **)(v18 + 712) == (unsigned __int8)*(_QWORD *)(v18 + 712) )
      {
        RBX::Players::findPlayerWithAddress((const RBX::Player **)&v30, source, this);
        if ( v30 && v30[20] == ConstCharacterFromHumanoid )
          RBX::PartInstance::processRemoteEvent(
            this,
            (const RBX::Reflection::EventDescriptor *)qword_2864D08,
            args,
            source);
        v26 = v31;
        if ( v31 )
        {
          if ( !_InterlockedSub(v31 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
      }
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
    else
    {
      if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2864D78 )
        goto LABEL_5;
      RBX::Players::findPlayerWithAddress((const RBX::Player **)&v30, source, this);
      if ( v30 )
      {
        v19 = v30[20];
        if ( v19 )
        {
          SeatWeld = RBX::SeatImpl<RBX::BasicPartInstance>::findSeatWeld(this);
          v20 = (RBX::Humanoid ***)*((_QWORD *)v19 + 9);
          if ( !v20 || (v21 = *v20, v28 = v20[1], *v20 == v28) )
          {
LABEL_25:
            v22 = 0;
          }
          else
          {
            while ( 1 )
            {
              v22 = *v21;
              if ( *v21 )
              {
                v23 = *((_QWORD *)v22 + 3);
                v24 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24 + 364) )
                  break;
              }
              v21 += 2;
              if ( v28 == v21 )
                goto LABEL_25;
            }
          }
          if ( SeatWeld )
            Part1 = RBX::JointInstance::getPart1(SeatWeld);
          else
            Part1 = 0;
          if ( RBX::Humanoid::humanoidFromBodyPart(Part1) == v22 )
            RBX::PartInstance::processRemoteEvent(
              this,
              (const RBX::Reflection::EventDescriptor *)qword_2864D78,
              args,
              source);
        }
      }
      v27 = v31;
      if ( v31 && !_InterlockedSub(v31 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
  }
}


// Address: 0x1aa75d0 | Name: _Z22Class_getDescriptorPtrPN3RBX4SeatE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Seat *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A75A68;
  if ( !qword_2A75A68 )
  {
    if ( !(_BYTE)byte_2A75DB0 )
    {
      if ( __cxa_guard_acquire(&byte_2A75DB0) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A75A70,
          DescriptorPtr,
          "Seat",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A75DA8._vptr$ICreator = (int (**)(void))&off_293E260;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A75A78, &stru_2A75DA8);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Seat,true>::~ClassRegistrar, &unk_2A75A70, &dso_handle);
        __cxa_guard_release(&byte_2A75DB0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A75A70;
    qword_2A75A68 = (RBX::Reflection::ClassDescriptor *)&unk_2A75A70;
  }
  return result;
}


// Address: 0x1aa7730 | Name: _Z16Class_getNamePtrPN3RBX4SeatE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Seat *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A75DB8;
  if ( !qword_2A75DB8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A75DB8 = (RBX::Seat *)result;
  }
  return result;
}


// Address: 0x1aab380 | Name: _GLOBAL__sub_I_Seat.cpp
void __cdecl GLOBAL__sub_I_Seat_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  __int64 v6; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+30h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8

  qword_2A758F8 = (__int64)boost::system::generic_category();
  qword_2A75900 = (__int64)boost::system::generic_category();
  qword_2A75908 = (__int64)boost::system::system_category();
  dword_2A75910 = FLog::RegisterInt("ActionStationDebounceTime", &dword_2864CF0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A75918.value = 0;
  stru_2A75918.name = (const char *)&stru_44C75B;
  dword_2A75928 = FLog::RegisterFlag((const char *)&stru_44C75B, &stru_2A75918, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Seat *)&stru_44C75B);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_293E3B8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::getDisabled;
  *(_OWORD *)(v1 + 24) = 0x329u;
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v8.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v8);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A75930,
    DescriptorPtr,
    v2,
    "Disabled",
    "Control",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A75930._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A75980 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A75930.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A75930._vptr$Descriptor + 3))(&stru_2A75930) )
    *((_BYTE *)&stru_2A75930.security + 4) &= 0xF3u;
  stru_2A75930._vptr$Descriptor = (int (**)(void))&off_293E2F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A75930,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v3 = Class_getDescriptorPtr((RBX::Seat *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v4 = RBX::Reflection::RefType<RBX::Humanoid *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A75988,
    v3,
    v4,
    (const char *)&stru_3EF239.registeredTouchCameraMovementModes.__tree_.__pair3_.__value_ + 5,
    "Control",
    RBX::Security::Permissions::None,
    v8,
    RBX::Security::Permissions::None,
    0);
  stru_2A75988._vptr$Descriptor = (int (**)(void))&off_293DC98;
  qword_2A759D8 = (__int64)&off_293DD58;
  v5 = (char *)operator new(0x18u);
  *(_QWORD *)v5 = &off_293E458;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::SeatImpl<RBX::BasicPartInstance>::getOccupant;
  qword_2A759E0 = (__int64)v5;
  *((_BYTE *)&stru_2A75988.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Seat,RBX::Humanoid>::~RefPropDescriptor,
    &stru_2A75988,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = 0;
  RBX::Reflection::EventDesc<RBX::Seat,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Seat::*>::EventDesc(
    (RBX::Seat *)qword_2864D08,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[21].bitLength,
    "RemoteCreateSeatWeld",
    "humanoid",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v8.isDeprecated);
  qword_2864D08[0] = (__int64)&off_293E4C8;
  dword_2864D70 = 0;
  dword_2864D74 = v8.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2864D08, &dso_handle);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Seat,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Seat::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Seat,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Seat::*> *)qword_2864D78,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[22].bitLength,
    "RemoteDestroySeatWeld",
    RBX::Security::Permissions::None,
    v9);
  qword_2864D78[0] = (__int64)&off_293E5C8;
  qword_2864DE0 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2864D78, &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Seat,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Seat,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A759E8,
    (RBX::Reflection::BoundFuncDesc<RBX::Seat,void (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::SeatImpl<RBX::BasicPartInstance>::sit,
    0,
    "Sit",
    (RBX::Security::Permissions)"humanoid",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v8.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Seat,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A759E8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


