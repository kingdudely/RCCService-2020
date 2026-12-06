// Address: 0x17bdad0 | Name: _ZNK3RBX10GuiService20getModalDialogStatusEv
bool __fastcall RBX::GuiService::getModalDialogStatus(const RBX::GuiService *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 90);
  return v1 && (unsigned int)(*(_DWORD *)(v1 + 16) - 3) < 2;
}


// Address: 0x17bdaf0 | Name: _ZN3RBX10GuiService6addKeyENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GuiService::addKey(std::__tree_end_node<std::__tree_node_base<void *> *> *a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  char *v3; // rsi
  __int32_t v4; // ebp
  std::__tree_end_node<std::__tree_node_base<void *> *> *v5; // r15
  __int64 *left; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v7; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rdx
  std::__tree_node_base<void *> **p_left; // rbx
  bool v10; // cc
  __int64 *v11; // rcx
  std::__tree_node_base<void *> *v12; // rax
  std::__tree_node_base<void *> *v13; // rcx
  RBX *exception; // rbx

  if ( stru_2AAB438.value )
    return;
  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) != 1 )
      goto LABEL_34;
  }
  else if ( v2 >> 1 != 1 )
  {
LABEL_34:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "GuiService:AddKey requires a string with a single character");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (v2 & 1) != 0 )
    v3 = (char *)*((_QWORD *)a2 + 2);
  else
    v3 = (char *)(a2 + 1);
  v4 = *v3;
  if ( (unsigned int)(v4 + 128) <= 0x17F )
    v4 = (*__ctype_tolower_loc())[v4];
  v5 = a1 + 98;
  left = (__int64 *)a1[98].__left_;
  if ( !left )
  {
    p_left = &a1[98].__left_;
    if ( v5->__left_ )
      return;
    goto LABEL_30;
  }
  v7 = a1 + 98;
  v8 = a1[98].__left_;
  do
  {
    if ( *((char *)&v8->__is_black_ + 1) >= (char)v4 )
      v7 = v8;
    v8 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v8->__left_
                                                                         + (*(&v8->__is_black_ + 1) < (unsigned __int8)v4));
  }
  while ( v8 );
  if ( v7 == v5 || SBYTE1(v7[3].__left_) > (char)v4 )
  {
    p_left = &a1[98].__left_;
    v10 = *((_BYTE *)left + 25) < (unsigned __int8)v4;
    if ( *((char *)left + 25) <= (char)v4 )
      goto LABEL_23;
    while ( 1 )
    {
      v11 = (__int64 *)*left;
      p_left = (std::__tree_node_base<void *> **)left;
      if ( !*left )
        break;
      while ( 1 )
      {
        left = v11;
        v10 = *((_BYTE *)v11 + 25) < (unsigned __int8)v4;
        if ( *((char *)v11 + 25) > (char)v4 )
          break;
LABEL_23:
        if ( v10 )
        {
          p_left = (std::__tree_node_base<void *> **)(left + 1);
          v11 = (__int64 *)left[1];
          if ( v11 )
            continue;
        }
        v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)left;
        if ( *p_left )
          return;
        goto LABEL_30;
      }
    }
    v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)left;
    p_left = (std::__tree_node_base<void *> **)left;
    if ( !*left )
    {
LABEL_30:
      v12 = (std::__tree_node_base<void *> *)operator new(0x20u);
      *(&v12->__is_black_ + 1) = v4;
      *(_OWORD *)&v12->__left_ = 0;
      v12->__parent_ = v5;
      *p_left = v12;
      v13 = a1[97].__left_->__left_;
      if ( v13 )
      {
        a1[97].__left_ = v13;
        v12 = *p_left;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[98].__left_, v12);
      ++a1[99].__left_;
    }
  }
}


// Address: 0x17bdcb0 | Name: _ZN3RBX10GuiService9removeKeyENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GuiService::removeKey(_QWORD *a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rax
  char *v4; // rsi
  __int32_t v5; // ebp
  std::__tree_node_base<void *> *v6; // rdi
  std::__tree_node_base<void *> *v7; // rbx
  __int64 v8; // rcx
  _QWORD *p_left; // rcx
  _QWORD *v10; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v12; // rcx
  bool v13; // zf
  RBX *exception; // rbx

  if ( stru_2AAB438.value )
    return;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) != 1 )
      goto LABEL_28;
  }
  else if ( v3 >> 1 != 1 )
  {
LABEL_28:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "GuiService:RemoveKey requires a string with a single character");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (v3 & 1) != 0 )
    v4 = (char *)*((_QWORD *)a2 + 2);
  else
    v4 = (char *)(a2 + 1);
  v5 = *v4;
  if ( (unsigned int)(v5 + 128) <= 0x17F )
    v5 = (*__ctype_tolower_loc())[v5];
  v6 = (std::__tree_node_base<void *> *)a1[98];
  if ( v6 )
  {
    v7 = (std::__tree_node_base<void *> *)(a1 + 98);
    v8 = a1[98];
    do
    {
      if ( *(char *)(v8 + 25) >= (char)v5 )
        v7 = (std::__tree_node_base<void *> *)v8;
      v8 = *(_QWORD *)(v8 + 8LL * (*(_BYTE *)(v8 + 25) < (unsigned __int8)v5));
    }
    while ( v8 );
    if ( v7 != (std::__tree_node_base<void *> *)(a1 + 98) && *((char *)&v7->__is_black_ + 1) <= (char)v5 )
    {
      p_left = &v7->__right_->__left_;
      if ( p_left )
      {
        do
        {
          v10 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v10 = &v7->__parent_->__left_;
        if ( (std::__tree_node_base<void *> *)*v10 != v7 )
        {
          p_parent = &v7->__parent_;
          do
          {
            v12 = *p_parent;
            v10 = &v12[2].__left_->__left_;
            v13 = *v10 == (_QWORD)v12;
            p_parent = &v12[2].__left_;
          }
          while ( !v13 );
        }
      }
      if ( (std::__tree_node_base<void *> *)a1[97] == v7 )
        a1[97] = v10;
      --a1[99];
      std::__tree_remove<std::__tree_node_base<void *> *>(v6, v7);
      operator delete(v7);
    }
  }
}


// Address: 0x17bde30 | Name: _ZN3RBX10GuiService13addSpecialKeyENS0_10SpecialKeyE
void __fastcall RBX::GuiService::addSpecialKey(RBX::GuiService *this, RBX::GuiService::SpecialKey key)
{
  std::__tree_end_node<std::__tree_node_base<void *> *> *v2; // r12
  __int64 *v3; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v4; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rdx
  _QWORD **v6; // r14
  std::__tree_node_base<void *> **v7; // rbx
  bool v8; // cc
  __int64 *v9; // rcx
  std::__tree_node_base<void *> *v10; // rax
  _QWORD *v11; // rcx

  v2 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 808);
  v3 = (__int64 *)*((_QWORD *)this + 101);
  if ( !v3 )
  {
    v6 = (_QWORD **)((char *)this + 800);
    v7 = (std::__tree_node_base<void *> **)((char *)this + 808);
    if ( v2->__left_ )
      return;
    goto LABEL_18;
  }
  v4 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 808);
  left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 101);
  do
  {
    if ( SHIDWORD(left[3].__left_) >= key )
      v4 = left;
    left = left[SHIDWORD(left[3].__left_) < key].__left_;
  }
  while ( left );
  if ( v4 == v2 || SHIDWORD(v4[3].__left_) > key )
  {
    v6 = (_QWORD **)((char *)this + 800);
    v7 = (std::__tree_node_base<void *> **)((char *)this + 808);
    v8 = *((_DWORD *)v3 + 7) < key;
    if ( *((_DWORD *)v3 + 7) <= key )
      goto LABEL_13;
    while ( 1 )
    {
      v9 = (__int64 *)*v3;
      v7 = (std::__tree_node_base<void *> **)v3;
      if ( !*v3 )
        break;
      while ( 1 )
      {
        v3 = v9;
        v8 = *((_DWORD *)v9 + 7) < key;
        if ( *((_DWORD *)v9 + 7) > key )
          break;
LABEL_13:
        if ( v8 )
        {
          v7 = (std::__tree_node_base<void *> **)(v3 + 1);
          v9 = (__int64 *)v3[1];
          if ( v9 )
            continue;
        }
        v2 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v3;
        if ( *v7 )
          return;
        goto LABEL_18;
      }
    }
    v2 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v3;
    v7 = (std::__tree_node_base<void *> **)v3;
    if ( !*v3 )
    {
LABEL_18:
      v10 = (std::__tree_node_base<void *> *)operator new(0x20u);
      *((_DWORD *)&v10->__is_black_ + 1) = key;
      *(_OWORD *)&v10->__left_ = 0;
      v10->__parent_ = v2;
      *v7 = v10;
      v11 = (_QWORD *)**v6;
      if ( v11 )
      {
        *v6 = v11;
        v10 = *v7;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 101),
        v10);
      ++*((_QWORD *)this + 102);
    }
  }
}


// Address: 0x17bdf50 | Name: _ZN3RBX10GuiService16removeSpecialKeyENS0_10SpecialKeyE
void __fastcall RBX::GuiService::removeSpecialKey(RBX::GuiService *this, RBX::GuiService::SpecialKey key)
{
  std::__tree_node_base<void *> *v3; // rdi
  char *v4; // rbx
  std::__tree_node_base<void *> *v5; // rdx
  char *v6; // rdx
  char **v7; // rcx
  __int64 v8; // rdx
  bool v9; // zf

  v3 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 101);
  if ( v3 )
  {
    v4 = (char *)this + 808;
    v5 = v3;
    do
    {
      if ( *((_DWORD *)&v5->__is_black_ + 1) >= key )
        v4 = (char *)v5;
      v5 = (std::__tree_node_base<void *> *)*((_QWORD *)&v5->__left_ + (*((_DWORD *)&v5->__is_black_ + 1) < key));
    }
    while ( v5 );
    if ( v4 != (char *)this + 808 && *((_DWORD *)v4 + 7) <= key )
    {
      v6 = (char *)*((_QWORD *)v4 + 1);
      if ( v6 )
      {
        do
        {
          v7 = (char **)v6;
          v6 = *(char **)v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (char **)*((_QWORD *)v4 + 2);
        if ( *v7 != v4 )
        {
          v8 = (__int64)(v4 + 16);
          do
          {
            v7 = *(char ***)(*(_QWORD *)v8 + 16LL);
            v9 = *v7 == *(char **)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      if ( *((char **)this + 100) == v4 )
        *((_QWORD *)this + 100) = v7;
      --*((_QWORD *)this + 102);
      std::__tree_remove<std::__tree_node_base<void *> *>(v3, (std::__tree_node_base<void *> *)v4);
      operator delete(v4);
    }
  }
}


// Address: 0x17be000 | Name: _ZN3RBX10GuiService15addCenterDialogEN5boost10shared_ptrINS_8InstanceEEENS0_16CenterDialogTypeENS_3Lua15WeakFunctionRefES7_
void __fastcall RBX::GuiService::addCenterDialog(
        RBX::GuiService *this,
        boost::shared_ptr<RBX::Instance> dialogInstance,
        RBX::Lua::WeakFunctionRef *type,
        const RBX::Lua::WeakFunctionRef *a4)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 v8; // rbp
  void (*f)(boost::weak_ptr<RBX::GuiObject>, RBX::Lua::WeakFunctionRef, bool); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v11)(void); // rsi
  unsigned __int64 v12; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v13; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rax
  boost::detail::sp_counted_base *pi; // rdi
  std::__tree_end_node<std::__tree_node_base<void *> *> *v16; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v17; // rax
  boost::detail::sp_counted_base *v18; // rbp
  const RBX::Lua::WeakFunctionRef *v19; // rbp
  char *v20; // r12
  RBX::Lua::detail::LiveThreadRef *v21; // rax
  boost::detail::sp_counted_base *v22; // rbx
  volatile signed __int32 *v23; // rdi
  RBX::Lua::detail::LiveThreadRef *v24; // rcx
  boost::detail::sp_counted_base *v25; // rax
  int (**v26)(void); // rbx
  boost::weak_ptr<RBX::GuiObject> v27; // rdx
  boost::detail::sp_counted_base *v28; // rdi
  RBX::Lua::WeakThreadRef::Node *node; // rdi
  boost::weak_ptr<RBX::GuiObject> v30; // rdx
  boost::detail::sp_counted_base *v31; // rdi
  boost::detail::sp_counted_base *v32; // rdi
  _QWORD *p_left; // rax
  void **v34; // rbx
  boost::detail::sp_counted_base *v35; // rdx
  _QWORD *v36; // rdx
  std::__tree_node_base<void *> *v37; // rbp
  boost::detail::sp_counted_base *v38; // rax
  __int64 v39; // rax
  std::__tree_node_base<void *> *v40; // rsi
  __int64 v41; // rcx
  int v42; // eax
  int v43; // ecx
  RBX::DataModel *v44; // rbp
  __int64 v45; // rdi
  __int64 v46; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v47; // rdi
  void (__fastcall *v48)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v49)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v50)(__int128 *, __int128 *, __int64); // rax
  RBX::DataModel *v51; // rbx
  __int64 v52; // rdi
  __int64 v53; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v54; // rdi
  void (__fastcall *v55)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v56)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v57)(__int128 *, __int128 *, __int64); // rax
  __int64 v58; // rax
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *previous; // rbp
  int (**v60)(void); // rdx
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *v61; // rbx
  boost::detail::sp_counted_base *v62; // rax
  void (__fastcall *v63)(boost::_bi::value<RBX::Lua::WeakFunctionRef> *, boost::_bi::value<RBX::Lua::WeakFunctionRef> *, __int64); // rax
  RBX *exception; // rbx
  RBX *v65; // rbx
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > a2; // [rsp+0h] [rbp-298h] BYREF
  __int128 v67; // [rsp+58h] [rbp-240h] BYREF
  __int64 v68; // [rsp+68h] [rbp-230h]
  __int64 v69; // [rsp+70h] [rbp-228h] BYREF
  __int128 v70; // [rsp+78h] [rbp-220h] BYREF
  __int64 v71; // [rsp+88h] [rbp-210h]
  boost::weak_ptr<RBX::GuiObject> t; // [rsp+90h] [rbp-208h] BYREF
  RBX::Lua::WeakFunctionRef *other; // [rsp+A0h] [rbp-1F8h]
  boost::function<void (RBX::DataModel *)>_0 v74; // [rsp+A8h] [rbp-1F0h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v75; // [rsp+C8h] [rbp-1D0h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> v76; // [rsp+E8h] [rbp-1B0h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> v77; // [rsp+110h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::Instance> dialogInstancea; // [rsp+138h] [rbp-160h] BYREF
  RBX::Lua::WeakFunctionRef v79; // [rsp+148h] [rbp-150h] BYREF
  RBX::Lua::WeakFunctionRef a1; // [rsp+180h] [rbp-118h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > v81; // [rsp+1B8h] [rbp-E0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > v82; // [rsp+210h] [rbp-88h] BYREF

  LODWORD(a2.l_.a2_.t_._vptr$WeakThreadRef) = dialogInstance.pn.pi_;
  if ( !dialogInstance.px->_vptr$EventSource )
  {
    f = 0;
    goto LABEL_123;
  }
  px = dialogInstance.px;
  v8 = *((_QWORD *)dialogInstance.px->_vptr$EventSource + 3);
  f = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_123;
  v11 = dialogInstance.px->_vptr$EventSource;
  f = (void (*)(boost::weak_ptr<RBX::GuiObject>, RBX::Lua::WeakFunctionRef, bool))px->weak_this_.px;
  if ( f )
    _InterlockedAdd((volatile signed __int32 *)f + 2, 1u);
  if ( !v11 )
  {
LABEL_123:
    a2.f_ = f;
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "dialog must be a GuiObject instance");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  other = type;
  a2.f_ = f;
  RBX::weak_from<RBX::GuiObject>(&a2.l_.a1_.t_.px, (RBX::GuiObject *)v11);
  *(_QWORD *)&a2.l_.a2_.t_.functionId = (char *)this + 752;
  v13 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 760);
  left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 95);
  if ( !left )
    goto LABEL_23;
  pi = a2.l_.a1_.t_.pn.pi_;
  v16 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 760);
  do
  {
    if ( left[5].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a2.l_.a1_.t_.pn.pi_ )
      v16 = left;
    left = left[left[5].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a2.l_.a1_.t_.pn.pi_].__left_;
  }
  while ( left );
  if ( v16 == v13 || a2.l_.a1_.t_.pn.pi_ < (boost::detail::sp_counted_base *)v16[5].__left_ )
  {
LABEL_23:
    v19 = a4;
    *(_QWORD *)&a2.l_.a2_.t_.refs.v = &a2.l_.a2_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>;
    a2.l_.a2_.t_.previous = (RBX::Lua::WeakThreadRef *)&a2.l_.a2_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>;
    a2.l_.a2_.t_.next = 0;
    v20 = (char *)operator new(0x58u);
    *(_OWORD *)(v20 + 72) = 0;
    *(_OWORD *)(v20 + 56) = 0;
    *(_OWORD *)(v20 + 40) = 0;
    *(_OWORD *)(v20 + 24) = 0;
    *(_OWORD *)(v20 + 8) = 0;
    v21 = (RBX::Lua::detail::LiveThreadRef *)a2.l_.a1_.t_.px;
    *(_QWORD *)v20 = a2.l_.a1_.t_.px;
    v22 = a2.l_.a1_.t_.pn.pi_;
    if ( a2.l_.a1_.t_.pn.pi_ )
    {
      _InterlockedAdd(&a2.l_.a1_.t_.pn.pi_->weak_count_, 1u);
      v23 = (volatile signed __int32 *)*((_QWORD *)v20 + 1);
      if ( v23 && !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      *((_QWORD *)v20 + 1) = v22;
      v24 = (RBX::Lua::detail::LiveThreadRef *)a2.l_.a1_.t_.px;
      v25 = a2.l_.a1_.t_.pn.pi_;
      v26 = (int (**)(void))(v20 + 16);
      *((_DWORD *)v20 + 4) = a2.l_.a2_.t_._vptr$WeakThreadRef;
      a2.l_.a2_.t_.liveThreadRef.px = v24;
      a2.l_.a2_.t_.node = (RBX::Lua::WeakThreadRef::Node *)v25;
      if ( v25 )
        _InterlockedAdd(&v25->weak_count_, 1u);
    }
    else
    {
      v26 = (int (**)(void))(v20 + 16);
      *((_DWORD *)v20 + 4) = a2.l_.a2_.t_._vptr$WeakThreadRef;
      a2.l_.a2_.t_.liveThreadRef.px = v21;
      a2.l_.a2_.t_.node = 0;
    }
    RBX::Lua::WeakFunctionRef::WeakFunctionRef(&a1, other);
    v27.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&a2.l_.a2_.t_.liveThreadRef;
    v27.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
    boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool>(
      &v82,
      RBX::InvokeCallback,
      v27,
      *(RBX::Lua::WeakFunctionRef *)&a2.f_,
      1);
    boost::function<void ()(void)>::operator=<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool>>>>(
      (boost::function<void ()>_0 *)(v20 + 24),
      a2);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v82.l_.a2_.t_);
    v28 = v82.l_.a1_.t_.pn.pi_;
    if ( v82.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v82.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *))v28->_vptr$sp_counted_base
       + 3))(
        v28,
        &v82);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&a1);
    node = a2.l_.a2_.t_.node;
    if ( a2.l_.a2_.t_.node && !_InterlockedSub((volatile signed __int32 *)&a2.l_.a2_.t_.node->first + 1, 1u) )
      (*(void (__fastcall **)(RBX::Lua::WeakThreadRef::Node *, boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *))(*(_QWORD *)&node->refs.v + 24LL))(
        node,
        &v82);
    t = a2.l_.a1_.t_;
    if ( a2.l_.a1_.t_.pn.pi_ )
      _InterlockedAdd(&a2.l_.a1_.t_.pn.pi_->weak_count_, 1u);
    RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v79, v19);
    v30.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&t;
    v30.pn.pi_ = (boost::detail::sp_counted_base *)&v79;
    boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool>(
      &v81,
      RBX::InvokeCallback,
      v30,
      *(RBX::Lua::WeakFunctionRef *)&a2.f_,
      0);
    boost::function<void ()(void)>::operator=<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool>>>>(
      (boost::function<void ()>_0 *)(v20 + 56),
      a2);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v81.l_.a2_.t_);
    v31 = v81.l_.a1_.t_.pn.pi_;
    if ( v81.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v81.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *))v31->_vptr$sp_counted_base
       + 3))(
        v31,
        &v81);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v79);
    v32 = t.pn.pi_;
    if ( t.pn.pi_ && !_InterlockedSub(&t.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *))v32->_vptr$sp_counted_base
       + 3))(
        v32,
        &v81);
    a2.l_.a2_.t_._vptr$WeakThreadRef = v26;
    p_left = &v13->__left_->__left_;
    if ( v13->__left_ )
    {
      v34 = (void **)((char *)this + 760);
      while ( 1 )
      {
        v35 = (boost::detail::sp_counted_base *)p_left[5];
        if ( a2.l_.a1_.t_.pn.pi_ >= v35 )
        {
          if ( v35 >= a2.l_.a1_.t_.pn.pi_ || (v34 = (void **)(p_left + 1), (v36 = (_QWORD *)p_left[1]) == 0) )
          {
            v13 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
            goto LABEL_54;
          }
        }
        else
        {
          v36 = (_QWORD *)*p_left;
          v34 = (void **)p_left;
          if ( !*p_left )
          {
            v13 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
            v34 = (void **)p_left;
            goto LABEL_54;
          }
        }
        p_left = v36;
      }
    }
    v34 = (void **)((char *)this + 760);
LABEL_54:
    v37 = (std::__tree_node_base<void *> *)*v34;
    if ( !*v34 )
    {
      v37 = (std::__tree_node_base<void *> *)operator new(0x38u);
      v37[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a2.l_.a1_.t_.px;
      v38 = a2.l_.a1_.t_.pn.pi_;
      v37[1].__right_ = (std::__tree_node_base<void *>::pointer)a2.l_.a1_.t_.pn.pi_;
      if ( v38 )
        _InterlockedAdd(&v38->weak_count_, 1u);
      v37[1].__parent_ = 0;
      *(_OWORD *)&v37->__left_ = 0;
      v37->__parent_ = v13;
      *v34 = v37;
      v39 = ***(_QWORD ***)&a2.l_.a2_.t_.functionId;
      if ( v39 )
      {
        **(_QWORD **)&a2.l_.a2_.t_.functionId = v39;
        v40 = (std::__tree_node_base<void *> *)*v34;
      }
      else
      {
        v40 = v37;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 95),
        v40);
      ++*((_QWORD *)this + 96);
    }
    v37[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v20;
    v41 = *((_QWORD *)this + 90);
    if ( v41 )
    {
      v42 = *(_DWORD *)a2.l_.a2_.t_._vptr$WeakThreadRef;
      v43 = *(_DWORD *)(v41 + 16);
      if ( *(_DWORD *)a2.l_.a2_.t_._vptr$WeakThreadRef <= v43 && (v42 < v43 || (unsigned int)(v42 - 2) > 2) )
      {
        RBX::GuiService::queueDialogWrapper(this, (RBX::GuiService::DialogWrapper *)v20, 0);
LABEL_105:
        if ( a2.l_.a2_.t_.next )
        {
          v58 = *(_QWORD *)&a2.l_.a2_.t_.refs.v;
          previous = (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *)a2.l_.a2_.t_.previous;
          v60 = a2.l_.a2_.t_.previous->_vptr$WeakThreadRef;
          v60[1] = *(int (**)(void))(*(_QWORD *)&a2.l_.a2_.t_.refs.v + 8LL);
          **(_QWORD **)(v58 + 8) = v60;
          a2.l_.a2_.t_.next = 0;
          while ( previous != (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *)&a2.l_.a2_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> )
          {
            v61 = previous;
            previous = (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,bool),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::_bi::value<bool> > > *)previous->l_.a1_.t_.px;
            v62 = v61->l_.a1_.t_.pn.pi_;
            if ( v62 )
            {
              if ( ((unsigned __int8)v62 & 1) == 0 )
              {
                v63 = *(void (__fastcall **)(boost::_bi::value<RBX::Lua::WeakFunctionRef> *, boost::_bi::value<RBX::Lua::WeakFunctionRef> *, __int64))((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFFELL);
                if ( v63 )
                  v63(&v61->l_.a2_, &v61->l_.a2_, 2);
              }
            }
            operator delete(v61);
          }
        }
        pi = a2.l_.a1_.t_.pn.pi_;
        f = a2.f_;
        goto LABEL_114;
      }
      v44 = RBX::DataModel::get((RBX::Instance *)this);
      v45 = *((_QWORD *)this + 90);
      v69 = 0;
      v46 = *(_QWORD *)(v45 + 56);
      if ( v46 )
      {
        v69 = *(_QWORD *)(v45 + 56);
        if ( (v46 & 1) != 0 )
        {
          v71 = *(_QWORD *)(v45 + 80);
          v70 = *(_OWORD *)(v45 + 64);
        }
        else
        {
          (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(v45 + 64, &v70, 0);
        }
      }
      boost::bind<boost::function<void ()(void)>>(&v77, (__int64)&v69);
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(void)>,boost::_bi::list0>>(
        &v75,
        *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> *)&a2.f_,
        (boost::enable_if_c<true,int>::type)&v77);
      v47.pn.pi_ = (boost::detail::sp_counted_base *)&v75;
      v47.px = v44;
      RBX::DataModel::submitTask(v47, 1u);
      if ( v75.vtable )
      {
        if ( ((__int64)v75.vtable & 1) == 0 )
        {
          v48 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v75.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v48 )
            v48(&v75.functor, &v75.functor, 2);
        }
        v75.vtable = 0;
      }
      if ( v77.f_.vtable )
      {
        if ( ((__int64)v77.f_.vtable & 1) == 0 )
        {
          v49 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v77.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v49 )
            v49(&v77.f_.functor, &v77.f_.functor, 2);
        }
        v77.f_.vtable = 0;
      }
      if ( v69 )
      {
        if ( (v69 & 1) == 0 )
        {
          v50 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
          if ( v50 )
            v50(&v70, &v70, 2);
        }
        v69 = 0;
      }
      RBX::GuiService::queueDialogWrapper(this, *((RBX::GuiService::DialogWrapper **)this + 90), 1);
      *((_QWORD *)this + 90) = 0;
    }
    *((_QWORD *)this + 90) = v20;
    v51 = RBX::DataModel::get((RBX::Instance *)this);
    v52 = *((_QWORD *)this + 90);
    *(_QWORD *)&a2.l_.a3_.t_ = 0;
    v53 = *(_QWORD *)(v52 + 24);
    if ( v53 )
    {
      *(_QWORD *)&a2.l_.a3_.t_ = *(_QWORD *)(v52 + 24);
      if ( (v53 & 1) != 0 )
      {
        v68 = *(_QWORD *)(v52 + 48);
        v67 = *(_OWORD *)(v52 + 32);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v53 & 0xFFFFFFFFFFFFFFFELL))(v52 + 32, &v67, 0);
      }
    }
    boost::bind<boost::function<void ()(void)>>(&v76, (__int64)&a2.l_.a3_);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(void)>,boost::_bi::list0>>(
      &v74,
      *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> *)&a2.f_,
      (boost::enable_if_c<true,int>::type)&v76);
    v54.pn.pi_ = (boost::detail::sp_counted_base *)&v74;
    v54.px = v51;
    RBX::DataModel::submitTask(v54, 1u);
    if ( v74.vtable )
    {
      if ( ((__int64)v74.vtable & 1) == 0 )
      {
        v55 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v74.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v55 )
          v55(&v74.functor, &v74.functor, 2);
      }
      v74.vtable = 0;
    }
    if ( v76.f_.vtable )
    {
      if ( ((__int64)v76.f_.vtable & 1) == 0 )
      {
        v56 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v76.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v56 )
          v56(&v76.f_.functor, &v76.f_.functor, 2);
      }
      v76.f_.vtable = 0;
    }
    if ( *(_QWORD *)&a2.l_.a3_.t_ )
    {
      if ( !a2.l_.a3_.t_ )
      {
        v57 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&a2.l_.a3_.t_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v57 )
          v57(&v67, &v67, 2);
      }
      *(_QWORD *)&a2.l_.a3_.t_ = 0;
    }
    goto LABEL_105;
  }
  v17 = v16[6].__left_;
  if ( !v17 )
  {
    std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>>>::erase(
      *(std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *> > > **)&a2.l_.a2_.t_.functionId,
      (std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *> > >::const_iterator)v16);
    goto LABEL_23;
  }
  if ( LODWORD(v17->__parent_) != LODWORD(a2.l_.a2_.t_._vptr$WeakThreadRef) )
  {
    v65 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v65, "A dialogInstance should not change CenterDialogTypes");
    __cxa_throw(
      v65,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v17 != *((std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)this + 90) )
  {
    dialogInstancea.px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
    v18 = (boost::detail::sp_counted_base *)px->weak_this_.px;
    dialogInstancea.pn.pi_ = v18;
    if ( v18 )
      _InterlockedAdd(&v18->use_count_, 1u);
    RBX::GuiService::removeCenterDialog(this, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v12, &dialogInstancea));
    if ( v18 )
    {
      if ( !_InterlockedSub(&v18->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    goto LABEL_23;
  }
LABEL_114:
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  if ( f && !_InterlockedSub((volatile signed __int32 *)f + 2, 1u) )
  {
    (*(void (__fastcall **)(void (*)(boost::weak_ptr<RBX::GuiObject>, RBX::Lua::WeakFunctionRef, bool)))(*(_QWORD *)f + 16LL))(f);
    if ( !_InterlockedSub((volatile signed __int32 *)f + 3, 1u) )
      (*(void (__fastcall **)(void (*)(boost::weak_ptr<RBX::GuiObject>, RBX::Lua::WeakFunctionRef, bool)))(*(_QWORD *)f + 24LL))(f);
  }
}


// Address: 0x17bed10 | Name: _ZN3RBX10GuiService18removeCenterDialogEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GuiService::removeCenterDialog(
        RBX::Instance *this,
        boost::shared_ptr<RBX::Instance> dialogInstance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __int64 v3; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v6)(void); // rsi
  char **v7; // r13
  void **v8; // r14
  void **v9; // rbp
  void *v10; // rcx
  void **v11; // rcx
  _QWORD **v12; // r15
  std::__tree_node_base<void *> *v13; // rbx
  volatile signed __int32 *obj_ptr; // rax
  _QWORD *v15; // rax
  std::__tree_node_base<void *> *v16; // rsi
  _DWORD *parent; // r14
  char *v18; // rcx
  char **v19; // rsi
  char *v20; // rbp
  void **v21; // rbx
  int v22; // eax
  int v23; // ecx
  char *v24; // rcx
  char *v25; // r15
  __int64 v26; // rax
  std::__tree_node_base<void *> *v27; // rsi
  _QWORD *v28; // rbx
  RBX::DataModel *v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v32; // rdi
  void (__fastcall *v33)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  __int64 v36; // rax
  void (__fastcall *v37)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v38; // rax
  void (__fastcall *v39)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v40; // rdi
  void *v41; // rdi
  RBX *exception; // r15
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> v43; // [rsp+0h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+28h] [rbp-90h] BYREF
  __int64 v45; // [rsp+38h] [rbp-80h]
  boost::function<void (RBX::DataModel *)>_0 v46; // [rsp+40h] [rbp-78h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> v47; // [rsp+60h] [rbp-58h] BYREF

  if ( !dialogInstance.px->_vptr$EventSource )
  {
    v4 = 0;
    goto LABEL_98;
  }
  px = dialogInstance.px;
  v3 = *((_QWORD *)dialogInstance.px->_vptr$EventSource + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_98;
  v6 = dialogInstance.px->_vptr$EventSource;
  v4 = px->weak_this_.px;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)&v4->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  if ( !v6 )
  {
LABEL_98:
    v43.f_.vtable = (boost::detail::function::vtable_base *)v4;
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "dialog must be a GuiObject instance");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v43.f_.vtable = (boost::detail::function::vtable_base *)v4;
  RBX::weak_from<RBX::GuiObject>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v43.f_.functor.data + 1,
    (RBX::GuiObject *)v6);
  v7 = (char **)this + 95;
  v8 = (void **)*((_QWORD *)this + 95);
  if ( v8 )
  {
    v9 = (void **)this + 95;
    while ( 1 )
    {
      v10 = v8[5];
      if ( v43.f_.functor.bound_memfunc_ptr.obj_ptr >= v10 )
      {
        if ( v10 >= v43.f_.functor.bound_memfunc_ptr.obj_ptr )
          goto LABEL_16;
        v9 = v8 + 1;
        v11 = (void **)v8[1];
        if ( !v11 )
          goto LABEL_16;
      }
      else
      {
        v11 = (void **)*v8;
        v9 = v8;
        if ( !*v8 )
        {
          v9 = v8;
          goto LABEL_16;
        }
      }
      v8 = v11;
    }
  }
  v8 = (void **)this + 95;
  v9 = (void **)this + 95;
LABEL_16:
  v12 = (_QWORD **)this + 94;
  v13 = (std::__tree_node_base<void *> *)*v9;
  if ( !*v9 )
  {
    v13 = (std::__tree_node_base<void *> *)operator new(0x38u);
    v13[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v43.f_.functor.data + 1);
    obj_ptr = (volatile signed __int32 *)v43.f_.functor.bound_memfunc_ptr.obj_ptr;
    v13[1].__right_ = (std::__tree_node_base<void *>::pointer)v43.f_.functor.bound_memfunc_ptr.obj_ptr;
    if ( obj_ptr )
      _InterlockedAdd(obj_ptr + 3, 1u);
    v13[1].__parent_ = 0;
    *(_OWORD *)&v13->__left_ = 0;
    v13->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v8;
    *v9 = v13;
    v15 = (_QWORD *)**v12;
    if ( v15 )
    {
      *v12 = v15;
      v16 = (std::__tree_node_base<void *> *)*v9;
    }
    else
    {
      v16 = v13;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 95),
      v16);
    ++*((_QWORD *)this + 96);
  }
  parent = v13[1].__parent_;
  v43.f_.functor.obj_ptr = parent;
  if ( parent )
  {
    v18 = *v7;
    if ( *v7 )
    {
      v19 = (char **)this + 95;
      do
      {
        if ( (void *)*((_QWORD *)v18 + 5) >= v43.f_.functor.bound_memfunc_ptr.obj_ptr )
          v19 = (char **)v18;
        v18 = *(char **)&v18[8 * ((void *)*((_QWORD *)v18 + 5) < v43.f_.functor.bound_memfunc_ptr.obj_ptr)];
      }
      while ( v18 );
      if ( v19 != v7 && v43.f_.functor.bound_memfunc_ptr.obj_ptr >= v19[5] )
      {
        std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>>>::erase(
          (std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *> > > *)((char *)this + 752),
          (std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *> > >::const_iterator)v19);
        parent = v43.f_.functor.obj_ptr;
      }
    }
    v20 = (char *)*((_QWORD *)this + 92);
    if ( v20 )
    {
      v21 = (void **)this + 92;
      v22 = parent[4];
      while ( 1 )
      {
        v23 = *((_DWORD *)v20 + 8);
        if ( v22 >= v23 )
        {
          if ( v23 >= v22 )
            goto LABEL_43;
          v21 = (void **)(v20 + 8);
          v24 = (char *)*((_QWORD *)v20 + 1);
          if ( !v24 )
            goto LABEL_43;
        }
        else
        {
          v24 = *(char **)v20;
          v21 = (void **)v20;
          if ( !*(_QWORD *)v20 )
            goto LABEL_42;
        }
        v20 = v24;
      }
    }
    v20 = (char *)this + 736;
LABEL_42:
    v21 = (void **)v20;
LABEL_43:
    v25 = (char *)*v21;
    if ( !*v21 )
    {
      v25 = (char *)operator new(0x40u);
      *((_DWORD *)v25 + 8) = parent[4];
      *((_QWORD *)v25 + 5) = v25 + 40;
      *((_QWORD *)v25 + 6) = v25 + 40;
      *((_QWORD *)v25 + 7) = 0;
      *(_OWORD *)v25 = 0;
      *((_QWORD *)v25 + 2) = v20;
      *v21 = v25;
      v26 = **((_QWORD **)this + 91);
      if ( v26 )
      {
        *((_QWORD *)this + 91) = v26;
        v27 = (std::__tree_node_base<void *> *)*v21;
      }
      else
      {
        v27 = (std::__tree_node_base<void *> *)v25;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 92),
        v27);
      ++*((_QWORD *)this + 93);
    }
    std::list<RBX::GuiService::DialogWrapper *>::remove(
      (std::list<RBX::GuiService::DialogWrapper *> *)(v25 + 40),
      (const std::list<RBX::GuiService::DialogWrapper *>::value_type *)&v43.f_.functor);
    v28 = v43.f_.functor.obj_ptr;
    if ( v43.f_.functor.obj_ptr != (void *)*((_QWORD *)this + 90) )
    {
      if ( !v43.f_.functor.obj_ptr )
        goto LABEL_89;
      goto LABEL_75;
    }
    *((_QWORD *)this + 90) = 0;
    if ( RBX::GuiService::showWaitingDialog(
           (RBX::GuiService *)this,
           RBX::GuiService::CenterDialogType::CENTER_DIALOG_QUIT_DIALOG)
      || RBX::GuiService::showWaitingDialog(
           (RBX::GuiService *)this,
           RBX::GuiService::CenterDialogType::CENTER_DIALOG_MODAL_DIALOG)
      || RBX::GuiService::showWaitingDialog(
           (RBX::GuiService *)this,
           RBX::GuiService::CenterDialogType::CENTER_DIALOG_PLAYER_INITIATED_DIALOG)
      || RBX::GuiService::showWaitingDialog(
           (RBX::GuiService *)this,
           RBX::GuiService::CenterDialogType::CENTER_DIALOG_UNSOLICITED_DIALOG) )
    {
      v29 = RBX::DataModel::get(this);
      v30 = *((_QWORD *)this + 90);
      *(_QWORD *)&v43.l_.gap0 = 0;
      v31 = *(_QWORD *)(v30 + 24);
      if ( v31 )
      {
        *(_QWORD *)&v43.l_.gap0 = *(_QWORD *)(v30 + 24);
        if ( (v31 & 1) != 0 )
        {
          v45 = *(_QWORD *)(v30 + 48);
          v44 = *(_OWORD *)(v30 + 32);
        }
        else
        {
          (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(v30 + 32, &v44, 0);
        }
      }
      boost::bind<boost::function<void ()(void)>>(&v47, (__int64)&v43.l_);
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(void)>,boost::_bi::list0>>(
        &v46,
        v43,
        (boost::enable_if_c<true,int>::type)&v47);
      v32.pn.pi_ = (boost::detail::sp_counted_base *)&v46;
      v32.px = v29;
      RBX::DataModel::submitTask(v32, 1u);
      if ( v46.vtable )
      {
        if ( ((__int64)v46.vtable & 1) == 0 )
        {
          v33 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v46.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v33 )
            v33(&v46.functor, &v46.functor, 2);
        }
        v46.vtable = 0;
      }
      if ( v47.f_.vtable )
      {
        if ( ((__int64)v47.f_.vtable & 1) == 0 )
        {
          v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v47.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v34 )
            v34(&v47.f_.functor, &v47.f_.functor, 2);
        }
        v47.f_.vtable = 0;
      }
      if ( *(_QWORD *)&v43.l_.gap0 )
      {
        if ( (v43.l_.gap0 & 1) == 0 )
        {
          v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v43.l_.gap0 & 0xFFFFFFFFFFFFFFFELL);
          if ( v35 )
            v35(&v44, &v44, 2);
        }
        *(_QWORD *)&v43.l_.gap0 = 0;
      }
    }
    v28 = v43.f_.functor.obj_ptr;
    if ( v43.f_.functor.obj_ptr )
    {
LABEL_75:
      v36 = v28[7];
      if ( v36 )
      {
        if ( (v36 & 1) == 0 )
        {
          v37 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
          if ( v37 )
            v37(v28 + 8, v28 + 8, 2);
        }
        v28[7] = 0;
      }
      v38 = v28[3];
      if ( v38 )
      {
        if ( (v38 & 1) == 0 )
        {
          v39 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
          if ( v39 )
            v39(v28 + 4, v28 + 4, 2);
        }
        v28[3] = 0;
      }
      v40 = (volatile signed __int32 *)v28[1];
      if ( v40 && !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      operator delete(v28);
    }
  }
LABEL_89:
  v41 = v43.f_.functor.bound_memfunc_ptr.obj_ptr;
  if ( v43.f_.functor.bound_memfunc_ptr.obj_ptr
    && !_InterlockedSub((volatile signed __int32 *)v43.f_.functor.bound_memfunc_ptr.obj_ptr + 3, 1u) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 24LL))(v41);
  }
  if ( v43.f_.vtable && !_InterlockedSub((volatile signed __int32 *)&v43.f_.vtable[1], 1u) )
  {
    (*((void (__fastcall **)(boost::detail::function::vtable_base *))v43.f_.vtable->manager + 2))(v43.f_.vtable);
    if ( !_InterlockedSub((volatile signed __int32 *)&v43.f_.vtable[1].manager + 1, 1u) )
      (*((void (__fastcall **)(boost::detail::function::vtable_base *))v43.f_.vtable->manager + 3))(v43.f_.vtable);
  }
}


// Address: 0x17bf3e0 | Name: _ZN3RBX10GuiService17setGlobalGuiInsetEiiii
void __fastcall RBX::GuiService::setGlobalGuiInset(RBX::GuiService *this, int x1, int y1, int x2, int y2)
{
  float v5; // xmm7_4
  float v6; // xmm5_4
  float v7; // xmm3_4
  float v8; // xmm1_4

  v5 = *((float *)this + 99);
  v6 = *((float *)this + 100);
  v7 = *((float *)this + 101);
  v8 = *((float *)this + 102);
  *((float *)this + 99) = (float)x1;
  *((float *)this + 100) = (float)y1;
  *((float *)this + 101) = (float)x2;
  *((float *)this + 102) = (float)y2;
  if ( v5 != (float)x1 || v6 != (float)y1 || v7 != (float)x2 || v8 != (float)y2 )
    rbx::signal<void ()(G3D::Vector4)>::operator()(
      (rbx::signal<void (G3D::Vector4)> *)this + 18,
      *(G3D::Vector4 *)((char *)this + 396));
}


// Address: 0x17bf470 | Name: _ZN3RBX10GuiService14getGuiInsetLuaEv
_OWORD *__fastcall RBX::GuiService::getGuiInsetLua(_OWORD *a1, RBX::GuiService *this)
{
  RBX::Reflection::Tuple *v2; // rax
  int v3; // ebp
  int v4; // r13d
  int v5; // r14d
  int v6; // r12d
  std::vector<RBX::Reflection::Variant> *v7; // r15
  unsigned __int64 v8; // rbx
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v10; // r15
  unsigned __int64 v11; // rbx
  const rbx::implementation::type_holder *v12; // rax
  _OWORD *result; // rax
  std::vector<RBX::Reflection::Variant> *v14[2]; // [rsp+0h] [rbp-C8h] BYREF
  _OWORD *v15; // [rsp+18h] [rbp-B0h]
  RBX::Reflection::Variant __x; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp-38h]

  v15 = a1;
  v17 = __readfsqword(0x28u);
  v2 = (RBX::Reflection::Tuple *)operator new(0x18u);
  *(_OWORD *)v2 = 0;
  *((_QWORD *)v2 + 2) = 0;
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(
    (boost::shared_ptr<RBX::Reflection::Tuple> *)v14,
    v2);
  v3 = *((_DWORD *)this + 99);
  v4 = *((_DWORD *)this + 100);
  v5 = *((_DWORD *)this + 101);
  v6 = *((_DWORD *)this + 102);
  v7 = v14[0];
  __x._type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  __x.value.holder = 0;
  *(_DWORD *)__x.value.data = v3;
  *(_DWORD *)&__x.value.data[4] = v4;
  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
  {
    xmmword_29FE270 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
    __cxa_guard_release(&byte_29FE288);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE270;
  v8 = *((_QWORD *)v7 + 1);
  if ( v8 >= *((_QWORD *)v7 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v7, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v8 = __x._type;
    *(_QWORD *)(v8 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v8 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v8 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    *((_QWORD *)v7 + 1) += 112LL;
  }
  v10 = v14[0];
  __x._type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  __x.value.holder = 0;
  *(_DWORD *)__x.value.data = v5;
  *(_DWORD *)&__x.value.data[4] = v6;
  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
  {
    xmmword_29FE270 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
    __cxa_guard_release(&byte_29FE288);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE270;
  v11 = *((_QWORD *)v10 + 1);
  if ( v11 >= *((_QWORD *)v10 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v10, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v11 = __x._type;
    *(_QWORD *)(v11 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v11 + 16));
      v12 = __x.value.holder;
    }
    else
    {
      v12 = 0;
    }
    *(_QWORD *)(v11 + 8) = v12;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    *((_QWORD *)v10 + 1) += 112LL;
  }
  result = v15;
  *v15 = *(_OWORD *)v14;
  return result;
}


// Address: 0x17bf8c0 | Name: _ZN3RBX10GuiService21getSafeZoneOffsetsLuaEv
_OWORD *__fastcall RBX::GuiService::getSafeZoneOffsetsLua(_OWORD *a1, RBX::GuiService *this)
{
  _QWORD *v2; // r12
  __int64 v3; // rax
  _QWORD *v4; // r12
  __int64 v5; // rax
  _QWORD *v6; // r12
  __int64 v7; // rax
  _QWORD *v8; // r12
  __int64 v9; // rax
  _OWORD v11[2]; // [rsp+0h] [rbp-58h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v12[2]; // [rsp+20h] [rbp-38h]

  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  memset(v11, 0, 24);
  LOBYTE(v11[0]) = 6;
  *(_DWORD *)((char *)v11 + 1) = (_DWORD)&unk_706F74;
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         v12[0],
         v11);
  v2[3] = RBX::Reflection::Type::getSingleton<float>();
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  v3 = v2[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v3 == &xmmword_29FB6B8 )
  {
    *((_DWORD *)v2 + 10) = *((_DWORD *)this + 103);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD *))(v3 + 16))(v2 + 5);
    v2[4] = 0;
  }
  *((_DWORD *)v2 + 10) = *((_DWORD *)this + 103);
  v2[4] = &xmmword_29FB6B8;
  if ( (v11[0] & 1) != 0 )
LABEL_6:
    operator delete(*(void **)&v11[1]);
LABEL_7:
  *(_OWORD *)((char *)v11 + 8) = 0;
  LOBYTE(v11[0]) = 12;
  strcpy((char *)v11 + 1, "bottom");
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         v12[0],
         v11);
  v4[3] = RBX::Reflection::Type::getSingleton<float>();
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  v5 = v4[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v5 == &xmmword_29FB6B8 )
  {
    *((_DWORD *)v4 + 10) = *((_DWORD *)this + 104);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *))(v5 + 16))(v4 + 5);
    v4[4] = 0;
  }
  *((_DWORD *)v4 + 10) = *((_DWORD *)this + 104);
  v4[4] = &xmmword_29FB6B8;
  if ( (v11[0] & 1) != 0 )
LABEL_12:
    operator delete(*(void **)&v11[1]);
LABEL_13:
  memset(v11, 0, 24);
  LOBYTE(v11[0]) = 8;
  strcpy((char *)v11 + 1, "left");
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         v12[0],
         v11);
  v6[3] = RBX::Reflection::Type::getSingleton<float>();
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  v7 = v6[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v7 == &xmmword_29FB6B8 )
  {
    *((_DWORD *)v6 + 10) = *((_DWORD *)this + 105);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *))(v7 + 16))(v6 + 5);
    v6[4] = 0;
  }
  *((_DWORD *)v6 + 10) = *((_DWORD *)this + 105);
  v6[4] = &xmmword_29FB6B8;
  if ( (v11[0] & 1) != 0 )
LABEL_18:
    operator delete(*(void **)&v11[1]);
LABEL_19:
  memset(v11, 0, 24);
  strcpy((char *)v11, "\nright");
  v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         v12[0],
         v11);
  v8[3] = RBX::Reflection::Type::getSingleton<float>();
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  v9 = v8[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v9 == &xmmword_29FB6B8 )
  {
    *((_DWORD *)v8 + 10) = *((_DWORD *)this + 106);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_24;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD *))(v9 + 16))(v8 + 5);
    v8[4] = 0;
  }
  *((_DWORD *)v8 + 10) = *((_DWORD *)this + 106);
  v8[4] = &xmmword_29FB6B8;
  if ( (v11[0] & 1) != 0 )
LABEL_24:
    operator delete(*(void **)&v11[1]);
LABEL_25:
  *a1 = *(_OWORD *)v12;
  return a1;
}


// Address: 0x17bfd60 | Name: _ZN3RBX10GuiService22getScreenResolutionLuaEN5boost8functionIFvN3G3D7Vector2EEEENS2_IFvNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEEE
void __fastcall RBX::GuiService::getScreenResolutionLua(
        rbx::signals::connection *this,
        __int64 a2,
        __int64 a3,
        __m128 a4)
{
  rbx::signals::connection *p; // rax
  rbx::signals::connection *v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  double v9; // xmm0_8
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v11)(char *, char *, __int64); // rax
  rbx::signals::slot_base *v12; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::RunService *v14; // rax
  rbx::signal<void (const RBX::Heartbeat &)> *v15; // r12
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  rbx::signals::connection *v18; // r15
  boost::detail::function::vtable_base *vtable; // rdi
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(char *, char *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (G3D::Vector2)>_0 ptr; // [rsp+0h] [rbp-108h] BYREF
  boost::function<void (std::string)>_0 v25; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v27; // [rsp+48h] [rbp-C0h]
  __int128 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v30; // [rsp+68h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void (G3D::Vector2)>,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::GuiService *>,boost::_bi::value<boost::function<void (G3D::Vector2)> >,boost::_bi::value<boost::function<void (std::string)> > > > function; // [rsp+88h] [rbp-80h] BYREF

  *(RBX::Vector2 *)a4.m128_f32 = RBX::GuiService::getScreenResolution((RBX::GuiService *)this);
  if ( a4.m128_f32[0] == 0.0 && _mm_shuffle_ps(a4, a4, 229).m128_f32[0] == 0.0 )
  {
    if ( this )
    {
      p = (rbx::signals::connection *)*((_QWORD *)this + 11);
      if ( p )
      {
        do
        {
          v6 = p;
          p = (rbx::signals::connection *)p[11].weak_slot.p_;
        }
        while ( p );
      }
      else
      {
        v6 = this;
      }
      v12 = v6[3].weak_slot.p_;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( HIWORD(v12[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                                + 364) )
      {
        v14 = RBX::ServiceProvider::create<RBX::RunService>((const RBX::ServiceProvider *)v6);
        if ( v14 )
        {
          v15 = (rbx::signal<void (const RBX::Heartbeat &)> *)v14;
          v27 = 0;
          v16 = *(_QWORD *)a2;
          if ( *(_QWORD *)a2 )
          {
            v27 = *(_QWORD *)a2;
            if ( (v16 & 1) != 0 )
            {
              v29 = *(_QWORD *)(a2 + 24);
              v28 = *(_OWORD *)(a2 + 8);
            }
            else
            {
              (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a2 + 8, &v28, 0);
            }
          }
          v25.functor.obj_ptr = 0;
          v17 = *(_QWORD *)a3;
          if ( *(_QWORD *)a3 )
          {
            v25.functor.obj_ptr = *(void **)a3;
            if ( (v17 & 1) != 0 )
            {
              v26 = *(_QWORD *)(a3 + 24);
              *(_OWORD *)(&v25.functor.data + 8) = *(_OWORD *)(a3 + 8);
            }
            else
            {
              (*(void (__fastcall **)(__int64, bool *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(
                a3 + 8,
                &v25.functor.type.const_qualified,
                0);
            }
          }
          boost::bind<void,RBX::GuiService,boost::function<void ()(G3D::Vector2)>,boost::function<void ()(std::string)>,RBX::GuiService*,boost::function<void ()(G3D::Vector2)>,boost::function<void ()(std::string)>>(
            &function,
            RBX::GuiService::getScreenResolutionNoRetry,
            0,
            ptr,
            v25);
          rbx::signal<void ()(RBX::Heartbeat const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()(G3D::Vector2)>,boost::function<void ()(std::string)>>,boost::_bi::list3<boost::_bi::value<RBX::GuiService*>,boost::_bi::value<boost::function<void ()(G3D::Vector2)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
            v15 + 40,
            &function);
          v18 = this + 54;
          if ( rbx::signals::connection::operator!=(this + 54, (const rbx::signals::connection *)&ptr) )
          {
            rbx::signals::connection::disconnect(v18);
            rbx::signals::connection::operator=(v18, (const rbx::signals::connection *)&ptr);
          }
          vtable = ptr.vtable;
          if ( ptr.vtable && !_InterlockedSub((volatile signed __int32 *)&ptr.vtable->manager + 1, 1u) )
            operator delete(vtable);
          if ( function.l_.a3_.t_.vtable )
          {
            if ( ((__int64)function.l_.a3_.t_.vtable & 1) == 0 )
            {
              v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)function.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v20 )
                v20(&function.l_.a3_.t_.functor, &function.l_.a3_.t_.functor, 2);
            }
            function.l_.a3_.t_.vtable = 0;
          }
          if ( function.l_.a2_.t_.vtable )
          {
            if ( ((__int64)function.l_.a2_.t_.vtable & 1) == 0 )
            {
              v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)function.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v21 )
                v21(&function.l_.a2_.t_.functor, &function.l_.a2_.t_.functor, 2);
            }
            function.l_.a2_.t_.vtable = 0;
          }
          if ( v25.functor.obj_ptr )
          {
            if ( (v25.functor.data & 1) == 0 )
            {
              v22 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v25.functor.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v22 )
                v22(v25.functor.bound_memfunc_ptr.gap8, v25.functor.bound_memfunc_ptr.gap8, 2);
            }
            v25.functor.obj_ptr = 0;
          }
          if ( v27 )
          {
            if ( (v27 & 1) == 0 )
            {
              v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
              if ( v23 )
                v23(&v28, &v28, 2);
            }
            v27 = 0;
          }
        }
      }
    }
  }
  else
  {
    ptr.functor.obj_ptr = 0;
    v7 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 )
    {
      ptr.functor.obj_ptr = *(void **)a2;
      if ( (v7 & 1) != 0 )
      {
        v25.vtable = *(boost::detail::function::vtable_base **)(a2 + 24);
        *(_OWORD *)(&ptr.functor.data + 8) = *(_OWORD *)(a2 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, bool *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
          a2 + 8,
          &ptr.functor.type.const_qualified,
          0);
      }
    }
    v30 = 0;
    v8 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 )
    {
      v30 = *(_QWORD *)a3;
      if ( (v8 & 1) != 0 )
      {
        v32 = *(_QWORD *)(a3 + 24);
        v31 = *(_OWORD *)(a3 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 8, &v31, 0);
      }
    }
    rbx::signals::connection::disconnect(this + 54);
    *(RBX::Vector2 *)&v9 = RBX::GuiService::getScreenResolution((RBX::GuiService *)this);
    if ( !ptr.functor.obj_ptr )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&function, "call to empty boost::function");
      function.f_.f_ = (boost::_mfi::mf2<void,RBX::GuiService,boost::function<void (G3D::Vector2)>,boost::function<void (std::string)> >::F)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&function);
    }
    (*(void (__fastcall **)(bool *, double))(((unsigned __int64)ptr.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL) + 8))(
      &ptr.functor.type.const_qualified,
      v9);
    if ( v30 )
    {
      if ( (v30 & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&v31, &v31, 2);
      }
      v30 = 0;
    }
    if ( (ptr.functor.data & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)ptr.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(ptr.functor.bound_memfunc_ptr.gap8, ptr.functor.bound_memfunc_ptr.gap8, 2);
    }
    ptr.functor.obj_ptr = 0;
  }
}


// Address: 0x17c0350 | Name: _ZN3RBX10GuiService17openBrowserWindowENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GuiService::openBrowserWindow(RBX::Instance *context, __int64 a2)
{
  RBX::Instance *v3; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::BrowserService *v7; // rax
  RBX::Instance *v8; // rbx
  void *v9; // rdi
  const char *v10; // r15
  const char *v11; // rsi
  _BYTE v12[16]; // [rsp+8h] [rbp-C0h] BYREF
  void *ptr; // [rsp+18h] [rbp-B0h]
  _BYTE v14[16]; // [rsp+20h] [rbp-A8h] BYREF
  void *v15; // [rsp+30h] [rbp-98h]
  _BYTE v16[16]; // [rsp+38h] [rbp-90h] BYREF
  void *v17; // [rsp+48h] [rbp-80h]
  char v18; // [rsp+50h] [rbp-78h]
  void *v19; // [rsp+60h] [rbp-68h]
  char v20; // [rsp+68h] [rbp-60h]
  void *v21; // [rsp+78h] [rbp-50h]
  char v22; // [rsp+80h] [rbp-48h]
  void *v23; // [rsp+90h] [rbp-38h]
  char v24; // [rsp+98h] [rbp-30h]
  void *v25; // [rsp+A8h] [rbp-20h]

  v3 = context;
  if ( !stru_2A442B0.value )
  {
    v10 = (const char *)(a2 + 1);
    v11 = (const char *)(a2 + 1);
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v11 = *(const char **)(a2 + 16);
    RBX::Url::fromString((RBX::Url *)v16, v11);
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v10 = *(const char **)(a2 + 16);
    if ( RBX::Http::isRobloxSite(v10, 0)
      || RBX::Url::isSubdomainOf((const RBX::Url *)v16, "www.youtube.com")
      && RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v16, "/watch") )
    {
      if ( RBX::Players::frontendProcessing(context, 1) )
      {
        std::string::basic_string(v12, a2);
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)&context[1].xmlId, (__int64)v12);
        if ( (v12[0] & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v24 & 1) == 0 )
            goto LABEL_23;
          goto LABEL_28;
        }
      }
      else
      {
        RBX::StandardOut::print(
          MESSAGE_WARNING,
          "GuiService::OpenBrowserWindow() was called on not a client (use local scripts on this call).",
          RBX::StudioGameStateType::NumStudioGameStateTypes);
      }
    }
    else
    {
      RBX::StandardOut::print(
        MESSAGE_WARNING,
        "GuiService::OpenBrowserWindow() was called on non-whitelisted url.",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
    }
    if ( (v24 & 1) == 0 )
    {
LABEL_23:
      if ( (v22 & 1) == 0 )
        goto LABEL_24;
      goto LABEL_29;
    }
LABEL_28:
    operator delete(v25);
    if ( (v22 & 1) == 0 )
    {
LABEL_24:
      if ( (v20 & 1) == 0 )
        goto LABEL_25;
      goto LABEL_30;
    }
LABEL_29:
    operator delete(v23);
    if ( (v20 & 1) == 0 )
    {
LABEL_25:
      if ( (v18 & 1) == 0 )
        goto LABEL_26;
      goto LABEL_31;
    }
LABEL_30:
    operator delete(v21);
    if ( (v18 & 1) == 0 )
    {
LABEL_26:
      if ( (v16[0] & 1) == 0 )
        return;
LABEL_32:
      v9 = v17;
      goto LABEL_33;
    }
LABEL_31:
    operator delete(v19);
    if ( (v16[0] & 1) == 0 )
      return;
    goto LABEL_32;
  }
  if ( context )
  {
    for ( i = context->parent; i; i = i->parent )
      v3 = i;
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v3 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v7 = RBX::ServiceProvider::create<RBX::BrowserService>((const RBX::ServiceProvider *)v3);
        if ( v7 )
        {
          v8 = v7;
          std::string::basic_string(v14, a2);
          RBX::BrowserService::openBrowserWindow(v8, (std::string *)v14);
          if ( (v14[0] & 1) != 0 )
          {
            v9 = v15;
LABEL_33:
            operator delete(v9);
          }
        }
      }
    }
  }
}


// Address: 0x17c0660 | Name: _ZN3RBX10GuiService21broadcastNotificationENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::GuiService::broadcastNotification(
        rbx::signal<void (RBX::NotificationParams &)> *a1,
        int a2,
        int a3,
        void *a4,
        size_t a5,
        const void *a6)
{
  _DWORD v7[14]; // [rsp+0h] [rbp-38h] BYREF

  memset(v7, 0, 28);
  std::string::operator=((soap *)v7, a2, a3, a4, a5, a6);
  v7[6] = a3;
  rbx::signal<void ()(RBX::NotificationParams &)>::operator()(a1 + 23, (RBX::NotificationParams *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(*(void **)&v7[4]);
}


// Address: 0x17c06d0 | Name: _ZN3RBX10GuiService23getNotificationTypeListEv
_OWORD *__fastcall RBX::GuiService::getNotificationTypeList(_OWORD *a1, RBX::GuiService *this)
{
  __int64 v2; // r12
  char **v3; // r14
  int v4; // ebx
  const char *v5; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // r15
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r15
  char **v10; // r12
  size_t v11; // r14
  _QWORD *v12; // r15
  __int64 v13; // rax
  _OWORD *result; // rax
  double v15; // xmm0_8
  struct _Unwind_Exception *v16; // rax
  struct _Unwind_Exception *v17; // rbx
  volatile signed __int32 *v18; // rbp
  __int128 dest; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  __int128 v21; // [rsp+20h] [rbp-78h]
  _OWORD *v22; // [rsp+38h] [rbp-60h]
  __int64 v23; // [rsp+40h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v24; // [rsp+48h] [rbp-50h]
  __m128i v25[4]; // [rsp+50h] [rbp-48h] BYREF

  v22 = a1;
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v2 = 0;
  v3 = off_28E5720;
  v25[0] = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
  v4 = 0;
  do
  {
    v5 = *(char **)((char *)v3 + v2);
    v6 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v21;
    dest = 0;
    ptr = 0;
    v7 = strlen(v5);
    if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      v15 = std::__basic_string_common<true>::__throw_length_error(&dest);
      v17 = v16;
      v18 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
      if ( *((_QWORD *)&v21 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::GuiService *, double))(*(_QWORD *)v18 + 16LL))(
            v18,
            this,
            v15);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      _Unwind_Resume(v17);
    }
    v8 = v7;
    v24 = v6;
    if ( v7 >= 0x17 )
    {
      v23 = v2;
      v10 = v3;
      v11 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v9 = (char *)operator new(v11);
      ptr = v9;
      *(_QWORD *)&dest = v11 | 1;
      *((_QWORD *)&dest + 1) = v8;
      v3 = v10;
      v2 = v23;
    }
    else
    {
      LOBYTE(dest) = 2 * v7;
      v9 = (char *)&dest + 1;
      if ( !v7 )
        goto LABEL_12;
    }
    memcpy(v9, v5, v8);
LABEL_12:
    v9[v8] = 0;
    this = (RBX::GuiService *)&dest;
    v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            v24,
            &dest);
    v12[3] = RBX::Reflection::Type::getSingleton<int>();
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(v25);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v13 = v12[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v13 == &xmmword_29F1EB0 )
    {
      *((_DWORD *)v12 + 10) = v4;
      if ( (dest & 1) != 0 )
        goto LABEL_17;
    }
    else
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(_QWORD *))(v13 + 16))(v12 + 5);
        v12[4] = 0;
      }
      *((_DWORD *)v12 + 10) = v4;
      v12[4] = &xmmword_29F1EB0;
      if ( (dest & 1) != 0 )
LABEL_17:
        operator delete(ptr);
    }
    ++v4;
    v2 += 8;
  }
  while ( v2 != 264 );
  result = v22;
  *v22 = v21;
  return result;
}


// Address: 0x17c0920 | Name: _ZN3RBX10GuiService26getClosestDialogToPositionEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
RBX::GuiService *__fastcall RBX::GuiService::getClosestDialogToPosition(
        volatile signed __int32 **this,
        RBX::Vector3 position,
        const RBX::ServiceProvider *a3)
{
  RBX::GuiService *v3; // r14
  const RBX::ServiceProvider *v4; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::CollectionService *v8; // rax
  _QWORD *v9; // r15
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  __int64 v12; // r14
  volatile signed __int32 *v13; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  unsigned int v16; // ecx
  volatile signed __int32 *v17; // r12
  const RBX::PartInstance *v18; // rbx
  volatile signed __int32 *v19; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  float v23; // xmm1_4
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  float v27; // [rsp+10h] [rbp-A8h]
  char v28; // [rsp+28h] [rbp-90h] BYREF
  char v29[7]; // [rsp+29h] [rbp-8Fh] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-88h]
  const RBX::PartInstance *v31; // [rsp+40h] [rbp-78h] BYREF
  volatile signed __int32 *v32; // [rsp+48h] [rbp-70h]
  _QWORD **v33; // [rsp+50h] [rbp-68h] BYREF
  volatile signed __int32 *v34; // [rsp+58h] [rbp-60h]
  __m128 v35; // [rsp+60h] [rbp-58h]
  __m128 v36; // [rsp+70h] [rbp-48h]

  v35 = *(__m128 *)&position.z;
  v3 = (RBX::GuiService *)this;
  *(_OWORD *)this = 0;
  if ( a3 )
  {
    v4 = a3;
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)a3 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::CollectionService>(v4);
      if ( v8 )
      {
        *(_OWORD *)ptr = 0;
        v28 = 12;
        strcpy(v29, "Dialog");
        RBX::CollectionService::getCollection((__int64)&v33, (__int64)v8, (const std::string *)&v28);
        if ( (v28 & 1) != 0 )
          operator delete(ptr[1]);
        if ( v33 )
        {
          v9 = *v33;
          if ( *v33 != v33[1] )
          {
            v36 = _mm_shuffle_ps(*(__m128 *)&position.x, *(__m128 *)&position.x, 229);
            v35 = _mm_shuffle_ps(_mm_shuffle_ps(v35, *(__m128 *)&position.x, 0), *(__m128 *)&position.x, 226);
            v27 = INFINITY;
            while ( 1 )
            {
              if ( *v9 )
              {
                v10 = *(_QWORD *)(*v9 + 24LL);
                v11 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
                  break;
              }
LABEL_49:
              v9 += 2;
              if ( v9 == v33[1] )
                goto LABEL_50;
            }
            v12 = *v9;
            v13 = (volatile signed __int32 *)v9[1];
            if ( v13 )
              _InterlockedAdd(v13 + 2, 1u);
            if ( !v12 )
              goto LABEL_45;
            RBX::shared_from<RBX::Instance>(
              (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v31,
              *(RBX::Instance **)(v12 + 88));
            if ( v31 )
            {
              descriptor = v31->descriptor;
              v15 = Class_getDescriptorPtr(0);
              v16 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)v15 + 363);
              v17 = 0;
              v18 = 0;
              if ( v16 <= *((unsigned __int16 *)v15 + 364) )
              {
                v18 = v31;
                v17 = v32;
                if ( !v32 )
                {
                  v17 = 0;
                  if ( !v31 )
                    goto LABEL_41;
LABEL_30:
                  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v18);
                  v21 = _mm_sub_ps(
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(CoordinateFrame->translation.x),
                            (__m128)LODWORD(CoordinateFrame->translation.z)),
                          v35);
                  v22 = _mm_mul_ps(v21, v21);
                  v23 = fsqrt(
                          _mm_shuffle_ps(v22, v22, 229).m128_f32[0]
                        + (float)((float)((float)(CoordinateFrame->translation.y - v36.m128_f32[0])
                                        * (float)(CoordinateFrame->translation.y - v36.m128_f32[0]))
                                + v22.m128_f32[0]));
                  if ( v27 > v23 && *(float *)(v12 + 132) > v23 )
                  {
                    if ( v13 )
                      _InterlockedAdd(v13 + 2, 1u);
                    *this = (volatile signed __int32 *)v12;
                    v24 = *(this + 1);
                    *(this + 1) = v13;
                    if ( v24 )
                    {
                      if ( _InterlockedSub(v24 + 2, 1u) )
                      {
                        v27 = v23;
                        if ( !v17 )
                          goto LABEL_45;
                      }
                      else
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
                        if ( !_InterlockedSub(v24 + 3, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *, float))(*(_QWORD *)v24 + 24LL))(v24, v23);
                          v27 = v23;
                          goto LABEL_41;
                        }
                        v27 = v23;
                        if ( !v17 )
                          goto LABEL_45;
                      }
LABEL_42:
                      if ( !_InterlockedSub(v17 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                        if ( !_InterlockedSub(v17 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
                      }
                      goto LABEL_45;
                    }
                    v27 = v23;
                  }
LABEL_41:
                  if ( v17 )
                    goto LABEL_42;
LABEL_45:
                  if ( v13 )
                  {
                    if ( !_InterlockedSub(v13 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                      if ( !_InterlockedSub(v13 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
                    }
                  }
                  goto LABEL_49;
                }
                _InterlockedAdd(v32 + 2, 1u);
              }
            }
            else
            {
              v17 = 0;
              v18 = 0;
            }
            v19 = v32;
            if ( v32 )
            {
              if ( !_InterlockedSub(v32 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
                if ( !_InterlockedSub(v19 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
              }
            }
            if ( !v18 )
              goto LABEL_41;
            goto LABEL_30;
          }
        }
LABEL_50:
        v25 = v34;
        if ( v34 )
        {
          if ( !_InterlockedSub(v34 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        return (RBX::GuiService *)this;
      }
    }
  }
  return v3;
}


// Address: 0x17c0e50 | Name: _ZN3RBX10GuiService13getBrickCountEv
int __fastcall RBX::GuiService::getBrickCount(RBX::GuiService *this)
{
  return *((_DWORD *)RBX::DataModel::get((RBX::Instance *)this) + 278);
}


// Address: 0x17c0e60 | Name: _ZN3RBX10GuiService12setUiMessageENS0_13UiMessageTypeENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::GuiService::setUiMessage(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        void *a4,
        size_t a5,
        const void *a6)
{
  int v6; // r15d
  unsigned __int64 v9; // rbp
  const void *v10; // rsi
  size_t v11; // rbp
  unsigned __int64 v12; // rbx
  size_t v13; // rbx
  const void *v14; // rdi
  size_t v15; // rdx
  int v16; // eax
  _BYTE v17[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v6 = (int)a3;
  v9 = *(unsigned __int8 *)(a1 + 472);
  if ( (v9 & 1) != 0 )
  {
    v10 = *(const void **)(a1 + 488);
    v11 = *(_QWORD *)(a1 + 480);
  }
  else
  {
    v10 = (const void *)(a1 + 473);
    v11 = v9 >> 1;
  }
  v12 = *a3;
  if ( (v12 & 1) != 0 )
  {
    v13 = *((_QWORD *)a3 + 1);
    v14 = (const void *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v13 = v12 >> 1;
    v14 = a3 + 1;
  }
  v15 = v13;
  if ( v13 > v11 )
    v15 = v11;
  if ( !v15 )
  {
    if ( v13 == v11 )
      return;
    goto LABEL_14;
  }
  v16 = memcmp(v14, v10, v15);
  if ( v13 != v11 || v16 )
  {
LABEL_14:
    std::string::operator=((soap *)(a1 + 472), v6, v15, a4, a5, a6);
    std::string::basic_string(v17, a1 + 472);
    rbx::signal<void ()(RBX::GuiService::UiMessageType,std::string)>::operator()(a1 + 216, a2, v17);
    if ( (v17[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x17c0f50 | Name: _ZN3RBX10GuiService12getUiMessageEv
RBX::GuiService *__fastcall RBX::GuiService::getUiMessage(RBX::GuiService *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 472);
  return this;
}


// Address: 0x17c0f70 | Name: _ZN3RBX10GuiService15getErrorMessageEv
RBX::GuiService *__fastcall RBX::GuiService::getErrorMessage(RBX::GuiService *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 448);
  return this;
}


// Address: 0x17c0f90 | Name: _ZN3RBX10GuiService10clearErrorEv
void __fastcall RBX::GuiService::clearError(RBX::GuiService *this)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  __int128 v5; // [rsp+0h] [rbp-48h] BYREF
  void *v6; // [rsp+10h] [rbp-38h]
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v6 = 0;
  std::string::operator=((soap *)((char *)this + 448), (int)&v5, v1, v2, v3, v4);
  *((_DWORD *)this + 110) = 0;
  std::string::basic_string(v7, (char *)this + 448);
  rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 26, (__int64)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v5 & 1) != 0 )
    operator delete(v6);
}


// Address: 0x17c1060 | Name: _ZN3RBX10GuiService16toggleFullscreenEv
void __fastcall RBX::GuiService::toggleFullscreen(RBX::GuiService *this)
{
  RBX::GuiService *v2; // rax
  RBX::GuiService *v3; // rbx
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Verb *WhitelistVerb; // rax
  char *v8; // r14
  RBX::DataModel *v9; // rax
  char *v10; // rsi
  void *v11[7]; // [rsp+0h] [rbp-38h] BYREF

  BYTE1(v11[2]) = 0;
  WORD1(v11[2]) = 0;
  HIDWORD(v11[2]) = 0;
  strcpy((char *)v11, " ToggleFullScree");
  if ( this )
  {
    v2 = (RBX::GuiService *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::GuiService *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v3)->px;
      if ( px )
      {
        WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                          (RBX::VerbContainer *)&px[4].guid,
                          (const std::string *)v11);
        v8 = (char *)WhitelistVerb;
        if ( WhitelistVerb )
        {
          if ( WhitelistVerb->verbSecurity.bValue <= 0 )
          {
            if ( (*((unsigned __int8 (__fastcall **)(RBX::Verb *))WhitelistVerb->_vptr$Verb + 2))(WhitelistVerb) )
            {
              v9 = RBX::DataModel::get((RBX::Instance *)this);
              if ( v8[24] <= 0 )
              {
                v10 = (char *)v9 + 8;
                if ( !v9 )
                  v10 = 0;
                (*(void (__fastcall **)(char *, char *))(*(_QWORD *)v8 + 48LL))(v8, v10);
              }
              else
              {
                unk_2A3FC3F |= 4u;
              }
            }
          }
          else
          {
            unk_2A10EEB |= 4u;
          }
        }
      }
    }
  }
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 32);
  if ( ((__int64)v11[0] & 1) != 0 )
    operator delete(v11[2]);
}


// Address: 0x17c11b0 | Name: _ZN3RBX10GuiService18isTenFootInterfaceEv
// attributes: thunk
bool __fastcall RBX::GuiService::isTenFootInterface(RBX::GuiService *this)
{
  return RBX::UserInputService::isTenFootInterface();
}


// Address: 0x17c11d0 | Name: _ZN3RBX10GuiService22isMemoryTrackerEnabledEv
bool __fastcall RBX::GuiService::isMemoryTrackerEnabled(RBX::GuiService *this)
{
  return RBX::Memory::getCategoryCount() != 0;
}


// Address: 0x17c11e0 | Name: _ZN3RBX10GuiService17addSelectionGroupENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GuiService::addSelectionGroup(__int64 a1, const char *a2, RBX::GuiObject **a3)
{
  RBX::GuiObject *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v7; // rcx
  const char *v8; // r12
  char *v9; // rax
  unsigned __int64 v10; // rcx
  const char *v11; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > > *v12; // r15
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v17; // r14
  volatile signed __int32 *v18; // r12
  char *v19; // rbx
  volatile signed __int32 *v20; // rdi
  volatile signed __int32 *v21; // r14
  volatile signed __int32 *v22; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v23; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v24; // [rsp+10h] [rbp-48h]
  _BYTE v25[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  v4 = *a3;
  if ( *a3 )
  {
    descriptor = v4->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v4 = 0;
  }
  else
  {
    v4 = 0;
  }
  RBX::shared_from<RBX::GuiObject>(&v23, v4);
  if ( !v23 )
  {
    if ( (*a2 & 1) != 0 )
      v11 = (const char *)*((_QWORD *)a2 + 2);
    else
      v11 = a2 + 1;
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "GuiService:AddSelectionParent for group name %s: parent is not a GuiObject.",
      v11);
    goto LABEL_37;
  }
  v7 = *(unsigned __int8 *)a2;
  v8 = a2 + 1;
  if ( (v7 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)a2 + 2);
    v10 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v10 = v7 >> 1;
    v9 = (char *)(a2 + 1);
  }
  v12 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 504);
  if ( v10 )
  {
    v13 = v10 & 1;
    if ( v10 == 1 )
    {
      v14 = 0;
      if ( !v13 )
        goto LABEL_21;
    }
    else
    {
      v15 = v13 - v10;
      v14 = 0;
      do
      {
        v16 = v14 ^ (*v9 + (v14 >> 2) + (v14 << 6) + 2654435769u);
        v14 = v16 ^ (v9[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
        v9 += 2;
        v15 += 2LL;
      }
      while ( v15 );
      if ( !v13 )
        goto LABEL_21;
    }
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v9;
  }
  else
  {
    v14 = 0;
  }
LABEL_21:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 504),
         2147483649u
       * ((21
         * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
          ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
           ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)a2,
         (const std::equal_to<std::string > *)(a1 + *(unsigned __int8 *)(a1 + 504) + 505)).node_ )
  {
    if ( (*a2 & 1) != 0 )
      v8 = (const char *)*((_QWORD *)a2 + 2);
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "GuiService:AddSelectionParent already has selection group with name %s, overwriting selection group.",
      v8);
    std::string::basic_string(v25, a2);
    RBX::GuiService::removeSelectionGroup(a1, v25);
    if ( (v25[0] & 1) != 0 )
      operator delete(ptr);
  }
  v17 = v23;
  v18 = v24;
  if ( v24 )
    _InterlockedAdd(v24 + 3, 1u);
  v19 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v12,
                  a2);
  *((_QWORD *)v19 + 3) = v17;
  v20 = (volatile signed __int32 *)*((_QWORD *)v19 + 4);
  *((_QWORD *)v19 + 4) = v18;
  if ( v20 && !_InterlockedSub(v20 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  v21 = (volatile signed __int32 *)*((_QWORD *)v19 + 6);
  *(_OWORD *)(v19 + 40) = 0;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
LABEL_37:
  v22 = v24;
  if ( v24 && !_InterlockedSub(v24 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
    if ( !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
  }
}


// Address: 0x17c1530 | Name: _ZN3RBX10GuiService17addSelectionGroupENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
char *__fastcall RBX::GuiService::addSelectionGroup(__int64 a1, const char *a2, __int64 *a3)
{
  unsigned __int64 v5; // rcx
  const char *v6; // rbx
  char *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // r14
  char *result; // rax
  char *v16; // rbp
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rbx
  _BYTE v19[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v5 = *(unsigned __int8 *)a2;
  v6 = a2 + 1;
  if ( (v5 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)a2 + 2);
    v8 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v8 = v5 >> 1;
    v7 = (char *)(a2 + 1);
  }
  if ( !v8 )
  {
    v10 = 0;
    goto LABEL_13;
  }
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_13;
LABEL_12:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_13;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v7 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  v6 = a2 + 1;
  if ( v9 )
    goto LABEL_12;
LABEL_13:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 504),
         2147483649u
       * ((21
         * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
          ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
           ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)a2,
         (const std::equal_to<std::string > *)(a1 + *(unsigned __int8 *)(a1 + 504) + 505)).node_ )
  {
    if ( (*a2 & 1) != 0 )
      v6 = (const char *)*((_QWORD *)a2 + 2);
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "GuiService:AddSelectionTuple already has selection group with name %s, overwriting selection group.",
      v6);
    std::string::basic_string(v19, a2);
    RBX::GuiService::removeSelectionGroup(a1, v19);
    if ( (v19[0] & 1) != 0 )
      operator delete(ptr);
  }
  v13 = *a3;
  v14 = a3[1];
  if ( v14 )
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  result = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 504),
                     a2);
  v16 = result;
  v17 = (volatile signed __int32 *)*((_QWORD *)result + 4);
  *(_OWORD *)(result + 24) = 0;
  if ( v17 && !_InterlockedSub(v17 + 3, 1u) )
    result = (char *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  *((_QWORD *)v16 + 5) = v13;
  v18 = (volatile signed __int32 *)*((_QWORD *)v16 + 6);
  *((_QWORD *)v16 + 6) = v14;
  if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
  {
    result = (char *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
    if ( !_InterlockedSub(v18 + 3, 1u) )
      return (char *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
  }
  return result;
}


// Address: 0x17c17f0 | Name: _ZN3RBX10GuiService28getDefaultInspectMenuEnabledEv
bool __fastcall RBX::GuiService::getDefaultInspectMenuEnabled(RBX::GuiService *this)
{
  bool v1; // bl

  if ( stru_2A3E798.value )
    return *((_BYTE *)this + 608) != 0;
  v1 = 0;
  RBX::StandardOut::printf(MESSAGE_ERROR, "The Inspect menu is not currently available.");
  return v1;
}


// Address: 0x17c1830 | Name: _ZN3RBX10GuiService23inspectPlayerFromUserIdEl
void __fastcall RBX::GuiService::inspectPlayerFromUserId(RBX::GuiService *this, int64_t userId)
{
  RBX *exception; // r14
  void *v3[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( stru_2A3E798.value )
  {
    if ( userId <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "GuiService:InspectPlayerFromUserId - Got invalid userId.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( stru_2A442C8.value )
    {
      strcpy((char *)v3, ",developerThroughUserId");
      RBX::GuiService::inspectPlayerFromUserId(this, userId, v3);
      if ( ((__int64)v3[0] & 1) != 0 )
        operator delete(v3[2]);
    }
    else
    {
      rbx::signal<void ()(long)>::operator()((rbx::signal<void (long)> *)this + 41, userId);
    }
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "The Inspect menu is not currently available.");
  }
}


// Address: 0x17c1930 | Name: _ZN3RBX10GuiService23inspectPlayerFromUserIdElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GuiService::inspectPlayerFromUserId(__int64 a1, __int64 a2, __int64 a3)
{
  RBX *exception; // r14
  _BYTE v4[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( stru_2A3E798.value )
  {
    if ( a2 <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "GuiService:InspectPlayerFromUserId - Got invalid userId.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    std::string::basic_string(v4, a3);
    rbx::signal<void ()(long,std::string)>::operator()(a1 + 336, a2, v4);
    if ( (v4[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "The Inspect menu is not currently available.");
  }
}


// Address: 0x17c1a10 | Name: _ZN3RBX10GuiService36inspectPlayerFromHumanoidDescriptionEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::GuiService::inspectPlayerFromHumanoidDescription(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v6; // rax
  volatile signed __int32 *v7; // r15
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  RBX *exception; // rbx
  __int64 v11; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v12; // [rsp+10h] [rbp-48h]
  _BYTE v13[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  if ( stru_2A3E798.value )
  {
    if ( !*a2 )
      goto LABEL_21;
    v4 = *(_QWORD *)(*a2 + 24LL);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_21;
    v6 = *a2;
    v7 = (volatile signed __int32 *)a2[1];
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    if ( !v6 )
    {
LABEL_21:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        exception,
        "GuiService:InspectPlayerFromHumanoidDescription - Expected a HumanoidDescription object.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v11 = *a2;
    v8 = (volatile signed __int32 *)a2[1];
    v12 = v8;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    std::string::basic_string(v13, a3);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>::operator()(a1 + 344, &v11, v13);
    if ( (v13[0] & 1) != 0 )
      operator delete(ptr);
    v9 = v12;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "The Inspect menu is not currently available.");
  }
}


// Address: 0x17c1c80 | Name: _ZN3RBX10GuiService22setNetworkPauseEnabledEb
void __fastcall RBX::GuiService::setNetworkPauseEnabled(RBX::GuiService *this, bool enabled)
{
  if ( enabled != *((_BYTE *)this + 609) )
  {
    *((_BYTE *)this + 609) = enabled;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)this + 46, enabled);
  }
}


// Address: 0x17c1cb0 | Name: _ZN3RBX10GuiService22getNetworkPauseEnabledEv
bool __fastcall RBX::GuiService::getNetworkPauseEnabled(RBX::GuiService *this)
{
  return *((_BYTE *)this + 609);
}


// Address: 0x17c1cc0 | Name: _ZN3RBX10GuiService20removeSelectionGroupENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > >::iterator __fastcall RBX::GuiService::removeSelectionGroup(
        __int64 a1,
        char *a2)
{
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > >::iterator result; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer node; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  size_t v14; // rbp
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer *v15; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer *v16; // r13
  __int64 v17; // rcx

  v3 = (unsigned __int8)*a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)a2 + 2);
    v5 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v4 = a2 + 1;
    v5 = v3 >> 1;
  }
  v6 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 504);
  if ( !v5 )
  {
    v8 = 0;
    goto LABEL_13;
  }
  v7 = v5 & 1;
  if ( v5 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_13;
LABEL_12:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
    goto LABEL_13;
  }
  v9 = v7 - v5;
  v8 = 0;
  do
  {
    v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v4 += 2;
    v9 += 2LL;
  }
  while ( v9 );
  if ( v7 )
    goto LABEL_12;
LABEL_13:
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>,std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   v6,
                   2147483649u
                 * ((21
                   * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                    ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                   (const std::string *)a2,
                   (const std::equal_to<std::string > *)(a1 + *(unsigned __int8 *)(a1 + 504) + 505)).node_;
  if ( result.node_ )
  {
    node = result.node_;
    next = result.node_->next_;
    v14 = result.node_->hash_ & (*(_QWORD *)(a1 + 512) - 1LL);
    v15 = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer **)(*(_QWORD *)(a1 + 544) + 8 * v14);
    do
    {
      v16 = v15;
      v15 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer *)*v15;
    }
    while ( v15 != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer *)node );
    do
    {
      *v16 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer)node->next_;
      boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>>>::destroy<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>(
        (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > > *)(a1 + 507),
        (std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > *)&node->value_base_);
      operator delete(node);
      --*(_QWORD *)(a1 + 520);
      if ( *v16 )
      {
        result.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer)((*v16)->hash_ & (*(_QWORD *)(a1 + 512) - 1LL));
        if ( result.node_ == (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer)v14 )
        {
          result.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer)v14;
        }
        else
        {
          v17 = *(_QWORD *)(a1 + 544);
          *(_QWORD *)(v17 + 8 * (__int64)result.node_) = v16;
          if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer **)(v17 + 8 * v14) == v16 )
            goto LABEL_23;
        }
      }
      else
      {
        v17 = *(_QWORD *)(a1 + 544);
        result.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer)v14;
        if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > >::node_pointer **)(v17 + 8 * v14) == v16 )
LABEL_23:
          *(_QWORD *)(v17 + 8 * v14) = 0;
      }
      node = *v16;
      v14 = (size_t)result.node_;
    }
    while ( *v16 != next );
  }
  return result;
}


// Address: 0x17c1ef0 | Name: _ZNK3RBX10GuiService23getSelectedGuiObjectLuaEv
RBX::GuiObject *__fastcall RBX::GuiService::getSelectedGuiObjectLua(const RBX::GuiService *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::GuiObject *v4; // r14

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::GuiObject *)*((_QWORD *)this + 77);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        if ( v4 )
          return v4;
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x17c1f60 | Name: _ZN3RBX10GuiService23setSelectedGuiObjectLuaEPNS_9GuiObjectE
void __fastcall RBX::GuiService::setSelectedGuiObjectLua(RBX::GuiService *this, RBX::GuiObject *value)
{
  RBX::Security::Context context; // [rsp+8h] [rbp-20h] BYREF

  if ( value )
  {
    context = RBX::Security::Context::current();
    if ( *((_DWORD *)value->descriptor + 180) || value->ancestorPermissionMask )
      RBX::Instance::securityCheckMask(value, &context);
  }
  RBX::GuiService::internalSetSelectedGuiObject(this, value, 0);
}


// Address: 0x17c1fc0 | Name: _ZNK3RBX10GuiService27getSelectedCoreGuiObjectLuaEv
RBX::GuiObject *__fastcall RBX::GuiService::getSelectedCoreGuiObjectLua(const RBX::GuiService *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::GuiObject *v4; // r14

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 80);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::GuiObject *)*((_QWORD *)this + 79);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        if ( v4 )
          return v4;
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x17c2030 | Name: _ZN3RBX10GuiService27setSelectedCoreGuiObjectLuaEPNS_9GuiObjectE
void __fastcall RBX::GuiService::setSelectedCoreGuiObjectLua(RBX::GuiService *this, RBX::GuiObject *value)
{
  RBX::GuiService::internalSetSelectedGuiObject(this, value, 1);
}


// Address: 0x17c2040 | Name: _ZNK3RBX10GuiService26getAutoGuiSelectionAllowedEv
bool __fastcall RBX::GuiService::getAutoGuiSelectionAllowed(const RBX::GuiService *this)
{
  const RBX::GuiService *v1; // rbx
  const RBX::GuiService *i; // rax
  __int64 v3; // r15
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *v6; // rax

  if ( !this )
    return 0;
  v1 = this;
  for ( i = (const RBX::GuiService *)*((_QWORD *)this + 11); i; i = (const RBX::GuiService *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = RBX::ServiceProvider::create<RBX::GamepadService>(v1);
    if ( v6 )
      return v6->autoGuiSelectionAllowed;
    return 0;
  }
  return v4;
}


// Address: 0x17c20d0 | Name: _ZN3RBX10GuiService26setAutoGuiSelectionAllowedEb
void __fastcall RBX::GuiService::setAutoGuiSelectionAllowed(RBX::GuiService *this, bool value)
{
  RBX::GuiService *v2; // rax
  RBX::GuiService *v3; // rbp
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *v6; // rax

  if ( this )
  {
    v2 = (RBX::GuiService *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::GuiService *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = RBX::ServiceProvider::create<RBX::GamepadService>(v3);
      if ( v6 )
      {
        if ( RBX::GamepadService::setAutoGuiSelectionAllowed(v6, value) )
          RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A456D8);
      }
    }
  }
}


// Address: 0x17c2170 | Name: _ZN3RBX10GuiService20setGamepadNavEnabledEb
void __fastcall RBX::GuiService::setGamepadNavEnabled(RBX::GuiService *this, bool value)
{
  if ( value != *((_BYTE *)this + 552) )
  {
    *((_BYTE *)this + 552) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A45730);
  }
}


// Address: 0x17c2190 | Name: _ZN3RBX10GuiService24setCoreGamepadNavEnabledEb
void __fastcall RBX::GuiService::setCoreGamepadNavEnabled(RBX::GuiService *this, bool value)
{
  if ( value != *((_BYTE *)this + 553) )
  {
    *((_BYTE *)this + 553) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A45788);
  }
}


// Address: 0x17c21b0 | Name: _ZN3RBX10GuiService11setMenuOpenEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GuiService::setMenuOpen(
        RBX::Instance *this,
        char a2,
        const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *a3)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v4; // rdi
  __int64 v5; // rax
  rbx::signal<void ()> *v6; // rdi

  v4 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 560);
  if ( a2 )
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
      v4,
      a3,
      (const std::string *)a3);
  else
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
      v4,
      a3);
  v5 = *((_QWORD *)this + 72);
  if ( (v5 != 0) != *((_BYTE *)this + 554) )
  {
    *((_BYTE *)this + 554) = v5 != 0;
    if ( v5 )
      v6 = (rbx::signal<void ()> *)this + 29;
    else
      v6 = (rbx::signal<void ()> *)this + 30;
    rbx::signal<void ()(void)>::operator()(v6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A457E0);
  }
}


// Address: 0x17c2220 | Name: _ZN3RBX10GuiService27showStatsBasedOnInputStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GuiService::showStatsBasedOnInputString(RBX::Instance *a1, __int64 a2)
{
  const char *v2; // rbx
  RBX::DataModel *v3; // rsi
  __int64 v4; // rbp
  RBX::GuiBuilder *v5; // rdi
  RBX::GuiBuilder *v6; // rdi
  RBX::GuiBuilder *v7; // rdi
  RBX::GuiBuilder *v8; // rdi
  RBX::GuiBuilder *v9; // rdi
  RBX::GuiBuilder *v10; // rdi
  volatile signed __int32 *v11; // rbx
  __int64 v13; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+8h] [rbp-20h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  v3 = RBX::DataModel::get(a1);
  RBX::shared_from<RBX::DataModel>(&v13, v3);
  v4 = v13;
  if ( v13 )
  {
    if ( !strcmp(v2, "Genstats") )
    {
      v5 = *(RBX::GuiBuilder **)(v4 + 1928);
      LOBYTE(v4) = 1;
      RBX::GuiBuilder::toggleGeneralStats(v5);
      goto LABEL_18;
    }
    if ( !strcmp(v2, "Renstats") )
    {
      v6 = *(RBX::GuiBuilder **)(v4 + 1928);
      LOBYTE(v4) = 1;
      RBX::GuiBuilder::toggleRenderStats(v6);
      goto LABEL_18;
    }
    if ( !strcmp(v2, "Netstats") )
    {
      v7 = *(RBX::GuiBuilder **)(v4 + 1928);
      LOBYTE(v4) = 1;
      RBX::GuiBuilder::toggleNetworkStats(v7);
      goto LABEL_18;
    }
    if ( !strcmp(v2, (const char *)&stru_45F992.descriptor + 5) )
    {
      v8 = *(RBX::GuiBuilder **)(v4 + 1928);
      LOBYTE(v4) = 1;
      RBX::GuiBuilder::toggleConnectionHealth(v8);
      goto LABEL_18;
    }
    if ( !strcmp(v2, "Phystats") )
    {
      v9 = *(RBX::GuiBuilder **)(v4 + 1928);
      LOBYTE(v4) = 1;
      RBX::GuiBuilder::togglePhysicsStats(v9);
      goto LABEL_18;
    }
    if ( !strcmp(v2, "Sumstats") )
    {
      v10 = *(RBX::GuiBuilder **)(v4 + 1928);
      LOBYTE(v4) = 1;
      RBX::GuiBuilder::toggleSummaryStats(v10);
      goto LABEL_18;
    }
  }
  LODWORD(v4) = 0;
LABEL_18:
  v11 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  return (unsigned int)v4;
}


// Address: 0x17c23b0 | Name: _ZN3RBX10GuiService28closeStatsBasedOnInputStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GuiService::closeStatsBasedOnInputString(RBX::Instance *a1, __int64 a2)
{
  const char *v2; // rbx
  RBX::DataModel *v3; // rsi
  __int64 v4; // rbp
  RBX::GuiBuilder *v5; // rdi
  volatile signed __int32 *v6; // rbx
  __int64 v8; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-20h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  v3 = RBX::DataModel::get(a1);
  RBX::shared_from<RBX::DataModel>(&v8, v3);
  v4 = v8;
  if ( v8 && !strcmp(v2, (const char *)&stru_45F992.descriptor + 5) )
  {
    v5 = *(RBX::GuiBuilder **)(v4 + 1928);
    LOBYTE(v4) = 1;
    RBX::GuiBuilder::turnOffConnectionHealth(v5);
  }
  else
  {
    LODWORD(v4) = 0;
  }
  v6 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  return (unsigned int)v4;
}


// Address: 0x17c2490 | Name: _ZN3RBX10GuiService16setCoreGuiFolderEPNS_6FolderE
void __fastcall RBX::GuiService::setCoreGuiFolder(RBX::GuiService *this, RBX::Folder *value)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Folder *v6; // r12
  boost::shared_ptr<RBX::Folder> v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+10h] [rbp-28h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 84);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Folder *)*((_QWORD *)this + 83);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    v7 = RBX::shared_from<RBX::Folder>(value);
    *((_QWORD *)this + 83) = v10;
    v8 = v11;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 84);
    if ( v11 != v9 )
    {
      if ( v11 )
      {
        _InterlockedAdd(v11 + 3, 1u);
        v9 = (volatile signed __int32 *)*((_QWORD *)this + 84);
      }
      if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Folder *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 24LL))(
          v9,
          value,
          v7.pn.pi_);
      *((_QWORD *)this + 84) = v11;
      v8 = v11;
    }
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Folder *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        value,
        v7.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A459C0);
  }
}


// Address: 0x17c25b0 | Name: _ZN3RBX10GuiService19setCoreEffectFolderEPNS_6FolderE
void __fastcall RBX::GuiService::setCoreEffectFolder(RBX::GuiService *this, RBX::Folder *value)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Folder *v6; // r12
  boost::shared_ptr<RBX::Folder> v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+10h] [rbp-28h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 86);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Folder *)*((_QWORD *)this + 85);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    v7 = RBX::shared_from<RBX::Folder>(value);
    *((_QWORD *)this + 85) = v10;
    v8 = v11;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 86);
    if ( v11 != v9 )
    {
      if ( v11 )
      {
        _InterlockedAdd(v11 + 3, 1u);
        v9 = (volatile signed __int32 *)*((_QWORD *)this + 86);
      }
      if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Folder *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 24LL))(
          v9,
          value,
          v7.pn.pi_);
      *((_QWORD *)this + 86) = v11;
      v8 = v11;
    }
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Folder *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        value,
        v7.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A45A20);
  }
}


// Address: 0x17c26d0 | Name: _ZN3RBX10GuiService18getResolutionScaleEv
int __fastcall RBX::GuiService::getResolutionScale(RBX::GuiService *this)
{
  return *((_DWORD *)this + 124);
}


// Address: 0x17c26e0 | Name: _ZN3RBX10GuiService17openNativeOverlayENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::GuiService::openNativeOverlay(rbx::signals::signal_base *context, __int64 a2, __int64 a3)
{
  rbx::signals::signal_base *v4; // rbx
  RBX::Instance *i; // rax
  rbx::signals::slot_base *px; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::BrowserService *v8; // rax
  RBX::Instance *v9; // rbx
  void *v10; // rdi
  const char *v11; // rdi
  const char *v12; // rsi
  _BYTE v13[16]; // [rsp+8h] [rbp-80h] BYREF
  void *v14; // [rsp+18h] [rbp-70h]
  _BYTE v15[16]; // [rsp+20h] [rbp-68h] BYREF
  void *v16; // [rsp+30h] [rbp-58h]
  _BYTE v17[16]; // [rsp+38h] [rbp-50h] BYREF
  void *ptr; // [rsp+48h] [rbp-40h]
  _BYTE v19[16]; // [rsp+50h] [rbp-38h] BYREF
  void *v20; // [rsp+60h] [rbp-28h]

  v4 = context;
  if ( stru_2A442B0.value )
  {
    if ( context )
    {
      for ( i = (RBX::Instance *)context[11].head.px; i; i = i->parent )
        v4 = (rbx::signals::signal_base *)i;
      px = v4[3].head.px;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v4 )
      {
        if ( HIWORD(px[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                                 + 364) )
        {
          v8 = RBX::ServiceProvider::create<RBX::BrowserService>((const RBX::ServiceProvider *)v4);
          if ( v8 )
          {
            v9 = v8;
            std::string::basic_string(v19, a2);
            std::string::basic_string(v17, a3);
            RBX::BrowserService::openNativeOverlay(v9);
            if ( (v17[0] & 1) != 0 )
              operator delete(ptr);
            if ( (v19[0] & 1) != 0 )
            {
              v10 = v20;
LABEL_21:
              operator delete(v10);
              return;
            }
          }
        }
      }
    }
    return;
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v11 = *(const char **)(a3 + 16);
  else
    v11 = (const char *)(a3 + 1);
  if ( !RBX::Http::isRobloxSite(v11, 0) )
  {
    v12 = "GuiService::OpenNativeOverlay() was called on non-Roblox url.";
LABEL_25:
    RBX::StandardOut::print(MESSAGE_WARNING, v12, RBX::StudioGameStateType::NumStudioGameStateTypes);
    return;
  }
  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)v4, 1) )
  {
    v12 = "GuiService::OpenNativeOverlay() was called on not a client (use local scripts on this call).";
    goto LABEL_25;
  }
  std::string::basic_string(v15, a2);
  std::string::basic_string(v13, a3);
  rbx::signal<void ()(std::string,std::string)>::operator()(v4 + 21, (__int64)v15, (__int64)v13);
  if ( (v13[0] & 1) != 0 )
    operator delete(v14);
  if ( (v15[0] & 1) != 0 )
  {
    v10 = v16;
    goto LABEL_21;
  }
}


// Address: 0x17c28f0 | Name: _ZN3RBX10GuiService17setEmotesMenuOpenEb
void __fastcall RBX::GuiService::setEmotesMenuOpen(RBX::GuiService *this, bool isOpen)
{
  if ( *((_BYTE *)this + 555) != isOpen )
  {
    if ( stru_2A3E6F0.value )
    {
      *((_BYTE *)this + 555) = isOpen;
      rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)this + 31, isOpen);
    }
    else
    {
      RBX::StandardOut::print(
        MESSAGE_WARNING,
        "GuiService:SetEmotesMenuOpen is not enabled yet",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
    }
  }
}


// Address: 0x17c2940 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SpecialKey");
  *(_QWORD *)this = &off_28E54E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E5520, 6);
}


// Address: 0x17c2990 | Name: _ZN3RBX10Reflection7Variant7convertINS_10GuiService10SpecialKeyEEERT_v
RBX::GuiService::SpecialKey *__fastcall RBX::Reflection::Variant::convert<RBX::GuiService::SpecialKey>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GuiService::SpecialKey>(this);
}


// Address: 0x17c29a0 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CenterDialogType");
  *(_QWORD *)this = &off_28E5858;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E5580, 4);
}


// Address: 0x17c29f0 | Name: _ZN3RBX10Reflection7Variant7convertINS_10GuiService16CenterDialogTypeEEERT_v
RBX::GuiService::CenterDialogType *__fastcall RBX::Reflection::Variant::convert<RBX::GuiService::CenterDialogType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GuiService::CenterDialogType>(this);
}


// Address: 0x17c2a00 | Name: _ZN3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "UiMessageType");
  *(_QWORD *)this = &off_28E5898;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E55C0, 2);
}


// Address: 0x17c2a50 | Name: _ZN3RBX10Reflection7Variant7convertINS_10GuiService13UiMessageTypeEEERT_v
RBX::GuiService::UiMessageType *__fastcall RBX::Reflection::Variant::convert<RBX::GuiService::UiMessageType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GuiService::UiMessageType>(this);
}


// Address: 0x17c2a60 | Name: _ZN3RBX15StringConverterINS_10GuiService10SpecialKeyEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GuiService::SpecialKey>::convertToValue(
        const std::string *text,
        RBX::GuiService::SpecialKey *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x17c2aa0 | Name: _ZN3RBX15StringConverterINS_10GuiService16CenterDialogTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GuiService::CenterDialogType>::convertToValue(
        const std::string *text,
        RBX::GuiService::CenterDialogType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x17c2ae0 | Name: _ZN3RBX15StringConverterINS_10GuiService13UiMessageTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GuiService::UiMessageType>::convertToValue(
        const std::string *text,
        RBX::GuiService::UiMessageType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x17c2b20 | Name: _ZN3RBX10GuiServiceC2Ev
void __fastcall RBX::GuiService::GuiService(RBX::GuiService *this)
{
  boost::shared_ptr<RBX::ImageLabel> v1; // rax
  __m128i v2; // xmm0
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  RBX::Instance *v5; // rbx
  RBX::GuiObject *v6; // rbx
  RBX::GuiObject *v7; // rbx
  __m128i v8; // [rsp+0h] [rbp-78h] BYREF
  _BYTE v9[16]; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  RBX::UDim2 v11; // [rsp+28h] [rbp-50h] BYREF
  RBX::UDim2 value; // [rsp+38h] [rbp-40h] BYREF
  RBX::Rect2D v13; // 0:xmm0_8.8,8:xmm1_8.8

  RBX::Instance::Instance((RBX::Instance *)this, "GuiService");
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28E6C58;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28E55F0;
  *((_QWORD *)this + 37) = 0;
  *(_QWORD *)((char *)this + 380) = 0;
  *(_OWORD *)((char *)this + 273) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_QWORD *)((char *)this + 388) = 0x4416000044480000LL;
  *((_QWORD *)this + 54) = 0;
  *((_DWORD *)this + 110) = 0;
  *(_OWORD *)((char *)this + 412) = 0;
  *(_OWORD *)((char *)this + 396) = 0;
  *((_OWORD *)this + 28) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_BYTE *)this + 449) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_DWORD *)this + 124) = 1;
  *((_BYTE *)this + 504) = 0;
  *((_OWORD *)this + 32) = 0x10u;
  *((_DWORD *)this + 132) = 1065353216;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_BYTE *)this + 552) = 1;
  *((_BYTE *)this + 553) = 1;
  *((_BYTE *)this + 554) = 0;
  *((_BYTE *)this + 555) = 0;
  *((_BYTE *)this + 560) = 0;
  *(_OWORD *)((char *)this + 568) = 0x10u;
  *((_DWORD *)this + 146) = 1065353216;
  *((_OWORD *)this + 37) = 0;
  *((_BYTE *)this + 608) = 1;
  *((_BYTE *)this + 609) = 1;
  *((_OWORD *)this + 46) = 0;
  *(_OWORD *)((char *)this + 712) = 0;
  *(_OWORD *)((char *)this + 696) = 0;
  *(_OWORD *)((char *)this + 680) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *(_OWORD *)((char *)this + 648) = 0;
  *(_OWORD *)((char *)this + 632) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *((_QWORD *)this + 91) = (char *)this + 736;
  *(_OWORD *)((char *)this + 760) = 0;
  *((_QWORD *)this + 94) = (char *)this + 760;
  *((_OWORD *)this + 49) = 0;
  *((_QWORD *)this + 97) = (char *)this + 784;
  *(_OWORD *)((char *)this + 808) = 0;
  *((_QWORD *)this + 100) = (char *)this + 808;
  *((_BYTE *)this + 824) = 0;
  *((_WORD *)this + 188) = 257;
  v1 = RBX::Creatable<RBX::Instance>::create<RBX::ImageLabel>();
  v2 = _mm_load_si128(&v8);
  v8 = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 82);
  *(__m128i *)((char *)this + 648) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        "GuiService",
        v1.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)v8.m128i_i64[1];
  if ( v8.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v8.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        "GuiService",
        v1.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (RBX::Instance *)*((_QWORD *)this + 81);
  RBX::ContentId::ContentId((RBX::ContentId *)v9, "rbxasset://textures/ui/SelectionBox.png");
  RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImage(v5);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  RBX::GuiObject::setBackgroundTransparency(*((RBX::GuiObject **)this + 81), 1.0, 0.0);
  v13.min = (G3D::Vector2)_mm_load_si128((const __m128i *)&stru_3EABB0).m128i_u64[0];
  v13.max = (G3D::Vector2)_mm_load_si128((const __m128i *)&xmmword_3E5BB0).m128i_u64[0];
  RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setSliceCenter(
    *((RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > **)this + 81),
    v13);
  RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageScale(
    *((RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > **)this + 81),
    RBX::GuiObject::ImageScale::SCALE_SLICED);
  v6 = (RBX::GuiObject *)*((_QWORD *)this + 81);
  RBX::UDim2::UDim2(&value, 1.0, 14, 1.0, 14);
  RBX::GuiObject::setSize(v6, value);
  v7 = (RBX::GuiObject *)*((_QWORD *)this + 81);
  RBX::UDim2::UDim2(&v11, 0.0, -7, 0.0, -7);
  RBX::GuiObject::setPosition(v7, v11);
}


// Address: 0x17c33f0 | Name: _ZN3RBX10GuiServiceD2Ev
void __fastcall RBX::GuiService::~GuiService(RBX::GuiService *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  _QWORD *v11; // r15
  __int64 v12; // r12
  void **v13; // rbx
  _QWORD *v14; // r12
  __int64 v15; // r13
  _QWORD *v16; // rbx
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rax
  void (__fastcall *v19)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_28E55F0;
  std::__tree<RBX::GuiService::SpecialKey>::destroy(
    (std::__tree<RBX::GuiService::SpecialKey> *)((char *)this + 800),
    *((std::__tree<RBX::GuiService::SpecialKey>::__node_pointer *)this + 101));
  std::__tree<char>::destroy(
    (std::__tree<char> *)((char *)this + 776),
    *((std::__tree<char>::__node_pointer *)this + 98));
  std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>>>::destroy(
    (std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *> > > *)((char *)this + 752),
    *((std::__tree<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::__map_value_compare<boost::weak_ptr<RBX::GuiObject>,std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *>,std::less<boost::weak_ptr<RBX::GuiObject> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::GuiObject>,RBX::GuiService::DialogWrapper *> > >::__node_pointer *)this
    + 95));
  std::__tree<std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *>>,std::__map_value_compare<RBX::GuiService::CenterDialogType,std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *>>,std::less<RBX::GuiService::CenterDialogType>,true>,std::allocator<std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *>>>>::destroy(
    (std::__tree<std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *> >,std::__map_value_compare<RBX::GuiService::CenterDialogType,std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *> >,std::less<RBX::GuiService::CenterDialogType>,true>,std::allocator<std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *> > > > *)((char *)this + 728),
    *((std::__tree<std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *> >,std::__map_value_compare<RBX::GuiService::CenterDialogType,std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *> >,std::less<RBX::GuiService::CenterDialogType>,true>,std::allocator<std::__value_type<RBX::GuiService::CenterDialogType,std::list<RBX::GuiService::DialogWrapper *> > > >::__node_pointer *)this
    + 92));
  v2 = *((_QWORD *)this + 87);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 88);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 87);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 87);
    }
    *((_QWORD *)this + 88) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 86);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 84);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 82);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 80);
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  v11 = (_QWORD *)*((_QWORD *)this + 75);
  if ( v11 )
  {
    if ( *((_QWORD *)this + 72) )
    {
      v12 = *((_QWORD *)this + 71);
      v13 = (void **)v11[v12];
      do
      {
        v11[v12] = *v13;
        if ( ((_BYTE)v13[2] & 1) != 0 )
          operator delete(v13[4]);
        operator delete(v13);
        --*((_QWORD *)this + 72);
        v13 = (void **)v11[v12];
      }
      while ( v13 );
      v11 = (_QWORD *)*((_QWORD *)this + 75);
    }
    operator delete(v11);
    *((_OWORD *)this + 37) = 0;
  }
  v14 = (_QWORD *)*((_QWORD *)this + 68);
  if ( v14 )
  {
    if ( *((_QWORD *)this + 65) )
    {
      v15 = *((_QWORD *)this + 64);
      v16 = (_QWORD *)v14[v15];
      do
      {
        v14[v15] = *v16;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>>>::destroy<std::pair<std::string const,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > > > *)this
        + 507,
          (std::pair<const std::string,std::pair<boost::weak_ptr<RBX::GuiObject>,boost::shared_ptr<const RBX::Reflection::Tuple> > > *)(v16 + 2));
        operator delete(v16);
        --*((_QWORD *)this + 65);
        v16 = (_QWORD *)v14[v15];
      }
      while ( v16 );
      v14 = (_QWORD *)*((_QWORD *)this + 68);
    }
    operator delete(v14);
    *(_OWORD *)((char *)this + 536) = 0;
  }
  if ( (*((_BYTE *)this + 472) & 1) != 0 )
    operator delete(*((void **)this + 61));
  if ( (*((_BYTE *)this + 448) & 1) != 0 )
    operator delete(*((void **)this + 58));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 54);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 54);
  if ( v17 && !_InterlockedSub(v17 + 1, 1u) )
    operator delete((void *)v17);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 46);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 45);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 44);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 43);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 42);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 41);
  v18 = *((_QWORD *)this + 37);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(char *, char *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19((char *)this + 304, (char *)this + 304, 2);
    }
    *((_QWORD *)this + 37) = 0;
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 34);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 33);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 32);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 30);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 29);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 23);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x17c3840 | Name: _ZN3RBX10GuiServiceD0Ev
void __fastcall RBX::GuiService::~GuiService(RBX::GuiService *this)
{
  RBX::GuiService::~GuiService(this);
  operator delete(this);
}


// Address: 0x17c3890 | Name: _ZN3RBX10GuiService18setResolutionScaleEi
void __fastcall RBX::GuiService::setResolutionScale(RBX::GuiService *this, int scale)
{
  __int64 v2; // r14
  __int64 i; // r15
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett

  *((_DWORD *)this + 124) = scale;
  v2 = *((_QWORD *)this + 87);
  for ( i = *((_QWORD *)this + 88); v2 != i; v2 += 16 )
  {
    v4 = *(volatile signed __int32 **)(v2 + 8);
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          if ( *(_QWORD *)v2 )
            RBX::GuiLayerCollector::markAppearanceDirty(*(RBX::GuiLayerCollector **)v2);
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          break;
        }
      }
    }
  }
}


// Address: 0x17c3950 | Name: _ZNK3RBX10GuiService26shouldPreemptCurrentDialogEPNS0_13DialogWrapperE
bool __fastcall RBX::GuiService::shouldPreemptCurrentDialog(
        const RBX::GuiService *this,
        RBX::GuiService::DialogWrapper *newDialog)
{
  __int64 v2; // rcx
  RBX::GuiService::CenterDialogType dialogType; // eax

  v2 = *((_QWORD *)this + 90);
  if ( v2 && (dialogType = newDialog->dialogType, dialogType <= *(_DWORD *)(v2 + 16)) )
    return dialogType >= *(_DWORD *)(v2 + 16) && (unsigned int)(dialogType - 2) < 3;
  else
    return 1;
}


// Address: 0x17c3980 | Name: _ZN3RBX10GuiService19getScreenResolutionEv
RBX::Vector2 __fastcall RBX::GuiService::getScreenResolution(RBX::GuiService *this)
{
  RBX::GuiService *v1; // rbx
  RBX::GuiService *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::CoreGuiService *v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // r14
  _QWORD *v9; // r15
  __int64 v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Vector2 v13; // [rsp+0h] [rbp-38h]

  v13 = 0;
  if ( this )
  {
    v1 = this;
    for ( i = (RBX::GuiService *)*((_QWORD *)this + 11); i; i = (RBX::GuiService *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = RBX::ServiceProvider::create<RBX::CoreGuiService>(v1);
      if ( v5 )
      {
        v6 = *((_QWORD *)v5 + 9);
        if ( v6 )
        {
          v7 = *(_QWORD **)v6;
          v8 = *(_QWORD **)(v6 + 8);
          if ( *(_QWORD **)v6 != v8 )
          {
            while ( 1 )
            {
              v9 = (_QWORD *)*v7;
              if ( *v7 )
              {
                v10 = v9[3];
                v11 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
                  break;
              }
              v7 += 2;
              if ( v8 == v7 )
                return v13;
            }
            return (RBX::Vector2)_mm_sub_ps((__m128)(unsigned __int64)v9[64], (__m128)(unsigned __int64)v9[63]).m128_u64[0];
          }
        }
      }
    }
  }
  return v13;
}


// Address: 0x17c3a80 | Name: _ZN3RBX10GuiService26getScreenResolutionNoRetryEN5boost8functionIFvN3G3D7Vector2EEEENS2_IFvNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEEE
void __fastcall RBX::GuiService::getScreenResolutionNoRetry(
        rbx::signals::connection *this,
        _QWORD *a2,
        boost::function<void (G3D::Vector2)>_0 resumeFunction,
        boost::function<void (std::string)>_0 errorFunction)
{
  double v4; // xmm0_8
  _QWORD v5[4]; // [rsp+8h] [rbp-20h] BYREF

  rbx::signals::connection::disconnect(this + 54);
  *(RBX::Vector2 *)&v4 = RBX::GuiService::getScreenResolution((RBX::GuiService *)this);
  if ( !*a2 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v5, "call to empty boost::function");
    v5[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v5);
  }
  (*(void (__fastcall **)(_QWORD *, double))((*a2 & 0xFFFFFFFFFFFFFFFELL) + 8))(a2 + 1, v4);
}


// Address: 0x17c3b00 | Name: _ZN3RBX10GuiService18queueDialogWrapperEPNS0_13DialogWrapperEb
void __fastcall RBX::GuiService::queueDialogWrapper(
        RBX::GuiService *this,
        RBX::GuiService::DialogWrapper *newDialog,
        bool preempted)
{
  RBX::GuiService::CenterDialogType dialogType; // r15d
  char *v5; // rbp
  void **v6; // rbx
  RBX::GuiService::CenterDialogType v7; // eax
  char *v8; // rax
  char *v9; // rbx
  void **v10; // rbp
  int v11; // eax
  char *v12; // rax
  char *v13; // r13
  __int64 v14; // rax
  std::__tree_node_base<void *> *v15; // rsi
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  bool v18; // r15
  __int64 v19; // rax
  std::__tree_node_base<void *> *v20; // rsi
  __int64 *v21; // rbx
  __int64 v22; // rcx

  dialogType = newDialog->dialogType;
  if ( (unsigned int)(dialogType - 2) >= 3 )
  {
    if ( dialogType != RBX::GuiService::CenterDialogType::CENTER_DIALOG_UNSOLICITED_DIALOG )
      return;
    v9 = (char *)*((_QWORD *)this + 92);
    if ( v9 )
    {
      v10 = (void **)((char *)this + 736);
      while ( 1 )
      {
        v11 = *((_DWORD *)v9 + 8);
        if ( v11 < 2 )
        {
          if ( v11 == 1 || (v10 = (void **)(v9 + 8), (v12 = (char *)*((_QWORD *)v9 + 1)) == 0) )
          {
            v18 = preempted;
            goto LABEL_34;
          }
        }
        else
        {
          v12 = *(char **)v9;
          v10 = (void **)v9;
          if ( !*(_QWORD *)v9 )
          {
            v18 = preempted;
            goto LABEL_33;
          }
        }
        v9 = v12;
      }
    }
    v18 = preempted;
    v9 = (char *)this + 736;
LABEL_33:
    v10 = (void **)v9;
LABEL_34:
    v13 = (char *)*v10;
    if ( !*v10 )
    {
      v13 = (char *)operator new(0x40u);
      *((_DWORD *)v13 + 8) = 1;
      *((_QWORD *)v13 + 5) = v13 + 40;
      *((_QWORD *)v13 + 6) = v13 + 40;
      *((_QWORD *)v13 + 7) = 0;
      *(_OWORD *)v13 = 0;
      *((_QWORD *)v13 + 2) = v9;
      *v10 = v13;
      v19 = **((_QWORD **)this + 91);
      if ( v19 )
      {
        *((_QWORD *)this + 91) = v19;
        v20 = (std::__tree_node_base<void *> *)*v10;
      }
      else
      {
        v20 = (std::__tree_node_base<void *> *)v13;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 92),
        v20);
      ++*((_QWORD *)this + 93);
    }
    v21 = (__int64 *)(v13 + 40);
    v16 = operator new(0x18u);
    v16[2] = newDialog;
    if ( !v18 )
    {
      v16[1] = v21;
      v22 = *v21;
      *v16 = *v21;
      *(_QWORD *)(v22 + 8) = v16;
      *v21 = (__int64)v16;
      goto LABEL_30;
    }
    *v16 = v21;
  }
  else
  {
    v5 = (char *)*((_QWORD *)this + 92);
    if ( v5 )
    {
      v6 = (void **)((char *)this + 736);
      while ( 1 )
      {
        v7 = *((_DWORD *)v5 + 8);
        if ( dialogType >= v7 )
        {
          if ( v7 >= dialogType )
            goto LABEL_23;
          v6 = (void **)(v5 + 8);
          v8 = (char *)*((_QWORD *)v5 + 1);
          if ( !v8 )
            goto LABEL_23;
        }
        else
        {
          v8 = *(char **)v5;
          v6 = (void **)v5;
          if ( !*(_QWORD *)v5 )
            goto LABEL_22;
        }
        v5 = v8;
      }
    }
    v5 = (char *)this + 736;
LABEL_22:
    v6 = (void **)v5;
LABEL_23:
    v13 = (char *)*v6;
    if ( !*v6 )
    {
      v13 = (char *)operator new(0x40u);
      *((_DWORD *)v13 + 8) = dialogType;
      *((_QWORD *)v13 + 5) = v13 + 40;
      *((_QWORD *)v13 + 6) = v13 + 40;
      *((_QWORD *)v13 + 7) = 0;
      *(_OWORD *)v13 = 0;
      *((_QWORD *)v13 + 2) = v5;
      *v6 = v13;
      v14 = **((_QWORD **)this + 91);
      if ( v14 )
      {
        *((_QWORD *)this + 91) = v14;
        v15 = (std::__tree_node_base<void *> *)*v6;
      }
      else
      {
        v15 = (std::__tree_node_base<void *> *)v13;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 92),
        v15);
      ++*((_QWORD *)this + 93);
    }
    v16 = operator new(0x18u);
    v16[2] = newDialog;
    *v16 = v13 + 40;
  }
  v17 = (_QWORD *)*((_QWORD *)v13 + 6);
  v16[1] = v17;
  *v17 = v16;
  *((_QWORD *)v13 + 6) = v16;
LABEL_30:
  ++*((_QWORD *)v13 + 7);
}


// Address: 0x17c3d50 | Name: _ZN3RBXL14InvokeCallbackEN5boost8weak_ptrINS_9GuiObjectEEENS_3Lua15WeakFunctionRefEb
void __fastcall RBX::InvokeCallback(boost::weak_ptr<RBX::GuiObject> weakThis, bool visible)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::GuiObject *v6; // r15
  int (**v7)(void); // rcx
  RBX::Instance *parent; // rax
  RBX::GuiObject *v9; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v12; // rax
  volatile signed __int32 *v13; // rbp
  int v14; // r14d
  char *v15; // rbp
  char *v16; // r12
  __int64 v17; // rax
  void *v18; // rdi
  RBX::Lua::detail::LiveThreadRef *v19; // [rsp+8h] [rbp-60h]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int128 v22; // [rsp+28h] [rbp-40h] BYREF

  px = (volatile signed __int32 *)weakThis.px->weak_this_.px;
  if ( px )
  {
    v4 = *((_DWORD *)px + 2);
    do
    {
      if ( !v4 )
        return;
      v5 = v4;
      v4 = _InterlockedCompareExchange(px + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = (RBX::GuiObject *)weakThis.px->_vptr$EventSource;
    if ( weakThis.px->_vptr$EventSource )
    {
      v7 = weakThis.pn.pi_[2]._vptr$sp_counted_base;
      _InterlockedAdd(&dword_29D54F0, 1u);
      if ( v7 )
      {
        _InterlockedAdd((volatile signed __int32 *)v7, 1u);
        v19 = (RBX::Lua::detail::LiveThreadRef *)v7;
        if ( !v7[1] )
          goto LABEL_29;
        parent = v6->parent;
        if ( parent )
        {
          do
          {
            v9 = (RBX::GuiObject *)parent;
            parent = parent->parent;
          }
          while ( parent );
        }
        else
        {
          v9 = v6;
        }
        descriptor = v9->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( v9
          && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
          && (v12 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v9)) != 0 )
        {
          *(_OWORD *)ptr = 0;
          v21 = 0;
          RBX::ScriptContext::callInNewThread(
            &v22,
            v12,
            (RBX::Lua::WeakFunctionRef *)weakThis.pn.pi_,
            (const RBX::Reflection::Tuple *)ptr);
          v13 = (volatile signed __int32 *)*((_QWORD *)&v22 + 1);
          v14 = 1;
          if ( *((_QWORD *)&v22 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
          v15 = (char *)ptr[0];
          if ( ptr[0] )
          {
            v16 = (char *)ptr[1];
            if ( ptr[1] == ptr[0] )
            {
              v18 = ptr[0];
            }
            else
            {
              do
              {
                v17 = *((_QWORD *)v16 - 13);
                if ( v17 )
                  (*(void (__fastcall **)(char *))(v17 + 16))(v16 - 96);
                v16 -= 112;
              }
              while ( v15 != v16 );
              v18 = ptr[0];
            }
            ptr[1] = v15;
            operator delete(v18);
          }
        }
        else
        {
LABEL_29:
          v14 = 0;
        }
        if ( !_InterlockedSub(&v19->refs.v, 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v19);
          operator delete(v19);
        }
        _InterlockedSub(&dword_29D54F0, 1u);
        if ( v14 )
          goto LABEL_34;
      }
      else
      {
        _InterlockedSub(&dword_29D54F0, 1u);
      }
      RBX::GuiObject::setVisible(v6, visible);
    }
LABEL_34:
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
}


// Address: 0x17c4060 | Name: _ZN3RBX10GuiService17showWaitingDialogENS0_16CenterDialogTypeE
bool __fastcall RBX::GuiService::showWaitingDialog(RBX::GuiService *this, RBX::GuiService::CenterDialogType type)
{
  void ***v4; // r15
  char *v5; // rbx
  char *v6; // rbp
  bool v7; // cc
  char *v8; // rax
  void **v9; // rax
  void **v10; // rbx
  void **v11; // rbp
  bool v12; // cc
  void **v13; // rcx
  std::__tree_node_base<void *> *v14; // r12
  __int64 v15; // rax
  std::__tree_node_base<void *> *v16; // rsi
  std::__tree_node_base<void *> *v18; // r12
  __int64 v19; // rax
  std::__tree_node_base<void *> *v20; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r12
  void **v22; // rbp
  bool v23; // cc
  void **v24; // rcx
  std::__tree_node_base<void *> *v25; // rbx
  __int64 v26; // rax
  std::__tree_node_base<void *> *v27; // rsi
  _QWORD *p_left; // rdi
  __int64 v29; // rax

  v4 = (void ***)((char *)this + 736);
  v5 = (char *)*((_QWORD *)this + 92);
  if ( v5 )
  {
    v6 = (char *)this + 736;
    v7 = *((_DWORD *)v5 + 8) < type;
    if ( *((_DWORD *)v5 + 8) <= type )
      goto LABEL_7;
    while ( 1 )
    {
      v8 = *(char **)v5;
      v6 = v5;
      if ( !*(_QWORD *)v5 )
        break;
      while ( 1 )
      {
        v5 = v8;
        v7 = *((_DWORD *)v8 + 8) < type;
        if ( *((_DWORD *)v8 + 8) > type )
          break;
LABEL_7:
        if ( v7 )
        {
          v6 = v5 + 8;
          v8 = (char *)*((_QWORD *)v5 + 1);
          if ( v8 )
            continue;
        }
        goto LABEL_11;
      }
    }
    v6 = v5;
  }
  else
  {
    v5 = (char *)this + 736;
    v6 = (char *)this + 736;
  }
LABEL_11:
  if ( !*(_QWORD *)v6 )
  {
    v14 = (std::__tree_node_base<void *> *)operator new(0x40u);
    LODWORD(v14[1].__left_) = type;
    v14[1].__right_ = (std::__tree_node_base<void *> *)((char *)v14 + 40);
    v14[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v14 + 5;
    *(_QWORD *)&v14[1].__is_black_ = 0;
    *(_OWORD *)&v14->__left_ = 0;
    v14->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v5;
    *(_QWORD *)v6 = v14;
    v15 = **((_QWORD **)this + 91);
    if ( v15 )
    {
      *((_QWORD *)this + 91) = v15;
      v16 = *(std::__tree_node_base<void *> **)v6;
    }
    else
    {
      v16 = v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 92),
      v16);
    ++*((_QWORD *)this + 93);
    if ( *(_QWORD *)&v14[1].__is_black_ )
      goto LABEL_13;
    return 0;
  }
  if ( !*(_QWORD *)(*(_QWORD *)v6 + 56LL) )
    return 0;
LABEL_13:
  v9 = *v4;
  if ( *v4 )
  {
    v10 = (void **)((char *)this + 736);
    v11 = *v4;
    v12 = *((_DWORD *)v9 + 8) < type;
    if ( *((_DWORD *)v9 + 8) <= type )
      goto LABEL_19;
    while ( 1 )
    {
      v13 = (void **)*v11;
      v10 = v11;
      if ( !*v11 )
        break;
      while ( 1 )
      {
        v11 = v13;
        v12 = *((_DWORD *)v13 + 8) < type;
        if ( *((_DWORD *)v13 + 8) > type )
          break;
LABEL_19:
        if ( v12 )
        {
          v10 = v11 + 1;
          v13 = (void **)v11[1];
          if ( v13 )
            continue;
        }
        goto LABEL_28;
      }
    }
    v10 = v11;
  }
  else
  {
    v11 = (void **)((char *)this + 736);
    v10 = (void **)((char *)this + 736);
  }
LABEL_28:
  v18 = (std::__tree_node_base<void *> *)*v10;
  if ( !*v10 )
  {
    v18 = (std::__tree_node_base<void *> *)operator new(0x40u);
    LODWORD(v18[1].__left_) = type;
    v18[1].__right_ = (std::__tree_node_base<void *> *)((char *)v18 + 40);
    v18[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v18 + 5;
    *(_QWORD *)&v18[1].__is_black_ = 0;
    *(_OWORD *)&v18->__left_ = 0;
    v18->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v11;
    *v10 = v18;
    v19 = **((_QWORD **)this + 91);
    if ( v19 )
    {
      *((_QWORD *)this + 91) = v19;
      v20 = (std::__tree_node_base<void *> *)*v10;
    }
    else
    {
      v20 = v18;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 92),
      v20);
    ++*((_QWORD *)this + 93);
    v9 = (void **)*((_QWORD *)this + 92);
  }
  left = v18[1].__parent_[2].__left_;
  if ( v9 )
  {
    v22 = (void **)((char *)this + 736);
    v23 = *((_DWORD *)v9 + 8) < type;
    if ( *((_DWORD *)v9 + 8) <= type )
      goto LABEL_39;
    while ( 1 )
    {
      v24 = (void **)*v9;
      v22 = v9;
      if ( !*v9 )
        break;
      while ( 1 )
      {
        v9 = v24;
        v23 = *((_DWORD *)v24 + 8) < type;
        if ( *((_DWORD *)v24 + 8) > type )
          break;
LABEL_39:
        if ( v23 )
        {
          v22 = v9 + 1;
          v24 = (void **)v9[1];
          if ( v24 )
            continue;
        }
        v4 = (void ***)v9;
        goto LABEL_43;
      }
    }
    v4 = (void ***)v9;
    v22 = v9;
  }
  else
  {
    v22 = (void **)((char *)this + 736);
  }
LABEL_43:
  v25 = (std::__tree_node_base<void *> *)*v22;
  if ( !*v22 )
  {
    v25 = (std::__tree_node_base<void *> *)operator new(0x40u);
    LODWORD(v25[1].__left_) = type;
    v25[1].__right_ = (std::__tree_node_base<void *> *)((char *)v25 + 40);
    v25[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v25 + 5;
    *(_QWORD *)&v25[1].__is_black_ = 0;
    *(_OWORD *)&v25->__left_ = 0;
    v25->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v4;
    *v22 = v25;
    v26 = **((_QWORD **)this + 91);
    if ( v26 )
    {
      *((_QWORD *)this + 91) = v26;
      v27 = (std::__tree_node_base<void *> *)*v22;
    }
    else
    {
      v27 = v25;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 92),
      v27);
    ++*((_QWORD *)this + 93);
  }
  p_left = &v25[1].__parent_->__left_;
  v29 = *p_left;
  *(_QWORD *)(v29 + 8) = p_left[1];
  *(_QWORD *)p_left[1] = v29;
  --*(_QWORD *)&v25[1].__is_black_;
  operator delete(p_left);
  *((_QWORD *)this + 90) = left;
  return 1;
}


// Address: 0x17c4360 | Name: _ZN3RBX10GuiService11dispatchKeyENS0_10SpecialKeyE
bool __fastcall RBX::GuiService::dispatchKey(RBX::GuiService *this, RBX::GuiService::SpecialKey special)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rcx
  bool v4; // bl
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = (_DWORD *)*((_QWORD *)this + 101);
  if ( !v2 )
    return 0;
  v3 = (_DWORD *)((char *)this + 808);
  do
  {
    if ( v2[7] >= special )
      v3 = v2;
    v2 = *(_DWORD **)&v2[2 * (v2[7] < special)];
  }
  while ( v2 );
  if ( v3 == (_DWORD *)((char *)this + 808) || v3[7] > special )
    return 0;
  v6 = 0;
  ptr = 0;
  rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>::operator()((char *)this + 200, special, &v6);
  v4 = 1;
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  return v4;
}


// Address: 0x17c4450 | Name: _ZN3RBX10GuiService14processKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::GuiService::processKeyDown(
        RBX::GuiService *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  const RBX::InputObject *px; // rdi
  int v4; // eax
  int *v5; // rax
  int *v6; // rcx
  bool IsUsingNewKeyboardEvents; // al
  int *v8; // rax
  int *v9; // rcx
  int *v10; // rax
  int *v11; // rcx
  int *v12; // rax
  int *v13; // rcx
  int *v14; // rax
  int *v15; // rcx
  int *v16; // rax
  int *v17; // rcx
  __int64 v18; // rbp
  bool v19; // bl
  int v20; // ebp
  __int32_t v21; // ebx
  char *v22; // rax
  char *v23; // rcx
  int *v24; // rax
  int *v25; // rcx
  __int128 v28; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  __int128 v30; // [rsp+20h] [rbp-58h] BYREF
  void *v31; // [rsp+30h] [rbp-48h]
  __int128 v32; // [rsp+40h] [rbp-38h] BYREF
  void *v33; // [rsp+50h] [rbp-28h]

  px = (const RBX::InputObject *)event->px;
  if ( !stru_2AAB438.value )
  {
    if ( RBX::InputObject::DEPRECATED_isTextCharacterKey(px) )
    {
      px = (const RBX::InputObject *)event->px;
    }
    else
    {
      IsUsingNewKeyboardEvents = RBX::KeyboardService::IsUsingNewKeyboardEvents();
      px = (const RBX::InputObject *)event->px;
      if ( !IsUsingNewKeyboardEvents || *((_DWORD *)px + 32) != 8 )
      {
LABEL_24:
        switch ( *((_DWORD *)px + 56) )
        {
          case 0x115:
            v8 = (int *)*((_QWORD *)this + 101);
            if ( !v8 )
              return 0;
            v9 = (int *)((char *)this + 808);
            do
            {
              if ( v8[7] >= 0 )
                v9 = v8;
              v8 = *(int **)&v8[2 * (v8[7] < 0)];
            }
            while ( v8 );
            if ( v9 == (int *)((char *)this + 808) || v9[7] > 0 )
              return 0;
            v28 = 0;
            ptr = 0;
            rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>::operator()((char *)this + 200, 0, &v28);
            break;
          case 0x116:
            v14 = (int *)*((_QWORD *)this + 101);
            if ( !v14 )
              return 0;
            v15 = (int *)((char *)this + 808);
            do
            {
              if ( v14[7] > 0 )
                v15 = v14;
              v14 = *(int **)&v14[2 * (v14[7] <= 0)];
            }
            while ( v14 );
            if ( v15 == (int *)((char *)this + 808) || v15[7] > 1 )
              return 0;
            v28 = 0;
            ptr = 0;
            rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>::operator()((char *)this + 200, 1, &v28);
            break;
          case 0x117:
            v10 = (int *)*((_QWORD *)this + 101);
            if ( !v10 )
              return 0;
            v11 = (int *)((char *)this + 808);
            do
            {
              if ( v10[7] >= 2 )
                v11 = v10;
              v10 = *(int **)&v10[2 * (v10[7] < 2)];
            }
            while ( v10 );
            if ( v11 == (int *)((char *)this + 808) || v11[7] > 2 )
              return 0;
            v28 = 0;
            ptr = 0;
            rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>::operator()((char *)this + 200, 2, &v28);
            break;
          case 0x118:
            v16 = (int *)*((_QWORD *)this + 101);
            if ( !v16 )
              return 0;
            v17 = (int *)((char *)this + 808);
            do
            {
              if ( v16[7] >= 3 )
                v17 = v16;
              v16 = *(int **)&v16[2 * (v16[7] < 3)];
            }
            while ( v16 );
            if ( v17 == (int *)((char *)this + 808) || v17[7] > 3 )
              return 0;
            v28 = 0;
            ptr = 0;
            rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>::operator()((char *)this + 200, 3, &v28);
            break;
          case 0x119:
            v12 = (int *)*((_QWORD *)this + 101);
            if ( !v12 )
              return 0;
            v13 = (int *)((char *)this + 808);
            do
            {
              if ( v12[7] >= 4 )
                v13 = v12;
              v12 = *(int **)&v12[2 * (v12[7] < 4)];
            }
            while ( v12 );
            if ( v13 == (int *)((char *)this + 808) || v13[7] > 4 )
              return 0;
            v28 = 0;
            ptr = 0;
            rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>::operator()((char *)this + 200, 4, &v28);
            break;
          default:
            return 0;
        }
        goto LABEL_102;
      }
    }
    if ( RBX::InputObject::isAltEvent(px) || RBX::InputObject::isCtrlEvent((const RBX::InputObject *)event->px) )
      return 0;
    if ( *((_BYTE *)event->px + 240) == 47 )
      goto LABEL_14;
    if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    {
      std::string::basic_string(&v28, (char *)event->px + 200);
      v20 = std::string::compare(&v28, "/");
      if ( (v28 & 1) != 0 )
        operator delete(ptr);
      if ( !v20 )
      {
LABEL_14:
        v5 = (int *)*((_QWORD *)this + 101);
        if ( !v5 )
          return 0;
        v6 = (int *)((char *)this + 808);
        do
        {
          if ( v5[7] >= 5 )
            v6 = v5;
          v5 = *(int **)&v5[2 * (v5[7] < 5)];
        }
        while ( v5 );
        if ( v6 == (int *)((char *)this + 808) || v6[7] > 5 )
          return 0;
LABEL_101:
        v28 = 0;
        ptr = 0;
        rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>::operator()((char *)this + 200, 5, &v28);
        goto LABEL_102;
      }
    }
    v21 = *((char *)event->px + 240);
    if ( (unsigned int)(v21 + 128) <= 0x17F )
      v21 = (*__ctype_tolower_loc())[v21];
    v22 = (char *)*((_QWORD *)this + 98);
    if ( !v22 )
      return 0;
    v23 = (char *)this + 784;
    do
    {
      if ( v22[25] >= (char)v21 )
        v23 = v22;
      v22 = *(char **)&v22[8 * (v22[25] < (char)v21)];
    }
    while ( v22 );
    if ( v23 == (char *)this + 784 || v23[25] > (char)v21 )
      return 0;
    v28 = 0;
    ptr = 0;
    std::string::push_back(&v28, (unsigned int)(char)v21);
    v33 = ptr;
    v32 = v28;
    v28 = 0;
    ptr = 0;
    v30 = 0;
    v31 = 0;
    rbx::signal<void ()(std::string,std::string)>::operator()(
      (rbx::signals::signal_base *)this + 24,
      (__int64)&v32,
      (__int64)&v30);
    if ( (v30 & 1) != 0 )
      operator delete(v31);
    if ( (v32 & 1) != 0 )
    {
      operator delete(v33);
      if ( (v28 & 1) == 0 )
        return 1;
      goto LABEL_103;
    }
LABEL_102:
    if ( (v28 & 1) == 0 )
      return 1;
LABEL_103:
    operator delete(ptr);
    return 1;
  }
  v4 = *((_DWORD *)px + 32);
  if ( v4 != 20 && v4 != 8 )
    goto LABEL_24;
  if ( RBX::InputObject::isAltEvent(px) || RBX::InputObject::isCtrlEvent((const RBX::InputObject *)event->px) )
    return 0;
  std::string::basic_string(&v28, (char *)event->px + 200);
  if ( (v28 & 1) == 0 )
  {
    if ( (unsigned __int64)(unsigned __int8)v28 >> 1 != 1 )
      return 0;
LABEL_66:
    std::string::basic_string(&v28, (char *)event->px + 200);
    if ( (v28 & 1) != 0 )
    {
      if ( *((_QWORD *)&v28 + 1) != 1 )
        goto LABEL_68;
    }
    else if ( (unsigned __int64)(unsigned __int8)v28 >> 1 != 1 )
    {
LABEL_68:
      v19 = 0;
      if ( (v28 & 1) == 0 )
      {
LABEL_91:
        if ( !v19 )
          return 0;
        v24 = (int *)*((_QWORD *)this + 101);
        if ( !v24 )
          return 0;
        v25 = (int *)((char *)this + 808);
        do
        {
          if ( v24[7] >= 5 )
            v25 = v24;
          v24 = *(int **)&v24[2 * (v24[7] < 5)];
        }
        while ( v24 );
        if ( v25 == (int *)((char *)this + 808) || v25[7] > 5 )
          return 0;
        goto LABEL_101;
      }
LABEL_90:
      operator delete(ptr);
      goto LABEL_91;
    }
    v19 = (unsigned int)std::string::compare(&v28, 0, -1, "/", 1) == 0;
    if ( (v28 & 1) == 0 )
      goto LABEL_91;
    goto LABEL_90;
  }
  v18 = *((_QWORD *)&v28 + 1);
  operator delete(ptr);
  if ( v18 == 1 )
    goto LABEL_66;
  return 0;
}


// Address: 0x17c4ae0 | Name: _ZN3RBX10GuiService16getGuiUnderMouseEv
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::GuiService::getGuiUnderMouse(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Instance *this)
{
  RBX::Instance *v3; // r15
  RBX::Instance *parent; // rax
  RBX::Instance *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Reflection::ClassDescriptor *v9; // rcx
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::DataModel *v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::atomic_int_least32_t use_count; // eax
  RBX::GuiObject *v15; // r15
  boost::detail::atomic_int_least32_t v16; // ett
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v18; // rbx
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Workspace **v20; // rax
  RBX::Workspace *v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  boost::detail::atomic_int_least32_t v23; // eax
  RBX::GuiObject *v24; // r15
  boost::detail::atomic_int_least32_t v25; // ett
  const RBX::Reflection::ClassDescriptor *v26; // rbp
  RBX::Reflection::ClassDescriptor *v27; // rax
  int v28; // ebp
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::atomic_int_least32_t v30; // eax
  RBX::GuiObject *v31; // r15
  boost::detail::atomic_int_least32_t v32; // ett
  const RBX::Reflection::ClassDescriptor *v33; // rbp
  RBX::Reflection::ClassDescriptor *v34; // rax
  int v35; // r15d
  const RBX::Reflection::ClassDescriptor *v36; // rbp
  RBX::Reflection::ClassDescriptor *v37; // rax
  boost::detail::sp_counted_base *v38; // rdi
  boost::detail::sp_counted_base *v39; // rdi
  boost::detail::sp_counted_base *v40; // rdi
  boost::detail::sp_counted_base *v41; // rbx
  boost::shared_ptr<RBX::InputObject> v43; // [rsp+0h] [rbp-98h] BYREF
  RBX::GuiResponse v44; // [rsp+18h] [rbp-80h] BYREF
  RBX::GuiResponse v45; // [rsp+38h] [rbp-60h] BYREF
  RBX::GuiResponse v46; // [rsp+58h] [rbp-40h] BYREF

  v43 = 0;
  if ( !this )
    goto LABEL_78;
  v3 = this;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v5 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v5 = this;
  }
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_78;
  px = RBX::ServiceProvider::refByClass<RBX::MouseService>((const RBX::ServiceProvider *)v5)->px;
  if ( !px )
    goto LABEL_78;
  v9 = px[1].descriptor;
  v10 = (boost::detail::sp_counted_base *)px[1].xmlId.px;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  v43.px = v9;
  pi = v43.pn.pi_;
  v43.pn.pi_ = v10;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( !v43.px )
    goto LABEL_78;
  v12 = RBX::DataModel::get(this);
  if ( !v12 )
    goto LABEL_78;
  RBX::DataModel::processPlayerGui(&v46, v12, &v43);
  if ( v46.response == RBX::GuiResponse::ResponseType::SUNK
    || v46.mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER )
  {
    v13 = v46.target.pn.pi_;
    if ( v46.target.pn.pi_ )
    {
      use_count = v46.target.pn.pi_->use_count_;
      v15 = 0;
      while ( use_count )
      {
        v16 = use_count;
        use_count = _InterlockedCompareExchange(&v13->use_count_, use_count + 1, use_count);
        if ( v16 == use_count )
        {
          v15 = (RBX::GuiObject *)v46.target.px;
          goto LABEL_36;
        }
      }
      v13 = 0;
    }
    else
    {
      v13 = 0;
      v15 = 0;
    }
LABEL_36:
    v26 = v15->descriptor;
    v27 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v26 + 363) - (unsigned int)*((unsigned __int16 *)v27 + 363) > *((unsigned __int16 *)v27
                                                                                             + 364) )
      v15 = 0;
    RBX::weak_from<RBX::GuiObject>(a1, v15);
    v28 = 1;
    if ( v13 )
    {
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
  }
  else
  {
    for ( i = this->parent; i; i = i->parent )
      v3 = i;
    v18 = v3->descriptor;
    v19 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v18 + 363) - (unsigned int)*((unsigned __int16 *)v19 + 363) > *((unsigned __int16 *)v19
                                                                                             + 364) )
      goto LABEL_73;
    v20 = (RBX::Workspace **)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v3);
    v21 = *v20;
    if ( !*v20 )
      goto LABEL_73;
    RBX::Workspace::handleScreenGui3d(&v45, *v20, &v43);
    if ( v45.response == RBX::GuiResponse::ResponseType::SUNK
      || v45.mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER )
    {
      v22 = v45.target.pn.pi_;
      if ( v45.target.pn.pi_ )
      {
        v23 = v45.target.pn.pi_->use_count_;
        v24 = 0;
        while ( v23 )
        {
          v25 = v23;
          v23 = _InterlockedCompareExchange(&v22->use_count_, v23 + 1, v23);
          if ( v25 == v23 )
          {
            v24 = (RBX::GuiObject *)v45.target.px;
            goto LABEL_51;
          }
        }
        v22 = 0;
      }
      else
      {
        v22 = 0;
        v24 = 0;
      }
LABEL_51:
      v33 = v24->descriptor;
      v34 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v33 + 363) - (unsigned int)*((unsigned __int16 *)v34 + 363) > *((unsigned __int16 *)v34
                                                                                               + 364) )
        v24 = 0;
      RBX::weak_from<RBX::GuiObject>(a1, v24);
      v35 = 1;
      if ( v22 )
      {
        if ( !_InterlockedSub(&v22->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
          if ( !_InterlockedSub(&v22->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
        }
      }
    }
    else
    {
      RBX::Workspace::handleSurfaceGui(&v44, v21, &v43);
      if ( v44.response == RBX::GuiResponse::ResponseType::SUNK
        || v44.mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER )
      {
        v29 = v44.target.pn.pi_;
        if ( v44.target.pn.pi_ )
        {
          v30 = v44.target.pn.pi_->use_count_;
          v31 = 0;
          while ( v30 )
          {
            v32 = v30;
            v30 = _InterlockedCompareExchange(&v29->use_count_, v30 + 1, v30);
            if ( v32 == v30 )
            {
              v31 = (RBX::GuiObject *)v44.target.px;
              goto LABEL_60;
            }
          }
          v29 = 0;
        }
        else
        {
          v29 = 0;
          v31 = 0;
        }
LABEL_60:
        v36 = v31->descriptor;
        v37 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v36 + 363) - (unsigned int)*((unsigned __int16 *)v37 + 363) > *((unsigned __int16 *)v37
                                                                                                 + 364) )
          v31 = 0;
        RBX::weak_from<RBX::GuiObject>(a1, v31);
        v35 = 1;
        if ( v29 )
        {
          if ( !_InterlockedSub(&v29->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
            if ( !_InterlockedSub(&v29->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
          }
        }
      }
      else
      {
        v35 = 0;
      }
      v38 = v44.target.pn.pi_;
      if ( v44.target.pn.pi_ && !_InterlockedSub(&v44.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
    }
    v39 = v45.target.pn.pi_;
    if ( v45.target.pn.pi_ && !_InterlockedSub(&v45.target.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    v28 = 1;
    if ( !v35 )
LABEL_73:
      v28 = 0;
  }
  v40 = v46.target.pn.pi_;
  if ( v46.target.pn.pi_ && !_InterlockedSub(&v46.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
  if ( !v28 )
LABEL_78:
    *(_OWORD *)a1 = 0;
  v41 = v43.pn.pi_;
  if ( v43.pn.pi_ )
  {
    if ( !_InterlockedSub(&v43.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  return a1;
}


// Address: 0x17c5090 | Name: _ZN3RBX10GuiService15setErrorMessageENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::GuiService::setErrorMessage(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  _BYTE v7[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::operator=((soap *)(a1 + 448), a2, a3, a4, a5, a6);
  *(_DWORD *)(a1 + 440) = a3;
  std::string::basic_string(v7, a1 + 448);
  rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)(a1 + 208), (__int64)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x17c5110 | Name: _ZN3RBX10GuiService28internalSetSelectedGuiObjectEPNS_9GuiObjectEb
void __fastcall RBX::GuiService::internalSetSelectedGuiObject(
        RBX::GuiService *this,
        RBX::GuiObject *newValue,
        bool isCore)
{
  volatile signed __int32 *v5; // r13
  signed __int32 v6; // eax
  RBX::GuiButton *v7; // rsi
  signed __int32 v8; // ett
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  RBX::GuiObject *parent; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v15; // r12
  const RBX::Reflection::ClassDescriptor *v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::GuiButton *v18; // rbp
  const RBX::Reflection::ClassDescriptor *v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  __int128 v21; // xmm0
  volatile signed __int32 *v22; // rdi
  __int64 v23; // rdi
  __int128 v24; // xmm0
  volatile signed __int32 *v25; // rdi
  RBX::GuiObject *v26; // rbp
  const RBX::Reflection::ClassDescriptor *v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  unsigned __int64 v29; // r8
  bool v30; // r9
  __int64 v31; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  RBX *exception; // r15
  const char *v34; // rdx
  __int128 v35; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *args; // [rsp+28h] [rbp-50h] BYREF
  __int64 v38; // [rsp+30h] [rbp-48h]
  boost::weak_ptr<RBX::GuiObject> v39; // [rsp+38h] [rbp-40h] BYREF

  if ( isCore )
  {
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 80);
    if ( v5 )
    {
      v6 = *((_DWORD *)v5 + 2);
      v7 = 0;
      while ( v6 )
      {
        v8 = v6;
        v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
        if ( v8 == v6 )
        {
          v7 = (RBX::GuiButton *)*((_QWORD *)this + 79);
          if ( v7 != newValue )
            goto LABEL_17;
          goto LABEL_55;
        }
      }
      goto LABEL_16;
    }
LABEL_14:
    v5 = 0;
    v7 = 0;
    if ( !newValue )
      goto LABEL_55;
    goto LABEL_17;
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( !v5 )
    goto LABEL_14;
  v9 = *((_DWORD *)v5 + 2);
  v7 = 0;
  while ( v9 )
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange(v5 + 2, v9 + 1, v9);
    if ( v10 == v9 )
    {
      v7 = (RBX::GuiButton *)*((_QWORD *)this + 77);
      if ( v7 != newValue )
        goto LABEL_17;
      goto LABEL_55;
    }
  }
LABEL_16:
  v5 = 0;
  if ( !newValue )
    goto LABEL_55;
LABEL_17:
  if ( newValue )
  {
    parent = newValue;
    do
    {
      parent = (RBX::GuiObject *)parent->parent;
      if ( !parent )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::Instance::getFullName((RBX::Instance *)&v35);
        if ( (v35 & 1) != 0 )
          v34 = (const char *)ptr;
        else
          v34 = (char *)&v35 + 1;
        RBX::runtime_error(
          exception,
          "Cannot set GuiService.SelectedObject to %s because it is not a descendant of a PlayerGui",
          v34);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
    }
    while ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) );
  }
  v15 = isCore;
  if ( v7 )
  {
    rbx::signal<void ()(void)>::operator()(&v7->selectionLostEvent);
    v16 = v7->descriptor;
    v17 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                              + 364) )
      RBX::GuiButton::endSelectedObjectClick(v7);
    v18 = v7;
    while ( 1 )
    {
      v18 = (RBX::GuiButton *)v18->parent;
      if ( !v18 )
        break;
      v19 = v18->descriptor;
      v20 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v18);
        break;
      }
    }
  }
  if ( v15 )
  {
    RBX::weak_from<RBX::GuiObject>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v35, newValue);
    v21 = v35;
    v35 = 0;
    v22 = (volatile signed __int32 *)*((_QWORD *)this + 80);
    *(_OWORD *)((char *)this + 632) = v21;
    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    v23 = *((_QWORD *)&v35 + 1);
    if ( !*((_QWORD *)&v35 + 1) || _InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 12LL), 1u) )
      goto LABEL_41;
  }
  else
  {
    RBX::weak_from<RBX::GuiObject>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v35, newValue);
    v24 = v35;
    v35 = 0;
    v25 = (volatile signed __int32 *)*((_QWORD *)this + 78);
    *(_OWORD *)((char *)this + 616) = v24;
    if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    v23 = *((_QWORD *)&v35 + 1);
    if ( !*((_QWORD *)&v35 + 1) || _InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 12LL), 1u) )
      goto LABEL_41;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
LABEL_41:
  if ( newValue )
  {
    rbx::signal<void ()(void)>::operator()(&newValue->selectionGainedEvent);
    v26 = newValue;
    while ( 1 )
    {
      v26 = (RBX::GuiObject *)v26->parent;
      if ( !v26 )
        break;
      v27 = v26->descriptor;
      v28 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v27 + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                                + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v26);
        break;
      }
    }
  }
  if ( v15 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A45678);
  else
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A45618);
  RBX::weak_from<RBX::GuiObject>(&v39.px, v7);
  RBX::weak_from<RBX::GuiObject>(&args, newValue);
  rbx::signal<void ()(boost::weak_ptr<RBX::GuiObject>,boost::weak_ptr<RBX::GuiObject>,bool)>::operator()(
    (rbx::signal<void (boost::weak_ptr<RBX::GuiObject>,boost::weak_ptr<RBX::GuiObject>,bool)> *)this + 17,
    (boost::weak_ptr<RBX::GuiObject>)__PAIR128__(&args, &v39),
    (boost::weak_ptr<RBX::GuiObject>)__PAIR128__(v29, v15),
    v30);
  v31 = v38;
  if ( v38 && !_InterlockedSub((volatile signed __int32 *)(v38 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
  pi = v39.pn.pi_;
  if ( v39.pn.pi_ && !_InterlockedSub(&v39.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_55:
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x17c55c0 | Name: _ZN3RBX10GuiService23tryRenderSelectionFrameEPNS_5AdornEPNS_13BasePlayerGuiE
void __fastcall RBX::GuiService::tryRenderSelectionFrame(
        RBX::GuiService *this,
        RBX::Adorn *adorn,
        RBX::BasePlayerGui *context)
{
  RBX::GuiObject *SelectedGuiObject; // rax
  RBX::GuiObject *v5; // r12
  RBX::GuiObject *v6; // rdx

  if ( context )
  {
    SelectedGuiObject = RBX::GuiService::getSelectedGuiObject(this, (RBX::Instance *)context);
    if ( SelectedGuiObject )
    {
      v5 = SelectedGuiObject;
      while ( 1 )
      {
        SelectedGuiObject = (RBX::GuiObject *)SelectedGuiObject->parent;
        if ( SelectedGuiObject == (RBX::GuiObject *)context )
          break;
        if ( !SelectedGuiObject )
          return;
      }
      if ( RBX::GuiObject::isCurrentlyVisible(v5) && v5->isNotOccluded )
      {
        v6 = (RBX::GuiObject *)*((_QWORD *)context + 26);
        if ( !v6 )
          v6 = (RBX::GuiObject *)*((_QWORD *)this + 81);
        RBX::GuiObject::renderSelectionFrame(v5, adorn, v6);
      }
    }
  }
}


// Address: 0x17c5650 | Name: _ZN3RBX10GuiService20getSelectedGuiObjectEPNS_8InstanceE
RBX::GuiObject *__fastcall RBX::GuiService::getSelectedGuiObject(RBX::GuiService *this, RBX::Instance *context)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::GuiObject *v7; // r14
  signed __int32 v8; // eax
  signed __int32 v9; // ett

  if ( context
    && (descriptor = context->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 80);
    if ( v4 )
    {
      v8 = *((_DWORD *)v4 + 2);
      while ( v8 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(v4 + 2, v8 + 1, v8);
        if ( v9 == v8 )
        {
          v7 = (RBX::GuiObject *)*((_QWORD *)this + 79);
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
LABEL_16:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
LABEL_17:
          if ( v7 )
            return v7;
          return 0;
        }
      }
    }
  }
  else
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 78);
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = (RBX::GuiObject *)*((_QWORD *)this + 77);
          if ( _InterlockedSub(v4 + 2, 1u) )
            goto LABEL_17;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( _InterlockedSub(v4 + 3, 1u) )
            goto LABEL_17;
          goto LABEL_16;
        }
      }
    }
  }
  return 0;
}


// Address: 0x17c5750 | Name: _ZN3RBX10GuiService20setSelectedGuiObjectEPNS_9GuiObjectEPNS_8InstanceE
void __fastcall RBX::GuiService::setSelectedGuiObject(
        RBX::GuiService *this,
        RBX::GuiObject *value,
        RBX::Instance *context)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v5; // dl

  v5 = 0;
  if ( context )
  {
    descriptor = context->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v5 = 1;
  }
  RBX::GuiService::internalSetSelectedGuiObject(this, value, v5);
}


// Address: 0x17c57a0 | Name: _ZN3RBX10GuiService20getSelectedGuiObjectEv
RBX::GuiObject *__fastcall RBX::GuiService::getSelectedGuiObject(RBX::GuiService *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::GuiObject *v4; // r14
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 80);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::GuiObject *)*((_QWORD *)this + 79);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        if ( v4 )
          return v4;
        break;
      }
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v4 = (RBX::GuiObject *)*((_QWORD *)this + 77);
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        if ( v4 )
          return v4;
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x17c5870 | Name: _ZN3RBX10GuiService22getSelectedObjectGroupEN5boost10shared_ptrINS_9GuiObjectEEE
RBX::GuiService::SelectionGroupPair *__fastcall RBX::GuiService::getSelectedObjectGroup(
        RBX::GuiService::SelectionGroupPair *__return_ptr retstr,
        RBX::GuiService *this,
        boost::shared_ptr<RBX::GuiObject> object)
{
  __int64 **v4; // rbp
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  boost::weak_ptr<RBX::GuiObject>::element_type *v8; // rax
  int v9; // r15d
  boost::weak_ptr<RBX::GuiObject>::element_type *parent; // rcx
  char v11; // r14
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *v13; // rax
  const std::vector<RBX::Reflection::Variant> *v14; // rsi
  volatile signed __int32 *v15; // r13
  char *v16; // r15
  const RBX::Reflection::Type *v17; // rbx
  const RBX::Reflection::Type *v18; // rbx
  int (***v19)(void); // rcx
  int (**v20)(void); // rax
  volatile signed __int32 *v21; // rbx
  int v22; // r14d
  boost::detail::sp_counted_base *v23; // rax
  boost::detail::sp_counted_base *v24; // rax
  int v25; // r14d
  char *v26; // rbx
  __int64 v27; // rax
  void *v28; // rdi
  void *ptr; // [rsp+8h] [rbp-50h] BYREF
  char *v31; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::GuiObject>::element_type *px; // [rsp+20h] [rbp-38h]

  px = object.px;
  if ( *((_QWORD *)this + 65) )
  {
    v4 = *(__int64 ***)(*((_QWORD *)this + 68) + 8LL * *((_QWORD *)this + 64));
    if ( v4 )
    {
      while ( 1 )
      {
        v5 = (volatile signed __int32 *)v4[6];
        if ( v5 )
        {
          v6 = *((_DWORD *)v5 + 2);
          do
          {
            if ( !v6 )
              goto LABEL_29;
            v7 = v6;
            v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
          }
          while ( v7 != v6 );
          v8 = (boost::weak_ptr<RBX::GuiObject>::element_type *)v4[5];
          v9 = 0;
          if ( v8 )
          {
            parent = (boost::weak_ptr<RBX::GuiObject>::element_type *)px->_vptr$EventSource;
            if ( (boost::weak_ptr<RBX::GuiObject>::element_type *)px->_vptr$EventSource == v8 )
              goto LABEL_21;
            _InterlockedAdd(v5 + 2, 1u);
            while ( 1 )
            {
              parent = (boost::weak_ptr<RBX::GuiObject>::element_type *)parent->parent;
              if ( parent == v8 )
                break;
              if ( !parent )
              {
                v11 = 0;
                if ( _InterlockedSub(v5 + 2, 1u) )
                  goto LABEL_19;
                goto LABEL_17;
              }
            }
            v11 = 1;
            if ( _InterlockedSub(v5 + 2, 1u) )
              goto LABEL_19;
LABEL_17:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
LABEL_19:
            if ( v11 )
            {
              v8 = (boost::weak_ptr<RBX::GuiObject>::element_type *)v4[5];
LABEL_21:
              retstr->first.px = v8;
              v12 = (boost::detail::sp_counted_base *)v4[6];
              retstr->first.pn.pi_ = v12;
              if ( v12 )
                _InterlockedAdd(&v12->weak_count_, 1u);
              retstr->second.px = v4[7];
              v13 = (boost::detail::sp_counted_base *)v4[8];
              retstr->second.pn.pi_ = v13;
              v9 = 1;
              if ( v13 )
                _InterlockedAdd(&v13->use_count_, 1u);
            }
          }
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
          if ( v9 )
            return retstr;
        }
LABEL_29:
        v14 = (const std::vector<RBX::Reflection::Variant> *)v4[7];
        v15 = (volatile signed __int32 *)v4[8];
        if ( v15 )
          _InterlockedAdd(v15 + 2, 1u);
        if ( !v14 || *((_QWORD *)v14 + 1) == *(_QWORD *)v14 )
        {
LABEL_68:
          v25 = 0;
          if ( !v15 )
            goto LABEL_69;
          goto LABEL_65;
        }
        std::vector<RBX::Reflection::Variant>::vector((std::vector<RBX::Reflection::Variant> *)&ptr, v14);
        v16 = (char *)ptr;
        if ( ptr == v31 )
          break;
        while ( 1 )
        {
          v17 = *(const RBX::Reflection::Type **)v16;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v17 )
          {
            v18 = *(const RBX::Reflection::Type **)v16;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v18 )
              RBX::throw_runtime_error("Variant cast failed");
            v19 = (int (***)(void))(v16 + 16);
            if ( !*((_QWORD *)v16 + 1) )
              v19 = 0;
            v20 = *v19;
            v21 = (volatile signed __int32 *)v19[1];
            if ( v21 )
              _InterlockedAdd(v21 + 2, 1u);
            v22 = 0;
            if ( v20 == px->_vptr$EventSource )
            {
              retstr->first.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)v4[5];
              v23 = (boost::detail::sp_counted_base *)v4[6];
              retstr->first.pn.pi_ = v23;
              if ( v23 )
                _InterlockedAdd(&v23->weak_count_, 1u);
              retstr->second.px = v4[7];
              v24 = (boost::detail::sp_counted_base *)v4[8];
              retstr->second.pn.pi_ = v24;
              v22 = 1;
              if ( v24 )
                _InterlockedAdd(&v24->use_count_, 1u);
            }
            if ( v21 )
            {
              if ( !_InterlockedSub(v21 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                if ( !_InterlockedSub(v21 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
              }
            }
            if ( v22 )
              break;
          }
          v16 += 112;
          if ( v16 == v31 )
          {
            v25 = 0;
            goto LABEL_55;
          }
        }
        v25 = 1;
LABEL_55:
        v16 = (char *)ptr;
        if ( ptr )
          goto LABEL_56;
LABEL_63:
        if ( !v25 )
          goto LABEL_68;
        if ( !v15 )
          goto LABEL_69;
LABEL_65:
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
LABEL_69:
        if ( v25 )
          return retstr;
        v4 = (__int64 **)*v4;
        if ( !v4 )
          goto LABEL_71;
      }
      v25 = 0;
      if ( !ptr )
        goto LABEL_63;
LABEL_56:
      v26 = v31;
      if ( v31 == v16 )
      {
        v28 = v16;
      }
      else
      {
        do
        {
          v27 = *((_QWORD *)v26 - 13);
          if ( v27 )
            (*(void (__fastcall **)(char *))(v27 + 16))(v26 - 96);
          v26 -= 112;
        }
        while ( v16 != v26 );
        v28 = ptr;
      }
      v31 = v16;
      operator delete(v28);
      goto LABEL_63;
    }
  }
LABEL_71:
  retstr->second = 0;
  retstr->first = 0;
  return retstr;
}


// Address: 0x17c5c70 | Name: _ZN3RBX10GuiService18toggleGuiIsVisibleENS0_7GuiTypeE
void __fastcall RBX::GuiService::toggleGuiIsVisible(RBX::GuiService *this, RBX::GuiService::GuiType guiType)
{
  *((_BYTE *)this + (unsigned int)guiType + 376) ^= 1u;
}


// Address: 0x17c5c80 | Name: _ZN3RBX10GuiService27toggleGuiIsVisibleIfAllowedENS0_7GuiTypeE
void __fastcall RBX::GuiService::toggleGuiIsVisibleIfAllowed(RBX::GuiService *this, RBX::GuiService::GuiType guiType)
{
  RBX::DataModel *v2; // rax
  boost::shared_ptr<RBX::GuiService> v3; // rdx
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v5; // rbp
  RBX::DataModel *v6; // r14
  boost::shared_ptr<RBX::GuiService> v7; // rdx
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v10; // rbx
  void (__fastcall *v11)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, __int64); // rax
  volatile signed __int32 *v12; // rbx
  void (__fastcall *v13)(char *, char *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()>,bool>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > > v15; // [rsp+0h] [rbp-118h] BYREF
  boost::detail::function::vtable_base *v16; // [rsp+40h] [rbp-D8h]
  char v17; // [rsp+48h] [rbp-D0h] BYREF
  volatile signed __int32 *v18; // [rsp+50h] [rbp-C8h]
  boost::function<void (bool)> v19; // [rsp+58h] [rbp-C0h] BYREF
  char a1; // [rsp+78h] [rbp-A0h] BYREF
  volatile signed __int32 *v21; // [rsp+80h] [rbp-98h]
  RBX::DataModel *v22; // [rsp+88h] [rbp-90h] BYREF
  volatile signed __int32 *v23; // [rsp+90h] [rbp-88h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()>,bool>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > > v24; // [rsp+98h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,RBX::GuiService::GuiType>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > > v25; // [rsp+D8h] [rbp-40h] BYREF

  if ( !*((_BYTE *)this + 824) )
  {
    v2 = RBX::DataModel::get((RBX::Instance *)this);
    RBX::shared_from<RBX::DataModel>(&v22, v2);
    RBX::shared_from<RBX::GuiService>(this);
    v3.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
    v3.px = 0;
    boost::bind<void,RBX::GuiService,RBX::GuiService::GuiType,boost::shared_ptr<RBX::GuiService>,RBX::GuiService::GuiType>(
      &v25,
      RBX::GuiService::toggleGuiIsVisibleWithWarning,
      v3,
      guiType);
    boost::function<void ()(void)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,RBX::GuiService::GuiType>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<RBX::GuiService::GuiType>>>>(
      (boost::function<void ()>_0 *)&v15.l_.a2_.t_.functor,
      *(boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,RBX::GuiService::GuiType>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > > *)&v15.f_.f_,
      (boost::enable_if_c<true,int>::type)&v25);
    pi = v25.l_.a1_.t_.pn.pi_;
    if ( v25.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v25.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v5 = v21;
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    v6 = v22;
    RBX::shared_from<RBX::GuiService>(this);
    *((_QWORD *)&v15.f_.f_ + 1) = 0;
    if ( v15.l_.a2_.t_.functor.obj_ptr )
    {
      *((_QWORD *)&v15.f_.f_ + 1) = v15.l_.a2_.t_.functor.obj_ptr;
      if ( (v15.l_.a2_.t_.functor.data & 1) != 0 )
      {
        v15.l_.a2_.t_.vtable = v16;
        v15.l_.boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::GuiService> > > = *(boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::GuiService> > > *)(&v15.l_.a2_.t_.functor.data + 8);
      }
      else
      {
        (*(void (__fastcall **)(bool *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, _QWORD))((unsigned __int64)v15.l_.a2_.t_.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
          &v15.l_.a2_.t_.functor.type.const_qualified,
          &v15.l_,
          0);
      }
    }
    v7.pn.pi_ = (boost::detail::sp_counted_base *)&v17;
    v7.px = 0;
    boost::bind<void,RBX::GuiService,boost::function<void ()(void)>,bool,boost::shared_ptr<RBX::GuiService>,boost::function<void ()(void)>,boost::arg<1>>(
      &v24,
      RBX::GuiService::handleCanManageResponse,
      v7,
      *(boost::function<void ()>_0 *)&v15.f_.f_,
      (boost::arg<1>)(&v15.f_.f_ + 1));
    boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()(void)>,bool>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<boost::function<void ()(void)>>,boost::arg<1>>>>(
      &v19,
      v15,
      (boost::enable_if_c<true,int>::type)&v24);
    RBX::DataModel::checkUserCanManagePlace(v6, (__int64)&v19);
    if ( v19.vtable )
    {
      if ( ((__int64)v19.vtable & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v19.functor, &v19.functor, 2);
      }
      v19.vtable = 0;
    }
    if ( v24.l_.a2_.t_.vtable )
    {
      if ( ((__int64)v24.l_.a2_.t_.vtable & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v24.l_.a2_.t_.functor, &v24.l_.a2_.t_.functor, 2);
      }
      v24.l_.a2_.t_.vtable = 0;
    }
    v10 = v24.l_.a1_.t_.pn.pi_;
    if ( v24.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    if ( *((_QWORD *)&v15.f_.f_ + 1) )
    {
      if ( (*(_BYTE *)(&v15.f_.f_ + 1) & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, __int64))((unsigned __int64)*(&v15.f_.f_ + 1) & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v15.l_, &v15.l_, 2);
      }
      *((_QWORD *)&v15.f_.f_ + 1) = 0;
    }
    v12 = v18;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    if ( v15.l_.a2_.t_.functor.obj_ptr )
    {
      if ( (v15.l_.a2_.t_.functor.data & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v15.l_.a2_.t_.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(v15.l_.a2_.t_.functor.bound_memfunc_ptr.gap8, v15.l_.a2_.t_.functor.bound_memfunc_ptr.gap8, 2);
      }
      v15.l_.a2_.t_.functor.obj_ptr = 0;
    }
    v14 = v23;
    if ( v23 && !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
}


// Address: 0x17c61e0 | Name: _ZN3RBX10GuiService29toggleGuiIsVisibleWithWarningENS0_7GuiTypeE
void __fastcall RBX::GuiService::toggleGuiIsVisibleWithWarning(RBX::GuiService *this, RBX::GuiService::GuiType guiType)
{
  __int64 v2; // r15
  RBX::GameBasicSettings *v4; // rax
  _BYTE *v5; // rcx
  _BYTE *v6; // rax
  __int64 v7; // r14
  const char *v8; // rsi
  size_t v9; // rdx
  _OWORD *v10; // rax
  const char *v11; // rdx
  __int128 v12; // xmm0
  char v13; // r14
  RBX::GameBasicSettings *v14; // rax
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *v16[2]; // [rsp+10h] [rbp-48h]
  __int128 v17; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+30h] [rbp-28h]

  v2 = (unsigned int)guiType;
  if ( *((_BYTE *)this + (unsigned int)guiType + 376) )
  {
    v4 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
    v5 = (char *)v4 + 245;
    v6 = (char *)v4 + 246;
    if ( guiType == RBX::GuiService::GuiType::GUI_TYPE_CORE )
      v6 = v5;
    if ( !*v6 && *((_BYTE *)this + 376) )
    {
      v7 = 0;
      v8 = "Hiding Custom GUI";
      if ( guiType == RBX::GuiService::GuiType::GUI_TYPE_CORE )
        v8 = "Hiding Core GUI";
      LOBYTE(v7) = guiType != RBX::GuiService::GuiType::GUI_TYPE_CORE;
      dest = 0;
      v16[0] = 0;
      v9 = 2 * v7 + 15;
      LOBYTE(dest) = 2 * v9;
      memcpy((char *)&dest + 1, v8, v9);
      *((_BYTE *)v16 + 2 * v7) = 0;
      v17 = 0;
      ptr = 0;
      v10 = operator new(0x20u);
      v11 = "Ctrl-Shift-C again to restore.";
      if ( guiType == RBX::GuiService::GuiType::GUI_TYPE_CORE )
        v11 = "Ctrl-Shift-G again to restore.";
      ptr = v10;
      v17 = *(_OWORD *)&stru_3E8880.vtable;
      v12 = *(_OWORD *)v11;
      *(_OWORD *)((char *)v10 + 14) = *(_OWORD *)(v11 + 14);
      *v10 = v12;
      *((_BYTE *)v10 + 30) = 0;
      v13 = RBX::GuiService::sendNotification((RBX::Instance *)this, guiType);
      if ( (v17 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (dest & 1) == 0 )
        {
LABEL_13:
          if ( !v13 )
            goto LABEL_5;
          goto LABEL_17;
        }
      }
      else if ( (dest & 1) == 0 )
      {
        goto LABEL_13;
      }
      operator delete(v16[0]);
      if ( !v13 )
        goto LABEL_5;
LABEL_17:
      v14 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
      if ( guiType )
        *((_BYTE *)v14 + 246) = 1;
      else
        *((_BYTE *)v14 + 245) = 1;
    }
  }
LABEL_5:
  *((_BYTE *)this + v2 + 376) ^= 1u;
}


// Address: 0x17c6390 | Name: _ZN3RBX10GuiService23handleCanManageResponseEN5boost8functionIFvvEEEb
void __fastcall RBX::GuiService::handleCanManageResponse(RBX::Instance *this, __int64 *canManage, char a3)
{
  RBX::Player *LocalPlayer; // rax
  RBX::Player *v4; // r15
  int64_t v5; // r14
  unsigned __int64 v6; // rax
  boost::shared_ptr<RBX::GuiService> v7; // rdx
  unsigned __int64 v8; // rax
  boost::shared_ptr<RBX::GuiService> v9; // rdx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  void (__fastcall *v13)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v17; // rbx
  void (__fastcall *v18)(char *, char *, __int64); // rax
  volatile signed __int32 *v19; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()>,std::string >,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > > errorFunction; // [rsp+0h] [rbp-158h] BYREF
  __int64 v21; // [rsp+40h] [rbp-118h]
  char v22; // [rsp+48h] [rbp-110h] BYREF
  volatile signed __int32 *v23; // [rsp+50h] [rbp-108h]
  boost::function<void (std::string)>_0 v24; // [rsp+58h] [rbp-100h] BYREF
  char a1; // [rsp+78h] [rbp-E0h] BYREF
  volatile signed __int32 *v26; // [rsp+80h] [rbp-D8h]
  boost::function<void (bool)> v27; // [rsp+88h] [rbp-D0h] BYREF
  _QWORD v28[2]; // [rsp+A8h] [rbp-B0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()>,std::string >,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > > v29; // [rsp+B8h] [rbp-A0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()>,bool>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > > v30; // [rsp+F8h] [rbp-60h] BYREF

  if ( a3 )
  {
    if ( !*canManage )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v28, "call to empty boost::function");
      v28[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v28);
    }
    (*(void (__fastcall **)(__int64 *))((*canManage & 0xFFFFFFFFFFFFFFFELL) + 8))(canManage + 1);
  }
  else
  {
    LocalPlayer = RBX::Players::findLocalPlayer(this);
    if ( LocalPlayer )
    {
      v4 = LocalPlayer;
      v5 = dword_285FD48;
      RBX::shared_from<RBX::GuiService>((RBX::GuiService *)this);
      errorFunction.l_.a2_.t_.functor.obj_ptr = 0;
      v6 = *canManage;
      if ( *canManage )
      {
        errorFunction.l_.a2_.t_.functor.obj_ptr = (void *)*canManage;
        if ( (v6 & 1) != 0 )
        {
          v21 = canManage[3];
          *(_OWORD *)(&errorFunction.l_.a2_.t_.functor.data + 8) = *(_OWORD *)(canManage + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, bool *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(
            canManage + 1,
            &errorFunction.l_.a2_.t_.functor.type.const_qualified,
            0);
        }
      }
      v7.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
      v7.px = 0;
      boost::bind<void,RBX::GuiService,boost::function<void ()(void)>,bool,boost::shared_ptr<RBX::GuiService>,boost::function<void ()(void)>,boost::arg<1>>(
        &v30,
        RBX::GuiService::handleCanHideGuiIsInGroupResponse,
        v7,
        *(boost::function<void ()>_0 *)&errorFunction.f_.f_,
        (boost::arg<1>)&errorFunction.l_.a2_.t_.functor);
      boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()(void)>,bool>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<boost::function<void ()(void)>>,boost::arg<1>>>>(
        &v27,
        (boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()>,bool>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > >)errorFunction,
        (boost::enable_if_c<true,int>::type)&v30);
      RBX::shared_from<RBX::GuiService>((RBX::GuiService *)this);
      *((_QWORD *)&errorFunction.f_.f_ + 1) = 0;
      v8 = *canManage;
      if ( *canManage )
      {
        *((_QWORD *)&errorFunction.f_.f_ + 1) = *canManage;
        if ( (v8 & 1) != 0 )
        {
          errorFunction.l_.a2_.t_.vtable = (boost::detail::function::vtable_base *)canManage[3];
          errorFunction.l_.boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::GuiService> > > = *(boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::GuiService> > > *)(canManage + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(
            canManage + 1,
            &errorFunction.l_,
            0);
        }
      }
      v9.pn.pi_ = (boost::detail::sp_counted_base *)&v22;
      v9.px = 0;
      boost::bind<void,RBX::GuiService,boost::function<void ()(void)>,std::string,boost::shared_ptr<RBX::GuiService>,boost::function<void ()(void)>,boost::arg<1>>(
        &v29,
        (void (*)(RBX::GuiService *, boost::function<void ()>, std::string))RBX::GuiService::handleCanHideGuiIsInGroupError,
        v9,
        *(boost::function<void ()>_0 *)&errorFunction.f_.f_,
        (boost::arg<1>)(&errorFunction.f_.f_ + 1));
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,boost::function<void ()(void)>,std::string>,boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<boost::function<void ()(void)>>,boost::arg<1>>>>(
        &v24,
        errorFunction,
        (boost::enable_if_c<true,int>::type)&v29);
      RBX::Player::isInGroup(
        v4,
        v5,
        *(boost::function<void (bool)> *)&errorFunction.f_.f_,
        (boost::function<void (std::string)>_0)errorFunction.l_.a2_);
      if ( v24.vtable )
      {
        if ( ((__int64)v24.vtable & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(&v24.functor, &v24.functor, 2);
        }
        v24.vtable = 0;
      }
      if ( v29.l_.a2_.t_.vtable )
      {
        if ( ((__int64)v29.l_.a2_.t_.vtable & 1) == 0 )
        {
          v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v29.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v11 )
            v11(&v29.l_.a2_.t_.functor, &v29.l_.a2_.t_.functor, 2);
        }
        v29.l_.a2_.t_.vtable = 0;
      }
      pi = v29.l_.a1_.t_.pn.pi_;
      if ( v29.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v29.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( *((_QWORD *)&errorFunction.f_.f_ + 1) )
      {
        if ( (*(_BYTE *)(&errorFunction.f_.f_ + 1) & 1) == 0 )
        {
          v13 = *(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::arg<1> > *, __int64))((unsigned __int64)*(&errorFunction.f_.f_ + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v13 )
            v13(&errorFunction.l_, &errorFunction.l_, 2);
        }
        *((_QWORD *)&errorFunction.f_.f_ + 1) = 0;
      }
      v14 = v23;
      if ( v23 )
      {
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      if ( v27.vtable )
      {
        if ( ((__int64)v27.vtable & 1) == 0 )
        {
          v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v27.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v15 )
            v15(&v27.functor, &v27.functor, 2);
        }
        v27.vtable = 0;
      }
      if ( v30.l_.a2_.t_.vtable )
      {
        if ( ((__int64)v30.l_.a2_.t_.vtable & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(&v30.l_.a2_.t_.functor, &v30.l_.a2_.t_.functor, 2);
        }
        v30.l_.a2_.t_.vtable = 0;
      }
      v17 = v30.l_.a1_.t_.pn.pi_;
      if ( v30.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v30.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
      if ( errorFunction.l_.a2_.t_.functor.obj_ptr )
      {
        if ( (errorFunction.l_.a2_.t_.functor.data & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)errorFunction.l_.a2_.t_.functor.obj_ptr
                                                               & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(
              errorFunction.l_.a2_.t_.functor.bound_memfunc_ptr.gap8,
              errorFunction.l_.a2_.t_.functor.bound_memfunc_ptr.gap8,
              2);
        }
        errorFunction.l_.a2_.t_.functor.obj_ptr = 0;
      }
      v19 = v26;
      if ( v26 )
      {
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
    }
  }
}


// Address: 0x17c6a20 | Name: _ZN3RBX10GuiService33handleCanHideGuiIsInGroupResponseEN5boost8functionIFvvEEEb
void __fastcall RBX::GuiService::handleCanHideGuiIsInGroupResponse(RBX::GuiService *this, _QWORD *isInGroup, char a3)
{
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( a3 )
  {
    if ( !*isInGroup )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
      v3[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
    }
    (*(void (__fastcall **)(_QWORD *))((*isInGroup & 0xFFFFFFFFFFFFFFFELL) + 8))(isInGroup + 1);
  }
}


// Address: 0x17c6a90 | Name: _ZN3RBX10GuiService30handleCanHideGuiIsInGroupErrorEN5boost8functionIFvvEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void RBX::GuiService::handleCanHideGuiIsInGroupError()
{
  ;
}


// Address: 0x17c6aa0 | Name: _ZN3RBX10GuiService30guiNotificationCallbackSuccessEN5boost8functionIFvvEEE
void __fastcall RBX::GuiService::guiNotificationCallbackSuccess(
        RBX::GuiService *this,
        _QWORD *a2,
        boost::function<void ()>_0 callback)
{
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  *((_BYTE *)this + 824) = 0;
  if ( !*a2 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
    v3[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
  }
  (*(void (__fastcall **)(_QWORD *))((*a2 & 0xFFFFFFFFFFFFFFFELL) + 8))(a2 + 1);
}


// Address: 0x17c6b00 | Name: _ZN3RBX10GuiService28guiNotificationCallbackErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GuiService::guiNotificationCallbackError(__int64 a1)
{
  *(_BYTE *)(a1 + 824) = 0;
}


// Address: 0x17c6b10 | Name: _ZN3RBX10GuiService31getUserSawGuiToggleNotificationENS0_7GuiTypeE
bool __fastcall RBX::GuiService::getUserSawGuiToggleNotification(
        RBX::GuiService *this,
        RBX::GuiService::GuiType guiType)
{
  RBX::GameBasicSettings *v2; // rax
  _BYTE *v3; // rcx
  _BYTE *v4; // rax

  v2 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  v3 = (char *)v2 + 245;
  v4 = (char *)v2 + 246;
  if ( guiType == RBX::GuiService::GuiType::GUI_TYPE_CORE )
    v4 = v3;
  return *v4 != 0;
}


// Address: 0x17c6b40 | Name: _ZN3RBX10GuiService31setUserSawGuiToggleNotificationENS0_7GuiTypeE
void __fastcall RBX::GuiService::setUserSawGuiToggleNotification(
        RBX::GuiService *this,
        RBX::GuiService::GuiType guiType)
{
  RBX::GameBasicSettings *v2; // rax

  v2 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  if ( guiType )
    *((_BYTE *)v2 + 246) = 1;
  else
    *((_BYTE *)v2 + 245) = 1;
}


// Address: 0x17c6b60 | Name: _ZN3RBX10GuiService16sendNotificationENS0_7GuiTypeENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEES8_
char __fastcall RBX::GuiService::sendNotification(
        RBX::Instance *context,
        RBX::GuiService::GuiType a2,
        __int64 a3,
        __int64 a4)
{
  boost::shared_ptr<RBX::GuiService> v6; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  void (__fastcall *v13)(boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > *, boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  RBX::DataModel *v15; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v16; // rdi
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,RBX::GuiService::GuiType>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > > task; // [rsp+0h] [rbp-198h] BYREF
  boost::function<void ()>_0 v21; // [rsp+28h] [rbp-170h] BYREF
  boost::function1<void,RBX::DataModel *>_0 v22; // [rsp+48h] [rbp-150h] BYREF
  int v23; // [rsp+68h] [rbp-130h] BYREF
  char v24; // [rsp+70h] [rbp-128h]
  void *ptr; // [rsp+78h] [rbp-120h]
  char v26; // [rsp+80h] [rbp-118h] BYREF
  volatile signed __int32 *v27; // [rsp+88h] [rbp-110h]
  boost::function1<void,RBX::DataModel *>_0 f; // [rsp+90h] [rbp-108h] BYREF
  RBX::DataModel::Task v29; // [rsp+B0h] [rbp-E8h] BYREF
  volatile signed __int32 *v30; // [rsp+D0h] [rbp-C8h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,RBX::GuiService::GuiType>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > > v31; // [rsp+D8h] [rbp-C0h] BYREF
  _BYTE v32[152]; // [rsp+100h] [rbp-98h] BYREF

  if ( !context[2].registry.px )
    return 0;
  RBX::shared_from<RBX::GuiService>((RBX::GuiService *)context);
  v6.px = 0;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(&v29.functor.data + 16);
  boost::bind<void,RBX::GuiService,RBX::GuiService::GuiType,boost::shared_ptr<RBX::GuiService>,RBX::GuiService::GuiType>(
    &v31,
    RBX::GuiService::toggleGuiIsVisible,
    v6,
    a2);
  boost::function<void ()(void)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,RBX::GuiService::GuiType>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<RBX::GuiService::GuiType>>>>(
    &v21,
    task,
    (boost::enable_if_c<true,int>::type)&v31);
  pi = v31.l_.a1_.t_.pn.pi_;
  if ( v31.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v31.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = v30;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::shared_from<RBX::GuiService>((RBX::GuiService *)context);
  *((_QWORD *)&task.f_.f_ + 1) = 0;
  if ( v21.vtable )
  {
    *((_QWORD *)&task.f_.f_ + 1) = v21.vtable;
    if ( ((__int64)v21.vtable & 1) != 0 )
      task.l_ = (boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> >)v21.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > *, _QWORD))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v21.functor,
        &task.l_,
        0);
  }
  std::string::basic_string(&v23, a3);
  std::string::basic_string(&v29, a4);
  boost::bind<void,RBX::GuiService,boost::function<void ()(void)>,std::string,std::string,boost::shared_ptr<RBX::GuiService>,boost::function<void ()(void)>,std::string,std::string>(
    (unsigned int)v32,
    (unsigned int)RBX::GuiService::showNotificationWithCallbackAndText,
    0,
    (unsigned int)&v26,
    (unsigned int)(&task.f_.f_ + 1),
    (unsigned int)&v23,
    (__int64)&v29);
  boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::GuiService,boost::function<void ()(void)>,std::string,std::string>,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<std::string>,boost::_bi::value<std::string>>>>(
    (unsigned int)&f,
    (unsigned int)v32,
    0,
    v10,
    v11,
    v12,
    (char)task.f_.f_,
    *((_DWORD *)&task.f_.f_ + 2),
    task.l_.a1_.t_.px,
    task.l_.a1_.t_.pn.pi_,
    task.l_.a2_.t_,
    v21.vtable,
    v21.functor.obj_ptr,
    *((_DWORD *)&v21.functor.data + 2),
    *((_DWORD *)&v21.functor.data + 4),
    v22.vtable,
    v22.functor.obj_ptr,
    *((_DWORD *)&v22.functor.data + 2),
    *((_DWORD *)&v22.functor.data + 4),
    v23,
    v24);
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::GuiService,boost::function<void ()(void)>,std::string,std::string>,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<std::string>,boost::_bi::value<std::string>>>::~bind_t((boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::GuiService,boost::function<void ()>,std::string,std::string >,boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> >,boost::_bi::value<std::string >,boost::_bi::value<std::string > > > *)v32);
  if ( ((__int64)v29.vtable & 1) != 0 )
    operator delete(*((void **)&v29.functor.data + 1));
  if ( (v23 & 1) != 0 )
    operator delete(ptr);
  if ( *((_QWORD *)&task.f_.f_ + 1) )
  {
    if ( (*(_BYTE *)(&task.f_.f_ + 1) & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > *, boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<RBX::GuiService::GuiType> > *, __int64))((unsigned __int64)*(&task.f_.f_ + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&task.l_, &task.l_, 2);
    }
    *((_QWORD *)&task.f_.f_ + 1) = 0;
  }
  v14 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = RBX::DataModel::get(context);
  v22.vtable = 0;
  boost::function1<void,RBX::DataModel *>::move_assign(&v22, &f);
  v16.pn.pi_ = (boost::detail::sp_counted_base *)&v22;
  v16.px = v15;
  RBX::DataModel::submitTask(v16, 1u);
  if ( v22.vtable )
  {
    if ( ((__int64)v22.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v22.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v22.functor, &v22.functor, 2);
    }
    v22.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v21.vtable )
  {
    if ( ((__int64)v21.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v21.functor, &v21.functor, 2);
    }
    v21.vtable = 0;
  }
  return 1;
}


// Address: 0x17c70d0 | Name: _ZN3RBX10GuiService35showNotificationWithCallbackAndTextEN5boost8functionIFvvEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_
boost::detail::function::vtable_base *__fastcall RBX::GuiService::showNotificationWithCallbackAndText(
        RBX::GuiService *r,
        __int64 rsi0,
        __int64 a3,
        __int64 a4)
{
  boost::detail::function::vtable_base *v6; // rax
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v9; // rax
  boost::shared_ptr<RBX::GuiService> v10; // rdx
  boost::shared_ptr<RBX::GuiService> v11; // rdx
  boost::arg<1> v12; // r8
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v15; // rbx
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v18; // rbx
  void (__fastcall *v19)(boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >::F *, boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >::F *, __int64); // rax
  volatile signed __int32 *v20; // rbx
  boost::detail::function::vtable_base *result; // rax
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> > > > a2; // [rsp+0h] [rbp-198h] BYREF
  char v23; // [rsp+40h] [rbp-158h] BYREF
  volatile signed __int32 *v24; // [rsp+48h] [rbp-150h]
  boost::function<void (std::string)>_0 v25; // [rsp+50h] [rbp-148h] BYREF
  char a1; // [rsp+70h] [rbp-128h] BYREF
  volatile signed __int32 *v27; // [rsp+78h] [rbp-120h]
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 v28; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v29[16]; // [rsp+A0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+B0h] [rbp-E8h]
  _BYTE v31[16]; // [rsp+B8h] [rbp-E0h] BYREF
  void *v32; // [rsp+C8h] [rbp-D0h]
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 v33; // [rsp+D0h] [rbp-C8h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> v34; // [rsp+F0h] [rbp-A8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::_bi::value<boost::function<void ()> > > > v35; // [rsp+118h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,std::string >,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::arg<1> > > v36; // [rsp+158h] [rbp-40h] BYREF

  a2.l_.a2_.t_.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)rsi0;
  if ( *(_QWORD *)rsi0 )
  {
    a2.l_.a2_.t_.vtable = *(boost::detail::function::vtable_base **)rsi0;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      a2.l_.a2_.t_.functor = *(boost::detail::function::function_buffer *)(rsi0 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        rsi0 + 8,
        &a2.l_.a2_.t_.functor,
        0);
  }
  boost::bind<boost::function<void ()(void)>>(&v34, (__int64)&a2.l_.a2_);
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(void)>,boost::_bi::list0>>(
    &v33,
    *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()>,boost::_bi::list0> *)&a2.f_.f_,
    (boost::enable_if_c<true,int>::type)&v34);
  if ( v34.f_.vtable )
  {
    if ( ((__int64)v34.f_.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v34.f_.functor, &v34.f_.functor, 2);
    }
    v34.f_.vtable = 0;
  }
  if ( a2.l_.a2_.t_.vtable )
  {
    if ( ((__int64)a2.l_.a2_.t_.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)a2.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&a2.l_.a2_.t_.functor, &a2.l_.a2_.t_.functor, 2);
    }
    a2.l_.a2_.t_.vtable = 0;
  }
  *((_BYTE *)r + 824) = 1;
  std::string::basic_string(v31, a3);
  std::string::basic_string(v29, a4);
  RBX::shared_from<RBX::GuiService>(r);
  a2.f_.f_ = 0;
  v9 = *(boost::detail::function::vtable_base **)rsi0;
  if ( *(_QWORD *)rsi0 )
  {
    a2.f_.f_ = *(boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >::F *)rsi0;
    if ( ((unsigned __int8)v9 & 1) != 0 )
    {
      a2.l_.a1_.t_.pn.pi_ = *(boost::detail::sp_counted_base **)(rsi0 + 24);
      *(boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> > *)((char *)&a2.f_ + 8) = *(boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> > *)(rsi0 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >::F *, _QWORD))((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFFELL))(
        rsi0 + 8,
        &a2.f_.f_ + 1,
        0);
    }
  }
  v10.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  v10.px = 0;
  boost::bind<void,RBX::GuiService,boost::function<void ()(void)>,boost::shared_ptr<RBX::GuiService>,boost::function<void ()(void)>>(
    &v35,
    (void (*)(RBX::GuiService *, boost::function<void ()>_0))RBX::GuiService::guiNotificationCallbackSuccess,
    v10,
    *(boost::function<void ()>_0 *)&a2.f_.f_);
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()(void)>>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::_bi::value<boost::function<void ()(void)>>>>>(
    &v28,
    a2,
    (boost::enable_if_c<true,int>::type)&v35);
  RBX::shared_from<RBX::GuiService>(r);
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&v23;
  v11.px = 0;
  boost::bind<void,RBX::GuiService,std::string,boost::shared_ptr<RBX::GuiService>,boost::arg<1>>(
    &v36,
    (void (*)(RBX::GuiService *, std::string))RBX::GuiService::guiNotificationCallbackError,
    v11,
    v12);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,std::string>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService>>,boost::arg<1>>>>(
    &v25,
    *(boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GuiService,std::string >,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GuiService> >,boost::arg<1> > > *)&a2.f_.f_,
    (boost::enable_if_c<true,int>::type)&v36);
  boost::function4<void,std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
    (char *)r + 296,
    v31,
    v29,
    &v28,
    &v25);
  if ( v25.vtable )
  {
    if ( ((__int64)v25.vtable & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v25.functor, &v25.functor, 2);
    }
    v25.vtable = 0;
  }
  pi = v36.l_.a1_.t_.pn.pi_;
  if ( v36.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v36.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v15 = v24;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( v28.vtable )
  {
    if ( ((__int64)v28.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v28.functor, &v28.functor, 2);
    }
    v28.vtable = 0;
  }
  if ( v35.l_.a2_.t_.vtable )
  {
    if ( ((__int64)v35.l_.a2_.t_.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v35.l_.a2_.t_.functor, &v35.l_.a2_.t_.functor, 2);
    }
    v35.l_.a2_.t_.vtable = 0;
  }
  v18 = v35.l_.a1_.t_.pn.pi_;
  if ( v35.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v35.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  if ( a2.f_.f_ )
  {
    if ( ((__int64)a2.f_.f_ & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >::F *, boost::_mfi::mf1<void,RBX::GuiService,boost::function<void ()> >::F *, __int64))((unsigned __int64)a2.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&a2.f_.f_ + 1, &a2.f_.f_ + 1, 2);
    }
    a2.f_.f_ = 0;
  }
  v20 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  if ( (v29[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v31[0] & 1) != 0 )
    operator delete(v32);
  result = v33.vtable;
  if ( v33.vtable && ((__int64)v33.vtable & 1) == 0 )
  {
    result = *(boost::detail::function::vtable_base **)((unsigned __int64)v33.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (boost::detail::function::vtable_base *)((__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))result)(
                                                       &v33.functor,
                                                       &v33.functor,
                                                       2);
  }
  return result;
}


// Address: 0x17c7830 | Name: _ZN3RBX10GuiService20stepLayoutsAndTweensERKNS_7SteppedE
void __fastcall RBX::GuiService::stepLayoutsAndTweens(RBX::GuiService *this, const RBX::Stepped *stepped)
{
  double v2; // xmm1_8
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r14
  RBX::GuiService *v6; // rax
  RBX::GuiService *v7; // rbx
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  _QWORD *v11; // rbp
  _QWORD *i; // r13
  volatile signed __int32 *v13; // rbx
  signed __int32 v14; // eax
  signed __int32 v15; // ett

  if ( !(_BYTE)byte_2A45C80 && __cxa_guard_acquire(&byte_2A45C80) )
  {
    qword_2A45C78 = RBX::Profiler::getToken("Rendering", "TweenService & UI Layout", -1);
    __cxa_guard_release(&byte_2A45C80);
  }
  v4 = qword_2A45C78;
  v5 = RBX::Profiler::enterRegion(qword_2A45C78);
  if ( this )
  {
    v6 = (RBX::GuiService *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::GuiService *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v8 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::TweenService>(v7)->px;
      if ( px )
        RBX::TweenService::update((RBX::TweenService *)px, v2);
    }
  }
  v11 = (_QWORD *)*((_QWORD *)this + 87);
  for ( i = (_QWORD *)*((_QWORD *)this + 88); v11 != i; v11 += 2 )
  {
    v13 = (volatile signed __int32 *)v11[1];
    if ( v13 )
    {
      v14 = *((_DWORD *)v13 + 2);
      while ( v14 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(v13 + 2, v14 + 1, v14);
        if ( v15 == v14 )
        {
          if ( *v11 )
            (*(void (__fastcall **)(_QWORD, const RBX::Stepped *))(*(_QWORD *)*v11 + 520LL))(*v11, stepped);
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
          break;
        }
      }
    }
  }
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x17c7a20 | Name: _ZN3RBX10GuiService14resetUserInputEv
void __fastcall RBX::GuiService::resetUserInput(RBX::GuiService *this)
{
  RBX::GuiService *v1; // rbx
  RBX::BasePlayerGui *LocalPlayerGui; // rax
  RBX::GuiService *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  v1 = this;
  LocalPlayerGui = RBX::Players::findLocalPlayerGui((RBX::Instance *)this);
  if ( LocalPlayerGui )
    RBX::BasePlayerGui::resetUserInput(LocalPlayerGui);
  if ( this )
  {
    for ( i = (RBX::GuiService *)*((_QWORD *)this + 11); i; i = (RBX::GuiService *)*((_QWORD *)i + 11) )
      v1 = i;
    v4 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v1)->px;
      if ( px )
        RBX::BasePlayerGui::resetUserInput((RBX::BasePlayerGui *)px);
    }
  }
}


// Address: 0x17c7ab0 | Name: _ZN3RBX10GuiService26addLayerCollectorForUpdateEPNS_17GuiLayerCollectorE
void __fastcall RBX::GuiService::addLayerCollectorForUpdate(
        RBX::GuiService *this,
        RBX::GuiLayerCollector *layerCollector)
{
  boost::weak_ptr<RBX::GuiLayerCollector> *v2; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::GuiLayerCollector> v4; // [rsp+0h] [rbp-18h] BYREF

  RBX::weak_from<RBX::GuiLayerCollector>(layerCollector);
  v2 = (boost::weak_ptr<RBX::GuiLayerCollector> *)*((_QWORD *)this + 88);
  if ( (unsigned __int64)v2 >= *((_QWORD *)this + 89) )
  {
    std::vector<boost::weak_ptr<RBX::GuiLayerCollector>>::__push_back_slow_path<boost::weak_ptr<RBX::GuiLayerCollector>>(
      (RBX::GuiService *)((char *)this + 696),
      &v4);
    pi = v4.pn.pi_;
    if ( v4.pn.pi_ )
    {
      if ( !_InterlockedSub(&v4.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *v2 = v4;
    v4 = 0;
    *((_QWORD *)this + 88) = v2 + 1;
  }
}


// Address: 0x17c7b50 | Name: _ZN3RBX10GuiService29removeLayerCollectorForUpdateEPNS_17GuiLayerCollectorE
void __fastcall RBX::GuiService::removeLayerCollectorForUpdate(
        RBX::GuiService *this,
        RBX::GuiLayerCollector *layerCollector)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int64 i; // r12
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // r13
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rdi

  for ( i = *((_QWORD *)this + 87); i != *((_QWORD *)this + 88); i += 16 )
  {
    v6 = *(volatile signed __int32 **)(i + 8);
    if ( v6 )
    {
      v7 = *((_DWORD *)v6 + 2);
      while ( v7 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
        if ( v8 == v7 )
        {
          if ( !*(_QWORD *)i || *(RBX::GuiLayerCollector **)i != layerCollector )
          {
            if ( !_InterlockedSub(v6 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
            break;
          }
          v9 = i + 16;
          v10 = *((_QWORD *)this + 88);
          if ( i + 16 == v10 )
            goto LABEL_29;
          v11 = v10 - 16;
          v3 = 0;
          do
          {
            v2 = *(_OWORD *)(i + 16);
            *(_OWORD *)(i + 16) = v3;
            v12 = *(volatile signed __int32 **)(i + 8);
            *(_OWORD *)i = v2;
            if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              v3 = 0;
            }
            i += 16;
          }
          while ( v11 != i );
          v9 = *((_QWORD *)this + 88);
          if ( v9 != i )
          {
LABEL_29:
            do
            {
              v13 = *(volatile signed __int32 **)(v9 - 8);
              if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
              v9 -= 16;
            }
            while ( i != v9 );
          }
          *((_QWORD *)this + 88) = i;
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v6 + 16LL))(
              v6,
              *(double *)&v2,
              *(double *)&v3);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x17c7cb0 | Name: _Z22Class_getDescriptorPtrPN3RBX10GuiServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A45C88;
  if ( !qword_2A45C88 )
  {
    if ( !(_BYTE)byte_2A45FC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A45FC8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A45C90,
          v2,
          "GuiService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A45C90, &dso_handle);
        __cxa_guard_release(&byte_2A45FC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A45C90;
    qword_2A45C88 = (RBX::Reflection::ClassDescriptor *)&unk_2A45C90;
  }
  return result;
}


// Address: 0x17c7da0 | Name: _Z16Class_getNamePtrPN3RBX10GuiServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A45FD0;
  if ( !qword_2A45FD0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A45FD0 = result;
  }
  return result;
}


// Address: 0x17c7dd0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10GuiService10SpecialKeyEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiService::SpecialKey>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
}


// Address: 0x17c7de0 | Name: j__ZN3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10GuiService10SpecialKeyEE9singletonEv();
}


// Address: 0x17c7df0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10GuiService16CenterDialogTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiService::CenterDialogType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
}


// Address: 0x17c7e00 | Name: j__ZN3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10GuiService16CenterDialogTypeEE9singletonEv();
}


// Address: 0x17c7e10 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10GuiService13UiMessageTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiService::UiMessageType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
}


// Address: 0x17c7e20 | Name: j__ZN3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10GuiService13UiMessageTypeEE9singletonEv();
}


// Address: 0x17e0970 | Name: _GLOBAL__sub_I_GuiService.cpp
// local variable allocation has failed, the output may be wrong!
void __cdecl GLOBAL__sub_I_GuiService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  __int64 v13; // r9
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Reflection::ClassDescriptor *v21; // rax
  __int64 v22; // r9
  __int64 v23; // r9
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::Reflection::ClassDescriptor *v25; // rax
  __int64 v26; // r9
  RBX::Reflection::ClassDescriptor *v27; // rbx
  const RBX::Reflection::Type *v28; // rax
  char *v29; // rax
  RBX::Reflection::ClassDescriptor *v30; // rbx
  const RBX::Reflection::Type *v31; // rax
  char *v32; // rax
  RBX::Reflection::ClassDescriptor *v33; // rax
  const RBX::Name *v34; // rbx
  const RBX::Reflection::Type *v35; // rax
  const RBX::Name *v36; // rbx
  const RBX::Reflection::Type *v37; // rax
  RBX::Reflection::ClassDescriptor *v38; // rbx
  const RBX::Reflection::Type *v39; // rax
  char *v40; // rax
  RBX::Reflection::ClassDescriptor *v41; // rbx
  const RBX::Reflection::Type *v42; // rax
  char *v43; // rax
  RBX::Reflection::ClassDescriptor *v44; // rax
  RBX::Reflection::ClassDescriptor *v45; // rax
  RBX::Reflection::ClassDescriptor *v46; // rax
  __int64 v47; // r9
  RBX::Reflection::Descriptor::Attributes flags; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flagsa; // [rsp+0h] [rbp-98h]
  int flagsb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flagsc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flagsd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-98h]
  int flagsk; // [rsp+0h] [rbp-98h]
  __m128i flags_8; // [rsp+8h] [rbp-90h] OVERLAPPED
  __m128i flags_8a; // [rsp+8h] [rbp-90h] OVERLAPPED
  RBX::Reflection::Descriptor::Attributes flags_16; // [rsp+10h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes flags_16a; // [rsp+10h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes flags_16b; // [rsp+10h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-68h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v66; // [rsp+50h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v67; // 0:cl.1,8:r8.8
  RBX::Reflection::Descriptor::Attributes v68; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v69; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v70; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v71; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v72; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v73; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v74; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v75; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v76; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v77; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v78; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v79; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v80; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v81; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v82; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v83; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v84; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v85; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v86; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v87; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v88; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v89; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v90; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v91; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v92; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v93; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v94; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v95; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v96; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v97; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v98; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v99; // 0:r8.1,8:r9.8

  qword_2A441D0 = (__int64)boost::system::generic_category();
  qword_2A441D8 = (__int64)boost::system::generic_category();
  qword_2A441E0 = (__int64)boost::system::system_category();
  xmmword_2A441E8 = 0;
  qword_2A441F8 = 0;
  xmmword_2A441E8 = 13314;
  *(&xmmword_2A441E8 + 2) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A441E8, &dso_handle);
  dword_2A44200 = FLog::RegisterString(
                    "GetUserThumbnailAsyncRetryTime",
                    (std::string *)&xmmword_2A441E8,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A44208 = 0;
  qword_2A44218 = 0;
  xmmword_2A44208 = 4;
  strcpy((char *)&xmmword_2A44208 + 1, "12");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A44208, &dso_handle);
  dword_2A44220 = FLog::RegisterString(
                    "GetPlayerImageDefaultTimeout",
                    (std::string *)&xmmword_2A44208,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A44228.value = 0;
  stru_2A44228.name = "LoadTheLoadingScreenFaster";
  dword_2A44238 = FLog::RegisterFlag("LoadTheLoadingScreenFaster", &stru_2A44228, FastVarType::FASTVARTYPE_STATIC);
  dword_2A4423C = FLog::RegisterInt("CanHideGuiGroupId", &dword_285FD48, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A44240.value = 0;
  stru_2A44240.name = "ConnectionScriptEnabled";
  dword_2A44250 = FLog::RegisterFlag("ConnectionScriptEnabled", &stru_2A44240, FastVarType::FASTVARTYPE_STATIC);
  stru_2A44258.value = 0;
  stru_2A44258.name = "ShowConnectionErrorCode";
  dword_2A44268 = FLog::RegisterFlag("ShowConnectionErrorCode", &stru_2A44258, FastVarType::FASTVARTYPE_STATIC);
  stru_2A44270.value = 0;
  stru_2A44270.name = "ReconnectDisabled";
  dword_2A44280 = FLog::RegisterFlag("ReconnectDisabled", &stru_2A44270, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A44290 = 0;
  qword_2A442A0 = 0;
  qword_2A442A0 = (__int64)operator new(0x50u);
  xmmword_2A44290 = xmmword_3E82A0;
  strcpy((char *)qword_2A442A0, "We're sorry, Roblox is temporarily unavailable.  Please try again later.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A44290, &dso_handle);
  dword_2A442A8 = FLog::RegisterString(
                    "ReconnectDisabledReason",
                    (std::string *)&xmmword_2A44290,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A442B0.value = 0;
  stru_2A442B0.name = "EnableJavascriptHybrid2";
  dword_2A442C0 = FLog::RegisterFlag("EnableJavascriptHybrid2", &stru_2A442B0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A442C8.value = 0;
  stru_2A442C8.name = "FixInspectMenuAnalytics";
  dword_2A442D8 = FLog::RegisterFlag("FixInspectMenuAnalytics", &stru_2A442C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A442E0.value = 0;
  stru_2A442E0.name = "UsePolicyServiceForCoreScripts2";
  dword_2A442F0 = FLog::RegisterFlag("UsePolicyServiceForCoreScripts2", &stru_2A442E0, FastVarType::FASTVARTYPE_STATIC);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::PropDescriptor<RBX::GuiService,bool>::PropDescriptor<bool (RBX::GuiService::*)(void)const,long>(
    &stru_2A442F8,
    "IsModalDialog",
    &stru_458781.gap0,
    (int (**)(void))RBX::GuiService::getModalDialogStatus,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A442F8,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::PropDescriptor<RBX::GuiService,bool>::PropDescriptor<bool (RBX::GuiService::*)(void)const,long>(
    &stru_2A44350,
    "IsWindows",
    &stru_458781.gap0,
    (int (**)(void))RBX::GuiService::getIsWindows,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A44350,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(std::string,std::string),rbx::signal<void ()(std::string,std::string)>,rbx::signal<void ()(std::string,std::string)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (std::string,std::string),rbx::signal<void (std::string,std::string)>,rbx::signal<void (std::string,std::string)> RBX::GuiService::*> *)&unk_285FD98,
    (rbx::signal<void (std::string,std::string)> *)&inputbuff.encodingTable[9].bitLength,
    "KeyPressed",
    "key",
    "modifiers",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285FD98, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(RBX::GuiService::SpecialKey,std::string),rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)>,rbx::signal<void ()(RBX::GuiService::SpecialKey,std::string)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (RBX::GuiService::SpecialKey,std::string),rbx::signal<void (RBX::GuiService::SpecialKey,std::string)>,rbx::signal<void (RBX::GuiService::SpecialKey,std::string)> RBX::GuiService::*> *)&unk_285FE00,
    (rbx::signal<void (RBX::GuiService::SpecialKey,std::string)> *)&inputbuff.encodingTable[10],
    "SpecialKeyPressed",
    "key",
    "modifiers",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285FE00, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1> *)&unk_2A443A8,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1>::FunctionPtr)RBX::GuiService::addKey,
    0,
    "AddKey",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A443A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1> *)&unk_2A44428,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1>::FunctionPtr)RBX::GuiService::removeKey,
    0,
    "RemoveKey",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes));
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A44428,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::~BoundFuncDesc);
  v68.isDeprecated = 0;
  v68.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A444A8,
    DescriptorPtr,
    "AddSpecialKey",
    RBX::Security::Permissions::RobloxScript,
    v68);
  qword_2A444A8[0] = &off_28E59C8;
  qword_2A44510 = (__int64)RBX::GuiService::addSpecialKey;
  xmmword_2A44518 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::SpecialKey),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (RBX::GuiService::SpecialKey),1> *)qword_2A444A8,
    "key");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::SpecialKey),1>::~BoundFuncDesc,
    qword_2A444A8,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::SpecialKey),1>::~BoundFuncDesc);
  v69.isDeprecated = 0;
  v69.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44528,
    v1,
    "RemoveSpecialKey",
    RBX::Security::Permissions::RobloxScript,
    v69);
  qword_2A44528[0] = &off_28E59C8;
  qword_2A44590 = (__int64)RBX::GuiService::removeSpecialKey;
  xmmword_2A44598 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::SpecialKey),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (RBX::GuiService::SpecialKey),1> *)qword_2A44528,
    "key");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::SpecialKey),1>::~BoundFuncDesc,
    qword_2A44528,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>,RBX::GuiService::CenterDialogType,RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (boost::shared_ptr<RBX::Instance>,RBX::GuiService::CenterDialogType,RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef),4> *)&unk_2A445A8,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (boost::shared_ptr<RBX::Instance>,RBX::GuiService::CenterDialogType,RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef),4>::FunctionPtr)RBX::GuiService::addCenterDialog,
    0,
    "AddCenterDialog",
    "dialog",
    "centerDialogType",
    "showFunction",
    "hideFunction",
    flags_16,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>,RBX::GuiService::CenterDialogType,RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef),4>::~BoundFuncDesc,
    &unk_2A445A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A44640,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::GuiService::removeCenterDialog,
    0,
    "RemoveCenterDialog",
    (RBX::Security::Permissions)"dialog",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A44640,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16a.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16a.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(int,int,int,int),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (int,int,int,int),4> *)&unk_2A446C0,
    RBX::GuiService::setGlobalGuiInset,
    0,
    "SetGlobalGuiInset",
    "x1",
    "y1",
    "x2",
    "y2",
    flags_16a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(int,int,int,int),4>::~BoundFuncDesc,
    &unk_2A446C0,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(int,int,int,int),4>::~BoundFuncDesc);
  v70.isDeprecated = 0;
  v70.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44758,
    v2,
    "GetGuiInset",
    RBX::Security::Permissions::None,
    v70);
  qword_2A44758[0] = &off_28E6378;
  xmmword_2A447C0 = (unsigned __int64)RBX::GuiService::getGuiInsetLua;
  qword_2A44798 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44758, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16b.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16b.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(float,float,float,float),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (float,float,float,float),4> *)&unk_2A447D0,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (float,float,float,float),4>::FunctionPtr)RBX::GuiService::setSafeZoneOffsets,
    0,
    "SetSafeZoneOffsets",
    "top",
    "bottom",
    "left",
    "right",
    flags_16b,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(float,float,float,float),4>::~BoundFuncDesc,
    &unk_2A447D0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(float,float,float,float),4>::~BoundFuncDesc);
  v71.isDeprecated = 0;
  v71.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44868,
    v3,
    "GetSafeZoneOffsets",
    RBX::Security::Permissions::RobloxScript,
    v71);
  qword_2A44868[0] = &off_28E63C8;
  xmmword_2A448D0 = (unsigned __int64)RBX::GuiService::getSafeZoneOffsetsLua;
  qword_2A448A8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44868, &dso_handle);
  v72.isDeprecated = 0;
  v72.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiService::*> *)&unk_285FE68,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7],
    "SafeZoneOffsetsChanged",
    RBX::Security::Permissions::RobloxScript,
    v72);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285FE68, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v73.isDeprecated = 0;
  v73.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A448E0,
    v4,
    "GetScreenResolution",
    RBX::Security::Permissions::RobloxScript,
    v73);
  qword_2A448E0[0] = &off_28E64A8;
  xmmword_2A44940 = (unsigned __int64)RBX::GuiService::getScreenResolutionLua;
  qword_2A44920 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A448E0,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1> *)&unk_2A44950,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1>::FunctionPtr)RBX::GuiService::openBrowserWindow,
    0,
    "OpenBrowserWindow",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A44950,
    &dso_handle);
  v74.isDeprecated = 1;
  v74.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiService::*> *)&unk_285FED0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[8].bitLength,
    "BrowserWindowClosed",
    RBX::Security::Permissions::RobloxScript,
    v74);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285FED0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,int),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,int),2> *)&unk_2A449D0,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,int),2>::FunctionPtr)RBX::GuiService::broadcastNotification,
    0,
    "BroadcastNotification",
    "data",
    "notificationType",
    flags,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,int),2>::~BoundFuncDesc,
    &unk_2A449D0,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,int),2>::~BoundFuncDesc);
  v75.isDeprecated = 0;
  v75.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44A58,
    v5,
    "GetNotificationTypeList",
    RBX::Security::Permissions::RobloxScript,
    v75);
  qword_2A44A58[0] = &off_28E63C8;
  xmmword_2A44AC0 = (unsigned __int64)RBX::GuiService::getNotificationTypeList;
  qword_2A44A98 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44A58, &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v76.isDeprecated = 0;
  v76.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44AD0,
    v6,
    "GetClosestDialogToPosition",
    RBX::Security::Permissions::RobloxScript,
    v76);
  qword_2A44AD0[0] = &off_28E5BA8;
  qword_2A44B38 = (__int64)RBX::GuiService::getClosestDialogToPosition;
  xmmword_2A44B40 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,boost::shared_ptr<RBX::Instance> (G3D::Vector3),1> *)qword_2A44AD0,
    "position");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A44AD0,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3),1>::~BoundFuncDesc);
  v77.isDeprecated = 0;
  v77.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44B50,
    v7,
    "GetBrickCount",
    RBX::Security::Permissions::RobloxScript,
    v77);
  qword_2A44B50[0] = &off_28E6528;
  xmmword_2A44BB8 = (unsigned __int64)RBX::GuiService::getBrickCount;
  qword_2A44B90 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44B50, &dso_handle);
  attributes.preferred = (const RBX::Reflection::Descriptor *)&word_6500;
  *(_QWORD *)&attributes.flags = 0;
  attributes.isDeprecated = 18;
  *(_QWORD *)(&attributes.isDeprecated + 1) = 0x646F43726F727265LL;
  v66.isDeprecated = 0;
  v66.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::UiMessageType,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (RBX::GuiService::UiMessageType,std::string),2> *)&unk_2A44BC8,
    (__int64)RBX::GuiService::setUiMessage,
    0,
    "SetUiMessage",
    "msgType",
    "uiMessage",
    (__int64)&attributes,
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v66));
  if ( attributes.isDeprecated )
    operator delete(*(void **)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::UiMessageType,std::string),2>::~BoundFuncDesc,
    &unk_2A44BC8,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(RBX::GuiService::UiMessageType,std::string),2>::~BoundFuncDesc);
  v78.isDeprecated = 0;
  v78.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44C50,
    v8,
    "GetUiMessage",
    RBX::Security::Permissions::RobloxScript,
    v78);
  qword_2A44C50[0] = &off_28E6578;
  xmmword_2A44CB8 = (unsigned __int64)RBX::GuiService::getUiMessage;
  qword_2A44C90 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44C50, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(RBX::GuiService::UiMessageType,std::string),rbx::signal<void ()(RBX::GuiService::UiMessageType,std::string)>,rbx::signal<void ()(RBX::GuiService::UiMessageType,std::string)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (RBX::GuiService::UiMessageType,std::string),rbx::signal<void (RBX::GuiService::UiMessageType,std::string)>,rbx::signal<void (RBX::GuiService::UiMessageType,std::string)> RBX::GuiService::*> *)&unk_285FF38,
    (rbx::signal<void (RBX::GuiService::UiMessageType,std::string)> *)&inputbuff.encodingTable[11],
    "UiMessageChanged",
    "msgType",
    "newUiMessage",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285FF38, &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v79.isDeprecated = 1;
  v79.preferred = (const RBX::Reflection::Descriptor *)qword_2A44C50;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44CC8,
    v9,
    "GetErrorMessage",
    RBX::Security::Permissions::RobloxScript,
    v79);
  qword_2A44CC8[0] = &off_28E6578;
  xmmword_2A44D30 = (unsigned __int64)RBX::GuiService::getErrorMessage;
  qword_2A44D08 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44CC8, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v80.isDeprecated = 0;
  v80.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A44D40,
    v10,
    "GetErrorCode",
    RBX::Security::Permissions::RobloxScript,
    v80);
  qword_2A44D40 = &off_28E6658;
  xmmword_2A44DA8 = (unsigned __int64)RBX::GuiService::getErrorCode;
  qword_2A44D80 = (__int64)RBX::Reflection::Type::getSingleton<RBX::ConnectionError>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A44D40, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v81.isDeprecated = 0;
  v81.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44DB8,
    v11,
    "GetErrorType",
    RBX::Security::Permissions::RobloxScript,
    v81);
  qword_2A44DB8[0] = &off_28E6658;
  xmmword_2A44E20 = (unsigned __int64)RBX::GuiService::getErrorType;
  qword_2A44DF8 = (__int64)RBX::Reflection::Type::getSingleton<RBX::ConnectionError>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44DB8, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v82.isDeprecated = 0;
  v82.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44E30,
    v12,
    "ClearError",
    RBX::Security::Permissions::RobloxScript,
    v82);
  qword_2A44E30[0] = &off_28E6708;
  xmmword_2A44E98 = (unsigned __int64)RBX::GuiService::clearError;
  qword_2A44E70 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44E30, &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_285FF38;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::GuiService::*> *)&unk_285FFA0,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[10].bitLength,
    "ErrorMessageChanged",
    "newErrorMessage",
    RBX::Security::Permissions::RobloxScript,
    v13,
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285FFA0, &dso_handle);
  v83.isDeprecated = 0;
  v83.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiService::*> *)&unk_2860008,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[11].bitLength,
    "ShowLeaveConfirmation",
    RBX::Security::Permissions::RobloxScript,
    v83);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860008, &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v84.isDeprecated = 0;
  v84.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44EA8,
    v14,
    "ToggleFullscreen",
    RBX::Security::Permissions::RobloxScript,
    v84);
  qword_2A44EA8[0] = &off_28E6708;
  xmmword_2A44F10 = (unsigned __int64)RBX::GuiService::toggleFullscreen;
  qword_2A44EE8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44EA8, &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v85.isDeprecated = 0;
  v85.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A44F20,
    v15,
    "IsTenFootInterface",
    RBX::Security::Permissions::None,
    v85);
  qword_2A44F20[0] = &off_28E67E8;
  xmmword_2A44F88 = (unsigned __int64)RBX::GuiService::isTenFootInterface;
  qword_2A44F60 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A44F20, &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v86.isDeprecated = 0;
  v86.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A44F98,
    v16,
    "ForceTenFootInterface",
    RBX::Security::Permissions::RobloxScript,
    v86);
  qword_2A44F98 = &off_28E5C48;
  qword_2A45000 = (__int64)RBX::GuiService::forceTenFootInterface;
  xmmword_2A45008 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (bool),1> *)&qword_2A44F98,
    "isForced");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc,
    &qword_2A44F98,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc);
  v87.isDeprecated = 0;
  v87.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A45018,
    v17,
    "IsMemoryTrackerEnabled",
    RBX::Security::Permissions::RobloxScript,
    v87);
  qword_2A45018[0] = &off_28E67E8;
  xmmword_2A45080 = (unsigned __int64)RBX::GuiService::isMemoryTrackerEnabled;
  qword_2A45058 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A45018, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsa.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,boost::shared_ptr<RBX::Instance>),2> *)&unk_2A45090,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::GuiService::addSelectionGroup,
    0,
    "AddSelectionParent",
    "selectionName",
    "selectionParent",
    flagsa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &unk_2A45090,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8 = _mm_loadu_si128((const __m128i *)&attributes);
  flagsb = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *)&unk_2A45118,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,boost::shared_ptr<const RBX::Reflection::Tuple>),2>::FunctionPtr)RBX::GuiService::addSelectionGroup,
    0,
    "AddSelectionTuple",
    "selectionName",
    "selections",
    *(RBX::Reflection::Descriptor::Attributes *)((char *)&flags_8 - 8),
    (const RBX::Reflection::Descriptor *)flags_8.m128i_i64[1]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundFuncDesc,
    &unk_2A45118,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundFuncDesc);
  v88.isDeprecated = 0;
  v88.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A451A0,
    v18,
    "SetInspectMenuEnabled",
    RBX::Security::Permissions::None,
    v88);
  qword_2A451A0[0] = &off_28E5C48;
  qword_2A45208 = (__int64)RBX::GuiService::setDefaultInspectMenuEnabled;
  xmmword_2A45210 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (bool),1> *)qword_2A451A0,
    "enabled");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A451A0,
    &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc);
  v89.isDeprecated = 0;
  v89.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A45220,
    v19,
    "GetInspectMenuEnabled",
    RBX::Security::Permissions::None,
    v89);
  qword_2A45220[0] = &off_28E67E8;
  xmmword_2A45288 = (unsigned __int64)RBX::GuiService::getDefaultInspectMenuEnabled;
  qword_2A45260 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A45220, &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v90.isDeprecated = 0;
  v90.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A45298,
    v20,
    "InspectPlayerFromUserId",
    RBX::Security::Permissions::None,
    v90);
  qword_2A45298 = &off_28E5D38;
  qword_2A45300 = (__int64)RBX::GuiService::inspectPlayerFromUserId;
  xmmword_2A45308 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (long),1> *)&qword_2A45298,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(long),1>::~BoundFuncDesc,
    &qword_2A45298,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsc.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsc.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(long,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (long,std::string),2> *)&unk_2A45318,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (long,std::string),2>::FunctionPtr)RBX::GuiService::inspectPlayerFromUserId,
    0,
    "InspectPlayerFromUserIdWithCtx",
    "userId",
    "ctx",
    flagsc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(long,std::string),2>::~BoundFuncDesc,
    &unk_2A45318,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsd.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsd.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (boost::shared_ptr<RBX::Instance>,std::string),2> *)&unk_2A453A0,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (boost::shared_ptr<RBX::Instance>,std::string),2>::FunctionPtr)RBX::GuiService::inspectPlayerFromHumanoidDescription,
    0,
    "InspectPlayerFromHumanoidDescription",
    "humanoidDescription",
    "name",
    flagsd,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::~BoundFuncDesc,
    &unk_2A453A0,
    &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::~BoundFuncDesc);
  v91.isDeprecated = 0;
  v91.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A45428,
    v21,
    "CloseInspectMenu",
    RBX::Security::Permissions::None,
    v91);
  qword_2A45428[0] = &off_28E6708;
  xmmword_2A45490 = (unsigned __int64)RBX::GuiService::closeInspectMenu;
  qword_2A45468 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A45428, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(long),rbx::signal<void ()(long)>,rbx::signal<void ()(long)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (long),rbx::signal<void (long)>,rbx::signal<void (long)> RBX::GuiService::*> *)&unk_2860070,
    (rbx::signal<void (long)> *)&inputbuff.encodingTable[18],
    "InspectPlayerFromUserIdRequest",
    "userId",
    RBX::Security::Permissions::RobloxScript,
    v22,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860070, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(long,std::string),rbx::signal<void ()(long,std::string)>,rbx::signal<void ()(long,std::string)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (long,std::string),rbx::signal<void (long,std::string)>,rbx::signal<void (long,std::string)> RBX::GuiService::*> *)&unk_28600D8,
    (rbx::signal<void (long,std::string)> *)&inputbuff.encodingTable[18].bitLength,
    "InspectPlayerFromUserIdWithCtxRequest",
    "userId",
    "ctx",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28600D8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (boost::shared_ptr<RBX::Instance>,std::string),rbx::signal<void (boost::shared_ptr<RBX::Instance>,std::string)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,std::string)> RBX::GuiService::*> *)&unk_2860140,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,std::string)> *)&inputbuff.encodingTable[19],
    "InspectPlayerFromHumanoidDescriptionRequest",
    "humanoidDescription",
    "name",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860140, &dso_handle);
  v92.isDeprecated = 0;
  v92.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiService::*> *)&unk_28601A8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[19].bitLength,
    "CloseInspectMenuRequest",
    RBX::Security::Permissions::RobloxScript,
    v92);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28601A8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::GuiService::*> *)&unk_2860210,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[20],
    "InspectMenuEnabledChangedSignal",
    "enabled",
    RBX::Security::Permissions::RobloxScript,
    v23,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes));
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860210, &dso_handle);
  v24 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v93.isDeprecated = 0;
  v93.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A454A0,
    v24,
    "SetGameplayPausedNotificationEnabled",
    RBX::Security::Permissions::None,
    v93);
  qword_2A454A0[0] = &off_28E5C48;
  qword_2A45508 = (__int64)RBX::GuiService::setNetworkPauseEnabled;
  xmmword_2A45510 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (bool),1> *)qword_2A454A0,
    "enabled");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A454A0,
    &dso_handle);
  v25 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc);
  v94.isDeprecated = 0;
  v94.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A45520,
    v25,
    "GetGameplayPausedNotificationEnabled",
    RBX::Security::Permissions::None,
    v94);
  qword_2A45520[0] = &off_28E67E8;
  xmmword_2A45588 = (unsigned __int64)RBX::GuiService::getNetworkPauseEnabled;
  qword_2A45560 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A45520, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::GuiService::*> *)&unk_2860278,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[20].bitLength,
    "NetworkPausedEnabledChanged",
    "enabled",
    RBX::Security::Permissions::RobloxScript,
    v26,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860278, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1> *)&unk_2A45598,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string),1>::FunctionPtr)RBX::GuiService::removeSelectionGroup,
    0,
    "RemoveSelectionGroup",
    (RBX::Security::Permissions)"selectionName",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A45598,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v27 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string),1>::~BoundFuncDesc);
  v28 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.flags;
  flagse.RBX::Reflection::Descriptor::Attributes = attributes.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A45618,
    v27,
    v28,
    "SelectedObject",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagse,
    RBX::Security::Permissions::None,
    0);
  stru_2A45618._vptr$Descriptor = (int (**)(void))&off_28E5E28;
  qword_2A45668 = (__int64)&off_28E5EE8;
  v29 = (char *)operator new(0x28u);
  *(_QWORD *)v29 = &off_28E6A78;
  *(_OWORD *)(v29 + 8) = (unsigned __int64)RBX::GuiService::getSelectedGuiObjectLua;
  *(_OWORD *)(v29 + 24) = (unsigned __int64)RBX::GuiService::setSelectedGuiObjectLua;
  qword_2A45670 = (__int64)v29;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiService,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A45618,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v30 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::RefPropDescriptor<RBX::GuiService,RBX::GuiObject>::~RefPropDescriptor);
  v31 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = attributes.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A45678,
    v30,
    v31,
    "SelectedCoreObject",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    flagsf,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A45678._vptr$Descriptor = (int (**)(void))&off_28E5E28;
  qword_2A456C8 = (__int64)&off_28E5EE8;
  v32 = (char *)operator new(0x28u);
  *(_QWORD *)v32 = &off_28E6A78;
  *(_OWORD *)(v32 + 8) = (unsigned __int64)RBX::GuiService::getSelectedCoreGuiObjectLua;
  *(_OWORD *)(v32 + 24) = (unsigned __int64)RBX::GuiService::setSelectedCoreGuiObjectLua;
  qword_2A456D0 = (__int64)v32;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiService,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A45678,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v66.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiService::setAutoGuiSelectionAllowed;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiService::setAutoGuiSelectionAllowed;
  RBX::Reflection::PropDescriptor<RBX::GuiService,bool>::PropDescriptor<bool (RBX::GuiService::*)(void)const,void (RBX::GuiService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiService,bool> *)&stru_2A456D8,
    "AutoSelectGuiEnabled",
    &stru_458781.gap0,
    RBX::GuiService::getAutoGuiSelectionAllowed,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A456D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v66.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiService::setGamepadNavEnabled;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiService::setGamepadNavEnabled;
  RBX::Reflection::PropDescriptor<RBX::GuiService,bool>::PropDescriptor<bool (RBX::GuiService::*)(void)const,void (RBX::GuiService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiService,bool> *)&stru_2A45730,
    "GuiNavigationEnabled",
    &stru_458781.gap0,
    RBX::GuiService::getGamepadNavEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A45730,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v66.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiService::setCoreGamepadNavEnabled;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiService::setCoreGamepadNavEnabled;
  RBX::Reflection::PropDescriptor<RBX::GuiService,bool>::PropDescriptor<bool (RBX::GuiService::*)(void)const,void (RBX::GuiService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiService,bool> *)&stru_2A45788,
    "CoreGuiNavigationEnabled",
    &stru_458781.gap0,
    RBX::GuiService::getCoreGamepadNavEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A45788,
    &dso_handle);
  v33 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v67.isDeprecated = 0;
  v67.preferred = 0;
  RBX::Reflection::AsyncCallbackDescriptor::AsyncCallbackDescriptor(
    (RBX::Reflection::AsyncCallbackDescriptor *)qword_28602E0,
    v33,
    "SendCoreUiNotification",
    v67,
    RBX::Security::Permissions::RobloxScript);
  qword_28602E0[0] = &off_28E6B38;
  qword_2860348 = 296;
  xmmword_2860350 = 0;
  qword_2860320[0] = RBX::Reflection::Type::getSingleton<void>();
  v34 = RBX::Name::declare("title");
  v35 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::SignatureDescriptor::addArgument((RBX::Reflection::SignatureDescriptor *)qword_2860320, v34, v35);
  v36 = RBX::Name::declare("text");
  v37 = RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::SignatureDescriptor::addArgument((RBX::Reflection::SignatureDescriptor *)qword_2860320, v36, v37);
  __cxa_atexit((void (*)(void *))RBX::Reflection::CallbackDescriptor::~CallbackDescriptor, qword_28602E0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.flags;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::GuiService,bool>::PropDescriptor<bool (RBX::GuiService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::GuiService,bool> *)&stru_2A457E0,
    "MenuIsOpen",
    &stru_458781.gap0,
    (int (**)(void))RBX::GuiService::getMenuOpen,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A457E0,
    &dso_handle);
  attributes.preferred = 0;
  *(_QWORD *)&attributes.flags = 0;
  attributes.isDeprecated = 14;
  *(_QWORD *)(&attributes.isDeprecated + 1) = 0x746C7561666564LL;
  v66.isDeprecated = 0;
  v66.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (bool,std::string),2> *)&unk_2A45838,
    (__int64)RBX::GuiService::setMenuOpen,
    0,
    "SetMenuIsOpen",
    "open",
    "menuName",
    (__int64)&attributes,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v66));
  if ( attributes.isDeprecated )
    operator delete(*(void **)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool,std::string),2>::~BoundFuncDesc,
    &unk_2A45838,
    &dso_handle);
  v95.isDeprecated = 0;
  v95.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiService::*> *)&unk_2860360,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[12],
    "MenuOpened",
    RBX::Security::Permissions::None,
    v95);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860360, &dso_handle);
  v96.isDeprecated = 0;
  v96.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiService::*> *)&unk_28603C8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[12].bitLength,
    "MenuClosed",
    RBX::Security::Permissions::None,
    v96);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28603C8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool (std::string),1> *)&unk_2A458C0,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool (std::string),1>::FunctionPtr)RBX::GuiService::showStatsBasedOnInputString,
    0,
    "ShowStatsBasedOnInputString",
    (RBX::Security::Permissions)"input",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool ()(std::string),1>::~BoundFuncDesc,
    &unk_2A458C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool (std::string),1> *)&unk_2A45940,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool (std::string),1>::FunctionPtr)RBX::GuiService::closeStatsBasedOnInputString,
    0,
    "CloseStatsBasedOnInputString",
    (RBX::Security::Permissions)"input",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool ()(std::string),1>::~BoundFuncDesc,
    &unk_2A45940,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v38 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,bool ()(std::string),1>::~BoundFuncDesc);
  v39 = RBX::Reflection::RefType<RBX::Folder *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A459C0,
    v38,
    v39,
    "CoreGuiFolder",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributes,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A459C0._vptr$Descriptor = (int (**)(void))&off_28E5FD8;
  qword_2A45A10 = (__int64)&off_28E6098;
  v40 = (char *)operator new(0x28u);
  *(_QWORD *)v40 = &off_28E6BE8;
  *(_OWORD *)(v40 + 8) = (unsigned __int64)RBX::GuiService::getCoreGuiFolder;
  *(_OWORD *)(v40 + 24) = (unsigned __int64)RBX::GuiService::setCoreGuiFolder;
  qword_2A45A18 = (__int64)v40;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiService,RBX::Folder>::~RefPropDescriptor,
    &stru_2A459C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v41 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::RefPropDescriptor<RBX::GuiService,RBX::Folder>::~RefPropDescriptor);
  v42 = RBX::Reflection::RefType<RBX::Folder *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A45A20,
    v41,
    v42,
    "CoreEffectFolder",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributes,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A45A20._vptr$Descriptor = (int (**)(void))&off_28E5FD8;
  qword_2A45A70 = (__int64)&off_28E6098;
  v43 = (char *)operator new(0x28u);
  *(_QWORD *)v43 = &off_28E6BE8;
  *(_OWORD *)(v43 + 8) = (unsigned __int64)RBX::GuiService::getCoreEffectFolder;
  *(_OWORD *)(v43 + 24) = (unsigned __int64)RBX::GuiService::setCoreEffectFolder;
  qword_2A45A78 = (__int64)v43;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiService,RBX::Folder>::~RefPropDescriptor,
    &stru_2A45A20,
    &dso_handle);
  v44 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::RefPropDescriptor<RBX::GuiService,RBX::Folder>::~RefPropDescriptor);
  v97.isDeprecated = 0;
  v97.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A45A80,
    v44,
    "GetResolutionScale",
    RBX::Security::Permissions::RobloxScript,
    v97);
  qword_2A45A80 = &off_28E6528;
  xmmword_2A45AE8 = (unsigned __int64)RBX::GuiService::getResolutionScale;
  qword_2A45AC0 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A45A80, &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flags_8a = _mm_loadu_si128((const __m128i *)&attributes);
  flagsk = 5;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,std::string),2> *)&unk_2A45AF8,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (std::string,std::string),2>::FunctionPtr)RBX::GuiService::openNativeOverlay,
    0,
    "OpenNativeOverlay",
    "title",
    "url",
    *(RBX::Reflection::Descriptor::Attributes *)((char *)&flags_8a - 8),
    (const RBX::Reflection::Descriptor *)flags_8a.m128i_i64[1]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A45AF8,
    &dso_handle);
  v45 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(std::string,std::string),2>::~BoundFuncDesc);
  v98.isDeprecated = 0;
  v98.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A45B80,
    v45,
    "SetEmotesMenuOpen",
    RBX::Security::Permissions::None,
    v98);
  qword_2A45B80[0] = &off_28E5C48;
  qword_2A45BE8 = (__int64)RBX::GuiService::setEmotesMenuOpen;
  xmmword_2A45BF0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiService,void (bool),1> *)qword_2A45B80,
    "isOpen");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A45B80,
    &dso_handle);
  v46 = Class_getDescriptorPtr((RBX::GuiService *)RBX::Reflection::BoundFuncDesc<RBX::GuiService,void ()(bool),1>::~BoundFuncDesc);
  v99.isDeprecated = 0;
  v99.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A45C00,
    v46,
    "GetEmotesMenuOpen",
    RBX::Security::Permissions::None,
    v99);
  qword_2A45C00 = &off_28E67E8;
  xmmword_2A45C68 = (unsigned __int64)RBX::GuiService::getEmotesMenuOpen;
  qword_2A45C40 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A45C00, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiService,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::GuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiService,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::GuiService::*> *)&unk_2860430,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[13],
    "EmotesMenuOpenChanged",
    "isOpen",
    RBX::Security::Permissions::RobloxScript,
    v47,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860430, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A45FDC = 0;
  RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
  dword_2A45FE0 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiService::SpecialKey>::singleton();
  dword_2A45FE4 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
  dword_2A45FE8 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiService::CenterDialogType>::singleton();
  dword_2A45FEC = 0;
  RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
  dword_2A45FF0 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiService::UiMessageType>::singleton();
}


