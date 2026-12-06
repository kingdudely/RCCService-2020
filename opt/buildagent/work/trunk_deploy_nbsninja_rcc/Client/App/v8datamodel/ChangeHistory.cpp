// Address: 0x14aff10 | Name: _ZN3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, (const char *)&stru_3EE259.descriptor + 6);
  *(_QWORD *)this = &off_28BA9E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28BAA20, 3);
}


// Address: 0x14aff60 | Name: _ZN3RBX20ChangeHistoryService10setEnabledEb
void __fastcall RBX::ChangeHistoryService::setEnabled(RBX::ChangeHistoryService *this, bool state)
{
  if ( state != this->enabled && !this->playing )
  {
    this->enabled = state;
    if ( state )
      RBX::ChangeHistoryService::attach(this);
    else
      RBX::ChangeHistoryService::detach(this);
  }
}


// Address: 0x14aff90 | Name: _ZN3RBX20ChangeHistoryService17resetBaseWaypointEv
void __fastcall RBX::ChangeHistoryService::resetBaseWaypoint(RBX::ChangeHistoryService *this)
{
  if ( this->enabled )
  {
    RBX::ChangeHistoryService::setWaypoint(this, "base");
    if ( this->waypoints.__size_alloc_.__value_ >= 2 )
    {
      do
        RBX::ChangeHistoryService::mergeFirstTwoWaypoints(this);
      while ( this->waypoints.__size_alloc_.__value_ > 1 );
    }
    rbx::signal<void ()(void)>::operator()(&this->waypointChangedSignal);
  }
}


// Address: 0x14afff0 | Name: _ZN3RBX20ChangeHistoryService7playLuaEv
void __fastcall RBX::ChangeHistoryService::playLua(RBX::ChangeHistoryService *this)
{
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v2; // rax
  RBX::ChangeHistoryService::Waypoint *recording; // rdi
  RBX::ChangeHistoryService::Waypoint *v4; // r14
  char *v5; // rax
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v6; // rax
  std::runtime_error *exception; // rbx
  _BYTE v8[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+30h] [rbp-18h]

  if ( this->playing )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "ChangeHistoryService is currently playing");
    goto LABEL_16;
  }
  if ( !this->enabled )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "ChangeHistoryService is disabled");
    goto LABEL_16;
  }
  v2 = this->playWaypoint.__ptr_;
  if ( v2 == (std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)&this->waypoints )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Attempt to play beyond change history");
LABEL_16:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  this->playing = 1;
  recording = this->recording;
  if ( recording )
  {
    RBX::ChangeHistoryService::Waypoint::unplay(recording);
    v4 = this->recording;
    if ( v4 )
    {
      RBX::ChangeHistoryService::Waypoint::~Waypoint(this->recording);
      operator delete(v4);
    }
    v5 = (char *)operator new(0x68u);
    *v5 = 0;
    *(_OWORD *)(v5 + 8) = 0x10u;
    *((_DWORD *)v5 + 6) = 1065353216;
    *(_OWORD *)(v5 + 56) = 0;
    *((_OWORD *)v5 + 2) = 0;
    *((_DWORD *)v5 + 12) = 0;
    *((_QWORD *)v5 + 9) = this;
    *((_OWORD *)v5 + 5) = 0;
    *((_QWORD *)v5 + 12) = 0;
    this->recording = (RBX::ChangeHistoryService::Waypoint *)v5;
    v2 = this->playWaypoint.__ptr_;
  }
  RBX::ChangeHistoryService::Waypoint::play((RBX::ChangeHistoryService::Waypoint *)v2[1].__prev_);
  std::string::basic_string(v10, &this->playWaypoint.__ptr_[1].__prev_[5]);
  v6 = this->playWaypoint.__ptr_;
  this->unplayWaypoint.__ptr_ = v6;
  this->playWaypoint.__ptr_ = v6->__next_;
  rbx::signal<void ()(void)>::operator()(&this->waypointChangedSignal);
  std::string::basic_string(v8, v10);
  rbx::signal<void ()(std::string)>::operator()(&this->redoSignal.head.px, (__int64)v8);
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v10[0] & 1) != 0 )
    operator delete(v11);
  this->playing = 0;
}


// Address: 0x14b0220 | Name: _ZN3RBX20ChangeHistoryService9unplayLuaEv
void __fastcall RBX::ChangeHistoryService::unplayLua(RBX::ChangeHistoryService *this)
{
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v1; // rax
  RBX::ChangeHistoryService::Waypoint *recording; // rsi
  RBX::ChangeHistoryService::Waypoint *v3; // r14
  char *v4; // rax
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *v5; // rax
  std::runtime_error *exception; // rbx
  _BYTE v7[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+30h] [rbp-18h]

  if ( this->playing )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "ChangeHistoryService is currently playing");
    goto LABEL_16;
  }
  if ( !this->enabled )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "ChangeHistoryService is disabled");
    goto LABEL_16;
  }
  v1 = this->unplayWaypoint.__ptr_;
  if ( v1 == this->waypoints.__end_.__next_ )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Attempt to unplay before the change history");
LABEL_16:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  this->playing = 1;
  recording = this->recording;
  if ( recording )
  {
    RBX::ChangeHistoryService::Waypoint::absorb((RBX::ChangeHistoryService::Waypoint *)v1[1].__prev_, recording);
    v3 = this->recording;
    if ( v3 )
    {
      RBX::ChangeHistoryService::Waypoint::~Waypoint(this->recording);
      operator delete(v3);
    }
    v4 = (char *)operator new(0x68u);
    *v4 = 0;
    *(_OWORD *)(v4 + 8) = 0x10u;
    *((_DWORD *)v4 + 6) = 1065353216;
    *(_OWORD *)(v4 + 56) = 0;
    *((_OWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 12) = 0;
    *((_QWORD *)v4 + 9) = this;
    *((_OWORD *)v4 + 5) = 0;
    *((_QWORD *)v4 + 12) = 0;
    this->recording = (RBX::ChangeHistoryService::Waypoint *)v4;
    v1 = this->unplayWaypoint.__ptr_;
  }
  RBX::ChangeHistoryService::Waypoint::unplay((RBX::ChangeHistoryService::Waypoint *)v1[1].__prev_);
  std::string::basic_string(v9, &this->unplayWaypoint.__ptr_[1].__prev_[5]);
  v5 = this->unplayWaypoint.__ptr_;
  this->playWaypoint.__ptr_ = v5;
  this->unplayWaypoint.__ptr_ = v5->__prev_;
  rbx::signal<void ()(void)>::operator()(&this->waypointChangedSignal);
  std::string::basic_string(v7, v9);
  rbx::signal<void ()(std::string)>::operator()(&this->undoSignal.head.px, (__int64)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  this->playing = 0;
}


// Address: 0x14b0450 | Name: _ZN3RBX20ChangeHistoryService10canUnplay2Ev
_OWORD *__fastcall RBX::ChangeHistoryService::canUnplay2(
        _OWORD *a1,
        RBX::ChangeHistoryService *this,
        int a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  __int64 v16; // rax
  int args; // [rsp+Ch] [rbp-4Ch] BYREF
  __int128 v19; // [rsp+10h] [rbp-48h] BYREF
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v20 = 0;
  ptr = 0;
  if ( !this->enabled
    || (v6 = this->unplayWaypoint.__ptr_, &this->waypoints == (RBX::ChangeHistoryService::Waypoints *)v6)
    || this->waypoints.__end_.__next_ == v6 )
  {
    args = 1;
    boost::make_shared<RBX::Reflection::Tuple,int>(&v19, &args);
    v9 = *(_QWORD *)v19;
    *(_QWORD *)v9 = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v10 = *(_QWORD *)(v9 + 8);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v10 == &xmmword_29F1F08 )
    {
      *(_BYTE *)(v9 + 16) = 0;
    }
    else
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(v10 + 16))(v9 + 16);
        *(_QWORD *)(v9 + 8) = 0;
      }
      *(_BYTE *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 8) = &xmmword_29F1F08;
    }
  }
  else
  {
    std::string::operator=((soap *)&v20, LODWORD(v6[1].__prev_) + 80, a3, &this->waypoints, a5, a6);
    args = 2;
    boost::make_shared<RBX::Reflection::Tuple,int>(&v19, &args);
    v7 = *(_QWORD *)v19;
    *(_QWORD *)v7 = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v8 = *(_QWORD *)(v7 + 8);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v8 == &xmmword_29F1F08 )
    {
      *(_BYTE *)(v7 + 16) = 1;
    }
    else
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(v8 + 16))(v7 + 16);
        *(_QWORD *)(v7 + 8) = 0;
      }
      *(_BYTE *)(v7 + 16) = 1;
      *(_QWORD *)(v7 + 8) = &xmmword_29F1F08;
    }
    v11 = *(_QWORD *)v19;
    *(_QWORD *)(v11 + 112) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v16 = *(_QWORD *)(v11 + 120);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v16 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v11 + 128), (int)&v20, v12, v13, v14, v15);
    }
    else
    {
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(v16 + 16))(v11 + 128);
        *(_QWORD *)(v11 + 120) = 0;
      }
      std::string::basic_string(v11 + 128, &v20);
      *(_QWORD *)(v11 + 120) = &xmmword_29F1EE8;
    }
  }
  *a1 = v19;
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x14b07c0 | Name: _ZN3RBX20ChangeHistoryService8canPlay2Ev
_OWORD *__fastcall RBX::ChangeHistoryService::canPlay2(
        _OWORD *a1,
        RBX::ChangeHistoryService *this,
        int a3,
        void *a4,
        size_t a5,
        const void *a6)
{
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  __int64 v16; // rax
  int args; // [rsp+Ch] [rbp-4Ch] BYREF
  __int128 v19; // [rsp+10h] [rbp-48h] BYREF
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v20 = 0;
  ptr = 0;
  if ( !this->enabled
    || (v6 = this->playWaypoint.__ptr_, &this->waypoints == (RBX::ChangeHistoryService::Waypoints *)v6) )
  {
    args = 1;
    boost::make_shared<RBX::Reflection::Tuple,int>(&v19, &args);
    v9 = *(_QWORD *)v19;
    *(_QWORD *)v9 = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v10 = *(_QWORD *)(v9 + 8);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v10 == &xmmword_29F1F08 )
    {
      *(_BYTE *)(v9 + 16) = 0;
    }
    else
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(v10 + 16))(v9 + 16);
        *(_QWORD *)(v9 + 8) = 0;
      }
      *(_BYTE *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 8) = &xmmword_29F1F08;
    }
  }
  else
  {
    std::string::operator=((soap *)&v20, LODWORD(v6[1].__prev_) + 80, a3, a4, a5, a6);
    args = 2;
    boost::make_shared<RBX::Reflection::Tuple,int>(&v19, &args);
    v7 = *(_QWORD *)v19;
    *(_QWORD *)v7 = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v8 = *(_QWORD *)(v7 + 8);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v8 == &xmmword_29F1F08 )
    {
      *(_BYTE *)(v7 + 16) = 1;
    }
    else
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(v8 + 16))(v7 + 16);
        *(_QWORD *)(v7 + 8) = 0;
      }
      *(_BYTE *)(v7 + 16) = 1;
      *(_QWORD *)(v7 + 8) = &xmmword_29F1F08;
    }
    v11 = *(_QWORD *)v19;
    *(_QWORD *)(v11 + 112) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v16 = *(_QWORD *)(v11 + 120);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v16 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v11 + 128), (int)&v20, v12, v13, v14, v15);
    }
    else
    {
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(v16 + 16))(v11 + 128);
        *(_QWORD *)(v11 + 120) = 0;
      }
      std::string::basic_string(v11 + 128, &v20);
      *(_QWORD *)(v11 + 120) = &xmmword_29F1EE8;
    }
  }
  *a1 = v19;
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x14b0b20 | Name: _ZNK3RBX20ChangeHistoryService4Item12unplayDeleteEv
void __fastcall RBX::ChangeHistoryService::Item::unplayDelete(const RBX::ChangeHistoryService::Item *this)
{
  int v1; // r8d
  RBX::ChangeHistoryService *changeHistory; // rax
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v4; // r13
  _QWORD *p_prev; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // rdi
  _QWORD *v10; // rsi
  _QWORD *v11; // rsi
  RBX::ChangeHistoryService::Item *i; // r12
  __int64 v13; // rbx
  _QWORD *v14; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  __int64 **v18; // rsi
  __int64 *v19; // rbx
  __int64 v20; // rsi
  int v21; // eax
  const RBX::ChangeHistoryService::Item *v22; // rbx
  std::__split_buffer<RBX::ChangeHistoryService::Item **>::pointer begin; // rax
  signed __int64 v24; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rdx
  signed __int64 v29; // rdi
  std::__tree<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__map_value_compare<const RBX::Reflection::PropertyDescriptor *,std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::less<const RBX::Reflection::PropertyDescriptor *>,true>,std::allocator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> > >::__iter_pointer begin_node; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  _QWORD *p_left; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rbp
  bool v35; // zf
  std::__split_buffer<RBX::ChangeHistoryService::Item **>::pointer v36; // rbx
  std::__split_buffer<RBX::ChangeHistoryService::Item **>::pointer end; // rbp
  RBX::ChangeHistoryService::Item ***v38; // rdx
  RBX::ChangeHistoryService::Item **v39; // rsi
  unsigned __int64 v40; // rax
  std::__deque_base<RBX::ChangeHistoryService::Item *>::size_type v41; // rax
  std::deque<RBX::ChangeHistoryService::Item *> ptr; // [rsp+0h] [rbp-88h] BYREF
  _BYTE f[24]; // [rsp+38h] [rbp-50h] BYREF
  boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService::Item *>,boost::arg<1> > v44; // [rsp+50h] [rbp-38h] BYREF

  memset(&ptr, 0, sizeof(ptr));
  changeHistory = this->changeHistory;
  v4 = this->changeHistory->unplayWaypoint.__ptr_;
  p_prev = &v4[1].__prev_->__prev_;
  if ( p_prev[2] )
  {
    px = this->instance.px;
    v7 = (21
        * ((265
          * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
           ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v8 = v7
       + (((21
          * ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
              + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
               + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
               + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21))
              ^ ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
                + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
               + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21))
              ^ ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
                + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
                + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21))
               ^ ((~((unsigned __int64)px + ((unsigned __int64)this->instance.px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24))) >> 14))) >> 28)) << 31);
    v9 = p_prev[1] - 1LL;
    v10 = *(_QWORD **)(p_prev[5] + 8 * (v9 & v8));
    if ( !v10 )
    {
      i = 0;
      if ( changeHistory->waypoints.__end_.__next_ == v4 )
        goto LABEL_37;
      goto LABEL_13;
    }
    v11 = (_QWORD *)*v10;
    for ( i = 0; v11; v11 = (_QWORD *)*v11 )
    {
      v13 = v11[1];
      if ( v13 == v8 )
      {
        if ( (boost::shared_ptr<RBX::Instance>::element_type *)v11[2] == px )
        {
          i = (RBX::ChangeHistoryService::Item *)(v11 + 3);
          if ( changeHistory->waypoints.__end_.__next_ == v4 )
            goto LABEL_37;
          goto LABEL_13;
        }
      }
      else if ( (v9 & v13) != (v9 & v8) )
      {
        break;
      }
    }
  }
  else
  {
    i = 0;
  }
  if ( changeHistory->waypoints.__end_.__next_ == v4 )
    goto LABEL_37;
  do
  {
LABEL_13:
    v4 = v4->__prev_;
    v14 = &v4[1].__prev_->__prev_;
    if ( !v14[2] )
      continue;
    v15 = this->instance.px;
    v16 = v14[1] - 1LL;
    v17 = v16
        & (2147483649u
         * ((21
           * ((265
             * ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
               + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21))
              ^ ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
                + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
                + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21))
               ^ ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
                 + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265
              * ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
                + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21))
               ^ ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
                 + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
                 + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21))
                ^ ((~((unsigned __int64)v15 + ((unsigned __int64)v15 >> 3))
                  + (((_QWORD)v15 + ((unsigned __int64)v15 >> 3)) << 21)) >> 24))) >> 14))) >> 28)));
    v18 = *(__int64 ***)(v14[5] + 8 * v17);
    if ( !v18 )
      continue;
    v19 = *v18;
    if ( !*v18 )
      continue;
    while ( 1 )
    {
      v20 = v19[1];
      if ( v20 == 2147483649u
                * ((21
                  * ((265
                    * ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                      + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21))
                     ^ ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                       + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24)))
                   ^ ((265
                     * ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                       + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21))
                      ^ ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                        + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265
                     * ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                       + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21))
                      ^ ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                        + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24)))
                    ^ ((265
                      * ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                        + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21))
                       ^ ((~((unsigned __int64)v15 + ((unsigned __int64)this->instance.px >> 3))
                         + (((_QWORD)v15 + ((unsigned __int64)this->instance.px >> 3)) << 21)) >> 24))) >> 14))) >> 28)) )
        break;
      if ( (v16 & v20) != v17 )
        goto LABEL_30;
LABEL_17:
      v19 = (__int64 *)*v19;
      if ( !v19 )
        goto LABEL_30;
    }
    if ( (boost::shared_ptr<RBX::Instance>::element_type *)v19[2] != v15 )
      goto LABEL_17;
    v21 = *((_DWORD *)v19 + 12);
    v22 = (const RBX::ChangeHistoryService::Item *)(v19 + 3);
    if ( v21 == 4 || v21 == 1 )
    {
      RBX::ChangeHistoryService::Item::play(v22);
      break;
    }
    begin = ptr.__map_.__begin_;
    v24 = (((char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_) << 6) - 1;
    if ( ptr.__map_.__end_ == ptr.__map_.__begin_ )
      v24 = (char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_;
    value = ptr.__size_.__value_;
    v26 = ptr.__size_.__value_ + ptr.__start_;
    if ( v24 == ptr.__size_.__value_ + ptr.__start_ )
    {
      std::deque<RBX::ChangeHistoryService::Item *>::__add_back_capacity(&ptr);
      begin = ptr.__map_.__begin_;
      value = ptr.__size_.__value_;
      v26 = ptr.__size_.__value_ + ptr.__start_;
    }
    begin[v26 >> 9][v26 & 0x1FF] = (RBX::ChangeHistoryService::Item *)v22;
    ptr.__size_.__value_ = value + 1;
LABEL_30:
    ;
  }
  while ( this->changeHistory->waypoints.__end_.__next_ != v4 );
LABEL_37:
  v27 = ptr.__size_.__value_;
  while ( v27 )
  {
    RBX::ChangeHistoryService::Item::play(ptr.__map_.__begin_[(ptr.__start_ + v27 - 1) >> 9][(LODWORD(ptr.__start_)
                                                                                            + (_DWORD)v27
                                                                                            - 1)
                                                                                           & 0x1FF]);
    v28 = ptr.__size_.__value_;
    v27 = --ptr.__size_.__value_;
    v29 = (((char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_) << 6) - 1;
    if ( ptr.__map_.__end_ == ptr.__map_.__begin_ )
      v29 = (char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_;
    if ( v29 + 1 - v28 - ptr.__start_ >= 0x400 )
    {
      operator delete(*((void **)ptr.__map_.__end_-- - 1));
      goto LABEL_37;
    }
  }
  if ( i )
  {
    begin_node = i->properties.__tree_.__begin_node_;
    *(_OWORD *)&f[8] = (unsigned __int64)RBX::ChangeHistoryService::Item::apply;
    v44.a1_.t_ = i;
    p_pair1 = &i->properties.__tree_.__pair1_;
    if ( begin_node != (std::__tree<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__map_value_compare<const RBX::Reflection::PropertyDescriptor *,std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::less<const RBX::Reflection::PropertyDescriptor *>,true>,std::allocator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> > >::__iter_pointer)p_pair1 )
    {
      do
      {
        *(_QWORD *)f = begin_node + 4;
        boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService::Item *>,boost::arg<1>>::operator()<boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,std::pair<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant> const&>,boost::_bi::list1<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Reflection::Variant> &>>(
          &v44,
          (boost::_bi::type<void>)&f[8],
          (boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> &> *)f,
          0,
          v1);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v33 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v33 = &begin_node[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__map_value_compare<const RBX::Reflection::PropertyDescriptor *,std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::less<const RBX::Reflection::PropertyDescriptor *>,true>,std::allocator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> > >::__iter_pointer)*v33 != begin_node )
          {
            v34 = (__int64)&begin_node[2];
            do
            {
              v33 = *(_QWORD **)(*(_QWORD *)v34 + 16LL);
              v35 = *v33 == *(_QWORD *)v34;
              v34 = *(_QWORD *)v34 + 16LL;
            }
            while ( !v35 );
          }
        }
        begin_node = (std::__tree<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__map_value_compare<const RBX::Reflection::PropertyDescriptor *,std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::less<const RBX::Reflection::PropertyDescriptor *>,true>,std::allocator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> > >::__iter_pointer)v33;
      }
      while ( v33 != (_QWORD *)p_pair1 );
    }
  }
  v36 = ptr.__map_.__begin_;
  end = ptr.__map_.__end_;
  if ( ptr.__map_.__end_ != ptr.__map_.__begin_ )
  {
    v38 = &ptr.__map_.__begin_[ptr.__start_ >> 9];
    v39 = &(*v38)[ptr.__start_ & 0x1FF];
    while ( &ptr.__map_.__begin_[(ptr.__size_.__value_ + ptr.__start_) >> 9][(LODWORD(ptr.__size_.__value_)
                                                                            + LODWORD(ptr.__start_))
                                                                           & 0x1FF] != v39 )
    {
      if ( (char *)++v39 - (char *)*v38 == 4096 )
      {
        v39 = v38[1];
        ++v38;
      }
    }
  }
  ptr.__size_.__value_ = 0;
  v40 = ptr.__map_.__end_ - ptr.__map_.__begin_;
  if ( v40 >= 3 )
  {
    do
    {
      operator delete(*v36);
      end = ptr.__map_.__end_;
      v36 = ptr.__map_.__begin_ + 1;
      ptr.__map_.__begin_ = v36;
      v40 = ptr.__map_.__end_ - v36;
    }
    while ( v40 > 2 );
  }
  if ( v40 == 1 )
  {
    v41 = 256;
LABEL_63:
    ptr.__start_ = v41;
  }
  else if ( v40 == 2 )
  {
    v41 = 512;
    goto LABEL_63;
  }
  if ( v36 != end )
  {
    do
      operator delete(*v36++);
    while ( end != v36 );
    if ( ptr.__map_.__end_ != ptr.__map_.__begin_ )
      ptr.__map_.__end_ = (std::__split_buffer<RBX::ChangeHistoryService::Item **>::pointer)((char *)ptr.__map_.__end_
                                                                                           + (~((char *)(ptr.__map_.__end_ - 1)
                                                                                              - (char *)ptr.__map_.__begin_)
                                                                                            & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( ptr.__map_.__first_ )
    operator delete(ptr.__map_.__first_);
}


// Address: 0x14b1170 | Name: _ZNK3RBX20ChangeHistoryService4Item14unplayPropertyERKNSt3__14pairIPKNS_10Reflection18PropertyDescriptorENS4_7VariantEEE
void __fastcall RBX::ChangeHistoryService::Item::unplayProperty(
        const RBX::ChangeHistoryService::Item *this,
        const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> *pair)
{
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer next; // r11
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer ptr; // r12
  RBX::Reflection::PropertyDescriptor *first; // r15
  RBX::Instance *px; // rdi
  unsigned __int64 v6; // rsi
  int v7; // r10d
  _QWORD *p_prev; // rbx
  __int64 v9; // rcx
  __int64 **v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // r14
  _BOOL8 v16; // rdx
  RBX::Reflection::PropertyDescriptor *v17; // r8
  unsigned int v18; // eax
  void (__fastcall **v19)(__int64, _BYTE *, _BOOL8, _QWORD *, RBX::Reflection::PropertyDescriptor *, RBX::Reflection::PropertyDescriptor *); // rax
  __int64 v20; // rax
  __int64 v21; // rsi
  RBX::Reflection::PropertyDescriptor *v22; // [rsp+8h] [rbp-A0h]
  __int64 v23; // [rsp+10h] [rbp-98h] BYREF
  __int64 v24; // [rsp+18h] [rbp-90h]
  _BYTE v25[96]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-28h]

  v26 = __readfsqword(0x28u);
  next = this->changeHistory->waypoints.__end_.__next_;
  ptr = this->changeHistory->unplayWaypoint.__ptr_;
  if ( next == ptr )
    return;
  first = (RBX::Reflection::PropertyDescriptor *)pair->first;
  px = this->instance.px;
  v6 = 2147483649u
     * ((21
       * ((265
         * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
          ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
           ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
           ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28));
  v7 = 22;
  while ( 1 )
  {
    ptr = ptr->__prev_;
    p_prev = &ptr[1].__prev_->__prev_;
    if ( p_prev[2] )
    {
      v9 = p_prev[1] - 1LL;
      v10 = *(__int64 ***)(p_prev[5] + 8 * (v9 & v6));
      if ( v10 )
      {
        v11 = *v10;
        if ( *v10 )
          break;
      }
    }
LABEL_23:
    if ( next == ptr )
      return;
  }
  while ( 1 )
  {
    v12 = v11[1];
    if ( v12 == v6 )
      break;
    if ( (v9 & v12) != (v9 & v6) )
      goto LABEL_23;
LABEL_7:
    v11 = (__int64 *)*v11;
    if ( !v11 )
      goto LABEL_23;
  }
  if ( (RBX::Instance *)v11[2] != px )
    goto LABEL_7;
  v13 = (_QWORD *)v11[10];
  if ( v13 )
  {
    v14 = v11 + 10;
    v15 = v11 + 10;
    do
    {
      v16 = v13[4] < (unsigned __int64)first;
      if ( v13[4] >= (unsigned __int64)first )
        v15 = v13;
      v13 = (_QWORD *)v13[v16];
    }
    while ( v13 );
    if ( v15 != v14 )
    {
      v17 = (RBX::Reflection::PropertyDescriptor *)v15[4];
      if ( first >= v17 )
      {
        v22 = (RBX::Reflection::PropertyDescriptor *)v15[4];
        v23 = v15[5];
        v24 = 0;
        v19 = (void (__fastcall **)(__int64, _BYTE *, _BOOL8, _QWORD *, RBX::Reflection::PropertyDescriptor *, RBX::Reflection::PropertyDescriptor *))v15[6];
        if ( v19 )
        {
          (*v19)((__int64)(v15 + 7), v25, v16, v14, v17, &stru_2AAD540);
          v20 = v15[6];
          v17 = v22;
        }
        else
        {
          v20 = 0;
        }
        v24 = v20;
        v21 = v11[4];
        if ( v17 == &stru_2AAD540 && *(_BYTE *)(v21 + 57) )
        {
          if ( !v20 )
            return;
        }
        else
        {
          (*((void (__fastcall **)(RBX::Reflection::PropertyDescriptor *, __int64, __int64 *))v17->_vptr$Descriptor + 8))(
            v17,
            v21,
            &v23);
          v20 = v24;
          if ( !v24 )
            return;
        }
        (*(void (__fastcall **)(_BYTE *))(v20 + 16))(v25);
        return;
      }
    }
  }
  if ( first != &stru_2AAD540 )
    goto LABEL_23;
  v18 = *((_DWORD *)v11 + 12);
  if ( v18 > 4 || !_bittest(&v7, v18) )
    goto LABEL_23;
  RBX::Instance::setParentInternal(px, (RBX::Instance *)v11[7], 0);
}


// Address: 0x14b13d0 | Name: _ZNK3RBX20ChangeHistoryService4Item23unplaySmoothClusterDataERKNS_12Vector3int32E
void __fastcall RBX::ChangeHistoryService::Item::unplaySmoothClusterData(
        const RBX::ChangeHistoryService::Item *this,
        const RBX::Vector3int32 *chunkId)
{
  RBX::ChangeHistoryService *changeHistory; // r8
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer ptr; // r15
  _QWORD *p_prev; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > **v12; // rdx
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v13; // rdi
  size_t bucket_count; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v15; // rax
  int x; // eax
  __int64 y; // rcx
  int v18; // edi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Voxel2::Region v20; // [rsp+0h] [rbp-58h] BYREF
  RBX::Voxel2::Box box; // [rsp+18h] [rbp-40h] BYREF

  changeHistory = this->changeHistory;
  ptr = this->changeHistory->unplayWaypoint.__ptr_;
LABEL_3:
  while ( changeHistory->waypoints.__end_.__next_ != ptr )
  {
    ptr = ptr->__prev_;
    p_prev = &ptr[1].__prev_->__prev_;
    if ( !p_prev[2] )
      continue;
    px = this->instance.px;
    v8 = (21
        * ((265
          * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
           ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v9 = 2147483649u * v8;
    v10 = p_prev[1] - 1LL;
    v11 = v10 & (2147483649u * v8);
    v12 = *(const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > ***)(p_prev[5] + 8 * v11);
    if ( !v12 )
      continue;
    v13 = *v12;
    if ( !*v12 )
      continue;
    while ( 1 )
    {
      bucket_count = v13->bucket_count_;
      if ( bucket_count == v9 )
        break;
      if ( (v10 & bucket_count) != v11 )
        goto LABEL_3;
LABEL_8:
      v13 = *(const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > **)&v13->current_;
      if ( !v13 )
        goto LABEL_3;
    }
    if ( (boost::shared_ptr<RBX::Instance>::element_type *)v13->size_ != px )
      goto LABEL_8;
    v15.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,std::string>>,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                  v13 + 2,
                  chunkId).node_;
    if ( v15.node_ )
    {
      RBX::ChangeHistoryService::Item::applySmoothClusterData(
        this,
        chunkId,
        (const std::string *)(&v15.node_->value_base_.data_.data_.align_ + 2));
      return;
    }
    changeHistory = this->changeHistory;
  }
  RBX::Voxel2::Box::Box(&box, 8);
  x = chunkId->x;
  y = (unsigned int)chunkId->y;
  v18 = 8 * chunkId->z;
  *(_QWORD *)&v20.begin_.x = (y << 35) | (unsigned int)(8 * chunkId->x);
  v20.begin_.z = v18;
  v20.end_.y = 8 * y + 8;
  v20.end_.x = 8 * x + 8;
  v20.end_.z = v18 + 8;
  RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)this->changeHistory->megaClusterInstance.px + 50), &v20, &box, 0);
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x14b1600 | Name: _ZN3RBX20ChangeHistoryServiceC2Ev
void __fastcall RBX::ChangeHistoryService::ChangeHistoryService(RBX::ChangeHistoryService *this)
{
  RBX::Instance::Instance(this, "ChangeHistoryService");
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28BB228;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28BAA60;
  this->_vptr$GridListener = (int (**)(void))off_28BABC0;
  this->megaClusterInstance = 0;
  this->recording = 0;
  this->waypoints.__end_.__prev_ = &this->waypoints.__end_;
  this->waypoints.__end_.__next_ = &this->waypoints.__end_;
  *(_OWORD *)&this->waypoints.__size_alloc_.__value_ = 0;
  *(_OWORD *)&this->unplayWaypoint.__ptr_ = 0;
  *(_WORD *)&this->playing = 0;
  *(_OWORD *)&this->undoSignal.head.px = 0;
  *(_OWORD *)((char *)&this->runTransitionConnection.con.weak_slot.p_ + 4) = 0;
  *(_OWORD *)((char *)&this->itemRemovedConnection.con.weak_slot.p_ + 4) = 0;
  *(_OWORD *)((char *)&this->statsItem.pn.pi_ + 4) = 0;
  *(_OWORD *)((char *)&this->runService.pn.pi_ + 4) = 0;
  *(_OWORD *)&this->dataSize = 0;
  this->playWaypoint.__ptr_ = &this->waypoints.__end_;
  this->unplayWaypoint.__ptr_ = &this->waypoints.__end_;
  this->runStartWaypoint.__ptr_ = &this->waypoints.__end_;
}


// Address: 0x14b16e0 | Name: _ZN3RBX20ChangeHistoryServiceD2Ev
void __fastcall RBX::ChangeHistoryService::~ChangeHistoryService(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService::Waypoint *recording; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v4; // rdi
  rbx::signals::slot_base *v5; // rdi
  rbx::signals::slot_base *v6; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer prev; // rax
  RBX::ChangeHistoryService *next; // rdi
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *v11; // rdx
  RBX::ChangeHistoryService *px; // rbx
  boost::detail::sp_counted_base *v13; // rbx

  this->_vptr$EventSource = (int (**)(void))off_28BAA60;
  this->_vptr$GridListener = (int (**)(void))off_28BABC0;
  recording = this->recording;
  if ( recording )
  {
    RBX::ChangeHistoryService::Waypoint::~Waypoint(this->recording);
    operator delete(recording);
  }
  rbx::signals::signal_base::~signal_base(&this->redoSignal);
  rbx::signals::signal_base::~signal_base(&this->undoSignal);
  rbx::signals::signal_base::~signal_base(&this->waypointChangedSignal);
  rbx::signals::connection::disconnect(&this->runTransitionConnection.con);
  p = this->runTransitionConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->itemChangedConnection.con);
  v4 = this->itemChangedConnection.con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  rbx::signals::connection::disconnect(&this->itemRemovedConnection.con);
  v5 = this->itemRemovedConnection.con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  rbx::signals::connection::disconnect(&this->itemAddedConnection.con);
  v6 = this->itemAddedConnection.con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  pi = this->statsItem.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->runService.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  if ( this->waypoints.__size_alloc_.__value_ )
  {
    prev = this->waypoints.__end_.__prev_;
    next = (RBX::ChangeHistoryService *)this->waypoints.__end_.__next_;
    v11 = (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *)next->_vptr$EventSource;
    v11->__next_ = prev->__next_;
    prev->__next_->__prev_ = v11;
    this->waypoints.__size_alloc_.__value_ = 0;
    if ( next != (RBX::ChangeHistoryService *)&this->waypoints )
    {
      do
      {
        px = (RBX::ChangeHistoryService *)next->weak_this_.px;
        operator delete(next);
        next = px;
      }
      while ( px != (RBX::ChangeHistoryService *)&this->waypoints );
    }
  }
  v13 = this->megaClusterInstance.pn.pi_;
  if ( v13 )
  {
    if ( !_InterlockedSub(&v13->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x14b18f0 | Name: _ZThn136_N3RBX20ChangeHistoryServiceD1Ev
void __fastcall `non-virtual thunk to'RBX::ChangeHistoryService::~ChangeHistoryService(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService::~ChangeHistoryService((RBX::ChangeHistoryService *)((char *)this - 136));
}


// Address: 0x14b1900 | Name: _ZN3RBX20ChangeHistoryServiceD0Ev
void __fastcall RBX::ChangeHistoryService::~ChangeHistoryService(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService::~ChangeHistoryService(this);
  operator delete(this);
}


// Address: 0x14b1920 | Name: _ZThn136_N3RBX20ChangeHistoryServiceD0Ev
void __fastcall `non-virtual thunk to'RBX::ChangeHistoryService::~ChangeHistoryService(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService::~ChangeHistoryService((RBX::ChangeHistoryService *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0x14b1940 | Name: _ZN3RBX20ChangeHistoryService6attachEv
void __fastcall RBX::ChangeHistoryService::attach(RBX::ChangeHistoryService *this)
{
  char *v2; // rax
  const RBX::Instance *v3; // rdi
  RBX::OnDemandInstance *v4; // rax
  rbx::signals::slot_base *p; // rdi
  RBX::OnDemandInstance *v6; // rax
  rbx::signals::slot_base *v7; // rdi
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> *v8; // rsi
  rbx::signals::scoped_connection *p_itemChangedConnection; // rbx
  rbx::signals::slot_base *v10; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1> > > func; // [rsp+10h] [rbp-38h] BYREF

  v2 = (char *)operator new(0x68u);
  *v2 = 0;
  *(_OWORD *)(v2 + 8) = 0x10u;
  *((_DWORD *)v2 + 6) = 1065353216;
  *(_OWORD *)(v2 + 56) = 0;
  *((_OWORD *)v2 + 2) = 0;
  *((_DWORD *)v2 + 12) = 0;
  *((_QWORD *)v2 + 9) = this;
  *((_OWORD *)v2 + 5) = 0;
  *((_QWORD *)v2 + 12) = 0;
  this->recording = (RBX::ChangeHistoryService::Waypoint *)v2;
  this->playWaypoint.__ptr_ = &this->waypoints.__end_;
  this->unplayWaypoint.__ptr_ = this->waypoints.__end_.__next_;
  v3 = (const RBX::Instance *)((char *)this->dataModel + 136);
  func.f_ = (boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >)0x131uLL;
  func.l_.a1_.t_ = this;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
    v3,
    &func);
  if ( this->enabled )
  {
    RBX::ChangeHistoryService::setWaypoint(this, "base");
    if ( this->waypoints.__size_alloc_.__value_ >= 2 )
    {
      do
        RBX::ChangeHistoryService::mergeFirstTwoWaypoints(this);
      while ( this->waypoints.__size_alloc_.__value_ > 1 );
    }
    rbx::signal<void ()(void)>::operator()(&this->waypointChangedSignal);
  }
  v4 = RBX::Instance::onDemandWrite((RBX::Instance *)((char *)this->dataModel + 136));
  func.f_ = (boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >)0x131uLL;
  func.l_.a1_.t_ = this;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v4 + 3,
    &func);
  if ( rbx::signals::connection::operator!=(&this->itemAddedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&this->itemAddedConnection.con);
    rbx::signals::connection::operator=(&this->itemAddedConnection.con, &other);
  }
  p = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  v6 = RBX::Instance::onDemandWrite((RBX::Instance *)((char *)this->dataModel + 136));
  func.f_ = (boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >)0x139uLL;
  func.l_.a1_.t_ = this;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v6 + 4,
    &func);
  if ( rbx::signals::connection::operator!=(&this->itemRemovedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&this->itemRemovedConnection.con);
    rbx::signals::connection::operator=(&this->itemRemovedConnection.con, &other);
  }
  v7 = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(v7);
  v8 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> *)((char *)this->dataModel + 1288);
  func.f_ = (boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >)0x141uLL;
  func.l_.a1_.t_ = this;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list3<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>,boost::arg<2>>>>(
    v8,
    (const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list3<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1>,boost::arg<2> > > *)&func);
  p_itemChangedConnection = &this->itemChangedConnection;
  if ( rbx::signals::connection::operator!=(&p_itemChangedConnection->con, &other) )
  {
    rbx::signals::connection::disconnect(&p_itemChangedConnection->con);
    rbx::signals::connection::operator=(&p_itemChangedConnection->con, &other);
  }
  v10 = other.weak_slot.p_;
  if ( other.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v10);
  }
}


// Address: 0x14b1bd0 | Name: _ZN3RBX20ChangeHistoryService6detachEv
void __fastcall RBX::ChangeHistoryService::detach(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService::Waypoint *recording; // r14
  RBX::Voxel2::Grid **px; // rax
  boost::detail::sp_counted_base *pi; // r14

  if ( !stru_2A24148.value )
    RBX::ChangeHistoryService::clearWaypoints(this);
  recording = this->recording;
  if ( recording )
  {
    RBX::ChangeHistoryService::Waypoint::~Waypoint(this->recording);
    operator delete(recording);
    this->recording = 0;
  }
  rbx::signals::connection::disconnect(&this->itemAddedConnection.con);
  rbx::signals::connection::disconnect(&this->itemRemovedConnection.con);
  rbx::signals::connection::disconnect(&this->itemChangedConnection.con);
  px = (RBX::Voxel2::Grid **)this->megaClusterInstance.px;
  if ( px )
  {
    RBX::Voxel2::Grid::disconnectListener(px[50], &this->RBX::Voxel2::GridListener);
    pi = this->megaClusterInstance.pn.pi_;
    this->megaClusterInstance = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x14b1ca0 | Name: _ZNK3RBX20ChangeHistoryService17getUnplayWaypointERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
bool __fastcall RBX::ChangeHistoryService::getUnplayWaypoint(
        const RBX::ChangeHistoryService *this,
        std::string *name,
        int steps)
{
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer next; // r8
  const void *v4; // r9
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer ptr; // rax
  int v6; // ecx

  if ( !this->enabled )
    return 0;
  ptr = this->unplayWaypoint.__ptr_;
  if ( steps <= 0 )
  {
LABEL_6:
    if ( &this->waypoints == (RBX::ChangeHistoryService::Waypoints *)ptr )
    {
      return 0;
    }
    else if ( this->waypoints.__end_.__next_ == ptr )
    {
      return 0;
    }
    else
    {
      std::string::operator=((soap *)name, LODWORD(ptr[1].__prev_) + 80, steps, &this->waypoints, (size_t)next, v4);
      return 1;
    }
  }
  else
  {
    next = this->waypoints.__end_.__next_;
    v6 = 0;
    while ( next != ptr )
    {
      ++v6;
      ptr = ptr->__prev_;
      if ( v6 >= steps )
        goto LABEL_6;
    }
    return 0;
  }
}


// Address: 0x14b1d10 | Name: _ZNK3RBX20ChangeHistoryService15getPlayWaypointERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
bool __fastcall RBX::ChangeHistoryService::getPlayWaypoint(
        const RBX::ChangeHistoryService *this,
        std::string *name,
        int steps)
{
  unsigned __int64 v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer ptr; // rax
  RBX::ChangeHistoryService::Waypoints *p_waypoints; // rdi

  if ( !this->enabled )
    return 0;
  ptr = this->playWaypoint.__ptr_;
  p_waypoints = &this->waypoints;
  LOBYTE(v4) = p_waypoints == (RBX::ChangeHistoryService::Waypoints *)ptr;
  if ( steps <= 0 )
  {
LABEL_6:
    if ( (_BYTE)v4 )
    {
      return 0;
    }
    else
    {
      std::string::operator=((soap *)name, LODWORD(ptr[1].__prev_) + 80, steps, (void *)v3, v4, v5);
      return 1;
    }
  }
  else
  {
    LODWORD(v3) = 0;
    while ( (v4 & 1) == 0 )
    {
      v3 = (unsigned int)(v3 + 1);
      ptr = ptr->__next_;
      LOBYTE(v4) = p_waypoints == (RBX::ChangeHistoryService::Waypoints *)ptr;
      if ( (int)v3 >= steps )
        goto LABEL_6;
    }
    return 0;
  }
}


// Address: 0x14b1d80 | Name: _ZN3RBX20ChangeHistoryService15requestWaypointEPKcPKNS_8InstanceE
void __fastcall RBX::ChangeHistoryService::requestWaypoint(const char *name, const RBX::Instance *context)
{
  const RBX::Instance *v2; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ChangeHistoryService *px; // rdi

  if ( context )
  {
    v2 = context;
    for ( i = context->parent; i; i = i->parent )
      v2 = i;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::ChangeHistoryService *)RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>((const RBX::ServiceProvider *)v2)->px;
      if ( px )
        RBX::ChangeHistoryService::requestWaypoint(px, name);
    }
  }
}


// Address: 0x14b1e00 | Name: _ZN3RBX20ChangeHistoryService15requestWaypointEPKc
void __fastcall RBX::ChangeHistoryService::requestWaypoint(RBX::ChangeHistoryService *this, const char *name)
{
  RBX::Instance *parent; // rax
  RBX::ChangeHistoryService *v3; // rbx
  RBX::CSGDictionaryService *v4; // r15
  RBX::NonReplicatedCSGDictionaryService *v5; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rax
  RBX::ChangeHistoryService *v9; // rbx
  const RBX::Reflection::ClassDescriptor *v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax
  boost::shared_ptr<RBX::RunService>::element_type *px; // rax

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::ChangeHistoryService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v4 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((const RBX::ServiceProvider *)v3);
    v8 = this->parent;
    if ( v8 )
    {
      do
      {
        v9 = (RBX::ChangeHistoryService *)v8;
        v8 = v8->parent;
      }
      while ( v8 );
    }
    else
    {
      v9 = this;
    }
    v10 = v9->descriptor;
    v5 = 0;
    v11 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                              + 364) )
      v5 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>((const RBX::ServiceProvider *)v9);
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  RBX::FlyweightService::clean(v4);
  RBX::FlyweightService::clean(v5);
  px = this->runService.px;
  if ( !px || px->runState != RBX::RunState::RS_RUNNING || RBX::ChangeHistoryService::runtimeUndoBehavior )
    RBX::ChangeHistoryService::setWaypoint(this, name);
}


// Address: 0x14b1f20 | Name: _ZN3RBX20ChangeHistoryService11setWaypointEPKc
void __fastcall RBX::ChangeHistoryService::setWaypoint(RBX::ChangeHistoryService *this, const char *name)
{
  boost::shared_ptr<RBX::RunService>::element_type *px; // rax
  unsigned __int64 v4; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  RBX::ChangeHistoryService::Waypoint *recording; // rdi
  __int64 *v8; // rax
  RBX::ChangeHistoryService::Waypoint *v9; // rbx
  _QWORD *i; // rax
  RBX::ChangeHistoryService::Waypoints *p_waypoints; // r14
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *v12; // rax
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer prev; // rcx
  RBX::ChangeHistoryService *next; // r12
  int dataSize; // eax
  boost::detail::sp_counted_base *v16; // rcx
  __int64 *v17; // rbx
  int v18; // ebp
  RBX::Instance *parent; // rax
  RBX::ChangeHistoryService *v20; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Selection *v23; // rax
  RBX::Selection *v24; // r14
  __int64 v25; // r13
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // r12
  RBX::ChangeHistoryService::Waypoint *v28; // rax
  char v29; // bp
  volatile signed __int32 *v30; // r14
  volatile signed __int32 *v31; // rbx
  char *v32; // rax
  boost::shared_ptr<RBX::Instance> v33; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+10h] [rbp-48h] BYREF

  if ( this->enabled )
  {
    if ( RBX::ChangeHistoryService::runtimeUndoBehavior == Snapshot )
    {
      px = this->runService.px;
      if ( px )
      {
        if ( px->runState == RBX::RunState::RS_RUNNING )
        {
          RBX::shared_from<RBX::Workspace>(&v33, *((RBX::Workspace **)this->dataModel + 99));
          instance = v33;
          v33 = 0;
          RBX::ChangeHistoryService::reportMissedPhysicsChanges(
            this,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v4, &instance));
          pi = instance.pn.pi_;
          if ( instance.pn.pi_ )
          {
            if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v6 = (volatile signed __int32 *)v33.pn.pi_;
          if ( v33.pn.pi_ )
          {
            if ( !_InterlockedSub(&v33.pn.pi_->use_count_, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
          }
        }
      }
    }
    RBX::ChangeHistoryService::trimWaypoints(this);
    recording = this->recording;
    if ( !recording )
      goto LABEL_58;
    if ( !*((_QWORD *)recording + 2) )
      goto LABEL_58;
    v8 = *(__int64 **)(*((_QWORD *)recording + 5) + 8LL * *((_QWORD *)recording + 1));
    if ( !v8 )
      goto LABEL_58;
    while ( !*((_DWORD *)v8 + 12) )
    {
      v8 = (__int64 *)*v8;
      if ( !v8 )
        goto LABEL_58;
    }
    std::string::assign((char *)recording + 80, name);
    v9 = this->recording;
    if ( *((_QWORD *)v9 + 2) )
    {
      for ( i = *(_QWORD **)(*((_QWORD *)v9 + 5) + 8LL * *((_QWORD *)v9 + 1)); i; i = (_QWORD *)*i )
        ;
    }
    p_waypoints = &this->waypoints;
    v12 = (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *)operator new(0x18u);
    v12[1].__prev_ = (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)v9;
    v12->__next_ = &this->waypoints.__end_;
    prev = this->waypoints.__end_.__prev_;
    v12->__prev_ = prev;
    prev->__next_ = v12;
    this->waypoints.__end_.__prev_ = v12;
    ++this->waypoints.__size_alloc_.__value_;
    this->dataSize = 0;
    next = (RBX::ChangeHistoryService *)this->waypoints.__end_.__next_;
    if ( &this->waypoints != (RBX::ChangeHistoryService::Waypoints *)next )
    {
      dataSize = 0;
      do
      {
        v16 = next->weak_this_.pn.pi_;
        if ( v16[1]._vptr$sp_counted_base )
        {
          v17 = *(__int64 **)(*(_QWORD *)&v16[2].use_count_ + 8LL * *(_QWORD *)&v16->use_count_);
          v18 = 0;
          if ( v17 )
          {
            v18 = 0;
            do
            {
              v18 += RBX::ChangeHistoryService::Item::computeDataSize((const RBX::ChangeHistoryService::Item *)(v17 + 3));
              v17 = (__int64 *)*v17;
            }
            while ( v17 );
            dataSize = this->dataSize;
          }
        }
        else
        {
          v18 = 0;
        }
        dataSize += v18;
        this->dataSize = dataSize;
        next = (RBX::ChangeHistoryService *)next->weak_this_.px;
      }
      while ( p_waypoints != (RBX::ChangeHistoryService::Waypoints *)next );
      v12 = p_waypoints->__end_.__prev_;
    }
    this->playWaypoint.__ptr_ = &p_waypoints->__end_;
    this->unplayWaypoint.__ptr_ = v12;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v20 = (RBX::ChangeHistoryService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v20 = this;
    }
    descriptor = v20->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v20 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v23 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)v20);
        if ( v23 )
        {
          v24 = v23;
          v25 = *((_QWORD *)v23 + 17);
          v26 = (volatile signed __int32 *)*((_QWORD *)v23 + 18);
          if ( v26 )
          {
            _InterlockedAdd(v26 + 2, 1u);
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
            if ( !v25 )
              goto LABEL_57;
            v25 = *((_QWORD *)v24 + 17);
            v27 = (volatile signed __int32 *)*((_QWORD *)v24 + 18);
            v28 = this->recording;
            if ( v27 )
            {
              _InterlockedAdd(v27 + 2, 1u);
              _InterlockedAdd(v27 + 2, 1u);
              v29 = 0;
              v30 = v27;
            }
            else
            {
              v29 = 1;
              v30 = 0;
            }
            goto LABEL_49;
          }
          if ( v25 )
          {
            v28 = this->recording;
            v29 = 1;
            v30 = 0;
            v27 = 0;
LABEL_49:
            *((_QWORD *)v28 + 7) = v25;
            v31 = (volatile signed __int32 *)*((_QWORD *)v28 + 8);
            *((_QWORD *)v28 + 8) = v30;
            if ( v31 )
            {
              if ( !_InterlockedSub(v31 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
                if ( !_InterlockedSub(v31 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
              }
            }
            if ( !v29 && !_InterlockedSub(v30 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v30);
              if ( !_InterlockedSub(v30 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v30);
            }
          }
        }
      }
    }
LABEL_57:
    v32 = (char *)operator new(0x68u);
    *v32 = 0;
    *(_OWORD *)(v32 + 8) = 0x10u;
    *((_DWORD *)v32 + 6) = 1065353216;
    *(_OWORD *)(v32 + 56) = 0;
    *((_OWORD *)v32 + 2) = 0;
    *((_DWORD *)v32 + 12) = 0;
    *((_QWORD *)v32 + 9) = this;
    *((_OWORD *)v32 + 5) = 0;
    *((_QWORD *)v32 + 12) = 0;
    this->recording = (RBX::ChangeHistoryService::Waypoint *)v32;
LABEL_58:
    rbx::signal<void ()(void)>::operator()(&this->waypointChangedSignal);
  }
}


// Address: 0x14b23a0 | Name: _ZN3RBX20ChangeHistoryService22mergeFirstTwoWaypointsEv
void __fastcall RBX::ChangeHistoryService::mergeFirstTwoWaypoints(RBX::ChangeHistoryService *this)
{
  unsigned int v1; // r14d
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer next; // rax
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v3; // r12
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer ptr; // rax
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer prev; // r15
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v6; // rax
  RBX::ChangeHistoryService *px; // r12
  int dataSize; // eax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 *v10; // rbp
  int v11; // ebx

  v1 = RBX::Memory::setCurrentCategory(dword_2A24140);
  next = this->waypoints.__end_.__next_;
  v3 = next->__next_;
  RBX::ChangeHistoryService::Waypoint::absorb(
    (RBX::ChangeHistoryService::Waypoint *)next[1].__prev_,
    (const RBX::ChangeHistoryService::Waypoint *)v3[1].__prev_);
  ptr = this->unplayWaypoint.__ptr_;
  if ( ptr != v3 )
  {
    if ( this->runStartWaypoint.__ptr_ != v3 )
      goto LABEL_3;
LABEL_17:
    this->runStartWaypoint.__ptr_ = &this->waypoints.__end_;
    if ( this->playWaypoint.__ptr_ != v3 )
      goto LABEL_4;
    goto LABEL_18;
  }
  this->unplayWaypoint.__ptr_ = ptr->__prev_;
  if ( this->runStartWaypoint.__ptr_ == v3 )
    goto LABEL_17;
LABEL_3:
  if ( this->playWaypoint.__ptr_ != v3 )
    goto LABEL_4;
LABEL_18:
  this->playWaypoint.__ptr_ = v3->__next_;
LABEL_4:
  prev = v3[1].__prev_;
  if ( prev )
  {
    RBX::ChangeHistoryService::Waypoint::~Waypoint((RBX::ChangeHistoryService::Waypoint *)v3[1].__prev_);
    operator delete(prev);
  }
  v6 = v3->__prev_;
  v6->__next_ = v3->__next_;
  v3->__next_->__prev_ = v6;
  --this->waypoints.__size_alloc_.__value_;
  operator delete(v3);
  this->dataSize = 0;
  px = (RBX::ChangeHistoryService *)this->waypoints.__end_.__next_;
  if ( &this->waypoints != (RBX::ChangeHistoryService::Waypoints *)px )
  {
    dataSize = 0;
    do
    {
      pi = px->weak_this_.pn.pi_;
      if ( pi[1]._vptr$sp_counted_base )
      {
        v10 = *(__int64 **)(*(_QWORD *)&pi[2].use_count_ + 8LL * *(_QWORD *)&pi->use_count_);
        v11 = 0;
        if ( v10 )
        {
          v11 = 0;
          do
          {
            v11 += RBX::ChangeHistoryService::Item::computeDataSize((const RBX::ChangeHistoryService::Item *)(v10 + 3));
            v10 = (__int64 *)*v10;
          }
          while ( v10 );
          dataSize = this->dataSize;
        }
      }
      else
      {
        v11 = 0;
      }
      dataSize += v11;
      this->dataSize = dataSize;
      px = (RBX::ChangeHistoryService *)px->weak_this_.px;
    }
    while ( &this->waypoints != (RBX::ChangeHistoryService::Waypoints *)px );
  }
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x14b2550 | Name: _ZN3RBX20ChangeHistoryService26reportMissedPhysicsChangesEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ChangeHistoryService::reportMissedPhysicsChanges(
        RBX::ChangeHistoryService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  int (**v4)(void); // rbx
  int (*v5)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *p_unplayWaypoint; // r12
  int v8; // r11d
  RBX::Reflection::PropertyDescriptor *v9; // r10
  int v10; // ebp
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  int v13; // ebx
  const RBX::Reflection::Type *v14; // rbp
  __int64 v15; // rax
  const G3D::Matrix3 *v16; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  bool v18; // al
  RBX::ChangeHistoryService::Item *Item; // rax
  int v20; // ebx
  _QWORD *v21; // rax
  _QWORD *v22; // rbp
  const RBX::Reflection::Type *v23; // r15
  __int64 v24; // rax
  float *v25; // rbp
  const RBX::Vector3 *LinearVelocity; // rax
  RBX::ChangeHistoryService::Item *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // r13
  _QWORD *v30; // rbp
  const RBX::Reflection::PropertyDescriptor *v31; // r13
  const RBX::Reflection::Type *v32; // r15
  __int64 v33; // rax
  float *v34; // rbp
  const RBX::Vector3 *RotationalVelocity; // rax
  RBX::ChangeHistoryService::Item *v36; // rax
  _QWORD *p_prev; // rcx
  unsigned __int64 v38; // rsi
  __int64 v39; // rdx
  __int64 v40; // rsi
  _QWORD *v41; // rcx
  _QWORD *v42; // r13
  __int64 v43; // rcx
  const RBX::Instance *v44; // rdi
  int v45; // [rsp+8h] [rbp-60h]
  int v46; // [rsp+8h] [rbp-60h]
  char v47; // [rsp+Ch] [rbp-5Ch]
  boost::shared_ptr<RBX::Instance> *instancea; // [rsp+10h] [rbp-58h]
  RBX::PartInstance *v49; // [rsp+18h] [rbp-50h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1> > > func; // [rsp+20h] [rbp-48h] BYREF

  px = instance.px;
  v4 = instance.px->_vptr$EventSource;
  if ( !instance.px->_vptr$EventSource )
    goto LABEL_66;
  v5 = v4[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_66;
  p_unplayWaypoint = (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *)&this->unplayWaypoint;
  v8 = 0;
  v9 = &stru_2A5DD88;
  v10 = 0;
  v47 = 0;
  v49 = (RBX::PartInstance *)v4;
  instancea = (boost::shared_ptr<RBX::Instance> *)instance.px;
  while ( 1 )
  {
    p_unplayWaypoint = p_unplayWaypoint->__prev_;
    p_prev = &p_unplayWaypoint[1].__prev_->__prev_;
    if ( p_prev[2] )
    {
      v38 = (21
           * ((265
             * ((~(__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3))
               + ((__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21))
              ^ ((unsigned __int64)(~(__int64)((__int64)px->_vptr$EventSource
                                             + ((unsigned __int64)px->_vptr$EventSource >> 3))
                                  + ((__int64)((__int64)px->_vptr$EventSource
                                             + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~(__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3))
                + ((__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21))
               ^ ((unsigned __int64)(~(__int64)((__int64)px->_vptr$EventSource
                                              + ((unsigned __int64)px->_vptr$EventSource >> 3))
                                   + ((__int64)((__int64)px->_vptr$EventSource
                                              + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265
              * ((~(__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3))
                + ((__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21))
               ^ ((unsigned __int64)(~(__int64)((__int64)px->_vptr$EventSource
                                              + ((unsigned __int64)px->_vptr$EventSource >> 3))
                                   + ((__int64)((__int64)px->_vptr$EventSource
                                              + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3))
                 + ((__int64)((__int64)px->_vptr$EventSource + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)px->_vptr$EventSource
                                               + ((unsigned __int64)px->_vptr$EventSource >> 3))
                                    + ((__int64)((__int64)px->_vptr$EventSource
                                               + ((unsigned __int64)px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v39 = 2147483649u * v38;
      v40 = p_prev[1] - 1LL;
      v41 = *(_QWORD **)(p_prev[5] + 8 * (v40 & v39));
      if ( v41 )
      {
        v42 = (_QWORD *)*v41;
        if ( *v41 )
          break;
      }
    }
LABEL_65:
    if ( this->waypoints.__end_.__next_ == p_unplayWaypoint )
      goto LABEL_66;
  }
  while ( 1 )
  {
    v43 = v42[1];
    if ( v43 != v39 )
    {
      if ( (v40 & v43) != (v40 & v39) )
        goto LABEL_65;
      goto LABEL_64;
    }
    if ( (int (**)(void))v42[2] == px->_vptr$EventSource )
      break;
LABEL_64:
    v42 = (_QWORD *)*v42;
    if ( !v42 )
      goto LABEL_65;
  }
  if ( (v47 & 1) == 0 )
  {
    v11 = (_QWORD *)v42[10];
    if ( v11 )
    {
      v12 = v42 + 10;
      do
      {
        if ( v11[4] >= (unsigned __int64)&stru_2A5DB78 )
          v12 = v11;
        v11 = (_QWORD *)v11[v11[4] < (unsigned __int64)&stru_2A5DB78];
      }
      while ( v11 );
      if ( v12 != v42 + 10 && v12[4] <= (unsigned __int64)&stru_2A5DB78 )
      {
        v13 = v10;
        v45 = v8;
        v14 = (const RBX::Reflection::Type *)v12[5];
        if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() == v14 )
        {
          v15 = v12[6];
          v16 = (const G3D::Matrix3 *)(v12 + 7);
          if ( !v15 )
            v16 = 0;
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v49);
          v10 = v13;
          if ( v16[1].elt[0][0] != CoordinateFrame->translation.x
            || v16[1].elt[0][1] != CoordinateFrame->translation.y
            || v16[1].elt[0][2] != CoordinateFrame->translation.z
            || (v18 = G3D::Matrix3::operator==(v16, &CoordinateFrame->rotation),
                v8 = v45,
                v9 = &stru_2A5DD88,
                v47 = 1,
                !v18) )
          {
            Item = RBX::ChangeHistoryService::Waypoint::getItem(this->recording, instancea);
            RBX::ChangeHistoryService::Item::recordProperty(Item, &stru_2A5DB78);
            v8 = v45;
            v9 = &stru_2A5DD88;
            v47 = 1;
          }
          goto LABEL_20;
        }
LABEL_67:
        RBX::throw_runtime_error("Variant cast failed");
      }
    }
  }
LABEL_20:
  v20 = v10;
  if ( (v10 & 1) != 0 || (v21 = (_QWORD *)v42[10]) == 0 )
  {
    px = (boost::shared_ptr<RBX::Instance>::element_type *)instancea;
    if ( (v8 & 1) != 0 )
      goto LABEL_55;
  }
  else
  {
    v22 = v42 + 10;
    px = (boost::shared_ptr<RBX::Instance>::element_type *)instancea;
    do
    {
      if ( v21[4] >= (unsigned __int64)&stru_2A5DD30 )
        v22 = v21;
      v21 = (_QWORD *)v21[v21[4] < (unsigned __int64)&stru_2A5DD30];
    }
    while ( v21 );
    if ( v22 != v42 + 10 && v22[4] <= (unsigned __int64)&stru_2A5DD30 )
    {
      v46 = v8;
      v23 = (const RBX::Reflection::Type *)v22[5];
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != v23 )
        goto LABEL_67;
      v24 = v22[6];
      v25 = (float *)(v22 + 7);
      if ( !v24 )
        v25 = 0;
      LinearVelocity = RBX::PartInstance::getLinearVelocity(v49);
      px = (boost::shared_ptr<RBX::Instance>::element_type *)instancea;
      if ( *v25 == LinearVelocity->x && v25[1] == LinearVelocity->y && v25[2] == LinearVelocity->z )
      {
        LOBYTE(v20) = 1;
      }
      else
      {
        v27 = RBX::ChangeHistoryService::Waypoint::getItem(this->recording, instancea);
        RBX::ChangeHistoryService::Item::recordProperty(v27, &stru_2A5DD30);
        LOBYTE(v20) = 1;
      }
      v9 = &stru_2A5DD88;
      v8 = v46;
    }
    if ( (v8 & 1) != 0 )
      goto LABEL_55;
  }
  v28 = (_QWORD *)v42[10];
  if ( v28 )
  {
    v29 = v42 + 10;
    v30 = v29;
    do
    {
      if ( v28[4] >= (unsigned __int64)v9 )
        v30 = v28;
      v28 = (_QWORD *)v28[v28[4] < (unsigned __int64)v9];
    }
    while ( v28 );
    if ( v30 != v29 && v30[4] <= (unsigned __int64)v9 )
    {
      v31 = v9;
      v32 = (const RBX::Reflection::Type *)v30[5];
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != v32 )
        goto LABEL_67;
      v33 = v30[6];
      v34 = (float *)(v30 + 7);
      if ( !v33 )
        v34 = 0;
      RotationalVelocity = RBX::PartInstance::getRotationalVelocity(v49);
      px = (boost::shared_ptr<RBX::Instance>::element_type *)instancea;
      if ( *v34 == RotationalVelocity->x && v34[1] == RotationalVelocity->y && v34[2] == RotationalVelocity->z )
      {
        LOBYTE(v8) = 1;
        v9 = (RBX::Reflection::PropertyDescriptor *)v31;
      }
      else
      {
        v36 = RBX::ChangeHistoryService::Waypoint::getItem(this->recording, instancea);
        RBX::ChangeHistoryService::Item::recordProperty(v36, v31);
        v9 = (RBX::Reflection::PropertyDescriptor *)v31;
        LOBYTE(v8) = 1;
      }
    }
  }
LABEL_55:
  v10 = v20;
  if ( ((unsigned __int8)v8 & (unsigned __int8)(v20 & v47) & 1) == 0 )
    goto LABEL_65;
LABEL_66:
  v44 = (const RBX::Instance *)px->_vptr$EventSource;
  func.f_ = (boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::ChangeHistoryService::reportMissedPhysicsChanges;
  func.l_.a1_.t_ = this;
  RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
    v44,
    &func);
}


// Address: 0x14b2a20 | Name: _ZN3RBX20ChangeHistoryService13trimWaypointsEv
void __fastcall RBX::ChangeHistoryService::trimWaypoints(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService::Waypoints *p_waypoints; // r15
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer ptr; // rbx
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v4; // rcx
  int *p_dataSize; // r12
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer prev; // r12
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer p_end; // rdi
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v8; // rax
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v9; // rdx
  RBX::ChangeHistoryService::Waypoints *next; // rbx
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v11; // r13
  int v12; // eax
  _QWORD *p_prev; // rcx
  __int64 *v14; // rbx
  int v15; // ebp
  unsigned __int64 value; // rax

  if ( this->enabled )
  {
    p_waypoints = &this->waypoints;
    ptr = this->playWaypoint.__ptr_;
    if ( ptr == (std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)&this->waypoints )
    {
      p_dataSize = &this->dataSize;
    }
    else
    {
      v4 = this->playWaypoint.__ptr_;
      while ( v4 != this->runStartWaypoint.__ptr_ )
      {
        v4 = v4->__next_;
        if ( v4 == (std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)p_waypoints )
          goto LABEL_9;
      }
      this->runStartWaypoint.__ptr_ = &p_waypoints->__end_;
      do
      {
LABEL_9:
        prev = ptr[1].__prev_;
        if ( prev )
        {
          RBX::ChangeHistoryService::Waypoint::~Waypoint((RBX::ChangeHistoryService::Waypoint *)ptr[1].__prev_);
          operator delete(prev);
        }
        ptr = ptr->__next_;
      }
      while ( p_waypoints != (RBX::ChangeHistoryService::Waypoints *)ptr );
      p_end = this->playWaypoint.__ptr_;
      if ( p_end != (std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)p_waypoints )
      {
        v8 = this->waypoints.__end_.__prev_;
        v9 = p_end->__prev_;
        v9->__next_ = v8->__next_;
        v8->__next_->__prev_ = v9;
        do
        {
          next = (RBX::ChangeHistoryService::Waypoints *)p_end->__next_;
          --this->waypoints.__size_alloc_.__value_;
          operator delete(p_end);
          p_end = &next->__end_;
        }
        while ( next != p_waypoints );
      }
      this->playWaypoint.__ptr_ = &p_waypoints->__end_;
      v11 = this->waypoints.__end_.__next_;
      this->unplayWaypoint.__ptr_ = this->waypoints.__end_.__prev_;
      p_dataSize = &this->dataSize;
      this->dataSize = 0;
      if ( p_waypoints != (RBX::ChangeHistoryService::Waypoints *)v11 )
      {
        v12 = 0;
        do
        {
          p_prev = &v11[1].__prev_->__prev_;
          if ( p_prev[2] )
          {
            v14 = *(__int64 **)(p_prev[5] + 8LL * p_prev[1]);
            v15 = 0;
            if ( v14 )
            {
              v15 = 0;
              do
              {
                v15 += RBX::ChangeHistoryService::Item::computeDataSize((const RBX::ChangeHistoryService::Item *)(v14 + 3));
                v14 = (__int64 *)*v14;
              }
              while ( v14 );
              v12 = *p_dataSize;
            }
          }
          else
          {
            v15 = 0;
          }
          v12 += v15;
          *p_dataSize = v12;
          v11 = v11->__next_;
        }
        while ( p_waypoints != (RBX::ChangeHistoryService::Waypoints *)v11 );
      }
    }
    value = this->waypoints.__size_alloc_.__value_;
    if ( value >= 4 )
    {
      do
      {
        if ( value < 0xFB && *p_dataSize < 262144001 )
          break;
        RBX::ChangeHistoryService::mergeFirstTwoWaypoints(this);
        value = this->waypoints.__size_alloc_.__value_;
      }
      while ( value > 3 );
    }
  }
}


// Address: 0x14b2be0 | Name: _ZN3RBX20ChangeHistoryService15computeDataSizeEv
void __fastcall RBX::ChangeHistoryService::computeDataSize(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService *next; // r12
  int dataSize; // eax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 *v4; // rbx
  int v5; // ebp

  this->dataSize = 0;
  next = (RBX::ChangeHistoryService *)this->waypoints.__end_.__next_;
  if ( &this->waypoints != (RBX::ChangeHistoryService::Waypoints *)next )
  {
    dataSize = 0;
    do
    {
      pi = next->weak_this_.pn.pi_;
      if ( pi[1]._vptr$sp_counted_base )
      {
        v4 = *(__int64 **)(*(_QWORD *)&pi[2].use_count_ + 8LL * *(_QWORD *)&pi->use_count_);
        v5 = 0;
        if ( v4 )
        {
          v5 = 0;
          do
          {
            v5 += RBX::ChangeHistoryService::Item::computeDataSize((const RBX::ChangeHistoryService::Item *)(v4 + 3));
            v4 = (__int64 *)*v4;
          }
          while ( v4 );
          dataSize = this->dataSize;
        }
      }
      else
      {
        v5 = 0;
      }
      dataSize += v5;
      this->dataSize = dataSize;
      next = (RBX::ChangeHistoryService *)next->weak_this_.px;
    }
    while ( &this->waypoints != (RBX::ChangeHistoryService::Waypoints *)next );
  }
}


// Address: 0x14b2cb0 | Name: _ZN3RBX20ChangeHistoryService29scriptDeleteBlockedByUserLockEb
RBX::Instance *__fastcall RBX::ChangeHistoryService::scriptDeleteBlockedByUserLock(
        RBX::ChangeHistoryService *this,
        bool isUndo)
{
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v2; // rax
  _QWORD *p_prev; // rax
  __int64 *v4; // rbx
  const void *v5; // rdi
  const RBX::LuaSourceContainer *v6; // rax
  const RBX::LuaSourceContainer *v7; // r12
  RBX::ChangeHistoryService *ptr; // rax
  boost::detail::sp_counted_base *pi; // rax
  __int64 *v10; // rbx
  const void *v11; // rdi
  const RBX::LuaSourceContainer *v12; // rax
  std::runtime_error *exception; // rbx

  if ( this->playing )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "ChangeHistoryService is currently playing");
    goto LABEL_27;
  }
  if ( !this->enabled )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "ChangeHistoryService is disabled");
    goto LABEL_27;
  }
  if ( !isUndo )
  {
    ptr = (RBX::ChangeHistoryService *)this->playWaypoint.__ptr_;
    if ( ptr != (RBX::ChangeHistoryService *)&this->waypoints )
    {
      pi = ptr->weak_this_.pn.pi_;
      if ( pi[1]._vptr$sp_counted_base )
      {
        v10 = *(__int64 **)(*(_QWORD *)&pi[2].use_count_ + 8LL * *(_QWORD *)&pi->use_count_);
        if ( v10 )
        {
          while ( 1 )
          {
            v11 = (const void *)v10[4];
            if ( v11 )
            {
              v12 = (const RBX::LuaSourceContainer *)__dynamic_cast(
                                                       v11,
                                                       (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                       (const struct __class_type_info *)&`typeinfo for'RBX::LuaSourceContainer,
                                                       0);
              if ( v12 )
              {
                v7 = v12;
                if ( RBX::LuaSourceContainer::getCurrentEditor(v12) )
                {
                  if ( *((_DWORD *)v10 + 12) == 3 )
                    break;
                }
              }
            }
            v10 = (__int64 *)*v10;
            if ( !v10 )
              return 0;
          }
          return RBX::LuaSourceContainer::getCurrentEditor(v7);
        }
      }
      return 0;
    }
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Attempt to redo beyond change history");
LABEL_27:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = this->unplayWaypoint.__ptr_;
  if ( v2 == this->waypoints.__end_.__next_ )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Attempt to undo beyond change history");
    goto LABEL_27;
  }
  p_prev = &v2[1].__prev_->__prev_;
  if ( !p_prev[2] )
    return 0;
  v4 = *(__int64 **)(p_prev[5] + 8LL * p_prev[1]);
  if ( !v4 )
    return 0;
  while ( 1 )
  {
    v5 = (const void *)v4[4];
    if ( v5 )
    {
      v6 = (const RBX::LuaSourceContainer *)__dynamic_cast(
                                              v5,
                                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                              (const struct __class_type_info *)&`typeinfo for'RBX::LuaSourceContainer,
                                              0);
      if ( v6 )
      {
        v7 = v6;
        if ( RBX::LuaSourceContainer::getCurrentEditor(v6) )
        {
          if ( *((_DWORD *)v4 + 12) == 1 )
            break;
        }
      }
    }
    v4 = (__int64 *)*v4;
    if ( !v4 )
      return 0;
  }
  return RBX::LuaSourceContainer::getCurrentEditor(v7);
}


// Address: 0x14b2eb0 | Name: _ZN3RBX20ChangeHistoryService14clearWaypointsEv
void __fastcall RBX::ChangeHistoryService::clearWaypoints(RBX::ChangeHistoryService *this)
{
  RBX::ChangeHistoryService::Waypoint *recording; // r14
  char *v3; // rax
  RBX::ChangeHistoryService::Waypoints *p_waypoints; // r14
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer next; // rbx
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer prev; // r12
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v7; // rax
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer p_end; // rdi
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer v9; // rdx
  RBX::ChangeHistoryService::Waypoints *v10; // rbx

  recording = this->recording;
  if ( recording )
  {
    RBX::ChangeHistoryService::Waypoint::~Waypoint(this->recording);
    operator delete(recording);
    v3 = (char *)operator new(0x68u);
    *v3 = 0;
    *(_OWORD *)(v3 + 8) = 0x10u;
    *((_DWORD *)v3 + 6) = 1065353216;
    *(_OWORD *)(v3 + 56) = 0;
    *((_OWORD *)v3 + 2) = 0;
    *((_DWORD *)v3 + 12) = 0;
    *((_QWORD *)v3 + 9) = this;
    *((_OWORD *)v3 + 5) = 0;
    *((_QWORD *)v3 + 12) = 0;
    this->recording = (RBX::ChangeHistoryService::Waypoint *)v3;
  }
  p_waypoints = &this->waypoints;
  next = this->waypoints.__end_.__next_;
  if ( next != (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)&this->waypoints )
  {
    do
    {
      prev = next[1].__prev_;
      if ( prev )
      {
        RBX::ChangeHistoryService::Waypoint::~Waypoint((RBX::ChangeHistoryService::Waypoint *)next[1].__prev_);
        operator delete(prev);
      }
      next = next->__next_;
    }
    while ( p_waypoints != (RBX::ChangeHistoryService::Waypoints *)next );
  }
  if ( this->waypoints.__size_alloc_.__value_ )
  {
    v7 = this->waypoints.__end_.__prev_;
    p_end = this->waypoints.__end_.__next_;
    v9 = p_end->__prev_;
    v9->__next_ = v7->__next_;
    v7->__next_->__prev_ = v9;
    this->waypoints.__size_alloc_.__value_ = 0;
    if ( p_end != (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)p_waypoints )
    {
      do
      {
        v10 = (RBX::ChangeHistoryService::Waypoints *)p_end->__next_;
        operator delete(p_end);
        p_end = &v10->__end_;
      }
      while ( v10 != p_waypoints );
    }
  }
  this->playWaypoint.__ptr_ = &p_waypoints->__end_;
  this->unplayWaypoint.__ptr_ = this->waypoints.__end_.__next_;
  this->dataSize = 0;
  rbx::signal<void ()(void)>::operator()(&this->waypointChangedSignal);
}


// Address: 0x14b2ff0 | Name: _ZN3RBX20ChangeHistoryService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ChangeHistoryService::onServiceProvider(
        RBX::ChangeHistoryService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Instance *px; // rdi
  boost::detail::sp_counted_base *v7; // rbx
  RBX::RunService *v8; // rsi
  boost::_mfi::mf1<void,RBX::ChangeHistoryService,RBX::RunTransition> f; // xmm0
  boost::detail::sp_counted_base *v10; // rbx
  volatile signed __int32 *v11; // rbx
  rbx::signal<void (RBX::RunTransition)> *p_runTransitionSignal; // rsi
  rbx::signals::slot_base *p; // rdi
  RBX::Stats::StatsService *v14; // rax
  RBX::Instance *v15; // r14
  boost::shared_ptr<ChangeHistoryStatsItem> v16; // rax
  boost::shared_ptr<RBX::Instance> si128; // xmm0
  boost::detail::sp_counted_base *v18; // rbx
  volatile signed __int32 *v19; // rbx
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,RBX::RunTransition>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    pi = this->runService.pn.pi_;
    this->runService = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    rbx::signals::connection::disconnect(&this->runTransitionConnection.con);
    RBX::ChangeHistoryService::detach(this);
    if ( stru_2A24148.value )
      RBX::ChangeHistoryService::clearWaypoints(this);
    this->dataModel = 0;
    px = this->statsItem.px;
    if ( px )
    {
      RBX::Instance::setParentInternal(px, 0, 0);
      v7 = this->statsItem.pn.pi_;
      this->statsItem = 0;
      if ( v7 )
      {
        if ( !_InterlockedSub(&v7->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
      }
    }
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    this->dataModel = (RBX::ServiceProvider *)((char *)newProvider - 136);
    v8 = RBX::ServiceProvider::create<RBX::RunService>(newProvider);
    RBX::shared_from<RBX::RunService>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&function, v8);
    f = function.f_;
    function.f_ = 0;
    v10 = this->runService.pn.pi_;
    this->runService = (boost::shared_ptr<RBX::RunService>)f;
    if ( v10 )
    {
      if ( !_InterlockedSub(&v10->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    v11 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
    if ( *((_QWORD *)&function.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    p_runTransitionSignal = &this->runService.px->runTransitionSignal;
    function.f_ = (boost::_mfi::mf1<void,RBX::ChangeHistoryService,RBX::RunTransition>)(unsigned __int64)RBX::ChangeHistoryService::onRunTransition;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::RunTransition)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,RBX::RunTransition>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
      p_runTransitionSignal,
      &function);
    if ( rbx::signals::connection::operator!=(&this->runTransitionConnection.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->runTransitionConnection.con);
      rbx::signals::connection::operator=(&this->runTransitionConnection.con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    v14 = RBX::ServiceProvider::create<RBX::Stats::StatsService>(newProvider);
    if ( v14 )
    {
      v15 = (RBX::Instance *)v14;
      v16 = ChangeHistoryStatsItem::create(this);
      si128 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&function);
      function.f_ = 0;
      v18 = this->statsItem.pn.pi_;
      this->statsItem = si128;
      if ( v18 )
      {
        if ( !_InterlockedSub(&v18->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::ChangeHistoryService *, boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base
           + 2))(
            v18,
            this,
            v16.pn.pi_);
          if ( !_InterlockedSub(&v18->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
        }
      }
      v19 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
      if ( *((_QWORD *)&function.f_.f_ + 1)
        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::ChangeHistoryService *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
          v19,
          this,
          v16.pn.pi_);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
      RBX::Instance::setParentInternal(this->statsItem.px, v15, 0);
    }
  }
}


// Address: 0x14b3330 | Name: _ZN3RBX20ChangeHistoryService11onItemAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ChangeHistoryService::onItemAdded(
        RBX::ChangeHistoryService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  unsigned int v2; // r14d
  RBX::ChangeHistoryService::Item *Item; // rax
  RBX::ChangeHistoryService::Item *v4; // r12
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v7)(void); // rax
  boost::detail::sp_counted_base *px; // r15
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Voxel2::Grid *v10; // rbp

  if ( !this->playing && this->recording && RBX::ChangeHistoryService::isRecordable(this, this) )
  {
    v2 = RBX::Memory::setCurrentCategory(dword_2A24140);
    if ( RBX::Security::Context::current().identity.type == RBX::Security::Identities::Replicator_ )
      Item = RBX::ChangeHistoryService::Waypoint::getItem(
               (RBX::ChangeHistoryService::Waypoint *)this->waypoints.__end_.__next_[1].__prev_,
               (const boost::shared_ptr<RBX::Instance> *)instance.px);
    else
      Item = RBX::ChangeHistoryService::Waypoint::getItem(
               this->recording,
               (const boost::shared_ptr<RBX::Instance> *)instance.px);
    v4 = Item;
    RBX::ChangeHistoryService::Item::recordCreate(Item);
    if ( instance.px->_vptr$EventSource )
    {
      v5 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v7 = instance.px->_vptr$EventSource;
        px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
        if ( px )
          _InterlockedAdd(&px->use_count_, 1u);
        if ( v7 && !this->megaClusterInstance.px )
        {
          if ( px )
            _InterlockedAdd(&px->use_count_, 1u);
          this->megaClusterInstance.px = v7;
          pi = this->megaClusterInstance.pn.pi_;
          this->megaClusterInstance.pn.pi_ = px;
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v10 = (RBX::Voxel2::Grid *)*((_QWORD *)this->megaClusterInstance.px + 50);
          RBX::Voxel2::Grid::connectListener(v10, &this->RBX::Voxel2::GridListener);
          RBX::ChangeHistoryService::Item::addSmoothClusterData(v4, v10);
        }
        if ( px && !_InterlockedSub(&px->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
          if ( !_InterlockedSub(&px->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
        }
      }
    }
    RBX::Memory::setCurrentCategory(v2);
  }
}


// Address: 0x14b3520 | Name: _ZN3RBX20ChangeHistoryService12isRecordableEPNS_8InstanceE
__int64 __fastcall RBX::ChangeHistoryService::isRecordable(RBX::ChangeHistoryService *this, __int64 a2)
{
  unsigned int v2; // r13d
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::DataModel *dataModel; // rax
  char *v9; // rcx

  while ( !stru_2A24160.value || *(_BYTE *)(a2 + 56) )
  {
    v4 = *(_QWORD *)(a2 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    LOBYTE(v2) = 1;
    if ( a2
      && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      return v2;
    }
    if ( __dynamic_cast(
           (const void *)a2,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::ISelectionBase,
           -2) )
    {
      break;
    }
    v6 = *(_QWORD *)(a2 + 24);
    if ( (*(_BYTE *)(v6 + 724) & 4) == 0 )
      break;
    v7 = Class_getDescriptorPtr(0);
    if ( a2 )
    {
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                              + 364) )
        break;
    }
    a2 = *(_QWORD *)(a2 + 88);
    if ( !a2 )
      break;
    dataModel = this->dataModel;
    v9 = (char *)dataModel + 136;
    if ( !dataModel )
      v9 = 0;
    if ( (char *)a2 == v9 )
      return v2;
  }
  return 0;
}


// Address: 0x14b3610 | Name: _ZN3RBX20ChangeHistoryService22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::ChangeHistoryService::onTerrainRegionChanged(
        RBX::ChangeHistoryService *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  unsigned int v5; // r14d
  RBX::Vector3int32 *p_position; // r14
  int x; // r12d
  RBX::ChangeHistoryService::Waypoints *p_waypoints; // r13
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer next; // r8
  RBX::ChangeHistoryService::Waypoints *prev; // rbx
  RBX::ChangeHistoryService::Waypoint *value; // rdi
  unsigned __int64 px; // rcx
  unsigned __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 **v16; // rdi
  __int64 *v17; // rbp
  __int64 v18; // rdi
  boost::detail::sp_counted_base *pi; // rax
  RBX::Vector3int32 *v20; // rbx
  RBX::ChangeHistoryService::Item *Item; // rbp
  boost::detail::sp_counted_base *v22; // r14
  RBX::ChangeHistoryService::Waypoint *recording; // rdi
  boost::detail::sp_counted_base *v24; // rax
  RBX::ChangeHistoryService::Item *v25; // rax
  volatile signed __int32 *v26; // rbx
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  int z; // [rsp+10h] [rbp-78h]
  int y; // [rsp+14h] [rbp-74h]
  RBX::Voxel2::IdRange v30; // [rsp+18h] [rbp-70h] BYREF
  RBX::Voxel2::IdRange::const_iterator v31; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+48h] [rbp-40h] BYREF

  if ( !lod && !this->playing && this->recording && this->megaClusterInstance.px )
  {
    v5 = RBX::Memory::setCurrentCategory(dword_2A24140);
    if ( RBX::Security::Context::current().identity.type == RBX::Security::Identities::Replicator_ )
    {
      category = v5;
      RBX::Voxel2::Region::getChunkIds(&v30, region, 3u);
      v31.parent = &v30;
      p_position = &v31.position;
      v31.position = v30.begin_;
      x = v30.end_.x;
      y = v30.end_.y;
      z = v30.end_.z;
      p_waypoints = &this->waypoints;
LABEL_8:
      if ( v31.position.x != x || v31.position.y != y || v31.position.z != z )
      {
        next = this->waypoints.__end_.__next_;
        if ( next == (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)p_waypoints )
          goto LABEL_36;
        prev = &this->waypoints;
        while ( 1 )
        {
LABEL_13:
          prev = (RBX::ChangeHistoryService::Waypoints *)prev->__end_.__prev_;
          value = (RBX::ChangeHistoryService::Waypoint *)prev->__size_alloc_.__value_;
          if ( next == (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)prev )
          {
            instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)this->megaClusterInstance.px;
            pi = this->megaClusterInstance.pn.pi_;
            instance.pn.pi_ = pi;
            if ( pi )
              _InterlockedAdd(&pi->use_count_, 1u);
            v20 = p_position;
            Item = RBX::ChangeHistoryService::Waypoint::getItem(value, &instance);
            v22 = instance.pn.pi_;
            if ( instance.pn.pi_ )
            {
              if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
                if ( !_InterlockedSub(&v22->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
              }
            }
            p_position = v20;
            goto LABEL_35;
          }
          if ( *((_QWORD *)value + 2) )
          {
            px = (unsigned __int64)this->megaClusterInstance.px;
            v13 = (21
                 * ((265
                   * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                    ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
                  ^ ((265
                    * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                     ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14)))
                ^ ((21
                  * ((265
                    * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                     ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
                   ^ ((265
                     * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                      ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
            v14 = 2147483649u * v13;
            v15 = *((_QWORD *)value + 1) - 1LL;
            v16 = *(__int64 ***)(*((_QWORD *)value + 5) + 8 * (v15 & v14));
            if ( v16 )
            {
              v17 = *v16;
              if ( *v16 )
                break;
            }
          }
LABEL_23:
          if ( next == (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)prev )
            goto LABEL_36;
        }
        while ( 1 )
        {
          v18 = v17[1];
          if ( v18 == v14 )
          {
            if ( v17[2] == px )
            {
              if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,std::string>>,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                     (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)v17
                   + 2,
                     p_position).node_ )
              {
                Item = (RBX::ChangeHistoryService::Item *)(v17 + 3);
LABEL_35:
                RBX::ChangeHistoryService::Item::updateSmoothClusterData(
                  Item,
                  p_position,
                  *((const RBX::Voxel2::Grid **)this->megaClusterInstance.px + 50));
                goto LABEL_36;
              }
              next = this->waypoints.__end_.__next_;
              if ( next == (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)prev )
              {
LABEL_36:
                RBX::Voxel2::IdRange::const_iterator::operator++(&v31);
                goto LABEL_8;
              }
              goto LABEL_13;
            }
          }
          else if ( (v15 & v18) != (v15 & v14) )
          {
            goto LABEL_23;
          }
          v17 = (__int64 *)*v17;
          if ( !v17 )
            goto LABEL_23;
        }
      }
      v5 = category;
    }
    else
    {
      recording = this->recording;
      *(_QWORD *)&v30.begin_.x = this->megaClusterInstance.px;
      v24 = this->megaClusterInstance.pn.pi_;
      *(_QWORD *)&v30.begin_.z = v24;
      if ( v24 )
        _InterlockedAdd(&v24->use_count_, 1u);
      v25 = RBX::ChangeHistoryService::Waypoint::getItem(recording, (const boost::shared_ptr<RBX::Instance> *)&v30);
      RBX::ChangeHistoryService::Item::addSmoothClusterRegion(
        v25,
        *((const RBX::Voxel2::Grid **)this->megaClusterInstance.px + 50),
        region,
        0);
      v26 = *(volatile signed __int32 **)&v30.begin_.z;
      if ( *(_QWORD *)&v30.begin_.z )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v30.begin_.z + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
    }
    RBX::Memory::setCurrentCategory(v5);
  }
}


// Address: 0x14b3a00 | Name: _ZThn136_N3RBX20ChangeHistoryService22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall `non-virtual thunk to'RBX::ChangeHistoryService::onTerrainRegionChanged(
        RBX::ChangeHistoryService *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::ChangeHistoryService::onTerrainRegionChanged(
    (RBX::ChangeHistoryService *)((char *)this - 136),
    region,
    lod,
    RBX::DeferredContents::DeferredContents_Unknown);
}


// Address: 0x14b3a10 | Name: _ZN3RBX20ChangeHistoryService13onItemRemovedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ChangeHistoryService::onItemRemoved(
        RBX::ChangeHistoryService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  RBX::ChangeHistoryService::Waypoints *p_waypoints; // r13
  RBX::ChangeHistoryService *next; // rbp
  std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *px; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *pi; // rdi
  boost::detail::sp_counted_base *v7; // rax
  __int64 *v8; // rax
  std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer ptr; // rax
  int (**v10)(void); // rax
  int (**v11)(void); // rbp
  volatile signed __int32 *v12; // r15
  int (*v13)(void); // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (*v15)(void); // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  const RBX::Reflection::PropDescriptor<RBX::Script,RBX::ProtectedString> *v17; // r13
  RBX::ChangeHistoryService::Waypoint *recording; // rdi
  RBX::ChangeHistoryService::Item *Item; // r15
  volatile signed __int32 *v20; // rbp
  RBX::ChangeHistoryService::Item *v21; // rax
  __int64 v22; // rbp
  RBX::Reflection::ClassDescriptor *v23; // rax
  int (**v24)(void); // rax
  volatile signed __int32 *v25; // r15
  boost::detail::sp_counted_base *v26; // rbp
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type k; // [rsp+10h] [rbp-38h] BYREF

  if ( this->playing
    || !this->recording
    || !(unsigned __int8)RBX::ChangeHistoryService::isRecordable(this, (__int64)instance.px->_vptr$EventSource) )
  {
    return;
  }
  category = RBX::Memory::setCurrentCategory(dword_2A24140);
  if ( RBX::Security::Context::current().identity.type == RBX::Security::Identities::Replicator_ )
  {
    p_waypoints = &this->waypoints;
    next = (RBX::ChangeHistoryService *)this->waypoints.__end_.__next_;
    if ( &this->waypoints != (RBX::ChangeHistoryService::Waypoints *)next )
    {
      do
      {
        pi = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)next->weak_this_.pn.pi_;
        k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type)instance.px->_vptr$EventSource;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::ChangeHistoryService::Item>>,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::erase_key(
          pi,
          &k);
        v7 = next->weak_this_.pn.pi_;
        if ( v7[1]._vptr$sp_counted_base
          && (v8 = *(__int64 **)(*(_QWORD *)&v7[2].use_count_ + 8LL * *(_QWORD *)&v7->use_count_)) != 0 )
        {
          while ( !*((_DWORD *)v8 + 12) )
          {
            v8 = (__int64 *)*v8;
            if ( !v8 )
              goto LABEL_13;
          }
          px = (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *)next->weak_this_.px;
        }
        else
        {
LABEL_13:
          ptr = this->unplayWaypoint.__ptr_;
          if ( ptr == (std::__list_iterator<RBX::ChangeHistoryService::Waypoint *,void *>::__link_pointer)next )
            this->unplayWaypoint.__ptr_ = ptr->__prev_;
          px = (std::__list_node_base<RBX::ChangeHistoryService::Waypoint *,void *> *)next->weak_this_.px;
          if ( (RBX::ChangeHistoryService *)this->playWaypoint.__ptr_ == next )
            this->playWaypoint.__ptr_ = px;
          v10 = next->_vptr$EventSource;
          v10[1] = (int (*)(void))px;
          next->weak_this_.px->RBX::DescribedCreatable<RBX::ChangeHistoryService,RBX::ServiceInstance>::RBX::ServiceInstance::RBX::Instance::RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource = v10;
          --this->waypoints.__size_alloc_.__value_;
          operator delete(next);
        }
        next = (RBX::ChangeHistoryService *)px;
      }
      while ( p_waypoints != (RBX::ChangeHistoryService::Waypoints *)px );
    }
    goto LABEL_40;
  }
  v11 = instance.px->_vptr$EventSource;
  v12 = (volatile signed __int32 *)instance.px->weak_this_.px;
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  if ( v11 )
  {
    v13 = v11[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v17 = &RBX::Script::prop_EmbeddedSourceCode;
      if ( !v12 )
        goto LABEL_33;
      goto LABEL_30;
    }
    v15 = v11[3];
    v16 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v15 + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                              + 364) )
    {
      v17 = (const RBX::Reflection::PropDescriptor<RBX::Script,RBX::ProtectedString> *)&RBX::ModuleScript::prop_Source;
      if ( !v12 )
        goto LABEL_33;
LABEL_30:
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
      goto LABEL_33;
    }
  }
  v17 = 0;
  if ( v12 )
    goto LABEL_30;
LABEL_33:
  recording = this->recording;
  if ( v17 )
  {
    Item = RBX::ChangeHistoryService::Waypoint::getItem(
             recording,
             (const boost::shared_ptr<RBX::Instance> *)instance.px);
    RBX::ChangeHistoryService::Item::recordProperty(Item, v17);
    RBX::ChangeHistoryService::Item::recordProperty(Item, &RBX::LuaSourceContainer::prop_ScriptGuid);
    v20 = (volatile signed __int32 *)Item->parent.pn.pi_;
    Item->parent = 0;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    Item->action = RBX::ChangeHistoryService::Item::Action::Delete;
  }
  else
  {
    v21 = RBX::ChangeHistoryService::Waypoint::getItem(recording, (const boost::shared_ptr<RBX::Instance> *)instance.px);
    RBX::ChangeHistoryService::Item::recordDelete(v21);
  }
LABEL_40:
  if ( instance.px->_vptr$EventSource )
  {
    v22 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    v23 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23
                                                                                              + 364) )
    {
      v24 = instance.px->_vptr$EventSource;
      v25 = (volatile signed __int32 *)instance.px->weak_this_.px;
      if ( v25 )
        _InterlockedAdd(v25 + 2, 1u);
      if ( v24 )
      {
        RBX::Voxel2::Grid::disconnectListener(
          *((RBX::Voxel2::Grid **)this->megaClusterInstance.px + 50),
          &this->RBX::Voxel2::GridListener);
        v26 = this->megaClusterInstance.pn.pi_;
        this->megaClusterInstance = 0;
        if ( v26 )
        {
          if ( !_InterlockedSub(&v26->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
            if ( !_InterlockedSub(&v26->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
          }
        }
      }
      if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x14b3e00 | Name: _ZN3RBX20ChangeHistoryService13onItemChangedEN5boost10shared_ptrINS_8InstanceEEEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ChangeHistoryService::onItemChanged(
        RBX::ChangeHistoryService *this,
        boost::shared_ptr<RBX::Instance> instance,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  RBX::Reflection::PropertyDescriptor *pi; // r14
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r15
  int (*v6)(void); // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (*v8)(void); // r12
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::PropDescriptor<RBX::Script,RBX::ProtectedString> *v10; // r12
  int (**v11)(void); // r12
  __int64 v12; // r15
  RBX::Reflection::ClassDescriptor *v13; // rax
  unsigned int v14; // r15d
  RBX::ChangeHistoryService *next; // r9
  RBX::ChangeHistoryService::Waypoints *p_waypoints; // rbx
  int (**v17)(void); // rcx
  unsigned __int64 v18; // rbp
  _QWORD *value; // rdi
  __int64 v20; // rsi
  __int64 **v21; // rax
  __int64 *v22; // rdi
  __int64 v23; // rax
  __int64 *v24; // rdx
  __int64 *v25; // r8
  __int64 *v26; // rsi
  RBX::ChangeHistoryService::Item *Item; // rax

  if ( this->playing )
    return;
  if ( !this->recording )
    return;
  pi = (RBX::Reflection::PropertyDescriptor *)instance.pn.pi_;
  if ( !(unsigned __int8)RBX::ChangeHistoryService::isRecordable(this, (__int64)instance.px->_vptr$EventSource) )
    return;
  v4 = instance.px->_vptr$EventSource;
  px = (volatile signed __int32 *)instance.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( v4 )
  {
    v6 = v4[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v10 = &RBX::Script::prop_EmbeddedSourceCode;
      if ( !px )
        goto LABEL_17;
      goto LABEL_13;
    }
    v8 = v4[3];
    v9 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                            + 364) )
    {
      v10 = (const RBX::Reflection::PropDescriptor<RBX::Script,RBX::ProtectedString> *)&RBX::ModuleScript::prop_Source;
      if ( !px )
        goto LABEL_17;
      goto LABEL_13;
    }
  }
  v10 = 0;
  if ( !px )
    goto LABEL_17;
LABEL_13:
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
LABEL_17:
  if ( v10 != pi )
  {
    v11 = instance.px->_vptr$EventSource;
    v12 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    v13 = Class_getDescriptorPtr(0);
    if ( v11
      && *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                              + 364) )
    {
      if ( pi == &stru_2AAD4E8 || pi == &stru_2AAD540 )
        goto LABEL_24;
    }
    else if ( pi != &stru_2A60150 )
    {
LABEL_24:
      v14 = RBX::Memory::setCurrentCategory(dword_2A24140);
      if ( RBX::Security::Context::current().identity.type != RBX::Security::Identities::Replicator_ )
      {
        Item = RBX::ChangeHistoryService::Waypoint::getItem(
                 this->recording,
                 (const boost::shared_ptr<RBX::Instance> *)instance.px);
        RBX::ChangeHistoryService::Item::recordProperty(Item, pi);
        goto LABEL_47;
      }
      next = (RBX::ChangeHistoryService *)this->waypoints.__end_.__next_;
      p_waypoints = &this->waypoints;
      if ( next == (RBX::ChangeHistoryService *)&this->waypoints )
        goto LABEL_47;
      v17 = instance.px->_vptr$EventSource;
      v18 = 2147483649u
          * ((21
            * ((265
              * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                           + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                + ((__int64)((__int64)instance.px->_vptr$EventSource
                           + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
               ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                              + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                   + ((__int64)((__int64)instance.px->_vptr$EventSource
                                              + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                 + ((__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                    + ((__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                 + ((__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                    + ((__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                             + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                  + ((__int64)((__int64)instance.px->_vptr$EventSource
                             + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                                + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                     + ((__int64)((__int64)instance.px->_vptr$EventSource
                                                + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14))) >> 28));
      while ( 1 )
      {
        p_waypoints = (RBX::ChangeHistoryService::Waypoints *)p_waypoints->__end_.__prev_;
        value = (_QWORD *)p_waypoints->__size_alloc_.__value_;
        if ( !value[2] )
          goto LABEL_35;
        v20 = value[1] - 1LL;
        v21 = *(__int64 ***)(value[5] + 8 * (v20 & v18));
        if ( !v21 )
          goto LABEL_35;
        v22 = *v21;
        if ( !*v21 )
          goto LABEL_35;
        while ( 1 )
        {
          v23 = v22[1];
          if ( v23 != v18 )
          {
            if ( (v20 & v23) != (v20 & v18) )
              goto LABEL_35;
            goto LABEL_34;
          }
          if ( (int (**)(void))v22[2] == v17 )
            break;
LABEL_34:
          v22 = (__int64 *)*v22;
          if ( !v22 )
            goto LABEL_35;
        }
        v24 = (__int64 *)v22[10];
        if ( v24 )
        {
          v25 = v22 + 10;
          v26 = v22 + 10;
          do
          {
            if ( v24[4] >= (unsigned __int64)pi )
              v26 = v24;
            v24 = (__int64 *)v24[v24[4] < (unsigned __int64)pi];
          }
          while ( v24 );
          if ( v26 != v25 && v26[4] <= (unsigned __int64)pi && v26 != v25 )
          {
            RBX::ChangeHistoryService::Item::recordProperty((RBX::ChangeHistoryService::Item *)(v22 + 3), pi);
            goto LABEL_47;
          }
        }
LABEL_35:
        if ( next == (RBX::ChangeHistoryService *)p_waypoints )
        {
LABEL_47:
          RBX::Memory::setCurrentCategory(v14);
          return;
        }
      }
    }
  }
}


// Address: 0x14b4130 | Name: _ZN3RBX20ChangeHistoryService8Waypoint4playEv
void __fastcall RBX::ChangeHistoryService::Waypoint::play(RBX::ChangeHistoryService::Waypoint *this)
{
  const RBX::ChangeHistoryService::Item **v1; // rax
  unsigned __int64 v2; // rbx
  void *ptr; // [rsp+8h] [rbp-30h] BYREF
  _BYTE *v4; // [rsp+10h] [rbp-28h]

  RBX::ChangeHistoryService::Waypoint::getItemsOrdered((RBX::ChangeHistoryService::Waypoint *)&ptr);
  v1 = (const RBX::ChangeHistoryService::Item **)ptr;
  if ( v4 != ptr )
  {
    v2 = 0;
    do
    {
      RBX::ChangeHistoryService::Item::play(v1[v2++]);
      v1 = (const RBX::ChangeHistoryService::Item **)ptr;
    }
    while ( v2 < (v4 - (_BYTE *)ptr) >> 3 );
  }
  RBX::ChangeHistoryService::Waypoint::selectModifiedParts(this, 1);
  if ( ptr )
  {
    v4 = ptr;
    operator delete(ptr);
  }
}


// Address: 0x14b4220 | Name: _ZN3RBX20ChangeHistoryService8Waypoint19selectModifiedPartsEb
void __fastcall RBX::ChangeHistoryService::Waypoint::selectModifiedParts(
        RBX::ChangeHistoryService::Waypoint *this,
        bool isPlay)
{
  const RBX::ServiceProvider *v2; // rbp
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Selection *v10; // rax
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<RBX::Instance>> >::type v11; // rax
  __int64 *k; // rbx
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rbp
  std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator v17; // r13
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  RBX::Selection *v22; // [rsp+0h] [rbp-78h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v23; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v24; // [rsp+18h] [rbp-60h] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+28h] [rbp-50h] BYREF
  std::vector<boost::shared_ptr<RBX::Instance>>::value_type __x; // [rsp+38h] [rbp-40h] BYREF

  v2 = (const RBX::ServiceProvider *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
      if ( px )
      {
        for ( j = px->parent; j; j = j->parent )
          px = j;
        descriptor = px->descriptor;
        v9 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
        {
          v10 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)px);
          if ( v10 )
          {
            v22 = v10;
            v11 = boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
            if ( *((_QWORD *)this + 2) )
            {
              for ( k = *(__int64 **)(*((_QWORD *)this + 5) + 8LL * *((_QWORD *)this + 1)); k; k = (__int64 *)*k )
              {
                v13 = k[4];
                if ( v13 )
                {
                  v14 = *(_QWORD *)(v13 + 24);
                  v11.px = Class_getDescriptorPtr(0);
                  v11.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v11.px + 363);
                  if ( (unsigned int)*(unsigned __int16 *)(v14 + 726) - LODWORD(v11.pn.pi_) <= *((unsigned __int16 *)v11.px
                                                                                               + 364)
                    || (v15 = k[4]) != 0
                    && (v16 = *(_QWORD *)(v15 + 24),
                        v11.px = Class_getDescriptorPtr(0),
                        v11.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v11.px + 363),
                        (unsigned int)*(unsigned __int16 *)(v16 + 726) - LODWORD(v11.pn.pi_) <= *((unsigned __int16 *)v11.px
                                                                                                + 364)) )
                  {
                    if ( *((_DWORD *)k + 12) == 2 * !isPlay + 1 )
                    {
                      v17.__i = *(std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type *)v23.px;
                      RBX::shared_from<RBX::Instance>(&__x.px, (RBX::Instance *)k[4]);
                      std::vector<boost::shared_ptr<RBX::Instance>>::insert(
                        (std::vector<boost::shared_ptr<RBX::Instance>> *)v23.px,
                        v17,
                        &__x);
                      pi = __x.pn.pi_;
                      if ( __x.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                        }
                      }
                    }
                  }
                }
              }
            }
            if ( *(_QWORD *)v23.px == *((_QWORD *)v23.px + 1) )
            {
              v24.px = (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)*((_QWORD *)this + 7);
              v20 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 8);
              v24.pn.pi_ = v20;
              if ( v20 )
                _InterlockedAdd(&v20->use_count_, 1u);
              RBX::Selection::setSelection(
                v22,
                (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                           (unsigned __int64)v11.pn.pi_,
                                                                                           &v24));
              v21 = v24.pn.pi_;
              if ( v24.pn.pi_ )
              {
                if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
                  if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
                }
              }
            }
            else
            {
              instances = v23;
              if ( v23.pn.pi_ )
                _InterlockedAdd(&v23.pn.pi_->use_count_, 1u);
              RBX::Selection::setSelection(
                v22,
                (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                           (unsigned __int64)v11.pn.pi_,
                                                                                           &instances));
              v19 = instances.pn.pi_;
              if ( instances.pn.pi_ )
              {
                if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
                  if ( !_InterlockedSub(&v19->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
                }
              }
            }
            if ( v23.pn.pi_ && !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)())v23.pn.pi_->_vptr$sp_counted_base + 2))();
              if ( !_InterlockedSub(&v23.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)())v23.pn.pi_->_vptr$sp_counted_base + 3))();
            }
          }
        }
      }
    }
  }
}


// Address: 0x14b4630 | Name: _ZN3RBX20ChangeHistoryService8Waypoint6unplayEv
void __fastcall RBX::ChangeHistoryService::Waypoint::unplay(RBX::ChangeHistoryService::Waypoint *this)
{
  const RBX::ChangeHistoryService::Item **v1; // rax
  const RBX::ChangeHistoryService::Item **v2; // rcx
  __int64 v3; // rbx
  unsigned __int64 v4; // rbx
  void *ptr; // [rsp+8h] [rbp-30h] BYREF
  const RBX::ChangeHistoryService::Item **v6; // [rsp+10h] [rbp-28h]

  RBX::ChangeHistoryService::Waypoint::getItemsOrdered((RBX::ChangeHistoryService::Waypoint *)&ptr);
  v1 = (const RBX::ChangeHistoryService::Item **)ptr;
  v2 = v6;
  if ( v6 != ptr )
  {
    v3 = ((char *)v6 - (_BYTE *)ptr) >> 3;
    while ( 1 )
    {
      RBX::ChangeHistoryService::Item::unplay(v1[--v3]);
      if ( !v3 )
        break;
      v1 = (const RBX::ChangeHistoryService::Item **)ptr;
    }
    v1 = (const RBX::ChangeHistoryService::Item **)ptr;
    v2 = v6;
  }
  if ( v2 != v1 )
  {
    v4 = 0;
    do
    {
      RBX::ChangeHistoryService::Item::unplay_CFrame(v1[v4++]);
      v1 = (const RBX::ChangeHistoryService::Item **)ptr;
    }
    while ( v4 < ((char *)v6 - (_BYTE *)ptr) >> 3 );
  }
  RBX::ChangeHistoryService::Waypoint::selectModifiedParts(this, 0);
  if ( ptr )
  {
    v6 = (const RBX::ChangeHistoryService::Item **)ptr;
    operator delete(ptr);
  }
}


// Address: 0x14b4790 | Name: _ZN3RBX20ChangeHistoryService4playEv
void __fastcall RBX::ChangeHistoryService::play(RBX::ChangeHistoryService *this)
{
  RBX::DataModel::LegacyLock v1; // [rsp+8h] [rbp-10h] BYREF

  RBX::DataModel::LegacyLock::LegacyLock(&v1, this->dataModel, Write);
  RBX::ChangeHistoryService::playLua(this);
  RBX::DataModel::LegacyLock::~LegacyLock(&v1);
}


// Address: 0x14b47e0 | Name: _ZN3RBX20ChangeHistoryService6unplayEv
void __fastcall RBX::ChangeHistoryService::unplay(RBX::ChangeHistoryService *this)
{
  RBX::DataModel::LegacyLock v1; // [rsp+8h] [rbp-10h] BYREF

  RBX::DataModel::LegacyLock::LegacyLock(&v1, this->dataModel, Write);
  RBX::ChangeHistoryService::unplayLua(this);
  RBX::DataModel::LegacyLock::~LegacyLock(&v1);
}


// Address: 0x14b4830 | Name: _ZN3RBX20ChangeHistoryService14setRunWaypointEv
void __fastcall RBX::ChangeHistoryService::setRunWaypoint(RBX::ChangeHistoryService *this)
{
  boost::shared_ptr<RBX::RunService>::element_type *px; // rax
  unsigned __int64 v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v5; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+10h] [rbp-28h] BYREF

  if ( RBX::ChangeHistoryService::runtimeUndoBehavior != Snapshot
    || (px = this->runService.px) == 0
    || px->runState != RBX::RunState::RS_RUNNING )
  {
    RBX::shared_from<RBX::Workspace>(&v5, *((RBX::Workspace **)this->dataModel + 99));
    instance = v5;
    v5 = 0;
    RBX::ChangeHistoryService::reportMissedPhysicsChanges(
      this,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &instance));
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
    {
      if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v4 = (volatile signed __int32 *)v5.pn.pi_;
    if ( v5.pn.pi_ )
    {
      if ( !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  RBX::ChangeHistoryService::setWaypoint(this, "Run");
}


// Address: 0x14b49a0 | Name: _ZN3RBX20ChangeHistoryService5resetEv
void __fastcall RBX::ChangeHistoryService::reset(RBX::ChangeHistoryService *this)
{
  RBX::DataModel::LegacyLock::Implementation *v1; // rax
  RBX::DataModel::LegacyLock v2[3]; // [rsp-8h] [rbp-18h] BYREF

  v2[0].implementation.px = v1;
  while ( this->unplayWaypoint.__ptr_ != this->runStartWaypoint.__ptr_ )
  {
    RBX::DataModel::LegacyLock::LegacyLock(v2, this->dataModel, Write);
    RBX::ChangeHistoryService::unplayLua(this);
    RBX::DataModel::LegacyLock::~LegacyLock(v2);
  }
  this->runStartWaypoint.__ptr_ = &this->waypoints.__end_;
}


// Address: 0x14b4a20 | Name: _Z22Class_getDescriptorPtrPN3RBX20ChangeHistoryServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ChangeHistoryService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A244D8;
  if ( !qword_2A244D8 )
  {
    if ( !(_BYTE)byte_2A24820 )
    {
      if ( __cxa_guard_acquire(&byte_2A24820) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A244E0,
          v2,
          "ChangeHistoryService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A24818._vptr$ICreator = (int (**)(void))&off_28BB0C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A244E8, &stru_2A24818);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ChangeHistoryService,true>::~ClassRegistrar,
          &unk_2A244E0,
          &dso_handle);
        __cxa_guard_release(&byte_2A24820);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A244E0;
    qword_2A244D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A244E0;
  }
  return result;
}


// Address: 0x14b4b80 | Name: _Z16Class_getNamePtrPN3RBX20ChangeHistoryServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ChangeHistoryService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A24828;
  if ( !qword_2A24828 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A24828 = (RBX::ChangeHistoryService *)result;
  }
  return result;
}


// Address: 0x14b4bb0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20ChangeHistoryService19RuntimeUndoBehaviorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ChangeHistoryService::RuntimeUndoBehavior>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton();
}


// Address: 0x14b4bc0 | Name: j__ZN3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20ChangeHistoryService19RuntimeUndoBehaviorEE9singletonEv();
}


// Address: 0x14b4d20 | Name: _ZNK3RBX20ChangeHistoryService4Item4playEv
void __fastcall RBX::ChangeHistoryService::Item::play(const RBX::ChangeHistoryService::Item *this)
{
  int v1; // r8d
  const RBX::ChangeHistoryService::Item *begin_node; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  __int64 p_pn; // rbp
  bool v7; // zf
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v9; // rcx
  const RBX::ChangeHistoryService::Item *v10; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rcx
  const RBX::ChangeHistoryService::Item *v12; // rax
  __int64 v13; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  _BYTE f[24]; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::list2<boost::_bi::value<const RBX::ChangeHistoryService::Item *>,boost::arg<1> > v16; // [rsp+20h] [rbp-38h] BYREF

  switch ( this->action )
  {
    case RBX::ChangeHistoryService::Item::Action::Create:
    case RBX::ChangeHistoryService::Item::Action::Replicate:
      begin_node = (const RBX::ChangeHistoryService::Item *)this->properties.__tree_.__begin_node_;
      p_pair1 = &this->properties.__tree_.__pair1_;
      *(_OWORD *)&f[8] = (unsigned __int64)RBX::ChangeHistoryService::Item::apply;
      v16.a1_.t_ = this;
      if ( begin_node != (const RBX::ChangeHistoryService::Item *)&this->properties.__tree_.__pair1_ )
      {
        do
        {
          *(_QWORD *)f = &begin_node->parent;
          boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService::Item const*>,boost::arg<1>>::operator()<boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,std::pair<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant> const&>,boost::_bi::list1<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Reflection::Variant> const&>>(
            &v16,
            (boost::_bi::type<void>)&f[8],
            (boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> &> *)f,
            0,
            v1);
          px = begin_node->instance.px;
          if ( px )
          {
            do
            {
              pi = (boost::detail::sp_counted_base *)px;
              px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
            }
            while ( px );
          }
          else
          {
            pi = begin_node->instance.pn.pi_;
            if ( (const RBX::ChangeHistoryService::Item *)pi->_vptr$sp_counted_base != begin_node )
            {
              p_pn = (__int64)&begin_node->instance.pn;
              do
              {
                pi = *(boost::detail::sp_counted_base **)(*(_QWORD *)p_pn + 16LL);
                v7 = pi->_vptr$sp_counted_base == *(int (***)(void))p_pn;
                p_pn = *(_QWORD *)p_pn + 16LL;
              }
              while ( !v7 );
            }
          }
          begin_node = (const RBX::ChangeHistoryService::Item *)pi;
        }
        while ( pi != (boost::detail::sp_counted_base *)p_pair1 );
      }
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
      if ( p_pair1->__value_.__left_ )
      {
        v9 = &this->properties.__tree_.__pair1_;
        do
        {
          if ( left[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&stru_2AAD540 )
            v9 = left;
          left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left[left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&stru_2AAD540].__value_.__left_;
        }
        while ( left );
        if ( v9 != p_pair1
          && v9[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&stru_2AAD540 )
        {
          goto LABEL_31;
        }
      }
      RBX::Instance::setParentInternal(this->instance.px, this->parent.px, 0);
      if ( this->propertiesDataSize.m_initialized )
        goto LABEL_32;
      break;
    case RBX::ChangeHistoryService::Item::Action::Change:
      v10 = (const RBX::ChangeHistoryService::Item *)this->properties.__tree_.__begin_node_;
      *(_OWORD *)&f[8] = (unsigned __int64)RBX::ChangeHistoryService::Item::apply;
      v16.a1_.t_ = this;
      if ( v10 != (const RBX::ChangeHistoryService::Item *)&this->properties.__tree_.__pair1_ )
      {
        do
        {
          *(_QWORD *)f = &v10->parent;
          boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService::Item const*>,boost::arg<1>>::operator()<boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,std::pair<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant> const&>,boost::_bi::list1<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Reflection::Variant> const&>>(
            &v16,
            (boost::_bi::type<void>)&f[8],
            (boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> &> *)f,
            0,
            v1);
          v11 = v10->instance.px;
          if ( v11 )
          {
            do
            {
              v12 = (const RBX::ChangeHistoryService::Item *)v11;
              v11 = (boost::shared_ptr<RBX::Instance>::element_type *)v11->_vptr$EventSource;
            }
            while ( v11 );
          }
          else
          {
            v12 = (const RBX::ChangeHistoryService::Item *)v10->instance.pn.pi_;
            if ( (const RBX::ChangeHistoryService::Item *)v12->changeHistory != v10 )
            {
              v13 = (__int64)&v10->instance.pn;
              do
              {
                v12 = *(const RBX::ChangeHistoryService::Item **)(*(_QWORD *)v13 + 16LL);
                v7 = v12->changeHistory == *(RBX::ChangeHistoryService **)v13;
                v13 = *(_QWORD *)v13 + 16LL;
              }
              while ( !v7 );
            }
          }
          v10 = v12;
        }
        while ( v12 != (const RBX::ChangeHistoryService::Item *)&this->properties.__tree_.__pair1_ );
      }
      if ( this->smoothClusterCells.table_.size_ )
      {
        for ( i = this->smoothClusterCells.table_.buckets_[this->smoothClusterCells.table_.bucket_count_].next_;
              i;
              i = i->next_ )
        {
          RBX::ChangeHistoryService::Item::applySmoothClusterData(
            this,
            (const RBX::Vector3int32 *)&i[2],
            (const std::string *)&i[4]);
        }
      }
LABEL_31:
      if ( this->propertiesDataSize.m_initialized )
LABEL_32:
        this->propertiesDataSize.m_initialized = 0;
      break;
    case RBX::ChangeHistoryService::Item::Action::Delete:
      RBX::Instance::setParentInternal(this->instance.px, 0, 0);
      break;
    default:
      return;
  }
}


// Address: 0x14b4f70 | Name: _ZNK3RBX20ChangeHistoryService4Item5applyERKNSt3__14pairIPKNS_10Reflection18PropertyDescriptorENS4_7VariantEEE
void __fastcall RBX::ChangeHistoryService::Item::apply(
        const RBX::ChangeHistoryService::Item *this,
        const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> *pair)
{
  RBX::Reflection::PropertyDescriptor *first; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi

  first = (RBX::Reflection::PropertyDescriptor *)pair->first;
  px = this->instance.px;
  if ( first != &stru_2AAD540 || !px->isParentLocked )
    (*((void (__fastcall **)(RBX::Reflection::PropertyDescriptor *, boost::shared_ptr<RBX::Instance>::element_type *, RBX::Reflection::Variant *))first->_vptr$Descriptor
     + 8))(
      first,
      px,
      &pair->second);
}


// Address: 0x14b4fa0 | Name: _ZNK3RBX20ChangeHistoryService4Item22applySmoothClusterDataERKNS_12Vector3int32ERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::ChangeHistoryService::Item::applySmoothClusterData(
        const RBX::ChangeHistoryService::Item *this,
        const RBX::Vector3int32 *chunkId,
        const std::string *cells)
{
  int x; // eax
  __int64 y; // rcx
  int v6; // r8d
  unsigned __int64 v7; // rdx
  size_t v8; // rdx
  const char *v9; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Voxel2::Region region; // [rsp+8h] [rbp-50h] BYREF
  RBX::Voxel2::Box box; // [rsp+20h] [rbp-38h] BYREF

  x = chunkId->x;
  y = (unsigned int)chunkId->y;
  v6 = 8 * chunkId->z;
  *(_QWORD *)&region.begin_.x = (y << 35) | (unsigned int)(8 * chunkId->x);
  region.begin_.z = v6;
  region.end_.y = 8 * y + 8;
  region.end_.x = 8 * x + 8;
  region.end_.z = v6 + 8;
  RBX::Voxel2::Box::Box(&box, 8);
  v7 = *(unsigned __int8 *)cells;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)cells + 1);
    v9 = (const char *)*((_QWORD *)cells + 2);
  }
  else
  {
    v9 = (char *)cells + 1;
    v8 = v7 >> 1;
  }
  RBX::Voxel2::Box::deserialize(&box, v9, v8);
  RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)this->changeHistory->megaClusterInstance.px + 50), &region, &box, 0);
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ && !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x14b50d0 | Name: _ZN3RBX20ChangeHistoryService8WaypointD2Ev
void __fastcall RBX::ChangeHistoryService::Waypoint::~Waypoint(RBX::ChangeHistoryService::Waypoint *this)
{
  volatile signed __int32 *v1; // rbx
  _QWORD *v2; // r15
  __int64 v3; // r12
  char *v4; // rbx

  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v3 = *((_QWORD *)this + 1);
      v4 = (char *)v2[v3];
      do
      {
        v2[v3] = *(_QWORD *)v4;
        RBX::ChangeHistoryService::Item::~Item((RBX::ChangeHistoryService::Item *)(v4 + 24));
        operator delete(v4);
        --*((_QWORD *)this + 2);
        v4 = (char *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 5);
    }
    operator delete(v2);
    *((_OWORD *)this + 2) = 0;
  }
}


// Address: 0x14b5180 | Name: _ZN3RBX20ChangeHistoryService8Waypoint6absorbEPKS1_
void __fastcall RBX::ChangeHistoryService::Waypoint::absorb(
        RBX::ChangeHistoryService::Waypoint *this,
        const RBX::ChangeHistoryService::Waypoint *next)
{
  _QWORD *v3; // rdi
  unsigned __int64 v4; // r13
  __int64 v5; // r15
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 *v10; // rdi
  __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::value_type *v12; // rbx
  int v13; // eax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type v14; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+8h] [rbp-40h] BYREF
  _BYTE *v16; // [rsp+10h] [rbp-38h]

  RBX::ChangeHistoryService::Waypoint::getItemsOrdered((RBX::ChangeHistoryService::Waypoint *)&ptr);
  v3 = ptr;
  if ( v16 != ptr )
  {
    v4 = 0;
    do
    {
      v5 = v3[v4];
      v6 = *(_QWORD *)(v5 + 8);
      if ( *((_QWORD *)this + 2) )
      {
        v7 = (21
            * ((265
              * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21))
                 ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v8 = 2147483649u * v7;
        v9 = *((_QWORD *)this + 1) - 1LL;
        v10 = *(__int64 **)(*((_QWORD *)this + 5) + 8 * (v9 & v8));
        if ( v10 )
        {
          while ( 1 )
          {
            v10 = (__int64 *)*v10;
            if ( !v10 )
              break;
            v11 = v10[1];
            if ( v11 == v8 )
            {
              if ( v10[2] == v6 )
              {
                if ( *(_DWORD *)(v5 + 24) == 3 )
                {
                  v14 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type *)(v5 + 8);
                  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::ChangeHistoryService::Item>>,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::erase_key(
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)this,
                    &v14);
                }
                else
                {
                  RBX::ChangeHistoryService::Item::absorb(
                    (RBX::ChangeHistoryService::Item *)(v10 + 3),
                    (const RBX::ChangeHistoryService::Item *)v5);
                }
                goto LABEL_11;
              }
            }
            else if ( (v9 & v11) != (v9 & v8) )
            {
              break;
            }
          }
        }
      }
      v14 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type *)(v5 + 8);
      v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::ChangeHistoryService::Item>>,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)this,
              &v14);
      RBX::ChangeHistoryService::Item::operator=(&v12->second, (const RBX::ChangeHistoryService::Item *)v5);
      v13 = *((_DWORD *)this + 12) + 1;
      *((_DWORD *)this + 12) = v13;
      v12->second.order = v13;
LABEL_11:
      ++v4;
      v3 = ptr;
    }
    while ( v4 < (v16 - (_BYTE *)ptr) >> 3 );
  }
  if ( v3 )
  {
    v16 = v3;
    operator delete(v3);
  }
}


// Address: 0x14b5640 | Name: _ZN22ChangeHistoryStatsItem6createERN3RBX20ChangeHistoryServiceE
RBX::Instance **__fastcall ChangeHistoryStatsItem::create(RBX::Instance **a1, RBX::ChangeHistoryService *service)
{
  RBX::Instance *v3; // rsi
  volatile signed __int32 *v4; // rbx
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Instance *v6; // rsi
  volatile signed __int32 *v7; // rbx
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<int> v10; // [rsp+8h] [rbp-80h] BYREF
  boost::function0<int> v11; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-40h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp-38h]
  _BYTE v14[8]; // [rsp+58h] [rbp-30h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp-28h]

  RBX::Creatable<RBX::Instance>::create<ChangeHistoryStatsItem>();
  v3 = *a1;
  *(_OWORD *)&v11.functor.obj_ptr = (unsigned __int64)RBX::ChangeHistoryService::getWaypointDataSize;
  v11.functor.bound_memfunc_ptr.obj_ptr = service;
  v11.vtable = (boost::detail::function::vtable_base *)((char *)off_28BB098 + 1);
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v14, v3, "Data Size", &v11);
  v4 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  if ( v11.vtable )
  {
    if ( ((__int64)v11.vtable & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v11.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&v11.functor, &v11.functor, 2);
    }
    v11.vtable = 0;
  }
  v6 = *a1;
  *(_OWORD *)&v10.functor.obj_ptr = (unsigned __int64)RBX::ChangeHistoryService::getWaypointCount;
  v10.functor.bound_memfunc_ptr.obj_ptr = service;
  v10.vtable = (boost::detail::function::vtable_base *)((char *)off_28BB098 + 1);
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v12, v6, "Stack Size", &v10);
  v7 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( v10.vtable )
  {
    if ( ((__int64)v10.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v10.functor, &v10.functor, 2);
    }
    v10.vtable = 0;
  }
  return a1;
}


// Address: 0x14b5870 | Name: _ZN3RBX20ChangeHistoryService8Waypoint7getItemERKN5boost10shared_ptrINS_8InstanceEEE
RBX::ChangeHistoryService::Item *__fastcall RBX::ChangeHistoryService::Waypoint::getItem(
        RBX::ChangeHistoryService::Waypoint *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 **v7; // rdi
  __int64 *i; // rbx
  __int64 v9; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::value_type *v10; // r12
  RBX::ChangeHistoryService *v11; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rax
  boost::detail::sp_counted_base *pi; // r15
  int v14; // eax
  RBX::ChangeHistoryService::Item *p_second; // rbx
  RBX::ChangeHistoryService::Item k; // [rsp+8h] [rbp-B0h] BYREF

  px = instance->px;
  if ( *((_QWORD *)this + 2) )
  {
    v4 = (21
        * ((265
          * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
           ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v5 = 2147483649u * v4;
    v6 = *((_QWORD *)this + 1) - 1LL;
    v7 = *(__int64 ***)(*((_QWORD *)this + 5) + 8 * (v6 & v5));
    if ( v7 )
    {
      for ( i = *v7; i; i = (__int64 *)*i )
      {
        v9 = i[1];
        if ( v9 == v5 )
        {
          if ( (boost::shared_ptr<RBX::Instance>::element_type *)i[2] == px )
            return (RBX::ChangeHistoryService::Item *)(i + 3);
        }
        else if ( (v6 & v9) != (v6 & v5) )
        {
          break;
        }
      }
    }
  }
  k.changeHistory = (RBX::ChangeHistoryService *)instance->px;
  v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::ChangeHistoryService::Item>>,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::ChangeHistoryService::Item> >,RBX::Instance *,RBX::ChangeHistoryService::Item,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)this,
          &k.changeHistory);
  p_second = &v10->second;
  v11 = (RBX::ChangeHistoryService *)*((_QWORD *)this + 9);
  v12 = instance->px;
  pi = instance->pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    k.changeHistory = v11;
    k.instance.px = v12;
    k.instance.pn.pi_ = pi;
    _InterlockedAdd(&pi->use_count_, 1u);
  }
  else
  {
    k.changeHistory = (RBX::ChangeHistoryService *)*((_QWORD *)this + 9);
    k.instance.px = v12;
    k.instance.pn.pi_ = 0;
  }
  k.action = RBX::ChangeHistoryService::Item::Action::None;
  k.parent = 0;
  memset(&k.properties.__tree_.__pair1_, 0, 17);
  k.properties.__tree_.__begin_node_ = &k.properties.__tree_.__pair1_.__value_;
  *(_OWORD *)&k.smoothClusterCells.table_.bucket_count_ = 0x10u;
  k.smoothClusterCells.table_.mlf_ = 1.0;
  k.smoothClusterCellsDataSize.m_initialized = 0;
  memset(&k.smoothClusterCells.table_.max_load_, 0, 21);
  RBX::ChangeHistoryService::Item::operator=(p_second, &k);
  RBX::ChangeHistoryService::Item::~Item(&k);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v14 = *((_DWORD *)this + 12) + 1;
  *((_DWORD *)this + 12) = v14;
  v10->second.order = v14;
  return p_second;
}


// Address: 0x14b5aa0 | Name: _ZN3RBX20ChangeHistoryService4Item12recordCreateEv
void __fastcall RBX::ChangeHistoryService::Item::recordCreate(RBX::ChangeHistoryService::Item *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rcx
  const RBX::Reflection::PropertyDescriptor **v3; // rbx
  const RBX::Reflection::PropertyDescriptor **v4; // r14
  boost::shared_ptr<RBX::Instance> v5; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v7; // r14
  boost::shared_ptr<RBX::Instance> v8; // [rsp+0h] [rbp-38h] BYREF

  px = this->instance.px;
  descriptor = px->descriptor;
  v3 = (const RBX::Reflection::PropertyDescriptor **)*((_QWORD *)descriptor + 5);
  v4 = (const RBX::Reflection::PropertyDescriptor **)*((_QWORD *)descriptor + 6);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v3 != &stru_2AAD540 )
        RBX::ChangeHistoryService::Item::addValue(this, *v3);
      ++v3;
    }
    while ( v4 != v3 );
    px = this->instance.px;
  }
  RBX::shared_from<RBX::Instance>(&v8.px, px->parent);
  v5 = v8;
  v8 = 0;
  pi = this->parent.pn.pi_;
  this->parent = v5;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v7 = (volatile signed __int32 *)v8.pn.pi_;
  if ( v8.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  this->action = 3 * (RBX::Security::Context::current().identity.type == RBX::Security::Identities::Replicator_) + 1;
  if ( this->propertiesDataSize.m_initialized )
    this->propertiesDataSize.m_initialized = 0;
}


// Address: 0x14b5ba0 | Name: _ZN3RBX20ChangeHistoryService4Item20addSmoothClusterDataEPKNS_6Voxel24GridE
void __fastcall RBX::ChangeHistoryService::Item::addSmoothClusterData(
        RBX::ChangeHistoryService::Item *this,
        const RBX::Voxel2::Grid *grid)
{
  char *v2; // rdx
  __int64 v3; // r13
  unsigned __int64 v4; // rbx
  void *ptr; // [rsp+8h] [rbp-40h] BYREF
  _BYTE *v6; // [rsp+10h] [rbp-38h]

  if ( grid && *((_QWORD *)grid + 2) )
  {
    RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&ptr);
    v2 = (char *)ptr;
    if ( v6 != ptr )
    {
      v3 = 0;
      v4 = 0;
      do
      {
        RBX::ChangeHistoryService::Item::addSmoothClusterRegion(this, grid, (const RBX::Voxel2::Region *)&v2[v3], 1);
        ++v4;
        v2 = (char *)ptr;
        v3 += 24;
      }
      while ( v4 < 0xAAAAAAAAAAAAAAABLL * ((v6 - (_BYTE *)ptr) >> 3) );
    }
    if ( this->smoothClusterCellsDataSize.m_initialized )
      this->smoothClusterCellsDataSize.m_initialized = 0;
    if ( v2 )
    {
      v6 = v2;
      operator delete(v2);
    }
  }
}


// Address: 0x14b5c80 | Name: _ZN3RBX20ChangeHistoryService4Item23updateSmoothClusterDataERKNS_12Vector3int32EPKNS_6Voxel24GridE
void __fastcall RBX::ChangeHistoryService::Item::updateSmoothClusterData(
        RBX::ChangeHistoryService::Item *this,
        const RBX::Vector3int32 *chunkId,
        const RBX::Voxel2::Grid *grid)
{
  int x; // r9d
  __int64 y; // rcx
  int v5; // r8d
  std::string *v6; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Voxel2::Region v8; // [rsp+0h] [rbp-48h] BYREF
  RBX::Voxel2::Box v9; // [rsp+18h] [rbp-30h] BYREF

  x = chunkId->x;
  y = (unsigned int)chunkId->y;
  v5 = 8 * chunkId->z;
  *(_QWORD *)&v8.begin_.x = (y << 35) | (unsigned int)(8 * chunkId->x);
  v8.begin_.z = v5;
  v8.end_.y = 8 * y + 8;
  v8.end_.x = 8 * x + 8;
  v8.end_.z = v5 + 8;
  RBX::Voxel2::Grid::read(&v9, grid, &v8, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v6 = (std::string *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,std::string>>,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                                 &this->smoothClusterCells.table_,
                                 chunkId)
                     + 16);
  RBX::Voxel2::Box::serialize(&v9, v6);
  if ( this->smoothClusterCellsDataSize.m_initialized )
    this->smoothClusterCellsDataSize.m_initialized = 0;
  pi = v9.data.pn.pi_;
  if ( v9.data.pn.pi_ && !_InterlockedSub(&v9.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x14b5da0 | Name: _ZN3RBX20ChangeHistoryService4Item22addSmoothClusterRegionEPKNS_6Voxel24GridERKNS2_6RegionEb
void __fastcall RBX::ChangeHistoryService::Item::addSmoothClusterRegion(
        RBX::ChangeHistoryService::Item *this,
        const RBX::Voxel2::Grid *grid,
        const RBX::Voxel2::Region *region,
        bool ignoreEmpty)
{
  int z; // eax
  int x; // r15d
  int y; // r12d
  int v9; // edx
  __int64 v10; // rbp
  std::string *v11; // rsi
  boost::detail::sp_counted_base *pi; // rbp
  int v13; // [rsp+4h] [rbp-A4h]
  RBX::Voxel2::IdRange::const_iterator v14; // [rsp+8h] [rbp-A0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *p_table; // [rsp+20h] [rbp-88h]
  RBX::Voxel2::IdRange v16; // [rsp+28h] [rbp-80h] BYREF
  RBX::Voxel2::Region v17; // [rsp+40h] [rbp-68h] BYREF
  RBX::Voxel2::Box v18; // [rsp+58h] [rbp-50h] BYREF

  RBX::Voxel2::Region::getChunkIds(&v16, region, 3u);
  v14.parent = &v16;
  v14.position = v16.begin_;
  z = v16.begin_.z;
  x = v16.end_.x;
  y = v16.end_.y;
  v13 = v16.end_.z;
  p_table = &this->smoothClusterCells.table_;
  v9 = v16.begin_.x;
  v10 = (unsigned int)v16.begin_.y;
  if ( v16.begin_.x == v16.end_.x )
    goto LABEL_4;
  do
  {
    do
    {
      *(_QWORD *)&v17.begin_.x = (v10 << 35) | (unsigned int)(8 * v9);
      v17.begin_.z = 8 * z;
      v17.end_.y = 8 * v10 + 8;
      v17.end_.x = 8 * v9 + 8;
      v17.end_.z = 8 * z + 8;
      RBX::Voxel2::Grid::read(&v18, grid, &v17, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
      if ( v18.data.px || !ignoreEmpty )
      {
        v11 = (std::string *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,std::string>>,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                                        p_table,
                                        &v14.position)
                            + 16);
        RBX::Voxel2::Box::serialize(&v18, v11);
        this->action = RBX::ChangeHistoryService::Item::Action::Change;
      }
      pi = v18.data.pn.pi_;
      if ( v18.data.pn.pi_ )
      {
        if ( !_InterlockedSub(&v18.data.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      RBX::Voxel2::IdRange::const_iterator::operator++(&v14);
      v9 = v14.position.x;
      v10 = (unsigned int)v14.position.y;
      z = v14.position.z;
    }
    while ( v14.position.x != x );
LABEL_4:
    ;
  }
  while ( (_DWORD)v10 != y || z != v13 );
  if ( this->smoothClusterCellsDataSize.m_initialized )
    this->smoothClusterCellsDataSize.m_initialized = 0;
}


// Address: 0x14b5f80 | Name: _ZN3RBX20ChangeHistoryService4Item14recordPropertyEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ChangeHistoryService::Item::recordProperty(
        RBX::ChangeHistoryService::Item *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  RBX::ChangeHistoryService::Item::Action action; // eax
  boost::shared_ptr<RBX::Instance> v3; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *value; // r14
  boost::shared_ptr<RBX::Instance> v6; // xmm0
  boost::detail::sp_counted_base *v7; // r14
  volatile signed __int32 *v8; // r14
  std::__tree_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-40h] BYREF
  std::tuple<const RBX::Reflection::PropertyDescriptor *const &> v11[2]; // [rsp+10h] [rbp-38h] BYREF
  RBX::Reflection::PropertyDescriptor *__k[4]; // [rsp+28h] [rbp-20h] BYREF

  __k[0] = (RBX::Reflection::PropertyDescriptor *)descriptor;
  RBX::ChangeHistoryService::Item::addValue(this, descriptor);
  action = this->action;
  if ( action == RBX::ChangeHistoryService::Item::Action::Create
    || action == RBX::ChangeHistoryService::Item::Action::Replicate )
  {
    if ( descriptor == &stru_2AAD540 )
    {
      RBX::shared_from<RBX::Instance>(
        (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v11,
        this->instance.px->parent);
      v3 = *(boost::shared_ptr<RBX::Instance> *)&v11[0].__base_.__value_;
      *(_OWORD *)&v11[0].__base_.__value_ = 0;
      pi = this->parent.pn.pi_;
      this->parent = v3;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      value = (volatile signed __int32 *)v11[1].__base_.__value_;
      if ( v11[1].__base_.__value_ )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v11[1].__base_.__value_ + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)value + 16LL))(value);
          if ( !_InterlockedSub(value + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)value + 24LL))(value);
        }
      }
    }
  }
  else
  {
    this->action = RBX::ChangeHistoryService::Item::Action::Change;
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v11,
      this->instance.px->parent);
    v6 = *(boost::shared_ptr<RBX::Instance> *)&v11[0].__base_.__value_;
    *(_OWORD *)&v11[0].__base_.__value_ = 0;
    v7 = this->parent.pn.pi_;
    this->parent = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    v8 = (volatile signed __int32 *)v11[1].__base_.__value_;
    if ( v11[1].__base_.__value_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v11[1].__base_.__value_ + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( __k[0] == &stru_2AAD540 )
    {
      v11[0].__base_.__value_ = (const RBX::Reflection::PropertyDescriptor *const *)__k;
      ptr = std::__tree<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__map_value_compare<RBX::Reflection::PropertyDescriptor const*,std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::less<RBX::Reflection::PropertyDescriptor const*>,true>,std::allocator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>>>::__emplace_unique_key_args<RBX::Reflection::PropertyDescriptor const*,std::piecewise_construct_t const&,std::tuple<RBX::Reflection::PropertyDescriptor const* const&>,std::tuple<>>(
              &this->properties.__tree_,
              (const RBX::Reflection::PropertyDescriptor *const *)__k,
              &stru_4EF52D,
              v11,
              &__args).first.__ptr_;
      ptr[5].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>>(
        (rbx::placement_any<RBX::Reflection::Variant::Storage> *)&ptr[6],
        &this->parent);
    }
  }
  if ( this->propertiesDataSize.m_initialized )
    this->propertiesDataSize.m_initialized = 0;
}


// Address: 0x14b6150 | Name: _ZN3RBX20ChangeHistoryService4Item12recordDeleteEv
void __fastcall RBX::ChangeHistoryService::Item::recordDelete(RBX::ChangeHistoryService::Item *this)
{
  boost::detail::sp_counted_base *pi; // r14
  bool v2; // zf
  RBX::ChangeHistoryService::Item::Action v3; // eax

  pi = this->parent.pn.pi_;
  this->parent = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  std::__tree<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__map_value_compare<RBX::Reflection::PropertyDescriptor const*,std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::less<RBX::Reflection::PropertyDescriptor const*>,true>,std::allocator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>>>::destroy(
    &this->properties.__tree_,
    (std::__tree<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__map_value_compare<const RBX::Reflection::PropertyDescriptor *,std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::less<const RBX::Reflection::PropertyDescriptor *>,true>,std::allocator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> > >::__node_pointer)this->properties.__tree_.__pair1_.__value_.__left_);
  this->properties.__tree_.__begin_node_ = &this->properties.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->properties.__tree_.__pair1_.__value_.__left_ = 0;
  v2 = !this->propertiesDataSize.m_initialized;
  this->propertiesDataSize.m_storage = 0;
  if ( v2 )
    this->propertiesDataSize.m_initialized = 1;
  v3 = RBX::ChangeHistoryService::Item::Action::None;
  if ( this->action != RBX::ChangeHistoryService::Item::Action::Create )
    v3 = 3 * (RBX::Security::Context::current().identity.type != RBX::Security::Identities::Replicator_);
  this->action = v3;
}


// Address: 0x14b61f0 | Name: _ZNK3RBX20ChangeHistoryService8Waypoint15getItemsOrderedEv
RBX::ChangeHistoryService::Waypoint *__fastcall RBX::ChangeHistoryService::Waypoint::getItemsOrdered(
        RBX::ChangeHistoryService::Waypoint *this,
        _QWORD *a2)
{
  __int64 *i; // rbx
  _QWORD *v3; // rcx
  RBX::ChangeHistoryService::Waypoint::ItemOrderComparator v5; // [rsp+0h] [rbp-28h] BYREF
  RBX::ChangeHistoryService::Item *__x; // [rsp+8h] [rbp-20h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::vector<RBX::ChangeHistoryService::Item const*>::reserve(this, a2[2]);
  if ( a2[2] )
  {
    for ( i = *(__int64 **)(a2[5] + 8LL * a2[1]); i; i = (__int64 *)*i )
    {
      __x = (RBX::ChangeHistoryService::Item *)(i + 3);
      v3 = (_QWORD *)*((_QWORD *)this + 1);
      if ( (unsigned __int64)v3 >= *((_QWORD *)this + 2) )
      {
        std::vector<RBX::ChangeHistoryService::Item const*>::__push_back_slow_path<RBX::ChangeHistoryService::Item const*>(
          this,
          (const RBX::ChangeHistoryService::Item **)&__x);
      }
      else
      {
        *v3 = i + 3;
        *((_QWORD *)this + 1) += 8LL;
      }
    }
  }
  std::__sort<RBX::ChangeHistoryService::Waypoint::ItemOrderComparator &,RBX::ChangeHistoryService::Item const**>(
    *(const RBX::ChangeHistoryService::Item ***)this,
    *((const RBX::ChangeHistoryService::Item ***)this + 1),
    &v5);
  return this;
}


// Address: 0x14b62b0 | Name: _ZNK3RBX20ChangeHistoryService4Item6unplayEv
void __fastcall RBX::ChangeHistoryService::Item::unplay(const RBX::ChangeHistoryService::Item *this)
{
  RBX::ChangeHistoryService::Item::Action action; // eax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v6; // r15
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::PropDescriptor<RBX::Script,RBX::ProtectedString> *v8; // r15

  action = this->action;
  if ( action == RBX::ChangeHistoryService::Item::Action::Create )
  {
    px = this->instance.px;
    pi = this->instance.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( !px )
      goto LABEL_21;
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = &RBX::Script::prop_EmbeddedSourceCode;
      if ( !pi )
        goto LABEL_22;
      goto LABEL_18;
    }
    v6 = px->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                            + 364) )
    {
      v8 = (const RBX::Reflection::PropDescriptor<RBX::Script,RBX::ProtectedString> *)&RBX::ModuleScript::prop_Source;
      if ( !pi )
        goto LABEL_22;
    }
    else
    {
LABEL_21:
      v8 = 0;
      if ( !pi )
        goto LABEL_22;
    }
LABEL_18:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
LABEL_22:
    if ( v8 )
      RBX::ChangeHistoryService::Item::recordProperty((RBX::ChangeHistoryService::Item *)this, v8);
    RBX::Instance::setParentInternal(this->instance.px, 0, 0);
    if ( this->propertiesDataSize.m_initialized )
      goto LABEL_6;
    goto LABEL_7;
  }
  if ( action == RBX::ChangeHistoryService::Item::Action::Change )
  {
    RBX::ChangeHistoryService::Item::unplayChange(this);
    if ( this->propertiesDataSize.m_initialized )
LABEL_6:
      this->propertiesDataSize.m_initialized = 0;
  }
  else
  {
    if ( action == RBX::ChangeHistoryService::Item::Action::Delete )
      RBX::ChangeHistoryService::Item::unplayDelete(this);
    if ( this->propertiesDataSize.m_initialized )
      goto LABEL_6;
  }
LABEL_7:
  if ( this->smoothClusterCellsDataSize.m_initialized )
    this->smoothClusterCellsDataSize.m_initialized = 0;
}


// Address: 0x14b6430 | Name: _ZNK3RBX20ChangeHistoryService4Item13unplay_CFrameEv
void __fastcall RBX::ChangeHistoryService::Item::unplay_CFrame(const RBX::ChangeHistoryService::Item *this)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  void (__fastcall **v3)(_QWORD, _QWORD, _QWORD); // rax
  const rbx::implementation::type_holder *v4; // rax
  std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> pair; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v6; // [rsp+80h] [rbp-18h]

  v6 = __readfsqword(0x28u);
  left = this->properties.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->properties.__tree_.__pair1_;
    do
    {
      if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&stru_2A5DB78 )
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&stru_2A5DB78));
    }
    while ( left );
    if ( p_pair1 != &this->properties.__tree_.__pair1_
      && p_pair1[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&stru_2A5DB78 )
    {
      pair.first = (const RBX::Reflection::PropertyDescriptor *)p_pair1[4].__value_.__left_;
      pair.second._type = (const RBX::Reflection::Type *)p_pair1[5].__value_.__left_;
      pair.second.value.holder = 0;
      v3 = (void (__fastcall **)(_QWORD, _QWORD, _QWORD))p_pair1[6].__value_.__left_;
      if ( v3 )
      {
        (*v3)(&p_pair1[7], pair.second.value.data, &stru_2A5DB78);
        v4 = (const rbx::implementation::type_holder *)p_pair1[6].__value_.__left_;
      }
      else
      {
        v4 = 0;
      }
      pair.second.value.holder = v4;
      RBX::ChangeHistoryService::Item::unplayProperty(this, &pair);
      if ( pair.second.value.holder )
        pair.second.value.holder->destruct(pair.second.value.data);
    }
  }
  if ( this->propertiesDataSize.m_initialized )
    this->propertiesDataSize.m_initialized = 0;
}


// Address: 0x14b7040 | Name: _ZN3RBX20ChangeHistoryService4ItemD2Ev
void __fastcall RBX::ChangeHistoryService::Item::~Item(RBX::ChangeHistoryService::Item *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v5; // rbx

  if ( this->smoothClusterCellsDataSize.m_initialized )
    this->smoothClusterCellsDataSize.m_initialized = 0;
  if ( this->propertiesDataSize.m_initialized )
    this->propertiesDataSize.m_initialized = 0;
  buckets = this->smoothClusterCells.table_.buckets_;
  if ( buckets )
  {
    if ( this->smoothClusterCells.table_.size_ )
    {
      bucket_count = this->smoothClusterCells.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[4].next_ & 1) != 0 )
          operator delete(next[6].next_);
        operator delete(next);
        --this->smoothClusterCells.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->smoothClusterCells.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->smoothClusterCells.table_.max_load_ = 0;
  }
  std::__tree<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__map_value_compare<RBX::Reflection::PropertyDescriptor const*,std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::less<RBX::Reflection::PropertyDescriptor const*>,true>,std::allocator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>>>::destroy(
    &this->properties.__tree_,
    (std::__tree<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__map_value_compare<const RBX::Reflection::PropertyDescriptor *,std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::less<const RBX::Reflection::PropertyDescriptor *>,true>,std::allocator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> > >::__node_pointer)this->properties.__tree_.__pair1_.__value_.__left_);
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
  v5 = this->instance.pn.pi_;
  if ( v5 && !_InterlockedSub(&v5->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


// Address: 0x14b71a0 | Name: _ZN3RBX20ChangeHistoryService4Item6absorbERKS1_
void __fastcall RBX::ChangeHistoryService::Item::absorb(
        RBX::ChangeHistoryService::Item *this,
        const RBX::ChangeHistoryService::Item *next)
{
  int v2; // r8d
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v5; // rbx
  const RBX::ChangeHistoryService::Item *begin_node; // r14
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rcx
  const RBX::ChangeHistoryService::Item *v8; // rax
  __int64 p_pn; // r14
  bool v10; // zf
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  char *v12; // rax
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  _BYTE f[24]; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService::Item *>,boost::arg<1> > v18; // [rsp+20h] [rbp-38h] BYREF

  px = next->parent.px;
  if ( px )
  {
    pi = next->parent.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    this->parent.px = px;
    v5 = this->parent.pn.pi_;
    this->parent.pn.pi_ = pi;
    if ( v5 )
    {
      if ( !_InterlockedSub(&v5->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
        if ( !_InterlockedSub(&v5->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      }
    }
  }
  begin_node = (const RBX::ChangeHistoryService::Item *)next->properties.__tree_.__begin_node_;
  *(_OWORD *)&f[8] = (unsigned __int64)RBX::ChangeHistoryService::Item::absorbProp;
  v18.a1_.t_ = this;
  if ( begin_node != (const RBX::ChangeHistoryService::Item *)&next->properties.__tree_.__pair1_ )
  {
    do
    {
      *(_QWORD *)f = &begin_node->parent;
      boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService::Item *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::ChangeHistoryService::Item,std::pair<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant> const&>,boost::_bi::list1<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Reflection::Variant> const&>>(
        &v18,
        (boost::_bi::type<void>)&f[8],
        (boost::_mfi::mf1<void,RBX::ChangeHistoryService::Item,const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> &> *)f,
        0,
        v2);
      v7 = begin_node->instance.px;
      if ( v7 )
      {
        do
        {
          v8 = (const RBX::ChangeHistoryService::Item *)v7;
          v7 = (boost::shared_ptr<RBX::Instance>::element_type *)v7->_vptr$EventSource;
        }
        while ( v7 );
      }
      else
      {
        v8 = (const RBX::ChangeHistoryService::Item *)begin_node->instance.pn.pi_;
        if ( (const RBX::ChangeHistoryService::Item *)v8->changeHistory != begin_node )
        {
          p_pn = (__int64)&begin_node->instance.pn;
          do
          {
            v8 = *(const RBX::ChangeHistoryService::Item **)(*(_QWORD *)p_pn + 16LL);
            v10 = v8->changeHistory == *(RBX::ChangeHistoryService **)p_pn;
            p_pn = *(_QWORD *)p_pn + 16LL;
          }
          while ( !v10 );
        }
      }
      begin_node = v8;
    }
    while ( v8 != (const RBX::ChangeHistoryService::Item *)&next->properties.__tree_.__pair1_ );
  }
  if ( next->smoothClusterCells.table_.size_ )
  {
    for ( i = next->smoothClusterCells.table_.buckets_[next->smoothClusterCells.table_.bucket_count_].next_; i; i = i->next_ )
    {
      v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,std::string>>,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                      &this->smoothClusterCells.table_,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,std::string > >,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&i[2]);
      std::string::operator=((soap *)(v12 + 16), (_DWORD)i + 32, v13, v14, v15, v16);
      this->action = RBX::ChangeHistoryService::Item::Action::Change;
    }
  }
  if ( this->propertiesDataSize.m_initialized )
    this->propertiesDataSize.m_initialized = 0;
  if ( this->smoothClusterCellsDataSize.m_initialized )
    this->smoothClusterCellsDataSize.m_initialized = 0;
}


// Address: 0x14b7340 | Name: _ZN3RBX20ChangeHistoryService4Item10absorbPropERKNSt3__14pairIPKNS_10Reflection18PropertyDescriptorENS4_7VariantEEE
void __fastcall RBX::ChangeHistoryService::Item::absorbProp(
        RBX::ChangeHistoryService::Item *this,
        const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> *pair)
{
  std::pair<std::__tree_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>,bool> v2; // rax
  std::__tree_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rbx
  std::tuple<> v4; // [rsp+0h] [rbp-28h] BYREF
  std::tuple<const RBX::Reflection::PropertyDescriptor *const &> __args; // [rsp+8h] [rbp-20h] BYREF

  __args.__base_.__value_ = &pair->first;
  v2 = std::__tree<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__map_value_compare<RBX::Reflection::PropertyDescriptor const*,std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::less<RBX::Reflection::PropertyDescriptor const*>,true>,std::allocator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>>>::__emplace_unique_key_args<RBX::Reflection::PropertyDescriptor const*,std::piecewise_construct_t const&,std::tuple<RBX::Reflection::PropertyDescriptor const* const&>,std::tuple<>>(
         &this->properties.__tree_,
         &pair->first,
         &stru_4EF52D,
         &__args,
         &v4);
  ptr = v2.first.__ptr_;
  v2.first.__ptr_[5].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)pair->second._type;
  if ( &pair->second != (RBX::Reflection::Variant *)&v2.first.__ptr_[5] )
  {
    v2.first.__ptr_ = v2.first.__ptr_[6].__left_;
    if ( v2.first.__ptr_ )
    {
      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> *, _QWORD))v2.first.__ptr_[2].__left_)(
        &ptr[7],
        pair,
        *(_QWORD *)&v2.second);
      ptr[6].__left_ = 0;
    }
    v2.first.__ptr_ = (std::__tree_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer)pair->second.value.holder;
    if ( v2.first.__ptr_ )
    {
      ((void (__fastcall *)(char *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))v2.first.__ptr_->__left_)(
        pair->second.value.data,
        &ptr[7],
        *(_QWORD *)&v2.second);
      ptr[6].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)pair->second.value.holder;
    }
  }
}


// Address: 0x14b7af0 | Name: _ZN3RBX20ChangeHistoryService4ItemaSERKS1_
RBX::ChangeHistoryService::Item *__fastcall RBX::ChangeHistoryService::Item::operator=(
        RBX::ChangeHistoryService::Item *this,
        const RBX::ChangeHistoryService::Item *a2)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v5; // rcx
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *v7; // r15
  boost::unordered::detail::false_type v8; // dl
  bool m_initialized; // al
  bool v10; // al

  this->changeHistory = a2->changeHistory;
  px = a2->instance.px;
  pi = a2->instance.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->instance.px = px;
  v4 = this->instance.pn.pi_;
  this->instance.pn.pi_ = pi;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  this->action = a2->action;
  v5 = a2->parent.px;
  v6 = a2->parent.pn.pi_;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  this->parent.px = v5;
  v7 = this->parent.pn.pi_;
  this->parent.pn.pi_ = v6;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  if ( this != a2 )
  {
    std::__tree<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__map_value_compare<RBX::Reflection::PropertyDescriptor const*,std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::less<RBX::Reflection::PropertyDescriptor const*>,true>,std::allocator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,void *> *,long>>(
      &this->properties.__tree_,
      (std::__tree_const_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>)a2->properties.__tree_.__begin_node_,
      (std::__tree_const_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>)&a2->properties.__tree_.__pair1_);
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,std::string>>,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::assign(
      &this->smoothClusterCells.table_,
      &a2->smoothClusterCells.table_,
      v8);
  }
  this->order = a2->order;
  m_initialized = a2->propertiesDataSize.m_initialized;
  if ( this->propertiesDataSize.m_initialized )
  {
    if ( m_initialized )
      this->propertiesDataSize.m_storage = a2->propertiesDataSize.m_storage;
    else
      this->propertiesDataSize.m_initialized = 0;
  }
  else if ( m_initialized )
  {
    this->propertiesDataSize.m_storage = a2->propertiesDataSize.m_storage;
    this->propertiesDataSize.m_initialized = 1;
  }
  v10 = a2->smoothClusterCellsDataSize.m_initialized;
  if ( this->smoothClusterCellsDataSize.m_initialized )
  {
    if ( v10 )
      this->smoothClusterCellsDataSize.m_storage = a2->smoothClusterCellsDataSize.m_storage;
    else
      this->smoothClusterCellsDataSize.m_initialized = 0;
  }
  else if ( v10 )
  {
    this->smoothClusterCellsDataSize.m_storage = a2->smoothClusterCellsDataSize.m_storage;
    this->smoothClusterCellsDataSize.m_initialized = 1;
  }
  return this;
}


// Address: 0x14b8b10 | Name: _ZNK3RBX20ChangeHistoryService4Item15computeDataSizeEv
int __fastcall RBX::ChangeHistoryService::Item::computeDataSize(const RBX::ChangeHistoryService::Item *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdx
  __int64 v2; // rcx
  const RBX::ChangeHistoryService::Item *begin_node; // rbx
  int v4; // eax
  const RBX::ChangeHistoryService::Item *pi; // rax
  __int64 p_pn; // rbx
  bool v7; // zf
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::optional_detail::optional_base<unsigned int>::storage_type v10; // edx
  unsigned __int64 next_low; // rsi
  unsigned __int64 v12; // rsi
  _QWORD v13[5]; // [rsp+0h] [rbp-28h] BYREF

  LOBYTE(v2) = 1;
  if ( !this->propertiesDataSize.m_initialized )
  {
    this->propertiesDataSize.m_storage = 0;
    this->propertiesDataSize.m_initialized = 1;
    begin_node = (const RBX::ChangeHistoryService::Item *)this->properties.__tree_.__begin_node_;
    if ( begin_node != (const RBX::ChangeHistoryService::Item *)&this->properties.__tree_.__pair1_ )
    {
      do
      {
        v4 = (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *, boost::shared_ptr<RBX::Instance>::element_type *, boost::shared_ptr<RBX::Instance>::element_type *, __int64))begin_node->parent.px->_vptr$EventSource
              + 11))(
               begin_node->parent.px,
               this->instance.px,
               px,
               v2);
        LOBYTE(v2) = this->propertiesDataSize.m_initialized;
        if ( !(_BYTE)v2 )
        {
          std::logic_error::logic_error(
            (std::logic_error *)v13,
            "Attempted to access the value of an uninitialized optional object.");
          v13[0] = off_28BAEB8;
          boost::throw_exception<boost::bad_optional_access>((const boost::bad_optional_access *)v13);
        }
        *(_DWORD *)&this->propertiesDataSize.m_storage += v4;
        px = begin_node->instance.px;
        if ( px )
        {
          do
          {
            pi = (const RBX::ChangeHistoryService::Item *)px;
            px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
          }
          while ( px );
        }
        else
        {
          pi = (const RBX::ChangeHistoryService::Item *)begin_node->instance.pn.pi_;
          if ( (const RBX::ChangeHistoryService::Item *)pi->changeHistory != begin_node )
          {
            p_pn = (__int64)&begin_node->instance.pn;
            do
            {
              px = *(boost::shared_ptr<RBX::Instance>::element_type **)p_pn;
              pi = *(const RBX::ChangeHistoryService::Item **)(*(_QWORD *)p_pn + 16LL);
              v7 = pi->changeHistory == *(RBX::ChangeHistoryService **)p_pn;
              p_pn = *(_QWORD *)p_pn + 16LL;
            }
            while ( !v7 );
          }
        }
        begin_node = pi;
      }
      while ( pi != (const RBX::ChangeHistoryService::Item *)&this->properties.__tree_.__pair1_ );
    }
  }
  if ( !this->smoothClusterCellsDataSize.m_initialized )
  {
    this->smoothClusterCellsDataSize.m_storage = 0;
    this->smoothClusterCellsDataSize.m_initialized = 1;
    if ( this->smoothClusterCells.table_.size_ )
    {
      next = this->smoothClusterCells.table_.buckets_[this->smoothClusterCells.table_.bucket_count_].next_;
      if ( next )
      {
        v10 = 0;
        do
        {
          next_low = LOBYTE(next[4].next_);
          if ( (next_low & 1) != 0 )
            v12 = (unsigned __int64)next[5].next_;
          else
            v12 = next_low >> 1;
          *(_DWORD *)&v10 += v12;
          this->smoothClusterCellsDataSize.m_storage = v10;
          next = next->next_;
        }
        while ( next );
      }
    }
  }
  return *(_DWORD *)&this->propertiesDataSize.m_storage + *(_DWORD *)&this->smoothClusterCellsDataSize.m_storage;
}


// Address: 0x14b94c0 | Name: _ZN22ChangeHistoryStatsItemC2Ev
void __fastcall ChangeHistoryStatsItem::ChangeHistoryStatsItem(ChangeHistoryStatsItem *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_28BAEE0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "ChangeHistory");
  v2[14] = 0;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14b95b0 | Name: _ZN22ChangeHistoryStatsItemD0Ev
void __fastcall ChangeHistoryStatsItem::~ChangeHistoryStatsItem(ChangeHistoryStatsItem *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x14b9800 | Name: _ZN3RBX20ChangeHistoryService4ItemaSEOS1_
RBX::ChangeHistoryService::Item *__fastcall RBX::ChangeHistoryService::Item::operator=(
        RBX::ChangeHistoryService::Item *this,
        RBX::ChangeHistoryService::Item *a2)
{
  boost::shared_ptr<RBX::Instance> instance; // xmm0
  boost::shared_ptr<RBX::Instance> v3; // xmm1
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::Instance> parent; // xmm0
  boost::detail::sp_counted_base *v6; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  boost::unordered::detail::true_type v8; // dl
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  unsigned __int64 value; // rcx
  bool m_initialized; // al
  bool v12; // al

  this->changeHistory = a2->changeHistory;
  instance = a2->instance;
  v3 = 0;
  a2->instance = 0;
  pi = this->instance.pn.pi_;
  this->instance = instance;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      v3 = 0;
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 3))(
          pi,
          *(double *)&instance.px,
          0.0);
        v3 = 0;
      }
    }
  }
  this->action = a2->action;
  parent = a2->parent;
  a2->parent = v3;
  v6 = this->parent.pn.pi_;
  this->parent = parent;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  p_pair1 = &this->properties.__tree_.__pair1_;
  std::__tree<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__map_value_compare<RBX::Reflection::PropertyDescriptor const*,std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::less<RBX::Reflection::PropertyDescriptor const*>,true>,std::allocator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>>>::destroy(
    &this->properties.__tree_,
    (std::__tree<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__map_value_compare<const RBX::Reflection::PropertyDescriptor *,std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::less<const RBX::Reflection::PropertyDescriptor *>,true>,std::allocator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> > >::__node_pointer)this->properties.__tree_.__pair1_.__value_.__left_);
  this->properties.__tree_.__begin_node_ = a2->properties.__tree_.__begin_node_;
  left = a2->properties.__tree_.__pair1_.__value_.__left_;
  this->properties.__tree_.__pair1_.__value_.__left_ = left;
  value = a2->properties.__tree_.__pair3_.__value_;
  this->properties.__tree_.__pair3_.__value_ = value;
  if ( value )
  {
    left->__parent_ = &p_pair1->__value_;
    a2->properties.__tree_.__begin_node_ = &a2->properties.__tree_.__pair1_.__value_;
    *(_OWORD *)&a2->properties.__tree_.__pair1_.__value_.__left_ = 0;
    if ( a2 == this )
      goto LABEL_12;
    goto LABEL_11;
  }
  this->properties.__tree_.__begin_node_ = &p_pair1->__value_;
  if ( a2 != this )
LABEL_11:
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,std::string>>,RBX::Vector3int32,std::string,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::move_assign(
      &this->smoothClusterCells.table_,
      &a2->smoothClusterCells.table_,
      v8);
LABEL_12:
  this->order = a2->order;
  m_initialized = a2->propertiesDataSize.m_initialized;
  if ( this->propertiesDataSize.m_initialized )
  {
    if ( m_initialized )
      this->propertiesDataSize.m_storage = a2->propertiesDataSize.m_storage;
    else
      this->propertiesDataSize.m_initialized = 0;
  }
  else if ( m_initialized )
  {
    this->propertiesDataSize.m_storage = a2->propertiesDataSize.m_storage;
    this->propertiesDataSize.m_initialized = 1;
  }
  v12 = a2->smoothClusterCellsDataSize.m_initialized;
  if ( this->smoothClusterCellsDataSize.m_initialized )
  {
    if ( v12 )
      this->smoothClusterCellsDataSize.m_storage = a2->smoothClusterCellsDataSize.m_storage;
    else
      this->smoothClusterCellsDataSize.m_initialized = 0;
  }
  else if ( v12 )
  {
    this->smoothClusterCellsDataSize.m_storage = a2->smoothClusterCellsDataSize.m_storage;
    this->smoothClusterCellsDataSize.m_initialized = 1;
  }
  return this;
}


// Address: 0x14b9a60 | Name: _ZN3RBX20ChangeHistoryService4Item8addValueERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ChangeHistoryService::Item::addValue(
        RBX::ChangeHistoryService::Item *this,
        const RBX::Reflection::PropertyDescriptor *propertyDescriptor)
{
  char v2; // al
  std::pair<std::__tree_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>,bool> v3; // rax
  std::__tree_iterator<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rbx
  std::__tree_node_base<void *> *v5; // rax
  std::tuple<> v6; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Reflection::PropertyDescriptor *__k; // [rsp+8h] [rbp-A0h] BYREF
  std::tuple<const RBX::Reflection::PropertyDescriptor *&&> __args; // [rsp+10h] [rbp-98h] BYREF
  std::__tree_node_base<void *> *v9; // [rsp+18h] [rbp-90h] BYREF
  std::__tree_node_base<void *> *v10; // [rsp+20h] [rbp-88h]
  _BYTE v11[96]; // [rsp+28h] [rbp-80h] BYREF
  unsigned __int64 v12; // [rsp+88h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *))propertyDescriptor->_vptr$Descriptor
        + 3))(propertyDescriptor) )
    return;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *))propertyDescriptor->_vptr$Descriptor
        + 4))(propertyDescriptor) )
    return;
  v2 = *((_BYTE *)&propertyDescriptor->security + 4);
  if ( (v2 & 0x10) == 0 || propertyDescriptor != &stru_2A8A630 && propertyDescriptor != &stru_2A5FE70 && (v2 & 4) == 0 )
    return;
  v9 = (std::__tree_node_base<void *> *)RBX::Reflection::Type::getSingleton<void>();
  v10 = 0;
  (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, boost::shared_ptr<RBX::Instance>::element_type *, std::__tree_node_base<void *> **))propertyDescriptor->_vptr$Descriptor
   + 6))(
    propertyDescriptor,
    this->instance.px,
    &v9);
  __k = (RBX::Reflection::PropertyDescriptor *)propertyDescriptor;
  __args.__base_.__value_ = (const RBX::Reflection::PropertyDescriptor **)&__k;
  v3 = std::__tree<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::__map_value_compare<RBX::Reflection::PropertyDescriptor const*,std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>,std::less<RBX::Reflection::PropertyDescriptor const*>,true>,std::allocator<std::__value_type<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant>>>::__emplace_unique_key_args<RBX::Reflection::PropertyDescriptor const*,std::piecewise_construct_t const&,std::tuple<RBX::Reflection::PropertyDescriptor const*&&>,std::tuple<>>(
         &this->properties.__tree_,
         (const RBX::Reflection::PropertyDescriptor *const *)&__k,
         &stru_4EF52D,
         &__args,
         &v6);
  ptr = v3.first.__ptr_;
  v3.first.__ptr_[5].__left_ = v9;
  if ( &v9 == &v3.first.__ptr_[5].__left_ )
  {
    v5 = v10;
    if ( !v10 )
      return;
    goto LABEL_14;
  }
  v3.first.__ptr_ = v3.first.__ptr_[6].__left_;
  if ( v3.first.__ptr_ )
  {
    ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, RBX::Reflection::PropertyDescriptor **, _QWORD))v3.first.__ptr_[2].__left_)(
      &ptr[7],
      &__k,
      *(_QWORD *)&v3.second);
    ptr[6].__left_ = 0;
  }
  if ( v10 )
  {
    ((void (__fastcall *)(_BYTE *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))v10->__left_)(
      v11,
      &ptr[7],
      *(_QWORD *)&v3.second);
    v5 = v10;
    ptr[6].__left_ = v10;
    if ( v5 )
LABEL_14:
      ((void (__fastcall *)(_BYTE *))v5->__parent_)(v11);
  }
}


// Address: 0x14baa90 | Name: _ZNK3RBX20ChangeHistoryService4Item12unplayChangeEv
void __fastcall RBX::ChangeHistoryService::Item::unplayChange(const RBX::ChangeHistoryService::Item *this)
{
  __int64 v1; // r8
  __int64 v2; // r9
  const RBX::ChangeHistoryService::Item *begin_node; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  const RBX::ChangeHistoryService::Item *pi; // rax
  __int64 p_pn; // rbp
  bool v7; // zf
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  _BYTE f[24]; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::list2<boost::_bi::value<const RBX::ChangeHistoryService::Item *>,boost::arg<1> > v10; // [rsp+20h] [rbp-38h] BYREF

  begin_node = (const RBX::ChangeHistoryService::Item *)this->properties.__tree_.__begin_node_;
  *(_OWORD *)&f[8] = (unsigned __int64)RBX::ChangeHistoryService::Item::unplayProperty;
  v10.a1_.t_ = this;
  if ( begin_node != (const RBX::ChangeHistoryService::Item *)&this->properties.__tree_.__pair1_ )
  {
    do
    {
      *(_QWORD *)f = &begin_node->parent;
      boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService::Item const*>,boost::arg<1>>::operator()<boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,std::pair<RBX::Reflection::PropertyDescriptor const*,RBX::Reflection::Variant> const&>,boost::_bi::list1<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Reflection::Variant> const&>>(
        &v10,
        (char **)&f[8],
        (boost::_mfi::cmf1<void,RBX::ChangeHistoryService::Item,const std::pair<const RBX::Reflection::PropertyDescriptor *,RBX::Reflection::Variant> &> *)f,
        0,
        v1,
        v2);
      px = begin_node->instance.px;
      if ( px )
      {
        do
        {
          pi = (const RBX::ChangeHistoryService::Item *)px;
          px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
        }
        while ( px );
      }
      else
      {
        pi = (const RBX::ChangeHistoryService::Item *)begin_node->instance.pn.pi_;
        if ( (const RBX::ChangeHistoryService::Item *)pi->changeHistory != begin_node )
        {
          p_pn = (__int64)&begin_node->instance.pn;
          do
          {
            pi = *(const RBX::ChangeHistoryService::Item **)(*(_QWORD *)p_pn + 16LL);
            v7 = pi->changeHistory == *(RBX::ChangeHistoryService **)p_pn;
            p_pn = *(_QWORD *)p_pn + 16LL;
          }
          while ( !v7 );
        }
      }
      begin_node = pi;
    }
    while ( pi != (const RBX::ChangeHistoryService::Item *)&this->properties.__tree_.__pair1_ );
  }
  if ( this->smoothClusterCells.table_.size_ )
  {
    for ( i = this->smoothClusterCells.table_.buckets_[this->smoothClusterCells.table_.bucket_count_].next_; i; i = i->next_ )
      RBX::ChangeHistoryService::Item::unplaySmoothClusterData(this, (const RBX::Vector3int32 *)&i[2]);
  }
}


// Address: 0x14bd660 | Name: _GLOBAL__sub_I_ChangeHistory.cpp
void __cdecl GLOBAL__sub_I_ChangeHistory_cpp()
{
  __m128i *v0; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r9
  unsigned __int64 v9; // [rsp+18h] [rbp-30h]
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8

  qword_2A24100 = (__int64)boost::system::generic_category();
  qword_2A24108 = (__int64)boost::system::generic_category();
  qword_2A24110 = (__int64)boost::system::system_category();
  xmmword_2A24120 = 0;
  qword_2A24130 = 0;
  v0 = (__m128i *)operator new(0x30u);
  qword_2A24130 = (__int64)v0;
  xmmword_2A24120 = *(_OWORD *)xmmword_3E71D0;
  strcpy(v0[1].m128i_i8, "28-9F10-7C62520BD94F");
  *v0 = _mm_loadu_si128((const __m128i *)&xmmword_45CDCB);
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A24120, &dso_handle);
  dword_2A2413C = FLog::RegisterLogGroup("ChangeHistoryService", &byte_2A24138, FastVarType::FASTVARTYPE_STATIC);
  dword_2A24140 = RBX::Memory::registerCategory("studio/undo", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_2A24148.value = 0;
  stru_2A24148.name = "ChangeHistoryRemoveAutoResetOnDisable";
  dword_2A24158 = FLog::RegisterFlag(
                    "ChangeHistoryRemoveAutoResetOnDisable",
                    &stru_2A24148,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A24160.value = 0;
  stru_2A24160.name = (const char *)&stru_3EE259;
  dword_2A24170 = FLog::RegisterFlag((const char *)&stru_3EE259, &stru_2A24160, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ChangeHistoryService *)&stru_3EE259);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetEnabled,
    DescriptorPtr,
    "SetEnabled",
    RBX::Security::Permissions::Plugin,
    v10);
  func_SetEnabled[0] = &off_28BAC68;
  qword_2A241E0 = (__int64)RBX::ChangeHistoryService::setEnabled;
  xmmword_2A241E8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void (bool),1> *)func_SetEnabled,
    (const char *)&stru_4213CC);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void ()(bool),1>::~BoundFuncDesc,
    func_SetEnabled,
    &dso_handle);
  LOBYTE(v9) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void (std::string),1> *)&func_SetWaypoint,
    (RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void (std::string),1>::FunctionPtr)RBX::ChangeHistoryService::requestWaypoint2,
    0,
    "SetWaypoint",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)v9);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void ()(std::string),1>::~BoundFuncDesc,
    &func_SetWaypoint,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::ChangeHistoryService *)RBX::Reflection::BoundFuncDesc<RBX::ChangeHistoryService,void ()(std::string),1>::~BoundFuncDesc);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_ResetWaypoints,
    v2,
    "ResetWaypoints",
    RBX::Security::Permissions::Plugin,
    v11);
  func_ResetWaypoints[0] = &off_28BB0F8;
  xmmword_2A242E0 = (unsigned __int64)RBX::ChangeHistoryService::resetBaseWaypoint;
  qword_2A242B8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_ResetWaypoints,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ChangeHistoryService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_Redo,
    v3,
    "Redo",
    RBX::Security::Permissions::Plugin,
    v12);
  func_Redo[0] = &off_28BB0F8;
  xmmword_2A24358 = (unsigned __int64)RBX::ChangeHistoryService::playLua;
  qword_2A24330 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_Redo, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ChangeHistoryService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_Undo,
    v4,
    (const char *)&stru_3EE259.guid + 2,
    RBX::Security::Permissions::Plugin,
    v13);
  func_Undo[0] = &off_28BB0F8;
  xmmword_2A243D0 = (unsigned __int64)RBX::ChangeHistoryService::unplayLua;
  qword_2A243A8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_Undo, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::ChangeHistoryService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_CanUndo,
    v5,
    "GetCanUndo",
    RBX::Security::Permissions::Plugin,
    v14);
  func_CanUndo[0] = &off_28BB148;
  xmmword_2A24448 = (unsigned __int64)RBX::ChangeHistoryService::canUnplay2;
  qword_2A24420 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_CanUndo, &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::ChangeHistoryService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_CanRedo,
    v6,
    "GetCanRedo",
    RBX::Security::Permissions::Plugin,
    v15);
  func_CanRedo[0] = &off_28BB148;
  xmmword_2A244C0 = (unsigned __int64)RBX::ChangeHistoryService::canPlay2;
  qword_2A24498 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_CanRedo, &dso_handle);
  LOBYTE(v9) = 0;
  RBX::Reflection::EventDesc<RBX::ChangeHistoryService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::ChangeHistoryService::*>::EventDesc(
    (RBX::ChangeHistoryService *)&event_OnUndo,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[16].bitLength,
    "OnUndo",
    "waypoint",
    RBX::Security::Permissions::Plugin,
    v7,
    (RBX::Reflection::Descriptor::Attributes)v9);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_OnUndo, &dso_handle);
  LOBYTE(v9) = 0;
  RBX::Reflection::EventDesc<RBX::ChangeHistoryService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::ChangeHistoryService::*>::EventDesc(
    (RBX::ChangeHistoryService *)&event_OnRedo,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[17],
    "OnRedo",
    "waypoint",
    RBX::Security::Permissions::Plugin,
    v8,
    (RBX::Reflection::Descriptor::Attributes)v9);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_OnRedo, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A24834 = 0;
  RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton();
  dword_2A24838 = 0;
  RBX::Reflection::EnumDesc<RBX::ChangeHistoryService::RuntimeUndoBehavior>::singleton();
}


