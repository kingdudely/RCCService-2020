// Address: 0x27bd700 | Name: _ZN3rbx7signals5mutexEv
boost::mutex *__cdecl rbx::signals::mutex()
{
  boost::mutex *v1; // rbx

  if ( !(_BYTE)byte_2CE45F8 && __cxa_guard_acquire(&byte_2CE45F8) )
  {
    v1 = (boost::mutex *)operator new(0x28u);
    boost::mutex::mutex(v1);
    qword_2CE45F0 = v1;
    __cxa_guard_release(&byte_2CE45F8);
  }
  return qword_2CE45F0;
}


// Address: 0x27bd780 | Name: j__ZN3rbx7signals5mutexEv
// attributes: thunk
void __cdecl rbx::signals::mutex()
{
  _ZN3rbx7signals5mutexEv();
}


// Address: 0x27bd790 | Name: _ZNK3rbx7signals10connection10disconnectEv
void __fastcall rbx::signals::connection::disconnect(const rbx::signals::connection *this)
{
  rbx::signals::slot_base *p; // rcx
  signed __int32 v; // eax
  rbx::signals::slot_base *v3; // rdi
  boost::intrusive_ptr<rbx::signals::slot_base> v4; // [rsp+8h] [rbp-10h] BYREF

  p = this->weak_slot.p_;
  if ( this->weak_slot.p_ )
  {
    while ( p->strong.v )
    {
      v = p->strong.v;
      if ( v == _InterlockedCompareExchange(
                  (volatile signed __int32 *)&p->rbx::intrusive_ptr_target<rbx::signals::slot_base>,
                  v + 1,
                  v) )
      {
        v3 = this->weak_slot.p_;
        v4.px = v3;
        if ( v3 )
          rbx::signals::slot_base::disconnect(v3);
        goto LABEL_7;
      }
    }
  }
  v4.px = 0;
LABEL_7:
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v4);
}


// Address: 0x27bd800 | Name: _ZN3rbx7signals9slot_base10disconnectEv
void __fastcall rbx::signals::slot_base::disconnect(rbx::signals::slot_base *this)
{
  rbx::signals::slot_base *v1; // rbx
  rbx::signals::signal_base *owner; // rax
  rbx::signals::slot_base *px; // rcx
  rbx::signals::slot_base *v4; // rax
  rbx::signals::slot_base **p_px; // rax
  rbx::signals::slot_base *v6; // rcx
  rbx::signals::slot_base *v7; // rcx
  rbx::signals::slot_base *v8; // rdx
  rbx::signals::slot_base *v9; // rdx
  boost::intrusive_ptr<rbx::signals::slot_base> v10; // [rsp+8h] [rbp-20h] BYREF
  boost::unique_lock<boost::mutex> v11; // [rsp+10h] [rbp-18h] BYREF

  if ( this->owner )
  {
    v1 = this;
    v11.m = rbx::signals::mutex();
    v11.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v11);
    owner = this->owner;
    if ( owner )
    {
      this->owner = 0;
      px = owner->head.px;
      if ( owner->head.px == this )
      {
        v8 = this->next.px;
        v10.px = v8;
        if ( v8 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v8->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
          v9 = v10.px;
          px = owner->head.px;
        }
        else
        {
          v9 = 0;
        }
        v10.px = px;
        owner->head.px = v9;
LABEL_14:
        boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v10);
      }
      else
      {
        while ( px )
        {
          v4 = px;
          px = px->next.px;
          if ( px == this )
          {
            p_px = &v4->next.px;
            v6 = this->next.px;
            v10.px = v6;
            if ( v6 )
            {
              _InterlockedAdd((volatile signed __int32 *)&v6->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
              v7 = v10.px;
              v1 = *p_px;
            }
            else
            {
              v7 = 0;
            }
            v10.px = v1;
            *p_px = v7;
            goto LABEL_14;
          }
        }
      }
    }
    if ( v11.is_locked )
      boost::mutex::unlock(v11.m);
  }
}


// Address: 0x27bd8e0 | Name: _ZNK3rbx7signals10connection9connectedEv
bool __fastcall rbx::signals::connection::connected(const rbx::signals::connection *this)
{
  rbx::signals::slot_base *p; // rcx
  signed __int32 v; // eax
  rbx::signals::slot_base *v3; // rax
  bool v4; // bl
  boost::intrusive_ptr<rbx::signals::slot_base> v6; // [rsp+8h] [rbp-10h] BYREF

  p = this->weak_slot.p_;
  if ( this->weak_slot.p_ )
  {
    while ( p->strong.v )
    {
      v = p->strong.v;
      if ( v == _InterlockedCompareExchange(
                  (volatile signed __int32 *)&p->rbx::intrusive_ptr_target<rbx::signals::slot_base>,
                  v + 1,
                  v) )
      {
        v3 = this->weak_slot.p_;
        v6.px = v3;
        if ( !v3 )
          goto LABEL_7;
        v4 = v3->owner != 0;
        goto LABEL_8;
      }
    }
  }
  v6.px = 0;
LABEL_7:
  v4 = 0;
LABEL_8:
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v6);
  return v4;
}


// Address: 0x27bd940 | Name: _ZNK3rbx7signals10connectioneqERKS1_
bool __fastcall rbx::signals::connection::operator==(
        const rbx::signals::connection *this,
        const rbx::signals::connection *other)
{
  rbx::signals::slot_base *p; // rcx
  signed __int32 v; // eax
  rbx::signals::slot_base *v4; // rcx
  signed __int32 v5; // eax
  rbx::signals::slot_base *v6; // rax
  bool v7; // bl
  boost::intrusive_ptr<rbx::signals::slot_base> v9; // [rsp+0h] [rbp-18h] BYREF
  boost::intrusive_ptr<rbx::signals::slot_base> v10; // [rsp+8h] [rbp-10h] BYREF

  p = this->weak_slot.p_;
  if ( this->weak_slot.p_ )
  {
    while ( p->strong.v )
    {
      v = p->strong.v;
      if ( v == _InterlockedCompareExchange(
                  (volatile signed __int32 *)&p->rbx::intrusive_ptr_target<rbx::signals::slot_base>,
                  v + 1,
                  v) )
      {
        v9.px = this->weak_slot.p_;
        goto LABEL_6;
      }
    }
  }
  v9.px = 0;
LABEL_6:
  v4 = other->weak_slot.p_;
  if ( other->weak_slot.p_ )
  {
    while ( v4->strong.v )
    {
      v5 = v4->strong.v;
      if ( v5 == _InterlockedCompareExchange(
                   (volatile signed __int32 *)&v4->rbx::intrusive_ptr_target<rbx::signals::slot_base>,
                   v5 + 1,
                   v5) )
      {
        v6 = other->weak_slot.p_;
        v10.px = other->weak_slot.p_;
        goto LABEL_11;
      }
    }
  }
  v10.px = 0;
  v6 = 0;
LABEL_11:
  v7 = v9.px == v6;
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v10);
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v9);
  return v7;
}


// Address: 0x27bd9d0 | Name: _ZNK3rbx7signals10connectionneERKS1_
bool __fastcall rbx::signals::connection::operator!=(
        const rbx::signals::connection *this,
        const rbx::signals::connection *other)
{
  rbx::signals::slot_base *p; // rcx
  signed __int32 v; // eax
  rbx::signals::slot_base *v4; // rcx
  signed __int32 v5; // eax
  rbx::signals::slot_base *v6; // rax
  bool v7; // bl
  boost::intrusive_ptr<rbx::signals::slot_base> v9; // [rsp+0h] [rbp-18h] BYREF
  boost::intrusive_ptr<rbx::signals::slot_base> v10; // [rsp+8h] [rbp-10h] BYREF

  p = this->weak_slot.p_;
  if ( this->weak_slot.p_ )
  {
    while ( p->strong.v )
    {
      v = p->strong.v;
      if ( v == _InterlockedCompareExchange(
                  (volatile signed __int32 *)&p->rbx::intrusive_ptr_target<rbx::signals::slot_base>,
                  v + 1,
                  v) )
      {
        v9.px = this->weak_slot.p_;
        goto LABEL_6;
      }
    }
  }
  v9.px = 0;
LABEL_6:
  v4 = other->weak_slot.p_;
  if ( other->weak_slot.p_ )
  {
    while ( v4->strong.v )
    {
      v5 = v4->strong.v;
      if ( v5 == _InterlockedCompareExchange(
                   (volatile signed __int32 *)&v4->rbx::intrusive_ptr_target<rbx::signals::slot_base>,
                   v5 + 1,
                   v5) )
      {
        v6 = other->weak_slot.p_;
        v10.px = other->weak_slot.p_;
        goto LABEL_11;
      }
    }
  }
  v10.px = 0;
  v6 = 0;
LABEL_11:
  v7 = v9.px != v6;
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v10);
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v9);
  return v7;
}


// Address: 0x27bda60 | Name: _ZN3rbx7signals10connectionaSERKS1_
rbx::signals::connection *__fastcall rbx::signals::connection::operator=(
        rbx::signals::connection *this,
        const rbx::signals::connection *con)
{
  rbx::signals::slot_base *p; // r14
  rbx::signals::slot_base *v4; // rdi

  p = con->weak_slot.p_;
  v4 = this->weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  this->weak_slot.p_ = p;
  if ( p )
    _InterlockedAdd(&p->weak.v, 1u);
  return this;
}


// Address: 0x27bdaa0 | Name: _ZN3rbx7signals11signal_base6removeEPNS0_9slot_baseE
void __fastcall rbx::signals::signal_base::remove(rbx::signals::signal_base *this, rbx::signals::slot_base *item)
{
  rbx::signals::slot_base *v2; // rax
  rbx::signals::slot_base *px; // rax
  rbx::signals::slot_base *v4; // rcx
  rbx::signals::slot_base **p_px; // rcx
  rbx::signals::slot_base *v6; // rdx
  rbx::signals::slot_base *v7; // rdx
  rbx::signals::slot_base *v8; // rcx
  rbx::signals::slot_base *v9; // rcx
  boost::intrusive_ptr<rbx::signals::slot_base> v10; // [rsp+0h] [rbp-8h] BYREF

  v10.px = v2;
  px = this->head.px;
  if ( this->head.px == item )
  {
    v8 = item->next.px;
    v10.px = v8;
    if ( v8 )
    {
      _InterlockedAdd((volatile signed __int32 *)&v8->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
      v9 = v10.px;
      px = this->head.px;
    }
    else
    {
      v9 = 0;
    }
    v10.px = px;
    this->head.px = v9;
LABEL_12:
    boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v10);
  }
  else
  {
    while ( px )
    {
      v4 = px;
      px = px->next.px;
      if ( px == item )
      {
        p_px = &v4->next.px;
        v6 = item->next.px;
        v10.px = v6;
        if ( v6 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v6->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
          v7 = v10.px;
          px = *p_px;
        }
        else
        {
          v7 = 0;
        }
        v10.px = px;
        *p_px = v7;
        goto LABEL_12;
      }
    }
  }
}


// Address: 0x27bdb20 | Name: _ZN3rbx7signals11signal_baseD2Ev
void __fastcall rbx::signals::signal_base::~signal_base(rbx::signals::signal_base *this)
{
  rbx::signals::signal_base::disconnectAll(this);
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&this->head);
}


// Address: 0x27bdb50 | Name: _ZN3rbx7signals11signal_base13disconnectAllEv
void __fastcall rbx::signals::signal_base::disconnectAll(rbx::signals::signal_base *this)
{
  rbx::signals::slot_base *px; // rax
  rbx::signals::slot_base *v2; // rax
  rbx::signals::slot_base *v3; // rcx
  int v4; // ebp
  rbx::signals::slot_base *v5; // rax
  rbx::signals::slot_base *v6; // rax
  rbx::signals::slot_base *v7; // rax
  boost::intrusive_ptr<rbx::signals::slot_base> v8; // [rsp+0h] [rbp-48h] BYREF
  boost::intrusive_ptr<rbx::signals::slot_base> v9; // [rsp+8h] [rbp-40h] BYREF
  boost::unique_lock<boost::mutex> v10; // [rsp+10h] [rbp-38h] BYREF

  while ( this->head.px )
  {
    v8.px = 0;
    v10.m = rbx::signals::mutex();
    v10.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v10);
    px = this->head.px;
    v9.px = px;
    if ( px )
    {
      _InterlockedAdd((volatile signed __int32 *)&px->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
      v2 = v9.px;
    }
    else
    {
      v2 = 0;
    }
    v9.px = v8.px;
    v8.px = v2;
    boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v9);
    v3 = v8.px;
    if ( v8.px )
    {
      v4 = -11;
      do
      {
        v3->owner = 0;
        if ( !++v4 )
          break;
        v5 = v3->next.px;
        v9.px = v5;
        if ( v5 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v5->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
          v6 = v9.px;
          v3 = v8.px;
        }
        else
        {
          v6 = 0;
        }
        v9.px = v3;
        v8.px = v6;
        boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v9);
        v3 = v8.px;
      }
      while ( v8.px );
    }
    v7 = this->head.px;
    this->head.px = v3;
    v8.px = v7;
    if ( v10.is_locked )
      boost::mutex::unlock(v10.m);
    boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v8);
  }
}


// Address: 0x27bdca0 | Name: _ZN3rbx7signals11signal_base6insertEPNS0_9slot_baseE
void __fastcall rbx::signals::signal_base::insert(rbx::signals::signal_base *this, rbx::signals::slot_base *item)
{
  rbx::signals::slot_base *px; // rax
  rbx::signals::slot_base *v3; // rax
  rbx::signals::slot_base *v4; // rax
  rbx::signals::slot_base *v5; // rcx
  boost::intrusive_ptr<rbx::signals::slot_base> v6; // [rsp+0h] [rbp-28h] BYREF
  boost::unique_lock<boost::mutex> v7; // [rsp+8h] [rbp-20h] BYREF

  v7.m = rbx::signals::mutex();
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  px = this->head.px;
  if ( this->head.px )
  {
    v6.px = this->head.px;
    _InterlockedAdd((volatile signed __int32 *)&px->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
    v3 = v6.px;
    v6.px = item->next.px;
    item->next.px = v3;
    boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v6);
    v6.px = item;
    if ( item )
    {
      _InterlockedAdd((volatile signed __int32 *)&item->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
      v4 = v6.px;
    }
    else
    {
      v4 = 0;
    }
    v6.px = this->head.px;
    this->head.px = v4;
  }
  else
  {
    v6.px = item;
    if ( item )
    {
      _InterlockedAdd((volatile signed __int32 *)&item->rbx::intrusive_ptr_target<rbx::signals::slot_base>, 1u);
      v5 = v6.px;
      px = this->head.px;
    }
    else
    {
      v5 = 0;
    }
    v6.px = px;
    this->head.px = v5;
  }
  boost::intrusive_ptr<rbx::signals::slot_base>::~intrusive_ptr(&v6);
  if ( v7.is_locked )
    boost::mutex::unlock(v7.m);
}


// Address: 0x27bdd60 | Name: _ZN3rbx7signals11signal_base8on_errorERSt9exception
void __fastcall rbx::signals::signal_base::on_error(rbx::signals::signal_base *this, std::exception *e)
{
  void (__fastcall *v2)(boost::function1<void,std::exception &>::dummy *); // rcx
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  v2 = boost::function1<void,std::exception &>::dummy::nonnull;
  if ( !qword_2CE45D0 )
    v2 = 0;
  if ( v2 )
  {
    if ( !qword_2CE45D0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
      v3[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
    }
    (*(void (__fastcall **)(void *, std::exception *))((qword_2CE45D0 & 0xFFFFFFFFFFFFFFFELL) + 8))(&unk_2CE45D8, e);
  }
}


// Address: 0x27bde30 | Name: _GLOBAL__sub_I_Signal.cpp
void __cdecl GLOBAL__sub_I_Signal_cpp()
{
  qword_2CE45A8 = (__int64)boost::system::generic_category();
  qword_2CE45B0 = (__int64)boost::system::generic_category();
  qword_2CE45B8 = (__int64)boost::system::system_category();
  dword_2CE45C4 = FLog::RegisterLogGroup("ScopedConnection", &byte_2CE45C0, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE45C8 = RBX::Memory::registerCategory("instance/signal", RBX::Memory::DeveloperTag::DeveloperTag_Signals);
  qword_2CE45D0 = 0;
  __cxa_atexit((void (*)(void *))boost::function1<void,std::exception &>::~function1, &qword_2CE45D0, &dso_handle);
}


