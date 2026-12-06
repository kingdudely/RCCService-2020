// Address: 0x13d3fb0 | Name: _ZNK3RBX11Constraints14WeldConstraint8getPart0Ev
RBX::PartInstance *__fastcall RBX::Constraints::WeldConstraint::getPart0(const RBX::Constraints::WeldConstraint *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::PartInstance *px; // r14
  signed __int32 v4; // ett

  pi = this->part0.pn.pi_;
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
      px = this->part0.px;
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


// Address: 0x13d4020 | Name: _ZN3RBX11Constraints14WeldConstraint8setPart0EPNS_12PartInstanceE
void __fastcall RBX::Constraints::WeldConstraint::setPart0(
        RBX::Constraints::WeldConstraint *this,
        RBX::PartInstance *part)
{
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  unsigned int v8; // ebp
  void *v9; // rbx
  rbx::signals::slot_base *f; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint *>,boost::arg<1>,boost::arg<2> > > other[3]; // [rsp+10h] [rbp-48h] BYREF

  pi = this->part0.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        if ( this->part0.px != part )
          goto LABEL_8;
        goto LABEL_32;
      }
    }
  }
  pi = 0;
  if ( part )
  {
LABEL_8:
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)other, part);
    this->part0.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)other[0].f_.f_;
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    v7 = this->part0.pn.pi_;
    if ( *((boost::detail::sp_counted_base **)&other[0].f_.f_ + 1) != v7 )
    {
      if ( *((_QWORD *)&other[0].f_.f_ + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&other[0].f_.f_ + 1) + 12LL), 1u);
        v7 = this->part0.pn.pi_;
      }
      if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      this->part0.pn.pi_ = v6;
      v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    }
    if ( v6 )
    {
      if ( !_InterlockedSub(&v6->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( !part )
    {
      rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
LABEL_31:
      this->uninitializedCframe0 = 1;
      RBX::Constraints::WeldConstraint::createKernelJoint(this);
      RBX::Instance::raisePropertyChanged(this, &stru_2A1D728);
      goto LABEL_32;
    }
    if ( stru_2A5DB40.value )
    {
      v8 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v9 = operator new(0x30u);
      *(_QWORD *)v9 = 0x100000000LL;
      *((_QWORD *)v9 + 1) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart0(RBX::PartInstance *)::$_0,bool>::do_call;
      *((_QWORD *)v9 + 2) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart0(RBX::PartInstance *)::$_0,bool>::do_dtor;
      *((_QWORD *)v9 + 3) = 0;
      *((_QWORD *)v9 + 4) = &part->primitiveWorldChanging;
      *((_QWORD *)v9 + 5) = this;
      rbx::signals::signal_base::insert(&part->primitiveWorldChanging, (rbx::signals::slot_base *)v9);
      other[0].f_.f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >::F)v9;
      _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
      RBX::Memory::setCurrentCategory(v8);
      if ( rbx::signals::connection::operator!=(
             &this->partAncestorChangedConnection0.con,
             (const rbx::signals::connection *)other) )
      {
        rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
        rbx::signals::connection::operator=(
          &this->partAncestorChangedConnection0.con,
          (const rbx::signals::connection *)other);
      }
      f = (rbx::signals::slot_base *)other[0].f_.f_;
      if ( !other[0].f_.f_ )
        goto LABEL_30;
    }
    else
    {
      other[0].f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::WeldConstraint::createKernelJoint;
      other[0].l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint*>,boost::arg<1>,boost::arg<2>>>>(
        &part->ancestryChangedSignal,
        other);
      if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection0.con, &con) )
      {
        rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
        rbx::signals::connection::operator=(&this->partAncestorChangedConnection0.con, &con);
      }
      f = con.weak_slot.p_;
      if ( !con.weak_slot.p_ )
        goto LABEL_30;
    }
    if ( !_InterlockedSub(&f->weak.v, 1u) )
      operator delete(f);
LABEL_30:
    this->uninitializedCframe0 = 1;
    goto LABEL_31;
  }
LABEL_32:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13d4350 | Name: _ZNK3RBX11Constraints14WeldConstraint8getPart1Ev
RBX::PartInstance *__fastcall RBX::Constraints::WeldConstraint::getPart1(const RBX::Constraints::WeldConstraint *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::PartInstance *px; // r14
  signed __int32 v4; // ett

  pi = this->part1.pn.pi_;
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
      px = this->part1.px;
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


// Address: 0x13d43c0 | Name: _ZN3RBX11Constraints14WeldConstraint8setPart1EPNS_12PartInstanceE
void __fastcall RBX::Constraints::WeldConstraint::setPart1(
        RBX::Constraints::WeldConstraint *this,
        RBX::PartInstance *part)
{
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  unsigned int v8; // ebp
  void *v9; // rbx
  rbx::signals::slot_base *f; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint *>,boost::arg<1>,boost::arg<2> > > other[3]; // [rsp+10h] [rbp-48h] BYREF

  pi = this->part1.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        if ( this->part1.px != part )
          goto LABEL_8;
        goto LABEL_32;
      }
    }
  }
  pi = 0;
  if ( part )
  {
LABEL_8:
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)other, part);
    this->part1.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)other[0].f_.f_;
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    v7 = this->part1.pn.pi_;
    if ( *((boost::detail::sp_counted_base **)&other[0].f_.f_ + 1) != v7 )
    {
      if ( *((_QWORD *)&other[0].f_.f_ + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&other[0].f_.f_ + 1) + 12LL), 1u);
        v7 = this->part1.pn.pi_;
      }
      if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      this->part1.pn.pi_ = v6;
      v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    }
    if ( v6 )
    {
      if ( !_InterlockedSub(&v6->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( !part )
    {
      rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
LABEL_31:
      this->uninitializedCframe1 = 1;
      RBX::Constraints::WeldConstraint::createKernelJoint(this);
      RBX::Instance::raisePropertyChanged(this, &stru_2A1D788);
      goto LABEL_32;
    }
    if ( stru_2A5DB40.value )
    {
      v8 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v9 = operator new(0x30u);
      *(_QWORD *)v9 = 0x100000000LL;
      *((_QWORD *)v9 + 1) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart1(RBX::PartInstance *)::$_1,bool>::do_call;
      *((_QWORD *)v9 + 2) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart1(RBX::PartInstance *)::$_1,bool>::do_dtor;
      *((_QWORD *)v9 + 3) = 0;
      *((_QWORD *)v9 + 4) = &part->primitiveWorldChanging;
      *((_QWORD *)v9 + 5) = this;
      rbx::signals::signal_base::insert(&part->primitiveWorldChanging, (rbx::signals::slot_base *)v9);
      other[0].f_.f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >::F)v9;
      _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
      RBX::Memory::setCurrentCategory(v8);
      if ( rbx::signals::connection::operator!=(
             &this->partAncestorChangedConnection1.con,
             (const rbx::signals::connection *)other) )
      {
        rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
        rbx::signals::connection::operator=(
          &this->partAncestorChangedConnection1.con,
          (const rbx::signals::connection *)other);
      }
      f = (rbx::signals::slot_base *)other[0].f_.f_;
      if ( !other[0].f_.f_ )
        goto LABEL_30;
    }
    else
    {
      other[0].f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::WeldConstraint::createKernelJoint;
      other[0].l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint*>,boost::arg<1>,boost::arg<2>>>>(
        &part->ancestryChangedSignal,
        other);
      if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection1.con, &con) )
      {
        rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
        rbx::signals::connection::operator=(&this->partAncestorChangedConnection1.con, &con);
      }
      f = con.weak_slot.p_;
      if ( !con.weak_slot.p_ )
        goto LABEL_30;
    }
    if ( !_InterlockedSub(&f->weak.v, 1u) )
      operator delete(f);
LABEL_30:
    this->uninitializedCframe1 = 1;
    goto LABEL_31;
  }
LABEL_32:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13d46f0 | Name: _ZN3RBX11Constraints14WeldConstraint16setPart0InternalEPNS_12PartInstanceE
void __fastcall RBX::Constraints::WeldConstraint::setPart0Internal(
        RBX::Constraints::WeldConstraint *this,
        RBX::PartInstance *part)
{
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  unsigned int v8; // ebp
  void *v9; // rbx
  rbx::signals::slot_base *f; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint *>,boost::arg<1>,boost::arg<2> > > other[3]; // [rsp+10h] [rbp-48h] BYREF

  pi = this->part0.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        if ( this->part0.px != part )
          goto LABEL_8;
        goto LABEL_29;
      }
    }
  }
  pi = 0;
  if ( part )
  {
LABEL_8:
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)other, part);
    this->part0.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)other[0].f_.f_;
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    v7 = this->part0.pn.pi_;
    if ( *((boost::detail::sp_counted_base **)&other[0].f_.f_ + 1) != v7 )
    {
      if ( *((_QWORD *)&other[0].f_.f_ + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&other[0].f_.f_ + 1) + 12LL), 1u);
        v7 = this->part0.pn.pi_;
      }
      if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      this->part0.pn.pi_ = v6;
      v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    }
    if ( v6 )
    {
      if ( !_InterlockedSub(&v6->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( part )
    {
      if ( stru_2A5DB40.value )
      {
        v8 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v9 = operator new(0x30u);
        *(_QWORD *)v9 = 0x100000000LL;
        *((_QWORD *)v9 + 1) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart0Internal(RBX::PartInstance *)::$_2,bool>::do_call;
        *((_QWORD *)v9 + 2) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart0Internal(RBX::PartInstance *)::$_2,bool>::do_dtor;
        *((_QWORD *)v9 + 3) = 0;
        *((_QWORD *)v9 + 4) = &part->primitiveWorldChanging;
        *((_QWORD *)v9 + 5) = this;
        rbx::signals::signal_base::insert(&part->primitiveWorldChanging, (rbx::signals::slot_base *)v9);
        other[0].f_.f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >::F)v9;
        _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
        RBX::Memory::setCurrentCategory(v8);
        if ( rbx::signals::connection::operator!=(
               &this->partAncestorChangedConnection0.con,
               (const rbx::signals::connection *)other) )
        {
          rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
          rbx::signals::connection::operator=(
            &this->partAncestorChangedConnection0.con,
            (const rbx::signals::connection *)other);
        }
        f = (rbx::signals::slot_base *)other[0].f_.f_;
        if ( !other[0].f_.f_ )
          goto LABEL_27;
      }
      else
      {
        other[0].f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::WeldConstraint::createKernelJoint;
        other[0].l_.a1_.t_ = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint*>,boost::arg<1>,boost::arg<2>>>>(
          &part->ancestryChangedSignal,
          other);
        if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection0.con, &con) )
        {
          rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
          rbx::signals::connection::operator=(&this->partAncestorChangedConnection0.con, &con);
        }
        f = con.weak_slot.p_;
        if ( !con.weak_slot.p_ )
          goto LABEL_27;
      }
      if ( !_InterlockedSub(&f->weak.v, 1u) )
        operator delete(f);
    }
    else
    {
      rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
    }
LABEL_27:
    this->uninitializedCframe0 = 0;
    RBX::Constraints::WeldConstraint::createKernelJoint(this);
    if ( stru_2A1D650.value )
      RBX::Instance::raisePropertyChanged(this, &stru_2A1D728);
  }
LABEL_29:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13d4a20 | Name: _ZN3RBX11Constraints14WeldConstraint16setPart1InternalEPNS_12PartInstanceE
void __fastcall RBX::Constraints::WeldConstraint::setPart1Internal(
        RBX::Constraints::WeldConstraint *this,
        RBX::PartInstance *part)
{
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  unsigned int v8; // ebp
  void *v9; // rbx
  rbx::signals::slot_base *f; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint *>,boost::arg<1>,boost::arg<2> > > other[3]; // [rsp+10h] [rbp-48h] BYREF

  pi = this->part1.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        if ( this->part1.px != part )
          goto LABEL_8;
        goto LABEL_29;
      }
    }
  }
  pi = 0;
  if ( part )
  {
LABEL_8:
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)other, part);
    this->part1.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)other[0].f_.f_;
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    v7 = this->part1.pn.pi_;
    if ( *((boost::detail::sp_counted_base **)&other[0].f_.f_ + 1) != v7 )
    {
      if ( *((_QWORD *)&other[0].f_.f_ + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&other[0].f_.f_ + 1) + 12LL), 1u);
        v7 = this->part1.pn.pi_;
      }
      if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      this->part1.pn.pi_ = v6;
      v6 = (boost::detail::sp_counted_base *)*((_QWORD *)&other[0].f_.f_ + 1);
    }
    if ( v6 )
    {
      if ( !_InterlockedSub(&v6->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( part )
    {
      if ( stru_2A5DB40.value )
      {
        v8 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v9 = operator new(0x30u);
        *(_QWORD *)v9 = 0x100000000LL;
        *((_QWORD *)v9 + 1) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart1Internal(RBX::PartInstance *)::$_3,bool>::do_call;
        *((_QWORD *)v9 + 2) = rbx::signals::slot_with_functor<RBX::Constraints::WeldConstraint::setPart1Internal(RBX::PartInstance *)::$_3,bool>::do_dtor;
        *((_QWORD *)v9 + 3) = 0;
        *((_QWORD *)v9 + 4) = &part->primitiveWorldChanging;
        *((_QWORD *)v9 + 5) = this;
        rbx::signals::signal_base::insert(&part->primitiveWorldChanging, (rbx::signals::slot_base *)v9);
        other[0].f_.f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >::F)v9;
        _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
        RBX::Memory::setCurrentCategory(v8);
        if ( rbx::signals::connection::operator!=(
               &this->partAncestorChangedConnection1.con,
               (const rbx::signals::connection *)other) )
        {
          rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
          rbx::signals::connection::operator=(
            &this->partAncestorChangedConnection1.con,
            (const rbx::signals::connection *)other);
        }
        f = (rbx::signals::slot_base *)other[0].f_.f_;
        if ( !other[0].f_.f_ )
          goto LABEL_27;
      }
      else
      {
        other[0].f_ = (boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Constraints::WeldConstraint::createKernelJoint;
        other[0].l_.a1_.t_ = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Constraints::WeldConstraint,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::Constraints::WeldConstraint*>,boost::arg<1>,boost::arg<2>>>>(
          &part->ancestryChangedSignal,
          other);
        if ( rbx::signals::connection::operator!=(&this->partAncestorChangedConnection1.con, &con) )
        {
          rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
          rbx::signals::connection::operator=(&this->partAncestorChangedConnection1.con, &con);
        }
        f = con.weak_slot.p_;
        if ( !con.weak_slot.p_ )
          goto LABEL_27;
      }
      if ( !_InterlockedSub(&f->weak.v, 1u) )
        operator delete(f);
    }
    else
    {
      rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
    }
LABEL_27:
    this->uninitializedCframe1 = 0;
    RBX::Constraints::WeldConstraint::createKernelJoint(this);
    if ( stru_2A1D650.value )
      RBX::Instance::raisePropertyChanged(this, &stru_2A1D788);
  }
LABEL_29:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13d4d50 | Name: _ZNK3RBX11Constraints14WeldConstraint10getCFrame0Ev
RBX::CoordinateFrame *__fastcall RBX::Constraints::WeldConstraint::getCFrame0(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Constraints::WeldConstraint *this)
{
  RBX::ExplicitWeldJoint *weldJoint; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1

  weldJoint = this->weldJoint;
  v3 = *(_OWORD *)&weldJoint->jointCoord0.rotation.elt[0][0];
  v4 = *(_OWORD *)&weldJoint->jointCoord0.rotation.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&weldJoint->jointCoord0.rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v4;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v3;
  return retstr;
}


// Address: 0x13d4d80 | Name: _ZN3RBX11Constraints14WeldConstraint10setCFrame0ERKN3G3D15CoordinateFrameE
void __fastcall RBX::Constraints::WeldConstraint::setCFrame0(
        RBX::Constraints::WeldConstraint *this,
        const RBX::CoordinateFrame *cf_0)
{
  if ( cf_0->translation.x != this->cframe0.translation.x
    || cf_0->translation.y != this->cframe0.translation.y
    || cf_0->translation.z != this->cframe0.translation.z
    || !G3D::Matrix3::operator==(&cf_0->rotation, &this->cframe0.rotation) )
  {
    RBX::Joint::setJointCoord(this->weldJoint, 0, cf_0);
    RBX::Instance::raisePropertyChanged(this, &stru_2A1D7E8);
  }
  this->uninitializedCframe0 = 0;
}


// Address: 0x13d4e00 | Name: _ZNK3RBX11Constraints14WeldConstraint10getCFrame1Ev
RBX::CoordinateFrame *__fastcall RBX::Constraints::WeldConstraint::getCFrame1(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Constraints::WeldConstraint *this)
{
  RBX::ExplicitWeldJoint *weldJoint; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1

  weldJoint = this->weldJoint;
  v3 = *(_OWORD *)&weldJoint->jointCoord1.rotation.elt[0][0];
  v4 = *(_OWORD *)&weldJoint->jointCoord1.rotation.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&weldJoint->jointCoord1.rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v4;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v3;
  return retstr;
}


// Address: 0x13d4e30 | Name: _ZN3RBX11Constraints14WeldConstraint10setCFrame1ERKN3G3D15CoordinateFrameE
void __fastcall RBX::Constraints::WeldConstraint::setCFrame1(
        RBX::Constraints::WeldConstraint *this,
        const RBX::CoordinateFrame *cf_0)
{
  if ( cf_0->translation.x != this->cframe1.translation.x
    || cf_0->translation.y != this->cframe1.translation.y
    || cf_0->translation.z != this->cframe1.translation.z
    || !G3D::Matrix3::operator==(&cf_0->rotation, &this->cframe1.rotation) )
  {
    RBX::Joint::setJointCoord(this->weldJoint, 1, cf_0);
    RBX::Instance::raisePropertyChanged(this, &stru_2A1D840);
  }
  this->uninitializedCframe1 = 0;
}


// Address: 0x13d4ec0 | Name: _ZN3RBX11Constraints14WeldConstraint10setEnabledEb
void __fastcall RBX::Constraints::WeldConstraint::setEnabled(RBX::Constraints::WeldConstraint *this, bool value)
{
  if ( value != this->enabled )
  {
    this->enabled = value;
    this->enabledRestoreState = value;
    RBX::Constraints::WeldConstraint::createKernelJoint(this);
    if ( !this->enabled )
      *(_WORD *)&this->uninitializedCframe0 = 257;
    RBX::Instance::raisePropertyChanged(this, &stru_2A1D898);
  }
}


// Address: 0x13d4f10 | Name: _ZNK3RBX11Constraints14WeldConstraint8isActiveEv
bool __fastcall RBX::Constraints::WeldConstraint::isActive(const RBX::Constraints::WeldConstraint *this)
{
  RBX::ExplicitWeldJoint *weldJoint; // rdi

  weldJoint = this->weldJoint;
  return weldJoint && RBX::SpanningEdge::inSpanningTree(&weldJoint->RBX::SpanningEdge);
}


// Address: 0x13d4f30 | Name: _ZN3RBX11Constraints14WeldConstraintC2Ev
void __fastcall RBX::Constraints::WeldConstraint::WeldConstraint(RBX::Constraints::WeldConstraint *this)
{
  RBX::ExplicitWeldJoint *v1; // r12

  RBX::Instance::Instance(this, "WeldConstraint");
  this->_vptr$EventSource = (int (**)(void))&off_28B0FF8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B0870;
  this->_vptr$IJointOwner = (int (**)(void))&off_28B09B8;
  v1 = (RBX::ExplicitWeldJoint *)operator new(0xD0u);
  RBX::Joint::Joint(v1);
  v1->_vptr$IPipelined = (int (**)(void))&off_28B0B38;
  v1->_vptr$SpanningEdge = (int (**)(void))off_28B0C08;
  this->weldJoint = v1;
  this->part1 = 0;
  this->part0 = 0;
  *(_OWORD *)&this->cframe0.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe0.rotation.elt[1][1] = 0x3F800000u;
  this->cframe0.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->cframe0.translation.x, (__m128)0LL);
  *(_OWORD *)&this->cframe0.translation.z = *(_OWORD *)&up.x;
  *(_QWORD *)&this->cframe1.rotation.elt[1][0] = 0x3F80000000000000LL;
  *(_OWORD *)&this->cframe1.rotation.elt[1][2] = xmmword_3EA480;
  _mm_storel_ps((double *)&this->cframe1.translation.x, (__m128)0LL);
  this->cframe1.translation.z = 0.0;
  *(_WORD *)&this->uninitializedCframe0 = 257;
  *(_OWORD *)&this->partAncestorChangedConnection0.con.weak_slot.p_ = 0;
  *(_WORD *)&this->enabled = 257;
  this->isValid = 0;
  this->worldRoot = 0;
  RBX::Joint::setJointOwner(v1, &this->RBX::IJointOwner);
  (*((void (__fastcall **)(RBX::Constraints::WeldConstraint *))this->_vptr$EventSource + 7))(this);
}


// Address: 0x13d5140 | Name: _ZN3RBX11Constraints14WeldConstraintD2Ev
void __fastcall RBX::Constraints::WeldConstraint::~WeldConstraint(RBX::Constraints::WeldConstraint *this)
{
  RBX::ExplicitWeldJoint *weldJoint; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v4; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v6; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B0870;
  this->_vptr$IJointOwner = (int (**)(void))&off_28B09B8;
  RBX::Joint::setJointOwner(this->weldJoint, 0);
  weldJoint = this->weldJoint;
  if ( weldJoint )
    (*((void (__fastcall **)(RBX::ExplicitWeldJoint *))weldJoint->_vptr$IPipelined + 1))(weldJoint);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection1.con);
  p = this->partAncestorChangedConnection1.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->partAncestorChangedConnection0.con);
  v4 = this->partAncestorChangedConnection0.con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  pi = this->part1.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v6 = this->part0.pn.pi_;
  if ( v6 && !_InterlockedSub(&v6->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  RBX::Instance::~Instance(this);
}


// Address: 0x13d5270 | Name: _ZN3RBX11Constraints14WeldConstraintD0Ev
void __fastcall RBX::Constraints::WeldConstraint::~WeldConstraint(RBX::Constraints::WeldConstraint *this)
{
  RBX::Constraints::WeldConstraint::~WeldConstraint(this);
  operator delete(this);
}


// Address: 0x13d5290 | Name: _ZN3RBX11Constraints14WeldConstraint13onGuidChangedEv
void __fastcall RBX::Constraints::WeldConstraint::onGuidChanged(RBX::Constraints::WeldConstraint *this)
{
  this->weldJoint->guid = this->guid;
}


// Address: 0x13d52b0 | Name: _ZN3RBX11Constraints14WeldConstraint17createKernelJointEv
void __fastcall RBX::Constraints::WeldConstraint::createKernelJoint(RBX::Constraints::WeldConstraint *this)
{
  RBX::ExplicitWeldJoint *weldJoint; // rbx
  RBX::IStage *currentStage; // rdi
  int v4; // eax
  RBX::IStage *v5; // rcx
  RBX::World *v6; // rdi
  RBX::WorldRoot *worldRoot; // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r14
  signed __int32 v11; // ett
  boost::detail::sp_counted_base *v12; // rbx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *v15; // r12
  const RBX::WorldRoot *v16; // rbx
  const RBX::WorldRoot *v17; // rax
  RBX::WorldRoot *v18; // rcx
  RBX::Primitive *v19; // r15
  RBX::Primitive *v20; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v25; // xmm3
  float v26; // xmm0_4
  const RBX::CoordinateFrame *v27; // rbx
  __m128 v28; // xmm2
  __m128 v29; // xmm1
  __m128 v30; // xmm0
  __m128 v31; // xmm3
  float v32; // xmm0_4
  RBX::World *v33; // rdi
  RBX::World *v34; // rax
  G3D::Matrix3 v35; // [rsp+8h] [rbp-80h] BYREF
  RBX::CoordinateFrame v36; // [rsp+30h] [rbp-58h] BYREF

  this->isValid = 0;
  weldJoint = this->weldJoint;
  if ( weldJoint )
  {
    currentStage = weldJoint->currentStage;
    if ( currentStage )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      v5 = weldJoint->currentStage;
      if ( v4 == 15 )
        v5 = v5->upstream;
      v6 = (RBX::World *)v5[1]._vptr$IStage;
      if ( v6 )
        RBX::World::removeJoint(v6, this->weldJoint);
    }
    (*((void (__fastcall **)(RBX::ExplicitWeldJoint *, _QWORD, _QWORD))this->weldJoint->_vptr$IPipelined + 4))(
      this->weldJoint,
      0,
      0);
    (*((void (__fastcall **)(RBX::ExplicitWeldJoint *, __int64, _QWORD))this->weldJoint->_vptr$IPipelined + 4))(
      this->weldJoint,
      1,
      0);
  }
  worldRoot = this->worldRoot;
  if ( worldRoot && *((_QWORD *)worldRoot + 59) )
  {
    pi = this->part0.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      px = 0;
      while ( use_count )
      {
        v11 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v11 == use_count )
        {
          px = this->part0.px;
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
    v12 = this->part1.pn.pi_;
    if ( v12 )
    {
      v13 = v12->use_count_;
      while ( v13 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(&v12->use_count_, v13 + 1, v13);
        if ( v14 == v13 )
        {
          v15 = this->part1.px;
          if ( !_InterlockedSub(&v12->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
            if ( !_InterlockedSub(&v12->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
          }
          if ( px )
          {
            if ( v15 )
            {
              v16 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(px);
              v17 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(v15);
              v18 = this->worldRoot;
              if ( v16 == v18 && v17 == v18 )
              {
                this->isValid = 1;
                if ( this->enabled )
                {
                  v19 = px->primitive.px;
                  v20 = v15->primitive.px;
                  if ( this->uninitializedCframe0 || this->uninitializedCframe1 )
                  {
                    CoordinateFrame = RBX::Primitive::getCoordinateFrame(v19);
                    *(_OWORD *)&v36.rotation.elt[0][0] = 0x3F800000u;
                    *(_OWORD *)&v36.rotation.elt[1][1] = 0x3F800000u;
                    v36.rotation.elt[2][2] = 1.0;
                    _mm_storel_ps((double *)&v36.translation.x, (__m128)0LL);
                    v36.translation.z = 0.0;
                    G3D::Matrix3::transpose(&v35, &CoordinateFrame->rotation);
                    v36.rotation = v35;
                    G3D::Matrix3::operator-(&v35, &v36.rotation);
                    x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
                    y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
                    z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
                    v25 = _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps(z_low, z_low, 224),
                              _mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][2]), (__m128)LODWORD(v35.elt[1][2]))),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(y_low, y_low, 224),
                                _mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][1]), (__m128)LODWORD(v35.elt[1][1]))),
                              _mm_mul_ps(
                                _mm_shuffle_ps(x_low, x_low, 224),
                                _mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][0]), (__m128)LODWORD(v35.elt[1][0])))));
                    v26 = (float)(z_low.m128_f32[0] * v35.elt[2][2])
                        + (float)((float)(y_low.m128_f32[0] * v35.elt[2][1]) + (float)(x_low.m128_f32[0] * v35.elt[2][0]));
                    _mm_storel_ps((double *)&v36.translation.x, v25);
                    v36.translation.z = v26;
                    if ( this->cframe0.translation.x != v25.m128_f32[0]
                      || _mm_shuffle_ps(v25, v25, 229).m128_f32[0] != this->cframe0.translation.y
                      || v26 != this->cframe0.translation.z
                      || !G3D::Matrix3::operator==(&v36.rotation, &this->cframe0.rotation) )
                    {
                      RBX::Joint::setJointCoord(this->weldJoint, 0, &v36);
                      RBX::Instance::raisePropertyChanged(this, &stru_2A1D7E8);
                    }
                    this->uninitializedCframe0 = 0;
                    v27 = RBX::Primitive::getCoordinateFrame(v20);
                    *(_OWORD *)&v36.rotation.elt[0][0] = 0x3F800000u;
                    *(_OWORD *)&v36.rotation.elt[1][1] = 0x3F800000u;
                    v36.rotation.elt[2][2] = 1.0;
                    _mm_storel_ps((double *)&v36.translation.x, (__m128)0LL);
                    v36.translation.z = 0.0;
                    G3D::Matrix3::transpose(&v35, &v27->rotation);
                    v36.rotation = v35;
                    G3D::Matrix3::operator-(&v35, &v36.rotation);
                    v28 = (__m128)LODWORD(v27->translation.x);
                    v29 = (__m128)LODWORD(v27->translation.y);
                    v30 = (__m128)LODWORD(v27->translation.z);
                    v31 = _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps(v30, v30, 224),
                              _mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][2]), (__m128)LODWORD(v35.elt[1][2]))),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(v29, v29, 224),
                                _mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][1]), (__m128)LODWORD(v35.elt[1][1]))),
                              _mm_mul_ps(
                                _mm_shuffle_ps(v28, v28, 224),
                                _mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][0]), (__m128)LODWORD(v35.elt[1][0])))));
                    v32 = (float)(v30.m128_f32[0] * v35.elt[2][2])
                        + (float)((float)(v29.m128_f32[0] * v35.elt[2][1]) + (float)(v28.m128_f32[0] * v35.elt[2][0]));
                    _mm_storel_ps((double *)&v36.translation.x, v31);
                    v36.translation.z = v32;
                    if ( this->cframe1.translation.x != v31.m128_f32[0]
                      || _mm_shuffle_ps(v31, v31, 229).m128_f32[0] != this->cframe1.translation.y
                      || v32 != this->cframe1.translation.z
                      || !G3D::Matrix3::operator==(&v36.rotation, &this->cframe1.rotation) )
                    {
                      RBX::Joint::setJointCoord(this->weldJoint, 1, &v36);
                      RBX::Instance::raisePropertyChanged(this, &stru_2A1D840);
                    }
                    this->uninitializedCframe1 = 0;
                  }
                  (*((void (__fastcall **)(RBX::ExplicitWeldJoint *, _QWORD, RBX::Primitive *))this->weldJoint->_vptr$IPipelined
                   + 4))(
                    this->weldJoint,
                    0,
                    v19);
                  (*((void (__fastcall **)(RBX::ExplicitWeldJoint *, __int64, RBX::Primitive *))this->weldJoint->_vptr$IPipelined
                   + 4))(
                    this->weldJoint,
                    1,
                    v20);
                  v33 = (RBX::World *)*((_QWORD *)this->worldRoot + 59);
                  if ( !stru_2A5DB40.value
                    || (v34 = (RBX::World *)*((_QWORD *)v19 + 17)) != 0
                    && v34 == v33
                    && v33 == *((RBX::World **)v20 + 17) )
                  {
                    RBX::World::insertJoint(v33, this->weldJoint, 1);
                  }
                }
              }
            }
          }
          return;
        }
      }
    }
  }
}


// Address: 0x13d57b0 | Name: j__ZN3RBX11Constraints14WeldConstraint17createKernelJointEv
// attributes: thunk
void __fastcall RBX::Constraints::WeldConstraint::createKernelJoint(RBX::Constraints::WeldConstraint *this)
{
  _ZN3RBX11Constraints14WeldConstraint17createKernelJointEv(this);
}


// Address: 0x13d57c0 | Name: j__ZN3RBX11Constraints14WeldConstraint17createKernelJointEv_0
// attributes: thunk
void __fastcall RBX::Constraints::WeldConstraint::createKernelJoint(RBX::Constraints::WeldConstraint *this)
{
  _ZN3RBX11Constraints14WeldConstraint17createKernelJointEv(this);
}


// Address: 0x13d57d0 | Name: _ZN3RBX11Constraints14WeldConstraint17removeKernelJointEv
void __fastcall RBX::Constraints::WeldConstraint::removeKernelJoint(RBX::Constraints::WeldConstraint *this)
{
  RBX::ExplicitWeldJoint *weldJoint; // rbx
  RBX::IStage *currentStage; // rdi
  int v4; // eax
  RBX::IStage *v5; // rcx
  RBX::World *v6; // rdi

  this->isValid = 0;
  weldJoint = this->weldJoint;
  if ( weldJoint )
  {
    currentStage = weldJoint->currentStage;
    if ( currentStage )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      v5 = weldJoint->currentStage;
      if ( v4 == 15 )
        v5 = v5->upstream;
      v6 = (RBX::World *)v5[1]._vptr$IStage;
      if ( v6 )
        RBX::World::removeJoint(v6, this->weldJoint);
    }
    (*((void (__fastcall **)(RBX::ExplicitWeldJoint *, _QWORD, _QWORD))this->weldJoint->_vptr$IPipelined + 4))(
      this->weldJoint,
      0,
      0);
    (*((void (__fastcall **)(RBX::ExplicitWeldJoint *, __int64, _QWORD))this->weldJoint->_vptr$IPipelined + 4))(
      this->weldJoint,
      1,
      0);
  }
}


// Address: 0x13d5860 | Name: _ZN3RBX11Constraints14WeldConstraint17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Constraints::WeldConstraint::onAncestorChanged(
        RBX::Constraints::WeldConstraint *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance::onAncestorChanged(this, event);
  this->worldRoot = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  RBX::Constraints::WeldConstraint::createKernelJoint(this);
}


// Address: 0x13d5890 | Name: _ZN3RBX11Constraints14WeldConstraint13processWidgetERNS0_13WidgetContextE
void __fastcall RBX::Constraints::WeldConstraint::processWidget(
        RBX::Constraints::WeldConstraint *this,
        RBX::Constraints::WidgetContext *context)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r12
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *v7; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *v10; // r15
  __int64 v11; // rdi
  bool v12; // bl
  __int64 v13; // rdi
  bool v14; // bp
  RBX::ExplicitWeldJoint *weldJoint; // rdi
  bool v16; // al
  const boost::unordered::detail::no_key *v17; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v19; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v20; // rcx
  const char *v21; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v22; // rcx
  const char *v23; // rcx
  RBX::ExplicitWeldJoint *v24; // rdi
  const G3D::Color3 *v25; // rax
  __int64 v26; // rcx
  float b; // eax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm2
  RBX::Vector3 *p_axisY; // rdx
  RBX::Vector3 *p_p0; // rcx
  RBX::Vector3 *p_p1; // r8
  __m128 v35; // xmm1
  __m128 v36; // xmm1
  const RBX::CoordinateFrame *v37; // rax
  __m128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm2
  const RBX::CoordinateFrame *v41; // rax
  __int128 v42; // xmm1
  __int128 v43; // xmm2
  RBX::Constraints::WidgetContext *v44; // rdi
  const RBX::Vector3 *v45; // rsi
  const RBX::CoordinateFrame *v46; // rax
  __m128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm2
  RBX::Vector3 v50; // [rsp+0h] [rbp-F8h] BYREF
  RBX::Vector3 p1; // [rsp+10h] [rbp-E8h] BYREF
  RBX::Vector3 axisY; // [rsp+20h] [rbp-D8h] BYREF
  RBX::Vector3 p0; // [rsp+30h] [rbp-C8h] BYREF
  RBX::Color3 color; // [rsp+40h] [rbp-B8h] BYREF
  float v55[4]; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v56; // [rsp+60h] [rbp-98h] BYREF
  __int128 v57; // [rsp+70h] [rbp-88h]
  __int128 v58; // [rsp+80h] [rbp-78h] BYREF
  _OWORD axisX[2]; // [rsp+90h] [rbp-68h] BYREF
  __int128 v60; // [rsp+B0h] [rbp-48h] BYREF
  G3D::Vector3 v61; // 0:kr00_12.12
  G3D::Vector3 v62; // 0:kr14_12.12
  G3D::Vector3 v63; // 0:kr20_12.12
  G3D::Vector3 v64; // 0:kr34_12.12
  G3D::Vector3 v65; // 0:kr40_12.12
  G3D::Vector3 v66; // 0:kr54_12.12
  G3D::Vector3 v67; // 0:kr60_12.12
  G3D::Vector3 v68; // 0:kr74_12.12

  if ( this->isValid )
  {
    pi = this->part0.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      px = 0;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          px = this->part0.px;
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
    v7 = this->part1.pn.pi_;
    if ( v7 )
    {
      v8 = v7->use_count_;
      do
      {
        if ( !v8 )
          return;
        v9 = v8;
        v8 = _InterlockedCompareExchange(&v7->use_count_, v8 + 1, v8);
      }
      while ( v9 != v8 );
      v10 = this->part1.px;
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
      if ( px && v10 )
      {
        v11 = *((_QWORD *)px->primitive.px + 18);
        if ( v11 )
          v12 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) == 10;
        else
          v12 = 0;
        v13 = *((_QWORD *)v10->primitive.px + 18);
        if ( v13 )
          v14 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13) == 10;
        else
          v14 = 0;
        weldJoint = this->weldJoint;
        if ( weldJoint )
        {
          v16 = RBX::SpanningEdge::inSpanningTree(&weldJoint->RBX::SpanningEdge);
          v17 = (const boost::unordered::detail::no_key *)"Inactive";
          if ( v16 )
            v17 = &stru_47B7CA;
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            goto LABEL_29;
        }
        else
        {
          v17 = (const boost::unordered::detail::no_key *)"Inactive";
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
LABEL_29:
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::Description,
              "Widget Description",
              &v17->gap0);
        }
        h = this->name.h.h;
        if ( (*(_BYTE *)h & 1) != 0 )
        {
          v19 = (const char *)*((_QWORD *)h + 2);
          if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
            goto LABEL_35;
        }
        else
        {
          v19 = (char *)h + 1;
          if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
LABEL_35:
            v20 = px->name.h.h;
            if ( (*(_BYTE *)v20 & 1) != 0 )
            {
              v21 = (const char *)*((_QWORD *)v20 + 2);
              if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                goto LABEL_40;
            }
            else
            {
              v21 = (char *)v20 + 1;
              if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
LABEL_40:
                v22 = v10->name.h.h;
                if ( (*(_BYTE *)v22 & 1) != 0 )
                {
                  v23 = (const char *)*((_QWORD *)v22 + 2);
                  if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                  {
LABEL_45:
                    v24 = this->weldJoint;
                    if ( v24 && RBX::SpanningEdge::inSpanningTree(&v24->RBX::SpanningEdge) )
                      v25 = G3D::Color3::green();
                    else
                      v25 = G3D::Color3::gray();
                    v26 = *(_QWORD *)&v25->r;
                    b = v25->b;
                    *(_QWORD *)&color.r = v26;
                    color.b = b;
                    if ( v12 || v14 )
                    {
                      if ( v12 )
                        px = v10;
                      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
                      v30 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
                      v31 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
                      v56 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
                      v29.m128_u64[1] = *((_QWORD *)&v56 + 1);
                      v57 = v30;
                      v58 = v31;
                      v61 = G3D::Matrix3::column((const G3D::Matrix3 *)&v56, 0);
                      v29.m128_i32[0] = LODWORD(v61.x);
                      v29.m128_i32[1] = LODWORD(v61.y);
                      _mm_storel_ps((double *)axisX, v29);
                      DWORD2(axisX[0]) = LODWORD(v61.z);
                      v62 = G3D::Matrix3::column((const G3D::Matrix3 *)&v56, 1);
                      v29.m128_i32[0] = LODWORD(v62.x);
                      v29.m128_i32[1] = LODWORD(v62.y);
                      _mm_storel_ps((double *)&p0.x, v29);
                      p0.z = v62.z;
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
                      p1 = RBX::PartInstance::getCoordinateFrame(v10)->translation;
                      v35 = _mm_sub_ps(
                              _mm_unpacklo_ps((__m128)LODWORD(p1.x), (__m128)LODWORD(p1.z)),
                              _mm_unpacklo_ps((__m128)LODWORD(p0.x), (__m128)LODWORD(p0.z)));
                      v36 = _mm_mul_ps(v35, v35);
                      if ( fsqrt(
                             _mm_shuffle_ps(v36, v36, 229).m128_f32[0]
                           + (float)((float)((float)(p1.y - p0.y) * (float)(p1.y - p0.y)) + v36.m128_f32[0])) > 0.0099999998 )
                      {
                        RBX::Constraints::WidgetContext::lineSquare(
                          context,
                          &p0,
                          &p1,
                          context->configs.scale * 0.02,
                          &color);
                        v37 = RBX::PartInstance::getCoordinateFrame(px);
                        v39 = *(_OWORD *)&v37->rotation.elt[1][1];
                        v40 = *(_OWORD *)&v37->rotation.elt[2][2];
                        v56 = *(_OWORD *)&v37->rotation.elt[0][0];
                        v38.m128_u64[1] = *((_QWORD *)&v56 + 1);
                        v57 = v39;
                        v58 = v40;
                        v63 = G3D::Matrix3::column((const G3D::Matrix3 *)&v56, 0);
                        v38.m128_i32[0] = LODWORD(v63.x);
                        v38.m128_i32[1] = LODWORD(v63.y);
                        _mm_storel_ps((double *)axisX, v38);
                        DWORD2(axisX[0]) = LODWORD(v63.z);
                        v64 = G3D::Matrix3::column((const G3D::Matrix3 *)&v56, 1);
                        v38.m128_i32[0] = LODWORD(v64.x);
                        v38.m128_i32[1] = LODWORD(v64.y);
                        _mm_storel_ps((double *)&axisY.x, v38);
                        axisY.z = v64.z;
                        v50.x = (float)(context->configs.scale * 0.050000001)
                              + (float)(context->configs.scale * 0.050000001);
                        v50.y = v50.x;
                        v50.z = v50.x;
                        RBX::Constraints::WidgetContext::box(
                          context,
                          (const RBX::Vector3 *)((char *)&v58 + 4),
                          (const RBX::Vector3 *)axisX,
                          &axisY,
                          &v50,
                          &color);
                        v41 = RBX::PartInstance::getCoordinateFrame(v10);
                        v42 = *(_OWORD *)&v41->rotation.elt[1][1];
                        v43 = *(_OWORD *)&v41->rotation.elt[2][2];
                        axisX[0] = *(_OWORD *)&v41->rotation.elt[0][0];
                        v38.m128_u64[1] = *((_QWORD *)&axisX[0] + 1);
                        axisX[1] = v42;
                        v60 = v43;
                        v65 = G3D::Matrix3::column((const G3D::Matrix3 *)axisX, 0);
                        v38.m128_i32[0] = LODWORD(v65.x);
                        v38.m128_i32[1] = LODWORD(v65.y);
                        _mm_storel_ps((double *)&axisY.x, v38);
                        axisY.z = v65.z;
                        v66 = G3D::Matrix3::column((const G3D::Matrix3 *)axisX, 1);
                        v38.m128_i32[0] = LODWORD(v66.x);
                        v38.m128_i32[1] = LODWORD(v66.y);
                        _mm_storel_ps((double *)&v50.x, v38);
                        v50.z = v66.z;
                        v55[0] = (float)(0.050000001 * context->configs.scale)
                               + (float)(0.050000001 * context->configs.scale);
                        v55[1] = v55[0];
                        v55[2] = v55[0];
                        p_axisY = &axisY;
                        p_p0 = &v50;
                        p_p1 = (RBX::Vector3 *)v55;
                        v44 = context;
                        v45 = (const RBX::Vector3 *)((char *)&v60 + 4);
LABEL_59:
                        RBX::Constraints::WidgetContext::box(v44, v45, p_axisY, p_p0, p_p1, &color);
                        return;
                      }
                      v46 = RBX::PartInstance::getCoordinateFrame(px);
                      v48 = *(_OWORD *)&v46->rotation.elt[1][1];
                      v49 = *(_OWORD *)&v46->rotation.elt[2][2];
                      v56 = *(_OWORD *)&v46->rotation.elt[0][0];
                      v47.m128_u64[1] = *((_QWORD *)&v56 + 1);
                      v57 = v48;
                      v58 = v49;
                      v67 = G3D::Matrix3::column((const G3D::Matrix3 *)&v56, 0);
                      v47.m128_i32[0] = LODWORD(v67.x);
                      v47.m128_i32[1] = LODWORD(v67.y);
                      _mm_storel_ps((double *)axisX, v47);
                      DWORD2(axisX[0]) = LODWORD(v67.z);
                      v68 = G3D::Matrix3::column((const G3D::Matrix3 *)&v56, 1);
                      v47.m128_i32[0] = LODWORD(v68.x);
                      v47.m128_i32[1] = LODWORD(v68.y);
                      _mm_storel_ps((double *)&axisY.x, v47);
                      axisY.z = v68.z;
                      v50.x = (float)(context->configs.scale * 0.050000001)
                            + (float)(context->configs.scale * 0.050000001);
                      v50.y = v50.x;
                      v50.z = v50.x;
                      p_axisY = (RBX::Vector3 *)axisX;
                      p_p0 = &axisY;
                      p_p1 = &v50;
                    }
                    v44 = context;
                    v45 = (const RBX::Vector3 *)((char *)&v58 + 4);
                    goto LABEL_59;
                  }
                }
                else
                {
                  v23 = (char *)v22 + 1;
                  if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
                    goto LABEL_45;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Part1",
                  v23);
                goto LABEL_45;
              }
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Part0",
              v21);
            goto LABEL_40;
          }
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          &stru_440A26.gap0,
          v19);
        goto LABEL_35;
      }
    }
  }
}


// Address: 0x13d5e60 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints14WeldConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::WeldConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1D948;
  if ( !qword_2A1D948 )
  {
    if ( !(_BYTE)byte_2A1DC90 )
    {
      if ( __cxa_guard_acquire(&byte_2A1DC90) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A1D950,
          v2,
          "WeldConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1DC88._vptr$ICreator = (int (**)(void))&off_28B0C68;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1D958, &stru_2A1DC88);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::WeldConstraint,true>::~ClassRegistrar,
          &unk_2A1D950,
          &dso_handle);
        __cxa_guard_release(&byte_2A1DC90);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1D950;
    qword_2A1D948 = (RBX::Reflection::ClassDescriptor *)&unk_2A1D950;
  }
  return result;
}


// Address: 0x13d5fb0 | Name: _Z16Class_getNamePtrPN3RBX11Constraints14WeldConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::WeldConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1DC98;
  if ( !qword_2A1DC98 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1DC98 = (RBX::Constraints::WeldConstraint *)result;
  }
  return result;
}


// Address: 0x13d7250 | Name: _GLOBAL__sub_I_WeldConstraint.cpp
void __cdecl GLOBAL__sub_I_WeldConstraint_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  char *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rbx
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // r14
  char *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // r14
  char *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v26; // [rsp+28h] [rbp-70h] BYREF
  _OWORD flags[2]; // [rsp+40h] [rbp-58h]
  __int128 v28; // [rsp+60h] [rbp-38h]

  qword_2A1D630 = (__int64)boost::system::generic_category();
  qword_2A1D638 = (__int64)boost::system::generic_category();
  qword_2A1D640 = (__int64)boost::system::system_category();
  dword_2A1D648 = FLog::RegisterInt("WeldConstraintAdornSize", &dword_285BF08, FastVarType::FASTVARTYPE_STATIC);
  dword_2A1D64C = FLog::RegisterInt(
                    "WeldConstraintAdornHighlightedPartSize",
                    &dword_285BF18,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A1D650.value = 0;
  stru_2A1D650.name = (const char *)&stru_407F28;
  dword_2A1D660 = FLog::RegisterFlag((const char *)&stru_407F28, &stru_2A1D650, FastVarType::FASTVARTYPE_DYNAMIC);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::WeldConstraint *)&stru_407F28);
  v1 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v26.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1D668,
    DescriptorPtr,
    v1,
    "Part0",
    "Parts",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A1D668._vptr$Descriptor = (int (**)(void))&off_28B0A28;
  qword_2A1D6B8 = (__int64)&off_28B0AE8;
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28B0CF8;
  v28 = (unsigned __int64)RBX::Constraints::WeldConstraint::getPart0;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Constraints::WeldConstraint::getPart0;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Constraints::WeldConstraint::setPart0;
  qword_2A1D6C0 = (__int64)v2;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::WeldConstraint,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A1D668,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v3 = Class_getDescriptorPtr((RBX::Constraints::WeldConstraint *)RBX::Reflection::RefPropDescriptor<RBX::Constraints::WeldConstraint,RBX::PartInstance>::~RefPropDescriptor);
  v4 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v26.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1D6C8,
    v3,
    v4,
    "Part1",
    "Parts",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A1D6C8._vptr$Descriptor = (int (**)(void))&off_28B0A28;
  qword_2A1D718 = (__int64)&off_28B0AE8;
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28B0CF8;
  flags[1] = (unsigned __int64)RBX::Constraints::WeldConstraint::getPart1;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::Constraints::WeldConstraint::getPart1;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::Constraints::WeldConstraint::setPart1;
  qword_2A1D720 = (__int64)v5;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::WeldConstraint,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A1D6C8,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v6 = Class_getDescriptorPtr((RBX::Constraints::WeldConstraint *)RBX::Reflection::RefPropDescriptor<RBX::Constraints::WeldConstraint,RBX::PartInstance>::~RefPropDescriptor);
  v7 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v26.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1D728,
    v6,
    v7,
    "Part0Internal",
    "Parts",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A1D728._vptr$Descriptor = (int (**)(void))&off_28B0A28;
  qword_2A1D778 = (__int64)&off_28B0AE8;
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28B0CF8;
  *(_OWORD *)(v8 + 8) = v28;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::Constraints::WeldConstraint::setPart0Internal;
  qword_2A1D780 = (__int64)v8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::WeldConstraint,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A1D728,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v9 = Class_getDescriptorPtr((RBX::Constraints::WeldConstraint *)RBX::Reflection::RefPropDescriptor<RBX::Constraints::WeldConstraint,RBX::PartInstance>::~RefPropDescriptor);
  v10 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v26.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1D788,
    v9,
    v10,
    "Part1Internal",
    "Parts",
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A1D788._vptr$Descriptor = (int (**)(void))&off_28B0A28;
  qword_2A1D7D8 = (__int64)&off_28B0AE8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28B0CF8;
  *(_OWORD *)(v11 + 8) = flags[1];
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::Constraints::WeldConstraint::setPart1Internal;
  qword_2A1D7E0 = (__int64)v11;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Constraints::WeldConstraint,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A1D788,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  flags[0] = (unsigned __int64)RBX::Constraints::WeldConstraint::setCFrame0;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v26.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::WeldConstraint::setCFrame0;
  RBX::Reflection::PropDescriptor<RBX::Constraints::WeldConstraint,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::Constraints::WeldConstraint::*)(void)const,void (RBX::Constraints::WeldConstraint::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::WeldConstraint,G3D::CoordinateFrame> *)&stru_2A1D7E8,
    "CFrame0",
    "Parts",
    RBX::Constraints::WeldConstraint::getCFrame0,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A1D7E8,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  flags[0] = (unsigned __int64)RBX::Constraints::WeldConstraint::setCFrame1;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v26.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::WeldConstraint::setCFrame1;
  RBX::Reflection::PropDescriptor<RBX::Constraints::WeldConstraint,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::Constraints::WeldConstraint::*)(void)const,void (RBX::Constraints::WeldConstraint::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::WeldConstraint,G3D::CoordinateFrame> *)&stru_2A1D840,
    "CFrame1",
    "Parts",
    RBX::Constraints::WeldConstraint::getCFrame1,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A1D840,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Constraints::WeldConstraint *)RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x28u);
  *(_QWORD *)v13 = &off_28B0F38;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::Constraints::WeldConstraint::getEnabled;
  *(_OWORD *)(v13 + 24) = (unsigned __int64)RBX::Constraints::WeldConstraint::setEnabled;
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v14 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v26.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1D898,
    v12,
    v14,
    "Enabled",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None,
    0);
  stru_2A1D898._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A1D8E8 = (__int64)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&stru_2A1D898.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1D898._vptr$Descriptor + 3))(&stru_2A1D898) )
    *((_BYTE *)&stru_2A1D898.security + 4) &= 0xF3u;
  stru_2A1D898._vptr$Descriptor = (int (**)(void))&off_28B0E78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A1D898,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::Constraints::WeldConstraint *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v16 = (char *)operator new(0x18u);
  *(_QWORD *)v16 = &off_28B0F98;
  *(_OWORD *)(v16 + 8) = (unsigned __int64)RBX::Constraints::WeldConstraint::isActive;
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v17 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v26.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1D8F0,
    v15,
    v17,
    &stru_47B7CA.gap0,
    "Behavior",
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  stru_2A1D8F0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A1D940 = (__int64)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&stru_2A1D8F0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1D8F0._vptr$Descriptor + 3))(&stru_2A1D8F0) )
    *((_BYTE *)&stru_2A1D8F0.security + 4) &= 0xF3u;
  stru_2A1D8F0._vptr$Descriptor = (int (**)(void))&off_28B0E78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A1D8F0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


