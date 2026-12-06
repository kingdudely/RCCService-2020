// Address: 0x1593c60 | Name: _ZN5boost10shared_ptrIN3RBX9DataModel10LegacyLock14Implementation6EventsEED2Ev
void __fastcall boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>::~shared_ptr(
        boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x15c1990 | Name: _ZN3RBX17BoundFunctionDataC2ERKS0_
void __fastcall RBX::BoundFunctionData::BoundFunctionData(
        RBX::BoundFunctionData *this,
        const RBX::BoundFunctionData *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  std::string::basic_string(this, a2);
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  *(_QWORD *)((char *)this + 85) = *(_QWORD *)((char *)a2 + 85);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  v2 = *((_QWORD *)a2 + 13);
  *((_QWORD *)this + 13) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *((_QWORD *)this + 14) = 0;
  v3 = *((_QWORD *)a2 + 14);
  if ( v3 )
  {
    *((_QWORD *)this + 14) = v3;
    if ( (v3 & 1) != 0 )
    {
      *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
      *(_OWORD *)((char *)this + 120) = *(_OWORD *)((char *)a2 + 120);
    }
    else
    {
      (*(void (__fastcall **)(char *, char *, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)a2 + 120,
        (char *)this + 120,
        0);
    }
  }
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v4 = *((_QWORD *)a2 + 19);
  *((_QWORD *)this + 19) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 12), 1u);
}


// Address: 0x15c1d40 | Name: _ZN3RBX17BoundFunctionDataD2Ev
void __fastcall RBX::BoundFunctionData::~BoundFunctionData(RBX::BoundFunctionData *this)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rax
  void (__fastcall *v4)(char *, char *, __int64); // rax
  volatile signed __int32 *v5; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    if ( (v3 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(char *, char *, __int64))(v3 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4((char *)this + 120, (char *)this + 120, 2);
    }
    *((_QWORD *)this + 14) = 0;
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 13);
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    operator delete(*((void **)this + 8));
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
    {
LABEL_15:
      if ( (*(_BYTE *)this & 1) == 0 )
        return;
LABEL_19:
      operator delete(*((void **)this + 2));
      return;
    }
  }
  else if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_19;
}


// Address: 0x15c1e20 | Name: _ZN3RBX17BoundFunctionDataC2EN5boost10shared_ptrIKNS_10Reflection5TupleEEENS1_8functionIFS6_NS2_IS4_EEEEEbi
void __fastcall RBX::BoundFunctionData::BoundFunctionData(
        RBX::BoundFunctionData *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> newInputTypes,
        bool touchButton,
        int newPriorityLevel)
{
  __int64 v4; // rcx
  int (**v5)(void); // rcx

  *((_OWORD *)this + 1) = 0;
  *((_OWORD *)this + 2) = 0;
  *(_OWORD *)this = 0;
  *((_BYTE *)this + 25) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *((_DWORD *)this + 18) = newPriorityLevel;
  *(_OWORD *)((char *)this + 76) = 0;
  *((_BYTE *)this + 92) = touchButton;
  *((_QWORD *)this + 12) = *(_QWORD *)newInputTypes.px;
  v4 = *((_QWORD *)newInputTypes.px + 1);
  *((_QWORD *)this + 13) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *((_QWORD *)this + 14) = 0;
  v5 = newInputTypes.pn.pi_->_vptr$sp_counted_base;
  if ( newInputTypes.pn.pi_->_vptr$sp_counted_base )
  {
    *((_QWORD *)this + 14) = v5;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      *((_QWORD *)this + 17) = *(_QWORD *)&newInputTypes.pn.pi_[1].use_count_;
      *(_OWORD *)((char *)this + 120) = *(_OWORD *)&newInputTypes.pn.pi_->use_count_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, char *, _QWORD))((unsigned __int64)v5
                                                                                    & 0xFFFFFFFFFFFFFFFELL))(
        &newInputTypes.pn.pi_->use_count_,
        (char *)this + 120,
        0);
    }
  }
  *((_OWORD *)this + 9) = 0;
}


// Address: 0x15c1f50 | Name: _ZN3RBX17BoundFunctionDataaSEOS0_
RBX::BoundFunctionData *__fastcall RBX::BoundFunctionData::operator=(
        RBX::BoundFunctionData *this,
        RBX::BoundFunctionData *a2)
{
  _WORD *v3; // r15
  _WORD *v4; // r15
  __int128 v5; // xmm0
  volatile signed __int32 *v6; // r15
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rdi

  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *(_OWORD *)this = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  v3 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v3 = 0;
  }
  std::string::reserve((char *)this + 24, 0);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *(_OWORD *)v3 = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)a2 + 24) = 0;
  *((_QWORD *)a2 + 5) = 0;
  v4 = (_WORD *)((char *)this + 48);
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    **((_BYTE **)this + 8) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 48, 0);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *(_OWORD *)v4 = *((_OWORD *)a2 + 3);
  *((_OWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 8) = 0;
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
  *((_BYTE *)this + 92) = *((_BYTE *)a2 + 92);
  v5 = *((_OWORD *)a2 + 6);
  *((_OWORD *)a2 + 6) = 0;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 13);
  *((_OWORD *)this + 6) = v5;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple>)>::operator=(
    (boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Reflection::Tuple>)> *)((char *)this + 112),
    (boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Reflection::Tuple>)>::self_type *)((char *)a2 + 112));
  v7 = *((_OWORD *)a2 + 9);
  *((_OWORD *)a2 + 9) = 0;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  *((_OWORD *)this + 9) = v7;
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  return this;
}


// Address: 0x15c2110 | Name: _ZN3RBX17BoundFunctionDataC2EN5boost8functionIFNS1_10shared_ptrIKNS_10Reflection5TupleEEENS3_IS5_EEEEEbi
void __fastcall RBX::BoundFunctionData::BoundFunctionData(
        RBX::BoundFunctionData *this,
        __int64 *touchButton,
        char newPriorityLevel,
        int a4)
{
  __int128 v4; // xmm1
  __int64 v5; // rcx

  v4 = 0;
  *((_OWORD *)this + 1) = 0;
  *((_OWORD *)this + 2) = 0;
  *(_OWORD *)this = 0;
  *((_BYTE *)this + 25) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 49) = 0;
  *((_DWORD *)this + 18) = a4;
  *(_OWORD *)((char *)this + 76) = 0;
  *((_BYTE *)this + 92) = newPriorityLevel;
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  v5 = *touchButton;
  if ( *touchButton )
  {
    *((_QWORD *)this + 14) = v5;
    if ( (v5 & 1) != 0 )
    {
      *((_QWORD *)this + 17) = touchButton[3];
      *(_OWORD *)((char *)this + 120) = *(_OWORD *)(touchButton + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(
        touchButton + 1,
        (char *)this + 120,
        0);
      v4 = 0;
    }
  }
  *((_OWORD *)this + 9) = v4;
}


// Address: 0x15c2230 | Name: _ZN3RBX17BoundFunctionDataaSERKS0_
RBX::BoundFunctionData *__fastcall RBX::BoundFunctionData::operator=(
        RBX::BoundFunctionData *this,
        const RBX::BoundFunctionData *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  volatile signed __int32 *v17; // r15
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rdi

  std::string::operator=((soap *)this, (int)a2, v2, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 24), (_DWORD)a2 + 24, v7, v8, v9, v10);
  std::string::operator=((soap *)((char *)this + 48), (_DWORD)a2 + 48, v11, v12, v13, v14);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
  *((_BYTE *)this + 92) = *((_BYTE *)a2 + 92);
  v15 = *((_QWORD *)a2 + 12);
  v16 = *((_QWORD *)a2 + 13);
  if ( v16 )
    _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
  *((_QWORD *)this + 12) = v15;
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v16;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple>)>::operator=(
    (boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Reflection::Tuple>)> *)((char *)this + 112),
    (const boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Reflection::Tuple>)>::self_type *)((char *)a2 + 112));
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v18 = (volatile signed __int32 *)*((_QWORD *)a2 + 19);
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v18 != v19 )
  {
    if ( v18 )
    {
      _InterlockedAdd(v18 + 3, 1u);
      v19 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    }
    if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    *((_QWORD *)this + 19) = v18;
  }
  return this;
}


// Address: 0x15c2a90 | Name: _ZN3RBX20ContextActionServiceD2Ev
void __fastcall RBX::ContextActionService::~ContextActionService(RBX::ContextActionService *this)
{
  volatile signed __int32 *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // r12
  __int64 v7; // r13
  _QWORD *v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r12
  void *v12; // rdi
  _QWORD *v13; // r15
  __int64 v14; // r12
  void **v15; // rbx
  __int64 v16; // r15
  __int64 v17; // rbx
  __int64 v18; // r12
  void *v19; // rdi
  _QWORD *v20; // r15
  __int64 v21; // r12
  void **v22; // rbx
  volatile signed __int32 *v23; // rdi
  volatile signed __int32 *v24; // rdi
  volatile signed __int32 *v25; // rdi
  volatile signed __int32 *v26; // rdi

  *(_QWORD *)this = &off_28C7CB0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (_QWORD *)*((_QWORD *)this + 60);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 57) )
    {
      v4 = *((_QWORD *)this + 56);
      v5 = (_QWORD *)v3[v4];
      do
      {
        v3[v4] = *v5;
        operator delete(v5);
        --*((_QWORD *)this + 57);
        v5 = (_QWORD *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 60);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 472) = 0;
  }
  if ( (*((_BYTE *)this + 416) & 1) != 0 )
    operator delete(*((void **)this + 54));
  v6 = (_QWORD *)*((_QWORD *)this + 51);
  if ( v6 )
  {
    if ( *((_QWORD *)this + 48) )
    {
      v7 = *((_QWORD *)this + 47);
      v8 = (_QWORD *)v6[v7];
      do
      {
        v6[v7] = *v8;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>>>>>::destroy<std::pair<std::string const,std::pair<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::function<void ()(std::string)>>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > > > > *)this
        + 371,
          (std::pair<const std::string,std::pair<boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::function<void (std::string)> > > *)(v8 + 2));
        operator delete(v8);
        --*((_QWORD *)this + 48);
        v8 = (_QWORD *)v6[v7];
      }
      while ( v8 );
      v6 = (_QWORD *)*((_QWORD *)this + 51);
    }
    operator delete(v6);
    *((_OWORD *)this + 25) = 0;
  }
  v9 = *((_QWORD *)this + 43);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 44);
    if ( v10 == v9 )
    {
      v12 = (void *)*((_QWORD *)this + 43);
    }
    else
    {
      do
      {
        v11 = v10 - 184;
        RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v10 - 160));
        if ( (*(_BYTE *)(v10 - 184) & 1) != 0 )
          operator delete(*(void **)(v10 - 168));
        v10 -= 184;
      }
      while ( v9 != v11 );
      v12 = (void *)*((_QWORD *)this + 43);
    }
    *((_QWORD *)this + 44) = v9;
    operator delete(v12);
  }
  v13 = (_QWORD *)*((_QWORD *)this + 42);
  if ( v13 )
  {
    if ( *((_QWORD *)this + 39) )
    {
      v14 = *((_QWORD *)this + 38);
      v15 = (void **)v13[v14];
      do
      {
        v13[v14] = *v15;
        RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v15 + 5));
        if ( ((_BYTE)v15[2] & 1) != 0 )
          operator delete(v15[4]);
        operator delete(v15);
        --*((_QWORD *)this + 39);
        v15 = (void **)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)this + 42);
    }
    operator delete(v13);
    *(_OWORD *)((char *)this + 328) = 0;
  }
  v16 = *((_QWORD *)this + 34);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 35);
    if ( v17 == v16 )
    {
      v19 = (void *)*((_QWORD *)this + 34);
    }
    else
    {
      do
      {
        v18 = v17 - 184;
        RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v17 - 160));
        if ( (*(_BYTE *)(v17 - 184) & 1) != 0 )
          operator delete(*(void **)(v17 - 168));
        v17 -= 184;
      }
      while ( v16 != v18 );
      v19 = (void *)*((_QWORD *)this + 34);
    }
    *((_QWORD *)this + 35) = v16;
    operator delete(v19);
  }
  v20 = (_QWORD *)*((_QWORD *)this + 33);
  if ( v20 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      v21 = *((_QWORD *)this + 29);
      v22 = (void **)v20[v21];
      do
      {
        v20[v21] = *v22;
        RBX::BoundFunctionData::~BoundFunctionData((RBX::BoundFunctionData *)(v22 + 5));
        if ( ((_BYTE)v22[2] & 1) != 0 )
          operator delete(v22[4]);
        operator delete(v22);
        --*((_QWORD *)this + 30);
        v22 = (void **)v20[v21];
      }
      while ( v22 );
      v20 = (_QWORD *)*((_QWORD *)this + 33);
    }
    operator delete(v20);
    *((_OWORD *)this + 16) = 0;
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 27);
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v23 && !_InterlockedSub(v23 + 1, 1u) )
    operator delete((void *)v23);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 26);
  v24 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v24 && !_InterlockedSub(v24 + 1, 1u) )
    operator delete((void *)v24);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 25);
  v25 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v25 && !_InterlockedSub(v25 + 1, 1u) )
    operator delete((void *)v25);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 24);
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v26 && !_InterlockedSub(v26 + 1, 1u) )
    operator delete((void *)v26);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 23);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x15c2ea0 | Name: _ZN3RBX20ContextActionServiceD0Ev
void __fastcall RBX::ContextActionService::~ContextActionService(RBX::ContextActionService *this)
{
  RBX::ContextActionService::~ContextActionService(this);
  operator delete(this);
}


// Address: 0x15c6360 | Name: _ZN3RBX17BoundFunctionDataC2EOS0_
void __fastcall RBX::BoundFunctionData::BoundFunctionData(RBX::BoundFunctionData *this, RBX::BoundFunctionData *a2)
{
  __int128 v2; // xmm0

  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *(_OWORD *)this = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)a2 + 24) = 0;
  *((_QWORD *)a2 + 5) = 0;
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 8) = 0;
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *(_QWORD *)((char *)this + 85) = *(_QWORD *)((char *)a2 + 85);
  *((_QWORD *)this + 13) = 0;
  v2 = *((_OWORD *)a2 + 6);
  *((_QWORD *)a2 + 13) = 0;
  *((_OWORD *)this + 6) = v2;
  *((_QWORD *)a2 + 12) = 0;
  *((_QWORD *)this + 14) = 0;
  boost::function1<boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple>>::move_assign(
    (boost::function1<boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<RBX::Reflection::Tuple> > *)((char *)this + 112),
    (boost::function1<boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<RBX::Reflection::Tuple> > *)((char *)a2 + 112));
  *((_OWORD *)this + 9) = *((_OWORD *)a2 + 9);
  *((_OWORD *)a2 + 9) = 0;
}


// Address: 0x15ccd10 | Name: _ZN3RBXeqERKNS_17BoundFunctionDataES2_
bool __fastcall RBX::operator==(const RBX::BoundFunctionData *lhs, const RBX::BoundFunctionData *rhs)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int8 v6; // cl
  size_t v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int8 v9; // cl
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rsi
  __int64 v13; // rcx
  size_t v14; // rdx
  unsigned __int64 v15; // rsi
  char *v16; // rsi
  char *v17; // rsi
  __int64 v18; // rcx
  unsigned __int8 v19; // cl
  size_t v20; // rdx
  unsigned __int64 v21; // rsi
  __int64 v22; // rcx
  size_t v23; // rdx
  unsigned __int64 v24; // rsi
  char *v25; // rsi
  char *v26; // rsi
  const void *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned __int8 v30; // cl
  unsigned __int64 v31; // rsi
  __int64 v32; // rcx

  v4 = *((_QWORD *)lhs + 12);
  if ( v4 && (v5 = *((_QWORD *)rhs + 12)) != 0 )
  {
    if ( v4 != v5 )
      return 0;
    v6 = *((_BYTE *)lhs + 48);
    v7 = (unsigned __int64)v6 >> 1;
    if ( (v6 & 1) != 0 )
      v7 = *((_QWORD *)lhs + 7);
    v8 = *((unsigned __int8 *)rhs + 48);
    if ( (v8 & 1) != 0 )
    {
      if ( v7 != *((_QWORD *)rhs + 7) )
        return 0;
    }
    else if ( v7 != v8 >> 1 )
    {
      return 0;
    }
    if ( (v8 & 1) != 0 )
      v17 = (char *)*((_QWORD *)rhs + 8);
    else
      v17 = (char *)rhs + 49;
    if ( (v6 & 1) != 0 )
    {
      if ( v7 && memcmp(*((const void **)lhs + 8), v17, v7) )
        return 0;
    }
    else if ( v7 )
    {
      v22 = 0;
      while ( *((_BYTE *)lhs + v22 + 49) == v17[v22] )
      {
        if ( (unsigned __int64)*((unsigned __int8 *)lhs + 48) >> 1 == ++v22 )
          goto LABEL_60;
      }
      return 0;
    }
LABEL_60:
    v23 = (unsigned __int64)*(unsigned __int8 *)lhs >> 1;
    if ( (*(_BYTE *)lhs & 1) != 0 )
      v23 = *((_QWORD *)lhs + 1);
    v24 = *(unsigned __int8 *)rhs;
    if ( (v24 & 1) != 0 )
    {
      if ( v23 != *((_QWORD *)rhs + 1) )
        return 0;
    }
    else if ( v23 != v24 >> 1 )
    {
      return 0;
    }
    if ( (v24 & 1) != 0 )
      v26 = (char *)*((_QWORD *)rhs + 2);
    else
      v26 = (char *)rhs + 1;
    if ( (*(_BYTE *)lhs & 1) != 0 )
    {
      if ( v23 && memcmp(*((const void **)lhs + 2), v26, v23) )
        return 0;
    }
    else if ( v23 )
    {
      v29 = 0;
      while ( *((_BYTE *)lhs + v29 + 1) == v26[v29] )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)lhs >> 1 == ++v29 )
          goto LABEL_88;
      }
      return 0;
    }
LABEL_88:
    v30 = *((_BYTE *)lhs + 24);
    v20 = (unsigned __int64)v30 >> 1;
    if ( (v30 & 1) != 0 )
      v20 = *((_QWORD *)lhs + 4);
    v31 = *((unsigned __int8 *)rhs + 24);
    if ( (v31 & 1) != 0 )
    {
      if ( v20 != *((_QWORD *)rhs + 4) )
        return 0;
    }
    else if ( v20 != v31 >> 1 )
    {
      return 0;
    }
    if ( (v31 & 1) != 0 )
      v25 = (char *)*((_QWORD *)rhs + 5);
    else
      v25 = (char *)rhs + 25;
    if ( (v30 & 1) != 0 )
    {
      v27 = (const void *)*((_QWORD *)lhs + 5);
      goto LABEL_104;
    }
    if ( v20 )
    {
      v32 = 0;
      while ( *((_BYTE *)lhs + v32 + 25) == v25[v32] )
      {
        if ( (unsigned __int64)*((unsigned __int8 *)lhs + 24) >> 1 == ++v32 )
          goto LABEL_106;
      }
      return 0;
    }
  }
  else
  {
    v9 = *((_BYTE *)lhs + 48);
    v10 = (unsigned __int64)v9 >> 1;
    if ( (v9 & 1) != 0 )
      v10 = *((_QWORD *)lhs + 7);
    v11 = *((unsigned __int8 *)rhs + 48);
    if ( (v11 & 1) != 0 )
    {
      if ( v10 != *((_QWORD *)rhs + 7) )
        return 0;
    }
    else if ( v10 != v11 >> 1 )
    {
      return 0;
    }
    if ( (v11 & 1) != 0 )
      v12 = (char *)*((_QWORD *)rhs + 8);
    else
      v12 = (char *)rhs + 49;
    if ( (v9 & 1) != 0 )
    {
      if ( v10 && memcmp(*((const void **)lhs + 8), v12, v10) )
        return 0;
    }
    else if ( v10 )
    {
      v13 = 0;
      while ( *((_BYTE *)lhs + v13 + 49) == v12[v13] )
      {
        if ( (unsigned __int64)*((unsigned __int8 *)lhs + 48) >> 1 == ++v13 )
          goto LABEL_26;
      }
      return 0;
    }
LABEL_26:
    v14 = (unsigned __int64)*(unsigned __int8 *)lhs >> 1;
    if ( (*(_BYTE *)lhs & 1) != 0 )
      v14 = *((_QWORD *)lhs + 1);
    v15 = *(unsigned __int8 *)rhs;
    if ( (v15 & 1) != 0 )
    {
      if ( v14 != *((_QWORD *)rhs + 1) )
        return 0;
    }
    else if ( v14 != v15 >> 1 )
    {
      return 0;
    }
    if ( (v15 & 1) != 0 )
      v16 = (char *)*((_QWORD *)rhs + 2);
    else
      v16 = (char *)rhs + 1;
    if ( (*(_BYTE *)lhs & 1) != 0 )
    {
      if ( v14 && memcmp(*((const void **)lhs + 2), v16, v14) )
        return 0;
    }
    else if ( v14 )
    {
      v18 = 0;
      while ( *((_BYTE *)lhs + v18 + 1) == v16[v18] )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)lhs >> 1 == ++v18 )
          goto LABEL_46;
      }
      return 0;
    }
LABEL_46:
    v19 = *((_BYTE *)lhs + 24);
    v20 = (unsigned __int64)v19 >> 1;
    if ( (v19 & 1) != 0 )
      v20 = *((_QWORD *)lhs + 4);
    v21 = *((unsigned __int8 *)rhs + 24);
    if ( (v21 & 1) != 0 )
    {
      if ( v20 != *((_QWORD *)rhs + 4) )
        return 0;
    }
    else if ( v20 != v21 >> 1 )
    {
      return 0;
    }
    if ( (v21 & 1) != 0 )
      v25 = (char *)*((_QWORD *)rhs + 5);
    else
      v25 = (char *)rhs + 25;
    if ( (v19 & 1) != 0 )
    {
      v27 = (const void *)*((_QWORD *)lhs + 5);
LABEL_104:
      if ( v20 && memcmp(v27, v25, v20) )
        return 0;
      goto LABEL_106;
    }
    if ( v20 )
    {
      v28 = 0;
      while ( *((_BYTE *)lhs + v28 + 25) == v25[v28] )
      {
        if ( (unsigned __int64)*((unsigned __int8 *)lhs + 24) >> 1 == ++v28 )
          goto LABEL_106;
      }
      return 0;
    }
  }
LABEL_106:
  if ( *((float *)lhs + 19) == *((float *)rhs + 19)
    && *((_DWORD *)lhs + 20) == *((_DWORD *)rhs + 20)
    && *((float *)lhs + 21) == *((float *)rhs + 21)
    && *((_DWORD *)lhs + 22) == *((_DWORD *)rhs + 22) )
  {
    return *((_BYTE *)lhs + 92) == *((_BYTE *)rhs + 92);
  }
  return 0;
}


