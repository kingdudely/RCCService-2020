// Address: 0x1e57a20 | Name: _ZN3RBX10JointStageD2Ev
void __fastcall RBX::JointStage::~JointStage(RBX::JointStage *this)
{
  *(_QWORD *)this = off_29A0CC0;
  std::__tree<std::__value_type<RBX::Primitive *,RBX::Joint *>,std::__map_value_compare<RBX::Primitive *,std::__value_type<RBX::Primitive *,RBX::Joint *>,std::less<RBX::Primitive *>,true>,std::allocator<std::__value_type<RBX::Primitive *,RBX::Joint *>>>::destroy(
    (std::__tree<std::__value_type<RBX::Primitive *,RBX::Joint *>,std::__map_value_compare<RBX::Primitive *,std::__value_type<RBX::Primitive *,RBX::Joint *>,std::less<RBX::Primitive *>,true>,std::allocator<std::__value_type<RBX::Primitive *,RBX::Joint *> > > *)this
  + 3,
    *((std::__tree<std::__value_type<RBX::Primitive *,RBX::Joint *>,std::__map_value_compare<RBX::Primitive *,std::__value_type<RBX::Primitive *,RBX::Joint *>,std::less<RBX::Primitive *>,true>,std::allocator<std::__value_type<RBX::Primitive *,RBX::Joint *> > >::__node_pointer *)this
    + 10));
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
}


// Address: 0x1e57a50 | Name: _ZN3RBX10JointStageD0Ev
void __fastcall RBX::JointStage::~JointStage(RBX::JointStage *this)
{
  *(_QWORD *)this = off_29A0CC0;
  std::__tree<std::__value_type<RBX::Primitive *,RBX::Joint *>,std::__map_value_compare<RBX::Primitive *,std::__value_type<RBX::Primitive *,RBX::Joint *>,std::less<RBX::Primitive *>,true>,std::allocator<std::__value_type<RBX::Primitive *,RBX::Joint *>>>::destroy(
    (std::__tree<std::__value_type<RBX::Primitive *,RBX::Joint *>,std::__map_value_compare<RBX::Primitive *,std::__value_type<RBX::Primitive *,RBX::Joint *>,std::less<RBX::Primitive *>,true>,std::allocator<std::__value_type<RBX::Primitive *,RBX::Joint *> > > *)this
  + 3,
    *((std::__tree<std::__value_type<RBX::Primitive *,RBX::Joint *>,std::__map_value_compare<RBX::Primitive *,std::__value_type<RBX::Primitive *,RBX::Joint *>,std::less<RBX::Primitive *>,true>,std::allocator<std::__value_type<RBX::Primitive *,RBX::Joint *> > >::__node_pointer *)this
    + 10));
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  operator delete(this);
}


// Address: 0x1e57ae0 | Name: _ZN3RBX10JointStage20edgeHasPrimitiveHereEPNS_4EdgeEPNS_9PrimitiveE
bool __fastcall RBX::JointStage::edgeHasPrimitiveHere(RBX::JointStage *this, RBX::Edge *e, RBX::Primitive *p)
{
  return p && *((_QWORD *)p + 17) == *((_QWORD *)this + 3);
}


// Address: 0x1e57b40 | Name: _ZN3RBX10JointStage19visitAddedPrimitiveEPNS_9PrimitiveEPNS_5JointERNSt3__16vectorIS4_NS5_9allocatorIS4_EEEE
void __fastcall RBX::JointStage::visitAddedPrimitive(
        RBX::JointStage *this,
        RBX::Primitive *p,
        RBX::Joint *j,
        std::vector<RBX::Joint *> *jointsToPush)
{
  RBX::Primitive *prim0; // rax
  RBX::Joint **v5; // rax
  RBX::Joint *v6; // [rsp+0h] [rbp-8h] BYREF

  v6 = j;
  prim0 = j->prim0;
  if ( prim0 == p )
  {
    prim0 = j->prim1;
    if ( !prim0 )
      return;
  }
  else if ( !prim0 )
  {
    return;
  }
  if ( *((_QWORD *)prim0 + 17) == *((_QWORD *)this + 3) )
  {
    v5 = (RBX::Joint **)*((_QWORD *)jointsToPush + 1);
    if ( v5 == *((RBX::Joint ***)jointsToPush + 2) )
    {
      std::vector<RBX::Joint *>::__push_back_slow_path<RBX::Joint * const&>(jointsToPush, &v6);
    }
    else
    {
      *v5 = j;
      *((_QWORD *)jointsToPush + 1) += 8LL;
    }
  }
}


// Address: 0x1e57b90 | Name: _ZN3RBX10JointStage16onPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::JointStage::onPrimitiveAdded(RBX::JointStage *this, RBX::Primitive *p)
{
  char *v3; // rax
  char *v4; // r12
  char *v5; // rcx
  char *v6; // rcx
  __int64 v7; // rdx
  RBX::Joint *v8; // rax
  RBX::Primitive *prim0; // rcx
  char *v10; // rax
  char *v11; // rcx
  __int64 v12; // r12
  bool v13; // zf
  _QWORD *v14; // rdi
  unsigned __int64 v15; // rbp
  RBX::Joint *v16; // rbx
  RBX::Joint *__x; // [rsp+8h] [rbp-60h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  void *v19; // [rsp+20h] [rbp-48h]
  RBX::Primitive *left[7]; // [rsp+30h] [rbp-38h] BYREF

  RBX::IPipelined::putInStage((RBX::IPipelined *)p, (RBX::IStage *)this);
  RBX::GroundStage::onPrimitiveAdded(*((RBX::GroundStage **)this + 2), p);
  *(_OWORD *)ptr = 0;
  v19 = 0;
  v3 = (char *)*((_QWORD *)this + 10);
  v4 = (char *)this + 80;
  if ( v3 )
  {
    v4 = (char *)this + 80;
    v5 = (char *)*((_QWORD *)this + 10);
    do
    {
      if ( *((_QWORD *)v5 + 4) >= (unsigned __int64)p )
        v4 = v5;
      v5 = *(char **)&v5[8 * (*((_QWORD *)v5 + 4) < (unsigned __int64)p)];
    }
    while ( v5 );
  }
  while ( 1 )
  {
    v6 = (char *)this + 80;
    if ( v3 )
    {
      v6 = (char *)this + 80;
      do
      {
        v7 = 0;
        if ( *((_QWORD *)v3 + 4) > (unsigned __int64)p )
          v6 = v3;
        LOBYTE(v7) = *((_QWORD *)v3 + 4) <= (unsigned __int64)p;
        v3 = *(char **)&v3[8 * v7];
      }
      while ( v3 );
    }
    if ( v4 == v6 )
      break;
    v8 = (RBX::Joint *)*((_QWORD *)v4 + 5);
    __x = v8;
    prim0 = v8->prim0;
    if ( prim0 == p )
    {
      prim0 = v8->prim1;
      if ( !prim0 )
        goto LABEL_22;
    }
    else if ( !prim0 )
    {
      goto LABEL_22;
    }
    if ( *((_QWORD *)prim0 + 17) == *((_QWORD *)this + 3) )
    {
      if ( ptr[1] == v19 )
      {
        std::vector<RBX::Joint *>::__push_back_slow_path<RBX::Joint * const&>((std::vector<RBX::Joint *> *)ptr, &__x);
      }
      else
      {
        *(_QWORD *)ptr[1] = v8;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
LABEL_22:
    v10 = (char *)*((_QWORD *)v4 + 1);
    if ( v10 )
    {
      do
      {
        v11 = v10;
        v10 = *(char **)v10;
      }
      while ( v10 );
    }
    else
    {
      v11 = (char *)*((_QWORD *)v4 + 2);
      if ( *(char **)v11 != v4 )
      {
        v12 = (__int64)(v4 + 16);
        do
        {
          v11 = *(char **)(*(_QWORD *)v12 + 16LL);
          v13 = *(_QWORD *)v11 == *(_QWORD *)v12;
          v12 = *(_QWORD *)v12 + 16LL;
        }
        while ( !v13 );
      }
    }
    v3 = (char *)*((_QWORD *)this + 10);
    v4 = v11;
  }
  v14 = ptr[0];
  if ( ptr[1] != ptr[0] )
  {
    v15 = 0;
    do
    {
      v16 = (RBX::Joint *)v14[v15];
      __x = v16;
      left[0] = v16->prim0;
      RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *>::removePair(
        (RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *> *)this + 3,
        left,
        &__x);
      left[0] = __x->prim1;
      RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *>::removePair(
        (RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *> *)this + 3,
        left,
        &__x);
      (*(void (__fastcall **)(_QWORD, RBX::Joint *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), v16);
      ++v15;
      v14 = ptr[0];
    }
    while ( v15 < ((char *)ptr[1] - (char *)ptr[0]) >> 3 );
  }
  if ( v14 )
  {
    ptr[1] = v14;
    operator delete(v14);
  }
}


// Address: 0x1e57de0 | Name: _ZN3RBX10JointStage19removeJointFromHereEPNS_5JointE
void __fastcall RBX::JointStage::removeJointFromHere(RBX::JointStage *this, RBX::Joint *j)
{
  RBX::Primitive *left; // [rsp+8h] [rbp-20h] BYREF
  RBX::Joint *right[3]; // [rsp+10h] [rbp-18h] BYREF

  right[0] = j;
  left = j->prim0;
  RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *>::removePair(
    (RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *> *)this + 3,
    &left,
    right);
  left = right[0]->prim1;
  RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *>::removePair(
    (RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *> *)this + 3,
    &left,
    right);
}


// Address: 0x1e57e40 | Name: _ZN3RBX10JointStage19onPrimitiveRemovingEPNS_9PrimitiveE
void __fastcall RBX::JointStage::onPrimitiveRemoving(RBX::JointStage *this, RBX::Primitive *p)
{
  RBX::Joint *i; // rax
  RBX::IStage *currentStage; // rdi
  int v5; // ebx
  _QWORD *v6; // rax
  RBX::GroundStage **v7; // r15
  unsigned __int64 v8; // r12
  RBX::Joint *v9; // rbx
  RBX::Joint *prev; // [rsp+8h] [rbp-50h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  void *v12; // [rsp+20h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v12 = 0;
  for ( i = RBX::Primitive::getFirstJoint(p); ; i = RBX::Primitive::getNextJoint(p, prev) )
  {
    prev = i;
    if ( !i )
      break;
    if ( (*((unsigned int (__fastcall **)(RBX::Joint *))i->_vptr$IPipelined + 7))(i) )
    {
      if ( (*((unsigned int (__fastcall **)(RBX::Joint *))prev->_vptr$IPipelined + 7))(prev) != 26 )
      {
        if ( this )
        {
          currentStage = prev->currentStage;
          if ( currentStage )
          {
            v5 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
            if ( v5 > (*(int (__fastcall **)(RBX::JointStage *))(*(_QWORD *)this + 16LL))(this) )
            {
              if ( ptr[1] == v12 )
              {
                std::vector<RBX::Joint *>::__push_back_slow_path<RBX::Joint * const&>(
                  (std::vector<RBX::Joint *> *)ptr,
                  &prev);
              }
              else
              {
                *(_QWORD *)ptr[1] = prev;
                ptr[1] = (char *)ptr[1] + 8;
              }
            }
          }
        }
      }
    }
  }
  v6 = ptr[0];
  if ( ptr[1] == ptr[0] )
  {
    v7 = (RBX::GroundStage **)((char *)this + 16);
  }
  else
  {
    v7 = (RBX::GroundStage **)((char *)this + 16);
    v8 = 0;
    do
    {
      v9 = (RBX::Joint *)v6[v8];
      (*((void (__fastcall **)(RBX::GroundStage *, RBX::Joint *))(*v7)->_vptr$IStage + 4))(*v7, v9);
      RBX::JointStage::putJointHere(this, v9);
      ++v8;
      v6 = ptr[0];
    }
    while ( v8 < ((char *)ptr[1] - (char *)ptr[0]) >> 3 );
  }
  RBX::GroundStage::onPrimitiveRemoving(*v7, p);
  RBX::IPipelined::removeFromStage((RBX::IPipelined *)p, (RBX::IStage *)this);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1e57fc0 | Name: _ZN3RBX10JointStage12putJointHereEPNS_5JointE
void __fastcall RBX::JointStage::putJointHere(RBX::JointStage *this, RBX::Joint *j)
{
  RBX::Primitive *prim0; // rbx
  std::__tree_node_base<void *> *v3; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v4; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v5; // rcx
  std::__tree_node_base<void *> **v6; // rdx
  _QWORD *p_left; // rdx
  __int64 v8; // rcx
  RBX::Primitive *prim1; // rbx
  std::__tree_node_base<void *> *v10; // rax
  std::__tree_node_base<void *> **v11; // rcx
  std::__tree_node_base<void *> *v12; // rdx
  __int64 v13; // rdx

  prim0 = j->prim0;
  v3 = (std::__tree_node_base<void *> *)operator new(0x30u);
  v3[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0;
  v3[1].__right_ = (std::__tree_node_base<void *>::pointer)j;
  v4 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 80);
  v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    while ( 1 )
    {
      if ( v5[4].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0 )
      {
        p_left = &v5[1].__left_->__left_;
        if ( !p_left )
        {
          v6 = &v5[1].__left_;
          goto LABEL_9;
        }
      }
      else
      {
        p_left = &v5->__left_->__left_;
        if ( !v5->__left_ )
        {
          v6 = &v5->__left_;
          goto LABEL_9;
        }
      }
      v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
    }
  }
  v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 80);
  v6 = (std::__tree_node_base<void *> **)((char *)this + 80);
LABEL_9:
  *(_OWORD *)&v3->__left_ = 0;
  v3->__parent_ = v5;
  *v6 = v3;
  v8 = **((_QWORD **)this + 9);
  if ( v8 )
  {
    *((_QWORD *)this + 9) = v8;
    v3 = *v6;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*((std::__tree_node_base<void *> **)this + 10), v3);
  ++*((_QWORD *)this + 11);
  prim1 = j->prim1;
  v10 = (std::__tree_node_base<void *> *)operator new(0x30u);
  v10[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim1;
  v10[1].__right_ = (std::__tree_node_base<void *>::pointer)j;
  v11 = (std::__tree_node_base<void *> **)*((_QWORD *)this + 10);
  if ( !v11 )
  {
    v11 = (std::__tree_node_base<void *> **)((char *)this + 80);
    goto LABEL_19;
  }
  while ( v11[4] > (std::__tree_node_base<void *> *)prim1 )
  {
    v12 = *v11;
    if ( !*v11 )
    {
      v4 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v11;
      goto LABEL_19;
    }
LABEL_13:
    v11 = &v12->__left_;
  }
  v12 = v11[1];
  if ( v12 )
    goto LABEL_13;
  v4 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v11++;
LABEL_19:
  *(_OWORD *)&v10->__left_ = 0;
  v10->__parent_ = v4;
  *v11 = v10;
  v13 = **((_QWORD **)this + 9);
  if ( v13 )
  {
    *((_QWORD *)this + 9) = v13;
    v10 = *v11;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*((std::__tree_node_base<void *> **)this + 10), v10);
  ++*((_QWORD *)this + 11);
}


// Address: 0x1e58110 | Name: _ZN3RBX10JointStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::JointStage::onEdgeAdded(RBX::JointStage *this, RBX::Edge *e)
{
  RBX::Primitive *prim0; // rax
  __int64 v3; // rax
  RBX::Primitive *prim1; // rcx

  RBX::IPipelined::putInStage(e, (RBX::IStage *)this);
  if ( (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    || (prim0 = e->prim0) != 0
    && (v3 = *((_QWORD *)prim0 + 17), v3 == *((_QWORD *)this + 3))
    && (prim1 = e->prim1) != 0
    && *((_QWORD *)prim1 + 17) == v3 )
  {
    (*(void (__fastcall **)(_QWORD, RBX::Edge *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), e);
  }
  else
  {
    RBX::JointStage::putJointHere(this, (RBX::Joint *)e);
  }
}


// Address: 0x1e58180 | Name: _ZN3RBX10JointStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::JointStage::onEdgeRemoving(RBX::JointStage *this, RBX::Edge *e)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp
  RBX::Primitive *left; // [rsp+8h] [rbp-30h] BYREF
  RBX::Joint *right[5]; // [rsp+10h] [rbp-28h] BYREF

  if ( this
    && (currentStage = e->currentStage) != 0
    && (v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage),
        v4 > (*(int (__fastcall **)(RBX::JointStage *))(*(_QWORD *)this + 16LL))(this)) )
  {
    (*(void (__fastcall **)(_QWORD, RBX::Edge *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), e);
  }
  else
  {
    right[0] = (RBX::Joint *)e;
    left = e->prim0;
    RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *>::removePair(
      (RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *> *)this + 3,
      &left,
      right);
    left = right[0]->prim1;
    RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *>::removePair(
      (RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *> *)this + 3,
      &left,
      right);
  }
  RBX::IPipelined::removeFromStage(e, (RBX::IStage *)this);
}


// Address: 0x1e58390 | Name: _GLOBAL__sub_I_JointStage.cpp
void __cdecl GLOBAL__sub_I_JointStage_cpp()
{
  qword_2AB02D0 = (__int64)boost::system::generic_category();
  qword_2AB02D8 = (__int64)boost::system::generic_category();
  qword_2AB02E0 = (__int64)boost::system::system_category();
}


