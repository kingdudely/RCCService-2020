// Address: 0x1f10ac0 | Name: _ZN3RBX10LayoutNodeD2Ev
void __fastcall RBX::LayoutNode::~LayoutNode(RBX::LayoutNode *this)
{
  unsigned __int64 v1; // rdx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r12
  void *v8; // rdi
  volatile signed __int32 *v9; // rdi
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF

  *(_QWORD *)this = &off_29A38E0;
  v10 = 0;
  RBX::LayoutNode::setParent(this, (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v1, &v10));
  v3 = (volatile signed __int32 *)*((_QWORD *)&v10 + 1);
  if ( *((_QWORD *)&v10 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 4);
    if ( v6 == v5 )
    {
      v8 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v7 = *(volatile signed __int32 **)(v6 - 8);
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v6 -= 16;
      }
      while ( v5 != v6 );
      v8 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v5;
    operator delete(v8);
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1f10c00 | Name: _ZN3RBX10LayoutNode9setParentEN5boost10shared_ptrIS0_EE
void __fastcall RBX::LayoutNode::setParent(
        RBX::LayoutNode *this,
        boost::shared_ptr<RBX::LayoutNode> newParent,
        __m128 a3,
        __m128 a4)
{
  RBX::LayoutNode **px; // r14
  RBX::LayoutNode *v5; // r15
  volatile signed __int32 *v6; // r13
  signed __int32 v7; // eax
  RBX::LayoutNode *v8; // r12
  signed __int32 v9; // ett
  RBX::LayoutNode *v10; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v12; // rax
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // r15
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rbx
  volatile signed __int32 *v20; // r15
  std::vector<boost::shared_ptr<RBX::LayoutNode>>::const_iterator v21; // r14
  char v22; // al
  RBX::LayoutNode *v23; // rsi
  const boost::shared_ptr<RBX::LayoutNode> *v24; // r15
  __int64 v25; // r14
  __int64 v26; // r14
  unsigned __int64 v27; // rbx
  const boost::shared_ptr<RBX::LayoutNode> *v28; // rbp
  boost::detail::sp_counted_base *v29; // rbp
  RBX::LayoutNode *v30; // rsi
  const boost::shared_ptr<RBX::LayoutNode> *v31; // r15
  __int64 v32; // r14
  __int64 v33; // r14
  unsigned __int64 v34; // rbx
  const boost::shared_ptr<RBX::LayoutNode> *v35; // rbp
  RBX::LayoutNode *v36; // rsi
  const boost::shared_ptr<RBX::LayoutNode> *v37; // r15
  __int64 v38; // r14
  __int64 v39; // r14
  unsigned __int64 v40; // rbx
  const boost::shared_ptr<RBX::LayoutNode> *v41; // rbp
  RBX::LayoutNode *v42; // rbp
  boost::detail::sp_counted_base *v43; // rbx
  volatile signed __int32 *v44; // rbx
  volatile signed __int32 *v45; // rdi
  boost::detail::sp_counted_base *v46; // rbp
  std::runtime_error *exception; // rbx
  std::runtime_error *v48; // r15
  boost::detail::sp_counted_base *v49; // [rsp+8h] [rbp-50h]
  RBX::LayoutNode **v50; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::LayoutNode> a; // [rsp+10h] [rbp-48h] BYREF
  RBX::LayoutNode *v52; // [rsp+20h] [rbp-38h]

  if ( *(RBX::LayoutNode **)newParent.px == this )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Attempted to parent a LayoutNode to itself");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = (RBX::LayoutNode **)newParent.px;
  v5 = this;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    v8 = 0;
    while ( v7 )
    {
      v9 = v7;
      v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
      if ( v9 == v7 )
      {
        v8 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
        goto LABEL_9;
      }
    }
  }
  else
  {
    v8 = 0;
  }
  v6 = 0;
LABEL_9:
  v10 = *(RBX::LayoutNode **)newParent.px;
  if ( *(RBX::LayoutNode **)newParent.px != v8 )
  {
    if ( !v8 )
      goto LABEL_56;
    if ( v10 )
    {
      pi = (boost::detail::sp_counted_base *)*((_QWORD *)newParent.px + 1);
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      while ( 1 )
      {
        v12 = *((_QWORD *)v10 + 12);
        if ( !v12 )
          goto LABEL_31;
        newParent.pn.pi_ = pi;
        pi = (boost::detail::sp_counted_base *)*((_QWORD *)v10 + 12);
        v13 = *(_DWORD *)(v12 + 8);
        do
        {
          if ( !v13 )
          {
            pi = newParent.pn.pi_;
            goto LABEL_31;
          }
          v14 = v13;
          v13 = _InterlockedCompareExchange(&pi->use_count_, v13 + 1, v13);
        }
        while ( v14 != v13 );
        v10 = (RBX::LayoutNode *)*((_QWORD *)v10 + 11);
        if ( !v10 )
          break;
        if ( v10 == this )
        {
          v48 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(v48, "Attempted to make a LayoutNode an ancestor of itself");
          __cxa_throw(
            v48,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        if ( newParent.pn.pi_ )
        {
          if ( !_InterlockedSub(&newParent.pn.pi_->use_count_, 1u) )
          {
            v49 = newParent.pn.pi_;
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))newParent.pn.pi_->_vptr$sp_counted_base + 2))(newParent.pn.pi_);
            if ( !_InterlockedSub(&v49->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
          }
        }
        if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( !pi || _InterlockedSub(&pi->use_count_, 1u) )
      {
        pi = newParent.pn.pi_;
        if ( !newParent.pn.pi_ )
          goto LABEL_35;
      }
      else
      {
        v46 = newParent.pn.pi_;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          pi = v46;
LABEL_31:
          if ( !pi )
            goto LABEL_35;
          goto LABEL_32;
        }
        pi = v46;
        if ( !v46 )
          goto LABEL_35;
      }
LABEL_32:
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LayoutNode>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          newParent.px,
          newParent.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
LABEL_35:
    v15 = *((_QWORD *)v8 + 3);
    v16 = *((_QWORD *)v8 + 4);
    if ( v15 == v16 )
    {
LABEL_55:
      newParent.px = &dword_0 + 1;
      RBX::LayoutNode::setLayoutDirty(v8, 1);
      v10 = *px;
LABEL_56:
      if ( !v10 )
      {
LABEL_92:
        *((_QWORD *)v5 + 11) = v10;
        v44 = (volatile signed __int32 *)px[1];
        v45 = (volatile signed __int32 *)*((_QWORD *)v5 + 12);
        if ( v44 != v45 )
        {
          if ( v44 )
          {
            _InterlockedAdd(v44 + 3, 1u);
            v45 = (volatile signed __int32 *)*((_QWORD *)v5 + 12);
          }
          if ( v45 && !_InterlockedSub(v45 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::LayoutNode>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v45 + 24LL))(
              v45,
              newParent.px,
              newParent.pn.pi_);
          *((_QWORD *)v5 + 12) = v44;
        }
        newParent.px = &dword_0 + 1;
        RBX::LayoutNode::setLayoutDirty(v5, 1);
        goto LABEL_100;
      }
      v50 = px;
      v21.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::LayoutNode> *>::iterator_type)*((_QWORD *)v10 + 4);
      v22 = *((_BYTE *)v10 + 177);
      switch ( v22 )
      {
        case 1:
          v36 = v5;
          v37 = (const boost::shared_ptr<RBX::LayoutNode> *)*((_QWORD *)v10 + 3);
          v52 = v36;
          RBX::shared_from<RBX::LayoutNode>(&a, v36);
          v38 = (char *)v21.__i - (char *)v37;
          if ( v38 )
          {
            v39 = v38 >> 4;
            v40 = v39;
            do
            {
              v40 = (__int64)(v39 + (v40 >> 63)) >> 1;
              v41 = &v37[v40];
              if ( !RBX::sortLayoutOrder(&a, v41) )
              {
                v40 = v39 + ~v40;
                v37 = v41 + 1;
              }
              v39 = v40;
            }
            while ( v40 );
          }
          v21.__i = v37;
          v29 = a.pn.pi_;
          v5 = v52;
          if ( !a.pn.pi_ )
            goto LABEL_87;
          if ( _InterlockedSub(&a.pn.pi_->use_count_, 1u) )
            goto LABEL_87;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
          if ( _InterlockedSub(&v29->weak_count_, 1u) )
            goto LABEL_87;
          break;
        case 2:
          v30 = v5;
          v31 = (const boost::shared_ptr<RBX::LayoutNode> *)*((_QWORD *)v10 + 3);
          v52 = v30;
          RBX::shared_from<RBX::LayoutNode>(&a, v30);
          v32 = (char *)v21.__i - (char *)v31;
          if ( v32 )
          {
            v33 = v32 >> 4;
            v34 = v33;
            do
            {
              v34 = (__int64)(v33 + (v34 >> 63)) >> 1;
              v35 = &v31[v34];
              if ( !RBX::sortName(&a, v35) )
              {
                v34 = v33 + ~v34;
                v31 = v35 + 1;
              }
              v33 = v34;
            }
            while ( v34 );
          }
          v21.__i = v31;
          v29 = a.pn.pi_;
          v5 = v52;
          if ( !a.pn.pi_ )
            goto LABEL_87;
          if ( _InterlockedSub(&a.pn.pi_->use_count_, 1u) )
            goto LABEL_87;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
          if ( _InterlockedSub(&v29->weak_count_, 1u) )
            goto LABEL_87;
          break;
        case 3:
          v23 = v5;
          v24 = (const boost::shared_ptr<RBX::LayoutNode> *)*((_QWORD *)v10 + 3);
          v52 = v23;
          RBX::shared_from<RBX::LayoutNode>(&a, v23);
          v25 = (char *)v21.__i - (char *)v24;
          if ( v25 )
          {
            v26 = v25 >> 4;
            v27 = v26;
            do
            {
              v27 = (__int64)(v26 + (v27 >> 63)) >> 1;
              v28 = &v24[v27];
              if ( !RBX::sortCustomSortOrder(&a, v28) )
              {
                v27 = v26 + ~v27;
                v24 = v28 + 1;
              }
              v26 = v27;
            }
            while ( v27 );
          }
          v21.__i = v24;
          v29 = a.pn.pi_;
          v5 = v52;
          if ( !a.pn.pi_ )
            goto LABEL_87;
          if ( _InterlockedSub(&a.pn.pi_->use_count_, 1u) )
            goto LABEL_87;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
          if ( _InterlockedSub(&v29->weak_count_, 1u) )
            goto LABEL_87;
          break;
        default:
          goto LABEL_87;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
LABEL_87:
      v42 = *v50;
      RBX::shared_from<RBX::LayoutNode>(&a, v5);
      std::vector<boost::shared_ptr<RBX::LayoutNode>>::insert((RBX::LayoutNode *)((char *)v42 + 24), v21, &a);
      v43 = a.pn.pi_;
      px = v50;
      if ( a.pn.pi_ )
      {
        if ( !_InterlockedSub(&a.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
          if ( !_InterlockedSub(&v43->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
        }
      }
      (*(void (__fastcall **)(RBX::LayoutNode *, RBX::LayoutNode *))(*(_QWORD *)*v50 + 16LL))(*v50, v5);
      newParent.px = &dword_0 + 1;
      RBX::LayoutNode::setLayoutDirty(*v50, 1);
      v10 = *v50;
      goto LABEL_92;
    }
    while ( *(RBX::LayoutNode **)v15 != this )
    {
      v15 += 16;
      if ( v16 == v15 )
        goto LABEL_55;
    }
    (*(void (__fastcall **)(RBX::LayoutNode *, RBX::LayoutNode *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 24LL))(
      v8,
      this,
      newParent.pn.pi_);
    v17 = *((_QWORD *)v8 + 4) - 16LL;
    if ( v17 == v15 )
    {
      v19 = v15 + 16;
    }
    else
    {
      a4 = 0;
      do
      {
        a3 = *(__m128 *)(v15 + 16);
        *(__m128 *)(v15 + 16) = a4;
        v18 = *(volatile signed __int32 **)(v15 + 8);
        *(__m128 *)v15 = a3;
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            a4 = 0;
            if ( !_InterlockedSub(v18 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v18 + 24LL))(
                v18,
                *(double *)a3.m128_u64,
                0.0);
              a4 = 0;
            }
          }
        }
        v15 += 16;
      }
      while ( v17 != v15 );
      v19 = *((_QWORD *)v8 + 4);
      if ( v19 == v15 )
        goto LABEL_54;
    }
    do
    {
      v20 = *(volatile signed __int32 **)(v19 - 8);
      if ( v20 )
      {
        if ( !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v20 + 16LL))(
            v20,
            *(double *)a3.m128_u64,
            *(double *)a4.m128_u64);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      v19 -= 16;
    }
    while ( v15 != v19 );
LABEL_54:
    *((_QWORD *)v8 + 4) = v15;
    v5 = this;
    px = (RBX::LayoutNode **)newParent.px;
    goto LABEL_55;
  }
LABEL_100:
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::LayoutNode>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        newParent.px,
        newParent.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
}


// Address: 0x1f11470 | Name: _ZN3RBX10LayoutNodeD0Ev
void __fastcall __noreturn RBX::LayoutNode::~LayoutNode(RBX::LayoutNode *this)
{
  BUG();
}


// Address: 0x1f11480 | Name: _ZN3RBX10LayoutNode14setLayoutDirtyEb
void __fastcall RBX::LayoutNode::setLayoutDirty(RBX::LayoutNode *this, bool value)
{
  unsigned int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // al
  volatile signed __int32 *v6; // r14
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  RBX::LayoutNode *v9; // rdi

  LOBYTE(v2) = *((_BYTE *)this + 176);
  if ( (value ^ ((unsigned __int8)(v2 & 2) >> 1)) == 1 )
  {
    v4 = v2;
    LOBYTE(v4) = v2 & 0xFD;
    v5 = v2 | 2;
    if ( !value )
      v5 = v4;
    *((_BYTE *)this + 176) = v5;
    if ( value )
    {
      (*(void (__fastcall **)(RBX::LayoutNode *, bool, __int64, __int64))(*(_QWORD *)this + 88LL))(this, value, v3, v4);
      v6 = (volatile signed __int32 *)*((_QWORD *)this + 12);
      if ( v6 )
      {
        v7 = *((_DWORD *)v6 + 2);
        while ( v7 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
          if ( v8 == v7 )
          {
            v9 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
            if ( v9 )
              RBX::LayoutNode::setDescendantDirty(v9, 1);
            if ( !_InterlockedSub(v6 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
            return;
          }
        }
      }
    }
  }
}


// Address: 0x1f11560 | Name: _ZN3RBX10LayoutNode18setDescendantDirtyEb
void __fastcall RBX::LayoutNode::setDescendantDirty(RBX::LayoutNode *this, bool value)
{
  char v2; // al
  char v3; // cl
  char v4; // al
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::LayoutNode *v8; // rdi

  v2 = *((_BYTE *)this + 176);
  if ( (value ^ ((unsigned __int8)(v2 & 0x10) >> 4)) == 1 )
  {
    v3 = v2 & 0xEF;
    v4 = v2 | 0x10;
    if ( !value )
      v4 = v3;
    *((_BYTE *)this + 176) = v4;
    if ( value )
    {
      v5 = (volatile signed __int32 *)*((_QWORD *)this + 12);
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 2);
        while ( v6 )
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
          if ( v7 == v6 )
          {
            v8 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
            if ( v8 )
              RBX::LayoutNode::setDescendantDirty(v8, 1);
            if ( !_InterlockedSub(v5 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
              if ( !_InterlockedSub(v5 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
            }
            return;
          }
        }
      }
    }
  }
}


// Address: 0x1f11630 | Name: _ZN3RBX10LayoutNode25parentLayoutSizingChangedEv
void __fastcall RBX::LayoutNode::parentLayoutSizingChanged(RBX::LayoutNode *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::LayoutNode *v4; // rdi

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
        if ( v4 )
          RBX::LayoutNode::setLayoutDirty(v4, 1);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x1f116d0 | Name: _ZN3RBX10LayoutNode26layoutShouldProcessChangedEv
void __fastcall RBX::LayoutNode::layoutShouldProcessChanged(RBX::LayoutNode *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // r15
  _QWORD *v5; // r12
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 v8; // al

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *((_QWORD *)this + 11);
        if ( v4 )
        {
          v5 = (_QWORD *)*((_QWORD *)this + 13);
          if ( v5
            && (v6 = v5[3],
                DescriptorPtr = Class_getDescriptorPtr(0),
                *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
          {
            v8 = (*(__int64 (__fastcall **)(_QWORD *))(*v5 + 408LL))(v5);
          }
          else
          {
            v8 = 0;
          }
          (*(void (__fastcall **)(__int64, RBX::LayoutNode *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, this, v8);
        }
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x1f117d0 | Name: _ZNK3RBX10LayoutNode19layoutShouldProcessEv
bool __fastcall RBX::LayoutNode::layoutShouldProcess(const RBX::LayoutNode *this)
{
  _QWORD *v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool result; // al

  v1 = (_QWORD *)*((_QWORD *)this + 13);
  result = v1
        && (v2 = v1[3],
            DescriptorPtr = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
        && (*(bool (__fastcall **)(_QWORD *))(*v1 + 408LL))(v1);
  return result;
}


// Address: 0x1f11830 | Name: _ZN3RBX10LayoutNode16setViewportDirtyEb
void __fastcall RBX::LayoutNode::setViewportDirty(RBX::LayoutNode *this, bool value)
{
  unsigned int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // al
  volatile signed __int32 *v6; // r14
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  RBX::LayoutNode *v9; // rdi

  LOBYTE(v2) = *((_BYTE *)this + 176);
  if ( (value ^ v2 & 1) == 1 )
  {
    v4 = v2;
    LOBYTE(v4) = v2 & 0xFE;
    v5 = v2 | 1;
    if ( !value )
      v5 = v4;
    *((_BYTE *)this + 176) = v5;
    if ( value )
    {
      (*(void (__fastcall **)(RBX::LayoutNode *, bool, __int64, __int64))(*(_QWORD *)this + 96LL))(this, value, v3, v4);
      v6 = (volatile signed __int32 *)*((_QWORD *)this + 12);
      if ( v6 )
      {
        v7 = *((_DWORD *)v6 + 2);
        while ( v7 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
          if ( v8 == v7 )
          {
            v9 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
            if ( v9 )
              RBX::LayoutNode::setDescendantDirty(v9, 1);
            if ( !_InterlockedSub(v6 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
            return;
          }
        }
      }
    }
  }
}


// Address: 0x1f11910 | Name: _ZN3RBX10LayoutNode30parentLayoutPositioningChangedEv
void __fastcall RBX::LayoutNode::parentLayoutPositioningChanged(RBX::LayoutNode *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::LayoutNode *v4; // rdi

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
        if ( v4 )
          RBX::LayoutNode::setViewportDirty(v4, 1);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x1f11a60 | Name: _ZN3RBX10LayoutNode19setRelativeRotationEf
void __fastcall RBX::LayoutNode::setRelativeRotation(RBX::LayoutNode *this, float a2, float value)
{
  if ( *((float *)this + 43) != a2 )
  {
    *((float *)this + 43) = a2;
    RBX::LayoutNode::setViewportDirty(this, 1);
  }
}


// Address: 0x1f11c00 | Name: _ZN3RBX10LayoutNode14updateClipRectERN3G3D6Rect2DE
bool __fastcall RBX::LayoutNode::updateClipRect(RBX::LayoutNode *this, RBX::Rect2D *out)
{
  double v2; // xmm1_8
  double v3; // xmm0_8
  float v4; // xmm2_4
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rbp
  __m128 v9; // xmm3
  __m128 v10; // xmm4
  float v11; // xmm5_4
  char v12; // r13
  const RBX::GuiBase2d *v13; // rbx
  __m128 v14; // xmm0
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128i v17; // xmm6
  __m128 v18; // xmm7
  float v19; // xmm1_4
  float v20; // xmm5_4
  float v21; // xmm2_4
  __m128 v22; // xmm6
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 v26; // xmm1
  __m128 v27; // xmm2
  __m128 v28; // xmm2
  __m128 v29; // xmm1
  __m128 v30; // xmm0
  RBX::Rect2D v31; // xmm1
  _QWORD *v32; // rbx
  __int64 v33; // rbp
  __int64 v34; // r12
  RBX::Reflection::ClassDescriptor *v35; // rax
  __int64 v36; // rbp
  __int64 v37; // r12
  RBX::Reflection::ClassDescriptor *v38; // rax
  __m128 v39; // xmm2
  __m128 v40; // xmm0
  __m128 v41; // xmm1
  __m128 v42; // xmm2
  __m128 v43; // xmm0
  __m128 v44; // xmm1
  __m128 v45; // xmm3
  __m128 v46; // xmm4
  __m128 v47; // xmm2
  __m128 v48; // xmm0
  __m128 v49; // xmm1
  __m128 v50; // xmm2
  __m128 v51; // xmm1
  float v52; // xmm0_4
  float v54; // [rsp+Ch] [rbp-8Ch]
  __m128 v55; // [rsp+10h] [rbp-88h]
  __m128 v56; // [rsp+20h] [rbp-78h]
  unsigned __int32 v57; // [rsp+20h] [rbp-78h]
  __m128 v58; // [rsp+30h] [rbp-68h]
  G3D::Vector2 v59[2]; // [rsp+48h] [rbp-50h] BYREF

  *(_QWORD *)&v3 = *((unsigned int *)this + 12);
  v4 = 0.0;
  if ( *(float *)&v3 != 0.0 )
    return 0;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = *((_QWORD *)this + 11);
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          v4 = 0.0;
          if ( !_InterlockedSub(v5 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double, double))(*(_QWORD *)v5 + 24LL))(
              v5,
              v3,
              v2,
              0.0);
            v4 = 0.0;
          }
        }
        if ( v8 )
        {
          v9 = (__m128)*(unsigned int *)(v8 + 68);
          v10 = (__m128)*(unsigned int *)(v8 + 72);
          v11 = *(float *)(v8 + 76);
          if ( v9.m128_f32[0] != *(float *)&xmmword_2AB7400
            || v10.m128_f32[0] != *((float *)&xmmword_2AB7400 + 1)
            || v11 != *((float *)&xmmword_2AB7400 + 2)
            || *(float *)(v8 + 80) != *((float *)&xmmword_2AB7400 + 3) )
          {
            v4 = *(float *)(v8 + 80);
            v12 = 1;
            goto LABEL_15;
          }
        }
        break;
      }
    }
  }
  v12 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0.0;
LABEL_15:
  v13 = (const RBX::GuiBase2d *)*((_QWORD *)this + 13);
  v14 = (__m128)0x3F800000u;
  if ( v13 )
  {
    descriptor = v13->descriptor;
    v56 = v10;
    v54 = v11;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v14 = (__m128)0x3F800000u;
    v11 = v54;
    v10 = v56;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v14.m128_f32[0] = RBX::GuiBase2d::getSelfGroupScale(v13);
      v11 = v54;
      v10 = v56;
    }
  }
  v57 = v14.m128_i32[0];
  v17 = (__m128i)*((unsigned __int64 *)this + 14);
  v18 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 19), (__m128)*((unsigned __int64 *)this + 15));
  v9.m128_f32[0] = v9.m128_f32[0] - *(float *)v17.m128i_i32;
  v19 = *(float *)_mm_shuffle_epi32(v17, 229).m128i_i32;
  v10.m128_f32[0] = v10.m128_f32[0] - v19;
  v20 = v11 - *(float *)v17.m128i_i32;
  v21 = v4 - v19;
  v22 = v9;
  v22.m128_f32[0] = fminf(v9.m128_f32[0], v20);
  v23 = v10;
  v23.m128_f32[0] = fminf(v10.m128_f32[0], v21);
  v9.m128_f32[0] = fmaxf(v9.m128_f32[0], v20);
  v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v21);
  *(__m128 *)&v59[0].x = _mm_movelh_ps(_mm_unpacklo_ps(v22, v23), _mm_unpacklo_ps(v9, v10));
  *(G3D::Vector2 *)v14.m128_f32 = G3D::Vector2::operator/(v59, v23.m128_f32[0]);
  v58 = v14;
  v24 = (__m128)v57;
  *(G3D::Vector2 *)v24.m128_f32 = G3D::Vector2::operator/(&v59[1], v23.m128_f32[0]);
  v25 = _mm_cmplt_ps(_mm_movelh_ps(v58, v24), _mm_movelh_ps(v24, v58));
  v26 = _mm_add_ps(
          _mm_or_ps(_mm_andnot_ps(v25, _mm_movelh_ps(v24, v24)), _mm_and_ps(_mm_movelh_ps(v58, v58), v25)),
          _mm_movelh_ps(v18, v18));
  v27 = _mm_cmplt_ps(v26, (__m128)_mm_shuffle_pd((__m128d)v26, (__m128d)v26, 1));
  v28 = _mm_sub_ps(
          _mm_or_ps(_mm_andnot_ps(v27, _mm_movehl_ps(v26, v26)), _mm_and_ps(_mm_movelh_ps(v26, v26), v27)),
          (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)((char *)this + 136)), 68));
  v29 = _mm_cmplt_ps(v28, (__m128)_mm_shuffle_pd((__m128d)v28, (__m128d)v28, 1));
  v30 = _mm_and_ps(_mm_movelh_ps(v28, v28), v29);
  v31 = (RBX::Rect2D)_mm_or_ps(_mm_andnot_ps(v29, _mm_movehl_ps(v28, v28)), v30);
  v32 = (_QWORD *)*((_QWORD *)this + 13);
  if ( !v32 )
  {
LABEL_36:
    if ( v12 )
    {
LABEL_41:
      *out = v31;
      return 1;
    }
    return 0;
  }
  v55 = (__m128)v31;
  v33 = v32[3];
  v34 = 0;
  v35 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v33 + 726) - (unsigned int)*((unsigned __int16 *)v35 + 363) > *((unsigned __int16 *)v35
                                                                                           + 364) )
    v32 = 0;
  v36 = *((_QWORD *)this + 13);
  if ( v36 )
  {
    v37 = *(_QWORD *)(v36 + 24);
    v38 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v37 + 726) - (unsigned int)*((unsigned __int16 *)v38 + 363) > *((unsigned __int16 *)v38
                                                                                             + 364) )
      v36 = 0;
    v34 = v36;
  }
  if ( !v32 || !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*v32 + 392LL))(v32) )
  {
    if ( v34
      && (*(unsigned __int8 (__fastcall **)(__int64, double, double))(*(_QWORD *)v34 + 392LL))(
           v34,
           *(double *)v30.m128_u64,
           *(double *)&v31.min) )
    {
      v51 = _mm_add_ps((__m128)0LL, (__m128)*((unsigned __int64 *)this + 19));
      v52 = _mm_shuffle_ps(v51, v51, 229).m128_f32[0];
      *(__m128i *)out = _mm_and_si128(
                          _mm_srai_epi32(
                            _mm_slli_epi32(
                              _mm_insert_epi16(
                                _mm_insert_epi16(
                                  _mm_insert_epi16(_mm_cvtsi32_si128(v51.m128_f32[0] < 0.0), v52 < 0.0, 2),
                                  v51.m128_f32[0] > 0.0,
                                  4),
                                v52 > 0.0,
                                6),
                              0x1Fu),
                            0x1Fu),
                          (__m128i)_mm_movelh_ps(v51, v51));
      return 1;
    }
    goto LABEL_36;
  }
  v59[0] = *(G3D::Vector2 *)((char *)this + 152);
  *(double *)v30.m128_u64 = (*(double (__fastcall **)(_QWORD *, G3D::Vector2 *))(*v32 + 544LL))(v32, v59);
  v39 = (__m128)*((unsigned __int64 *)this + 17);
  v40 = _mm_sub_ps(v30, v39);
  v41 = _mm_sub_ps((__m128)v31, v39);
  v42 = _mm_min_ps(v40, v41);
  v43 = _mm_max_ps(v40, v41);
  *(__m128 *)out = _mm_movelh_ps(v42, v43);
  if ( v12 )
  {
    v44 = 0;
    if ( _mm_shuffle_ps(v43, v43, 229).m128_f32[0] <= _mm_shuffle_ps(v55, v55, 229).m128_f32[0]
      || v43.m128_f32[0] <= v55.m128_f32[0]
      || (v45 = _mm_movehl_ps(v55, v55), v45.m128_f32[0] <= v42.m128_f32[0]) )
    {
      v46 = 0;
    }
    else
    {
      v46 = 0;
      if ( _mm_shuffle_ps(v55, v55, 231).m128_f32[0] > _mm_shuffle_ps(v42, v42, 229).m128_f32[0] )
      {
        v47 = _mm_max_ps(v42, v55);
        v48 = _mm_min_ps(v43, v45);
        v49 = _mm_min_ps(v47, v48);
        v44 = _mm_shuffle_ps(v49, v49, 212);
        v50 = _mm_max_ps(v47, v48);
        v46 = _mm_shuffle_ps(v50, v50, 212);
      }
    }
    v31 = (RBX::Rect2D)_mm_shuffle_ps(v44, v46, 136);
    goto LABEL_41;
  }
  return 1;
}


// Address: 0x1f12080 | Name: _ZN3RBX10LayoutNode15getSelfGuiScaleEv
float __fastcall RBX::LayoutNode::getSelfGuiScale(RBX::LayoutNode *this)
{
  const RBX::GuiBase2d *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (const RBX::GuiBase2d *)*((_QWORD *)this + 13);
  if ( v1
    && (descriptor = v1->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return RBX::GuiBase2d::getSelfGroupScale(v1);
  }
  else
  {
    return 1.0;
  }
}


// Address: 0x1f120e0 | Name: _ZN3RBX10LayoutNode11getInstanceEv
RBX::Instance *__fastcall RBX::LayoutNode::getInstance(RBX::LayoutNode *this)
{
  return (RBX::Instance *)*((_QWORD *)this + 13);
}


// Address: 0x1f12120 | Name: _ZN3RBX10LayoutNode12sortChildrenEv
void __fastcall RBX::LayoutNode::sortChildren(RBX::LayoutNode *this)
{
  bool (*v1)(const boost::shared_ptr<RBX::LayoutNode> *, const boost::shared_ptr<RBX::LayoutNode> *); // rax
  char v2; // al
  std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *> v3; // r14
  std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *> v4; // r15
  unsigned __int64 v5; // rbx
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>,true>::value_type *v6; // r12
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>,true>::value_type *v7; // rax
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>,true>::value_type *v8; // rax
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>,true>::value_type *v9; // rax
  bool (*v10)(const boost::shared_ptr<RBX::LayoutNode> *, const boost::shared_ptr<RBX::LayoutNode> *); // [rsp+0h] [rbp-38h] BYREF

  v10 = v1;
  v2 = *((_BYTE *)this + 177);
  switch ( v2 )
  {
    case 3:
      v3.__i = (std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>::iterator_type)*((_QWORD *)this + 3);
      v4.__i = (std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>::iterator_type)*((_QWORD *)this + 4);
      v10 = RBX::sortCustomSortOrder;
      if ( (char *)v4.__i - (char *)v3.__i <= 0 )
      {
        v6 = 0;
        v5 = 0;
      }
      else
      {
        v5 = v4.__i - v3.__i;
        v6 = 0;
        while ( 1 )
        {
          v8 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>,true>::value_type *)operator new(16 * v5, (const std::nothrow_t *)&std::nothrow);
          if ( v8 )
            break;
          v5 >>= 1;
          if ( !v5 )
          {
            v5 = 0;
            goto LABEL_25;
          }
        }
        v6 = v8;
      }
      break;
    case 2:
      v3.__i = (std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>::iterator_type)*((_QWORD *)this + 3);
      v4.__i = (std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>::iterator_type)*((_QWORD *)this + 4);
      v10 = RBX::sortName;
      if ( (char *)v4.__i - (char *)v3.__i <= 0 )
      {
        v6 = 0;
        v5 = 0;
      }
      else
      {
        v5 = v4.__i - v3.__i;
        v6 = 0;
        while ( 1 )
        {
          v9 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>,true>::value_type *)operator new(16 * v5, (const std::nothrow_t *)&std::nothrow);
          if ( v9 )
            break;
          v5 >>= 1;
          if ( !v5 )
          {
            v5 = 0;
            goto LABEL_25;
          }
        }
        v6 = v9;
      }
      break;
    case 1:
      v3.__i = (std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>::iterator_type)*((_QWORD *)this + 3);
      v4.__i = (std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>::iterator_type)*((_QWORD *)this + 4);
      v10 = RBX::sortLayoutOrder;
      if ( (char *)v4.__i - (char *)v3.__i <= 0 )
      {
        v6 = 0;
        v5 = 0;
      }
      else
      {
        v5 = v4.__i - v3.__i;
        v6 = 0;
        while ( 1 )
        {
          v7 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode> *>,true>::value_type *)operator new(16 * v5, (const std::nothrow_t *)&std::nothrow);
          if ( v7 )
            break;
          v5 >>= 1;
          if ( !v5 )
          {
            v5 = 0;
            goto LABEL_25;
          }
        }
        v6 = v7;
      }
      break;
    default:
      return;
  }
LABEL_25:
  std::__stable_sort<bool (*&)(boost::shared_ptr<RBX::LayoutNode> const&,boost::shared_ptr<RBX::LayoutNode> const&),std::__wrap_iter<boost::shared_ptr<RBX::LayoutNode>*>>(
    v3,
    v4,
    &v10,
    v4.__i - v3.__i,
    v6,
    v5);
  if ( v6 )
    operator delete(v6);
}


// Address: 0x1f12330 | Name: _ZN3RBXL15sortLayoutOrderERKN5boost10shared_ptrINS_10LayoutNodeEEES5_
bool __fastcall RBX::sortLayoutOrder(
        const boost::shared_ptr<RBX::LayoutNode> *a,
        const boost::shared_ptr<RBX::LayoutNode> *b)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rbx
  __int64 v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  bool result; // al

  if ( a->px && (v2 = *((_QWORD *)a->px + 13)) != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v2 = 0;
  }
  else
  {
    v2 = 0;
  }
  if ( b->px )
  {
    v5 = *((_QWORD *)b->px + 13);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 24);
      v7 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7
                                                                                             + 364) )
        v5 = 0;
      if ( !v2 )
        goto LABEL_15;
LABEL_14:
      result = 1;
      if ( !v5 )
        return result;
      goto LABEL_15;
    }
  }
  v5 = 0;
  if ( v2 )
    goto LABEL_14;
LABEL_15:
  result = 0;
  if ( v2 )
  {
    if ( v5 )
      return *(_DWORD *)(v2 + 592) < *(_DWORD *)(v5 + 592);
  }
  return result;
}


// Address: 0x1f12400 | Name: _ZN3RBXL8sortNameERKN5boost10shared_ptrINS_10LayoutNodeEEES5_
bool __fastcall RBX::sortName(const boost::shared_ptr<RBX::LayoutNode> *a, const boost::shared_ptr<RBX::LayoutNode> *b)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rbx
  __int64 v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  _BOOL4 v8; // eax
  unsigned __int8 *v9; // rdi
  unsigned __int8 *v10; // rsi
  unsigned __int64 v11; // rax
  size_t v12; // r14
  unsigned __int64 v13; // rcx
  size_t v14; // rbx
  size_t v15; // rdx
  const void *v16; // rdi
  const void *v17; // rsi
  unsigned int v18; // eax

  if ( a->px && (v2 = *((_QWORD *)a->px + 13)) != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v2 = 0;
  }
  else
  {
    v2 = 0;
  }
  if ( !b->px || (v5 = *((_QWORD *)b->px + 13)) == 0 )
  {
    v5 = 0;
    if ( !v2 )
      goto LABEL_15;
LABEL_14:
    LOBYTE(v8) = 1;
    if ( !v5 )
      return v8;
    goto LABEL_15;
  }
  v6 = *(_QWORD *)(v5 + 24);
  v7 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364) )
    v5 = 0;
  if ( v2 )
    goto LABEL_14;
LABEL_15:
  LOBYTE(v8) = 0;
  if ( v2 && v5 )
  {
    v9 = *(unsigned __int8 **)(v2 + 64);
    v10 = *(unsigned __int8 **)(v5 + 64);
    v11 = *v10;
    if ( (v11 & 1) != 0 )
      v12 = *((_QWORD *)v10 + 1);
    else
      v12 = v11 >> 1;
    v13 = *v9;
    if ( (v13 & 1) != 0 )
      v14 = *((_QWORD *)v9 + 1);
    else
      v14 = v13 >> 1;
    v15 = v14;
    if ( v14 > v12 )
      v15 = v12;
    if ( !v15 )
      goto LABEL_32;
    if ( (v13 & 1) != 0 )
    {
      v16 = (const void *)*((_QWORD *)v9 + 2);
      if ( (v11 & 1) == 0 )
      {
LABEL_28:
        v17 = v10 + 1;
        goto LABEL_31;
      }
    }
    else
    {
      v16 = v9 + 1;
      if ( (v11 & 1) == 0 )
        goto LABEL_28;
    }
    v17 = (const void *)*((_QWORD *)v10 + 2);
LABEL_31:
    v18 = memcmp(v16, v17, v15);
    if ( v18 )
      return v18 >> 31;
LABEL_32:
    v18 = -1;
    if ( v14 >= v12 )
      v18 = v14 > v12;
    return v18 >> 31;
  }
  return v8;
}


// Address: 0x1f12540 | Name: _ZN3RBXL19sortCustomSortOrderERKN5boost10shared_ptrINS_10LayoutNodeEEES5_
bool __fastcall RBX::sortCustomSortOrder(
        const boost::shared_ptr<RBX::LayoutNode> *a,
        const boost::shared_ptr<RBX::LayoutNode> *b)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rbx
  __int64 v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  bool result; // al

  if ( a->px && (v2 = *((_QWORD *)a->px + 13)) != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v2 = 0;
  }
  else
  {
    v2 = 0;
  }
  if ( b->px )
  {
    v5 = *((_QWORD *)b->px + 13);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 24);
      v7 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7
                                                                                             + 364) )
        v5 = 0;
      if ( !v2 )
        goto LABEL_15;
LABEL_14:
      result = 1;
      if ( !v5 )
        return result;
      goto LABEL_15;
    }
  }
  v5 = 0;
  if ( v2 )
    goto LABEL_14;
LABEL_15:
  result = 0;
  if ( v2 )
  {
    if ( v5 )
      return *(_DWORD *)(v2 + 596) < *(_DWORD *)(v5 + 596);
  }
  return result;
}


// Address: 0x1f12610 | Name: _ZN3RBX10LayoutNode12setChildSortENS0_15LayoutChildSortE
void __fastcall RBX::LayoutNode::setChildSort(RBX::LayoutNode *this, RBX::LayoutNode::LayoutChildSort value)
{
  if ( *((unsigned __int8 *)this + 177) != value )
  {
    *((_BYTE *)this + 177) = value;
    RBX::LayoutNode::sortChildren(this);
    RBX::LayoutNode::setLayoutDirty(this, 1);
  }
}


// Address: 0x1f12640 | Name: _ZN3RBX10LayoutNode17stealChildrenFromEN5boost10shared_ptrIS0_EE
void __fastcall RBX::LayoutNode::stealChildrenFrom(RBX::LayoutNode *this, boost::shared_ptr<RBX::LayoutNode> oldParent)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *i; // r12
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  RBX::LayoutNode **v9; // rbx
  RBX::LayoutNode **j; // r12
  RBX::LayoutNode *v11; // r14
  volatile signed __int32 *v12; // r13
  volatile signed __int32 *v13; // rdi
  volatile signed __int32 *v14; // rbx
  __int64 v15; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v16; // [rsp+8h] [rbp-30h]

  v3 = *(_QWORD **)oldParent.px;
  v4 = *(_QWORD **)(*(_QWORD *)oldParent.px + 24LL);
  for ( i = *(_QWORD **)(*(_QWORD *)oldParent.px + 32LL); i != v4; v3 = *(_QWORD **)oldParent.px )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD, boost::detail::sp_counted_base *))(*v3 + 24LL))(v3, *v4, oldParent.pn.pi_);
    v4 += 2;
  }
  v6 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v3[3];
  v3[3] = v6;
  v7 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v3[4];
  v3[4] = v7;
  v8 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v3[5];
  v3[5] = v8;
  if ( stru_2A41AE8.value && *(_BYTE *)(*(_QWORD *)oldParent.px + 177LL) != *((_BYTE *)this + 177) )
    RBX::LayoutNode::sortChildren(this);
  RBX::shared_from<RBX::LayoutNode>(&v15, this);
  v9 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
  for ( j = (RBX::LayoutNode **)*((_QWORD *)this + 4); j != v9; v9 += 2 )
  {
    v11 = *v9;
    *((_QWORD *)v11 + 11) = v15;
    v12 = v16;
    v13 = (volatile signed __int32 *)*((_QWORD *)v11 + 12);
    if ( v16 != v13 )
    {
      if ( v16 )
      {
        _InterlockedAdd(v16 + 3, 1u);
        v13 = (volatile signed __int32 *)*((_QWORD *)v11 + 12);
      }
      if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      *((_QWORD *)v11 + 12) = v12;
      v11 = *v9;
    }
    (*(void (__fastcall **)(RBX::LayoutNode *, RBX::LayoutNode *))(*(_QWORD *)this + 16LL))(this, v11);
    RBX::LayoutNode::setLayoutDirty(*v9, 1);
  }
  RBX::LayoutNode::setLayoutDirty(this, 1);
  v14 = v16;
  if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x1f12800 | Name: _ZN3RBX10LayoutNode14sortingChangedEv
void __fastcall RBX::LayoutNode::sortingChanged(RBX::LayoutNode *this)
{
  unsigned __int64 v1; // rdx
  __m128 v2; // xmm1
  boost::detail::sp_counted_base *v3; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  _BYTE *v6; // r15
  unsigned __int64 v7; // rdx
  signed __int32 v8; // eax
  __int64 v9; // r15
  signed __int32 v10; // ett
  unsigned __int64 v11; // rdx
  _QWORD v12[2]; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::LayoutNode> v13; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::LayoutNode> v14; // [rsp+20h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::LayoutNode> newParent; // [rsp+30h] [rbp-28h] BYREF

  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 12);
  if ( stru_2A41AE8.value )
  {
    if ( v3 )
    {
      use_count = v3->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&v3->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          v6 = (_BYTE *)*((_QWORD *)this + 11);
          if ( v6 && v6[177] )
          {
            newParent = 0;
            RBX::LayoutNode::setParent(
              this,
              (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v1, &newParent),
              (__m128)0LL,
              v2);
            v13.px = v6;
            v13.pn.pi_ = v3;
            RBX::LayoutNode::setParent(this, (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v7, &v13), (__m128)0LL, v2);
            if ( !_InterlockedSub(&v3->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
              if ( !_InterlockedSub(&v3->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
            }
          }
          else if ( !_InterlockedSub(&v3->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
            if ( !_InterlockedSub(&v3->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
          }
          return;
        }
      }
    }
  }
  else
  {
    if ( v3 )
    {
      v8 = v3->use_count_;
      v9 = 0;
      while ( v8 )
      {
        v10 = v8;
        v8 = _InterlockedCompareExchange(&v3->use_count_, v8 + 1, v8);
        if ( v10 == v8 )
        {
          v9 = *((_QWORD *)this + 11);
          goto LABEL_18;
        }
      }
      v3 = 0;
    }
    else
    {
      v9 = 0;
    }
LABEL_18:
    v14 = 0;
    RBX::LayoutNode::setParent(this, (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v1, &v14), (__m128)0LL, v2);
    v12[0] = v9;
    v12[1] = v3;
    RBX::LayoutNode::setParent(this, (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v11, v12), (__m128)0LL, v2);
    if ( v3 )
    {
      if ( !_InterlockedSub(&v3->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
        if ( !_InterlockedSub(&v3->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
      }
    }
  }
}


// Address: 0x1f12a60 | Name: _ZN3RBX10LayoutNode30updateDescendantsOutsideBoundsEv
void __fastcall RBX::LayoutNode::updateDescendantsOutsideBounds(RBX::LayoutNode *this)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  char v5; // cl
  char v6; // dl
  bool v7; // zf
  char v8; // al
  char v9; // al
  volatile signed __int32 *v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  RBX::LayoutNode *v13; // rdi

  v2 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 4);
  if ( v2 == v3 )
  {
    v6 = 0;
  }
  else
  {
    v4 = v2 + 16;
    v1 = 0;
    while ( 1 )
    {
      v5 = *(_BYTE *)(*(_QWORD *)(v4 - 16) + 176LL);
      if ( (v5 & 0x20) != 0 )
        break;
      v6 = 1;
      if ( (v5 & 0x40) == 0 )
      {
        v6 = 0;
        v1 = 0;
        v7 = v3 == v4;
        v4 += 16;
        if ( !v7 )
          continue;
      }
      goto LABEL_9;
    }
    v6 = 1;
  }
LABEL_9:
  v8 = *((_BYTE *)this + 176);
  if ( v6 != ((v8 & 0x40) != 0) )
  {
    v9 = v6 ? v8 | 0x40 : v8 & 0xBF;
    *((_BYTE *)this + 176) = v9;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 12);
    if ( v10 )
    {
      v11 = *((_DWORD *)v10 + 2);
      while ( v11 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
        if ( v12 == v11 )
        {
          v13 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
          if ( v13 )
            RBX::LayoutNode::updateDescendantsOutsideBounds(v13);
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v10 + 16LL))(v10, v1);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1f12b70 | Name: _ZN3RBX10LayoutNode16setOutsideBoundsEb
void __fastcall RBX::LayoutNode::setOutsideBounds(RBX::LayoutNode *this, bool value)
{
  char v2; // al
  char v3; // al
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::LayoutNode *v7; // rdi

  v2 = *((_BYTE *)this + 176);
  if ( (value ^ ((unsigned __int8)(v2 & 0x20) >> 5)) == 1 )
  {
    v3 = value ? v2 | 0x20 : v2 & 0xDF;
    *((_BYTE *)this + 176) = v3;
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 12);
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
          if ( v7 )
            RBX::LayoutNode::updateDescendantsOutsideBounds(v7);
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1f12c60 | Name: _ZN3RBX10LayoutNode19getPositionGuiScaleEv
float __fastcall RBX::LayoutNode::getPositionGuiScale(RBX::LayoutNode *this)
{
  __int64 v1; // rax
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 13);
  if ( v1
    && (v2 = *(_QWORD *)(v1 + 24),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return 1.0;
  }
  else
  {
    return *((float *)this + 42);
  }
}


// Address: 0x1f12cc0 | Name: _ZN3RBX10LayoutNode16getTotalGuiScaleEv
float __fastcall RBX::LayoutNode::getTotalGuiScale(RBX::LayoutNode *this)
{
  return *((float *)this + 42);
}


// Address: 0x1f12cd0 | Name: _ZN3RBX10LayoutNode11updateInsetEv
void __fastcall RBX::LayoutNode::updateInset(RBX::LayoutNode *this)
{
  __m128 v1; // xmm0
  _QWORD *v2; // r14
  unsigned __int64 v3; // r13
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rax
  __m128i v10; // xmm0
  __int64 v11; // rax
  __m128 v12; // xmm3
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  char v17; // al
  unsigned __int64 v18; // [rsp+8h] [rbp-60h] BYREF
  __m128 v19; // [rsp+10h] [rbp-58h]
  __m128 v20; // [rsp+20h] [rbp-48h]
  __m128 v21; // [rsp+30h] [rbp-38h]

  v2 = (_QWORD *)*((_QWORD *)this + 13);
  v3 = *((_QWORD *)this + 19);
  v4 = (__m128)*((unsigned __int64 *)this + 17);
  v5 = (__m128)*((unsigned __int64 *)this + 18);
  v18 = v3;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  v20 = v4;
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        v9 = *((_QWORD *)this + 11);
        if ( v9 )
        {
          v10 = _mm_loadl_epi64((const __m128i *)(v9 + 152));
          LODWORD(v18) = _mm_cvtsi128_si32(v10);
          v1 = (__m128)_mm_shuffle_epi32(v10, 77);
          HIDWORD(v18) = _mm_cvtsi128_si32((__m128i)v1);
        }
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          v11 = *(_QWORD *)v6;
          v19 = v5;
          (*(void (__fastcall **)(volatile signed __int32 *))(v11 + 16))(v6);
          v4 = v20;
          if ( !_InterlockedSub(v6 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double, double))(*(_QWORD *)v6 + 24LL))(
              v6,
              *(double *)v1.m128_u64,
              *(double *)v20.m128_u64,
              *(double *)v5.m128_u64);
            v5 = v19;
            v4 = v20;
          }
        }
        break;
      }
    }
  }
  v12 = _mm_sub_ps(_mm_sub_ps((__m128)v3, v4), v5);
  if ( v2
    && (v13 = v2[3],
        v19 = v12,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    *(double *)v1.m128_u64 = (*(double (__fastcall **)(_QWORD *, char *, unsigned __int64 *, double, double, double, double))(*v2 + 424LL))(
                               v2,
                               (char *)this + 152,
                               &v18,
                               *(double *)v1.m128_u64,
                               *(double *)v4.m128_u64,
                               *(double *)v5.m128_u64,
                               *(double *)v12.m128_u64);
    v12 = v19;
    v15 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 19), v4);
    *(__m128i *)((char *)this + 136) = _mm_unpacklo_epi64((__m128i)v1, (__m128i)v15);
  }
  else
  {
    v1 = 0;
    *(_OWORD *)((char *)this + 136) = 0;
    v15 = 0;
  }
  v16 = _mm_cmpneq_ps(v12, _mm_sub_ps(_mm_sub_ps((__m128)*((unsigned __int64 *)this + 19), v1), v15));
  v21 = _mm_shuffle_ps(v16, v16, 212);
  if ( (v21.m128_i8[0] & 1) != 0 || (v21.m128_i8[8] & 1) != 0 )
  {
    RBX::LayoutNode::setLayoutDirty(this, 1);
  }
  else if ( v20.m128_f32[0] != v1.m128_f32[0]
         || _mm_shuffle_ps(v20, v20, 229).m128_f32[0] != _mm_shuffle_ps(v1, v1, 229).m128_f32[0] )
  {
    RBX::LayoutNode::setViewportDirty(this, 1);
    v17 = *((_BYTE *)this + 176);
    if ( v17 >= 0 )
      *((_BYTE *)this + 176) = v17 | 0x80;
  }
}


// Address: 0x1f12eb0 | Name: _ZN3RBX10LayoutNode6layoutEPKcNS0_12RelayoutModeE
void __fastcall RBX::LayoutNode::layout(RBX::LayoutNode *this, const char *context, RBX::LayoutNode::RelayoutMode mode)
{
  _DWORD *tss_data; // rax
  int *v5; // rax
  char v6; // al
  RBX::LayoutNode *v7; // r14
  volatile signed __int32 *v8; // r12
  volatile signed __int32 *v9; // rbp
  RBX::LayoutNode *v10; // rcx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  RBX::LayoutNode *v13; // rax
  volatile signed __int32 *v14; // rbx
  RBX::LayoutNode *v15; // r15
  char v16; // al
  volatile signed __int32 *v17; // rbx
  char v18; // cl
  int v19; // r15d
  __m128 v20; // xmm0
  __int64 v21; // rbx
  __int64 v22; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v24; // xmm0
  RBX::Profiler::Token v25; // rbp
  uint64_t v26; // r13
  char *v27; // rbx
  char *i; // r12
  volatile signed __int32 *v29; // r15
  RBX::Instance *v30; // rdi
  const RBX::Reflection::PropertyDescriptor *v31; // rsi
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  const char *v34; // rdx
  __int64 v35; // rax
  int v36; // r15d
  __int64 v37; // rcx
  const char *v38; // rcx
  _QWORD *v39; // rcx
  volatile signed __int32 *v40; // rbp
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  void *v43; // rax
  volatile signed __int32 *v44; // rbx
  RBX::LayoutNode *v45; // rbx
  char v46; // al
  __int64 v47; // rax
  __int64 v48; // r8
  const char *v49; // r8
  char *v50; // rbx
  char *v51; // rbp
  volatile signed __int32 *v52; // rdi
  void *v53; // rdi
  volatile signed __int32 *v54; // rbx
  _DWORD *v55; // rax
  volatile signed __int32 *v56; // rbx
  std::runtime_error *exception; // rbp
  volatile signed __int32 *v58; // [rsp+8h] [rbp-A0h]
  void *ptr[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v60; // [rsp+20h] [rbp-88h]
  RBX::LayoutNode *v61; // [rsp+28h] [rbp-80h] BYREF
  volatile signed __int32 *v62; // [rsp+30h] [rbp-78h]
  int v63; // [rsp+3Ch] [rbp-6Ch]
  int v64; // [rsp+40h] [rbp-68h]
  int v65; // [rsp+44h] [rbp-64h]
  uint64_t enterTimestamp; // [rsp+48h] [rbp-60h]
  RBX::Profiler::Token token; // [rsp+50h] [rbp-58h]
  RBX::LayoutNode *r; // [rsp+58h] [rbp-50h]
  const char *v69; // [rsp+60h] [rbp-48h]

  if ( dword_2AB73E8 > 0 )
  {
    tss_data = boost::detail::get_tss_data(&stru_2AB73F0);
    if ( !tss_data )
    {
      v5 = (int *)operator new(4u);
      *v5 = 0;
      boost::thread_specific_ptr<int>::reset(&stru_2AB73F0, v5);
      tss_data = boost::detail::get_tss_data(&stru_2AB73F0);
    }
    ++*tss_data;
    if ( dword_2AB73E8 > 0 && *(_DWORD *)boost::detail::get_tss_data(&stru_2AB73F0) > dword_2AB73E8 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "UI relayout recursion limit reached");
      *(_QWORD *)exception = off_2995BF8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'RBX::UIRelayoutRecursionOverflowException,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  RBX::shared_from<RBX::LayoutNode>(&v61, this);
  v69 = context;
  if ( mode == RBX::LayoutNode::RelayoutMode::FullRelayout )
  {
    v6 = *((_BYTE *)this + 176);
    if ( (v6 & 8) == 0 )
      *((_BYTE *)this + 176) = v6 | 8;
  }
  r = this;
  v7 = v61;
  v8 = v62;
  if ( v62 )
    _InterlockedAdd(v62 + 2, 1u);
  v9 = (volatile signed __int32 *)*((_QWORD *)v7 + 12);
  if ( v9 )
  {
    v10 = v7;
LABEL_13:
    v11 = *((_DWORD *)v9 + 2);
    while ( v11 )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange(v9 + 2, v11 + 1, v11);
      if ( v12 == v11 )
      {
        v13 = (RBX::LayoutNode *)*((_QWORD *)v10 + 11);
        if ( v13 )
        {
          _InterlockedAdd(v9 + 2, 1u);
          v61 = v13;
          v14 = v62;
          v62 = v9;
          if ( v14 )
          {
            if ( !_InterlockedSub(v14 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
          v15 = v61;
          v16 = *((_BYTE *)v61 + 176);
          if ( (v16 & 2) != 0 || mode == RBX::LayoutNode::RelayoutMode::FullRelayout && (v16 & 1) != 0 )
          {
            v17 = v62;
            if ( v62 )
              _InterlockedAdd(v62 + 2, 1u);
            if ( v8 )
            {
              if ( !_InterlockedSub(v8 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
                if ( !_InterlockedSub(v8 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
              }
            }
            if ( mode == RBX::LayoutNode::RelayoutMode::FullRelayout )
            {
              v18 = *((_BYTE *)v61 + 176);
              if ( (v18 & 8) == 0 )
                *((_BYTE *)v61 + 176) = v18 | 8;
            }
            v7 = v15;
            v8 = v17;
          }
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
          v10 = v61;
          v9 = (volatile signed __int32 *)*((_QWORD *)v61 + 12);
          if ( v9 )
            goto LABEL_13;
        }
        else if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
        break;
      }
    }
  }
  if ( (*((_BYTE *)v7 + 176) & 0x13) != 0 )
  {
    v58 = v8;
    if ( !(_BYTE)byte_2AB7418 && __cxa_guard_acquire(&byte_2AB7418) )
    {
      qword_2AB7410 = RBX::Profiler::getToken("UI", "Layout", -1);
      __cxa_guard_release(&byte_2AB7418);
    }
    token = qword_2AB7410;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7410);
    v19 = dword_2AB7420;
    v65 = dword_2AB7424;
    v64 = dword_2AB7428;
    dword_2AB7428 = 0;
    dword_2AB7424 = 0;
    dword_2AB7420 = 0;
    v20 = 0;
    *(_OWORD *)ptr = 0;
    v60 = 0;
    if ( (*((_BYTE *)v7 + 176) & 2) != 0 )
    {
      *(RBX::Vector2 *)v20.m128_f32 = RBX::LayoutNode::computeSize(v7);
      if ( *((float *)v7 + 38) != v20.m128_f32[0] || *((float *)v7 + 39) != _mm_shuffle_ps(v20, v20, 229).m128_f32[0] )
      {
        *((_DWORD *)v7 + 38) = v20.m128_i32[0];
        *((_DWORD *)v7 + 39) = _mm_shuffle_ps(v20, v20, 77).m128_u32[0];
      }
      v21 = *((_QWORD *)v7 + 13);
      if ( v21 )
      {
        v22 = *(_QWORD *)(v21 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v24 = (__m128)*(unsigned __int64 *)(v21 + 504);
          if ( *((float *)v7 + 28) != v24.m128_f32[0]
            || *((float *)v7 + 29) != _mm_shuffle_ps(v24, v24, 229).m128_f32[0] )
          {
            *((_DWORD *)v7 + 28) = v24.m128_i32[0];
            *((_DWORD *)v7 + 29) = _mm_shuffle_ps(v24, v24, 77).m128_u32[0];
            RBX::LayoutNode::setViewportDirty(v7, 1);
          }
        }
      }
    }
    if ( (*((_BYTE *)v7 + 176) & 3) != 0 )
      RBX::LayoutNode::updateInset(v7);
    RBX::LayoutNode::layoutInner(v7, mode, (std::vector<RBX::LayoutChangeEvent> *)ptr);
    if ( !(_BYTE)byte_2AB7438 && __cxa_guard_acquire(&byte_2AB7438) )
    {
      qword_2AB7430 = RBX::Profiler::getToken("UI", "Post-Layout Event Dispatch", -1);
      __cxa_guard_release(&byte_2AB7438);
    }
    v63 = v19;
    v25 = qword_2AB7430;
    v26 = RBX::Profiler::enterRegion(qword_2AB7430);
    v27 = (char *)ptr[0];
    for ( i = (char *)ptr[1]; v27 != i; v27 += 24 )
    {
      v29 = (volatile signed __int32 *)*((_QWORD *)v27 + 1);
      if ( v29 )
      {
        v30 = *(RBX::Instance **)v27;
        _InterlockedAdd(v29 + 3, 1u);
        v31 = (const RBX::Reflection::PropertyDescriptor *)*((_QWORD *)v27 + 2);
        v32 = *((_DWORD *)v29 + 2);
        while ( v32 )
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange(v29 + 2, v32 + 1, v32);
          if ( v33 == v32 )
          {
            if ( v30 )
              RBX::Instance::raisePropertyChanged(v30, v31);
            if ( !_InterlockedSub(v29 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)v29 + 16LL))(
                v29,
                v31);
              if ( !_InterlockedSub(v29 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
            }
            break;
          }
        }
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)v29 + 24LL))(
            v29,
            v31);
      }
    }
    RBX::Profiler::leaveRegion(v25, v26);
    v8 = v58;
    if ( !(_BYTE)byte_2AB7448 && __cxa_guard_acquire(&byte_2AB7448) )
    {
      qword_2AB7440 = RBX::Profiler::getLabelToken("UI");
      __cxa_guard_release(&byte_2AB7448);
      v8 = v58;
    }
    v34 = "Unknown";
    if ( v69 )
      v34 = v69;
    v35 = *((_QWORD *)r + 13);
    v36 = v63;
    if ( v35 )
    {
      v37 = *(_QWORD *)(v35 + 64);
      if ( (*(_BYTE *)v37 & 1) == 0 )
      {
        v38 = (const char *)(v37 + 1);
        if ( !v7 )
          goto LABEL_99;
LABEL_95:
        v47 = *((_QWORD *)v7 + 13);
        if ( v47 )
        {
          v48 = *(_QWORD *)(v47 + 64);
          if ( (*(_BYTE *)v48 & 1) != 0 )
            v49 = *(const char **)(v48 + 16);
          else
            v49 = (const char *)(v48 + 1);
        }
        else
        {
          v49 = "(null instance)";
        }
        goto LABEL_102;
      }
      v38 = *(const char **)(v37 + 16);
      if ( v7 )
        goto LABEL_95;
    }
    else
    {
      v38 = "(null instance)";
      if ( v7 )
        goto LABEL_95;
    }
LABEL_99:
    v49 = "(null node)";
LABEL_102:
    RBX::Profiler::addLabelFormat(
      qword_2AB7440,
      "Context=%s Cause=%s Root=%s Relayouts=%d Updates=%d Resizes=%d",
      v34,
      v38,
      v49,
      dword_2AB7420,
      dword_2AB7424,
      dword_2AB7428);
    dword_2AB7420 = v36;
    dword_2AB7424 = v65;
    dword_2AB7428 = v64;
    v50 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v51 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v53 = ptr[0];
      }
      else
      {
        do
        {
          v52 = (volatile signed __int32 *)*((_QWORD *)v51 - 2);
          if ( v52 && !_InterlockedSub(v52 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
          v51 -= 24;
        }
        while ( v50 != v51 );
        v53 = ptr[0];
      }
      ptr[1] = v50;
      operator delete(v53);
    }
    RBX::Profiler::leaveRegion(token, enterTimestamp);
    goto LABEL_112;
  }
  RBX::shared_from<RBX::LayoutNode>(ptr, r);
LABEL_78:
  v39 = ptr[0];
  v40 = (volatile signed __int32 *)*((_QWORD *)ptr[0] + 12);
  if ( v40 )
  {
    v41 = *((_DWORD *)v40 + 2);
    while ( v41 )
    {
      v42 = v41;
      v41 = _InterlockedCompareExchange(v40 + 2, v41 + 1, v41);
      if ( v42 == v41 )
      {
        v43 = (void *)v39[11];
        if ( v43 )
        {
          _InterlockedAdd(v40 + 2, 1u);
          ptr[0] = v43;
          v44 = (volatile signed __int32 *)ptr[1];
          ptr[1] = (void *)v40;
          if ( v44 )
          {
            if ( !_InterlockedSub(v44 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
              if ( !_InterlockedSub(v44 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
            }
          }
          v45 = (RBX::LayoutNode *)ptr[0];
          v46 = *((_BYTE *)ptr[0] + 176);
          if ( (v46 & 8) != 0 )
            *((_BYTE *)ptr[0] + 176) = v46 & 0xF7;
          if ( !_InterlockedSub(v40 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
          }
          if ( v45 != v7 )
            goto LABEL_78;
        }
        else if ( !_InterlockedSub(v40 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
          if ( !_InterlockedSub(v40 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
        }
        break;
      }
    }
  }
  v56 = (volatile signed __int32 *)ptr[1];
  if ( ptr[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
      if ( !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
    }
  }
LABEL_112:
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v54 = v62;
  if ( v62 )
  {
    if ( !_InterlockedSub(v62 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
      if ( !_InterlockedSub(v54 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
    }
  }
  if ( dword_2AB73E8 > 0 )
  {
    v55 = boost::detail::get_tss_data(&stru_2AB73F0);
    --*v55;
  }
}


// Address: 0x1f13980 | Name: _ZN3RBX10LayoutNode11computeSizeEv
RBX::Vector2 __fastcall RBX::LayoutNode::computeSize(RBX::LayoutNode *this)
{
  __m128 v1; // xmm0
  __int64 v2; // r15
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *v4; // rax
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  unsigned __int64 *v8; // rax
  char v9; // bp
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v12; // r14
  signed __int32 v13; // eax
  __int64 v14; // r12
  signed __int32 v15; // ett
  __int64 v16; // rax
  __m128i v17; // xmm0
  float v18; // xmm2_4
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  const RBX::GuiBase2d *v23; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v25; // rax
  __m128 x_low; // xmm0
  volatile signed __int32 *v27; // rbx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  __int64 v30; // r12
  volatile signed __int32 *v31; // rbx
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  RBX::UIAspectRatioConstraint *v34; // r15
  __int64 v35; // rax
  unsigned __int64 v36; // [rsp+0h] [rbp-68h] BYREF
  RBX::Vector2 parentSize; // [rsp+8h] [rbp-60h] BYREF
  __m128 v38; // [rsp+10h] [rbp-58h]

  v2 = *((_QWORD *)this + 13);
  if ( v2
    && (v3 = *(_QWORD *)(v2 + 24),
        v4 = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)v4 + 363) <= *((unsigned __int16 *)v4 + 364)) )
  {
    v10 = *(_QWORD *)(v2 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v1.m128_u64[0] = _mm_sub_ps((__m128)*(unsigned __int64 *)(v2 + 512), (__m128)*(unsigned __int64 *)(v2 + 504)).m128_u64[0];
    }
    else
    {
      ++dword_2AB7428;
      v12 = (volatile signed __int32 *)*((_QWORD *)this + 12);
      if ( v12 )
      {
        v13 = *((_DWORD *)v12 + 2);
        v14 = 0;
        while ( v13 )
        {
          v15 = v13;
          v13 = _InterlockedCompareExchange(v12 + 2, v13 + 1, v13);
          if ( v15 == v13 )
          {
            v14 = *((_QWORD *)this + 11);
            goto LABEL_25;
          }
        }
      }
      else
      {
        v14 = 0;
      }
      v12 = 0;
LABEL_25:
      parentSize = 0;
      if ( v14 )
      {
        v17 = _mm_loadl_epi64((const __m128i *)(v14 + 152));
        v18 = (float)(*(float *)_mm_shuffle_epi32(v17, 229).m128i_i32 - *(float *)(v14 + 140)) - *(float *)(v14 + 148);
        parentSize.x = (float)(*(float *)v17.m128i_i32 - *(float *)(v14 + 136)) - *(float *)(v14 + 144);
        parentSize.y = v18;
      }
      v19 = *(_QWORD *)(v2 + 24);
      v20 = Class_getDescriptorPtr(0);
      v21 = 0;
      if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                + 364) )
      {
        v22 = (__m128)0x3F800000u;
        if ( v14 )
        {
          v23 = *(const RBX::GuiBase2d **)(v14 + 104);
          if ( v23 )
          {
            descriptor = v23->descriptor;
            v25 = Class_getDescriptorPtr(0);
            v22 = (__m128)0x3F800000u;
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25 + 364) )
            {
              v22 = (__m128)0x3F800000u;
              v22.m128_f32[0] = 1.0 / RBX::GuiBase2d::getSelfGroupScale(v23);
            }
          }
        }
        x_low = (__m128)LODWORD(parentSize.x);
        x_low.m128_f32[0] = parentSize.x * v22.m128_f32[0];
        v22.m128_f32[0] = v22.m128_f32[0] * parentSize.y;
        v21 = _mm_unpacklo_ps(x_low, v22);
        _mm_storel_ps((double *)&v36, v21);
        *(RBX::Vector2 *)v21.m128_f32 = RBX::GuiObject::getConstrainedSize(
                                          (RBX::GuiObject *)v2,
                                          (const RBX::Vector2 *)&v36);
      }
      if ( v14 )
        *(double *)v21.m128_u64 = (*(double (__fastcall **)(__int64, RBX::LayoutNode *, double))(*(_QWORD *)v14 + 48LL))(
                                    v14,
                                    this,
                                    *(double *)v21.m128_u64);
      _mm_storel_ps((double *)&v36, v21);
      v27 = *(volatile signed __int32 **)(v2 + 312);
      if ( v27 )
      {
        v28 = *((_DWORD *)v27 + 2);
        while ( v28 )
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(v27 + 2, v28 + 1, v28);
          if ( v29 == v28 )
          {
            v30 = *(_QWORD *)(v2 + 304);
            if ( !_InterlockedSub(v27 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
              if ( !_InterlockedSub(v27 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
            }
            if ( v30 )
            {
              *(double *)v21.m128_u64 = (*(double (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v30 + 320LL))(
                                          v30,
                                          &v36);
              LODWORD(v36) = v21.m128_i32[0];
              v21 = _mm_shuffle_ps(v21, v21, 77);
              HIDWORD(v36) = v21.m128_i32[0];
            }
            break;
          }
        }
      }
      v31 = *(volatile signed __int32 **)(v2 + 328);
      if ( v31 )
      {
        v32 = *((_DWORD *)v31 + 2);
        while ( v32 )
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange(v31 + 2, v32 + 1, v32);
          if ( v33 == v32 )
          {
            v34 = *(RBX::UIAspectRatioConstraint **)(v2 + 320);
            if ( !_InterlockedSub(v31 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
              if ( !_InterlockedSub(v31 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
            }
            if ( v34 )
            {
              *(RBX::Vector2 *)v21.m128_f32 = RBX::UIAspectRatioConstraint::getConstrainedSize(
                                                v34,
                                                (const RBX::Vector2 *)&v36,
                                                &parentSize);
              LODWORD(v36) = v21.m128_i32[0];
              HIDWORD(v36) = _mm_shuffle_ps(v21, v21, 77).m128_u32[0];
            }
            break;
          }
        }
      }
      v1 = (__m128)v36;
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          v35 = *(_QWORD *)v12;
          v38 = v1;
          (*(void (__fastcall **)(volatile signed __int32 *))(v35 + 16))(v12);
          v1.m128_u64[0] = v38.m128_u64[0];
          if ( !_InterlockedSub(v12 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v12 + 24LL))(
              v12,
              *(double *)v1.m128_u64);
            v1.m128_u64[0] = v38.m128_u64[0];
          }
        }
      }
    }
  }
  else
  {
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 12);
    if ( v5 )
    {
      v6 = *((_DWORD *)v5 + 2);
      do
      {
        if ( !v6 )
          goto LABEL_21;
        v7 = v6;
        v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      }
      while ( v7 != v6 );
      v8 = (unsigned __int64 *)*((_QWORD *)this + 11);
      if ( v8 )
      {
        v1 = _mm_sub_ps(_mm_sub_ps((__m128)v8[19], (__m128)v8[17]), (__m128)v8[18]);
        v9 = 0;
        if ( _InterlockedSub(v5 + 2, 1u) )
          goto LABEL_20;
      }
      else
      {
        v9 = 1;
        if ( _InterlockedSub(v5 + 2, 1u) )
          goto LABEL_20;
      }
      v16 = *(_QWORD *)v5;
      v38 = v1;
      (*(void (__fastcall **)(volatile signed __int32 *))(v16 + 16))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v5 + 24LL))(v5, *(double *)v1.m128_u64);
        v1.m128_u64[0] = v38.m128_u64[0];
      }
LABEL_20:
      if ( !v9 )
        return *(RBX::Vector2 *)v1.m128_f32;
    }
LABEL_21:
    v1.m128_u64[0] = 0;
  }
  return *(RBX::Vector2 *)v1.m128_f32;
}


// Address: 0x1f13d80 | Name: _ZN3RBX10LayoutNode11layoutInnerENS0_12RelayoutModeERNSt3__16vectorINS_17LayoutChangeEventENS2_9allocatorIS4_EEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LayoutNode::layoutInner(
        RBX::LayoutNode *this,
        RBX::LayoutNode::RelayoutMode mode,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  __m128 v3; // xmm0
  RBX::LayoutNode::RelayoutMode v4; // r12d
  RBX::LayoutNode **v6; // rbp
  RBX::LayoutNode **v7; // r14
  char v8; // al
  RBX::LayoutNode *v9; // rbx
  char v10; // al
  RBX::LayoutNode *v11; // rdi
  __m128 v12; // xmm0
  RBX::LayoutNode **v13; // rbp
  RBX::LayoutNode **i; // r14
  RBX::LayoutNode *v15; // rbx
  char v16; // al
  RBX::LayoutNode **v17; // rbx
  RBX::LayoutNode **j; // rbp
  volatile signed __int32 *v19; // r12
  signed __int32 v20; // eax
  __int64 v21; // r14
  signed __int32 v22; // ett
  char v23; // r13
  volatile signed __int32 *v24; // r12
  signed __int32 v25; // eax
  __int64 v26; // r14
  signed __int32 v27; // ett
  const RBX::GuiBase2d *v28; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float SelfGroupScale; // xmm6_4
  __int64 v32; // rbx
  __int64 v33; // rbp
  RBX::Reflection::ClassDescriptor *v34; // rax
  RBX::LayoutNode *v35; // rax
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  __m128 v38; // xmm0
  __m128 v39; // xmm1
  __m128 v40; // xmm0
  __m128i v41; // xmm2
  __m128i v42; // xmm3
  float v43; // xmm4_4
  bool v44; // al
  float v45; // xmm2_4
  float v46; // xmm6_4
  __m128 v47; // xmm1
  RBX::GuiBase2d *v48; // rbx
  const RBX::Reflection::ClassDescriptor *v49; // rbp
  RBX::Reflection::ClassDescriptor *v50; // rax
  RBX::UIGridStyleLayout *v51; // rbx
  __int64 v52; // rbp
  RBX::Reflection::ClassDescriptor *v53; // rax
  _QWORD *v54; // rbx
  __int64 v55; // rbp
  RBX::Reflection::ClassDescriptor *v56; // rax
  int v57; // eax
  const RBX::GuiBase2d *v58; // rbx
  __m128 v59; // xmm0
  const RBX::Reflection::ClassDescriptor *v60; // rbp
  RBX::Reflection::ClassDescriptor *v61; // rax
  __m128 v62; // xmm6
  __int64 v63; // rax
  __int64 v64; // rbx
  RBX::Reflection::ClassDescriptor *v65; // rax
  __m128 v66; // xmm5
  RBX::LayoutNode *v67; // rax
  __int64 v68; // rbx
  __int64 v69; // rbp
  RBX::Reflection::ClassDescriptor *v70; // rax
  __m128 v71; // xmm8
  __m128 v72; // xmm6
  __m128 v73; // xmm1
  __m128 v74; // xmm0
  __m128 v75; // xmm10
  unsigned __int64 *v76; // rax
  __m128 v77; // xmm2
  __m128 v78; // xmm3
  __m128 v79; // xmm4
  __m128 v80; // xmm3
  __m128 v81; // xmm4
  __m128 v82; // xmm7
  __m128 v83; // xmm2
  __m128 v84; // xmm5
  __m128 v85; // xmm5
  __m128 v86; // xmm1
  __m128 v87; // xmm5
  __m128 v88; // xmm2
  __m128 v89; // xmm5
  __m128 v90; // xmm3
  float v91; // xmm7_4
  __m128 v92; // xmm6
  float v93; // xmm0_4
  float v94; // xmm2_4
  __m128 v95; // xmm0
  __m128 v96; // xmm3
  __m128 v97; // xmm4
  __m128 v98; // xmm2
  __m128 v99; // xmm1
  bool v100; // bl
  bool v101; // bl
  char v102; // al
  bool v103; // r14
  std::vector<RBX::LayoutChangeEvent> *v104; // rbp
  RBX::GuiBase2d *v105; // rbx
  const RBX::Reflection::ClassDescriptor *v106; // rbp
  RBX::Reflection::ClassDescriptor *v107; // rax
  RBX::UIGridStyleLayout *v108; // rbx
  __int64 v109; // rbp
  RBX::Reflection::ClassDescriptor *v110; // rax
  unsigned int v111; // ecx
  __m128 v112; // xmm0
  __m128 v113; // xmm2
  __m128 v114; // xmm1
  __m128 v115; // xmm0
  __m128 v116; // xmm1
  __m128 v117; // xmm2
  __m128 v118; // xmm3
  __m128 v119; // xmm2
  __m128 v120; // xmm1
  __m128 v121; // xmm3
  __m128 v122; // xmm1
  __m128 v123; // xmm0
  __m128 v124; // xmm3
  __m128 v125; // xmm1
  __m128 v126; // xmm0
  __m128 v127; // xmm1
  RBX::LayoutNode *v128; // rdx
  _QWORD *v129; // rbx
  __int64 v130; // rbp
  RBX::Reflection::ClassDescriptor *v131; // rax
  char v132; // cl
  int v133; // ebp
  __m128 v134; // rt1
  bool v135; // al
  __m128 v136; // rt1
  int v137; // edi
  __m128 v138; // rt1
  bool v139; // bl
  char v140; // r13
  char v141; // bl
  char v142; // al
  RBX::LayoutNode **v143; // rbp
  RBX::LayoutNode::RelayoutMode v144; // r12d
  __int64 v145; // rax
  char v146; // r12
  RBX::Reflection::ClassDescriptor *v147; // rax
  __int64 v148; // rdx
  bool v149; // cl
  RBX::LayoutNode *v150; // rdi
  char v151; // r12
  char *v152; // rax
  __int64 v153; // rbx
  bool v154; // r14
  __int64 v155; // r15
  RBX::Reflection::ClassDescriptor *v156; // rax
  char v157; // r13
  char v158; // r15
  char v159; // r13
  unsigned __int64 v160; // rax
  char updated; // [rsp+Fh] [rbp-1C9h]
  RBX::LayoutNode *v162; // [rsp+10h] [rbp-1C8h]
  __m128 v164; // [rsp+20h] [rbp-1B8h]
  __m128 v165; // [rsp+20h] [rbp-1B8h]
  __m128 v166; // [rsp+30h] [rbp-1A8h]
  __m128 v167; // [rsp+30h] [rbp-1A8h]
  __m128 v168; // [rsp+30h] [rbp-1A8h]
  __m128 v169; // [rsp+30h] [rbp-1A8h]
  __m128 v170; // [rsp+30h] [rbp-1A8h]
  RBX::LayoutNode **v171; // [rsp+30h] [rbp-1A8h]
  RBX::LayoutNode::RelayoutMode v172; // [rsp+4Ch] [rbp-18Ch]
  RBX::Vector2 v173[2]; // [rsp+50h] [rbp-188h] BYREF
  RBX::Rotation2D value; // [rsp+60h] [rbp-178h] BYREF
  RBX::Vector2 vectorToClamp; // [rsp+78h] [rbp-160h] BYREF
  __m128 v176; // [rsp+80h] [rbp-158h]
  unsigned int v177; // [rsp+98h] [rbp-140h]
  unsigned int v178; // [rsp+9Ch] [rbp-13Ch]
  float v179; // [rsp+A0h] [rbp-138h]
  float v180; // [rsp+A4h] [rbp-134h]
  float v181; // [rsp+A8h] [rbp-130h]
  float v182; // [rsp+ACh] [rbp-12Ch]
  float v183; // [rsp+B0h] [rbp-128h]
  float v184; // [rsp+B4h] [rbp-124h]
  float cosx; // [rsp+B8h] [rbp-120h] BYREF
  float sinx; // [rsp+BCh] [rbp-11Ch] BYREF
  __m128 v187; // [rsp+C0h] [rbp-118h]
  __m128 v188; // [rsp+D0h] [rbp-108h]
  RBX::Vector2 v189; // [rsp+E0h] [rbp-F8h] BYREF
  RBX::Vector2 v190; // [rsp+E8h] [rbp-F0h] BYREF
  __m128 v191; // [rsp+F0h] [rbp-E8h]
  __m128 v192; // [rsp+100h] [rbp-D8h]
  __m128 v193; // [rsp+110h] [rbp-C8h]
  __m128 v194; // [rsp+120h] [rbp-B8h]
  __m128 v195; // [rsp+130h] [rbp-A8h]
  __m128 v196; // [rsp+140h] [rbp-98h]
  __m128 v197; // [rsp+150h] [rbp-88h]
  __m128 v198; // [rsp+160h] [rbp-78h]
  __m128 v199; // [rsp+170h] [rbp-68h]
  __m128 v200; // [rsp+180h] [rbp-58h]

  v4 = mode;
  updated = RBX::LayoutNode::updateScale(this);
  v6 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
  v7 = (RBX::LayoutNode **)*((_QWORD *)this + 4);
  v8 = (unsigned __int8)(*((_BYTE *)this + 176) & 2) >> 1;
  if ( v6 != v7 )
  {
    while ( 1 )
    {
      v9 = *v6;
      if ( (v8 & 1) != 0 )
        break;
      v10 = *((_BYTE *)v9 + 176);
      if ( (v10 & 2) != 0 )
        break;
      if ( (v10 & 1) != 0 )
      {
        v11 = *v6;
LABEL_10:
        RBX::LayoutNode::updateInset(v11);
      }
      v6 += 2;
      v8 = (unsigned __int8)(*((_BYTE *)this + 176) & 2) >> 1;
      if ( v7 == v6 )
        goto LABEL_12;
    }
    *(RBX::Vector2 *)v3.m128_f32 = RBX::LayoutNode::computeSize(*v6);
    if ( *((float *)v9 + 38) != v3.m128_f32[0] || *((float *)v9 + 39) != _mm_shuffle_ps(v3, v3, 229).m128_f32[0] )
    {
      *((_DWORD *)v9 + 38) = v3.m128_i32[0];
      v3 = _mm_shuffle_ps(v3, v3, 77);
      *((_DWORD *)v9 + 39) = v3.m128_i32[0];
    }
    v11 = *v6;
    goto LABEL_10;
  }
LABEL_12:
  if ( v8 )
  {
    ++dword_2AB7420;
    v12 = _mm_sub_ps(
            _mm_sub_ps((__m128)*((unsigned __int64 *)this + 19), (__m128)*((unsigned __int64 *)this + 17)),
            (__m128)*((unsigned __int64 *)this + 18));
    _mm_storel_ps((double *)&value.angle.value, v12);
    (*(void (__fastcall **)(RBX::LayoutNode *, RBX::Rotation2D *))(*(_QWORD *)this + 56LL))(this, &value);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::LayoutNode *))(*(_QWORD *)this + 72LL))(this) )
    {
      v13 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
      for ( i = (RBX::LayoutNode **)*((_QWORD *)this + 4); i != v13; v13 += 2 )
      {
        v15 = *v13;
        *(RBX::Vector2 *)v12.m128_f32 = RBX::LayoutNode::computeSize(*v13);
        if ( *((float *)v15 + 38) != v12.m128_f32[0]
          || *((float *)v15 + 39) != _mm_shuffle_ps(v12, v12, 229).m128_f32[0] )
        {
          *((_DWORD *)v15 + 38) = v12.m128_i32[0];
          v12 = _mm_shuffle_ps(v12, v12, 77);
          *((_DWORD *)v15 + 39) = v12.m128_i32[0];
        }
        RBX::LayoutNode::updateInset(*v13);
      }
    }
    v16 = *((_BYTE *)this + 176);
    if ( (v16 & 2) != 0 )
      *((_BYTE *)this + 176) = v16 & 0xFD;
    *(_QWORD *)&mode = 1;
    RBX::LayoutNode::setViewportDirty(this, 1);
    v17 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
    for ( j = (RBX::LayoutNode **)*((_QWORD *)this + 4); j != v17; v17 += 2 )
    {
      *(_QWORD *)&mode = 1;
      RBX::LayoutNode::setLayoutDirty(*v17, 1);
    }
  }
  v162 = this;
  v172 = v4;
  if ( v4 == RBX::LayoutNode::RelayoutMode::SizeOnlyRelayout )
  {
    v19 = (volatile signed __int32 *)*((_QWORD *)this + 12);
    if ( v19 )
    {
      v20 = *((_DWORD *)v19 + 2);
      v21 = 0;
      while ( v20 )
      {
        v22 = v20;
        v20 = _InterlockedCompareExchange(v19 + 2, v20 + 1, v20);
        if ( v22 == v20 )
        {
          v21 = *((_QWORD *)this + 11);
          goto LABEL_37;
        }
      }
    }
    else
    {
      v21 = 0;
    }
    v19 = 0;
LABEL_37:
    v176 = (__m128)*((unsigned __int64 *)this + 19);
    v28 = (const RBX::GuiBase2d *)*((_QWORD *)this + 13);
    if ( v28 )
    {
      descriptor = v28->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        SelfGroupScale = RBX::GuiBase2d::getSelfGroupScale(v28);
      else
        SelfGroupScale = 1.0;
      v32 = *((_QWORD *)this + 13);
      v164 = (__m128)*((unsigned int *)this + 42);
      if ( v32 )
      {
        v33 = *(_QWORD *)(v32 + 24);
        v34 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v33 + 726) - (unsigned int)*((unsigned __int16 *)v34 + 363) > *((unsigned __int16 *)v34
                                                                                                 + 364) )
          v32 = 0;
        if ( v32 )
          v164 = (__m128)0x3F800000u;
      }
    }
    else
    {
      v164 = (__m128)*((unsigned int *)this + 42);
      SelfGroupScale = 1.0;
    }
    if ( v21 )
    {
      v35 = this;
      v36 = (__m128)*((unsigned __int64 *)this + 17);
      v37 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v36);
      v38 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v21 + 152), v36);
      v39 = _mm_min_ps(v38, v37);
      v40 = _mm_max_ps(v38, v37);
    }
    else
    {
      v39 = 0;
      v40 = 0;
      v35 = this;
    }
    v41 = (__m128i)*((unsigned __int64 *)v35 + 14);
    v42 = (__m128i)*((unsigned __int64 *)v35 + 19);
    v43 = (float)(SelfGroupScale * *(float *)v42.m128i_i32) + *(float *)v41.m128i_i32;
    v44 = 0;
    if ( v40.m128_f32[0] >= fmaxf(v43, *(float *)v41.m128i_i32)
      && fminf(v43, *(float *)v41.m128i_i32) >= v39.m128_f32[0] )
    {
      v45 = *(float *)_mm_shuffle_epi32(v41, 229).m128i_i32;
      v46 = (float)(SelfGroupScale * *(float *)_mm_shuffle_epi32(v42, 229).m128i_i32) + v45;
      if ( fminf(v46, v45) >= _mm_shuffle_ps(v39, v39, 229).m128_f32[0] )
      {
        v40.m128_u64[0] = _mm_shuffle_ps(v40, v40, 229).m128_u64[0];
        v44 = v40.m128_f32[0] >= fmaxf(v46, v45);
      }
    }
    *(_QWORD *)&mode = !v44;
    RBX::LayoutNode::setOutsideBounds(this, mode);
    v47 = (__m128)*((unsigned __int64 *)this + 19);
    v48 = (RBX::GuiBase2d *)*((_QWORD *)this + 13);
    if ( !v48 )
      goto LABEL_63;
    v166 = (__m128)*((unsigned __int64 *)this + 19);
    v49 = v48->descriptor;
    v50 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v49 + 363) - (unsigned int)*((unsigned __int16 *)v50 + 363) <= *((unsigned __int16 *)v50
                                                                                              + 364) )
    {
      v40 = _mm_mul_ps(_mm_shuffle_ps(v164, v164, 224), v47);
      _mm_storel_ps((double *)&value.angle.value, v40);
      *(_QWORD *)&mode = &value;
      RBX::GuiBase2d::layoutSetAbsoluteSize(v48, (const RBX::Vector2 *)&value, eventQueue);
    }
    else
    {
      v51 = (RBX::UIGridStyleLayout *)*((_QWORD *)this + 13);
      if ( !v51 )
      {
LABEL_63:
        LOBYTE(v57) = 1;
        if ( v176.m128_f32[0] == v47.m128_f32[0] )
          v57 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss(_mm_shuffle_ps(v47, v47, 229), _mm_shuffle_ps(v176, v176, 229)))
              & 1;
        updated |= v57;
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
        goto LABEL_141;
      }
      v52 = *((_QWORD *)v51 + 3);
      v53 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v52 + 726) - (unsigned int)*((unsigned __int16 *)v53 + 363) <= *((unsigned __int16 *)v53
                                                                                                + 364) )
      {
        v40 = (__m128)*((unsigned __int64 *)this + 20);
        _mm_storel_ps((double *)&value.angle.value, _mm_mul_ps(_mm_shuffle_ps(v164, v164, 224), v40));
        *(_QWORD *)&mode = &value;
        RBX::UIGridStyleLayout::layoutSetAbsoluteContentSize(v51, (const RBX::Vector2 *)&value, eventQueue);
      }
    }
    v54 = (_QWORD *)*((_QWORD *)this + 13);
    if ( v54 )
    {
      v55 = v54[3];
      v56 = Class_getDescriptorPtr(0);
      v47 = v166;
      if ( *(unsigned __int16 *)(v55 + 726) - (unsigned int)*((unsigned __int16 *)v56 + 363) <= *((unsigned __int16 *)v56
                                                                                                + 364) )
      {
        *(_QWORD *)&mode = eventQueue;
        (*(void (__fastcall **)(_QWORD *, std::vector<RBX::LayoutChangeEvent> *, double, double))(*v54 + 376LL))(
          v54,
          eventQueue,
          *(double *)v40.m128_u64,
          *(double *)v166.m128_u64);
        v47 = v166;
      }
    }
    goto LABEL_63;
  }
  v23 = *((_BYTE *)this + 176);
  if ( (v23 & 1) == 0 )
    goto LABEL_141;
  ++dword_2AB7424;
  v194 = (__m128)*((unsigned __int64 *)this + 16);
  v195 = (__m128)*((unsigned __int64 *)this + 19);
  v182 = *((float *)this + 12);
  v180 = *((float *)this + 15);
  v178 = *((_DWORD *)this + 16);
  v183 = *((float *)this + 17);
  v181 = *((float *)this + 18);
  v179 = *((float *)this + 19);
  v177 = *((_DWORD *)this + 20);
  v24 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v24 )
  {
    v25 = *((_DWORD *)v24 + 2);
    v26 = 0;
    while ( v25 )
    {
      v27 = v25;
      v25 = _InterlockedCompareExchange(v24 + 2, v25 + 1, v25);
      if ( v27 == v25 )
      {
        v26 = *((_QWORD *)this + 11);
        goto LABEL_71;
      }
    }
  }
  else
  {
    v26 = 0;
  }
  v24 = 0;
LABEL_71:
  v58 = (const RBX::GuiBase2d *)*((_QWORD *)this + 13);
  v59 = (__m128)0x3F800000u;
  v188 = (__m128)0x3F800000u;
  if ( v58 )
  {
    v60 = v58->descriptor;
    v61 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v60 + 363) - (unsigned int)*((unsigned __int16 *)v61 + 363) <= *((unsigned __int16 *)v61
                                                                                              + 364) )
    {
      v59.m128_f32[0] = RBX::GuiBase2d::getSelfGroupScale(v58);
      v188 = v59;
    }
  }
  if ( v26 )
  {
    v62 = (__m128)*(unsigned int *)(v26 + 168);
    v176 = (__m128)*((unsigned int *)this + 42);
    v63 = *(_QWORD *)(v26 + 104);
    if ( v63 )
    {
      v64 = *(_QWORD *)(v63 + 24);
      v65 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v64 + 726) - (unsigned int)*((unsigned __int16 *)v65 + 363) <= *((unsigned __int16 *)v65
                                                                                                + 364) )
        v66 = (__m128)0x3F800000u;
      else
        v66 = (__m128)*(unsigned int *)(v26 + 168);
      v67 = this;
    }
    else
    {
      v66 = v62;
      v67 = this;
    }
  }
  else
  {
    v67 = this;
    v176 = (__m128)*((unsigned int *)this + 42);
    v62 = (__m128)0x3F800000u;
    v66 = (__m128)0x3F800000u;
  }
  v68 = *((_QWORD *)v67 + 13);
  if ( v68 )
  {
    v167 = v66;
    v69 = *(_QWORD *)(v68 + 24);
    v70 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v69 + 726) - (unsigned int)*((unsigned __int16 *)v70 + 363) > *((unsigned __int16 *)v70
                                                                                             + 364) )
      v68 = 0;
    v66 = v167;
  }
  else
  {
    v68 = 0;
  }
  v71 = (__m128)0x3F800000u;
  if ( v68 )
    v176 = (__m128)0x3F800000u;
  if ( v26 )
  {
    v72 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), (__m128)*(unsigned __int64 *)(v26 + 136)),
            (__m128)*(unsigned __int64 *)(v26 + 128));
    v73 = (__m128)*(unsigned int *)(v26 + 48);
    v74 = (__m128)*(unsigned int *)(v26 + 52);
    v71 = (__m128)*(unsigned int *)(v26 + 56);
    v75 = (__m128)*(unsigned __int64 *)(v26 + 60);
    v76 = (unsigned __int64 *)this;
    v77 = (__m128)*((unsigned __int64 *)this + 17);
    v78 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v77);
    v79 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v26 + 152), v77);
    v191 = _mm_min_ps(v79, v78);
    v192 = _mm_max_ps(v79, v78);
  }
  else
  {
    v191 = 0;
    v192 = 0;
    v73 = 0;
    v74 = 0;
    v75 = 0;
    v72 = 0;
    v76 = (unsigned __int64 *)this;
  }
  v80 = (__m128)v76[19];
  v81 = _mm_shuffle_ps(v176, v176, 224);
  v82 = _mm_mul_ps(_mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v80), v81);
  v165 = v80;
  v83 = _mm_mul_ps((__m128)v76[15], v80);
  v187 = v81;
  v84 = _mm_add_ps(
          _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), (__m128)v76[14]), v72), _mm_mul_ps(v83, v81)),
          v82);
  v200 = v73;
  v198 = v71;
  v197 = v74;
  if ( v73.m128_f32[0] != 0.0 )
  {
    v85 = _mm_sub_ps(v84, v75);
    v86 = _mm_mul_ps(_mm_shuffle_ps(v71, v71, 224), v85);
    v87 = _mm_mul_ps(_mm_shuffle_ps(v85, v85, 225), _mm_shuffle_ps(v74, v74, 224));
    v88 = _mm_sub_ps(v86, v87);
    v84 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v87, v86), v88, 1), v88, 226), v75);
  }
  v168 = _mm_sub_ps(v84, v82);
  v196 = _mm_shuffle_ps(v168, v168, 229);
  _mm_storel_ps((double *)&vectorToClamp, v168);
  v184 = *((float *)this + 43);
  v199 = v82;
  sincosf(0.017453292 * v184, &sinx, &cosx);
  v89 = v200;
  v89.m128_f32[0] = v200.m128_f32[0] + v184;
  v90 = v198;
  v90.m128_f32[0] = (float)(v198.m128_f32[0] * sinx) + (float)(v197.m128_f32[0] * cosx);
  v91 = (float)(v198.m128_f32[0] * cosx) - (float)(v197.m128_f32[0] * sinx);
  v92 = _mm_add_ps(v199, v168);
  LODWORD(v93) = _mm_shuffle_ps(v92, v92, 229).m128_u32[0];
  _mm_storel_ps((double *)&value.angle.value, _mm_unpacklo_ps(v89, v90));
  v94 = v196.m128_f32[0];
  value.angle.cos = v91;
  _mm_storel_ps((double *)&value.center, v92);
  if ( *((float *)this + 32) != v168.m128_f32[0] || *((float *)this + 33) != v94 )
  {
    *((_DWORD *)this + 32) = v168.m128_i32[0];
    *((float *)this + 33) = v94;
  }
  if ( *((float *)this + 12) != v89.m128_f32[0]
    || *((float *)this + 15) != v92.m128_f32[0]
    || *((float *)this + 16) != v93 )
  {
    *((RBX::RotationAngle *)this + 4) = value.angle;
    *((_DWORD *)this + 15) = v92.m128_i32[0];
    *((float *)this + 16) = v93;
  }
  *(_OWORD *)((char *)this + 68) = xmmword_2AB7400;
  RBX::LayoutNode::updateClipRect(this, (RBX::Rect2D *)((char *)this + 68));
  (*(void (__fastcall **)(RBX::LayoutNode *, char *))(*(_QWORD *)this + 64LL))(this, (char *)this + 68);
  v95 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 14), (__m128)*((unsigned __int64 *)this + 15));
  v96 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v188, v188, 224), (__m128)*((unsigned __int64 *)this + 19)), v95);
  v97 = _mm_cmpnle_ps(v191, _mm_min_ps(v96, v95));
  v98.m128_u64[0] = v96.m128_u64[0];
  v99.m128_i32[1] = v96.m128_i32[1];
  v99.m128_f32[0] = fmaxf(v96.m128_f32[0], v95.m128_f32[0]);
  v193 = _mm_shuffle_ps(v97, v97, 212);
  v100 = 0;
  if ( v192.m128_f32[0] >= v99.m128_f32[0] && (v193.m128_i8[0] & 1) == 0 && (v193.m128_i8[8] & 1) == 0 )
  {
    v98.m128_u64[0] = _mm_shuffle_ps(v96, v96, 229).m128_u64[0];
    v95 = _mm_shuffle_ps(v95, v95, 229);
    v98.m128_f32[0] = fmaxf(v98.m128_f32[0], v95.m128_f32[0]);
    v99.m128_u64[0] = _mm_shuffle_ps(v192, v192, 229).m128_u64[0];
    v100 = v99.m128_f32[0] >= v98.m128_f32[0];
  }
  v101 = !v100;
  RBX::LayoutNode::setOutsideBounds(this, v101);
  v102 = *((_BYTE *)this + 176);
  if ( (v102 & 4) == 0 )
  {
    v103 = 0;
    v104 = eventQueue;
    if ( (v102 & 1) == 0 )
      goto LABEL_108;
    goto LABEL_107;
  }
  v104 = eventQueue;
  if ( !v101 && v26 != 0 && (*(_BYTE *)(v26 + 176) & 4) == 0 )
  {
    v103 = 0;
    if ( (v102 & 1) == 0 )
      goto LABEL_108;
LABEL_107:
    *((_BYTE *)this + 176) = v102 & 0xFE;
    goto LABEL_108;
  }
  v95 = v176;
  v103 = v176.m128_f32[0] >= 0.000001;
  if ( (v102 & 1) != 0 )
    goto LABEL_107;
LABEL_108:
  v105 = (RBX::GuiBase2d *)*((_QWORD *)this + 13);
  if ( v105 )
  {
    v106 = v105->descriptor;
    v107 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v106 + 363) - (unsigned int)*((unsigned __int16 *)v107 + 363) <= *((unsigned __int16 *)v107
                                                                                                + 364) )
    {
      *(RBX::Vector2 *)v95.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&vectorToClamp);
      v169 = v95;
      RBX::GuiBase2d::layoutSetAbsolutePosition(v105, &vectorToClamp, eventQueue);
      _mm_storel_ps((double *)v173, _mm_mul_ps(v187, v165));
      RBX::GuiBase2d::layoutSetAbsoluteSize(v105, v173, eventQueue);
      RBX::GuiBase2d::layoutSetAbsoluteRotation(v105, &value, eventQueue);
      v112 = (__m128)*((unsigned __int64 *)this + 17);
      v113 = _mm_add_ps((__m128)*(unsigned __int64 *)&vectorToClamp, _mm_mul_ps(v187, v112));
      v114 = _mm_add_ps(
               _mm_mul_ps(_mm_sub_ps(_mm_sub_ps(v165, v112), (__m128)*((unsigned __int64 *)this + 18)), v187),
               v113);
      *(__m128 *)&v173[0].x = _mm_movelh_ps(_mm_min_ps(v114, v113), _mm_max_ps(v114, v113));
      (*((void (__fastcall **)(RBX::GuiBase2d *, RBX::Vector2 *))v105->_vptr$EventSource + 45))(v105, v173);
      RBX::GuiBase2d::setIsNotOccluded(v105, v103);
      _mm_storel_ps(
        (double *)v173,
        _mm_mul_ps(
          v187,
          _mm_sub_ps(
            _mm_sub_ps(v165, (__m128)*((unsigned __int64 *)this + 17)),
            (__m128)*((unsigned __int64 *)this + 18))));
      (*((void (__fastcall **)(RBX::GuiBase2d *, RBX::Vector2 *))v105->_vptr$EventSource + 46))(v105, v173);
      v115 = _mm_shuffle_ps((__m128)*((unsigned int *)this + 42), (__m128)*((unsigned int *)this + 42), 224);
      v116 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 68), v115);
      v117 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 76), v115);
      v118 = _mm_min_ps(v117, v116);
      v119 = _mm_max_ps(v117, v116);
      v120 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 17), v115);
      v121 = _mm_add_ps(v118, v120);
      v122 = _mm_add_ps(v120, v119);
      v123 = _mm_add_ps(_mm_min_ps(v121, v122), v169);
      v124 = _mm_add_ps(_mm_max_ps(v121, v122), v169);
      v125 = _mm_min_ps(v123, v124);
      v126 = _mm_max_ps(v123, v124);
      _mm_storel_ps((double *)&v190, v125);
      *(__m128 *)&v173[0].x = _mm_movelh_ps(v125, v126);
      *(RBX::Vector2 *)v126.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&v190);
      v170 = v126;
      v189 = v173[1];
      *(RBX::Vector2 *)v126.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&v189);
      v104 = eventQueue;
      v98 = _mm_movelh_ps(v126, v170);
      v127 = _mm_cmplt_ps(_mm_movelh_ps(v170, v126), v98);
      v95 = _mm_movelh_ps(v126, v126);
      v99 = _mm_or_ps(_mm_andnot_ps(v127, v95), _mm_and_ps(_mm_movelh_ps(v170, v170), v127));
      *(__m128 *)&v173[0].x = v99;
      RBX::GuiBase2d::setClippedRect(v105, (const RBX::Rect2D *)v173);
    }
    else
    {
      v108 = (RBX::UIGridStyleLayout *)*((_QWORD *)this + 13);
      v104 = eventQueue;
      if ( v108 )
      {
        v109 = *((_QWORD *)v108 + 3);
        v110 = Class_getDescriptorPtr(0);
        v111 = *(unsigned __int16 *)(v109 + 726) - *((unsigned __int16 *)v110 + 363);
        v104 = eventQueue;
        if ( v111 <= *((unsigned __int16 *)v110 + 364) )
        {
          v95 = (__m128)*((unsigned __int64 *)this + 20);
          v99 = _mm_mul_ps(v187, v95);
          _mm_storel_ps((double *)v173, v99);
          RBX::UIGridStyleLayout::layoutSetAbsoluteContentSize(v108, v173, eventQueue);
        }
      }
    }
  }
  *(_QWORD *)&mode = v104;
  (*(void (__fastcall **)(RBX::LayoutNode *, std::vector<RBX::LayoutChangeEvent> *, double, double, double))(*(_QWORD *)this + 80LL))(
    this,
    v104,
    *(double *)v95.m128_u64,
    *(double *)v99.m128_u64,
    *(double *)v98.m128_u64);
  v129 = (_QWORD *)*((_QWORD *)this + 13);
  if ( v129 )
  {
    v130 = v129[3];
    v131 = Class_getDescriptorPtr(0);
    v128 = (RBX::LayoutNode *)*((unsigned __int16 *)v131 + 363);
    if ( *(unsigned __int16 *)(v130 + 726) - (unsigned int)v128 <= *((unsigned __int16 *)v131 + 364) )
    {
      *(_QWORD *)&mode = eventQueue;
      (*(void (__fastcall **)(_QWORD *, std::vector<RBX::LayoutChangeEvent> *))(*v129 + 376LL))(v129, eventQueue);
    }
  }
  v132 = *((_BYTE *)this + 176);
  if ( (v132 & 1) != 0 )
  {
    v141 = 0;
    *(_QWORD *)&mode = 0;
    RBX::LayoutNode::layout(this, 0, RBX::LayoutNode::RelayoutMode::FullRelayout);
    if ( !v24 )
      goto LABEL_140;
    goto LABEL_136;
  }
  LOBYTE(mode) = 1;
  LOBYTE(v133) = 1;
  if ( v194.m128_f32[0] == vectorToClamp.x )
  {
    v134.m128_i32[0] = LODWORD(vectorToClamp.y);
    v133 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss(_mm_shuffle_ps(v194, v194, 229), v134)) & 1;
  }
  LOBYTE(v128) = 0;
  v135 = _mm_shuffle_ps(v195, v195, 229).m128_f32[0] != _mm_shuffle_ps(v165, v165, 229).m128_f32[0];
  if ( v182 == value.angle.value && v180 == value.center.x )
  {
    v136.m128_i32[0] = LODWORD(value.center.y);
    *(_QWORD *)&mode = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)v178, v136)) & 1;
  }
  LOBYTE(v137) = 1;
  if ( v183 == *((float *)this + 17) )
  {
    v128 = this;
    if ( v181 == *((float *)this + 18) && v179 == *((float *)this + 19) )
    {
      v128 = this;
      v138.m128_i32[0] = *((_DWORD *)this + 20);
      v137 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)v177, v138)) & 1;
    }
  }
  v139 = v135 || v195.m128_f32[0] != v165.m128_f32[0];
  if ( v132 < 0 )
  {
    v128 = this;
    *((_BYTE *)this + 176) = v132 & 0x7F;
  }
  v140 = (v132 < 0) | v137 | mode | v133 | updated | v139 | v103 ^ ((unsigned __int8)(v23 & 4) >> 2);
  v141 = 1;
  updated = v140;
  if ( v24 )
  {
LABEL_136:
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, RBX::LayoutNode *))(*(_QWORD *)v24 + 16LL))(
        v24,
        *(_QWORD *)&mode,
        v128);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
LABEL_140:
  if ( !v141 )
    return;
LABEL_141:
  v142 = *((_BYTE *)this + 176);
  if ( (v142 & 0x10) != 0 )
    *((_BYTE *)this + 176) = v142 & 0xEF;
  v143 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
  v171 = (RBX::LayoutNode **)*((_QWORD *)this + 4);
  if ( v143 != v171 )
  {
    v176.m128_u64[0] = 0;
    v144 = v172;
    while ( 1 )
    {
      if ( (updated & 1) != 0 )
      {
        *(_QWORD *)&mode = 1;
        RBX::LayoutNode::setViewportDirty(*v143, 1);
      }
      v153 = *((_QWORD *)*v143 + 13);
      v154 = 1;
      if ( v153 )
      {
        v155 = *(_QWORD *)(v153 + 24);
        v156 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v155 + 726) - (unsigned int)*((unsigned __int16 *)v156 + 363) <= *((unsigned __int16 *)v156 + 364) )
          v154 = *(_BYTE *)(v153 + 424) != 0;
      }
      v157 = *((_BYTE *)*v143 + 176);
      v158 = 0;
      if ( v144 == RBX::LayoutNode::RelayoutMode::FullRelayout && (v157 & 4) != 0 )
        v158 = v157 & 1;
      v149 = (v157 & 4) == 0;
      if ( v144 || (v145 = *((_QWORD *)*v143 + 13)) == 0 )
      {
        v146 = 0;
      }
      else
      {
        v187.m128_u64[0] = *((_QWORD *)*v143 + 13);
        v188.m128_u64[0] = *(_QWORD *)(v145 + 24);
        v146 = 0;
        v147 = Class_getDescriptorPtr(0);
        v148 = *((unsigned __int16 *)v147 + 363);
        v149 = (v157 & 4) == 0;
        if ( *(unsigned __int16 *)(v188.m128_u64[0] + 726) - (unsigned int)v148 <= *((unsigned __int16 *)v147 + 364) )
        {
          if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, _QWORD, __int64, bool))(*(_QWORD *)v187.m128_u64[0]
                                                                                          + 408LL))(
                 v187.m128_u64[0],
                 *(_QWORD *)&mode,
                 v148,
                 (v157 & 4) == 0) )
          {
            v150 = *v143;
            v151 = *((_BYTE *)*v143 + 176);
            if ( (v151 & 0x40) != 0 )
            {
              v152 = (char *)v150 + 176;
              if ( (v151 & 8) == 0 )
                goto LABEL_167;
LABEL_166:
              *v152 = v151 & 0xF7;
              goto LABEL_167;
            }
            v146 = (unsigned __int8)(v151 & 0x20) >> 5;
          }
          else
          {
            v146 = 0;
          }
          v149 = (v157 & 4) == 0;
        }
      }
      v159 = v146 | v158 | ((v157 & 0x12) != 0) | (v149 && v154) | ((unsigned __int8)(v157 & 8) >> 3);
      v144 = v172;
      if ( v159 != 1 )
        goto LABEL_168;
      v150 = *v143;
      v152 = (char *)*v143 + 176;
      v151 = *v152;
      if ( (*v152 & 8) != 0 )
        goto LABEL_166;
LABEL_167:
      v144 = v172;
      *(_QWORD *)&mode = (unsigned int)v172;
      RBX::LayoutNode::layoutInner(v150, v172, eventQueue);
LABEL_168:
      if ( v144 == RBX::LayoutNode::RelayoutMode::SizeOnlyRelayout && (v176.m128_i8[0] & 1) == 0 )
      {
        v160 = *((unsigned __int8 *)*v143 + 176);
        if ( (v160 & 4) != 0 && (v160 & 1) != 0 )
        {
          LOBYTE(v160) = 1;
          v176.m128_u64[0] = v160;
        }
      }
      v143 += 2;
      if ( v171 == v143 )
      {
        if ( (v176.m128_i8[0] & 1) != 0 )
          RBX::LayoutNode::setDescendantDirty(v162, 1);
        return;
      }
    }
  }
}


// Address: 0x1f15030 | Name: _ZN3RBX10LayoutNode6createENS0_14LayoutNodeTypeEPNS_8InstanceE
__m128i *__fastcall RBX::LayoutNode::create(__m128i *a1, RBX::LayoutNode::LayoutNodeType type, RBX::Instance *owner)
{
  __int64 v3; // rsi
  boost::detail::sp_if_not_array<RBX::LayoutInline>::type v5; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v8; // xmm0_8
  __m128i v9[2]; // [rsp+0h] [rbp-28h] BYREF

  v3 = (unsigned int)(type - 1);
  switch ( (int)v3 )
  {
    case 0:
      v5 = (boost::detail::sp_if_not_array<RBX::LayoutInline>::type)boost::make_shared<RBX::LayoutDefault>();
      goto LABEL_10;
    case 1:
      v5 = (boost::detail::sp_if_not_array<RBX::LayoutInline>::type)boost::make_shared<RBX::LayoutList>();
      goto LABEL_10;
    case 2:
      v5 = (boost::detail::sp_if_not_array<RBX::LayoutInline>::type)boost::make_shared<RBX::LayoutGrid>();
      goto LABEL_10;
    case 3:
      v5 = (boost::detail::sp_if_not_array<RBX::LayoutInline>::type)boost::make_shared<RBX::LayoutPage>();
      goto LABEL_10;
    case 4:
      v5 = (boost::detail::sp_if_not_array<RBX::LayoutInline>::type)boost::make_shared<RBX::LayoutTable>();
      goto LABEL_10;
    case 5:
      v5 = (boost::detail::sp_if_not_array<RBX::LayoutInline>::type)boost::make_shared<RBX::LayoutTableMajor>();
      goto LABEL_10;
    case 6:
      v5 = boost::make_shared<RBX::LayoutInline>();
LABEL_10:
      si128 = _mm_load_si128(v9);
      if ( si128.m128i_i64[0] )
      {
        *(_QWORD *)(si128.m128i_i64[0] + 104) = owner;
LABEL_12:
        *a1 = si128;
      }
      else
      {
        *a1 = 0;
        v8 = (volatile signed __int32 *)_mm_shuffle_epi32(si128, 78).m128i_u64[0];
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *, double))(*(_QWORD *)v8 + 16LL))(
              v8,
              v3,
              v5.pn.pi_,
              *(double *)&v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
      }
      return a1;
    default:
      si128 = 0;
      goto LABEL_12;
  }
}


// Address: 0x1f15140 | Name: _ZN3RBX10LayoutNode11updateScaleEv
bool __fastcall RBX::LayoutNode::updateScale(RBX::LayoutNode *this)
{
  volatile signed __int32 *v1; // r12
  signed __int32 v2; // eax
  __int64 v3; // r15
  signed __int32 v4; // ett
  float v5; // xmm1_4
  const RBX::GuiBase2d *v6; // rbp
  float v7; // xmm2_4
  float SelfGroupScale; // xmm0_4
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v11; // xmm0_4
  RBX::GuiBase2d *v12; // rbp
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::LayoutNode **v15; // rbp
  RBX::LayoutNode **v16; // rbx
  bool i; // r14
  float v19; // [rsp+Ch] [rbp-2Ch]

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    v3 = 0;
    while ( v2 )
    {
      v4 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v4 == v2 )
      {
        v3 = *((_QWORD *)this + 11);
        goto LABEL_8;
      }
    }
  }
  else
  {
    v3 = 0;
  }
  v1 = 0;
LABEL_8:
  v5 = *((float *)this + 42);
  v6 = (const RBX::GuiBase2d *)*((_QWORD *)this + 13);
  v7 = 1.0;
  SelfGroupScale = 1.0;
  if ( v6 )
  {
    v19 = *((float *)this + 42);
    descriptor = v6->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v7 = 1.0;
    SelfGroupScale = 1.0;
    v5 = v19;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      SelfGroupScale = RBX::GuiBase2d::getSelfGroupScale(v6);
      v5 = v19;
      v7 = 1.0;
    }
  }
  if ( v3 )
    v7 = *(float *)(v3 + 168);
  v11 = SelfGroupScale * v7;
  *((float *)this + 42) = v11;
  if ( v11 == v5 )
  {
    i = 0;
    if ( !v1 )
      return i;
    goto LABEL_20;
  }
  v12 = (RBX::GuiBase2d *)*((_QWORD *)this + 13);
  if ( v12 )
  {
    v13 = v12->descriptor;
    v14 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                              + 364) )
      RBX::GuiBase2d::setTotalGroupScale(v12, *((float *)this + 42), v5);
  }
  v15 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
  v16 = (RBX::LayoutNode **)*((_QWORD *)this + 4);
  for ( i = 1; v16 != v15; v15 += 2 )
    RBX::LayoutNode::updateScale(*v15);
  if ( v1 )
  {
LABEL_20:
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  return i;
}


// Address: 0x1f15320 | Name: _ZN3RBX10LayoutNode19viewportChangedImplERKN3G3D6Rect2DE
void __fastcall RBX::LayoutNode::viewportChangedImpl(RBX::LayoutNode *this, const RBX::Rect2D *clipRect)
{
  __int64 *v2; // rbx
  __int64 *i; // r12
  __int64 v4; // rax
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v7; // xmm7
  const RBX::GuiBase2d *v8; // r15
  float SelfGroupScale; // xmm0_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *v11; // rax
  __int64 v12; // rax
  __m128i v13; // xmm3
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm7_4
  float v18; // xmm0_4
  float v19; // xmm0_4
  float y; // xmm1_4
  char v21; // dl
  _BYTE *v22; // rax
  char v23; // dl
  __m128 v24; // [rsp+0h] [rbp-38h]

  v2 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 4); i != v2; v2 += 2 )
  {
    v4 = *(_QWORD *)(*v2 + 104);
    if ( !v4 )
      continue;
    v5 = *(_QWORD *)(v4 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      continue;
    v7 = (__m128)*(unsigned __int64 *)(*v2 + 112);
    v8 = *(const RBX::GuiBase2d **)(*v2 + 104);
    SelfGroupScale = 1.0;
    if ( v8 )
    {
      descriptor = v8->descriptor;
      v24 = (__m128)*(unsigned __int64 *)(*v2 + 112);
      v11 = Class_getDescriptorPtr(0);
      v7 = v24;
      SelfGroupScale = 1.0;
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
      {
        SelfGroupScale = RBX::GuiBase2d::getSelfGroupScale(v8);
        v7 = v24;
      }
    }
    v12 = *v2;
    v13 = (__m128i)*(unsigned __int64 *)(*v2 + 152);
    v14 = v7.m128_f32[0]
        - (float)(COERCE_FLOAT(*(_QWORD *)(*v2 + 120)) * (float)(SelfGroupScale * *(float *)v13.m128i_i32));
    v15 = (float)(SelfGroupScale * *(float *)v13.m128i_i32) + v14;
    if ( clipRect->max.x <= fminf(v15, v14)
      || (v16 = SelfGroupScale * *(float *)_mm_shuffle_epi32(v13, 229).m128i_i32,
          v17 = _mm_shuffle_ps(v7, v7, 229).m128_f32[0]
              - (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)(*v2 + 120), 229).m128i_i32 * v16),
          v18 = v16 + v17,
          clipRect->max.y <= fminf(v18, v17))
      || fmaxf(v15, v14) <= clipRect->min.x )
    {
      v21 = *(_BYTE *)(v12 + 176);
      if ( (v21 & 4) != 0 )
      {
        v22 = (_BYTE *)(v12 + 176);
LABEL_15:
        v23 = v21 & 0xFB;
LABEL_16:
        *v22 = v23;
      }
    }
    else
    {
      v19 = fmaxf(v18, v17);
      y = clipRect->min.y;
      v21 = *(_BYTE *)(v12 + 176);
      if ( v19 > y != (unsigned __int8)(v21 & 4) >> 2 )
      {
        v22 = (_BYTE *)(v12 + 176);
        if ( v19 <= y )
          goto LABEL_15;
        v23 = v21 | 4;
        goto LABEL_16;
      }
    }
  }
}


// Address: 0x1f18af0 | Name: _GLOBAL__sub_I_LayoutNode.cpp
void __cdecl GLOBAL__sub_I_LayoutNode_cpp()
{
  qword_2AB73D0 = (__int64)boost::system::generic_category();
  qword_2AB73D8 = (__int64)boost::system::generic_category();
  qword_2AB73E0 = (__int64)boost::system::system_category();
  dword_2AB73EC = FLog::RegisterInt("RelayoutRecursionLimit", &dword_2AB73E8, FastVarType::FASTVARTYPE_STATIC);
  boost::thread_specific_ptr<int>::thread_specific_ptr(&stru_2AB73F0);
  __cxa_atexit((void (*)(void *))boost::thread_specific_ptr<int>::~thread_specific_ptr, &stru_2AB73F0, &dso_handle);
  xmmword_2AB7400 = xmmword_3E4A00;
}


