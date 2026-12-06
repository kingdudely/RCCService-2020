// Address: 0x1aab780 | Name: _ZN3RBX9Selection12setSelectionEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
void __fastcall RBX::Selection::setSelection(
        RBX::Selection *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  __int64 **px; // r12
  boost::shared_ptr<RBX::Instance> *p_instance; // rsi
  rbx::signals::connection *v5; // rbp
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v6; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *v7; // rbx
  volatile signed __int32 *pi; // rax
  __int64 i; // r15
  boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F v10; // rdi
  __int64 v11; // rax
  boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  char v15; // r14
  std::vector<boost::shared_ptr<RBX::Instance>> *v16; // r9
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  volatile signed __int32 *v25; // rbp
  volatile signed __int32 *v26; // rbp
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v28; // [rsp+8h] [rbp-70h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>,boost::_bi::list2<boost::_bi::value<RBX::Selection *>,boost::arg<1> > > __x; // [rsp+10h] [rbp-68h] BYREF
  rbx::signals::connection con; // [rsp+28h] [rbp-50h] BYREF
  rbx::signals::connection *v31; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+38h] [rbp-40h] BYREF

  px = (__int64 **)instances.px;
  p_instance = (boost::shared_ptr<RBX::Instance> *)&uri_string;
  std::string::assign((char *)this + 216, &uri_string);
  if ( **((_QWORD **)this + 17) != *(_QWORD *)(*((_QWORD *)this + 17) + 8LL) || *px && (*px)[1] != **px )
  {
    v5 = (rbx::signals::connection *)((char *)this + 264);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 33);
    RBX::Selection::clearSelection(this);
    if ( *px )
    {
      v31 = (rbx::signals::connection *)((char *)this + 264);
      v6 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136));
      v7 = (std::vector<boost::shared_ptr<RBX::Instance>> *)v6->px;
      pi = (volatile signed __int32 *)v6->pn.pi_;
      if ( pi )
        _InterlockedAdd(pi + 2, 1u);
      v28 = pi;
      for ( i = **px; i != (*px)[1]; i += 16 )
      {
        v10 = *(boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F *)i;
        __x.f_.f_ = *(boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F *)i;
        v11 = *(_QWORD *)(i + 8);
        *((_QWORD *)&__x.f_.f_ + 1) = v11;
        if ( v11 )
          _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
        v12 = *(boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F *)i;
        v13 = (unsigned __int64)this;
        do
        {
          v14 = v13;
          v13 = *(_QWORD *)(v13 + 88);
        }
        while ( v13 );
        v15 = 2;
        if ( v12 && v14 )
        {
          do
          {
            v13 = (unsigned __int64)v12;
            v12 = (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F)*((_QWORD *)v12 + 11);
          }
          while ( v12 );
          if ( v13 == v14 )
          {
            v16 = v7;
            v17 = *((_QWORD *)this + 23);
            if ( v17 )
            {
              v13 = 0x9DDFEA08EB382D69LL
                  * (((0x9DDFEA08EB382D69LL
                     * (((unsigned __int64)v10 >> 32) ^ (8LL * ((unsigned int)v10 & 0x1FFFFFFF) + 8))) >> 47)
                   ^ ((unsigned __int64)v10 >> 32)
                   ^ (0x9DDFEA08EB382D69LL
                    * (((unsigned __int64)v10 >> 32) ^ (8LL * ((unsigned int)v10 & 0x1FFFFFFF) + 8))));
              v14 = 0x9DDFEA08EB382D69LL * (v13 ^ (v13 >> 47));
              v18 = v17 - 1;
              p_instance = (boost::shared_ptr<RBX::Instance> *)v14;
              if ( (v17 & (v17 - 1)) != 0 )
              {
                if ( v14 >= v17 )
                {
                  v13 = v14 % v17;
                  p_instance = (boost::shared_ptr<RBX::Instance> *)(v14 % v17);
                }
              }
              else
              {
                p_instance = (boost::shared_ptr<RBX::Instance> *)(v18 & v14);
              }
              v19 = *(_QWORD **)(*((_QWORD *)this + 22) + 8LL * (_QWORD)p_instance);
              if ( v19 )
              {
                v20 = (_QWORD *)*v19;
                if ( *v19 )
                {
                  do
                  {
                    v21 = v20[1];
                    if ( v21 == v14 )
                    {
                      if ( (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F)v20[2] == v10 )
                      {
                        v15 = 4;
                        v7 = v16;
                        goto LABEL_46;
                      }
                    }
                    else if ( (v17 & v18) != 0 )
                    {
                      if ( v21 >= v17 )
                      {
                        v13 = v21 % v17;
                        v21 %= v17;
                      }
                      if ( (boost::shared_ptr<RBX::Instance> *)v21 != p_instance )
                        break;
                    }
                    else if ( (boost::shared_ptr<RBX::Instance> *)(v18 & v21) != p_instance )
                    {
                      break;
                    }
                    v20 = (_QWORD *)*v20;
                  }
                  while ( v20 );
                }
              }
            }
            v7 = v16;
            v22 = (_QWORD *)*((_QWORD *)v16 + 1);
            if ( v22 == *((_QWORD **)v16 + 2) )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                v16,
                (const boost::shared_ptr<RBX::Instance> *)&__x);
            }
            else
            {
              *v22 = v10;
              v23 = *((_QWORD *)&__x.f_.f_ + 1);
              v22[1] = *((_QWORD *)&__x.f_.f_ + 1);
              if ( v23 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
                v22 = (_QWORD *)*((_QWORD *)v16 + 1);
              }
              *((_QWORD *)v16 + 1) = v22 + 2;
            }
            RBX::Selection::connect(this, (RBX::Instance *)__x.f_.f_);
            v25 = (volatile signed __int32 *)*((_QWORD *)&__x.f_.f_ + 1);
            instance = (boost::shared_ptr<RBX::Instance>)__x.f_;
            if ( *((_QWORD *)&__x.f_.f_ + 1) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&__x.f_.f_ + 1) + 8LL), 1u);
            p_instance = &instance;
            RBX::Selection::raiseAdded(this, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v24, &instance));
            if ( v25 )
            {
              if ( !_InterlockedSub(v25 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                if ( !_InterlockedSub(v25 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
              }
            }
            v15 = 0;
          }
        }
LABEL_46:
        v26 = (volatile signed __int32 *)*((_QWORD *)&__x.f_.f_ + 1);
        if ( *((_QWORD *)&__x.f_.f_ + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&__x.f_.f_ + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance> *, unsigned __int64, unsigned __int64))(*(_QWORD *)v26 + 16LL))(
              v26,
              p_instance,
              v13,
              v14);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
        if ( ((unsigned __int8)v15 | 4) != 4 )
          break;
      }
      v5 = v31;
      if ( v28 )
      {
        if ( !_InterlockedSub(v28 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
    }
    __x.f_ = (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>)(unsigned __int64)RBX::Selection::propagateChangeSignalToLua;
    __x.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::SelectionChanged const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,RBX::SelectionChanged const&>,boost::_bi::list2<boost::_bi::value<RBX::Selection*>,boost::arg<1>>>>(
      (rbx::signal<void (const RBX::SelectionChanged &)> *)this + 30,
      &__x);
    rbx::signals::connection::operator=(v5, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 31);
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 32);
  }
}


// Address: 0x1aabc30 | Name: _ZN3RBX9SelectionC2Ev
void __fastcall RBX::Selection::Selection(RBX::Selection *this)
{
  std::vector<boost::shared_ptr<RBX::Instance>> *v2; // rbx
  boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F f; // r14
  void (*v4)(RBX::Selection *, const RBX::SelectionChanged *); // rbx
  volatile signed __int32 *v5; // r15
  boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F v6; // rdi
  rbx::signals::slot_base *p; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>,boost::_bi::list2<boost::_bi::value<RBX::Selection *>,boost::arg<1> > > ptr; // [rsp+0h] [rbp-48h] BYREF
  rbx::signals::connection con; // [rsp+18h] [rbp-30h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_293EE08;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_293EB30;
  memset(&ptr, 0, sizeof(ptr));
  v2 = (std::vector<boost::shared_ptr<RBX::Instance>> *)operator new(0x18u);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(v2, (const std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr);
  *((_QWORD *)this + 17) = v2;
  *((_QWORD *)this + 18) = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136),
    v2,
    (boost::detail::shared_count *)this + 18);
  f = ptr.f_.f_;
  if ( ptr.f_.f_ )
  {
    v4 = (void (*)(RBX::Selection *, const RBX::SelectionChanged *))*((_QWORD *)&ptr.f_.f_ + 1);
    if ( (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F)*((_QWORD *)&ptr.f_.f_ + 1) == ptr.f_.f_ )
    {
      v6 = ptr.f_.f_;
    }
    else
    {
      do
      {
        v5 = (volatile signed __int32 *)*((_QWORD *)v4 - 1);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 = (void (*)(RBX::Selection *, const RBX::SelectionChanged *))((char *)v4 - 16);
      }
      while ( f != v4 );
      v6 = ptr.f_.f_;
    }
    *((_QWORD *)&ptr.f_.f_ + 1) = f;
    operator delete(v6);
  }
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_DWORD *)this + 52) = 1065353216;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)&ptr.f_.f_ + 1) = 28160;
  ptr.l_.a1_.t_ = 0;
  LOBYTE(ptr.f_.f_) = 18;
  *(boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F *)((char *)&ptr.f_.f_ + 1) = (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F)0x6F697463656C6553LL;
  (*(void (__fastcall **)(RBX::Selection *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>,boost::_bi::list2<boost::_bi::value<RBX::Selection *>,boost::arg<1> > > *))(*(_QWORD *)this + 112LL))(
    this,
    &ptr);
  if ( ((__int64)ptr.f_.f_ & 1) != 0 )
    operator delete(ptr.l_.a1_.t_);
  ptr.f_ = (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>)(unsigned __int64)RBX::Selection::propagateChangeSignalToLua;
  ptr.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::SelectionChanged const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,RBX::SelectionChanged const&>,boost::_bi::list2<boost::_bi::value<RBX::Selection*>,boost::arg<1>>>>(
    (rbx::signal<void (const RBX::SelectionChanged &)> *)this + 30,
    &ptr);
  rbx::signals::connection::operator=((rbx::signals::connection *)this + 33, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x1aac040 | Name: _ZN3RBX9Selection26propagateChangeSignalToLuaERKNS_16SelectionChangedE
void __fastcall RBX::Selection::propagateChangeSignalToLua(RBX::Selection *this, const RBX::SelectionChanged *event)
{
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 31);
}


// Address: 0x1aac050 | Name: _ZN3RBX9SelectionD2Ev
void __fastcall RBX::Selection::~Selection(RBX::Selection *this)
{
  volatile signed __int32 *v2; // rdi
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  volatile signed __int32 *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  volatile signed __int32 *v8; // r14

  *(_QWORD *)this = &off_293EB30;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 32);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 30);
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
    operator delete(*((void **)this + 29));
  v3 = (_QWORD *)*((_QWORD *)this + 24);
  while ( v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    v5 = (volatile signed __int32 *)v4[3];
    if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
      operator delete((void *)v5);
    operator delete(v4);
  }
  v6 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    *((_QWORD *)this + 20) = v7;
    operator delete(v7);
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1aac180 | Name: _ZN3RBX9SelectionD0Ev
void __fastcall RBX::Selection::~Selection(RBX::Selection *this)
{
  RBX::Selection::~Selection(this);
  operator delete(this);
}


// Address: 0x1aac1a0 | Name: _ZN3RBX9Selection17onAncestryChangedEPNS_8InstanceE
void __fastcall RBX::Selection::onAncestryChanged(RBX::Selection *this, RBX::Instance *source)
{
  RBX::Selection *v2; // rcx
  RBX::Selection *v3; // rax
  RBX::Instance *v4; // rdx
  RBX::Instance *v5; // rcx

  v2 = this;
  do
  {
    v3 = v2;
    v2 = (RBX::Selection *)*((_QWORD *)v2 + 11);
  }
  while ( v2 );
  if ( !source )
    goto LABEL_8;
  if ( !v3 )
    goto LABEL_8;
  v4 = source;
  do
  {
    v5 = v4;
    v4 = v4->parent;
  }
  while ( v4 );
  if ( v5 != (RBX::Instance *)v3 )
LABEL_8:
    RBX::Selection::removeFromSelection(this, source);
}


// Address: 0x1aac1f0 | Name: _ZN3RBX9Selection26instanceCanLiveInSelectionEPNS_8InstanceE
bool __fastcall RBX::Selection::instanceCanLiveInSelection(RBX::Selection *this, RBX::Instance *instance)
{
  RBX::Selection *v2; // rcx
  bool result; // al
  RBX::Instance *v4; // rax

  do
  {
    v2 = this;
    this = (RBX::Selection *)*((_QWORD *)this + 11);
  }
  while ( this );
  result = 0;
  if ( instance && v2 )
  {
    do
    {
      v4 = instance;
      instance = instance->parent;
    }
    while ( instance );
    return v4 == (RBX::Instance *)v2;
  }
  return result;
}


// Address: 0x1aac230 | Name: _ZN3RBX9Selection19removeFromSelectionEPNS_8InstanceE
void __fastcall RBX::Selection::removeFromSelection(RBX::Selection *this, RBX::Instance *instance)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v4; // rax
  __int64 *px; // r15
  volatile signed __int32 *pi; // rbp
  __int64 v7; // r12
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r14
  boost::detail::sp_counted_base *v11; // rbp
  __int64 v12; // r14
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  unsigned __int64 v15; // rdx
  volatile signed __int32 *v16; // [rsp+0h] [rbp-68h]
  boost::shared_ptr<RBX::Instance>::element_type *v17; // [rsp+8h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> source; // [rsp+18h] [rbp-50h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v19; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v20; // [rsp+30h] [rbp-38h]

  std::string::assign((char *)this + 216, &uri_string);
  v4 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136));
  px = (__int64 *)v4->px;
  pi = (volatile signed __int32 *)v4->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v7 = *px;
  v8 = px[1];
  v16 = pi;
  RBX::shared_from<RBX::Instance>(&v19, instance);
  if ( v7 != v8 )
  {
    while ( *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v7 != v19 )
    {
      v7 += 16;
      if ( v8 == v7 )
      {
        v7 = v8;
        break;
      }
    }
  }
  v9 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = px[1];
  if ( v7 != v10 )
  {
    v17 = *(boost::shared_ptr<RBX::Instance>::element_type **)v7;
    v11 = *(boost::detail::sp_counted_base **)(v7 + 8);
    if ( v11 )
    {
      _InterlockedAdd(&v11->use_count_, 1u);
      v10 = px[1];
    }
    if ( v7 + 16 == v10 )
      goto LABEL_42;
    v12 = v10 - 16;
    v3 = 0;
    do
    {
      v2 = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v7 + 16) = v3;
      v13 = *(volatile signed __int32 **)(v7 + 8);
      *(_OWORD *)v7 = v2;
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          v3 = 0;
          if ( !_InterlockedSub(v13 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v13 + 24LL))(
              v13,
              *(double *)&v2,
              0.0);
            v3 = 0;
          }
        }
      }
      v7 += 16;
    }
    while ( v12 != v7 );
    v10 = px[1];
    if ( v10 != v7 )
    {
LABEL_42:
      do
      {
        v14 = *(volatile signed __int32 **)(v10 - 8);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        v10 -= 16;
      }
      while ( v7 != v10 );
    }
    px[1] = v7;
    RBX::Selection::disconnect(this, instance);
    source.px = v17;
    source.pn.pi_ = v11;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    RBX::Selection::raiseRemoved(this, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v15, &source));
    if ( v11 )
    {
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v11->_vptr$sp_counted_base + 2))(
          v11,
          *(double *)&v2,
          *(double *)&v3);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v11->_vptr$sp_counted_base + 2))(
          v11,
          *(double *)&v2,
          *(double *)&v3);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
  }
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 32);
  if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  }
}


// Address: 0x1aac580 | Name: _ZN3RBX9Selection7connectEPNS_8InstanceE
void __fastcall RBX::Selection::connect(RBX::Selection *this, RBX::Instance *instance)
{
  rbx::signals::connection *v2; // rax
  void *v3; // rdi
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  std::unordered_map<RBX::Instance *,rbx::signals::connection>::key_type __k; // [rsp+8h] [rbp-30h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,RBX::Instance *>,boost::_bi::list2<boost::_bi::value<RBX::Selection *>,boost::_bi::value<RBX::Instance *> > > function; // [rsp+10h] [rbp-28h] BYREF

  __k = instance;
  function.f_ = (boost::_mfi::mf1<void,RBX::Selection,RBX::Instance *>)0x131uLL;
  function.l_.a1_.t_ = this;
  function.l_.a2_.t_ = instance;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,RBX::Instance*>,boost::_bi::list2<boost::_bi::value<RBX::Selection*>,boost::_bi::value<RBX::Instance*>>>>(
    &instance->ancestryChangedSignal,
    &function);
  v2 = std::unordered_map<RBX::Instance *,rbx::signals::connection>::operator[](
         (std::unordered_map<RBX::Instance *,rbx::signals::connection> *)((char *)this + 176),
         &__k);
  rbx::signals::connection::operator=(v2, (const rbx::signals::connection *)&ptr);
  v3 = ptr;
  if ( ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v3);
  }
}


// Address: 0x1aac620 | Name: _ZN3RBX9Selection10disconnectEPNS_8InstanceE
void __fastcall RBX::Selection::disconnect(RBX::Selection *this, RBX::Instance *instance)
{
  unsigned __int64 v3; // rdi
  std::__hash_table<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::__unordered_map_hasher<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::hash<RBX::Instance *>,true>,std::__unordered_map_equal<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::equal_to<RBX::Instance *>,true>,std::allocator<std::__hash_value_type<RBX::Instance *,rbx::signals::connection> > > *v4; // r14
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,void *> *> *v9; // rax
  std::__hash_table<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::__unordered_map_hasher<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::hash<RBX::Instance *>,true>,std::__unordered_map_equal<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::equal_to<RBX::Instance *>,true>,std::allocator<std::__hash_value_type<RBX::Instance *,rbx::signals::connection> > >::const_iterator v10; // rbx
  unsigned __int64 next; // rax
  std::__hash_node<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,void *> *value; // rbx
  volatile signed __int32 *v13; // rdi
  std::__hash_table<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::__unordered_map_hasher<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::hash<RBX::Instance *>,true>,std::__unordered_map_equal<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::equal_to<RBX::Instance *>,true>,std::allocator<std::__hash_value_type<RBX::Instance *,rbx::signals::connection> > >::__node_holder ptr; // [rsp+0h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 23);
  v4 = (std::__hash_table<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::__unordered_map_hasher<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::hash<RBX::Instance *>,true>,std::__unordered_map_equal<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::equal_to<RBX::Instance *>,true>,std::allocator<std::__hash_value_type<RBX::Instance *,rbx::signals::connection> > > *)((char *)this + 176);
  if ( v3 )
  {
    v5 = 0x9DDFEA08EB382D69LL
       * (((0x9DDFEA08EB382D69LL
          * (((unsigned __int64)instance >> 32) ^ (8LL * ((unsigned int)instance & 0x1FFFFFFF) + 8))) >> 47)
        ^ ((unsigned __int64)instance >> 32)
        ^ (0x9DDFEA08EB382D69LL
         * (((unsigned __int64)instance >> 32) ^ (8LL * ((unsigned int)instance & 0x1FFFFFFF) + 8))));
    v6 = 0x9DDFEA08EB382D69LL * (v5 ^ (v5 >> 47));
    v7 = v3 - 1;
    if ( (v3 & (v3 - 1)) != 0 )
    {
      v8 = 0x9DDFEA08EB382D69LL
         * (v5
          ^ ((0x9DDFEA08EB382D69LL
            * (((0x9DDFEA08EB382D69LL
               * (((unsigned __int64)instance >> 32) ^ (8LL * ((unsigned int)instance & 0x1FFFFFFF) + 8))) >> 47)
             ^ ((unsigned __int64)instance >> 32)
             ^ (0x9DDFEA08EB382D69LL
              * (((unsigned __int64)instance >> 32) ^ (8LL * ((unsigned int)instance & 0x1FFFFFFF) + 8))))) >> 47));
      if ( v6 >= v3 )
        v8 = v6 % v3;
    }
    else
    {
      v8 = v6 & v7;
    }
    v9 = v4->__bucket_list_.__ptr_.__value_[v8];
    if ( v9 )
    {
      for ( v10.__node_ = v9->__next_; v10.__node_; v10.__node_ = v10.__node_->__next_ )
      {
        next = (unsigned __int64)v10.__node_[1].__next_;
        if ( next == v6 )
        {
          if ( (RBX::Instance *)v10.__node_[2].__next_ == instance )
            goto LABEL_20;
        }
        else if ( (v3 & v7) != 0 )
        {
          if ( next >= v3 )
            next %= v3;
          if ( next != v8 )
            break;
        }
        else if ( (v7 & next) != v8 )
        {
          break;
        }
      }
    }
  }
  v10.__node_ = 0;
LABEL_20:
  rbx::signals::connection::disconnect((const rbx::signals::connection *)&v10.__node_[3]);
  std::__hash_table<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::__unordered_map_hasher<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::hash<RBX::Instance *>,true>,std::__unordered_map_equal<RBX::Instance *,std::__hash_value_type<RBX::Instance *,rbx::signals::connection>,std::equal_to<RBX::Instance *>,true>,std::allocator<std::__hash_value_type<RBX::Instance *,rbx::signals::connection>>>::remove(
    &ptr,
    v4,
    v10);
  value = ptr.__ptr_.__value_;
  ptr.__ptr_.__value_ = 0;
  if ( value )
  {
    if ( ptr.__ptr_.__value_.__value_constructed )
    {
      v13 = (volatile signed __int32 *)&value->__value_.__cc.second.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 1, 1u) )
          operator delete((void *)v13);
      }
    }
    operator delete(value);
  }
}


// Address: 0x1aac770 | Name: _ZN3RBX9Selection15toggleSelectionEPNS_8InstanceE
void __fastcall RBX::Selection::toggleSelection(RBX::Selection *this, RBX::Instance *instance)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v4; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // r13
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v7; // r14
  boost::shared_ptr<RBX::Instance>::element_type **v8; // rbp
  bool v9; // zf
  boost::shared_ptr<RBX::Instance>::element_type **v10; // rbp
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  unsigned __int64 v13; // rdx
  boost::detail::sp_counted_base *v14; // rbx
  RBX::Selection *v15; // rcx
  RBX::Selection *v16; // rax
  RBX::Instance *v17; // rdx
  RBX::Instance *v18; // rcx
  volatile signed __int32 *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rax
  unsigned __int64 v22; // rdx
  boost::shared_ptr<RBX::Instance> v23; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *v24; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> source; // [rsp+18h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v26; // [rsp+28h] [rbp-40h] BYREF

  RBX::shared_from<RBX::Instance>(&v23.px, instance);
  v4 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136));
  px = (std::vector<boost::shared_ptr<RBX::Instance>> *)v4->px;
  pi = v4->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v7 = *(_QWORD *)px;
  v8 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)px + 1);
  v9 = *(_QWORD *)px == (_QWORD)v8;
  v24 = (volatile signed __int32 *)pi;
  if ( !v9 )
  {
    while ( *(boost::shared_ptr<RBX::Instance>::element_type **)v7 != v23.px )
    {
      v7 += 16;
      if ( v8 == (boost::shared_ptr<RBX::Instance>::element_type **)v7 )
        goto LABEL_27;
    }
  }
  if ( (boost::shared_ptr<RBX::Instance>::element_type **)v7 == v8 )
  {
LABEL_27:
    v15 = this;
    do
    {
      v16 = v15;
      v15 = (RBX::Selection *)*((_QWORD *)v15 + 11);
    }
    while ( v15 );
    if ( instance )
    {
      if ( v16 )
      {
        v17 = instance;
        do
        {
          v18 = v17;
          v17 = v17->parent;
        }
        while ( v17 );
        if ( v18 == (RBX::Instance *)v16 )
        {
          if ( v8 == *((boost::shared_ptr<RBX::Instance>::element_type ***)px + 2) )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              px,
              &v23);
          }
          else
          {
            *v8 = v23.px;
            v21 = v23.pn.pi_;
            v8[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v23.pn.pi_;
            if ( v21 )
            {
              _InterlockedAdd(&v21->use_count_, 1u);
              v8 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)px + 1);
            }
            *((_QWORD *)px + 1) = v8 + 2;
          }
          RBX::Selection::connect(this, instance);
          v14 = v23.pn.pi_;
          v26 = v23;
          if ( v23.pn.pi_ )
            _InterlockedAdd(&v23.pn.pi_->use_count_, 1u);
          RBX::Selection::raiseAdded(this, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v22, &v26));
          if ( v14 )
          {
            if ( !_InterlockedSub(&v14->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
              if ( !_InterlockedSub(&v14->weak_count_, 1u) )
LABEL_26:
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
            }
          }
        }
      }
    }
  }
  else
  {
    if ( (boost::shared_ptr<RBX::Instance>::element_type **)(v7 + 16) == v8 )
      goto LABEL_56;
    v10 = v8 - 2;
    v3 = 0;
    do
    {
      v2 = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v7 + 16) = v3;
      v11 = *(volatile signed __int32 **)(v7 + 8);
      *(_OWORD *)v7 = v2;
      if ( v11 )
      {
        if ( !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          v3 = 0;
          if ( !_InterlockedSub(v11 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 24LL))(
              v11,
              *(double *)&v2,
              0.0);
            v3 = 0;
          }
        }
      }
      v7 += 16;
    }
    while ( v10 != (boost::shared_ptr<RBX::Instance>::element_type **)v7 );
    v8 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)px + 1);
    if ( v8 != (boost::shared_ptr<RBX::Instance>::element_type **)v7 )
    {
LABEL_56:
      do
      {
        v12 = (volatile signed __int32 *)*(v8 - 1);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v8 -= 2;
      }
      while ( (boost::shared_ptr<RBX::Instance>::element_type **)v7 != v8 );
    }
    *((_QWORD *)px + 1) = v7;
    RBX::Selection::disconnect(this, instance);
    v14 = v23.pn.pi_;
    source = v23;
    if ( v23.pn.pi_ )
      _InterlockedAdd(&v23.pn.pi_->use_count_, 1u);
    RBX::Selection::raiseRemoved(this, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v13, &source));
    if ( v14 )
    {
      if ( !_InterlockedSub(&v14->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v14->_vptr$sp_counted_base + 2))(
          v14,
          *(double *)&v2,
          *(double *)&v3);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          goto LABEL_26;
      }
    }
  }
  v19 = v24;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v19 + 16LL))(
        v19,
        *(double *)&v2,
        *(double *)&v3);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = v23.pn.pi_;
  if ( v23.pn.pi_ && !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v20->_vptr$sp_counted_base + 2))(
      v20,
      *(double *)&v2,
      *(double *)&v3);
    if ( !_InterlockedSub(&v20->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
  }
}


// Address: 0x1aacb40 | Name: _ZN3RBX9Selection10raiseAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Selection::raiseAdded(
        rbx::signal<void (const RBX::SelectionChanged &)> *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  int (**v2)(void); // rax
  boost::detail::sp_counted_base *px; // r14
  _QWORD *i; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  RBX::SelectionChanged v7; // [rsp+0h] [rbp-38h] BYREF

  v2 = instance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  if ( px )
  {
    _InterlockedAdd(&px->use_count_, 1u);
    v7.addedItem.px = (boost::shared_ptr<RBX::Instance>::element_type *)v2;
    v7.addedItem.pn.pi_ = px;
    _InterlockedAdd(&px->use_count_, 1u);
    v7.removedItem = 0;
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))px->_vptr$sp_counted_base
       + 2))(
        px,
        instance.px,
        instance.pn.pi_);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  else
  {
    v7.addedItem.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
    memset(&v7.addedItem.pn, 0, 24);
  }
  for ( i = (_QWORD *)*((_QWORD *)this + 19); i != *((_QWORD **)this + 20); ++i )
    (**(void (__fastcall ***)(_QWORD, RBX::SelectionChanged *, boost::detail::sp_counted_base *))*i)(
      *i,
      &v7,
      instance.pn.pi_);
  rbx::signal<void ()(RBX::SelectionChanged const&)>::operator()(this + 30, &v7);
  pi = v7.removedItem.pn.pi_;
  if ( v7.removedItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&v7.removedItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = v7.addedItem.pn.pi_;
  if ( v7.addedItem.pn.pi_ && !_InterlockedSub(&v7.addedItem.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
    if ( !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
}


// Address: 0x1aaccf0 | Name: _ZN3RBX9Selection12raiseRemovedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Selection::raiseRemoved(
        rbx::signal<void (const RBX::SelectionChanged &)> *this,
        boost::shared_ptr<RBX::Instance> source)
{
  int (**v2)(void); // rax
  boost::detail::sp_counted_base *px; // r14
  _QWORD *i; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  RBX::SelectionChanged v7; // [rsp+0h] [rbp-38h] BYREF

  v2 = source.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)source.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  v7.addedItem = 0;
  v7.removedItem.px = (boost::shared_ptr<RBX::Instance>::element_type *)v2;
  v7.removedItem.pn.pi_ = px;
  if ( px )
  {
    _InterlockedAdd(&px->use_count_, 1u);
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))px->_vptr$sp_counted_base
       + 2))(
        px,
        source.px,
        source.pn.pi_);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  for ( i = (_QWORD *)*((_QWORD *)this + 19); i != *((_QWORD **)this + 20); ++i )
    (**(void (__fastcall ***)(_QWORD, RBX::SelectionChanged *, boost::detail::sp_counted_base *))*i)(
      *i,
      &v7,
      source.pn.pi_);
  rbx::signal<void ()(RBX::SelectionChanged const&)>::operator()(this + 30, &v7);
  pi = v7.removedItem.pn.pi_;
  if ( v7.removedItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&v7.removedItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = v7.addedItem.pn.pi_;
  if ( v7.addedItem.pn.pi_ && !_InterlockedSub(&v7.addedItem.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
    if ( !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
}


// Address: 0x1aace80 | Name: _ZN3RBX9Selection15toggleSelectionEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
void __fastcall RBX::Selection::toggleSelection(
        RBX::Selection *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // r13
  rbx::signals::connection *v3; // rbp
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v4; // rax
  __m128i **v5; // r12
  volatile signed __int32 *pi; // rax
  __int64 v7; // r15
  boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F v8; // rax
  __int64 v9; // rcx
  __m128i *v10; // rbx
  __m128i *v11; // r14
  __m128i *v12; // r14
  __m128i v13; // xmm0
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbp
  unsigned __int64 v16; // rdx
  volatile signed __int32 *v17; // rbp
  RBX::Selection *v18; // rdx
  RBX::Selection *v19; // rcx
  boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F v20; // rsi
  RBX::Selection *v21; // rdx
  volatile signed __int32 *v22; // rbp
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  volatile signed __int32 *v25; // r14
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v28; // [rsp+8h] [rbp-80h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>,boost::_bi::list2<boost::_bi::value<RBX::Selection *>,boost::arg<1> > > instance; // [rsp+10h] [rbp-78h] BYREF
  rbx::signals::connection con; // [rsp+28h] [rbp-60h] BYREF
  rbx::signals::connection *v31; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> source; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> f; // [rsp+48h] [rbp-40h] BYREF

  px = instances.px;
  if ( **((_QWORD **)this + 17) != *(_QWORD *)(*((_QWORD *)this + 17) + 8LL)
    || *(_QWORD *)instances.px && *(_QWORD *)(*(_QWORD *)instances.px + 8LL) != **(_QWORD **)instances.px )
  {
    v3 = (rbx::signals::connection *)((char *)this + 264);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 33);
    if ( *(_QWORD *)instances.px )
    {
      v31 = (rbx::signals::connection *)((char *)this + 264);
      v4 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136));
      v5 = (__m128i **)v4->px;
      pi = (volatile signed __int32 *)v4->pn.pi_;
      if ( pi )
        _InterlockedAdd(pi + 2, 1u);
      v28 = pi;
      v7 = **(_QWORD **)instances.px;
      if ( v7 != *(_QWORD *)(*(_QWORD *)instances.px + 8LL) )
      {
        do
        {
          v8 = *(boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F *)v7;
          instance.f_.f_ = *(boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F *)v7;
          v9 = *(_QWORD *)(v7 + 8);
          *((_QWORD *)&instance.f_.f_ + 1) = v9;
          if ( v9 )
            _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
          v10 = *v5;
          v11 = v5[1];
          if ( *v5 != v11 )
          {
            while ( (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F)v10->m128i_i64[0] != v8 )
            {
              if ( v11 == ++v10 )
                goto LABEL_34;
            }
          }
          if ( v10 == v11 )
          {
LABEL_34:
            v18 = this;
            do
            {
              v19 = v18;
              v18 = (RBX::Selection *)*((_QWORD *)v18 + 11);
            }
            while ( v18 );
            if ( v8 )
            {
              if ( v19 )
              {
                v20 = v8;
                do
                {
                  v21 = (RBX::Selection *)v20;
                  v20 = (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>::F)*((_QWORD *)v20 + 11);
                }
                while ( v20 );
                if ( v21 == v19 )
                {
                  if ( v11 == v5[2] )
                  {
                    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                      (std::vector<boost::shared_ptr<RBX::Instance>> *)v5,
                      (const boost::shared_ptr<RBX::Instance> *)&instance);
                  }
                  else
                  {
                    v11->m128i_i64[0] = (__int64)v8;
                    v23 = *((_QWORD *)&instance.f_.f_ + 1);
                    v11->m128i_i64[1] = *((_QWORD *)&instance.f_.f_ + 1);
                    if ( v23 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
                      v11 = v5[1];
                    }
                    v5[1] = v11 + 1;
                  }
                  RBX::Selection::connect(this, (RBX::Instance *)instance.f_.f_);
                  v25 = (volatile signed __int32 *)*((_QWORD *)&instance.f_.f_ + 1);
                  f = (boost::shared_ptr<RBX::Instance>)instance.f_;
                  if ( *((_QWORD *)&instance.f_.f_ + 1) )
                    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&instance.f_.f_ + 1) + 8LL), 1u);
                  RBX::Selection::raiseAdded(
                    (rbx::signal<void (const RBX::SelectionChanged &)> *)this,
                    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v24, &f));
                  if ( v25 )
                  {
                    if ( !_InterlockedSub(v25 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                      if ( !_InterlockedSub(v25 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
                    }
                  }
                }
              }
            }
          }
          else
          {
            if ( &v10[1] == v11 )
              goto LABEL_69;
            v12 = v11 - 1;
            do
            {
              v13 = _mm_loadu_si128(v10 + 1);
              v10[1] = 0;
              v14 = (volatile signed __int32 *)v10->m128i_i64[1];
              *v10 = v13;
              if ( v14 )
              {
                if ( !_InterlockedSub(v14 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                  if ( !_InterlockedSub(v14 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                }
              }
              ++v10;
            }
            while ( v12 != v10 );
            v11 = v5[1];
            if ( v11 != v10 )
            {
LABEL_69:
              do
              {
                v15 = (volatile signed __int32 *)v11[-1].m128i_i64[1];
                if ( v15 )
                {
                  if ( !_InterlockedSub(v15 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                    if ( !_InterlockedSub(v15 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                  }
                }
                --v11;
              }
              while ( v10 != v11 );
            }
            v5[1] = v10;
            RBX::Selection::disconnect(this, (RBX::Instance *)instance.f_.f_);
            v17 = (volatile signed __int32 *)*((_QWORD *)&instance.f_.f_ + 1);
            source = (boost::shared_ptr<RBX::Instance>)instance.f_;
            if ( *((_QWORD *)&instance.f_.f_ + 1) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&instance.f_.f_ + 1) + 8LL), 1u);
            RBX::Selection::raiseRemoved(
              (rbx::signal<void (const RBX::SelectionChanged &)> *)this,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(v16, &source));
            if ( v17 )
            {
              if ( !_InterlockedSub(v17 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                if ( !_InterlockedSub(v17 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              }
            }
          }
          v22 = (volatile signed __int32 *)*((_QWORD *)&instance.f_.f_ + 1);
          if ( *((_QWORD *)&instance.f_.f_ + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&instance.f_.f_ + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            }
          }
          v7 += 16;
        }
        while ( v7 != *(_QWORD *)(*(_QWORD *)px + 8LL) );
      }
      v3 = v31;
      if ( v28 )
      {
        if ( !_InterlockedSub(v28 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
    }
    instance.f_ = (boost::_mfi::mf1<void,RBX::Selection,const RBX::SelectionChanged &>)(unsigned __int64)RBX::Selection::propagateChangeSignalToLua;
    instance.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::SelectionChanged const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Selection,RBX::SelectionChanged const&>,boost::_bi::list2<boost::_bi::value<RBX::Selection*>,boost::arg<1>>>>(
      (rbx::signal<void (const RBX::SelectionChanged &)> *)this + 30,
      &instance);
    rbx::signals::connection::operator=(v3, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 31);
  }
}


// Address: 0x1aad3e0 | Name: _ZN3RBX9Selection14addToSelectionEPNS_8InstanceE
void __fastcall RBX::Selection::addToSelection(RBX::Selection *this, RBX::Instance *instance)
{
  RBX::Selection *v3; // rcx
  RBX::Selection *v4; // rax
  RBX::Instance *v5; // rdx
  RBX::Instance *v6; // rcx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v7; // rax
  boost::shared_ptr<RBX::Instance>::element_type ***px; // rdi
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance>::element_type **v10; // rcx
  boost::shared_ptr<RBX::Instance>::element_type **v11; // rax
  boost::detail::sp_counted_base *v12; // rcx
  unsigned __int64 v13; // rdx
  boost::detail::sp_counted_base *v14; // r15
  boost::detail::sp_counted_base *v15; // rbx
  boost::shared_ptr<RBX::Instance> __x; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Instance> v17; // [rsp+18h] [rbp-30h] BYREF

  v3 = this;
  do
  {
    v4 = v3;
    v3 = (RBX::Selection *)*((_QWORD *)v3 + 11);
  }
  while ( v3 );
  if ( instance )
  {
    if ( v4 )
    {
      v5 = instance;
      do
      {
        v6 = v5;
        v5 = v5->parent;
      }
      while ( v5 );
      if ( v6 == (RBX::Instance *)v4 )
      {
        RBX::shared_from<RBX::Instance>(&__x.px, instance);
        v7 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136));
        px = (boost::shared_ptr<RBX::Instance>::element_type ***)v7->px;
        pi = (volatile signed __int32 *)v7->pn.pi_;
        if ( pi )
          _InterlockedAdd(pi + 2, 1u);
        v10 = *px;
        v11 = px[1];
        if ( *px != v11 )
        {
          while ( *v10 != __x.px )
          {
            v10 += 2;
            if ( v11 == v10 )
              goto LABEL_16;
          }
        }
        if ( v10 == v11 )
        {
LABEL_16:
          if ( v11 == px[2] )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              (std::vector<boost::shared_ptr<RBX::Instance>> *)px,
              &__x);
          }
          else
          {
            *v11 = __x.px;
            v12 = __x.pn.pi_;
            v11[1] = (boost::shared_ptr<RBX::Instance>::element_type *)__x.pn.pi_;
            if ( v12 )
            {
              _InterlockedAdd(&v12->use_count_, 1u);
              v11 = px[1];
            }
            px[1] = v11 + 2;
          }
          RBX::Selection::connect(this, __x.px);
          v14 = __x.pn.pi_;
          v17 = __x;
          if ( __x.pn.pi_ )
            _InterlockedAdd(&__x.pn.pi_->use_count_, 1u);
          RBX::Selection::raiseAdded(
            (rbx::signal<void (const RBX::SelectionChanged &)> *)this,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v13, &v17));
          if ( v14 )
          {
            if ( !_InterlockedSub(&v14->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
              if ( !_InterlockedSub(&v14->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
            }
          }
        }
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
        v15 = __x.pn.pi_;
        if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
    }
  }
}


// Address: 0x1aad660 | Name: _ZN3RBX9Selection14clearSelectionEv
void __fastcall RBX::Selection::clearSelection(RBX::Selection *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // rax
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v3; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v4; // r13
  boost::detail::sp_counted_base *v5; // rbx
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v6; // r14
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v7; // rax
  _QWORD *px; // r12
  __int64 v9; // r15
  volatile signed __int32 *v10; // rbp
  unsigned __int64 v11; // rdx
  boost::shared_ptr<RBX::Instance> source; // [rsp+8h] [rbp-40h] BYREF

  v1 = (_QWORD *)*((_QWORD *)this + 17);
  v2 = v1[1];
  if ( *v1 != v2 )
  {
    v3 = (RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136);
    do
    {
      v4 = *(boost::shared_ptr<RBX::Instance>::element_type **)(v2 - 16);
      v5 = *(boost::detail::sp_counted_base **)(v2 - 8);
      if ( v5 )
        _InterlockedAdd(&v5->use_count_, 1u);
      v6 = v3;
      v7 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(v3);
      px = v7->px;
      v9 = *((_QWORD *)v7->px + 1);
      v10 = *(volatile signed __int32 **)(v9 - 8);
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      px[1] = v9 - 16;
      RBX::Selection::disconnect(this, v4);
      source.px = v4;
      source.pn.pi_ = v5;
      v3 = v6;
      if ( v5 )
        _InterlockedAdd(&v5->use_count_, 1u);
      RBX::Selection::raiseRemoved(
        (rbx::signal<void (const RBX::SelectionChanged &)> *)this,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v11, &source));
      if ( v5 )
      {
        if ( !_InterlockedSub(&v5->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
          if ( !_InterlockedSub(&v5->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
        }
        if ( !_InterlockedSub(&v5->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
          if ( !_InterlockedSub(&v5->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
        }
      }
      v2 = *((_QWORD *)v6->object.px + 1);
    }
    while ( *(_QWORD *)v6->object.px != v2 );
  }
}


// Address: 0x1aad820 | Name: _ZN3RBX9Selection20addFilteredSelectionEPNS_14ISelectionBaseE
void __fastcall RBX::Selection::addFilteredSelection(RBX::Selection *this, RBX::ISelectionBase *fs_0)
{
  RBX::ISelectionBase **v2; // rax
  RBX::ISelectionBase *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = fs_0;
  v2 = (RBX::ISelectionBase **)*((_QWORD *)this + 20);
  if ( v2 == *((RBX::ISelectionBase ***)this + 21) )
  {
    std::vector<RBX::ISelectionBase *>::__push_back_slow_path<RBX::ISelectionBase * const&>(
      (RBX::Selection *)((char *)this + 152),
      &v3);
  }
  else
  {
    *v2 = fs_0;
    *((_QWORD *)this + 20) += 8LL;
  }
}


// Address: 0x1aad860 | Name: _ZN3RBX9Selection23removeFilteredSelectionEPNS_14ISelectionBaseE
void __fastcall RBX::Selection::removeFilteredSelection(RBX::Selection *this, RBX::ISelectionBase *fs_0)
{
  RBX::ISelectionBase **v2; // rbx
  RBX::ISelectionBase **v3; // rdx
  signed __int64 v4; // rdx
  __int64 v5; // r15

  v2 = (RBX::ISelectionBase **)*((_QWORD *)this + 19);
  v3 = (RBX::ISelectionBase **)*((_QWORD *)this + 20);
  if ( v2 != v3 )
  {
    while ( *v2 != fs_0 )
    {
      if ( v3 == ++v2 )
      {
        v2 = (RBX::ISelectionBase **)*((_QWORD *)this + 20);
        break;
      }
    }
  }
  v4 = (char *)v3 - (char *)(v2 + 1);
  v5 = v4 >> 3;
  if ( v4 )
    memmove(v2, v2 + 1, v4);
  *((_QWORD *)this + 20) = &v2[v5];
}


// Address: 0x1aad8c0 | Name: _ZN3RBX9Selection28raiseSelectedPropertyChangedEv
void __fastcall RBX::Selection::raiseSelectedPropertyChanged(RBX::Selection *this)
{
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 32);
}


// Address: 0x1aad8d0 | Name: _ZN3RBX9Selection24setSelectionWithPropertyEPNS_8InstanceERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Selection::setSelectionWithProperty(
        RBX::Selection *this,
        RBX::Instance *instance,
        const std::string *propertyName)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  rbx::signal<void ()> *v6; // r14
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v7; // r15
  __int64 v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v9; // r12
  volatile signed __int32 *v10; // rbp
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v11; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v12; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v13; // rbp
  RBX::Selection *v14; // r12
  _QWORD *v15; // r14
  __int64 v16; // r15
  volatile signed __int32 *v17; // r13
  unsigned __int64 v18; // rdx
  char v19; // r13
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v20; // rax
  boost::shared_ptr<RBX::Instance>::element_type ***px; // r13
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v23; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v24; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *v25; // rcx
  volatile signed __int32 *v26; // rdx
  __int64 v27; // rax
  volatile signed __int32 *v28; // rdi
  boost::shared_ptr<RBX::Instance>::element_type **v29; // rax
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  RBX::Instance *v32; // rdx
  rbx::signal<void ()> *v33; // rcx
  rbx::signal<void ()> *v34; // rax
  RBX::Instance *v35; // rcx
  boost::detail::sp_counted_base *v36; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v37; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *v38; // rdi
  boost::shared_ptr<RBX::Instance>::element_type **v39; // rax
  boost::detail::sp_counted_base *v40; // rcx
  unsigned __int64 v41; // rdx
  boost::detail::sp_counted_base *v42; // rbx
  boost::detail::sp_counted_base *v43; // [rsp+8h] [rbp-80h]
  char v44; // [rsp+14h] [rbp-74h]
  boost::shared_ptr<RBX::Instance> __x; // [rsp+18h] [rbp-70h] BYREF
  volatile signed __int32 *v46; // [rsp+28h] [rbp-60h]
  RBX::Instance *v47; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v48; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> source; // [rsp+48h] [rbp-40h] BYREF

  v6 = (rbx::signal<void ()> *)this;
  std::string::operator=((soap *)((char *)this + 216), (int)propertyName, (int)propertyName, v3, v4, v5);
  v47 = instance;
  RBX::shared_from<RBX::Instance>(&__x.px, instance);
  v7 = (RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)((char *)this + 136);
  v44 = 0;
  while ( 1 )
  {
    v8 = *((_QWORD *)v7->object.px + 1);
    if ( *(_QWORD *)v7->object.px == v8 )
      break;
    v9 = *(boost::shared_ptr<RBX::Instance>::element_type **)(v8 - 16);
    v10 = *(volatile signed __int32 **)(v8 - 8);
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    v43 = (boost::detail::sp_counted_base *)v10;
    if ( __x.px == v9 )
    {
      if ( *((_QWORD *)v7->object.px + 1) - *(_QWORD *)v7->object.px == 16 )
      {
        v44 = 1;
        v19 = 0;
        if ( !v10 )
          goto LABEL_43;
      }
      else
      {
        v20 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(v7);
        px = (boost::shared_ptr<RBX::Instance>::element_type ***)v20->px;
        pi = v20->pn.pi_;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        v23 = px[1];
        v24 = **px;
        v25 = (*px)[1];
        if ( v25 )
          _InterlockedAdd(
            (volatile signed __int32 *)&v25->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u);
        *(v23 - 2) = v24;
        v26 = (volatile signed __int32 *)*(v23 - 1);
        *(v23 - 1) = v25;
        if ( v26 )
        {
          if ( !_InterlockedSub(v26 + 2, 1u) )
          {
            v27 = *(_QWORD *)v26;
            v46 = v26;
            (*(void (__fastcall **)(volatile signed __int32 *))(v27 + 16))(v26);
            v28 = v46;
            if ( !_InterlockedSub(v46 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
        v46 = (volatile signed __int32 *)pi;
        v29 = *px;
        if ( v10 )
          _InterlockedAdd(v10 + 2, 1u);
        *v29 = v9;
        v30 = (volatile signed __int32 *)v29[1];
        v29[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v10;
        if ( v30 )
        {
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          }
        }
        v19 = 1;
        v31 = v46;
        if ( v46 )
        {
          if ( !_InterlockedSub(v46 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
        if ( !v10 )
          goto LABEL_43;
      }
      if ( !_InterlockedSub(v10 + 2, 1u) )
        goto LABEL_41;
LABEL_43:
      if ( !v19 )
        break;
    }
    else
    {
      v11 = v7;
      v12 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(v7);
      v13 = v9;
      v14 = (RBX::Selection *)v6;
      v15 = v12->px;
      v16 = *((_QWORD *)v12->px + 1);
      v17 = *(volatile signed __int32 **)(v16 - 8);
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v15[1] = v16 - 16;
      v6 = (rbx::signal<void ()> *)v14;
      RBX::Selection::disconnect(v14, v13);
      source.px = v13;
      v10 = (volatile signed __int32 *)v43;
      source.pn.pi_ = v43;
      v7 = v11;
      if ( v43 )
        _InterlockedAdd(&v43->use_count_, 1u);
      RBX::Selection::raiseRemoved(
        (rbx::signal<void (const RBX::SelectionChanged &)> *)v14,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v18, &source));
      if ( v43 )
      {
        v19 = 1;
        if ( !_InterlockedSub(&v43->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
          if ( !_InterlockedSub(&v43->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
        }
        if ( _InterlockedSub(&v43->use_count_, 1u) )
          goto LABEL_43;
LABEL_41:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        goto LABEL_43;
      }
    }
  }
  v32 = v47;
  if ( (v44 & 1) == 0 )
  {
    if ( __x.px )
    {
      v33 = v6;
      do
      {
        v34 = v33;
        v33 = (rbx::signal<void ()> *)v33[11].head.px;
      }
      while ( v33 );
      if ( v47 && v34 )
      {
        do
        {
          v35 = v32;
          v32 = v32->parent;
        }
        while ( v32 );
        if ( v35 == (RBX::Instance *)v34 )
        {
          v37 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(v7);
          v38 = (std::vector<boost::shared_ptr<RBX::Instance>> *)v37->px;
          v39 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v37->px + 1);
          if ( v39 == *((boost::shared_ptr<RBX::Instance>::element_type ***)v38 + 2) )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              v38,
              &__x);
          }
          else
          {
            *v39 = __x.px;
            v40 = __x.pn.pi_;
            v39[1] = (boost::shared_ptr<RBX::Instance>::element_type *)__x.pn.pi_;
            if ( v40 )
            {
              _InterlockedAdd(&v40->use_count_, 1u);
              v39 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v38 + 1);
            }
            *((_QWORD *)v38 + 1) = v39 + 2;
          }
          RBX::Selection::connect((RBX::Selection *)v6, __x.px);
          v42 = __x.pn.pi_;
          v48 = __x;
          if ( __x.pn.pi_ )
            _InterlockedAdd(&__x.pn.pi_->use_count_, 1u);
          RBX::Selection::raiseAdded(
            (rbx::signal<void (const RBX::SelectionChanged &)> *)v6,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v41, &v48));
          if ( v42 )
          {
            if ( !_InterlockedSub(&v42->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
              if ( !_InterlockedSub(&v42->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
            }
          }
        }
      }
    }
  }
  rbx::signal<void ()(void)>::operator()(v6 + 32);
  v36 = __x.pn.pi_;
  if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
    if ( !_InterlockedSub(&v36->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
  }
}


// Address: 0x1aaddf0 | Name: _ZN3RBX9Selection12setSelectionEPNS_8InstanceE
void __fastcall RBX::Selection::setSelection(RBX::Selection *this, RBX::Instance *instance)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = 0;
  ptr = 0;
  RBX::Selection::setSelectionWithProperty(this, instance, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1aade40 | Name: _Z22Class_getDescriptorPtrPN3RBX9SelectionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Selection *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A75F18;
  if ( !qword_2A75F18 )
  {
    if ( !(_BYTE)byte_2A76258 )
    {
      if ( __cxa_guard_acquire(&byte_2A76258) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A75F20,
          v2,
          "Selection",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A75F20, &dso_handle);
        __cxa_guard_release(&byte_2A76258);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A75F20;
    qword_2A75F18 = (RBX::Reflection::ClassDescriptor *)&unk_2A75F20;
  }
  return result;
}


// Address: 0x1aadf30 | Name: _Z16Class_getNamePtrPN3RBX9SelectionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Selection *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A76260;
  if ( !qword_2A76260 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A76260 = result;
  }
  return result;
}


// Address: 0x1aaf300 | Name: _GLOBAL__sub_I_Selection.cpp
void __cdecl GLOBAL__sub_I_Selection_cpp()
{
  RBX::Selection *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v2; // [rsp+18h] [rbp-20h]
  RBX::Reflection::Descriptor::Attributes v3; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8

  qword_2A75E08 = (__int64)boost::system::generic_category();
  qword_2A75E10 = (__int64)boost::system::generic_category();
  qword_2A75E18 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A75E20,
    DescriptorPtr,
    "Get",
    RBX::Security::Permissions::Plugin,
    v3);
  qword_2A75E20[0] = &off_293ED28;
  xmmword_2A75E88 = (unsigned __int64)RBX::Selection::getSelection2;
  qword_2A75E60 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A75E20, &dso_handle);
  LOBYTE(v2) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Selection,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Selection,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&unk_2A75E98,
    RBX::Selection::setSelection,
    0,
    "Set",
    (RBX::Security::Permissions)"selection",
    (RBX::Reflection::Descriptor::Attributes)v2);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Selection,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &unk_2A75E98,
    &dso_handle);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Selection,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Selection::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Selection,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Selection::*> *)&unk_2864DF0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[13],
    "SelectionChanged",
    RBX::Security::Permissions::None,
    v4);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864DF0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


