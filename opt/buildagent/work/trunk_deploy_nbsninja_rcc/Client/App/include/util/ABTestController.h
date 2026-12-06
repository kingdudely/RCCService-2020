// Address: 0x1c8e250 | Name: _ZN6ABTest25BrowserTrackerABTestValueC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPS8_
void __fastcall ABTest::BrowserTrackerABTestValue::BrowserTrackerABTestValue(
        ABTest::BrowserTrackerABTestValue *this,
        const std::string *name,
        const std::string *abTestNameFStringPointer)
{
  RBX::ABTestController::TestInfo v4; // [rsp+0h] [rbp-28h] BYREF

  this->value = RBX::ABTestController::Variation::CONTROL;
  if ( !(_BYTE)byte_2A9CC30 && __cxa_guard_acquire(&byte_2A9CC30) )
  {
    RBX::ABTestController::ABTestController(&stru_2A9CB20);
    __cxa_atexit((void (*)(void *))RBX::ABTestController::~ABTestController, &stru_2A9CB20, &dso_handle);
    __cxa_guard_release(&byte_2A9CC30);
  }
  this->controller = &stru_2A9CB20;
  v4.variation = &this->value;
  v4.abTestNameFStringPointer = abTestNameFStringPointer;
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_unique_key_args<std::string,std::string const&,RBX::ABTestController::TestInfo>(
    &stru_2A9CB20.m_browserTrackerTestNameToInfo.__tree_,
    name,
    name,
    &v4);
  stru_2A9CB20.m_browserTrackerRemapValid = 0;
}


// Address: 0x1c8e300 | Name: _ZN6ABTest15UserABTestValueC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPS8_
void __fastcall ABTest::UserABTestValue::UserABTestValue(
        ABTest::UserABTestValue *this,
        const std::string *name,
        const std::string *abTestNameFStringPointer)
{
  RBX::ABTestController::TestInfo v4; // [rsp+0h] [rbp-28h] BYREF

  this->value = RBX::ABTestController::Variation::CONTROL;
  if ( !(_BYTE)byte_2A9CC30 && __cxa_guard_acquire(&byte_2A9CC30) )
  {
    RBX::ABTestController::ABTestController(&stru_2A9CB20);
    __cxa_atexit((void (*)(void *))RBX::ABTestController::~ABTestController, &stru_2A9CB20, &dso_handle);
    __cxa_guard_release(&byte_2A9CC30);
  }
  this->controller = &stru_2A9CB20;
  v4.variation = &this->value;
  v4.abTestNameFStringPointer = abTestNameFStringPointer;
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::__emplace_unique_key_args<std::string,std::string const&,RBX::ABTestController::TestInfo>(
    &stru_2A9CB20.m_userTestNameToInfo.__tree_,
    name,
    name,
    &v4);
  stru_2A9CB20.m_userRemapValid = 0;
}


// Address: 0x1c8e3c0 | Name: _ZN3RBX16ABTestControllerD2Ev
void __fastcall RBX::ABTestController::~ABTestController(RBX::ABTestController *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v3; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &this->m_userServerNameToTestName.__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)this->m_userServerNameToTestName.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &this->m_browserTrackerServerNameToTestName.__tree_,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)this->m_browserTrackerServerNameToTestName.__tree_.__pair1_.__value_.__left_);
  vtable = this->m_userTestsInitialized.pendingCallback.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(
          &this->m_userTestsInitialized.pendingCallback.functor,
          &this->m_userTestsInitialized.pendingCallback.functor,
          2);
    }
    this->m_userTestsInitialized.pendingCallback.vtable = 0;
  }
  while ( pthread_mutex_destroy(&this->m_userTestsInitialized.mut.m) == 4 )
    ;
  v3 = this->m_browserTrackerTestsInitialized.pendingCallback.vtable;
  if ( v3 )
  {
    if ( ((unsigned __int8)v3 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v3 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(
          &this->m_browserTrackerTestsInitialized.pendingCallback.functor,
          &this->m_browserTrackerTestsInitialized.pendingCallback.functor,
          2);
    }
    this->m_browserTrackerTestsInitialized.pendingCallback.vtable = 0;
  }
  while ( pthread_mutex_destroy(&this->m_browserTrackerTestsInitialized.mut.m) == 4 )
    ;
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::destroy(
    &this->m_userTestNameToInfo.__tree_,
    (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__node_pointer)this->m_userTestNameToInfo.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo>>>::destroy(
    &this->m_browserTrackerTestNameToInfo.__tree_,
    (std::__tree<std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestController::TestInfo>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestController::TestInfo> > >::__node_pointer)this->m_browserTrackerTestNameToInfo.__tree_.__pair1_.__value_.__left_);
}


