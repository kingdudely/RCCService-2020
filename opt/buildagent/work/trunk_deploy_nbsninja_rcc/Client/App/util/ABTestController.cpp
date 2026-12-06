// Address: 0x1c8bbf0 | Name: _ZN3RBX16ABTestControllerC2Ev
void __fastcall RBX::ABTestController::ABTestController(RBX::ABTestController *this)
{
  *(_OWORD *)&this->m_browserTrackerTestNameToInfo.__tree_.__pair1_.__value_.__left_ = 0;
  this->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ = &this->m_browserTrackerTestNameToInfo.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->m_userTestNameToInfo.__tree_.__pair1_.__value_.__left_ = 0;
  this->m_userTestNameToInfo.__tree_.__begin_node_ = &this->m_userTestNameToInfo.__tree_.__pair1_.__value_;
  boost::mutex::mutex(&this->m_browserTrackerTestsInitialized.mut);
  this->m_browserTrackerTestsInitialized.pendingCallback.vtable = (boost::detail::function::vtable_base *)((char *)off_297F6C8 + 1);
  this->m_browserTrackerTestsInitialized.value = 0;
  boost::mutex::mutex(&this->m_userTestsInitialized.mut);
  this->m_userTestsInitialized.pendingCallback.vtable = (boost::detail::function::vtable_base *)((char *)off_297F6C8 + 1);
  this->m_userTestsInitialized.value = 0;
  this->m_browserTrackerRemapValid = 0;
  *(_OWORD *)&this->m_browserTrackerServerNameToTestName.__tree_.__pair1_.__value_.__left_ = 0;
  this->m_browserTrackerServerNameToTestName.__tree_.__begin_node_ = &this->m_browserTrackerServerNameToTestName.__tree_.__pair1_.__value_;
  this->m_userRemapValid = 0;
  *(_OWORD *)&this->m_userServerNameToTestName.__tree_.__pair1_.__value_.__left_ = 0;
  this->m_userServerNameToTestName.__tree_.__begin_node_ = &this->m_userServerNameToTestName.__tree_.__pair1_.__value_;
}


// Address: 0x1c8bd10 | Name: _ZN3RBX16ABTestController8instanceEv
RBX::ABTestController *__cdecl RBX::ABTestController::instance()
{
  if ( !(_BYTE)byte_2A9CC30 && __cxa_guard_acquire(&byte_2A9CC30) )
  {
    RBX::ABTestController::ABTestController(&stru_2A9CB20);
    __cxa_atexit((void (*)(void *))RBX::ABTestController::~ABTestController, &stru_2A9CB20, &dso_handle);
    __cxa_guard_release(&byte_2A9CC30);
  }
  return &stru_2A9CB20;
}


// Address: 0x1c8bd80 | Name: _ZN3RBX16ABTestController38createEnrollmentsJsonWithSubjectStringERKNSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEERKS8_l
RBX::json::Writer *__fastcall RBX::ABTestController::createEnrollmentsJsonWithSubjectString(
        RBX::json::Writer *a1,
        const std::string **a2,
        const std::string *a3,
        int64_t a4)
{
  const std::string *v6; // rbx
  const std::string *v7; // r14
  RBX::json::Writer v9; // [rsp+10h] [rbp-48h] BYREF

  RBX::json::Writer::Writer(&v9);
  RBX::json::Writer::startArray(&v9);
  v6 = *a2;
  v7 = a2[1];
  if ( *a2 != v7 )
  {
    do
    {
      RBX::json::Writer::startObject(&v9);
      RBX::json::Writer::stringKey(&v9, (const std::string *)&byte_2A9CA00, v6);
      RBX::json::Writer::stringKey(&v9, (const std::string *)&xmmword_2A9CA48, a3);
      RBX::json::Writer::int64Key(&v9, (const std::string *)&xmmword_2A9CA30, a4);
      RBX::json::Writer::endObject(&v9);
      v6 = (const std::string *)((char *)v6 + 24);
    }
    while ( v7 != v6 );
  }
  RBX::json::Writer::endArray(&v9);
  RBX::json::Writer::str(a1);
  RBX::json::Writer::~Writer(&v9);
  return a1;
}


// Address: 0x1c8be70 | Name: _ZNK3RBX16ABTestController40createEnrollmentsJsonForBrowserTrackerIdEl
RBX::ABTestController *__fastcall RBX::ABTestController::createEnrollmentsJsonForBrowserTrackerId(
        RBX::ABTestController *this,
        __int64 a2,
        int64_t a3)
{
  _QWORD *v6; // rbp
  _QWORD *v7; // rbx
  const std::string *v8; // rsi
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbp
  bool v12; // zf
  void **v13; // rbx
  void **v14; // rax
  void **v15; // rbp
  void *v16; // rdi
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  void **v19; // [rsp+8h] [rbp-40h]

  if ( !*(_BYTE *)(a2 + 208) )
  {
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(a2 + 216),
      *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)(a2 + 224));
    *(_QWORD *)(a2 + 216) = a2 + 224;
    *(_OWORD *)(a2 + 224) = 0;
    v6 = *(_QWORD **)a2;
    v7 = (_QWORD *)(a2 + 8);
    if ( *(_QWORD *)a2 != a2 + 8 )
    {
      do
      {
        v8 = (const std::string *)v6[8];
        if ( v8 )
          std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::string const&,std::string const&>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(a2 + 216),
            v8,
            (const std::string *)v6[8],
            (const std::string *)(v6 + 4));
        v9 = (_QWORD *)v6[1];
        if ( v9 )
        {
          do
          {
            v10 = v9;
            v9 = (_QWORD *)*v9;
          }
          while ( v9 );
        }
        else
        {
          v10 = (_QWORD *)v6[2];
          if ( (_QWORD *)*v10 != v6 )
          {
            v11 = (__int64)(v6 + 2);
            do
            {
              v10 = *(_QWORD **)(*(_QWORD *)v11 + 16LL);
              v12 = *v10 == *(_QWORD *)v11;
              v11 = *(_QWORD *)v11 + 16LL;
            }
            while ( !v12 );
          }
        }
        v6 = v10;
      }
      while ( v10 != v7 );
    }
    *(_BYTE *)(a2 + 208) = 1;
  }
  RBX::ABTestController::getBrowserTrackerIdABTestNames((RBX::ABTestController *)&ptr);
  RBX::ABTestController::createEnrollmentsJsonWithSubjectString(
    (RBX::json::Writer *)this,
    (const std::string **)&ptr,
    (const std::string *)&byte_2A9CAF0,
    a3);
  v13 = (void **)ptr;
  if ( ptr )
  {
    v14 = v19;
    if ( v19 == ptr )
    {
      v16 = ptr;
    }
    else
    {
      do
      {
        v15 = v14 - 3;
        if ( (*(_BYTE *)(v14 - 3) & 1) != 0 )
          operator delete(*(v14 - 1));
        v14 = v15;
      }
      while ( v13 != v15 );
      v16 = ptr;
    }
    v19 = v13;
    operator delete(v16);
  }
  return this;
}


// Address: 0x1c8c030 | Name: _ZN3RBX16ABTestController18constructNameRemapERKNSt3__13mapINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS0_8TestInfoENS1_4lessIS8_EENS6_INS1_4pairIKS8_S9_EEEEEERNS2_IS8_S8_SB_NS6_INSC_ISD_S8_EEEEEE
void __fastcall RBX::ABTestController::constructNameRemap(
        const std::map<std::string,RBX::ABTestController::TestInfo> *nameToInfo,
        std::map<std::string,std::string> *serverNameToTestName)
{
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer begin_node; // rbx
  const std::string *left; // rsi
  _QWORD *p_left; // rcx
  const std::map<std::string,RBX::ABTestController::TestInfo> *v6; // rax
  __int64 v7; // rbx
  bool v8; // zf

  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &serverNameToTestName->__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)serverNameToTestName->__tree_.__pair1_.__value_.__left_);
  serverNameToTestName->__tree_.__begin_node_ = &serverNameToTestName->__tree_.__pair1_.__value_;
  *(_OWORD *)&serverNameToTestName->__tree_.__pair1_.__value_.__left_ = 0;
  begin_node = nameToInfo->__tree_.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)nameToInfo->__tree_.__begin_node_ != &nameToInfo->__tree_.__pair1_ )
  {
    do
    {
      left = (const std::string *)begin_node[8].__left_;
      if ( left )
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::string const&,std::string const&>(
          &serverNameToTestName->__tree_,
          left,
          (const std::string *)begin_node[8].__left_,
          (const std::string *)&begin_node[4]);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v6 = (const std::map<std::string,RBX::ABTestController::TestInfo> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v6 = (const std::map<std::string,RBX::ABTestController::TestInfo> *)begin_node[2].__left_;
        if ( v6->__tree_.__begin_node_ != begin_node )
        {
          v7 = (__int64)&begin_node[2];
          do
          {
            v6 = *(const std::map<std::string,RBX::ABTestController::TestInfo> **)(*(_QWORD *)v7 + 16LL);
            v8 = v6->__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer *)v7;
            v7 = *(_QWORD *)v7 + 16LL;
          }
          while ( !v8 );
        }
      }
      begin_node = (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer)v6;
    }
    while ( v6 != (const std::map<std::string,RBX::ABTestController::TestInfo> *)&nameToInfo->__tree_.__pair1_ );
  }
}


// Address: 0x1c8c0e0 | Name: _ZNK3RBX16ABTestController30getBrowserTrackerIdABTestNamesEv
RBX::ABTestController *__fastcall RBX::ABTestController::getBrowserTrackerIdABTestNames(
        RBX::ABTestController *this,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  bool v6; // zf
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > > v8; // [rsp+8h] [rbp-40h] BYREF

  *(_OWORD *)&v8.__pair1_.__value_.__left_ = 0;
  v8.__begin_node_ = &v8.__pair1_.__value_;
  v2 = (_QWORD *)*a2;
  if ( (_QWORD *)*a2 != a2 + 1 )
  {
    do
    {
      std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,RBX::ABTestController::TestInfo> const&>(
        &v8,
        (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::const_iterator)&v8.__pair1_,
        (const std::string *)(v2 + 4),
        (const std::pair<const std::string,RBX::ABTestController::TestInfo> *)(v2 + 4));
      v3 = (_QWORD *)v2[1];
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = (_QWORD *)*v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v4 != v2 )
        {
          v5 = (__int64)(v2 + 2);
          do
          {
            v4 = *(_QWORD **)(*(_QWORD *)v5 + 16LL);
            v6 = *v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != a2 + 1 );
  }
  RBX::getTestNames((std::vector<std::string> *)this);
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::destroy(
    &v8,
    (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__node_pointer)v8.__pair1_.__value_.__left_);
  return this;
}


// Address: 0x1c8c1d0 | Name: _ZNK3RBX16ABTestController30createEnrollmentsJsonForUserIdEl
RBX::ABTestController *__fastcall RBX::ABTestController::createEnrollmentsJsonForUserId(
        RBX::ABTestController *this,
        __int64 a2,
        int64_t a3)
{
  _QWORD *v6; // rbp
  _QWORD *v7; // rbx
  const std::string *v8; // rsi
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbp
  bool v12; // zf
  void **v13; // rbx
  void **v14; // rax
  void **v15; // rbp
  void *v16; // rdi
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  void **v19; // [rsp+8h] [rbp-40h]

  if ( !*(_BYTE *)(a2 + 240) )
  {
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(a2 + 248),
      *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)(a2 + 256));
    *(_QWORD *)(a2 + 248) = a2 + 256;
    *(_OWORD *)(a2 + 256) = 0;
    v6 = *(_QWORD **)(a2 + 24);
    v7 = (_QWORD *)(a2 + 32);
    if ( v6 != (_QWORD *)(a2 + 32) )
    {
      do
      {
        v8 = (const std::string *)v6[8];
        if ( v8 )
          std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::string const&,std::string const&>(
            (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(a2 + 248),
            v8,
            (const std::string *)v6[8],
            (const std::string *)(v6 + 4));
        v9 = (_QWORD *)v6[1];
        if ( v9 )
        {
          do
          {
            v10 = v9;
            v9 = (_QWORD *)*v9;
          }
          while ( v9 );
        }
        else
        {
          v10 = (_QWORD *)v6[2];
          if ( (_QWORD *)*v10 != v6 )
          {
            v11 = (__int64)(v6 + 2);
            do
            {
              v10 = *(_QWORD **)(*(_QWORD *)v11 + 16LL);
              v12 = *v10 == *(_QWORD *)v11;
              v11 = *(_QWORD *)v11 + 16LL;
            }
            while ( !v12 );
          }
        }
        v6 = v10;
      }
      while ( v10 != v7 );
    }
    *(_BYTE *)(a2 + 240) = 1;
  }
  RBX::ABTestController::getUserIdABTestNames((RBX::ABTestController *)&ptr);
  RBX::ABTestController::createEnrollmentsJsonWithSubjectString(
    (RBX::json::Writer *)this,
    (const std::string **)&ptr,
    (const std::string *)&xmmword_2A9CB08,
    a3);
  v13 = (void **)ptr;
  if ( ptr )
  {
    v14 = v19;
    if ( v19 == ptr )
    {
      v16 = ptr;
    }
    else
    {
      do
      {
        v15 = v14 - 3;
        if ( (*(_BYTE *)(v14 - 3) & 1) != 0 )
          operator delete(*(v14 - 1));
        v14 = v15;
      }
      while ( v13 != v15 );
      v16 = ptr;
    }
    v19 = v13;
    operator delete(v16);
  }
  return this;
}


// Address: 0x1c8c390 | Name: _ZNK3RBX16ABTestController20getUserIdABTestNamesEv
RBX::ABTestController *__fastcall RBX::ABTestController::getUserIdABTestNames(RBX::ABTestController *this, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  bool v6; // zf
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > > v8; // [rsp+8h] [rbp-40h] BYREF

  *(_OWORD *)&v8.__pair1_.__value_.__left_ = 0;
  v8.__begin_node_ = &v8.__pair1_.__value_;
  v2 = *(_QWORD **)(a2 + 24);
  if ( v2 != (_QWORD *)(a2 + 32) )
  {
    do
    {
      std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,RBX::ABTestController::TestInfo> const&>(
        &v8,
        (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::const_iterator)&v8.__pair1_,
        (const std::string *)(v2 + 4),
        (const std::pair<const std::string,RBX::ABTestController::TestInfo> *)(v2 + 4));
      v3 = (_QWORD *)v2[1];
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = (_QWORD *)*v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v4 != v2 )
        {
          v5 = (__int64)(v2 + 2);
          do
          {
            v4 = *(_QWORD **)(*(_QWORD *)v5 + 16LL);
            v6 = *v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != (_QWORD *)(a2 + 32) );
  }
  RBX::getTestNames((std::vector<std::string> *)this);
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::destroy(
    &v8,
    (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__node_pointer)v8.__pair1_.__value_.__left_);
  return this;
}


// Address: 0x1c8c480 | Name: _ZN3RBX16ABTestController30browserTrackerTestsInitializedEv
bool __fastcall RBX::ABTestController::browserTrackerTestsInitialized(RBX::ABTestController *this)
{
  bool value; // bl
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  v3.m = &this->m_browserTrackerTestsInitialized.mut;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  value = this->m_browserTrackerTestsInitialized.value;
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  return value;
}


// Address: 0x1c8c4c0 | Name: _ZNK3RBX16ABTestController15InitializedBool3getEv
bool __fastcall RBX::ABTestController::InitializedBool::get(const RBX::ABTestController::InitializedBool *this)
{
  bool value; // bl
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  v3.m = &this->mut;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  value = this->value;
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  return value;
}


// Address: 0x1c8c500 | Name: _ZN3RBX16ABTestController20userTestsInitializedEv
bool __fastcall RBX::ABTestController::userTestsInitialized(RBX::ABTestController *this)
{
  bool value; // bl
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  v3.m = &this->m_userTestsInitialized.mut;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  value = this->m_userTestsInitialized.value;
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  return value;
}


// Address: 0x1c8c550 | Name: _ZN3RBX16ABTestController29getValueArrayfromJsonResponseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERN5boost10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISE_EEEEEE
bool __fastcall RBX::ABTestController::getValueArrayfromJsonResponse(
        const std::string *json,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *valueArray)
{
  unsigned __int64 v2; // rax
  const RBX::Reflection::Type *type; // rbx
  char *data; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // rdi
  volatile signed __int32 *v6; // r14
  char *v7; // r10
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  bool v11; // r15
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v16; // r12
  __int64 v17; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v18; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v19; // rcx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Reflection::Variant v23; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v24; // [rsp+70h] [rbp-28h]

  v24 = __readfsqword(0x28u);
  v2 = *(unsigned __int8 *)json;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)json + 1) )
      goto LABEL_3;
  }
  else if ( v2 >> 1 )
  {
LABEL_3:
    v23._type = RBX::Reflection::Type::getSingleton<void>();
    v23.value.holder = 0;
    if ( !RBX::WebParser::parseJSONObject(json, &v23, RBX::WebParser::JSONParseCompatibility::Standard) )
    {
      v11 = 0;
      if ( byte_2870CB0 )
        FLog::FastLog(byte_2870CB0, (const char *)&stru_41415F.throttleFloat + 3, 0);
      goto LABEL_42;
    }
    type = v23._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = v23.value.data;
    if ( !v23.value.holder )
      data = 0;
    v5 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)data;
    v6 = (volatile signed __int32 *)*((_QWORD *)data + 1);
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    if ( (xmmword_2A9C9D0 & 1) != 0 )
    {
      v7 = (char *)qword_2A9C9E0;
      v8 = *(&xmmword_2A9C9D0 + 1);
      if ( *(&xmmword_2A9C9D0 + 1) )
      {
LABEL_11:
        v9 = v8 & 1;
        if ( v8 == 1 )
        {
          v10 = 0;
          if ( !v9 )
            goto LABEL_26;
        }
        else
        {
          v12 = v9 - v8;
          v10 = 0;
          do
          {
            v13 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
            v10 = v13 ^ (v7[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
            v7 += 2;
            v12 += 2LL;
          }
          while ( v12 );
          if ( !v9 )
            goto LABEL_26;
        }
        v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
LABEL_26:
        v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v5,
                      2147483649u
                    * ((21
                      * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                       ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                        ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                      (const std::string *)&xmmword_2A9C9D0,
                      (const std::equal_to<std::string > *)&v5->funcs_[(unsigned __int8)v5->current_]).node_;
        node = v14.node_;
        if ( v14.node_ )
        {
          v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v16 )
            RBX::throw_runtime_error("Variant cast failed");
          v17 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
          v18 = &node->value_base_.data_.data_.align_ + 5;
          if ( !v17 )
            v18 = 0;
          v19 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v18;
          v20 = (boost::detail::sp_counted_base *)v18[1];
          if ( v20 )
            _InterlockedAdd(&v20->use_count_, 1u);
          valueArray->px = v19;
          pi = valueArray->pn.pi_;
          valueArray->pn.pi_ = v20;
          v11 = 1;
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
        else
        {
          v11 = 0;
          if ( byte_2870CB0 )
            FLog::FastLog(byte_2870CB0, (const char *)&stru_41415F.throttleFloat + 3, 0);
        }
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
LABEL_42:
        if ( v23.value.holder )
          v23.value.holder->destruct(v23.value.data);
        return v11;
      }
    }
    else
    {
      v8 = (unsigned __int64)xmmword_2A9C9D0 >> 1;
      v7 = (char *)&xmmword_2A9C9D0 + 1;
      if ( v8 )
        goto LABEL_11;
    }
    v10 = 0;
    goto LABEL_26;
  }
  v11 = 0;
  if ( byte_2870CB0 )
    FLog::FastLog(byte_2870CB0, "Failed to parse JSON. The JSON document was empty.", 0);
  return v11;
}


// Address: 0x1c8c960 | Name: _ZN3RBX16ABTestController29initializeBrowserTrackerTestsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::ABTestController::initializeBrowserTrackerTests(
        RBX::ABTestController *this,
        const std::string *json)
{
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer begin_node; // rbx
  const std::string *left; // rsi
  _QWORD *p_left; // rcx
  RBX::ABTestController *v6; // rax
  __int64 v7; // rbx
  bool v8; // zf
  const std::map<std::string,std::string> *v9; // r8
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v10; // kr00_16
  bool v11; // bp
  bool v12; // bl
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v15; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray; // [rsp+10h] [rbp-38h] BYREF

  if ( !this->m_browserTrackerRemapValid )
  {
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      &this->m_browserTrackerServerNameToTestName.__tree_,
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)this->m_browserTrackerServerNameToTestName.__tree_.__pair1_.__value_.__left_);
    this->m_browserTrackerServerNameToTestName.__tree_.__begin_node_ = &this->m_browserTrackerServerNameToTestName.__tree_.__pair1_.__value_;
    *(_OWORD *)&this->m_browserTrackerServerNameToTestName.__tree_.__pair1_.__value_.__left_ = 0;
    begin_node = this->m_browserTrackerTestNameToInfo.__tree_.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ != &this->m_browserTrackerTestNameToInfo.__tree_.__pair1_ )
    {
      do
      {
        left = (const std::string *)begin_node[8].__left_;
        if ( left )
          std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::string const&,std::string const&>(
            &this->m_browserTrackerServerNameToTestName.__tree_,
            left,
            (const std::string *)begin_node[8].__left_,
            (const std::string *)&begin_node[4]);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v6 = (RBX::ABTestController *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v6 = (RBX::ABTestController *)begin_node[2].__left_;
          if ( v6->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ != begin_node )
          {
            v7 = (__int64)&begin_node[2];
            do
            {
              v6 = *(RBX::ABTestController **)(*(_QWORD *)v7 + 16LL);
              v8 = v6->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer *)v7;
              v7 = *(_QWORD *)v7 + 16LL;
            }
            while ( !v8 );
          }
        }
        begin_node = (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer)v6;
      }
      while ( v6 != (RBX::ABTestController *)&this->m_browserTrackerTestNameToInfo.__tree_.__pair1_ );
    }
    this->m_browserTrackerRemapValid = 1;
  }
  v15 = 0;
  if ( !RBX::ABTestController::getValueArrayfromJsonResponse(json, &v15) )
    goto LABEL_22;
  v10 = v15;
  valueArray = v15;
  if ( v15.pn.pi_ )
    _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
  v11 = RBX::ABTestController::addFromEnrollResponseArray(
          (RBX::ABTestController *)json,
          (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(
                                                                             (unsigned __int64)this,
                                                                             &valueArray),
          (std::map<std::string,RBX::ABTestController::TestInfo> *)&this->m_browserTrackerServerNameToTestName,
          v9);
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 2))(v10.pn.pi_);
      if ( !_InterlockedSub(&v10.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 3))(v10.pn.pi_);
    }
  }
  if ( v11 )
  {
    v12 = 1;
    RBX::ABTestController::InitializedBool::set(&this->m_browserTrackerTestsInitialized, 1);
  }
  else
  {
LABEL_22:
    v12 = 0;
  }
  pi = v15.pn.pi_;
  if ( v15.pn.pi_ )
  {
    if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v12;
}


// Address: 0x1c8cb80 | Name: _ZN3RBX16ABTestController26addFromEnrollResponseArrayEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEERNS3_3mapINS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEENS0_8TestInfoENS3_4lessISH_EENS7_INS3_4pairIKSH_SI_EEEEEERKNSC_ISH_SH_SK_NS7_INSL_ISM_SH_EEEEEE
bool __fastcall RBX::ABTestController::addFromEnrollResponseArray(
        RBX::ABTestController *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray,
        std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *testInfoMap,
        const std::map<std::string,std::string> *serverNameToTestName)
{
  __int64 *v4; // rsi
  __int64 v5; // r14
  bool result; // al
  const RBX::Reflection::Type *v7; // rbx
  __int64 v8; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // r13
  volatile signed __int32 *v10; // rax
  char *v11; // rbp
  const RBX::Reflection::Type *v12; // rbx
  __int64 v13; // rax
  char *v14; // rbp
  int *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // r15
  const RBX::Reflection::Type *v23; // rbx
  __int64 v24; // rax
  char *v25; // r15
  size_t v26; // rdx
  unsigned __int64 v27; // rsi
  __int64 v28; // rbx
  char *v29; // rsi
  __int64 v30; // rcx
  __int128 *v31; // rsi
  unsigned int *v32; // rbp
  const RBX::Reflection::Type *v33; // rbx
  volatile signed __int32 *v34; // r15
  __int64 v35; // rdx
  __int64 v36; // rcx
  char *v37; // rax
  char *v38; // rbp
  const RBX::Reflection::Type *v39; // rbx
  __int64 v40; // rax
  const std::string *v41; // rbp
  char v42; // bl
  int v43; // ebp
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v44; // rax
  int v45; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v46; // rcx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v47; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v48; // r9
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::iterator v49; // rax
  volatile signed __int32 *v50; // [rsp+0h] [rbp-98h]
  _BYTE v51[16]; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+18h] [rbp-80h]
  _BYTE v53[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v54; // [rsp+30h] [rbp-68h]
  boost::detail::atomic_int_least32_t *p_use_count; // [rsp+38h] [rbp-60h]
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > > *pi; // [rsp+40h] [rbp-58h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+48h] [rbp-50h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *v58; // [rsp+50h] [rbp-48h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // [rsp+58h] [rbp-40h]
  __int64 v60; // [rsp+60h] [rbp-38h]

  px = valueArray.px;
  v4 = *(__int64 **)valueArray.px;
  v5 = *v4;
  result = 1;
  if ( *v4 != v4[1] )
  {
    v58 = testInfoMap;
    p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&testInfoMap->__pair1_;
    pi = (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > > *)valueArray.pn.pi_;
    p_use_count = &valueArray.pn.pi_->use_count_;
    while ( 1 )
    {
      v7 = *(const RBX::Reflection::Type **)v5;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v7 )
        RBX::throw_runtime_error("Variant cast failed");
      v8 = v5 + 16;
      if ( !*(_QWORD *)(v5 + 8) )
        v8 = 0;
      v9 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v8;
      v10 = *(volatile signed __int32 **)(v8 + 8);
      if ( v10 )
        _InterlockedAdd(v10 + 2, 1u);
      v50 = v10;
      v11 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      v9,
                      &byte_2A9CA00);
      v12 = (const RBX::Reflection::Type *)*((_QWORD *)v11 + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v12 )
        RBX::throw_runtime_error("Variant cast failed");
      v13 = *((_QWORD *)v11 + 4);
      v14 = v11 + 40;
      if ( !v13 )
        v14 = 0;
      std::string::basic_string(v53, v14);
      if ( (byte_2A9CA18 & 1) != 0 )
      {
        v15 = (int *)*((_QWORD *)&xmmword_2A9CA20 + 1);
        v16 = xmmword_2A9CA20;
        if ( !(_QWORD)xmmword_2A9CA20 )
          goto LABEL_17;
      }
      else
      {
        v16 = (unsigned __int64)byte_2A9CA18 >> 1;
        v15 = &dword_2A9CA19;
        if ( !v16 )
        {
LABEL_17:
          v18 = 0;
          goto LABEL_22;
        }
      }
      v17 = v16 & 1;
      if ( v16 == 1 )
      {
        v18 = 0;
        if ( v17 )
          goto LABEL_21;
      }
      else
      {
        v19 = v17 - v16;
        v18 = 0;
        do
        {
          v20 = v18 ^ (*(char *)v15 + (v18 >> 2) + (v18 << 6) + 2654435769u);
          v18 = v20 ^ (*((char *)v15 + 1) + (v20 >> 2) + (v20 << 6) + 2654435769u);
          v15 = (int *)((char *)v15 + 2);
          v19 += 2LL;
        }
        while ( v19 );
        if ( v17 )
LABEL_21:
          v18 ^= (v18 << 6) + 2654435769u + (v18 >> 2) + *(char *)v15;
      }
LABEL_22:
      v21.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v9,
                    2147483649u
                  * ((21
                    * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                     ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                      ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&byte_2A9CA18,
                    (const std::equal_to<std::string > *)&v9->funcs_[(unsigned __int8)v9->current_]).node_;
      node = v21.node_;
      if ( v21.node_ )
      {
        v23 = (const RBX::Reflection::Type *)*((_QWORD *)&v21.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v23 )
          RBX::throw_runtime_error("Variant cast failed");
        v24 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
        v25 = &node->value_base_.data_.data_.buf[40];
        if ( !v24 )
          v25 = 0;
        v26 = (unsigned __int64)(unsigned __int8)*v25 >> 1;
        if ( (*v25 & 1) != 0 )
          v26 = *((_QWORD *)v25 + 1);
        if ( (xmmword_2A9CA78 & 1) != 0 )
          v27 = *((_QWORD *)&xmmword_2A9CA78 + 1);
        else
          v27 = (unsigned __int64)(unsigned __int8)xmmword_2A9CA78 >> 1;
        v28 = 0;
        if ( v26 != v27 )
          goto LABEL_49;
        v29 = (char *)&xmmword_2A9CA78 + 1;
        if ( (xmmword_2A9CA78 & 1) != 0 )
          v29 = (char *)qword_2A9CA88;
        if ( (*v25 & 1) != 0 )
        {
          if ( v26 && memcmp(*((const void **)v25 + 2), v29, v26) )
            goto LABEL_49;
        }
        else if ( v26 )
        {
          v30 = 0;
          while ( v25[v30 + 1] == v29[v30] )
          {
            if ( (unsigned __int64)(unsigned __int8)*v25 >> 1 == ++v30 )
              goto LABEL_42;
          }
          goto LABEL_49;
        }
      }
LABEL_42:
      v31 = &xmmword_2A9CA60;
      v32 = (unsigned int *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                              v9,
                              &xmmword_2A9CA60);
      v33 = (const RBX::Reflection::Type *)*((_QWORD *)v32 + 3);
      v34 = v50;
      if ( v33->isNumber )
      {
        if ( RBX::Reflection::Type::getSingleton<int>() != v33 )
          RBX::throw_runtime_error("Variant cast failed");
        v28 = v32[10];
        if ( (unsigned int)v28 >= 6 )
        {
          v43 = 1;
          if ( byte_2870CB0 )
          {
            v31 = (__int128 *)"Failed to parse get-enrollment response JSON. Got an unexpected Variation value.";
            FLog::FastLog(
              byte_2870CB0,
              "Failed to parse get-enrollment response JSON. Got an unexpected Variation value.",
              0);
          }
LABEL_77:
          if ( (v53[0] & 1) != 0 )
            goto LABEL_78;
          goto LABEL_79;
        }
        if ( (unsigned int)(v28 - 1) >= 5 )
          v28 = 0;
      }
      else
      {
        v28 = 0;
      }
LABEL_49:
      v60 = v28;
      v31 = &xmmword_2A9CA30;
      v34 = v50;
      if ( !*(_BYTE *)(*((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                     v9,
                                     &xmmword_2A9CA30)
                       + 3)
                     + 53LL) )
      {
        v43 = 1;
        if ( byte_2870CB0 )
        {
          v31 = (__int128 *)"Failed to parse enroll response JSON. The subjectTargetId is not a number.";
          FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. The subjectTargetId is not a number.", 0);
        }
        goto LABEL_77;
      }
      v37 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      v9,
                      &xmmword_2A9CA30);
      RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v37 + 24));
      if ( v50 )
        _InterlockedAdd(v50 + 2, 1u);
      v31 = &xmmword_2A9CA48;
      v38 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      v9,
                      &xmmword_2A9CA48);
      v39 = (const RBX::Reflection::Type *)*((_QWORD *)v38 + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v39 )
        RBX::throw_runtime_error("Variant cast failed");
      v40 = *((_QWORD *)v38 + 4);
      v41 = (const std::string *)(v38 + 40);
      if ( !v40 )
        v41 = 0;
      if ( (unsigned int)(RBX::ABTestController::mapSubjectTypeString(v41) - 1) < 2 )
      {
        v42 = 0;
        if ( !v50 )
          goto LABEL_66;
LABEL_63:
        if ( !_InterlockedSub(v50 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
          if ( !_InterlockedSub(v50 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
        }
        goto LABEL_66;
      }
      v42 = 1;
      if ( byte_2870CB0 )
      {
        v31 = (__int128 *)"Failed to parse enroll response JSON. Got an unexpected SubjectType value.";
        FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. Got an unexpected SubjectType value.", 0);
      }
      if ( v50 )
        goto LABEL_63;
LABEL_66:
      v43 = 1;
      if ( v42 )
        goto LABEL_77;
      std::string::basic_string(v51, v53);
      v44.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                     v58,
                     (const std::string *)v53).__ptr_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v44.__ptr_ != p_pair1 )
        std::string::operator=((soap *)v51, LODWORD(v44.__ptr_) + 56, v45, v46.__ptr_, (size_t)v47.__ptr_, v48.__ptr_);
      v31 = (__int128 *)v51;
      v49.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::find<std::string>(
                     pi,
                     (const std::string *)v51).__ptr_;
      v36 = v60;
      if ( (boost::detail::atomic_int_least32_t *)v49.__ptr_ != p_use_count )
        LODWORD(v49.__ptr_[7].__left_->__left_) = v60;
      if ( (v51[0] & 1) != 0 )
        operator delete(ptr);
      v43 = 0;
      if ( (v53[0] & 1) != 0 )
LABEL_78:
        operator delete(v54);
LABEL_79:
      if ( v34 && !_InterlockedSub(v34 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, __int64, __int64))(*(_QWORD *)v34 + 16LL))(
          v34,
          v31,
          v35,
          v36);
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
      if ( v43 )
        return 0;
      v5 += 112;
      if ( v5 == *(_QWORD *)(*(_QWORD *)px + 8LL) )
        return 1;
    }
  }
  return result;
}


// Address: 0x1c8d290 | Name: _ZN3RBX16ABTestController15InitializedBool3setEb
void __fastcall RBX::ABTestController::InitializedBool::set(RBX::ABTestController::InitializedBool *this, bool val)
{
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-60h] BYREF
  boost::function0<void>_0 v5; // [rsp+18h] [rbp-50h] BYREF
  boost::function0<void>_0 v6; // [rsp+38h] [rbp-30h] BYREF

  v4.m = &this->mut;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  if ( this->value != val )
  {
    this->value = val;
    if ( val )
    {
      v6.vtable = 0;
      boost::function0<void>::move_assign(&v6, &this->pendingCallback);
      v5.vtable = (boost::detail::function::vtable_base *)((char *)off_297F708 + 1);
      boost::function0<void>::swap(&v5, &this->pendingCallback);
      if ( v5.vtable )
      {
        if ( ((__int64)v5.vtable & 1) == 0 )
        {
          v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v5.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v2 )
            v2(&v5.functor, &v5.functor, 2);
        }
        v5.vtable = 0;
      }
      boost::unique_lock<boost::mutex>::unlock(&v4);
      if ( !v6.vtable )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v5, "call to empty boost::function");
        v5.vtable = (boost::detail::function::vtable_base *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v5);
      }
      (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)v6.vtable
                                                                          & 0xFFFFFFFFFFFFFFFELL)
                                                                         + 8))(&v6.functor);
      if ( v6.vtable )
      {
        if ( ((__int64)v6.vtable & 1) == 0 )
        {
          v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v6.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v3 )
            v3(&v6.functor, &v6.functor, 2);
        }
        v6.vtable = 0;
      }
    }
  }
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x1c8d4a0 | Name: _ZN3RBX16ABTestController19initializeUserTestsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::ABTestController::initializeUserTests(RBX::ABTestController *this, const std::string *json)
{
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer begin_node; // rbx
  const std::string *left; // rsi
  _QWORD *p_left; // rcx
  RBX::ABTestController *v6; // rax
  __int64 v7; // rbx
  bool v8; // zf
  const std::map<std::string,std::string> *v9; // r8
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v10; // kr00_16
  bool v11; // bp
  bool v12; // bl
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v15; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray; // [rsp+10h] [rbp-38h] BYREF

  if ( !this->m_userRemapValid )
  {
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      &this->m_userServerNameToTestName.__tree_,
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)this->m_userServerNameToTestName.__tree_.__pair1_.__value_.__left_);
    this->m_userServerNameToTestName.__tree_.__begin_node_ = &this->m_userServerNameToTestName.__tree_.__pair1_.__value_;
    *(_OWORD *)&this->m_userServerNameToTestName.__tree_.__pair1_.__value_.__left_ = 0;
    begin_node = this->m_userTestNameToInfo.__tree_.__begin_node_;
    if ( begin_node != (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer)&this->m_userTestNameToInfo.__tree_.__pair1_ )
    {
      do
      {
        left = (const std::string *)begin_node[8].__left_;
        if ( left )
          std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::string const&,std::string const&>(
            &this->m_userServerNameToTestName.__tree_,
            left,
            (const std::string *)begin_node[8].__left_,
            (const std::string *)&begin_node[4]);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v6 = (RBX::ABTestController *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v6 = (RBX::ABTestController *)begin_node[2].__left_;
          if ( v6->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ != begin_node )
          {
            v7 = (__int64)&begin_node[2];
            do
            {
              v6 = *(RBX::ABTestController **)(*(_QWORD *)v7 + 16LL);
              v8 = v6->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer *)v7;
              v7 = *(_QWORD *)v7 + 16LL;
            }
            while ( !v8 );
          }
        }
        begin_node = (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer)v6;
      }
      while ( v6 != (RBX::ABTestController *)&this->m_userTestNameToInfo.__tree_.__pair1_ );
    }
    this->m_userRemapValid = 1;
  }
  v15 = 0;
  if ( !RBX::ABTestController::getValueArrayfromJsonResponse(json, &v15) )
    goto LABEL_22;
  v10 = v15;
  valueArray = v15;
  if ( v15.pn.pi_ )
    _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
  v11 = RBX::ABTestController::addFromEnrollResponseArray(
          (RBX::ABTestController *)json,
          (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(
                                                                             (unsigned __int64)&this->m_userTestNameToInfo,
                                                                             &valueArray),
          &this->m_userServerNameToTestName.__tree_,
          v9);
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 2))(v10.pn.pi_);
      if ( !_InterlockedSub(&v10.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 3))(v10.pn.pi_);
    }
  }
  if ( v11 )
  {
    v12 = 1;
    RBX::ABTestController::InitializedBool::set(&this->m_userTestsInitialized, 1);
  }
  else
  {
LABEL_22:
    v12 = 0;
  }
  pi = v15.pn.pi_;
  if ( v15.pn.pi_ )
  {
    if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v12;
}


// Address: 0x1c8d6c0 | Name: _ZN3RBX16ABTestController32forceUserTestsToInitializedStateEv
void __fastcall RBX::ABTestController::forceUserTestsToInitializedState(RBX::ABTestController *this)
{
  RBX::ABTestController::InitializedBool::set(&this->m_userTestsInitialized, 1);
}


// Address: 0x1c8d6d0 | Name: _ZN3RBX16ABTestController42forceBrowserTrackerTestsToInitializedStateEv
void __fastcall RBX::ABTestController::forceBrowserTrackerTestsToInitializedState(RBX::ABTestController *this)
{
  RBX::ABTestController::InitializedBool::set(&this->m_browserTrackerTestsInitialized, 1);
}


// Address: 0x1c8d6e0 | Name: _ZN3RBX16ABTestController19getSubjectTypeValueEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERi
__int64 __fastcall RBX::ABTestController::getSubjectTypeValue(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > experiment,
        int *subjectTypeValue)
{
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // r15
  __int64 v4; // rax
  const std::string *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx

  v2 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                 *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)experiment.px,
                 &xmmword_2A9CA48);
  v3 = (const RBX::Reflection::Type *)*((_QWORD *)v2 + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v3 )
    RBX::throw_runtime_error("Variant cast failed");
  v4 = *((_QWORD *)v2 + 4);
  v5 = (const std::string *)(v2 + 40);
  if ( !v4 )
    v5 = 0;
  v6 = RBX::ABTestController::mapSubjectTypeString(v5);
  LODWORD(experiment.pn.pi_->_vptr$sp_counted_base) = v6;
  v7 = 1;
  if ( (unsigned int)(v6 - 1) >= 2 )
  {
    v7 = 0;
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "Failed to parse enroll response JSON. Got an unexpected SubjectType value.", 0);
  }
  return v7;
}


// Address: 0x1c8d770 | Name: _ZN3RBX16ABTestController20mapSubjectTypeStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int __fastcall RBX::ABTestController::mapSubjectTypeString(const std::string *subjectValueType)
{
  char v2; // r13
  unsigned __int64 v3; // rbx
  size_t v4; // r14
  __int64 *v5; // rsi
  char *v6; // rdi
  int v7; // r15d
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  char *v10; // rsi
  __int64 v11; // rax

  v2 = *(_BYTE *)subjectValueType;
  v3 = (unsigned __int64)*(unsigned __int8 *)subjectValueType >> 1;
  v4 = v3;
  if ( (*(_BYTE *)subjectValueType & 1) != 0 )
    v4 = *((_QWORD *)subjectValueType + 1);
  if ( (byte_2A9CAF0 & 1) != 0 )
  {
    if ( v4 != *(__int64 *)((char *)&qword_2A9CAF1 + 7) )
      goto LABEL_20;
  }
  else if ( v4 != (unsigned __int64)(unsigned __int8)byte_2A9CAF0 >> 1 )
  {
    goto LABEL_20;
  }
  if ( (byte_2A9CAF0 & 1) != 0 )
    v5 = (__int64 *)qword_2A9CB00;
  else
    v5 = &qword_2A9CAF1;
  v6 = (char *)subjectValueType + 1;
  if ( (v2 & 1) != 0 )
    v6 = (char *)*((_QWORD *)subjectValueType + 2);
  v7 = 2;
  if ( (v2 & 1) != 0 )
  {
    if ( !v4 || !memcmp(v6, v5, v4) )
      return v7;
  }
  else
  {
    if ( !v4 )
      return v7;
    v8 = 0;
    while ( *((_BYTE *)subjectValueType + v8 + 1) == *((_BYTE *)v5 + v8) )
    {
      if ( v3 == ++v8 )
        return v7;
    }
  }
LABEL_20:
  if ( (xmmword_2A9CB08 & 1) != 0 )
    v9 = *((_QWORD *)&xmmword_2A9CB08 + 1);
  else
    v9 = (unsigned __int64)(unsigned __int8)xmmword_2A9CB08 >> 1;
  v7 = 0;
  if ( v4 != v9 )
    return v7;
  if ( (xmmword_2A9CB08 & 1) != 0 )
    v10 = (char *)qword_2A9CB18;
  else
    v10 = (char *)&xmmword_2A9CB08 + 1;
  if ( (v2 & 1) != 0 )
  {
    if ( v4 && memcmp(*((const void **)subjectValueType + 2), v10, v4) )
      return v7;
    return 1;
  }
  if ( !v4 )
    return 1;
  v7 = 0;
  v11 = 0;
  while ( *((_BYTE *)subjectValueType + v11 + 1) == v10[v11] )
  {
    if ( v3 == ++v11 )
      return 1;
  }
  return v7;
}


// Address: 0x1c8d8c0 | Name: _ZN3RBXL12getTestNamesENSt3__13mapINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS_16ABTestController8TestInfoENS0_4lessIS7_EENS5_INS0_4pairIKS7_S9_EEEEEE
std::vector<std::string> *__fastcall RBX::getTestNames(std::vector<std::string> *this, _QWORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // r14
  const std::string *v5; // rsi
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rbx
  bool v10; // zf

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = (_QWORD *)*a2;
  v4 = a2 + 1;
  if ( (_QWORD *)*a2 != a2 + 1 )
  {
    do
    {
      v5 = (const std::string *)v3[8];
      if ( v5 )
      {
        v6 = *((_QWORD *)this + 1);
        if ( v6 == *((_QWORD *)this + 2) )
          goto LABEL_7;
      }
      else
      {
        v5 = (const std::string *)(v3 + 4);
        v6 = *((_QWORD *)this + 1);
        if ( v6 == *((_QWORD *)this + 2) )
        {
LABEL_7:
          std::vector<std::string>::__push_back_slow_path<std::string const&>(this, v5);
          goto LABEL_8;
        }
      }
      std::string::basic_string(v6, v5);
      *((_QWORD *)this + 1) += 24LL;
LABEL_8:
      v7 = (_QWORD *)v3[1];
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = (_QWORD *)*v7;
        }
        while ( v7 );
      }
      else
      {
        v8 = (_QWORD *)v3[2];
        if ( (_QWORD *)*v8 != v3 )
        {
          v9 = (__int64)(v3 + 2);
          do
          {
            v8 = *(_QWORD **)(*(_QWORD *)v9 + 16LL);
            v10 = *v8 == *(_QWORD *)v9;
            v9 = *(_QWORD *)v9 + 16LL;
          }
          while ( !v10 );
        }
      }
      v3 = v8;
    }
    while ( v8 != v4 );
  }
  return this;
}


// Address: 0x1c8da00 | Name: _ZN3RBX16ABTestController30registerBrowserTrackerIdABTestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS0_9VariationEPS8_
void __fastcall RBX::ABTestController::registerBrowserTrackerIdABTest(
        const std::string *abTestName,
        RBX::ABTestController::Variation *abTestVar,
        const std::string *abTestNameFStringPointer)
{
  RBX::ABTestController::TestInfo v4; // [rsp+0h] [rbp-28h] BYREF

  if ( !(_BYTE)byte_2A9CC30 && __cxa_guard_acquire(&byte_2A9CC30) )
  {
    RBX::ABTestController::ABTestController(&stru_2A9CB20);
    __cxa_atexit((void (*)(void *))RBX::ABTestController::~ABTestController, &stru_2A9CB20, &dso_handle);
    __cxa_guard_release(&byte_2A9CC30);
  }
  v4.variation = abTestVar;
  v4.abTestNameFStringPointer = abTestNameFStringPointer;
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_unique_key_args<std::string,std::string const&,RBX::ABTestController::TestInfo>(
    &stru_2A9CB20.m_browserTrackerTestNameToInfo.__tree_,
    abTestName,
    abTestName,
    &v4);
  stru_2A9CB20.m_browserTrackerRemapValid = 0;
}


// Address: 0x1c8dab0 | Name: _ZN3RBX16ABTestController25addBrowserTrackerIdABTestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS0_9VariationEPS8_
void __fastcall RBX::ABTestController::addBrowserTrackerIdABTest(
        RBX::ABTestController *this,
        const std::string *abTestName,
        RBX::ABTestController::Variation *abTestVar,
        const std::string *abTestNameFStringPointer)
{
  RBX::ABTestController::TestInfo v4; // [rsp+0h] [rbp-18h] BYREF

  v4.variation = abTestVar;
  v4.abTestNameFStringPointer = abTestNameFStringPointer;
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_unique_key_args<std::string,std::string const&,RBX::ABTestController::TestInfo>(
    &this->m_browserTrackerTestNameToInfo.__tree_,
    abTestName,
    abTestName,
    &v4);
  this->m_browserTrackerRemapValid = 0;
}


// Address: 0x1c8dae0 | Name: _ZN3RBX16ABTestController20registerUserIdABTestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS0_9VariationEPS8_
void __fastcall RBX::ABTestController::registerUserIdABTest(
        const std::string *abTestName,
        RBX::ABTestController::Variation *abTestVar,
        const std::string *abTestNameFStringPointer)
{
  RBX::ABTestController::TestInfo v4; // [rsp+0h] [rbp-28h] BYREF

  if ( !(_BYTE)byte_2A9CC30 && __cxa_guard_acquire(&byte_2A9CC30) )
  {
    RBX::ABTestController::ABTestController(&stru_2A9CB20);
    __cxa_atexit((void (*)(void *))RBX::ABTestController::~ABTestController, &stru_2A9CB20, &dso_handle);
    __cxa_guard_release(&byte_2A9CC30);
  }
  v4.variation = abTestVar;
  v4.abTestNameFStringPointer = abTestNameFStringPointer;
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_unique_key_args<std::string,std::string const&,RBX::ABTestController::TestInfo>(
    &stru_2A9CB20.m_userTestNameToInfo.__tree_,
    abTestName,
    abTestName,
    &v4);
  stru_2A9CB20.m_userRemapValid = 0;
}


// Address: 0x1c8db90 | Name: _ZN3RBX16ABTestController15addUserIdABTestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS0_9VariationEPS8_
void __fastcall RBX::ABTestController::addUserIdABTest(
        RBX::ABTestController *this,
        const std::string *abTestName,
        RBX::ABTestController::Variation *abTestVar,
        const std::string *abTestNameFStringPointer)
{
  RBX::ABTestController::TestInfo v4; // [rsp+0h] [rbp-18h] BYREF

  v4.variation = abTestVar;
  v4.abTestNameFStringPointer = abTestNameFStringPointer;
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_unique_key_args<std::string,std::string const&,RBX::ABTestController::TestInfo>(
    &this->m_userTestNameToInfo.__tree_,
    abTestName,
    abTestName,
    &v4);
  this->m_userRemapValid = 0;
}


// Address: 0x1c8dbc0 | Name: _ZN3RBX16ABTestController19clearUserVariationsEv
void __fastcall RBX::ABTestController::clearUserVariations(RBX::ABTestController *this)
{
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer begin_node; // rcx
  _QWORD *p_left; // rsi
  RBX::ABTestController *left; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_parent; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v5; // rcx
  bool v6; // zf
  boost::unique_lock<boost::mutex> v7; // [rsp+0h] [rbp-18h] BYREF

  begin_node = this->m_userTestNameToInfo.__tree_.__begin_node_;
  if ( begin_node != (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer)&this->m_userTestNameToInfo.__tree_.__pair1_ )
  {
    do
    {
      LODWORD(begin_node[7].__left_->__left_) = 0;
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (RBX::ABTestController *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (RBX::ABTestController *)begin_node[2].__left_;
        if ( left->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ != begin_node )
        {
          p_parent = begin_node + 2;
          do
          {
            v5 = p_parent->__left_;
            left = (RBX::ABTestController *)v5->__parent_;
            v6 = left->m_browserTrackerTestNameToInfo.__tree_.__begin_node_ == v5;
            p_parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v5->__parent_;
          }
          while ( !v6 );
        }
      }
      begin_node = (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__iter_pointer)left;
    }
    while ( left != (RBX::ABTestController *)&this->m_userTestNameToInfo.__tree_.__pair1_ );
  }
  v7.m = &this->m_userTestsInitialized.mut;
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  if ( this->m_userTestsInitialized.value )
    this->m_userTestsInitialized.value = 0;
  if ( v7.is_locked )
    boost::mutex::unlock(v7.m);
}


// Address: 0x1c8dc80 | Name: _ZN3RBX16ABTestController17getVarationForLuaERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::ABTestController::Variation __fastcall RBX::ABTestController::getVarationForLua(
        RBX::ABTestController *this,
        const std::string *experimentName)
{
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::iterator v2; // rax
  RBX *exception; // r14
  const char *v5; // r15

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::find<std::string>(
                &this->m_browserTrackerTestNameToInfo.__tree_,
                experimentName).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ == &this->m_browserTrackerTestNameToInfo.__tree_.__pair1_ )
  {
    v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::find<std::string>(
                  &this->m_userTestNameToInfo.__tree_,
                  experimentName).__ptr_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ == &this->m_userTestNameToInfo.__tree_.__pair1_ )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (*(_BYTE *)experimentName & 1) != 0 )
        v5 = (const char *)*((_QWORD *)experimentName + 2);
      else
        v5 = (char *)experimentName + 1;
      RBX::runtime_error(exception, "ABTest not defined: %s", v5);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  return (RBX::ABTestController::Variation)v2.__ptr_[7].__left_->__left_;
}


// Address: 0x1c8dd20 | Name: _ZN3RBX16ABTestController15InitializedBoolC2Ev
void __fastcall RBX::ABTestController::InitializedBool::InitializedBool(RBX::ABTestController::InitializedBool *this)
{
  boost::mutex::mutex(&this->mut);
  this->pendingCallback.vtable = (boost::detail::function::vtable_base *)((char *)off_297F6C8 + 1);
  this->value = 0;
}


// Address: 0x1c8dd40 | Name: _ZN3RBX16ABTestController15InitializedBool7andThenEN5boost8functionIFvvEEE
void __fastcall RBX::ABTestController::InitializedBool::andThen(
        RBX::ABTestController::InitializedBool *this,
        const boost::function<void ()>::self_type *a2)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-30h] BYREF
  _QWORD v3[4]; // [rsp+18h] [rbp-20h] BYREF

  v2.m = &this->mut;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  if ( this->value )
  {
    boost::unique_lock<boost::mutex>::unlock(&v2);
    if ( !a2->vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
      v3[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
    }
    (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)a2->vtable
                                                                        & 0xFFFFFFFFFFFFFFFELL)
                                                                       + 8))(&a2->functor);
  }
  else
  {
    boost::function<void ()(void)>::operator=(&this->pendingCallback, a2);
  }
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x1c8de20 | Name: _ZN3RBX16ABTestController15InitializedBool4waitEv
void __fastcall RBX::ABTestController::InitializedBool::wait(RBX::ABTestController::InitializedBool *this)
{
  void (__fastcall *v1)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()>::self_type v2; // [rsp+8h] [rbp-C0h] BYREF
  RBX::CEvent v3; // [rsp+28h] [rbp-A0h] BYREF

  RBX::CEvent::CEvent(&v3, 0);
  v2.functor.obj_ptr = &v3;
  v2.vtable = (boost::detail::function::vtable_base *)((char *)off_297F6E8 + 1);
  RBX::ABTestController::InitializedBool::andThen(this, &v2);
  if ( v2.vtable )
  {
    if ( ((__int64)v2.vtable & 1) == 0 )
    {
      v1 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v2.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v1 )
        v1(&v2.functor, &v2.functor, 2);
    }
    v2.vtable = 0;
  }
  RBX::CEvent::Wait(&v3);
  RBX::CEvent::~CEvent(&v3);
}


// Address: 0x1c8df10 | Name: _ZN3RBX16ABTestController34whenBrowserTrackerTestsInitializedERN5boost8functionIFvvEEE
void __fastcall RBX::ABTestController::whenBrowserTrackerTestsInitialized(
        RBX::ABTestController *this,
        boost::function<void ()> *callback)
{
  boost::detail::function::vtable_base *vtable; // rcx
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()> v4; // [rsp+0h] [rbp-28h] BYREF

  v4.vtable = 0;
  vtable = callback->vtable;
  if ( callback->vtable )
  {
    v4.vtable = callback->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      v4.functor = callback->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &callback->functor,
        &v4.functor,
        0);
  }
  RBX::ABTestController::InitializedBool::andThen(&this->m_browserTrackerTestsInitialized, &v4);
  if ( v4.vtable && ((__int64)v4.vtable & 1) == 0 )
  {
    v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v4.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v3 )
      v3(&v4.functor, &v4.functor, 2);
  }
}


// Address: 0x1c8dff0 | Name: _ZN3RBX16ABTestController24whenUserTestsInitializedERN5boost8functionIFvvEEE
void __fastcall RBX::ABTestController::whenUserTestsInitialized(
        RBX::ABTestController *this,
        boost::function<void ()> *callback)
{
  boost::detail::function::vtable_base *vtable; // rcx
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()> v4; // [rsp+0h] [rbp-28h] BYREF

  v4.vtable = 0;
  vtable = callback->vtable;
  if ( callback->vtable )
  {
    v4.vtable = callback->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      v4.functor = callback->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &callback->functor,
        &v4.functor,
        0);
  }
  RBX::ABTestController::InitializedBool::andThen(&this->m_userTestsInitialized, &v4);
  if ( v4.vtable && ((__int64)v4.vtable & 1) == 0 )
  {
    v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v4.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v3 )
      v3(&v4.functor, &v4.functor, 2);
  }
}


// Address: 0x1c8e0d0 | Name: _ZN3RBX16ABTestController39waitUntilBrowserTrackerTestsInitializedEv
void __fastcall RBX::ABTestController::waitUntilBrowserTrackerTestsInitialized(RBX::ABTestController *this)
{
  RBX::ABTestController::InitializedBool::wait(&this->m_browserTrackerTestsInitialized);
}


// Address: 0x1c8e0e0 | Name: _ZN3RBX16ABTestController29waitUntilUserTestsInitializedEv
void __fastcall RBX::ABTestController::waitUntilUserTestsInitialized(RBX::ABTestController *this)
{
  RBX::ABTestController::InitializedBool::wait(&this->m_userTestsInitialized);
}


// Address: 0x1c8e1d0 | Name: _ZN5boost6detail8function26void_function_obj_invoker0IZN3RBX16ABTestController15InitializedBool4waitEvE3$_1vE6invokeERNS1_15function_bufferE
void __fastcall boost::detail::function::void_function_obj_invoker0<RBX::ABTestController::InitializedBool::wait(void)::$_1,void>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  RBX::CEvent::Set((RBX::CEvent *)function_obj_ptr->obj_ptr);
}


// Address: 0x1c8ed40 | Name: _GLOBAL__sub_I_ABTestController.cpp
void __cdecl GLOBAL__sub_I_ABTestController_cpp()
{
  __int128 v0; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  qword_2A9C8C0 = (__int64)boost::system::generic_category();
  qword_2A9C8C8 = (__int64)boost::system::generic_category();
  qword_2A9C8D0 = (__int64)boost::system::system_category();
  dword_2A9C8DC = FLog::RegisterLogGroup("ABTestController", &byte_2A9C8D8, FastVarType::FASTVARTYPE_STATIC);
  abTestNameFStringPointer = 0;
  qword_2A9C8F0 = 0;
  qword_2A9C8F0 = (__int64)operator new(0x30u);
  abTestNameFStringPointer = xmmword_3E9940;
  strcpy((char *)qword_2A9C8F0, "Android.Authentication.LuaLoginAndSignup2");
  __cxa_atexit((void (*)(void *))&std::string::~string, &abTestNameFStringPointer, &dso_handle);
  dword_2A9C8F8 = FLog::RegisterString(
                    (const char *)&stru_3FA53A.weak_this_.pn.pi_ + 2,
                    (std::string *)&abTestNameFStringPointer,
                    FastVarType::FASTVARTYPE_STATIC);
  ptr = operator new(0x30u);
  v0 = xmmword_3E9940;
  strcpy((char *)ptr, "Android.Authentication.LuaLoginAndSignup2");
  ABTest::BrowserTrackerABTestValue::BrowserTrackerABTestValue(
    &stru_2A9C900,
    (const std::string *)&v0,
    (const std::string *)&abTestNameFStringPointer);
  if ( (v0 & 1) != 0 )
    operator delete(ptr);
  xmmword_2A9C910 = 0;
  qword_2A9C920 = 0;
  qword_2A9C920 = (__int64)operator new(0x30u);
  xmmword_2A9C910 = xmmword_3E6A90;
  strcpy((char *)qword_2A9C920, "iOS.Authentication.LuaLoginAndSignup2");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9C910, &dso_handle);
  dword_2A9C928 = FLog::RegisterString(
                    "RENAME_ABTEST_iOS_Authentication_LuaLoginAndSignup2",
                    (std::string *)&xmmword_2A9C910,
                    FastVarType::FASTVARTYPE_STATIC);
  ptr = operator new(0x30u);
  v0 = xmmword_3E6A90;
  strcpy((char *)ptr, "iOS.Authentication.LuaLoginAndSignup2");
  ABTest::BrowserTrackerABTestValue::BrowserTrackerABTestValue(
    &stru_2A9C930,
    (const std::string *)&v0,
    (const std::string *)&xmmword_2A9C910);
  if ( (v0 & 1) != 0 )
    operator delete(ptr);
  xmmword_2A9C940 = 0;
  qword_2A9C950 = 0;
  qword_2A9C950 = (__int64)operator new(0x20u);
  xmmword_2A9C940 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A9C950, "GlobalUsers.GameSorts.GameGrid");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9C940, &dso_handle);
  dword_2A9C958 = FLog::RegisterString(
                    "RENAME_ABTEST_GlobalUsers_GameSorts_GameGrid",
                    (std::string *)&xmmword_2A9C940,
                    FastVarType::FASTVARTYPE_STATIC);
  ptr = operator new(0x20u);
  v0 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)ptr, "GlobalUsers.GameSorts.GameGrid");
  ABTest::UserABTestValue::UserABTestValue(
    &stru_2A9C960,
    (const std::string *)&v0,
    (const std::string *)&xmmword_2A9C940);
  if ( (v0 & 1) != 0 )
    operator delete(ptr);
  xmmword_2A9C970 = 0;
  qword_2A9C980 = 0;
  qword_2A9C980 = (__int64)operator new(0x30u);
  xmmword_2A9C970 = xmmword_3E71C0;
  strcpy((char *)qword_2A9C980, "AllUsers.LuaApp.GameDetailsPeekView");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9C970, &dso_handle);
  dword_2A9C988 = FLog::RegisterString(
                    "RENAME_ABTEST_AllUsers_LuaApp_GameDetailsPeekView",
                    (std::string *)&xmmword_2A9C970,
                    FastVarType::FASTVARTYPE_STATIC);
  ptr = operator new(0x30u);
  v0 = xmmword_3E71C0;
  strcpy((char *)ptr, "AllUsers.LuaApp.GameDetailsPeekView");
  ABTest::UserABTestValue::UserABTestValue(
    &stru_2A9C990,
    (const std::string *)&v0,
    (const std::string *)&xmmword_2A9C970);
  if ( (v0 & 1) != 0 )
    operator delete(ptr);
  xmmword_2A9C9A0 = 0;
  qword_2A9C9B0 = 0;
  qword_2A9C9B0 = (__int64)operator new(0x30u);
  xmmword_2A9C9A0 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)qword_2A9C9B0, "AllUsers.LuaApp.FeaturedGameTileInSearch");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9C9A0, &dso_handle);
  dword_2A9C9B8 = FLog::RegisterString(
                    "RENAME_ABTEST_AllUsers_LuaApp_FeaturedGameTileInSearch",
                    (std::string *)&xmmword_2A9C9A0,
                    FastVarType::FASTVARTYPE_STATIC);
  ptr = operator new(0x30u);
  v0 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)ptr, "AllUsers.LuaApp.FeaturedGameTileInSearch");
  ABTest::UserABTestValue::UserABTestValue(
    &stru_2A9C9C0,
    (const std::string *)&v0,
    (const std::string *)&xmmword_2A9C9A0);
  if ( (v0 & 1) != 0 )
    operator delete(ptr);
  xmmword_2A9C9D0 = 0;
  qword_2A9C9E0 = 0;
  xmmword_2A9C9D0 = 8;
  strcpy((char *)&xmmword_2A9C9D0 + 1, "data");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9C9D0, &dso_handle);
  xmmword_2A9C9E8 = 0;
  qword_2A9C9F8 = 0;
  LOBYTE(xmmword_2A9C9E8) = 22;
  *(_QWORD *)((char *)&xmmword_2A9C9E8 + 1) = 0x656D6C6C6F726E65LL;
  *(_DWORD *)((char *)&xmmword_2A9C9E8 + 9) = (_DWORD)&unk_73746E;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9C9E8, &dso_handle);
  qword_2A9CA10 = 0;
  byte_2A9CA00 = 28;
  strcpy((char *)&qword_2A9CA01, "ExperimentName");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A9CA00, &dso_handle);
  xmmword_2A9CA20 = 0;
  byte_2A9CA18 = 12;
  strcpy((char *)&dword_2A9CA19, "Status");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A9CA18, &dso_handle);
  qword_2A9CA40 = 0;
  LOBYTE(xmmword_2A9CA30) = 30;
  *((_QWORD *)&xmmword_2A9CA30 + 1) = 0x6449746567726154LL;
  *(_QWORD *)((char *)&xmmword_2A9CA30 + 1) = 0x547463656A627553LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CA30, &dso_handle);
  xmmword_2A9CA48 = 0;
  qword_2A9CA58 = 0;
  LOBYTE(xmmword_2A9CA48) = 22;
  *(_QWORD *)((char *)&xmmword_2A9CA48 + 1) = 0x547463656A627553LL;
  *(_DWORD *)((char *)&xmmword_2A9CA48 + 9) = (_DWORD)&unk_657079;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CA48, &dso_handle);
  xmmword_2A9CA60 = 0;
  qword_2A9CA70 = 0;
  LOBYTE(xmmword_2A9CA60) = 18;
  *(_QWORD *)((char *)&xmmword_2A9CA60 + 1) = 0x6F69746169726156LL;
  *(_WORD *)((char *)&xmmword_2A9CA60 + 9) = 110;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CA60, &dso_handle);
  xmmword_2A9CA78 = 0;
  qword_2A9CA88 = 0;
  LOBYTE(xmmword_2A9CA78) = 16;
  *(_QWORD *)((char *)&xmmword_2A9CA78 + 1) = 0x64656C6C6F726E45LL;
  BYTE9(xmmword_2A9CA78) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CA78, &dso_handle);
  xmmword_2A9CA90 = 0;
  qword_2A9CAA0 = 0;
  LOBYTE(xmmword_2A9CA90) = 16;
  *(_QWORD *)((char *)&xmmword_2A9CA90 + 1) = 0x64656E696C636544LL;
  BYTE9(xmmword_2A9CA90) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CA90, &dso_handle);
  xmmword_2A9CAA8 = 0;
  qword_2A9CAB8 = 0;
  LOBYTE(xmmword_2A9CAA8) = 16;
  *(_QWORD *)((char *)&xmmword_2A9CAA8 + 1) = 0x6576697463616E49LL;
  BYTE9(xmmword_2A9CAA8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CAA8, &dso_handle);
  xmmword_2A9CAC0 = 0;
  qword_2A9CAD0 = 0;
  LOBYTE(xmmword_2A9CAC0) = 16;
  *(_QWORD *)((char *)&xmmword_2A9CAC0 + 1) = 0x6E4F64656B636F4CLL;
  BYTE9(xmmword_2A9CAC0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CAC0, &dso_handle);
  xmmword_2A9CAD8 = 0;
  qword_2A9CAE8 = 0;
  LOBYTE(xmmword_2A9CAD8) = 24;
  *(_QWORD *)((char *)&xmmword_2A9CAD8 + 1) = 0x6972657078456F4ELL;
  *(_DWORD *)((char *)&xmmword_2A9CAD8 + 9) = 1953391981;
  BYTE13(xmmword_2A9CAD8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CAD8, &dso_handle);
  qword_2A9CB00 = 0;
  byte_2A9CAF0 = 28;
  strcpy((char *)&qword_2A9CAF1, "BrowserTracker");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A9CAF0, &dso_handle);
  xmmword_2A9CB08 = 0;
  qword_2A9CB18 = 0;
  LOBYTE(xmmword_2A9CB08) = 8;
  *(_DWORD *)((char *)&xmmword_2A9CB08 + 1) = 1919251285;
  BYTE5(xmmword_2A9CB08) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9CB08, &dso_handle);
}


