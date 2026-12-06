// Address: 0x140dcf0 | Name: _ZN3RBX11Constraints21NoCollisionConstraint8setPart0EPNS_12PartInstanceE
void __fastcall RBX::Constraints::NoCollisionConstraint::setPart0(
        RBX::Constraints::NoCollisionConstraint *this,
        RBX::PartInstance *part)
{
  boost::detail::sp_counted_base *pi; // rax
  RBX::Primitive *px; // rsi
  RBX::ContactManager *v6; // rdi
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rdi
  unsigned int v9; // ebp
  void *v10; // rbx
  rbx::signal<void (bool)> *p_primitiveWorldChanging; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+10h] [rbp-28h]

  pi = this->part0.pn.pi_;
  if ( pi && pi->use_count_ )
  {
    if ( this->part0.px == part )
      return;
  }
  else if ( !part )
  {
    return;
  }
  this->isValid = 0;
  if ( this->isCounted )
  {
    px = this->part0.px->primitive.px;
    v6 = *(RBX::ContactManager **)(*((_QWORD *)this->worldRoot + 59) + 784LL);
    if ( v6 )
    {
      RBX::ContactManager::removeNoCollideJoint(v6, px, this->part1.px->primitive.px);
      this->isCounted = 0;
    }
  }
  RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&other, part);
  this->part0.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)other.weak_slot.p_;
  v7 = v14;
  v8 = this->part0.pn.pi_;
  if ( v14 != v8 )
  {
    if ( v14 )
    {
      _InterlockedAdd(&v14->weak_count_, 1u);
      v8 = this->part0.pn.pi_;
    }
    if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    this->part0.pn.pi_ = v7;
    v7 = v14;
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
  if ( part )
  {
    v9 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v10 = operator new(0x30u);
    p_primitiveWorldChanging = &part->primitiveWorldChanging;
    *(_QWORD *)v10 = 0x100000000LL;
    *((_QWORD *)v10 + 1) = rbx::signals::slot_with_functor<RBX::Constraints::NoCollisionConstraint::setPart0(RBX::PartInstance *)::$_0,bool>::do_call;
    *((_QWORD *)v10 + 2) = rbx::signals::slot_with_functor<RBX::Constraints::NoCollisionConstraint::setPart0(RBX::PartInstance *)::$_0,bool>::do_dtor;
    *((_QWORD *)v10 + 3) = 0;
    *((_QWORD *)v10 + 4) = p_primitiveWorldChanging;
    *((_QWORD *)v10 + 5) = this;
    rbx::signals::signal_base::insert(p_primitiveWorldChanging, (rbx::signals::slot_base *)v10);
    other.weak_slot.p_ = (rbx::signals::slot_base *)v10;
    _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
    RBX::Memory::setCurrentCategory(v9);
    if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection0.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
      rbx::signals::connection::operator=(&this->partAncestorChangedConnection0.con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
  else
  {
    rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
  }
  RBX::Constraints::NoCollisionConstraint::addCollisionIgnore(this);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1EF88);
}


// Address: 0x140df80 | Name: _ZN3RBX11Constraints21NoCollisionConstraint8setPart1EPNS_12PartInstanceE
void __fastcall RBX::Constraints::NoCollisionConstraint::setPart1(
        RBX::Constraints::NoCollisionConstraint *this,
        RBX::PartInstance *part)
{
  boost::detail::sp_counted_base *pi; // rax
  RBX::Primitive *px; // rsi
  RBX::ContactManager *v6; // rdi
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rdi
  unsigned int v9; // ebp
  void *v10; // rbx
  rbx::signal<void (bool)> *p_primitiveWorldChanging; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+10h] [rbp-28h]

  pi = this->part1.pn.pi_;
  if ( pi && pi->use_count_ )
  {
    if ( this->part1.px == part )
      return;
  }
  else if ( !part )
  {
    return;
  }
  this->isValid = 0;
  if ( this->isCounted )
  {
    px = this->part0.px->primitive.px;
    v6 = *(RBX::ContactManager **)(*((_QWORD *)this->worldRoot + 59) + 784LL);
    if ( v6 )
    {
      RBX::ContactManager::removeNoCollideJoint(v6, px, this->part1.px->primitive.px);
      this->isCounted = 0;
    }
  }
  RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&other, part);
  this->part1.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)other.weak_slot.p_;
  v7 = v14;
  v8 = this->part1.pn.pi_;
  if ( v14 != v8 )
  {
    if ( v14 )
    {
      _InterlockedAdd(&v14->weak_count_, 1u);
      v8 = this->part1.pn.pi_;
    }
    if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    this->part1.pn.pi_ = v7;
    v7 = v14;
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
  if ( part )
  {
    v9 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v10 = operator new(0x30u);
    p_primitiveWorldChanging = &part->primitiveWorldChanging;
    *(_QWORD *)v10 = 0x100000000LL;
    *((_QWORD *)v10 + 1) = rbx::signals::slot_with_functor<RBX::Constraints::NoCollisionConstraint::setPart1(RBX::PartInstance *)::$_1,bool>::do_call;
    *((_QWORD *)v10 + 2) = rbx::signals::slot_with_functor<RBX::Constraints::NoCollisionConstraint::setPart1(RBX::PartInstance *)::$_1,bool>::do_dtor;
    *((_QWORD *)v10 + 3) = 0;
    *((_QWORD *)v10 + 4) = p_primitiveWorldChanging;
    *((_QWORD *)v10 + 5) = this;
    rbx::signals::signal_base::insert(p_primitiveWorldChanging, (rbx::signals::slot_base *)v10);
    other.weak_slot.p_ = (rbx::signals::slot_base *)v10;
    _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
    RBX::Memory::setCurrentCategory(v9);
    if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection1.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
      rbx::signals::connection::operator=(&this->partAncestorChangedConnection1.con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
  else
  {
    rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
  }
  RBX::Constraints::NoCollisionConstraint::addCollisionIgnore(this);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1EFE8);
}


// Address: 0x140e1f0 | Name: _ZN3RBX11Constraints21NoCollisionConstraint10setEnabledEb
void __fastcall RBX::Constraints::NoCollisionConstraint::setEnabled(
        RBX::Constraints::NoCollisionConstraint *this,
        bool value)
{
  if ( value != this->enabled )
  {
    this->enabled = value;
    RBX::Constraints::NoCollisionConstraint::addCollisionIgnore(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A1F048);
  }
}


// Address: 0x140e220 | Name: _ZN3RBX11Constraints21NoCollisionConstraintC2Ev
void __fastcall RBX::Constraints::NoCollisionConstraint::NoCollisionConstraint(
        RBX::Constraints::NoCollisionConstraint *this)
{
  RBX::Instance::Instance(this, "NoCollisionConstraint");
  this->_vptr$EventSource = (int (**)(void))&off_28B4A18;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B4580;
  *(_WORD *)&this->enabled = 1;
  this->isCounted = 0;
  *(_OWORD *)&this->worldRoot = 0;
  this->part1 = 0;
  this->part0 = 0;
  this->partAncestorChangedConnection1.con.weak_slot.p_ = 0;
}


// Address: 0x140e2a0 | Name: _ZN3RBX11Constraints21NoCollisionConstraintD2Ev
void __fastcall RBX::Constraints::NoCollisionConstraint::~NoCollisionConstraint(
        RBX::Constraints::NoCollisionConstraint *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v5; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B4580;
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
  p = this->partAncestorChangedConnection1.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
  v3 = this->partAncestorChangedConnection0.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  pi = this->part1.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v5 = this->part0.pn.pi_;
  if ( v5 && !_InterlockedSub(&v5->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  RBX::Instance::~Instance(this);
}


// Address: 0x140e360 | Name: _ZN3RBX11Constraints21NoCollisionConstraintD0Ev
void __fastcall RBX::Constraints::NoCollisionConstraint::~NoCollisionConstraint(
        RBX::Constraints::NoCollisionConstraint *this)
{
  RBX::Constraints::NoCollisionConstraint::~NoCollisionConstraint(this);
  operator delete(this);
}


// Address: 0x140e380 | Name: _ZN3RBX11Constraints21NoCollisionConstraint18addCollisionIgnoreEv
void __fastcall RBX::Constraints::NoCollisionConstraint::addCollisionIgnore(
        RBX::Constraints::NoCollisionConstraint *this)
{
  RBX::Primitive *px; // rsi
  RBX::WorldRoot **p_worldRoot; // r13
  RBX::ContactManager *v4; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v6; // r14
  boost::detail::sp_counted_base *v7; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v8; // r15
  RBX::World *v9; // r12
  RBX::Primitive *v10; // r14
  RBX::Primitive *v11; // r15
  RBX::ContactManager *v12; // rax

  this->isValid = 0;
  if ( this->isCounted )
  {
    px = this->part0.px->primitive.px;
    p_worldRoot = &this->worldRoot;
    v4 = *(RBX::ContactManager **)(*((_QWORD *)this->worldRoot + 59) + 784LL);
    if ( v4 )
    {
      RBX::ContactManager::removeNoCollideJoint(v4, px, this->part1.px->primitive.px);
      this->isCounted = 0;
    }
  }
  else
  {
    p_worldRoot = &this->worldRoot;
  }
  if ( *p_worldRoot && *((_QWORD *)*p_worldRoot + 59) )
  {
    pi = this->part0.pn.pi_;
    if ( pi && pi->use_count_ )
      v6 = this->part0.px;
    else
      v6 = 0;
    v7 = this->part1.pn.pi_;
    if ( v7 )
    {
      if ( v7->use_count_ )
      {
        if ( v6 )
        {
          v8 = this->part1.px;
          if ( v8 )
          {
            v9 = RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(v6);
            if ( v9 == RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(v8)
              && v9 == *((RBX::World **)*p_worldRoot + 59) )
            {
              this->isValid = 1;
              if ( this->enabled )
              {
                v10 = v6->primitive.px;
                v11 = v8->primitive.px;
                v12 = RBX::WorldRoot::getContactManagerIfInWorldRootCheckRefactor(this);
                if ( v12 )
                {
                  RBX::ContactManager::addNoCollideJoint(v12, v10, v11);
                  this->isCounted = 1;
                  RBX::Constraints::NoCollisionConstraint::trackLinkUsage(this);
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x140e4e0 | Name: _ZN3RBX11Constraints21NoCollisionConstraint21removeCollisionIgnoreEv
void __fastcall RBX::Constraints::NoCollisionConstraint::removeCollisionIgnore(
        RBX::Constraints::NoCollisionConstraint *this)
{
  RBX::Primitive *px; // rsi
  RBX::ContactManager *v3; // rdi

  this->isValid = 0;
  if ( this->isCounted )
  {
    px = this->part0.px->primitive.px;
    v3 = *(RBX::ContactManager **)(*((_QWORD *)this->worldRoot + 59) + 784LL);
    if ( v3 )
    {
      RBX::ContactManager::removeNoCollideJoint(v3, px, this->part1.px->primitive.px);
      this->isCounted = 0;
    }
  }
}


// Address: 0x140e550 | Name: _ZN3RBX11Constraints21NoCollisionConstraint17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Constraints::NoCollisionConstraint::onAncestorChanged(
        RBX::Constraints::NoCollisionConstraint *this,
        const RBX::AncestorChanged *event)
{
  RBX::WorldRoot *v3; // rax
  RBX::WorldRoot *v4; // r14
  RBX::ContactManager *v5; // rdi

  RBX::Instance::onAncestorChanged(this, event);
  v3 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v3 != this->worldRoot )
  {
    v4 = v3;
    this->isValid = 0;
    if ( this->isCounted )
    {
      v5 = *(RBX::ContactManager **)(*((_QWORD *)this->worldRoot + 59) + 784LL);
      if ( v5 )
      {
        RBX::ContactManager::removeNoCollideJoint(v5, this->part0.px->primitive.px, this->part1.px->primitive.px);
        this->isCounted = 0;
      }
    }
    this->worldRoot = v4;
    RBX::Constraints::NoCollisionConstraint::addCollisionIgnore(this);
  }
}


// Address: 0x140e600 | Name: _ZNK3RBX11Constraints21NoCollisionConstraint14trackLinkUsageEv
void __fastcall RBX::Constraints::NoCollisionConstraint::trackLinkUsage(
        const RBX::Constraints::NoCollisionConstraint *this)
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
    if ( boost::thread_detail::enter_once_region(&stru_2A1F0A0) )
    {
      if ( (v1 & 1) == 0 )
        p_label = &label;
      RBX::Analytics::Event::trackEvent("Game", "NoCollisionConstraintInUse", p_label, 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A1F0A0);
    }
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x140e6e0 | Name: _ZN3RBX11Constraints21NoCollisionConstraint13processWidgetERNS0_13WidgetContextE
void __fastcall RBX::Constraints::NoCollisionConstraint::processWidget(
        RBX::Constraints::NoCollisionConstraint *this,
        RBX::Constraints::WidgetContext *context)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r12
  boost::detail::sp_counted_base *v5; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v6; // r14
  __int64 v7; // rdi
  bool v8; // r13
  __int64 v9; // rdi
  bool v10; // bp
  const char *v11; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v13; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v14; // rcx
  const char *v15; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v16; // rcx
  const char *v17; // rcx
  const G3D::Color3 *v18; // rax
  __int64 v19; // rcx
  float b; // eax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm2
  RBX::Vector3 *p_axisY; // rdx
  RBX::Vector3 *p_p0; // rcx
  RBX::Vector3 *p_p1; // r8
  __m128 v28; // xmm1
  __m128 v29; // xmm1
  const RBX::CoordinateFrame *v30; // rax
  __m128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm2
  const RBX::CoordinateFrame *v34; // rax
  __int128 v35; // xmm1
  __int128 v36; // xmm2
  RBX::Constraints::WidgetContext *v37; // rdi
  const RBX::Vector3 *v38; // rsi
  const RBX::CoordinateFrame *v39; // rax
  __m128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm2
  RBX::Vector3 v43; // [rsp+0h] [rbp-F8h] BYREF
  RBX::Vector3 p1; // [rsp+10h] [rbp-E8h] BYREF
  RBX::Vector3 axisY; // [rsp+20h] [rbp-D8h] BYREF
  RBX::Vector3 p0; // [rsp+30h] [rbp-C8h] BYREF
  RBX::Color3 color; // [rsp+40h] [rbp-B8h] BYREF
  float v48[4]; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v49; // [rsp+60h] [rbp-98h] BYREF
  __int128 v50; // [rsp+70h] [rbp-88h]
  __int128 v51; // [rsp+80h] [rbp-78h] BYREF
  _OWORD axisX[2]; // [rsp+90h] [rbp-68h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-48h] BYREF
  G3D::Vector3 v54; // 0:kr00_12.12
  G3D::Vector3 v55; // 0:kr14_12.12
  G3D::Vector3 v56; // 0:kr20_12.12
  G3D::Vector3 v57; // 0:kr34_12.12
  G3D::Vector3 v58; // 0:kr40_12.12
  G3D::Vector3 v59; // 0:kr54_12.12
  G3D::Vector3 v60; // 0:kr60_12.12
  G3D::Vector3 v61; // 0:kr74_12.12

  if ( this->isValid )
  {
    pi = this->part0.pn.pi_;
    if ( pi && pi->use_count_ )
      px = this->part0.px;
    else
      px = 0;
    v5 = this->part1.pn.pi_;
    if ( v5 )
    {
      if ( v5->use_count_ )
      {
        if ( px )
        {
          v6 = this->part1.px;
          if ( v6 )
          {
            v7 = *((_QWORD *)px->primitive.px + 18);
            if ( v7 )
              v8 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) == 10;
            else
              v8 = 0;
            v9 = *((_QWORD *)v6->primitive.px + 18);
            if ( v9 )
            {
              v10 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) == 10;
              if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                goto LABEL_18;
            }
            else
            {
              v10 = 0;
              if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                goto LABEL_18;
            }
            v11 = "Enabled";
            if ( !this->enabled )
              v11 = "Disabled";
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Description,
              "Widget Description",
              v11);
LABEL_18:
            h = this->name.h.h;
            if ( (*(_BYTE *)h & 1) != 0 )
            {
              v13 = (const char *)*((_QWORD *)h + 2);
              if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
LABEL_21:
                v14 = px->name.h.h;
                if ( (*(_BYTE *)v14 & 1) != 0 )
                {
                  v15 = (const char *)*((_QWORD *)v14 + 2);
                  if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                  {
LABEL_24:
                    v16 = v6->name.h.h;
                    if ( (*(_BYTE *)v16 & 1) != 0 )
                    {
                      v17 = (const char *)*((_QWORD *)v16 + 2);
                      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                      {
LABEL_27:
                        if ( this->enabled )
                          v18 = G3D::Color3::purple();
                        else
                          v18 = G3D::Color3::gray();
                        v19 = *(_QWORD *)&v18->r;
                        b = v18->b;
                        *(_QWORD *)&color.r = v19;
                        color.b = b;
                        if ( v8 || v10 )
                        {
                          if ( v8 )
                            px = v6;
                          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
                          v23 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
                          v24 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
                          v49 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
                          v22.m128_u64[1] = *((_QWORD *)&v49 + 1);
                          v50 = v23;
                          v51 = v24;
                          v54 = G3D::Matrix3::column((const G3D::Matrix3 *)&v49, 0);
                          v22.m128_i32[0] = LODWORD(v54.x);
                          v22.m128_i32[1] = LODWORD(v54.y);
                          _mm_storel_ps((double *)axisX, v22);
                          DWORD2(axisX[0]) = LODWORD(v54.z);
                          v55 = G3D::Matrix3::column((const G3D::Matrix3 *)&v49, 1);
                          v22.m128_i32[0] = LODWORD(v55.x);
                          v22.m128_i32[1] = LODWORD(v55.y);
                          _mm_storel_ps((double *)&p0.x, v22);
                          p0.z = v55.z;
                          p1.x = (float)(context->configs.scale * 0.050000001)
                               + (float)(context->configs.scale * 0.050000001);
                          p1.y = p1.x;
                          p1.z = p1.x;
                          p_axisY = (RBX::Vector3 *)axisX;
                          p_p0 = &p0;
                          p_p1 = &p1;
                        }
                        else
                        {
                          p0 = RBX::PartInstance::getCoordinateFrame(px)->translation;
                          p1 = RBX::PartInstance::getCoordinateFrame(v6)->translation;
                          v28 = _mm_sub_ps(
                                  _mm_unpacklo_ps((__m128)LODWORD(p1.x), (__m128)LODWORD(p1.z)),
                                  _mm_unpacklo_ps((__m128)LODWORD(p0.x), (__m128)LODWORD(p0.z)));
                          v29 = _mm_mul_ps(v28, v28);
                          if ( fsqrt(
                                 _mm_shuffle_ps(v29, v29, 229).m128_f32[0]
                               + (float)((float)((float)(p1.y - p0.y) * (float)(p1.y - p0.y)) + v29.m128_f32[0])) > 0.0099999998 )
                          {
                            RBX::Constraints::WidgetContext::lineSquare(
                              context,
                              &p0,
                              &p1,
                              context->configs.scale * 0.02,
                              &color);
                            v30 = RBX::PartInstance::getCoordinateFrame(px);
                            v32 = *(_OWORD *)&v30->rotation.elt[1][1];
                            v33 = *(_OWORD *)&v30->rotation.elt[2][2];
                            v49 = *(_OWORD *)&v30->rotation.elt[0][0];
                            v31.m128_u64[1] = *((_QWORD *)&v49 + 1);
                            v50 = v32;
                            v51 = v33;
                            v56 = G3D::Matrix3::column((const G3D::Matrix3 *)&v49, 0);
                            v31.m128_i32[0] = LODWORD(v56.x);
                            v31.m128_i32[1] = LODWORD(v56.y);
                            _mm_storel_ps((double *)axisX, v31);
                            DWORD2(axisX[0]) = LODWORD(v56.z);
                            v57 = G3D::Matrix3::column((const G3D::Matrix3 *)&v49, 1);
                            v31.m128_i32[0] = LODWORD(v57.x);
                            v31.m128_i32[1] = LODWORD(v57.y);
                            _mm_storel_ps((double *)&axisY.x, v31);
                            axisY.z = v57.z;
                            v43.x = (float)(context->configs.scale * 0.050000001)
                                  + (float)(context->configs.scale * 0.050000001);
                            v43.y = v43.x;
                            v43.z = v43.x;
                            RBX::Constraints::WidgetContext::box(
                              context,
                              (const RBX::Vector3 *)((char *)&v51 + 4),
                              (const RBX::Vector3 *)axisX,
                              &axisY,
                              &v43,
                              &color);
                            v34 = RBX::PartInstance::getCoordinateFrame(v6);
                            v35 = *(_OWORD *)&v34->rotation.elt[1][1];
                            v36 = *(_OWORD *)&v34->rotation.elt[2][2];
                            axisX[0] = *(_OWORD *)&v34->rotation.elt[0][0];
                            v31.m128_u64[1] = *((_QWORD *)&axisX[0] + 1);
                            axisX[1] = v35;
                            v53 = v36;
                            v58 = G3D::Matrix3::column((const G3D::Matrix3 *)axisX, 0);
                            v31.m128_i32[0] = LODWORD(v58.x);
                            v31.m128_i32[1] = LODWORD(v58.y);
                            _mm_storel_ps((double *)&axisY.x, v31);
                            axisY.z = v58.z;
                            v59 = G3D::Matrix3::column((const G3D::Matrix3 *)axisX, 1);
                            v31.m128_i32[0] = LODWORD(v59.x);
                            v31.m128_i32[1] = LODWORD(v59.y);
                            _mm_storel_ps((double *)&v43.x, v31);
                            v43.z = v59.z;
                            v48[0] = (float)(0.050000001 * context->configs.scale)
                                   + (float)(0.050000001 * context->configs.scale);
                            v48[1] = v48[0];
                            v48[2] = v48[0];
                            p_axisY = &axisY;
                            p_p0 = &v43;
                            p_p1 = (RBX::Vector3 *)v48;
                            v37 = context;
                            v38 = (const RBX::Vector3 *)((char *)&v53 + 4);
LABEL_46:
                            RBX::Constraints::WidgetContext::box(v37, v38, p_axisY, p_p0, p_p1, &color);
                            return;
                          }
                          v39 = RBX::PartInstance::getCoordinateFrame(px);
                          v41 = *(_OWORD *)&v39->rotation.elt[1][1];
                          v42 = *(_OWORD *)&v39->rotation.elt[2][2];
                          v49 = *(_OWORD *)&v39->rotation.elt[0][0];
                          v40.m128_u64[1] = *((_QWORD *)&v49 + 1);
                          v50 = v41;
                          v51 = v42;
                          v60 = G3D::Matrix3::column((const G3D::Matrix3 *)&v49, 0);
                          v40.m128_i32[0] = LODWORD(v60.x);
                          v40.m128_i32[1] = LODWORD(v60.y);
                          _mm_storel_ps((double *)axisX, v40);
                          DWORD2(axisX[0]) = LODWORD(v60.z);
                          v61 = G3D::Matrix3::column((const G3D::Matrix3 *)&v49, 1);
                          v40.m128_i32[0] = LODWORD(v61.x);
                          v40.m128_i32[1] = LODWORD(v61.y);
                          _mm_storel_ps((double *)&axisY.x, v40);
                          axisY.z = v61.z;
                          v43.x = (float)(context->configs.scale * 0.050000001)
                                + (float)(context->configs.scale * 0.050000001);
                          v43.y = v43.x;
                          v43.z = v43.x;
                          p_axisY = (RBX::Vector3 *)axisX;
                          p_p0 = &axisY;
                          p_p1 = &v43;
                        }
                        v37 = context;
                        v38 = (const RBX::Vector3 *)((char *)&v51 + 4);
                        goto LABEL_46;
                      }
                    }
                    else
                    {
                      v17 = (char *)v16 + 1;
                      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                        goto LABEL_27;
                    }
                    RBX::HoverTooltipData::add(
                      (RBX::HoverTooltipData *)&context[2].onTop,
                      RBX::TooltipType::OtherParams,
                      "Part1",
                      v17);
                    goto LABEL_27;
                  }
                }
                else
                {
                  v15 = (char *)v14 + 1;
                  if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                    goto LABEL_24;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Part0",
                  v15);
                goto LABEL_24;
              }
            }
            else
            {
              v13 = (char *)h + 1;
              if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                goto LABEL_21;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              &stru_440A26.gap0,
              v13);
            goto LABEL_21;
          }
        }
      }
    }
  }
}


// Address: 0x140ec20 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints21NoCollisionConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::NoCollisionConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1F0A8;
  if ( !qword_2A1F0A8 )
  {
    if ( !(_BYTE)byte_2A1F3F0 )
    {
      if ( __cxa_guard_acquire(&byte_2A1F3F0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A1F0B0,
          v2,
          "NoCollisionConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1F3E8._vptr$ICreator = (int (**)(void))&off_28B4808;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1F0B8, &stru_2A1F3E8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::NoCollisionConstraint,true>::~ClassRegistrar,
          &unk_2A1F0B0,
          &dso_handle);
        __cxa_guard_release(&byte_2A1F3F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1F0B0;
    qword_2A1F0A8 = (RBX::Reflection::ClassDescriptor *)&unk_2A1F0B0;
  }
  return result;
}


// Address: 0x140ed70 | Name: _Z16Class_getNamePtrPN3RBX11Constraints21NoCollisionConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::NoCollisionConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1F3F8;
  if ( !qword_2A1F3F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1F3F8 = (RBX::Constraints::NoCollisionConstraint *)result;
  }
  return result;
}


// Address: 0x140f8a0 | Name: _GLOBAL__sub_I_NoCollisionConstraint.cpp
void __cdecl GLOBAL__sub_I_NoCollisionConstraint_cpp()
{
  RBX::Constraints::NoCollisionConstraint *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  char *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v13; // [rsp+30h] [rbp-38h] BYREF

  qword_2A1EF70 = (__int64)boost::system::generic_category();
  qword_2A1EF78 = (__int64)boost::system::generic_category();
  qword_2A1EF80 = (__int64)boost::system::system_category();
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v13.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1EF88,
    DescriptorPtr,
    v2,
    "Part0",
    "Parts",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A1EF88._vptr$Descriptor = (int (**)(void))&off_28B46F8;
  qword_2A1EFD8 = (__int64)&off_28B47B8;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_28B4898;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::Constraints::NoCollisionConstraint::getPart0;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::Constraints::NoCollisionConstraint::setPart0;
  qword_2A1EFE0 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::NoCollisionConstraint,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A1EF88,
    &dso_handle);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v4 = Class_getDescriptorPtr((RBX::Constraints::NoCollisionConstraint *)RBX::Reflection::RefPropDescriptor<RBX::Constraints::NoCollisionConstraint,RBX::PartInstance>::~RefPropDescriptor);
  v5 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v13.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1EFE8,
    v4,
    v5,
    "Part1",
    "Parts",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A1EFE8._vptr$Descriptor = (int (**)(void))&off_28B46F8;
  qword_2A1F038 = (__int64)&off_28B47B8;
  v6 = (char *)operator new(0x28u);
  *(_QWORD *)v6 = &off_28B4898;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::Constraints::NoCollisionConstraint::getPart1;
  *(_OWORD *)(v6 + 24) = (unsigned __int64)RBX::Constraints::NoCollisionConstraint::setPart1;
  qword_2A1F040 = (__int64)v6;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::NoCollisionConstraint,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A1EFE8,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Constraints::NoCollisionConstraint *)RBX::Reflection::RefPropDescriptor<RBX::Constraints::NoCollisionConstraint,RBX::PartInstance>::~RefPropDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28B49B8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::Constraints::NoCollisionConstraint::getEnabled;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::Constraints::NoCollisionConstraint::setEnabled;
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v13.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1F048,
    v7,
    v9,
    "Enabled",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A1F048._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A1F098 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A1F048.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1F048._vptr$Descriptor + 3))(&stru_2A1F048) )
    *((_BYTE *)&stru_2A1F048.security + 4) &= 0xF3u;
  stru_2A1F048._vptr$Descriptor = (int (**)(void))&off_28B48F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A1F048,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


