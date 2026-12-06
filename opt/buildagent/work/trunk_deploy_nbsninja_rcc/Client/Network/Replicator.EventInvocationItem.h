// Address: 0xf93580 | Name: _ZN3RBX7Network31DeserializedEventInvocationItemD2Ev
void __fastcall RBX::Network::DeserializedEventInvocationItem::~DeserializedEventInvocationItem(
        RBX::Network::DeserializedEventInvocationItem *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rax
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx

  *(_QWORD *)this = off_2886330;
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 6);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 104);
        if ( v4 )
          (*(void (__fastcall **)(__int64))(v4 + 16))(v3 - 96);
        v3 -= 112;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0xf93620 | Name: _ZN3RBX7Network31DeserializedEventInvocationItemD0Ev
void __fastcall RBX::Network::DeserializedEventInvocationItem::~DeserializedEventInvocationItem(
        RBX::Network::DeserializedEventInvocationItem *this)
{
  RBX::Network::DeserializedEventInvocationItem::~DeserializedEventInvocationItem(this);
  operator delete(this);
}


// Address: 0xf93640 | Name: _ZN3RBX7Network10Replicator19EventInvocationItemD2Ev
void __fastcall RBX::Network::Replicator::EventInvocationItem::~EventInvocationItem(
        RBX::Network::Replicator::EventInvocationItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$Item = (int (**)(void))off_2886358;
  pi = this->sharedArguments.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->instance.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0xf936c0 | Name: _ZN3RBX7Network10Replicator19EventInvocationItemD0Ev
void __fastcall RBX::Network::Replicator::EventInvocationItem::~EventInvocationItem(
        RBX::Network::Replicator::EventInvocationItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  _QWORD *v3; // rax

  this->_vptr$Item = (int (**)(void))off_2886358;
  pi = this->sharedArguments.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->instance.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = (_QWORD *)**((_QWORD **)this - 1);
  *((_QWORD *)this - 1) = *v3;
  *v3 = (char *)this - 8;
}


