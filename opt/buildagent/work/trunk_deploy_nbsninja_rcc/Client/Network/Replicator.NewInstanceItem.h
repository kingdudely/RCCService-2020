// Address: 0xf84150 | Name: _ZN3RBX7Network27DeserializedNewInstanceItemC2ERKS1_
void __fastcall RBX::Network::DeserializedNewInstanceItem::DeserializedNewInstanceItem(
        RBX::Network::DeserializedNewInstanceItem *this,
        const RBX::Network::DeserializedNewInstanceItem *a2)
{
  void **v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  signed __int64 v7; // rdi
  void **v8; // r13
  char *v9; // rax
  char *v10; // r15
  const void *v11; // rsi
  __int64 v12; // r14
  struct _Unwind_Exception *v13; // r15
  void *v14; // rdi
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  char *v17; // r13
  char *v18; // rbx
  __int64 v19; // rax
  void *v20; // rdi

  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *(_QWORD *)this = off_28873F0;
  v4 = (void **)((char *)this + 16);
  std::vector<RBX::Network::PropValuePair>::vector(
    (RBX::Network::DeserializedNewInstanceItem *)((char *)this + 16),
    (const RBX::Network::DeserializedNewInstanceItem *)((char *)a2 + 16));
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  v5 = *((_QWORD *)a2 + 9);
  *((_QWORD *)this + 9) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  v6 = *((_QWORD *)a2 + 11);
  *((_QWORD *)this + 11) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  *((_BYTE *)this + 98) = *((_BYTE *)a2 + 98);
  *((_WORD *)this + 48) = *((_WORD *)a2 + 48);
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 15) = 0;
  v7 = *((_QWORD *)a2 + 14) - *((_QWORD *)a2 + 13);
  if ( v7 )
  {
    v8 = (void **)((char *)this + 104);
    if ( (unsigned __int64)(v7 >> 4) >> 60 )
    {
      v13 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error((char *)this + 104);
      v14 = *v8;
      if ( *v8 )
      {
        *((_QWORD *)this + 14) = v14;
        operator delete(v14);
      }
      v15 = (volatile signed __int32 *)*((_QWORD *)this + 11);
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      v16 = (volatile signed __int32 *)*((_QWORD *)this + 9);
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      v17 = (char *)*v4;
      if ( *v4 )
      {
        v18 = (char *)*((_QWORD *)this + 3);
        if ( v18 == v17 )
        {
          v20 = *v4;
        }
        else
        {
          do
          {
            v19 = *((_QWORD *)v18 - 14);
            if ( v19 )
              (*(void (__fastcall **)(char *))(v19 + 16))(v18 - 104);
            v18 -= 128;
          }
          while ( v17 != v18 );
          v20 = *v4;
        }
        *((_QWORD *)this + 3) = v17;
        operator delete(v20);
      }
      _Unwind_Resume(v13);
    }
    v9 = (char *)operator new(v7);
    v10 = v9;
    *((_QWORD *)this + 14) = v9;
    *((_QWORD *)this + 13) = v9;
    *((_QWORD *)this + 15) = &v9[16 * (v7 >> 4)];
    v11 = (const void *)*((_QWORD *)a2 + 13);
    v12 = *((_QWORD *)a2 + 14) - (_QWORD)v11;
    if ( v12 > 0 )
    {
      memcpy(v9, v11, *((_QWORD *)a2 + 14) - (_QWORD)v11);
      *((_QWORD *)this + 14) = &v10[v12];
    }
  }
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
}


// Address: 0xfa9720 | Name: _ZN3RBX7Network27DeserializedNewInstanceItemD2Ev
void __fastcall RBX::Network::DeserializedNewInstanceItem::~DeserializedNewInstanceItem(
        RBX::Network::DeserializedNewInstanceItem *this)
{
  void *v2; // rdi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rax
  void *v8; // rdi

  *(_QWORD *)this = off_28873F0;
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    *((_QWORD *)this + 14) = v2;
    operator delete(v2);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 3);
    if ( v6 == v5 )
    {
      v8 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v7 = *(_QWORD *)(v6 - 112);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(v7 + 16))(v6 - 104);
        v6 -= 128;
      }
      while ( v5 != v6 );
      v8 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v5;
    operator delete(v8);
  }
}


// Address: 0xfa9800 | Name: _ZN3RBX7Network27DeserializedNewInstanceItemD0Ev
void __fastcall RBX::Network::DeserializedNewInstanceItem::~DeserializedNewInstanceItem(
        RBX::Network::DeserializedNewInstanceItem *this)
{
  RBX::Network::DeserializedNewInstanceItem::~DeserializedNewInstanceItem(this);
  operator delete(this);
}


// Address: 0xfa9820 | Name: _ZN3RBX7Network10Replicator32ResolveNewInstanceAtomicTreeItemD2Ev
void __fastcall RBX::Network::Replicator::ResolveNewInstanceAtomicTreeItem::~ResolveNewInstanceAtomicTreeItem(
        RBX::Network::Replicator::ResolveNewInstanceAtomicTreeItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Item = (int (**)(void))off_28873B0;
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xfa9860 | Name: _ZN3RBX7Network10Replicator32ResolveNewInstanceAtomicTreeItemD0Ev
void __fastcall RBX::Network::Replicator::ResolveNewInstanceAtomicTreeItem::~ResolveNewInstanceAtomicTreeItem(
        RBX::Network::Replicator::ResolveNewInstanceAtomicTreeItem *this)
{
  boost::detail::sp_counted_base *pi; // r14
  _QWORD *v2; // rax

  this->_vptr$Item = (int (**)(void))off_28873B0;
  pi = this->instance.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = (_QWORD *)**((_QWORD **)this - 1);
  *((_QWORD *)this - 1) = *v2;
  *v2 = (char *)this - 8;
}


// Address: 0xfa98d0 | Name: _ZN3RBX7Network44DeserializedResolveNewInstanceAtomicTreeItemD2Ev
void __fastcall RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem::~DeserializedResolveNewInstanceAtomicTreeItem(
        RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$DeserializedItem = (int (**)(void))off_2887498;
  pi = this->parent.pn.pi_;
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


// Address: 0xfa9950 | Name: _ZN3RBX7Network44DeserializedResolveNewInstanceAtomicTreeItemD0Ev
void __fastcall RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem::~DeserializedResolveNewInstanceAtomicTreeItem(
        RBX::Network::DeserializedResolveNewInstanceAtomicTreeItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$DeserializedItem = (int (**)(void))off_2887498;
  pi = this->parent.pn.pi_;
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
  operator delete(this);
}


// Address: 0xfa99e0 | Name: _ZN3RBX7Network10Replicator15NewInstanceItemD2Ev
void __fastcall RBX::Network::Replicator::NewInstanceItem::~NewInstanceItem(
        RBX::Network::Replicator::NewInstanceItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$Item = (int (**)(void))off_2887418;
  pi = this->streamCache.pn.pi_;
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


// Address: 0xfa9a60 | Name: _ZN3RBX7Network10Replicator15NewInstanceItemD0Ev
void __fastcall RBX::Network::Replicator::NewInstanceItem::~NewInstanceItem(
        RBX::Network::Replicator::NewInstanceItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  _QWORD *v3; // rax

  this->_vptr$Item = (int (**)(void))off_2887418;
  pi = this->streamCache.pn.pi_;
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


