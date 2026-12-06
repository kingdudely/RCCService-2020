// Address: 0x15d3f30 | Name: _ZN3RBX16DataStoreService18getGlobalDataStoreEv
__int64 __fastcall RBX::DataStoreService::getGlobalDataStore(__int64 a1, RBX::DataStoreService *this)
{
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v6 = 0;
  v3 = 0;
  ptr = 0;
  LOWORD(v3) = 29954;
  BYTE2(v3) = 0;
  RBX::DataStoreService::getDataStoreInternal(a1, this, &v5, &v3, 1, 0);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  if ( (v5 & 1) != 0 )
    operator delete(v6);
  return a1;
}


// Address: 0x15d3fe0 | Name: _ZN3RBX16DataStoreService12getDataStoreENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
__int64 __fastcall RBX::DataStoreService::getDataStore(
        __int64 a1,
        __int64 a2,
        const std::string *a3,
        const std::string *a4)
{
  _BYTE v7[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  _BYTE v9[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v10; // [rsp+30h] [rbp-28h]

  RBX::checkNameAndScope(a3, a4);
  std::string::basic_string(v9, a3);
  std::string::basic_string(v7, a4);
  RBX::DataStoreService::getDataStoreInternal(a1, a2, v9, v7, 0, 0);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  return a1;
}


// Address: 0x15d40b0 | Name: _ZN3RBX16DataStoreService19getOrderedDataStoreENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
__int64 __fastcall RBX::DataStoreService::getOrderedDataStore(
        __int64 a1,
        __int64 a2,
        const std::string *a3,
        const std::string *a4)
{
  _BYTE v7[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  _BYTE v9[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v10; // [rsp+30h] [rbp-28h]

  RBX::checkNameAndScope(a3, a4);
  std::string::basic_string(v9, a3);
  std::string::basic_string(v7, a4);
  RBX::DataStoreService::getDataStoreInternal(a1, a2, v9, v7, 0, 1);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  return a1;
}


// Address: 0x15d4190 | Name: _ZN3RBX16DataStoreService30getRequestBudgetForRequestTypeENS0_20DataStoreRequestTypeE
int __fastcall RBX::DataStoreService::getRequestBudgetForRequestType(
        RBX::DataStoreService *this,
        RBX::DataStoreService::DataStoreRequestType requestType)
{
  int currentBudget; // eax
  int result; // eax
  int v4; // ecx

  switch ( requestType )
  {
    case RBX::DataStoreService::DataStoreRequestType::GetAsync:
      currentBudget = (int)this->throttleCounterGets.currentBudget;
      goto LABEL_9;
    case RBX::DataStoreService::DataStoreRequestType::SetIncrementAsync:
      currentBudget = (int)this->throttleCounterSets.currentBudget;
      goto LABEL_9;
    case RBX::DataStoreService::DataStoreRequestType::UpdateAsync:
      currentBudget = (int)fminf(this->throttleCounterGets.currentBudget, this->throttleCounterSets.currentBudget);
      goto LABEL_9;
    case RBX::DataStoreService::DataStoreRequestType::GetSortedAsync:
      currentBudget = (int)this->throttleCounterOrderedGets.currentBudget;
      goto LABEL_9;
    case RBX::DataStoreService::DataStoreRequestType::SetIncrementSortedAsync:
      currentBudget = (int)this->throttleCounterOrderedSets.currentBudget;
      goto LABEL_9;
    case RBX::DataStoreService::DataStoreRequestType::OnUpdate:
      currentBudget = RBX::DataStoreService::caulateOnUpdateBudgetRemaining(this);
LABEL_9:
      v4 = 0;
      if ( currentBudget >= 0 )
        v4 = currentBudget;
      result = v4;
      break;
    default:
      RBX::StandardOut::printf(
        (RBX::MessageType)((char *)&dword_0 + 2),
        "GetRequestBudgetForRequestType: Unknown request type.");
      result = 0;
      break;
  }
  return result;
}


// Address: 0x15d4210 | Name: _ZN3RBX16DataStoreService22setUrlEncodingDisabledEb
void __fastcall RBX::DataStoreService::setUrlEncodingDisabled(RBX::DataStoreService *this, bool disabled)
{
  if ( disabled != this->disableUrlEncoding )
  {
    this->disableUrlEncoding = disabled;
    if ( disabled && boost::thread_detail::enter_once_region(&stru_2A3151C) )
    {
      RBX::Analytics::Event::trackEvent("Game", "DataStoreOldNamingScheme", "none", 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A3151C);
    }
  }
}


// Address: 0x15d42a0 | Name: _ZN3RBX10Reflection8EnumDescINS_16DataStoreService20DataStoreRequestTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DataStoreRequestType");
  *(_QWORD *)this = &off_28C9D98;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "GetAsync");
  RBX::Reflection::EnumDescriptor::_addPair(this, 1, "SetIncrementAsync");
  RBX::Reflection::EnumDescriptor::_addPair(this, 2, "UpdateAsync");
  RBX::Reflection::EnumDescriptor::_addPair(this, 3, "GetSortedAsync");
  RBX::Reflection::EnumDescriptor::_addPair(this, 4, xmmword_44ED16);
  RBX::Reflection::EnumDescriptor::_addPair(this, 5, "OnUpdate");
}


// Address: 0x15d4350 | Name: _ZN3RBX10Reflection7Variant7convertINS_16DataStoreService20DataStoreRequestTypeEEERT_v
RBX::DataStoreService::DataStoreRequestType *__fastcall RBX::Reflection::Variant::convert<RBX::DataStoreService::DataStoreRequestType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::DataStoreService::DataStoreRequestType>(this);
}


// Address: 0x15d4360 | Name: _ZN3RBX15StringConverterINS_16DataStoreService20DataStoreRequestTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::DataStoreService::DataStoreRequestType>::convertToValue(
        const std::string *text,
        RBX::DataStoreService::DataStoreRequestType *value)
{
  const char *v2; // rbx

  if ( (_BYTE)byte_2A31958 || !__cxa_guard_acquire(&byte_2A31958) )
  {
    if ( (*(_BYTE *)text & 1) == 0 )
    {
LABEL_6:
      v2 = (char *)text + 1;
      return RBX::Reflection::EnumDescriptor::_convertToValue(
               (const RBX::Reflection::EnumDescriptor *)&unk_2A318A0,
               v2,
               (int *)value);
    }
  }
  else
  {
    RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType> *)&unk_2A318A0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataStoreService::DataStoreRequestType>::~EnumDesc,
      &unk_2A318A0,
      &dso_handle);
    __cxa_guard_release(&byte_2A31958);
    if ( (*(_BYTE *)text & 1) == 0 )
      goto LABEL_6;
  }
  v2 = (const char *)*((_QWORD *)text + 2);
  return RBX::Reflection::EnumDescriptor::_convertToValue(
           (const RBX::Reflection::EnumDescriptor *)&unk_2A318A0,
           v2,
           (int *)value);
}


// Address: 0x15d4400 | Name: _ZN3RBX16DataStoreServiceC2Ev
void __fastcall RBX::DataStoreService::DataStoreService(RBX::DataStoreService *this)
{
  float v1; // xmm0_4
  float *v2; // rax
  float *v3; // rcx
  float *v4; // rcx
  float *v5; // rcx
  float v6; // [rsp+Ch] [rbp-7Ch] BYREF
  _BYTE v7[24]; // [rsp+10h] [rbp-78h] BYREF
  pthread_mutex_t *mutex; // [rsp+30h] [rbp-58h]
  std::list<RBX::DataStoreService::HttpRequest> *p_retryQueue; // [rsp+38h] [rbp-50h]
  std::list<RBX::DataStoreService::HttpRequest> *p_throttledOrderedSets; // [rsp+40h] [rbp-48h]
  std::list<RBX::DataStoreService::HttpRequest> *p_throttledSets; // [rsp+48h] [rbp-40h]
  std::list<RBX::DataStoreService::HttpRequest> *p_throttledOrderedGets; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28CA298;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28C9DE0;
  *(_OWORD *)&this->dataStores.__tree_.__pair1_.__value_.__left_ = 0;
  this->dataStores.__tree_.__begin_node_ = &this->dataStores.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->orderedDataStores.__tree_.__pair1_.__value_.__left_ = 0;
  this->orderedDataStores.__tree_.__begin_node_ = &this->orderedDataStores.__tree_.__pair1_.__value_;
  this->legacyDataStore = 0;
  *(_WORD *)&this->disableUrlEncoding = 256;
  this->dataStoreJob = 0;
  *(_OWORD *)&this->throttleCounterGets.currentBudget = 0;
  this->throttledGets.__end_.__prev_ = &this->throttledGets.__end_;
  this->throttledGets.__end_.__next_ = &this->throttledGets.__end_;
  this->throttledGets.__size_alloc_.__value_ = 0;
  this->throttledOrderedGets.__end_.__prev_ = &this->throttledOrderedGets.__end_;
  this->throttledOrderedGets.__end_.__next_ = &this->throttledOrderedGets.__end_;
  this->throttledOrderedGets.__size_alloc_.__value_ = 0;
  this->throttledSets.__end_.__prev_ = &this->throttledSets.__end_;
  this->throttledSets.__end_.__next_ = &this->throttledSets.__end_;
  this->throttledSets.__size_alloc_.__value_ = 0;
  this->throttledOrderedSets.__end_.__prev_ = &this->throttledOrderedSets.__end_;
  this->throttledOrderedSets.__end_.__next_ = &this->throttledOrderedSets.__end_;
  this->throttledOrderedSets.__size_alloc_.__value_ = 0;
  this->retryQueue.__end_.__prev_ = &this->retryQueue.__end_;
  p_retryQueue = &this->retryQueue;
  this->retryQueue.__end_.__next_ = &this->retryQueue.__end_;
  this->retryQueue.__size_alloc_.__value_ = 0;
  mutex = &this->waitOnYieldingRequestsMutex.m;
  p_throttledOrderedGets = &this->throttledOrderedGets;
  p_throttledSets = &this->throttledSets;
  p_throttledOrderedSets = &this->throttledOrderedSets;
  boost::mutex::mutex(&this->waitOnYieldingRequestsMutex);
  *(_OWORD *)&this->connectionPlayerRemoving.con.weak_slot.p_ = 0;
  this->yieldingRequestsExpiration = -1.0;
  this->waitOnYieldingRequests = 0;
  boost::mutex::mutex(&this->analyticsReportMutex);
  *(_OWORD *)&this->exceedThrottleCount.update = 0;
  *(_OWORD *)&this->throttledRequestCount.increment = 0;
  *(_OWORD *)&this->readSuccessCachedCount = 0;
  *(_OWORD *)&this->msBatchAverageRequestTime.count = 0;
  *(_OWORD *)&this->msWriteAverageRequestTime.count = 0;
  *(_OWORD *)&this->msReadSuccessAverageRequestTime.count = 0;
  this->exceedThrottleCount.remove = 0;
  this->lastAnalyticsReportTime.time_.time_count_.value_ = 0x7FFFFFFFFFFFFFFELL;
  v7[17] = 0;
  *(_WORD *)&v7[18] = 0;
  *(_DWORD *)&v7[20] = 0;
  strcpy(v7, " DataStoreServic");
  (*((void (__fastcall **)(RBX::DataStoreService *, _BYTE *))this->_vptr$EventSource + 14))(this, v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(*(void **)&v7[16]);
  v1 = (float)dword_285DCD0;
  *(float *)v7 = (float)dword_285DCD0;
  v2 = &v6;
  v3 = &v6;
  if ( (float)(this->throttleCounterGets.currentBudget + (float)dword_285DCD0) > (float)dword_285DCD0 )
    v3 = (float *)v7;
  v6 = this->throttleCounterGets.currentBudget + (float)dword_285DCD0;
  this->throttleCounterGets.currentBudget = *v3;
  *(float *)v7 = (float)dword_285DD50;
  v4 = &v6;
  if ( (float)(this->throttleCounterOrderedGets.currentBudget + (float)dword_285DD50) > (float)dword_285DD50 )
    v4 = (float *)v7;
  v6 = this->throttleCounterOrderedGets.currentBudget + (float)dword_285DD50;
  this->throttleCounterOrderedGets.currentBudget = *v4;
  *(float *)v7 = v1;
  v5 = &v6;
  if ( (float)(this->throttleCounterSets.currentBudget + v1) > v1 )
    v5 = (float *)v7;
  v6 = this->throttleCounterSets.currentBudget + v1;
  this->throttleCounterSets.currentBudget = *v5;
  *(float *)v7 = (float)dword_285DD00;
  v6 = this->throttleCounterOrderedSets.currentBudget + (float)dword_285DD00;
  if ( v6 > (float)dword_285DD00 )
    v2 = (float *)v7;
  this->throttleCounterOrderedSets.currentBudget = *v2;
  *(_QWORD *)v7 = &this->analyticsReportMutex;
  v7[8] = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v7);
  this->lastAnalyticsReportTime = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::localtime);
  if ( v7[8] )
    boost::mutex::unlock(*(boost::mutex **)v7);
}


// Address: 0x15d4ab0 | Name: _ZN3RBX16DataStoreServiceD2Ev
void __fastcall RBX::DataStoreService::~DataStoreService(RBX::DataStoreService *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::slot_base *p; // rdi
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer prev; // rax
  RBX::DataStoreService *next; // rbx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *v7; // rdx
  RBX::DataStoreService *px; // r12
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer v9; // rax
  RBX::DataStoreService *v10; // rbx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *v11; // rdx
  RBX::DataStoreService *v12; // r12
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer v13; // rax
  RBX::DataStoreService *v14; // rbx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *v15; // rdx
  RBX::DataStoreService *v16; // r12
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer v17; // rax
  RBX::DataStoreService *v18; // rbx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *v19; // rdx
  RBX::DataStoreService *v20; // r12
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer v21; // rax
  RBX::DataStoreService *v22; // rbx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *v23; // rdx
  RBX::DataStoreService *v24; // r12
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v26; // r14

  this->_vptr$EventSource = (int (**)(void))off_28C9DE0;
  while ( pthread_mutex_destroy(&this->analyticsReportMutex.m) == 4 )
    ;
  vtable = this->stopWaitOnYieldingRequestsHandle.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&this->stopWaitOnYieldingRequestsHandle.functor, &this->stopWaitOnYieldingRequestsHandle.functor, 2);
    }
    this->stopWaitOnYieldingRequestsHandle.vtable = 0;
  }
  rbx::signals::connection::disconnect(&this->connectionPlayerRemoving.con);
  p = this->connectionPlayerRemoving.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  while ( pthread_mutex_destroy(&this->waitOnYieldingRequestsMutex.m) == 4 )
    ;
  if ( this->retryQueue.__size_alloc_.__value_ )
  {
    prev = this->retryQueue.__end_.__prev_;
    next = (RBX::DataStoreService *)this->retryQueue.__end_.__next_;
    v7 = (std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *)next->_vptr$EventSource;
    v7->__next_ = prev->__next_;
    prev->__next_->__prev_ = v7;
    this->retryQueue.__size_alloc_.__value_ = 0;
    if ( next != (RBX::DataStoreService *)&this->retryQueue )
    {
      do
      {
        px = (RBX::DataStoreService *)next->weak_this_.px;
        RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&next->weak_this_.pn);
        operator delete(next);
        next = px;
      }
      while ( px != (RBX::DataStoreService *)&this->retryQueue );
    }
  }
  if ( this->throttledOrderedSets.__size_alloc_.__value_ )
  {
    v9 = this->throttledOrderedSets.__end_.__prev_;
    v10 = (RBX::DataStoreService *)this->throttledOrderedSets.__end_.__next_;
    v11 = (std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *)v10->_vptr$EventSource;
    v11->__next_ = v9->__next_;
    v9->__next_->__prev_ = v11;
    this->throttledOrderedSets.__size_alloc_.__value_ = 0;
    if ( v10 != (RBX::DataStoreService *)&this->throttledOrderedSets )
    {
      do
      {
        v12 = (RBX::DataStoreService *)v10->weak_this_.px;
        RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v10->weak_this_.pn);
        operator delete(v10);
        v10 = v12;
      }
      while ( v12 != (RBX::DataStoreService *)&this->throttledOrderedSets );
    }
  }
  if ( this->throttledSets.__size_alloc_.__value_ )
  {
    v13 = this->throttledSets.__end_.__prev_;
    v14 = (RBX::DataStoreService *)this->throttledSets.__end_.__next_;
    v15 = (std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *)v14->_vptr$EventSource;
    v15->__next_ = v13->__next_;
    v13->__next_->__prev_ = v15;
    this->throttledSets.__size_alloc_.__value_ = 0;
    if ( v14 != (RBX::DataStoreService *)&this->throttledSets )
    {
      do
      {
        v16 = (RBX::DataStoreService *)v14->weak_this_.px;
        RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v14->weak_this_.pn);
        operator delete(v14);
        v14 = v16;
      }
      while ( v16 != (RBX::DataStoreService *)&this->throttledSets );
    }
  }
  if ( this->throttledOrderedGets.__size_alloc_.__value_ )
  {
    v17 = this->throttledOrderedGets.__end_.__prev_;
    v18 = (RBX::DataStoreService *)this->throttledOrderedGets.__end_.__next_;
    v19 = (std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *)v18->_vptr$EventSource;
    v19->__next_ = v17->__next_;
    v17->__next_->__prev_ = v19;
    this->throttledOrderedGets.__size_alloc_.__value_ = 0;
    if ( v18 != (RBX::DataStoreService *)&this->throttledOrderedGets )
    {
      do
      {
        v20 = (RBX::DataStoreService *)v18->weak_this_.px;
        RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v18->weak_this_.pn);
        operator delete(v18);
        v18 = v20;
      }
      while ( v20 != (RBX::DataStoreService *)&this->throttledOrderedGets );
    }
  }
  if ( this->throttledGets.__size_alloc_.__value_ )
  {
    v21 = this->throttledGets.__end_.__prev_;
    v22 = (RBX::DataStoreService *)this->throttledGets.__end_.__next_;
    v23 = (std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *)v22->_vptr$EventSource;
    v23->__next_ = v21->__next_;
    v21->__next_->__prev_ = v23;
    this->throttledGets.__size_alloc_.__value_ = 0;
    if ( v22 != (RBX::DataStoreService *)&this->throttledGets )
    {
      do
      {
        v24 = (RBX::DataStoreService *)v22->weak_this_.px;
        RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v22->weak_this_.pn);
        operator delete(v22);
        v22 = v24;
      }
      while ( v24 != (RBX::DataStoreService *)&this->throttledGets );
    }
  }
  pi = this->dataStoreJob.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v26 = this->legacyDataStore.pn.pi_;
  if ( v26 )
  {
    if ( !_InterlockedSub(&v26->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  std::__tree<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::__map_value_compare<std::pair<std::string,std::string>,std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::less<std::pair<std::string,std::string>>,true>,std::allocator<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>>>::destroy(
    &this->orderedDataStores.__tree_,
    (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__node_pointer)this->orderedDataStores.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::__map_value_compare<std::pair<std::string,std::string>,std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::less<std::pair<std::string,std::string>>,true>,std::allocator<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>>>::destroy(
    &this->dataStores.__tree_,
    (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__node_pointer)this->dataStores.__tree_.__pair1_.__value_.__left_);
  RBX::Instance::~Instance(this);
}


// Address: 0x15d4df0 | Name: _ZN3RBX16DataStoreServiceD0Ev
void __fastcall RBX::DataStoreService::~DataStoreService(RBX::DataStoreService *this)
{
  RBX::DataStoreService::~DataStoreService(this);
  operator delete(this);
}


// Address: 0x15d4e10 | Name: _ZN3RBX16DataStoreService21onRequestFinishReportEPNS0_11HttpRequestEbNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::DataStoreService::onRequestFinishReport(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  boost::posix_time::ptime v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  boost::date_time::int_adapter<long>::int_type value; // rdi
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // edi
  unsigned int v17; // edi
  const char *v18; // r14
  int v19; // edi
  unsigned int v20; // edi
  int v21; // edi
  unsigned int v22; // edi
  int v23; // edi
  unsigned int v24; // edi
  int v25; // edi
  unsigned int v26; // edi
  int v27; // edi
  unsigned int v28; // edi
  boost::unique_lock<boost::mutex> v29; // [rsp+8h] [rbp-30h] BYREF

  v29.m = (boost::mutex *)(a1 + 464);
  v29.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v29);
  v7.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::localtime).time_.time_count_.value_;
  v8 = -2;
  v9 = *(_QWORD *)(a2 + 136);
  v10 = v9 - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v7.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) >= 3 && v10 > 2 )
  {
    LODWORD(v7.time_.time_count_.value_) -= v9;
    goto LABEL_27;
  }
  if ( v7.time_.time_count_.value_ != 0x8000000000000000LL )
  {
    if ( v7.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_27;
    if ( v7.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL && v10 > 2 )
    {
LABEL_20:
      value = v7.time_.time_count_.value_ - v9;
LABEL_22:
      v14 = 0;
      if ( value != 0x8000000000000000LL )
        v14 = -2;
      v8 = -1;
      if ( value != 0x7FFFFFFFFFFFFFFFLL )
        v8 = v14;
      goto LABEL_26;
    }
  }
  if ( v9 != 0x7FFFFFFFFFFFFFFELL )
  {
    v11 = v7.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFFLL;
    if ( v7.time_.time_count_.value_ == 0x8000000000000000LL )
    {
      v12 = 0x8000000000000000LL;
    }
    else
    {
      if ( v7.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL )
      {
        value = v7.time_.time_count_.value_;
        if ( v11 < 2 )
          goto LABEL_22;
        goto LABEL_17;
      }
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    value = v12;
    if ( v9 == v12 )
      value = 0x7FFFFFFFFFFFFFFELL;
    if ( v11 < 2 || v9 == v12 )
      goto LABEL_22;
LABEL_17:
    if ( v9 == 0x8000000000000000LL )
    {
      v8 = -1;
      goto LABEL_26;
    }
    if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v8 = 0;
      goto LABEL_26;
    }
    goto LABEL_20;
  }
LABEL_26:
  LODWORD(v7.time_.time_count_.value_) = v8;
LABEL_27:
  v15 = SLODWORD(v7.time_.time_count_.value_) / 1000;
  if ( a3 )
  {
    v16 = *(_DWORD *)(a1 + 512);
    if ( v16 )
    {
      v17 = v16 + 1;
      *(_DWORD *)(a1 + 512) = v17;
      *(_DWORD *)(a1 + 516) = *(_DWORD *)(a1 + 516) - *(_DWORD *)(a1 + 516) / v17 + v15 / v17;
      if ( (*(_BYTE *)a4 & 1) == 0 )
      {
LABEL_30:
        v18 = (const char *)(a4 + 1);
LABEL_37:
        RBX::Analytics::Event::trackEvent("Game", "DataStoreError", v18, 0, 0);
LABEL_38:
        if ( v29.is_locked )
LABEL_39:
          boost::mutex::unlock(v29.m);
        return;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 512) = 1;
      *(_DWORD *)(a1 + 516) = v15;
      if ( (*(_BYTE *)a4 & 1) == 0 )
        goto LABEL_30;
    }
    v18 = *(const char **)(a4 + 16);
    goto LABEL_37;
  }
  switch ( *(_DWORD *)(a2 + 128) )
  {
    case 5:
      v23 = *(_DWORD *)(a1 + 504);
      if ( v23 )
      {
        v24 = v23 + 1;
        *(_DWORD *)(a1 + 504) = v24;
        *(_DWORD *)(a1 + 508) = *(_DWORD *)(a1 + 508) - *(_DWORD *)(a1 + 508) / v24 + v15 / v24;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      else
      {
        *(_DWORD *)(a1 + 504) = 1;
        *(_DWORD *)(a1 + 508) = v15;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      return;
    case 6:
      v25 = *(_DWORD *)(a1 + 528);
      if ( v25 )
      {
        v26 = v25 + 1;
        *(_DWORD *)(a1 + 528) = v26;
        *(_DWORD *)(a1 + 532) = *(_DWORD *)(a1 + 532) - *(_DWORD *)(a1 + 532) / v26 + v15 / v26;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      else
      {
        *(_DWORD *)(a1 + 528) = 1;
        *(_DWORD *)(a1 + 532) = v15;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      return;
    case 7:
    case 8:
      v19 = *(_DWORD *)(a1 + 520);
      if ( v19 )
      {
        v20 = v19 + 1;
        *(_DWORD *)(a1 + 520) = v20;
        *(_DWORD *)(a1 + 524) = *(_DWORD *)(a1 + 524) - *(_DWORD *)(a1 + 524) / v20 + v15 / v20;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      else
      {
        *(_DWORD *)(a1 + 520) = 1;
        *(_DWORD *)(a1 + 524) = v15;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      return;
    case 9:
      v21 = *(_DWORD *)(a1 + 536);
      if ( v21 )
      {
        v22 = v21 + 1;
        *(_DWORD *)(a1 + 536) = v22;
        *(_DWORD *)(a1 + 540) = *(_DWORD *)(a1 + 540) - *(_DWORD *)(a1 + 540) / v22 + v15 / v22;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      else
      {
        *(_DWORD *)(a1 + 536) = 1;
        *(_DWORD *)(a1 + 540) = v15;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      return;
    case 0xA:
      v27 = *(_DWORD *)(a1 + 544);
      if ( v27 )
      {
        v28 = v27 + 1;
        *(_DWORD *)(a1 + 544) = v28;
        *(_DWORD *)(a1 + 548) = *(_DWORD *)(a1 + 548) - *(_DWORD *)(a1 + 548) / v28 + v15 / v28;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      else
      {
        *(_DWORD *)(a1 + 544) = 1;
        *(_DWORD *)(a1 + 548) = v15;
        if ( v29.is_locked )
          goto LABEL_39;
      }
      break;
    default:
      goto LABEL_38;
  }
}


// Address: 0x15d5240 | Name: _ZN3RBX19reportDataStoreStatERjS0_NSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::reportDataStoreStat(
        int *a1,
        int *a2,
        const std::string *a3,
        const std::string *a4,
        double a5,
        double a6)
{
  if ( *a1 )
  {
    RBX::Analytics::EphemeralCounter::reportCounter(a3, *a1, 0);
    RBX::Analytics::EphemeralCounter::reportStats(a4, (double)*a2, a6, 0);
    *a1 = 0;
    *a2 = 0;
  }
}


// Address: 0x15d5290 | Name: _ZN3RBX24batchCountAverageMetricsERNS_27UnsignedIntegerCountAverageENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERN5boost9unordered13unordered_mapIS8_iNS9_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_iEEEEEERNS2_6vectorINSG_IS8_dEENS6_ISN_EEEEPNS_9DataModelE
unsigned __int64 __fastcall RBX::batchCountAverageMetrics(
        _DWORD *a1,
        __int64 a2,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *a3,
        std::vector<std::pair<std::string,double>> *a4,
        __int64 a5)
{
  __int64 v8; // rax
  char v9; // cl
  size_t v10; // rdx
  __int64 v11; // rax
  char v12; // cl
  size_t v13; // rdx
  double v14; // xmm1_8
  unsigned __int64 v15; // rax
  char *v16; // rbx
  __int32_t v17; // ebp
  char *v18; // rax
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  char *v23; // rax
  char *v24; // rbx
  char *v25; // rax
  char *v26; // rbx
  char *v27; // rax
  int v28; // edx
  void *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  char *v32; // rax
  int v33; // edx
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  char *v37; // rax
  int v38; // edx
  void *v39; // rcx
  size_t v40; // r8
  const void *v41; // r9
  __m128i v42; // xmm1
  double v43; // xmm0_8
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rax
  size_t v46; // rax
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v52; // r14
  size_t v53; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v54; // rbx
  __m128i v56[2]; // [rsp+0h] [rbp-178h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > k; // [rsp+20h] [rbp-158h] BYREF
  __int128 v58; // [rsp+50h] [rbp-128h] BYREF
  void *v59; // [rsp+60h] [rbp-118h]
  char v60; // [rsp+70h] [rbp-108h] BYREF
  char v61; // [rsp+71h] [rbp-107h] BYREF
  void *v62; // [rsp+80h] [rbp-F8h]
  float mlf; // [rsp+8Ch] [rbp-ECh]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v64; // [rsp+90h] [rbp-E8h] BYREF
  char v65; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v66[23]; // [rsp+C1h] [rbp-B7h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-98h] BYREF
  void *v68; // [rsp+F0h] [rbp-88h]
  char v69; // [rsp+F8h] [rbp-80h] BYREF
  char v70[7]; // [rsp+F9h] [rbp-7Fh] BYREF
  void *v71[2]; // [rsp+100h] [rbp-78h]
  _QWORD v72[3]; // [rsp+110h] [rbp-68h] BYREF
  _QWORD v73[10]; // [rsp+128h] [rbp-50h] BYREF

  v73[3] = __readfsqword(0x28u);
  if ( !*a1 )
    return __readfsqword(0x28u);
  std::operator+<char>(&v60, "DataStore", a2);
  v8 = std::string::append(&v60, "RequestCount");
  v9 = *(_BYTE *)v8;
  *(_QWORD *)((char *)v72 + 7) = *(_QWORD *)(v8 + 8);
  v72[0] = *(_QWORD *)(v8 + 1);
  v10 = *(_QWORD *)(v8 + 16);
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  *(_QWORD *)((char *)v73 + 7) = *(_QWORD *)((char *)v72 + 7);
  v73[0] = v72[0];
  memset(v72, 0, 15);
  LODWORD(v8) = *a1;
  k.current_ = v9;
  *(_QWORD *)k.funcs_[0].data_.buf = v73[0];
  k.bucket_count_ = *(_QWORD *)((char *)v73 + 7);
  k.size_ = v10;
  memset(v73, 0, 15);
  LODWORD(k.mlf_) = v8;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
    a3,
    &k,
    (std::pair<const std::string,int> *)&k);
  if ( k.current_ )
    operator delete((void *)k.size_);
  if ( (v60 & 1) != 0 )
    operator delete(v62);
  std::operator+<char>(&v60, "DataStore", a2);
  v11 = std::string::append(&v60, "RequestAverageTime");
  v12 = *(_BYTE *)v11;
  *(_QWORD *)((char *)v73 + 7) = *(_QWORD *)(v11 + 8);
  v73[0] = *(_QWORD *)(v11 + 1);
  v13 = *(_QWORD *)(v11 + 16);
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  v14 = (double)(int)a1[1];
  k.current_ = v12;
  *(_QWORD *)k.funcs_[0].data_.buf = v73[0];
  k.bucket_count_ = *(_QWORD *)((char *)v73 + 7);
  k.size_ = v13;
  memset(v73, 0, 15);
  *(double *)&k.mlf_ = v14;
  v15 = *((_QWORD *)a4 + 1);
  if ( v15 < *((_QWORD *)a4 + 2) )
  {
    *(_QWORD *)(v15 + 16) = k.size_;
    *(_OWORD *)v15 = *(_OWORD *)&k.current_;
    memset(&k, 0, 24);
    *(_QWORD *)(v15 + 24) = *(_QWORD *)&k.mlf_;
    *((_QWORD *)a4 + 1) += 32LL;
    if ( (v60 & 1) == 0 )
      goto LABEL_13;
LABEL_12:
    operator delete(v62);
    goto LABEL_13;
  }
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    a4,
    (std::pair<std::string,double> *)&k);
  if ( k.current_ )
    operator delete((void *)k.size_);
  if ( (v60 & 1) != 0 )
    goto LABEL_12;
LABEL_13:
  std::string::basic_string(&v60, a2);
  if ( (v60 & 1) != 0 )
    v16 = (char *)v62;
  else
    v16 = &v61;
  v17 = *v16;
  if ( (unsigned int)(v17 + 128) <= 0x17F )
    v17 = (*__ctype_tolower_loc())[v17];
  *v16 = v17;
  RBX::format(
    (RBX *)v73,
    "%lld",
    ((unsigned __int64)(*(_DWORD *)(*(_QWORD *)(a5 + 1840) + 4LL) - (unsigned int)*(_QWORD *)(a5 + 1840)) << 32)
  | (**(_DWORD **)(a5 + 1840) - (unsigned int)*(_QWORD *)(a5 + 1840)));
  RBX::format((RBX *)v72, "%lld", *(_QWORD *)(a5 + 1848));
  k.current_ = 0;
  *(_OWORD *)&k.bucket_count_ = 0x10u;
  k.mlf_ = 1.0;
  *(_OWORD *)&k.max_load_ = 0;
  memset(v56, 0, 24);
  v56[0].m128i_i8[0] = 8;
  strcpy(&v56[0].m128i_i8[1], "type");
  v18 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &k,
                  v56);
  std::string::operator=((soap *)(v18 + 24), (int)&v60, v19, v20, v21, v22);
  if ( (v56[0].m128i_i8[0] & 1) != 0 )
    operator delete((void *)v56[1].m128i_i64[0]);
  RBX::format((RBX *)v56, "%d", *a1);
  v58 = 0;
  v59 = 0;
  strcpy((char *)&v58, "\ncount");
  v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &k,
                  &v58);
  v24 = v23 + 24;
  if ( (v23[24] & 1) != 0 )
  {
    **((_BYTE **)v23 + 5) = 0;
    *((_QWORD *)v23 + 4) = 0;
  }
  else
  {
    *(_WORD *)v24 = 0;
  }
  std::string::reserve(v23 + 24, 0);
  *((_QWORD *)v24 + 2) = v56[1].m128i_i64[0];
  *(__m128i *)v24 = _mm_load_si128(v56);
  memset(v56, 0, 24);
  if ( (v58 & 1) != 0 )
  {
    operator delete(v59);
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
  }
  RBX::format((RBX *)v56, "%d", a1[1]);
  HIDWORD(v58) = 0;
  v59 = 0;
  LOBYTE(v58) = 22;
  *(_QWORD *)((char *)&v58 + 1) = 0x5465676172657661LL;
  *(_DWORD *)((char *)&v58 + 9) = (_DWORD)&unk_656D69;
  v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &k,
                  &v58);
  v26 = v25 + 24;
  if ( (v25[24] & 1) != 0 )
  {
    **((_BYTE **)v25 + 5) = 0;
    *((_QWORD *)v25 + 4) = 0;
  }
  else
  {
    *(_WORD *)v26 = 0;
  }
  std::string::reserve(v25 + 24, 0);
  *((_QWORD *)v26 + 2) = v56[1].m128i_i64[0];
  *(__m128i *)v26 = _mm_load_si128(v56);
  memset(v56, 0, 24);
  if ( (v58 & 1) != 0 )
  {
    operator delete(v59);
    if ( (v56[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v56[1].m128i_i64[0]);
  }
  v56[0].m128i_i16[7] = 0;
  v56[1].m128i_i64[0] = 0;
  v56[0].m128i_i8[0] = 24;
  strcpy(&v56[0].m128i_i8[1], "gameServerId");
  v27 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &k,
                  v56);
  std::string::operator=((soap *)(v27 + 24), (int)&xmmword_2A1BF70, v28, v29, v30, v31);
  if ( (v56[0].m128i_i8[0] & 1) != 0 )
    operator delete((void *)v56[1].m128i_i64[0]);
  v56[0].m128i_i64[1] = 0;
  v56[1].m128i_i64[0] = 0;
  v56[0].m128i_i8[0] = 14;
  strcpy(&v56[0].m128i_i8[1], "placeId");
  v32 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &k,
                  v56);
  std::string::operator=((soap *)(v32 + 24), (int)v73, v33, v34, v35, v36);
  if ( (v56[0].m128i_i8[0] & 1) != 0 )
    operator delete((void *)v56[1].m128i_i64[0]);
  *(__m128i *)((char *)v56 + 8) = 0;
  v56[0].m128i_i8[0] = 12;
  strcpy(&v56[0].m128i_i8[1], "gameId");
  v37 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &k,
                  v56);
  std::string::operator=((soap *)(v37 + 24), (int)v72, v38, v39, v40, v41);
  if ( (v56[0].m128i_i8[0] & 1) != 0 )
    operator delete((void *)v56[1].m128i_i64[0]);
  *(_OWORD *)v71 = 0;
  v69 = 12;
  strcpy(v70, "client");
  v66[16] = 0;
  *(_WORD *)&v66[17] = 0;
  *(_DWORD *)&v66[19] = 0;
  v65 = 30;
  strcpy(v66, "dataStoreMetric");
  HIDWORD(v67) = 0;
  v68 = 0;
  LOBYTE(v67) = 22;
  strcpy((char *)&v67 + 1, "counterData");
  v64.current_ = 0;
  v42 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)k.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = k.mlf_;
  v43 = floor((*(double *)_mm_shuffle_epi32(v42, 78).m128i_i64 + *(double *)v42.m128i_i64) / k.mlf_) + 1.0;
  v44 = (unsigned int)(int)v43;
  if ( v43 >= 9.223372036854776e18 )
    v44 = (unsigned int)(int)(v43 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v45 = -1;
  if ( v43 < 1.844674407370955e19 )
    v45 = v44;
  if ( v45 >= 5 )
  {
    v47 = (v45 - 1) | ((v45 - 1) >> 1) | (((v45 - 1) | ((v45 - 1) >> 1)) >> 2);
    v48 = v47 | (v47 >> 4) | ((v47 | (v47 >> 4)) >> 8);
    v46 = (v48 | (v48 >> 16) | ((v48 | (v48 >> 16)) >> 32)) + 1;
  }
  else
  {
    v46 = 4;
  }
  v64.bucket_count_ = v46;
  v64.size_ = 0;
  LODWORD(v64.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
  *(_OWORD *)&v64.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v64,
    &k);
  RBX::Analytics::EventIngest::setRBXEventStream((__int64)&v69, &v65, (__int64)&v67, &v64);
  buckets = v64.buckets_;
  if ( v64.buckets_ )
  {
    if ( v64.size_ )
    {
      bucket_count = v64.bucket_count_;
      next = v64.buckets_[v64.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v64.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v64.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v64.max_load_ = 0;
  }
  if ( (v67 & 1) != 0 )
  {
    operator delete(v68);
    if ( (v65 & 1) == 0 )
    {
LABEL_57:
      if ( (v69 & 1) == 0 )
        goto LABEL_59;
      goto LABEL_58;
    }
  }
  else if ( (v65 & 1) == 0 )
  {
    goto LABEL_57;
  }
  operator delete(*(void **)&v66[15]);
  if ( (v69 & 1) != 0 )
LABEL_58:
    operator delete(v71[1]);
LABEL_59:
  *(_QWORD *)a1 = 0;
  v52 = k.buckets_;
  if ( k.buckets_ )
  {
    if ( k.size_ )
    {
      v53 = k.bucket_count_;
      v54 = k.buckets_[k.bucket_count_].next_;
      do
      {
        v52[v53] = (boost::unordered::detail::ptr_bucket)v54->next_;
        if ( ((__int64)v54[5].next_ & 1) != 0 )
          operator delete(v54[7].next_);
        if ( ((__int64)v54[2].next_ & 1) != 0 )
          operator delete(v54[4].next_);
        operator delete(v54);
        --k.size_;
        v54 = v52[v53].next_;
      }
      while ( v54 );
      v52 = k.buckets_;
    }
    operator delete(v52);
    *(_OWORD *)&k.max_load_ = 0;
  }
  if ( (v72[0] & 1) == 0 )
  {
    if ( (v73[0] & 1) == 0 )
      goto LABEL_71;
LABEL_78:
    operator delete((void *)v73[2]);
    if ( (v60 & 1) == 0 )
      return __readfsqword(0x28u);
    goto LABEL_72;
  }
  operator delete((void *)v72[2]);
  if ( (v73[0] & 1) != 0 )
    goto LABEL_78;
LABEL_71:
  if ( (v60 & 1) != 0 )
LABEL_72:
    operator delete(v62);
  return __readfsqword(0x28u);
}


// Address: 0x15d5f20 | Name: _ZN3RBX23batchRequestTypeCounterERNS_18RequestTypeCounterENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERN5boost9unordered13unordered_mapIS8_iNS9_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_iEEEEEERNS2_6vectorINSG_IS8_dEENS6_ISN_EEEEPNS_9DataModelE
unsigned __int64 __fastcall RBX::batchRequestTypeCounter(
        _DWORD *a1,
        __int64 a2,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // eax
  char *v8; // rbp
  __int32_t v9; // ebx
  char v10; // al
  __int64 v11; // rcx
  int v12; // edx
  char *v13; // rax
  char *v14; // rbx
  char v15; // al
  __int64 v16; // rcx
  int v17; // edx
  char *v18; // rax
  char *v19; // rbx
  char v20; // al
  __int64 v21; // rcx
  int v22; // edx
  char *v23; // rax
  char *v24; // rbx
  char v25; // al
  __int64 v26; // rcx
  int v27; // edx
  char *v28; // rax
  char *v29; // rbx
  char v30; // al
  __int64 v31; // rcx
  int v32; // edx
  char *v33; // rax
  char *v34; // rbx
  char v35; // al
  __int64 v36; // rcx
  int v37; // edx
  char *v38; // rax
  char *v39; // rbx
  char *v40; // rax
  int v41; // edx
  void *v42; // rcx
  size_t v43; // r8
  const void *v44; // r9
  char *v45; // rax
  int v46; // edx
  void *v47; // rcx
  size_t v48; // r8
  const void *v49; // r9
  char *v50; // rax
  int v51; // edx
  void *v52; // rcx
  size_t v53; // r8
  const void *v54; // r9
  __m128i v55; // xmm1
  double v56; // xmm0_8
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rax
  size_t v59; // rax
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v65; // r14
  size_t v66; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v67; // rbx
  _OWORD v69[2]; // [rsp+0h] [rbp-188h] BYREF
  _BYTE k[24]; // [rsp+20h] [rbp-168h] BYREF
  int v71; // [rsp+38h] [rbp-150h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v72; // [rsp+48h] [rbp-140h] BYREF
  float mlf; // [rsp+7Ch] [rbp-10Ch]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v74; // [rsp+80h] [rbp-108h] BYREF
  char v75; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v76[23]; // [rsp+B1h] [rbp-D7h] BYREF
  char v77; // [rsp+C8h] [rbp-C0h] BYREF
  char v78[7]; // [rsp+C9h] [rbp-BFh] BYREF
  void *v79[2]; // [rsp+D0h] [rbp-B8h]
  char v80; // [rsp+E0h] [rbp-A8h] BYREF
  char v81; // [rsp+E1h] [rbp-A7h] BYREF
  void *v82; // [rsp+F0h] [rbp-98h]
  _BYTE v83[16]; // [rsp+F8h] [rbp-90h] BYREF
  void *v84; // [rsp+108h] [rbp-80h]
  _BYTE v85[16]; // [rsp+110h] [rbp-78h] BYREF
  void *v86; // [rsp+120h] [rbp-68h]
  _BYTE v87[16]; // [rsp+128h] [rbp-60h] BYREF
  void *v88; // [rsp+138h] [rbp-50h]
  _QWORD v89[9]; // [rsp+140h] [rbp-48h] BYREF

  v89[2] = __readfsqword(0x28u);
  v5 = a1[3] + a1[2] + *a1 + a1[1];
  if ( (a1[4] + v5 < 0) ^ __OFADD__(a1[4], v5) | (a1[4] + v5 == 0) )
    return __readfsqword(0x28u);
  std::string::basic_string(&v80, a2);
  if ( (v80 & 1) != 0 )
    v8 = (char *)v82;
  else
    v8 = &v81;
  v9 = *v8;
  if ( (unsigned int)(v9 + 128) <= 0x17F )
    v9 = (*__ctype_tolower_loc())[v9];
  *v8 = v9;
  RBX::format(
    (RBX *)v87,
    "%lld",
    ((unsigned __int64)(*(_DWORD *)(*(_QWORD *)(a5 + 1840) + 4LL) - (unsigned int)*(_QWORD *)(a5 + 1840)) << 32)
  | (**(_DWORD **)(a5 + 1840) - (unsigned int)*(_QWORD *)(a5 + 1840)));
  RBX::format((RBX *)v85, "%lld", *(_QWORD *)(a5 + 1848));
  v72.current_ = 0;
  *(_OWORD *)&v72.bucket_count_ = 0x10u;
  v72.mlf_ = 1.0;
  *(_OWORD *)&v72.max_load_ = 0;
  if ( (int)*a1 > 0 )
  {
    std::operator+<char>(v69, "DataStoreGet", a2);
    v10 = v69[0];
    *(_QWORD *)((char *)v89 + 7) = *((_QWORD *)&v69[0] + 1);
    v89[0] = *(_QWORD *)((char *)v69 + 1);
    v11 = *(_QWORD *)&v69[1];
    memset(v69, 0, 24);
    v12 = *a1;
    k[0] = v10;
    *(_QWORD *)&k[1] = v89[0];
    *(_QWORD *)&k[8] = *(_QWORD *)((char *)v89 + 7);
    *(_QWORD *)&k[16] = v11;
    memset(v89, 0, 15);
    v71 = v12;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
      a3,
      k,
      (std::pair<const std::string,int> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    if ( (v69[0] & 1) != 0 )
      operator delete(*(void **)&v69[1]);
    RBX::format((RBX *)k, "%d", *a1);
    memset(v69, 0, 24);
    LOBYTE(v69[0]) = 6;
    *(_DWORD *)((char *)v69 + 1) = (_DWORD)&unk_746567;
    v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v72,
                    v69);
    v14 = v13 + 24;
    if ( (v13[24] & 1) != 0 )
    {
      **((_BYTE **)v13 + 5) = 0;
      *((_QWORD *)v13 + 4) = 0;
    }
    else
    {
      *(_WORD *)v14 = 0;
    }
    std::string::reserve(v13 + 24, 0);
    *((_QWORD *)v14 + 2) = *(_QWORD *)&k[16];
    *(__m128i *)v14 = _mm_load_si128((const __m128i *)k);
    memset(k, 0, sizeof(k));
    if ( (v69[0] & 1) != 0 )
    {
      operator delete(*(void **)&v69[1]);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
  }
  if ( (int)a1[1] > 0 )
  {
    std::operator+<char>(v69, "DataStoreUpdate", a2);
    v15 = v69[0];
    *(_QWORD *)((char *)v89 + 7) = *((_QWORD *)&v69[0] + 1);
    v89[0] = *(_QWORD *)((char *)v69 + 1);
    v16 = *(_QWORD *)&v69[1];
    memset(v69, 0, 24);
    v17 = a1[1];
    k[0] = v15;
    *(_QWORD *)&k[1] = v89[0];
    *(_QWORD *)&k[8] = *(_QWORD *)((char *)v89 + 7);
    *(_QWORD *)&k[16] = v16;
    memset(v89, 0, 15);
    v71 = v17;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
      a3,
      k,
      (std::pair<const std::string,int> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    if ( (v69[0] & 1) != 0 )
      operator delete(*(void **)&v69[1]);
    RBX::format((RBX *)k, "%d", a1[1]);
    *(_OWORD *)((char *)v69 + 8) = 0;
    LOBYTE(v69[0]) = 12;
    strcpy((char *)v69 + 1, "update");
    v18 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v72,
                    v69);
    v19 = v18 + 24;
    if ( (v18[24] & 1) != 0 )
    {
      **((_BYTE **)v18 + 5) = 0;
      *((_QWORD *)v18 + 4) = 0;
    }
    else
    {
      *(_WORD *)v19 = 0;
    }
    std::string::reserve(v18 + 24, 0);
    *((_QWORD *)v19 + 2) = *(_QWORD *)&k[16];
    *(__m128i *)v19 = _mm_load_si128((const __m128i *)k);
    memset(k, 0, sizeof(k));
    if ( (v69[0] & 1) != 0 )
    {
      operator delete(*(void **)&v69[1]);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
  }
  if ( (int)a1[2] > 0 )
  {
    std::operator+<char>(v69, "DataStoreSet", a2);
    v20 = v69[0];
    *(_QWORD *)((char *)v89 + 7) = *((_QWORD *)&v69[0] + 1);
    v89[0] = *(_QWORD *)((char *)v69 + 1);
    v21 = *(_QWORD *)&v69[1];
    memset(v69, 0, 24);
    v22 = a1[2];
    k[0] = v20;
    *(_QWORD *)&k[1] = v89[0];
    *(_QWORD *)&k[8] = *(_QWORD *)((char *)v89 + 7);
    *(_QWORD *)&k[16] = v21;
    memset(v89, 0, 15);
    v71 = v22;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
      a3,
      k,
      (std::pair<const std::string,int> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    if ( (v69[0] & 1) != 0 )
      operator delete(*(void **)&v69[1]);
    RBX::format((RBX *)k, "%d", a1[2]);
    memset(v69, 0, 24);
    LOBYTE(v69[0]) = 6;
    *(_DWORD *)((char *)v69 + 1) = (_DWORD)&unk_746573;
    v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v72,
                    v69);
    v24 = v23 + 24;
    if ( (v23[24] & 1) != 0 )
    {
      **((_BYTE **)v23 + 5) = 0;
      *((_QWORD *)v23 + 4) = 0;
    }
    else
    {
      *(_WORD *)v24 = 0;
    }
    std::string::reserve(v23 + 24, 0);
    *((_QWORD *)v24 + 2) = *(_QWORD *)&k[16];
    *(__m128i *)v24 = _mm_load_si128((const __m128i *)k);
    memset(k, 0, sizeof(k));
    if ( (v69[0] & 1) != 0 )
    {
      operator delete(*(void **)&v69[1]);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
  }
  if ( (int)a1[3] > 0 )
  {
    std::operator+<char>(v69, "DataStoreIncrement", a2);
    v25 = v69[0];
    *(_QWORD *)((char *)v89 + 7) = *((_QWORD *)&v69[0] + 1);
    v89[0] = *(_QWORD *)((char *)v69 + 1);
    v26 = *(_QWORD *)&v69[1];
    memset(v69, 0, 24);
    v27 = a1[3];
    k[0] = v25;
    *(_QWORD *)&k[1] = v89[0];
    *(_QWORD *)&k[8] = *(_QWORD *)((char *)v89 + 7);
    *(_QWORD *)&k[16] = v26;
    memset(v89, 0, 15);
    v71 = v27;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
      a3,
      k,
      (std::pair<const std::string,int> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    if ( (v69[0] & 1) != 0 )
      operator delete(*(void **)&v69[1]);
    RBX::format((RBX *)k, "%d", a1[3]);
    BYTE9(v69[0]) = 116;
    WORD5(v69[0]) = 0;
    HIDWORD(v69[0]) = 0;
    *(_QWORD *)&v69[1] = 0;
    LOBYTE(v69[0]) = 18;
    strcpy((char *)v69 + 1, "increme");
    v28 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v72,
                    v69);
    v29 = v28 + 24;
    if ( (v28[24] & 1) != 0 )
    {
      **((_BYTE **)v28 + 5) = 0;
      *((_QWORD *)v28 + 4) = 0;
    }
    else
    {
      *(_WORD *)v29 = 0;
    }
    std::string::reserve(v28 + 24, 0);
    *((_QWORD *)v29 + 2) = *(_QWORD *)&k[16];
    *(__m128i *)v29 = _mm_load_si128((const __m128i *)k);
    memset(k, 0, sizeof(k));
    if ( (v69[0] & 1) != 0 )
    {
      operator delete(*(void **)&v69[1]);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
  }
  if ( (int)a1[4] > 0 )
  {
    std::operator+<char>(v69, "DataStoreGetSorted", a2);
    v30 = v69[0];
    *(_QWORD *)((char *)v89 + 7) = *((_QWORD *)&v69[0] + 1);
    v89[0] = *(_QWORD *)((char *)v69 + 1);
    v31 = *(_QWORD *)&v69[1];
    memset(v69, 0, 24);
    v32 = a1[4];
    k[0] = v30;
    *(_QWORD *)&k[1] = v89[0];
    *(_QWORD *)&k[8] = *(_QWORD *)((char *)v89 + 7);
    *(_QWORD *)&k[16] = v31;
    memset(v89, 0, 15);
    v71 = v32;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
      a3,
      k,
      (std::pair<const std::string,int> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    if ( (v69[0] & 1) != 0 )
      operator delete(*(void **)&v69[1]);
    RBX::format((RBX *)k, "%d", a1[4]);
    BYTE9(v69[0]) = 100;
    WORD5(v69[0]) = 0;
    HIDWORD(v69[0]) = 0;
    *(_QWORD *)&v69[1] = 0;
    LOBYTE(v69[0]) = 18;
    strcpy((char *)v69 + 1, "getSort");
    v33 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v72,
                    v69);
    v34 = v33 + 24;
    if ( (v33[24] & 1) != 0 )
    {
      **((_BYTE **)v33 + 5) = 0;
      *((_QWORD *)v33 + 4) = 0;
    }
    else
    {
      *(_WORD *)v34 = 0;
    }
    std::string::reserve(v33 + 24, 0);
    *((_QWORD *)v34 + 2) = *(_QWORD *)&k[16];
    *(__m128i *)v34 = _mm_load_si128((const __m128i *)k);
    memset(k, 0, sizeof(k));
    if ( (v69[0] & 1) != 0 )
    {
      operator delete(*(void **)&v69[1]);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
  }
  if ( (int)a1[5] > 0 )
  {
    std::operator+<char>(v69, "DataStoreRemove", a2);
    v35 = v69[0];
    *(_QWORD *)((char *)v89 + 7) = *((_QWORD *)&v69[0] + 1);
    v89[0] = *(_QWORD *)((char *)v69 + 1);
    v36 = *(_QWORD *)&v69[1];
    memset(v69, 0, 24);
    v37 = a1[5];
    k[0] = v35;
    *(_QWORD *)&k[1] = v89[0];
    *(_QWORD *)&k[8] = *(_QWORD *)((char *)v89 + 7);
    *(_QWORD *)&k[16] = v36;
    memset(v89, 0, 15);
    v71 = v37;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
      a3,
      k,
      (std::pair<const std::string,int> *)k);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    if ( (v69[0] & 1) != 0 )
      operator delete(*(void **)&v69[1]);
    RBX::format((RBX *)k, "%d", a1[5]);
    *(_OWORD *)((char *)v69 + 8) = 0;
    LOBYTE(v69[0]) = 12;
    strcpy((char *)v69 + 1, "remove");
    v38 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v72,
                    v69);
    v39 = v38 + 24;
    if ( (v38[24] & 1) != 0 )
    {
      **((_BYTE **)v38 + 5) = 0;
      *((_QWORD *)v38 + 4) = 0;
    }
    else
    {
      *(_WORD *)v39 = 0;
    }
    std::string::reserve(v38 + 24, 0);
    *((_QWORD *)v39 + 2) = *(_QWORD *)&k[16];
    *(__m128i *)v39 = _mm_load_si128((const __m128i *)k);
    memset(k, 0, sizeof(k));
    if ( (v69[0] & 1) != 0 )
    {
      operator delete(*(void **)&v69[1]);
      if ( (k[0] & 1) != 0 )
        operator delete(*(void **)&k[16]);
    }
  }
  *(_WORD *)&k[14] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 24;
  strcpy(&k[1], "gameServerId");
  v40 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v72,
                  k);
  std::string::operator=((soap *)(v40 + 24), (int)&xmmword_2A1BF70, v41, v42, v43, v44);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  *(_QWORD *)&k[8] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 14;
  strcpy(&k[1], "placeId");
  v45 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v72,
                  k);
  std::string::operator=((soap *)(v45 + 24), (int)v87, v46, v47, v48, v49);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  *(_OWORD *)&k[8] = 0;
  k[0] = 12;
  strcpy(&k[1], "gameId");
  v50 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v72,
                  k);
  std::string::operator=((soap *)(v50 + 24), (int)v85, v51, v52, v53, v54);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  *(_OWORD *)v79 = 0;
  v77 = 12;
  strcpy(v78, "client");
  v76[16] = 0;
  *(_WORD *)&v76[17] = 0;
  *(_DWORD *)&v76[19] = 0;
  v75 = 30;
  strcpy(v76, "dataStoreMetric");
  std::string::basic_string(v83, &v80);
  v74.current_ = 0;
  v55 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)v72.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = v72.mlf_;
  v56 = floor((*(double *)_mm_shuffle_epi32(v55, 78).m128i_i64 + *(double *)v55.m128i_i64) / v72.mlf_) + 1.0;
  v57 = (unsigned int)(int)v56;
  if ( v56 >= 9.223372036854776e18 )
    v57 = (unsigned int)(int)(v56 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v58 = -1;
  if ( v56 < 1.844674407370955e19 )
    v58 = v57;
  if ( v58 >= 5 )
  {
    v60 = (v58 - 1) | ((v58 - 1) >> 1) | (((v58 - 1) | ((v58 - 1) >> 1)) >> 2);
    v61 = v60 | (v60 >> 4) | ((v60 | (v60 >> 4)) >> 8);
    v59 = (v61 | (v61 >> 16) | ((v61 | (v61 >> 16)) >> 32)) + 1;
  }
  else
  {
    v59 = 4;
  }
  v74.bucket_count_ = v59;
  v74.size_ = 0;
  LODWORD(v74.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
  *(_OWORD *)&v74.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v74,
    &v72);
  RBX::Analytics::EventIngest::setRBXEventStream((__int64)&v77, &v75, (__int64)v83, &v74);
  buckets = v74.buckets_;
  if ( v74.buckets_ )
  {
    if ( v74.size_ )
    {
      bucket_count = v74.bucket_count_;
      next = v74.buckets_[v74.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v74.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v74.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v74.max_load_ = 0;
  }
  if ( (v83[0] & 1) != 0 )
  {
    operator delete(v84);
    if ( (v75 & 1) == 0 )
    {
LABEL_99:
      if ( (v77 & 1) == 0 )
        goto LABEL_101;
      goto LABEL_100;
    }
  }
  else if ( (v75 & 1) == 0 )
  {
    goto LABEL_99;
  }
  operator delete(*(void **)&v76[15]);
  if ( (v77 & 1) != 0 )
LABEL_100:
    operator delete(v79[1]);
LABEL_101:
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  v65 = v72.buckets_;
  if ( v72.buckets_ )
  {
    if ( v72.size_ )
    {
      v66 = v72.bucket_count_;
      v67 = v72.buckets_[v72.bucket_count_].next_;
      do
      {
        v65[v66] = (boost::unordered::detail::ptr_bucket)v67->next_;
        if ( ((__int64)v67[5].next_ & 1) != 0 )
          operator delete(v67[7].next_);
        if ( ((__int64)v67[2].next_ & 1) != 0 )
          operator delete(v67[4].next_);
        operator delete(v67);
        --v72.size_;
        v67 = v65[v66].next_;
      }
      while ( v67 );
      v65 = v72.buckets_;
    }
    operator delete(v65);
    *(_OWORD *)&v72.max_load_ = 0;
  }
  if ( (v85[0] & 1) == 0 )
  {
    if ( (v87[0] & 1) == 0 )
      goto LABEL_113;
LABEL_120:
    operator delete(v88);
    if ( (v80 & 1) == 0 )
      return __readfsqword(0x28u);
    goto LABEL_114;
  }
  operator delete(v86);
  if ( (v87[0] & 1) != 0 )
    goto LABEL_120;
LABEL_113:
  if ( (v80 & 1) != 0 )
LABEL_114:
    operator delete(v82);
  return __readfsqword(0x28u);
}


// Address: 0x15d71d0 | Name: _ZN3RBX16DataStoreService15reportAnalyticsEb
void __fastcall RBX::DataStoreService::reportAnalytics(RBX::DataStoreService *this, bool forceReport)
{
  boost::posix_time::ptime v2; // rcx
  unsigned __int64 v3; // rdx
  boost::date_time::int_adapter<long>::int_type value; // rsi
  unsigned __int64 v5; // rbp
  boost::date_time::int_adapter<long>::int_type v6; // rax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  boost::date_time::int_adapter<long>::int_type v9; // rax
  unsigned __int64 v10; // rsi
  RBX::DataModel *v11; // r14
  __int64 v12; // rcx
  char *v13; // rax
  char *v14; // rax
  char *v15; // rbx
  char *v16; // rax
  char *v17; // rax
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  char *v22; // rax
  int v23; // edx
  void *v24; // rcx
  size_t v25; // r8
  const void *v26; // r9
  char *v27; // rax
  int v28; // edx
  void *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  __m128i v32; // xmm1
  double v33; // xmm0_8
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  size_t v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  int readSuccessCachedCount; // ebx
  __m128i *v43; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v44; // r12
  size_t v45; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v46; // rbx
  __int64 v47; // rcx
  void **v48; // rbx
  void **v49; // rax
  void **v50; // rbp
  void *v51; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v52; // r14
  size_t v53; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v54; // rbx
  _BYTE v55[24]; // [rsp+0h] [rbp-2B8h] BYREF
  int v56; // [rsp+18h] [rbp-2A0h]
  void *v57[2]; // [rsp+20h] [rbp-298h] BYREF
  __int64 v58; // [rsp+30h] [rbp-288h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > v59; // [rsp+38h] [rbp-280h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v60; // [rsp+68h] [rbp-250h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v61; // [rsp+98h] [rbp-220h] BYREF
  float mlf; // [rsp+CCh] [rbp-1ECh]
  char v63; // [rsp+D0h] [rbp-1E8h] BYREF
  _BYTE v64[23]; // [rsp+D1h] [rbp-1E7h] BYREF
  boost::unique_lock<boost::mutex> v65; // [rsp+F0h] [rbp-1C8h] BYREF
  char v66; // [rsp+100h] [rbp-1B8h] BYREF
  _BYTE v67[23]; // [rsp+101h] [rbp-1B7h]
  __int128 v68; // [rsp+120h] [rbp-198h] BYREF
  void *v69; // [rsp+130h] [rbp-188h]
  __int128 k; // [rsp+140h] [rbp-178h] BYREF
  void *v71; // [rsp+150h] [rbp-168h]
  __int128 v72; // [rsp+160h] [rbp-158h] BYREF
  void *v73; // [rsp+170h] [rbp-148h]
  __int128 v74; // [rsp+180h] [rbp-138h] BYREF
  void *v75; // [rsp+190h] [rbp-128h]
  __int128 v76; // [rsp+1A0h] [rbp-118h] BYREF
  void *v77; // [rsp+1B0h] [rbp-108h]
  __int128 v78; // [rsp+1C0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+1D0h] [rbp-E8h]
  char v80; // [rsp+1E0h] [rbp-D8h] BYREF
  char v81[7]; // [rsp+1E1h] [rbp-D7h] BYREF
  void *v82[2]; // [rsp+1E8h] [rbp-D0h]
  char v83; // [rsp+1F8h] [rbp-C0h] BYREF
  char v84[15]; // [rsp+1F9h] [rbp-BFh] BYREF
  void *v85; // [rsp+208h] [rbp-B0h]
  char v86; // [rsp+210h] [rbp-A8h] BYREF
  char v87[7]; // [rsp+211h] [rbp-A7h] BYREF
  void *v88[2]; // [rsp+218h] [rbp-A0h]
  char v89; // [rsp+228h] [rbp-90h] BYREF
  char v90[7]; // [rsp+229h] [rbp-8Fh] BYREF
  void *v91[2]; // [rsp+230h] [rbp-88h]
  char v92; // [rsp+240h] [rbp-78h] BYREF
  char v93[7]; // [rsp+241h] [rbp-77h] BYREF
  void *v94[2]; // [rsp+248h] [rbp-70h]
  _BYTE v95[16]; // [rsp+258h] [rbp-60h] BYREF
  void *v96; // [rsp+268h] [rbp-50h]
  _BYTE v97[16]; // [rsp+270h] [rbp-48h] BYREF
  void *v98; // [rsp+280h] [rbp-38h]

  v65.m = &this->analyticsReportMutex;
  v65.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v65);
  v2.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::localtime).time_.time_count_.value_;
  if ( forceReport )
    goto LABEL_29;
  v3 = 0x7FFFFFFFFFFFFFFELL;
  value = this->lastAnalyticsReportTime.time_.time_count_.value_;
  v5 = value - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v2.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) >= 3 && v5 > 2 )
  {
    v6 = v2.time_.time_count_.value_ - value;
    goto LABEL_28;
  }
  if ( v2.time_.time_count_.value_ != 0x8000000000000000LL )
  {
    v6 = v2.time_.time_count_.value_;
    if ( v2.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_28;
    if ( v2.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL && v5 > 2 )
    {
LABEL_21:
      v9 = v2.time_.time_count_.value_ - value;
LABEL_23:
      v10 = 0x8000000000000000LL;
      if ( v9 != 0x8000000000000000LL )
        v10 = 0x7FFFFFFFFFFFFFFELL;
      v3 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v9 != 0x7FFFFFFFFFFFFFFFLL )
        v3 = v10;
      goto LABEL_27;
    }
  }
  if ( value != 0x7FFFFFFFFFFFFFFELL )
  {
    v7 = v2.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFFLL;
    if ( v2.time_.time_count_.value_ == 0x8000000000000000LL )
    {
      v8 = 0x8000000000000000LL;
    }
    else
    {
      if ( v2.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL )
      {
        v9 = v2.time_.time_count_.value_;
        if ( v7 < 2 )
          goto LABEL_23;
        goto LABEL_18;
      }
      v8 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v9 = v8;
    if ( value == v8 )
      v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( v7 < 2 || value == v8 )
      goto LABEL_23;
LABEL_18:
    if ( value == 0x8000000000000000LL )
    {
      v3 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_27;
    }
    if ( value == 0x7FFFFFFFFFFFFFFFLL )
    {
      v3 = 0x8000000000000000LL;
      goto LABEL_27;
    }
    goto LABEL_21;
  }
LABEL_27:
  v6 = v3;
LABEL_28:
  if ( v6 / 1000000 < dword_285DDA0 )
    goto LABEL_120;
LABEL_29:
  this->lastAnalyticsReportTime = v2;
  v59.current_ = 0;
  *(_OWORD *)&v59.bucket_count_ = 0x10u;
  v59.mlf_ = 1.0;
  *(_OWORD *)&v59.max_load_ = 0;
  *(_OWORD *)v57 = 0;
  v58 = 0;
  v11 = RBX::DataModel::get(this);
  RBX::format(
    (RBX *)v97,
    "%lld",
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v11 + 230) + 4LL) - (unsigned int)*((_QWORD *)v11 + 230)) << 32)
  | (**((_DWORD **)v11 + 230) - (unsigned int)*((_QWORD *)v11 + 230)));
  RBX::format((RBX *)v95, "%lld", *((_QWORD *)v11 + 231));
  v78 = 0;
  ptr = 0;
  LOBYTE(v78) = 8;
  *(_DWORD *)((char *)&v78 + 1) = 1684104530;
  BYTE5(v78) = 0;
  RBX::batchCountAverageMetrics(
    &this->msReadSuccessAverageRequestTime,
    (__int64)&v78,
    &v59,
    (std::vector<std::pair<std::string,double>> *)v57,
    (__int64)v11);
  if ( (v78 & 1) != 0 )
    operator delete(ptr);
  v76 = 0;
  v77 = 0;
  strcpy((char *)&v76, "\nError");
  RBX::batchCountAverageMetrics(
    &this->msErrorAverageRequestTime,
    (__int64)&v76,
    &v59,
    (std::vector<std::pair<std::string,double>> *)v57,
    (__int64)v11);
  if ( (v76 & 1) != 0 )
    operator delete(v77);
  v74 = 0;
  v75 = 0;
  strcpy((char *)&v74, "\nWrite");
  RBX::batchCountAverageMetrics(
    &this->msWriteAverageRequestTime,
    (__int64)&v74,
    &v59,
    (std::vector<std::pair<std::string,double>> *)v57,
    (__int64)v11);
  if ( (v74 & 1) != 0 )
    operator delete(v75);
  *(_OWORD *)v94 = 0;
  v92 = 12;
  strcpy(v93, "Update");
  RBX::batchCountAverageMetrics(
    &this->msUpdateAverageRequestTime,
    (__int64)&v92,
    &v59,
    (std::vector<std::pair<std::string,double>> *)v57,
    (__int64)v11);
  if ( (v92 & 1) != 0 )
    operator delete(v94[1]);
  v72 = 0;
  v73 = 0;
  strcpy((char *)&v72, "\nBatch");
  RBX::batchCountAverageMetrics(
    &this->msBatchAverageRequestTime,
    (__int64)&v72,
    &v59,
    (std::vector<std::pair<std::string,double>> *)v57,
    (__int64)v11);
  if ( (v72 & 1) != 0 )
    operator delete(v73);
  *(_OWORD *)v91 = 0;
  v89 = 12;
  strcpy(v90, "Remove");
  RBX::batchCountAverageMetrics(
    &this->msRemoveAverageRequestTime,
    (__int64)&v89,
    &v59,
    (std::vector<std::pair<std::string,double>> *)v57,
    (__int64)v11);
  if ( (v89 & 1) != 0 )
    operator delete(v91[1]);
  if ( this->readSuccessCachedCount <= 0 )
    goto LABEL_91;
  v60.current_ = 0;
  *(_OWORD *)&v60.bucket_count_ = 0x10u;
  v60.mlf_ = 1.0;
  *(_OWORD *)&v60.max_load_ = 0;
  memset(v55, 0, sizeof(v55));
  v55[0] = 8;
  strcpy(&v55[1], "type");
  v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v60,
                  v55);
  std::string::assign(v13 + 24, (char *)&stru_43C425.guid.index + 3);
  if ( (v55[0] & 1) != 0 )
    operator delete(*(void **)&v55[16]);
  RBX::format((RBX *)v55, "%d", this->readSuccessCachedCount);
  k = 0;
  v71 = 0;
  strcpy((char *)&k, "\ncount");
  v14 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v60,
                  &k);
  v15 = v14 + 24;
  if ( (v14[24] & 1) != 0 )
  {
    **((_BYTE **)v14 + 5) = 0;
    *((_QWORD *)v14 + 4) = 0;
  }
  else
  {
    *(_WORD *)v15 = 0;
  }
  std::string::reserve(v14 + 24, 0);
  *((_QWORD *)v15 + 2) = *(_QWORD *)&v55[16];
  *(__m128i *)v15 = _mm_load_si128((const __m128i *)v55);
  memset(v55, 0, sizeof(v55));
  if ( (k & 1) != 0 )
  {
    operator delete(v71);
    if ( (v55[0] & 1) != 0 )
      operator delete(*(void **)&v55[16]);
  }
  *(_DWORD *)&v55[12] = 0;
  *(_QWORD *)&v55[16] = 0;
  v55[0] = 22;
  *(_QWORD *)&v55[1] = 0x5465676172657661LL;
  *(_DWORD *)&v55[9] = (_DWORD)&unk_656D69;
  v16 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v60,
                  v55);
  std::string::assign(v16 + 24, "0");
  if ( (v55[0] & 1) != 0 )
    operator delete(*(void **)&v55[16]);
  *(_WORD *)&v55[14] = 0;
  *(_QWORD *)&v55[16] = 0;
  v55[0] = 24;
  strcpy(&v55[1], "gameServerId");
  v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v60,
                  v55);
  std::string::operator=((soap *)(v17 + 24), (int)&xmmword_2A1BF70, v18, v19, v20, v21);
  if ( (v55[0] & 1) != 0 )
    operator delete(*(void **)&v55[16]);
  *(_QWORD *)&v55[8] = 0;
  *(_QWORD *)&v55[16] = 0;
  v55[0] = 14;
  strcpy(&v55[1], "placeId");
  v22 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v60,
                  v55);
  std::string::operator=((soap *)(v22 + 24), (int)v97, v23, v24, v25, v26);
  if ( (v55[0] & 1) != 0 )
    operator delete(*(void **)&v55[16]);
  *(_OWORD *)&v55[8] = 0;
  v55[0] = 12;
  strcpy(&v55[1], "gameId");
  v27 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v60,
                  v55);
  std::string::operator=((soap *)(v27 + 24), (int)v95, v28, v29, v30, v31);
  if ( (v55[0] & 1) != 0 )
    operator delete(*(void **)&v55[16]);
  *(_OWORD *)v88 = 0;
  v86 = 12;
  strcpy(v87, "client");
  v64[16] = 0;
  *(_WORD *)&v64[17] = 0;
  *(_DWORD *)&v64[19] = 0;
  v63 = 30;
  strcpy(v64, "dataStoreMetric");
  HIDWORD(v68) = 0;
  v69 = 0;
  LOBYTE(v68) = 22;
  strcpy((char *)&v68 + 1, "counterData");
  v61.current_ = 0;
  v32 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)v60.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = v60.mlf_;
  v33 = floor((*(double *)_mm_shuffle_epi32(v32, 78).m128i_i64 + *(double *)v32.m128i_i64) / v60.mlf_) + 1.0;
  v34 = (unsigned int)(int)v33;
  if ( v33 >= 9.223372036854776e18 )
    v34 = (unsigned int)(int)(v33 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v35 = -1;
  if ( v33 < 1.844674407370955e19 )
    v35 = v34;
  if ( v35 >= 5 )
  {
    v37 = (v35 - 1) | ((v35 - 1) >> 1) | (((v35 - 1) | ((v35 - 1) >> 1)) >> 2);
    v38 = v37 | (v37 >> 4) | ((v37 | (v37 >> 4)) >> 8);
    v36 = (v38 | (v38 >> 16) | ((v38 | (v38 >> 16)) >> 32)) + 1;
  }
  else
  {
    v36 = 4;
  }
  v61.bucket_count_ = v36;
  v61.size_ = 0;
  LODWORD(v61.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
  *(_OWORD *)&v61.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v61,
    &v60);
  RBX::Analytics::EventIngest::setRBXEventStream((__int64)&v86, &v63, (__int64)&v68, &v61);
  buckets = v61.buckets_;
  if ( v61.buckets_ )
  {
    if ( v61.size_ )
    {
      bucket_count = v61.bucket_count_;
      next = v61.buckets_[v61.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v61.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v61.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v61.max_load_ = 0;
  }
  if ( (v68 & 1) == 0 )
  {
    if ( (v63 & 1) == 0 )
      goto LABEL_77;
LABEL_108:
    operator delete(*(void **)&v64[15]);
    if ( (v86 & 1) == 0 )
      goto LABEL_79;
    goto LABEL_78;
  }
  operator delete(v69);
  if ( (v63 & 1) != 0 )
    goto LABEL_108;
LABEL_77:
  if ( (v86 & 1) != 0 )
LABEL_78:
    operator delete(v88[1]);
LABEL_79:
  readSuccessCachedCount = this->readSuccessCachedCount;
  memset(v55, 0, sizeof(v55));
  v43 = (__m128i *)operator new(0x20u);
  *(_QWORD *)&v55[16] = v43;
  *(_OWORD *)v55 = *(_OWORD *)&userJoinData.vtable;
  *v43 = _mm_loadu_si128((const __m128i *)&xmmword_46E761);
  strcpy(v43[1].m128i_i8, "hedCount");
  v56 = readSuccessCachedCount;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,int>>(
    &v59,
    v55,
    (std::pair<const std::string,int> *)v55);
  if ( (v55[0] & 1) != 0 )
    operator delete(*(void **)&v55[16]);
  this->readSuccessCachedCount = 0;
  v44 = v60.buckets_;
  if ( v60.buckets_ )
  {
    if ( v60.size_ )
    {
      v45 = v60.bucket_count_;
      v46 = v60.buckets_[v60.bucket_count_].next_;
      do
      {
        v44[v45] = (boost::unordered::detail::ptr_bucket)v46->next_;
        if ( ((__int64)v46[5].next_ & 1) != 0 )
          operator delete(v46[7].next_);
        if ( ((__int64)v46[2].next_ & 1) != 0 )
          operator delete(v46[4].next_);
        operator delete(v46);
        --v60.size_;
        v46 = v44[v45].next_;
      }
      while ( v46 );
      v44 = v60.buckets_;
    }
    operator delete(v44);
    *(_OWORD *)&v60.max_load_ = 0;
  }
LABEL_91:
  *(_QWORD *)&v67[15] = 0;
  v66 = 32;
  *(__m128i *)v67 = _mm_loadu_si128((const __m128i *)&xmmword_4697C3);
  RBX::batchRequestTypeCounter(&this->throttledRequestCount.get, (__int64)&v66, &v59, v12, (__int64)v11);
  if ( (v66 & 1) != 0 )
    operator delete(*(void **)&v67[15]);
  v85 = 0;
  v83 = 28;
  strcpy(v84, "ExceedThrottle");
  RBX::batchRequestTypeCounter(&this->exceedThrottleCount.get, (__int64)&v83, &v59, v47, (__int64)v11);
  if ( (v83 & 1) != 0 )
    operator delete(v85);
  *(_OWORD *)v82 = 0;
  v80 = 12;
  strcpy(v81, "client");
  RBX::Analytics::EventIngest::releaseRBXEventStream((__int64)&v80, &v83);
  if ( (v80 & 1) != 0 )
    operator delete(v82[1]);
  RBX::Analytics::EphemeralCounter::bulkReportCounters(
    (const RBX::Analytics::EphemeralCounter::CountersHashMap *)&v59,
    0);
  RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)v57, 0);
  if ( (v95[0] & 1) != 0 )
    operator delete(v96);
  if ( (v97[0] & 1) != 0 )
    operator delete(v98);
  v48 = (void **)v57[0];
  if ( v57[0] )
  {
    v49 = (void **)v57[1];
    if ( v57[1] == v57[0] )
    {
      v51 = v57[0];
    }
    else
    {
      do
      {
        v50 = v49 - 4;
        if ( (*(_BYTE *)(v49 - 4) & 1) != 0 )
          operator delete(*(v49 - 2));
        v49 = v50;
      }
      while ( v48 != v50 );
      v51 = v57[0];
    }
    v57[1] = v48;
    operator delete(v51);
  }
  v52 = v59.buckets_;
  if ( v59.buckets_ )
  {
    if ( v59.size_ )
    {
      v53 = v59.bucket_count_;
      v54 = v59.buckets_[v59.bucket_count_].next_;
      do
      {
        v52[v53] = (boost::unordered::detail::ptr_bucket)v54->next_;
        if ( ((__int64)v54[2].next_ & 1) != 0 )
          operator delete(v54[4].next_);
        operator delete(v54);
        --v59.size_;
        v54 = v52[v53].next_;
      }
      while ( v54 );
      v52 = v59.buckets_;
    }
    operator delete(v52);
    *(_OWORD *)&v59.max_load_ = 0;
  }
LABEL_120:
  if ( v65.is_locked )
    boost::mutex::unlock(v65.m);
}


// Address: 0x15d8470 | Name: _ZN3RBX16DataStoreService22reportCachedRequestGetEv
void __fastcall RBX::DataStoreService::reportCachedRequestGet(RBX::DataStoreService *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  v1.m = &this->analyticsReportMutex;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  ++this->readSuccessCachedCount;
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
}


// Address: 0x15d84c0 | Name: _ZN3RBX16DataStoreService22reportThrottledRequestENS0_11HttpRequest11RequestTypeE
void __fastcall RBX::DataStoreService::reportThrottledRequest(
        RBX::DataStoreService *this,
        RBX::DataStoreService::HttpRequest::RequestType requestType)
{
  RBX::RequestTypeCounter *p_throttledRequestCount; // r14
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  v3.m = &this->analyticsReportMutex;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  switch ( requestType )
  {
    case RBX::DataStoreService::HttpRequest::RequestType::GET_ASYNC:
      p_throttledRequestCount = &this->throttledRequestCount;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::UPDATE_ASYNC:
      p_throttledRequestCount = (RBX::RequestTypeCounter *)&this->throttledRequestCount.update;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::SET_ASYNC:
      p_throttledRequestCount = (RBX::RequestTypeCounter *)&this->throttledRequestCount.set;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::INCREMENT_ASYNC:
      p_throttledRequestCount = (RBX::RequestTypeCounter *)&this->throttledRequestCount.increment;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::GET_SORTED_ASYNC_PAGE:
      p_throttledRequestCount = (RBX::RequestTypeCounter *)&this->throttledRequestCount.getSorted;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::REMOVE_ASYNC:
      p_throttledRequestCount = (RBX::RequestTypeCounter *)&this->throttledRequestCount.remove;
LABEL_8:
      ++p_throttledRequestCount->get;
      break;
    default:
      break;
  }
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
}


// Address: 0x15d8560 | Name: _ZN3RBX16DataStoreService20reportExceedThrottleENS0_11HttpRequest11RequestTypeE
void __fastcall RBX::DataStoreService::reportExceedThrottle(
        RBX::DataStoreService *this,
        RBX::DataStoreService::HttpRequest::RequestType requestType)
{
  RBX::RequestTypeCounter *p_exceedThrottleCount; // r14
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  v3.m = &this->analyticsReportMutex;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  switch ( requestType )
  {
    case RBX::DataStoreService::HttpRequest::RequestType::GET_ASYNC:
      p_exceedThrottleCount = &this->exceedThrottleCount;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::UPDATE_ASYNC:
      p_exceedThrottleCount = (RBX::RequestTypeCounter *)&this->exceedThrottleCount.update;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::SET_ASYNC:
      p_exceedThrottleCount = (RBX::RequestTypeCounter *)&this->exceedThrottleCount.set;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::INCREMENT_ASYNC:
      p_exceedThrottleCount = (RBX::RequestTypeCounter *)&this->exceedThrottleCount.increment;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::GET_SORTED_ASYNC_PAGE:
      p_exceedThrottleCount = (RBX::RequestTypeCounter *)&this->exceedThrottleCount.getSorted;
      goto LABEL_8;
    case RBX::DataStoreService::HttpRequest::RequestType::REMOVE_ASYNC:
      p_exceedThrottleCount = (RBX::RequestTypeCounter *)&this->exceedThrottleCount.remove;
LABEL_8:
      ++p_exceedThrottleCount->get;
      break;
    default:
      break;
  }
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
}


// Address: 0x15d8600 | Name: _ZN3RBX16DataStoreService20getDataStoreInternalENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_bb
std::__tree_node_base<void *> **__fastcall RBX::DataStoreService::getDataStoreInternal(
        std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *a1,
        __int64 a2,
        std::string *a3,
        std::string *a4,
        char a5,
        char a6)
{
  RBX::DataModel *v10; // r14
  __int64 v11; // rax
  boost::shared_ptr<RBX::DataStore> v12; // rax
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  std::__tree_node_base<void *> **v16; // rbx
  __int64 v17; // rax
  std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::iterator v18; // rax
  boost::shared_ptr<RBX::OrderedDataStore> v19; // rax
  std::__tree_node_base<void *> *v20; // r14
  __int64 v21; // r12
  std::pair<std::__tree_iterator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__tree_node<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,void *> *,long>,bool> v22; // rax
  volatile signed __int32 *left; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v24; // rax
  boost::shared_ptr<RBX::DataStore> v26; // rax
  std::__tree_iterator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__tree_node<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,void *> *,long>::__iter_pointer v27; // rax
  std::__tree_node_base<void *> *v28; // rdx
  std::__tree_node_base<void *> *v29; // rcx
  volatile signed __int32 *v30; // rbp
  std::runtime_error *exception; // rbp
  std::tuple<> v32; // [rsp+8h] [rbp-90h] BYREF
  bool args[16]; // [rsp+10h] [rbp-88h] BYREF
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *v34; // [rsp+28h] [rbp-70h]
  __int128 v35; // [rsp+30h] [rbp-68h] BYREF
  void *v36; // [rsp+40h] [rbp-58h]
  _BYTE v37[16]; // [rsp+48h] [rbp-50h] BYREF
  void *ptr; // [rsp+58h] [rbp-40h]
  std::tuple<> __args[8]; // [rsp+60h] [rbp-38h] BYREF

  v34 = a1;
  v10 = RBX::DataModel::get((RBX::Instance *)a2);
  if ( !*(_BYTE *)(a2 + 224) && (stru_2A31208.value || !RBX::Players::isCloudEdit((const RBX::Instance *)a2)) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "DataStore can't be accessed from client");
LABEL_52:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !(((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v10 + 230) + 4LL) - (unsigned int)*((_QWORD *)v10 + 230)) << 32)
       | (**((_DWORD **)v10 + 230) - (unsigned int)*((_QWORD *)v10 + 230))) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "You must publish this place to the web to access DataStore.");
    goto LABEL_52;
  }
  if ( a5 )
  {
    v11 = *(_QWORD *)(a2 + 184);
    if ( !v11 )
    {
      if ( byte_2A31998 )
        FLog::FastLog(byte_2A31998, "Creating legacy data store", 0);
      args[0] = 1;
      v12 = RBX::Creatable<RBX::Instance>::create<RBX::DataStore,std::string &,std::string &,bool>(a3, a4, args);
      v13 = v35;
      v35 = 0;
      v14 = *(volatile signed __int32 **)(a2 + 192);
      *(_OWORD *)(a2 + 184) = v13;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
            v14,
            a3,
            v12.pn.pi_);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      v15 = (volatile signed __int32 *)*((_QWORD *)&v35 + 1);
      if ( *((_QWORD *)&v35 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
            v15,
            a3,
            v12.pn.pi_);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      RBX::Instance::setParentInternal(*(RBX::Instance **)(a2 + 184), (RBX::Instance *)a2, 0);
      v11 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v11 + 57) = 1;
    }
    v16 = v34;
    *v34 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v11;
    v17 = *(_QWORD *)(a2 + 192);
    v16[1] = (std::__tree_node_base<void *> *)v17;
    if ( v17 )
      _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
    return v16;
  }
  if ( a6 )
  {
    std::string::basic_string(&v35, a3);
    std::string::basic_string(v37, a4);
    v18.__ptr_ = std::__tree<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::__map_value_compare<std::pair<std::string,std::string>,std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::less<std::pair<std::string,std::string>>,true>,std::allocator<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>>>::find<std::pair<std::string,std::string>>(
                   (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > > *)(a2 + 160),
                   (const std::pair<std::string,std::string > *)&v35).__ptr_;
    if ( v18.__ptr_ == (std::__tree_iterator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__tree_node<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,void *> *,long>::__iter_pointer)(a2 + 168) )
    {
      if ( byte_2A31998 )
        FLog::FastLogS(byte_2A31998, "Creating data store, name: %s", a3);
      v19 = RBX::Creatable<RBX::Instance>::create<RBX::OrderedDataStore,std::string &,std::string &>(a3, a4);
      v20 = *(std::__tree_node_base<void *> **)args;
      v21 = *(_QWORD *)&args[8];
      (*(void (__fastcall **)(_QWORD, std::string *, boost::detail::sp_counted_base *))(**(_QWORD **)args + 112LL))(
        *(_QWORD *)args,
        a3,
        v19.pn.pi_);
      RBX::Instance::setParentInternal(*(RBX::Instance **)args, (RBX::Instance *)a2, 0);
      *(_BYTE *)(*(_QWORD *)args + 57LL) = 1;
      *(_QWORD *)args = &v35;
      v22 = std::__tree<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::__map_value_compare<std::pair<std::string,std::string>,std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::less<std::pair<std::string,std::string>>,true>,std::allocator<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>>>::__emplace_unique_key_args<std::pair<std::string,std::string>,std::piecewise_construct_t const&,std::tuple<std::pair<std::string,std::string> const&>,std::tuple<>>(
              (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > > *)(a2 + 160),
              (const std::pair<std::string,std::string > *)&v35,
              &stru_4FE989,
              (std::tuple<const std::pair<std::string,std::string > &> *)args,
              __args);
      v16 = v34;
      if ( v21 )
        _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
      v22.first.__ptr_[10].__left_ = v20;
      left = (volatile signed __int32 *)v22.first.__ptr_[11].__left_;
      v22.first.__ptr_[11].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v21;
      if ( left )
      {
        if ( !_InterlockedSub(left + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)left + 16LL))(
            left,
            &v35,
            *(_QWORD *)&v22.second);
          if ( !_InterlockedSub(left + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
        }
      }
      *v16 = v20;
      v16[1] = (std::__tree_node_base<void *> *)v21;
      if ( (v37[0] & 1) == 0 )
        goto LABEL_37;
      goto LABEL_36;
    }
    goto LABEL_33;
  }
  std::string::basic_string(&v35, a3);
  std::string::basic_string(v37, a4);
  v18.__ptr_ = std::__tree<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::__map_value_compare<std::pair<std::string,std::string>,std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::less<std::pair<std::string,std::string>>,true>,std::allocator<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>>>::find<std::pair<std::string,std::string>>(
                 (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > > *)(a2 + 136),
                 (const std::pair<std::string,std::string > *)&v35).__ptr_;
  if ( v18.__ptr_ != (std::__tree_iterator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__tree_node<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,void *> *,long>::__iter_pointer)(a2 + 144) )
  {
LABEL_33:
    v16 = v34;
    *v34 = v18.__ptr_[10].__left_;
    v24 = v18.__ptr_[11].__left_;
    v16[1] = v24;
    if ( v24 )
      _InterlockedAdd((volatile signed __int32 *)&v24->__right_, 1u);
    if ( (v37[0] & 1) == 0 )
      goto LABEL_37;
    goto LABEL_36;
  }
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Creating data store, name: %s", a3);
  __args[0].gap0 = 0;
  v26 = RBX::Creatable<RBX::Instance>::create<RBX::DataStore,std::string &,std::string &,bool>(a3, a4, &__args[0].gap0);
  (*(void (__fastcall **)(_QWORD, std::string *, boost::detail::sp_counted_base *))(**(_QWORD **)args + 112LL))(
    *(_QWORD *)args,
    a3,
    v26.pn.pi_);
  RBX::Instance::setParentInternal(*(RBX::Instance **)args, (RBX::Instance *)a2, 0);
  *(_BYTE *)(*(_QWORD *)args + 57LL) = 1;
  *(_QWORD *)&__args[0].gap0 = &v35;
  v27 = std::__tree<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::__map_value_compare<std::pair<std::string,std::string>,std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>,std::less<std::pair<std::string,std::string>>,true>,std::allocator<std::__value_type<std::pair<std::string,std::string>,boost::shared_ptr<RBX::DataStore>>>>::__emplace_unique_key_args<std::pair<std::string,std::string>,std::piecewise_construct_t const&,std::tuple<std::pair<std::string,std::string> const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > > *)(a2 + 136),
          (const std::pair<std::string,std::string > *)&v35,
          &stru_4FE989,
          (std::tuple<const std::pair<std::string,std::string > &> *)__args,
          &v32).first.__ptr_;
  v28 = *(std::__tree_node_base<void *> **)args;
  v29 = *(std::__tree_node_base<void *> **)&args[8];
  v16 = v34;
  if ( *(_QWORD *)&args[8] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&args[8] + 8LL), 1u);
  v27[10].__left_ = v28;
  v30 = (volatile signed __int32 *)v27[11].__left_;
  v27[11].__left_ = v29;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  *(_OWORD *)v16 = *(_OWORD *)args;
  if ( (v37[0] & 1) == 0 )
    goto LABEL_37;
LABEL_36:
  operator delete(ptr);
LABEL_37:
  if ( (v35 & 1) != 0 )
    operator delete(v36);
  return v16;
}


// Address: 0x15d8b50 | Name: _ZN3RBX16DataStoreService17onServiceProviderEPNS_15ServiceProviderES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DataStoreService::onServiceProvider(
        RBX::DataStoreService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v4; // rsi
  RBX::ServiceProvider *v5; // r15
  const char *v7; // rsi
  char **px; // rcx
  boost::detail::sp_counted_base *pi; // r12
  char *v10; // rax
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rsi
  boost::detail::sp_counted_base *v17; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v18; // rdi
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  bool v21; // cl
  bool backendProcessing; // al
  unsigned int v23; // ebp
  RBX::RequestDataInQueue *v24; // rbx
  volatile signed __int32 *v25; // rbx
  RBX::DataStoreJob *v26; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v27; // rdi
  boost::detail::sp_counted_base *v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v30; // rsi
  boost::detail::sp_counted_base *v31; // rdi
  boost::detail::shared_count v32; // [rsp+8h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::DataStoreService>,boost::_bi::list1<boost::_bi::value<RBX::DataStoreService *> > > ppx; // [rsp+10h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v34; // [rsp+28h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+38h] [rbp-40h] BYREF

  v5 = v4;
  if ( v4 )
  {
    if ( byte_2A31998 )
    {
      v7 = "Closing down DataStoreService. Backend processing: ";
      FLog::FastLog(
        byte_2A31998,
        "Closing down DataStoreService. Backend processing: ",
        (const void *)this->backendProcessing);
    }
    px = (char **)this->children.object.px;
    if ( px )
    {
      pi = this->children.object.pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v10 = *px;
      v11 = px[1];
      if ( v10 != v11 )
      {
        v12 = v11 - 16 - v10;
        v13 = ((unsigned __int8)((unsigned int)((_DWORD)v11 - 16 - (_DWORD)v10) >> 4) + 1) & 7;
        if ( (((unsigned __int8)((unsigned int)((_DWORD)v11 - 16 - (_DWORD)v10) >> 4) + 1) & 7) != 0 )
        {
          v15 = -v14;
          do
          {
            *(_BYTE *)(*(_QWORD *)v10 + 57LL) = 0;
            v10 += 16;
            ++v16;
          }
          while ( v16 );
        }
        if ( v12 >= 0x70 )
        {
          do
          {
            *(_BYTE *)(*(_QWORD *)v10 + 57LL) = 0;
            *(_BYTE *)(*((_QWORD *)v10 + 2) + 57LL) = 0;
            *(_BYTE *)(*((_QWORD *)v10 + 4) + 57LL) = 0;
            *(_BYTE *)(*((_QWORD *)v10 + 6) + 57LL) = 0;
            *(_BYTE *)(*((_QWORD *)v10 + 8) + 57LL) = 0;
            *(_BYTE *)(*((_QWORD *)v10 + 10) + 57LL) = 0;
            *(_BYTE *)(*((_QWORD *)v10 + 12) + 57LL) = 0;
            *(_BYTE *)(*((_QWORD *)v10 + 14) + 57LL) = 0;
            v10 += 128;
          }
          while ( v10 != v11 );
        }
      }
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
    if ( this->backendProcessing )
    {
      job.px = this->dataStoreJob.px;
      v17 = this->dataStoreJob.pn.pi_;
      job.pn.pi_ = v17;
      if ( v17 )
        _InterlockedAdd(&v17->use_count_, 1u);
      v18.px = &job;
      RBX::TaskScheduler::removeBlocking(v18);
      v19 = job.pn.pi_;
      if ( job.pn.pi_ )
      {
        if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
      }
      v20 = this->dataStoreJob.pn.pi_;
      this->dataStoreJob = 0;
      if ( v20 )
      {
        if ( !_InterlockedSub(&v20->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
      }
    }
    this->backendProcessing = 0;
  }
  RBX::Instance::onServiceProvider(this, v5, newProvider);
  if ( newProvider )
  {
    v21 = RBX::Players::backendProcessing(this, 1);
    backendProcessing = 1;
    if ( !v21 )
      backendProcessing = stru_2A31208.value && RBX::Players::isCloudEdit((const RBX::Instance *)newProvider);
    this->backendProcessing = backendProcessing;
    if ( byte_2A31998 )
    {
      FLog::FastLog(byte_2A31998, "Backend processing: %u", (const void *)backendProcessing);
      backendProcessing = this->backendProcessing;
    }
    if ( backendProcessing )
    {
      v26 = (RBX::DataStoreJob *)operator new(0x1F8u);
      RBX::DataStoreJob::DataStoreJob(v26, this);
      v27.pn.pi_ = (boost::detail::sp_counted_base *)v26;
      boost::shared_ptr<RBX::DataStoreJob>::reset<RBX::DataStoreJob>(&this->dataStoreJob, v26);
      v34.px = this->dataStoreJob.px;
      v28 = this->dataStoreJob.pn.pi_;
      v34.pn.pi_ = v28;
      if ( v28 )
        _InterlockedAdd(&v28->use_count_, 1u);
      v27.px = &v34;
      RBX::TaskScheduler::add(v27);
      v29 = v34.pn.pi_;
      if ( v34.pn.pi_ )
      {
        if ( !_InterlockedSub(&v34.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
          if ( !_InterlockedSub(&v29->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
        }
      }
    }
    v30 = RBX::ServiceProvider::refByClass<RBX::Players>(newProvider)->px;
    if ( v30 )
    {
      ppx.f_ = (boost::_mfi::mf0<void,RBX::DataStoreService>)(unsigned __int64)RBX::DataStoreService::onPlayerRemoving;
      ppx.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::DataStoreService>,boost::_bi::list1<boost::_bi::value<RBX::DataStoreService*>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v30[5].ancestryChangedSignal,
        &ppx);
      if ( rbx::signals::connection::operator!=(
             &this->connectionPlayerRemoving.con,
             (const rbx::signals::connection *)&v32) )
      {
        rbx::signals::connection::disconnect(&this->connectionPlayerRemoving.con);
        rbx::signals::connection::operator=(&this->connectionPlayerRemoving.con, (const rbx::signals::connection *)&v32);
      }
      v31 = v32.pi_;
      if ( v32.pi_ && !_InterlockedSub((volatile signed __int32 *)&v32.pi_->_vptr$sp_counted_base + 1, 1u) )
        operator delete(v31);
    }
    if ( stru_2A31248.value )
      RBX::DataStoreService::addInitialThrottlingBudgets(this);
  }
  else
  {
    v23 = LODWORD(this->throttledOrderedSets.__size_alloc_.__value_)
        + LODWORD(this->throttledSets.__size_alloc_.__value_)
        + LODWORD(this->throttledGets.__size_alloc_.__value_)
        + LODWORD(this->throttledOrderedGets.__size_alloc_.__value_);
    if ( v23 )
    {
      v24 = (RBX::RequestDataInQueue *)operator new(0x50u);
      RBX::RequestDataInQueue::RequestDataInQueue(v24, v23);
      ppx.f_.f_ = (boost::_mfi::mf0<void,RBX::DataStoreService>::F)v24;
      boost::detail::shared_count::shared_count<RBX::RequestDataInQueue>(&v32, v24);
      *((boost::detail::shared_count *)&ppx.f_.f_ + 1) = v32;
      boost::enable_shared_from_this<RBX::RequestDataInQueue>::_internal_accept_owner<RBX::RequestDataInQueue,RBX::RequestDataInQueue>(
        v24,
        (const boost::shared_ptr<RBX::RequestDataInQueue> *)&ppx,
        v24);
      RBX::RequestDataInQueue::forceExcuseThrottledRequests(
        (RBX::RequestDataInQueue *)ppx.f_.f_,
        &this->throttledGets,
        this);
      RBX::RequestDataInQueue::forceExcuseThrottledRequests(
        (RBX::RequestDataInQueue *)ppx.f_.f_,
        &this->throttledOrderedGets,
        this);
      RBX::RequestDataInQueue::forceExcuseThrottledRequests(
        (RBX::RequestDataInQueue *)ppx.f_.f_,
        &this->throttledSets,
        this);
      RBX::RequestDataInQueue::forceExcuseThrottledRequests(
        (RBX::RequestDataInQueue *)ppx.f_.f_,
        &this->throttledOrderedSets,
        this);
      RBX::RequestDataInQueue::wait((RBX::RequestDataInQueue *)ppx.f_.f_);
      v25 = (volatile signed __int32 *)*((_QWORD *)&ppx.f_.f_ + 1);
      if ( *((_QWORD *)&ppx.f_.f_ + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&ppx.f_.f_ + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
          if ( !_InterlockedSub(v25 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        }
      }
    }
    RBX::DataStoreService::reportAnalytics(this, 1);
  }
}


// Address: 0x15d90c0 | Name: _ZN3RBX16DataStoreService16onPlayerRemovingEv
void __fastcall RBX::DataStoreService::onPlayerRemoving(RBX::DataStoreService *this)
{
  RBX::Instance *parent; // rax
  RBX::DataStoreService *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::unique_lock<boost::mutex> v6; // [rsp+0h] [rbp-28h] BYREF

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v2 = (RBX::DataStoreService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v2 = this;
    }
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v2)->px;
      if ( !(unsigned int)((*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4) )
      {
        if ( px[5].propertyChangedSignal.head.px )
        {
          v6.m = &this->waitOnYieldingRequestsMutex;
          v6.is_locked = 0;
          boost::unique_lock<boost::mutex>::lock(&v6);
          this->waitOnYieldingRequests = 1;
          if ( v6.is_locked )
            boost::mutex::unlock(v6.m);
        }
      }
    }
  }
}


// Address: 0x15d9190 | Name: _ZN3RBX16DataStoreService27addInitialThrottlingBudgetsEv
void __fastcall RBX::DataStoreService::addInitialThrottlingBudgets(RBX::DataStoreService *this)
{
  __int64 v1; // rax
  float v2; // xmm4_4
  RBX::Instance *parent; // rax
  RBX::DataStoreService *v5; // rbx
  int MaxPlayers; // r14d
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float *v13; // rdx
  float *v14; // rax
  float v15; // eax
  float v16; // xmm0_4
  float *v17; // rsi
  float v18; // xmm0_4
  float v19; // xmm1_4
  float *v20; // rsi
  float v21; // esi
  float v22; // ecx
  _QWORD v23[5]; // [rsp+0h] [rbp-28h] BYREF

  v23[0] = v1;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v5 = (RBX::DataStoreService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v5 = this;
    }
    descriptor = v5->descriptor;
    MaxPlayers = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v5)->px;
      if ( px )
        MaxPlayers = RBX::Players::getMaxPlayers((const RBX::Players *)px);
    }
  }
  else
  {
    MaxPlayers = 0;
  }
  v10 = (float)(MaxPlayers * dword_285DD40);
  v11 = (float)dword_285DD60;
  *((float *)v23 + 1) = v10 * (float)dword_285DD60;
  v12 = v10 + this->throttleCounterOrderedGets.currentBudget;
  v13 = (float *)v23;
  v14 = (float *)v23;
  if ( v12 > *((float *)v23 + 1) )
    v14 = (float *)v23 + 1;
  *(float *)v23 = v12;
  v15 = *v14;
  this->throttleCounterOrderedGets.currentBudget = v15;
  v16 = (float)(MaxPlayers * dword_285DCF0);
  *((float *)v23 + 1) = v11 * v16;
  *(float *)v23 = v16 + this->throttleCounterOrderedSets.currentBudget;
  v17 = (float *)v23;
  if ( *(float *)v23 > (float)(v11 * v16) )
    v17 = (float *)v23 + 1;
  this->throttleCounterOrderedSets.currentBudget = *v17;
  v18 = (float)(dword_285DCC0 * MaxPlayers);
  v19 = v11 * v18;
  *((float *)v23 + 1) = v19;
  v20 = (float *)v23;
  if ( (float)(this->throttleCounterGets.currentBudget + v18) > v19 )
    v20 = (float *)v23 + 1;
  *(float *)v23 = this->throttleCounterGets.currentBudget + v18;
  v21 = *v20;
  this->throttleCounterGets.currentBudget = v21;
  *((float *)v23 + 1) = v19;
  *(float *)v23 = this->throttleCounterSets.currentBudget + v18;
  if ( *(float *)v23 > v19 )
    v13 = (float *)v23 + 1;
  v22 = *v13;
  this->throttleCounterSets.currentBudget = *v13;
  if ( byte_2A311FC )
    FLog::FastLogF(
      byte_2A311FC,
      "Adding initial budget %f, gets budget: %f, sets budget: %f, sorted gets budget: %f",
      v21,
      v22,
      v15,
      v2);
}


// Address: 0x15d9340 | Name: _ZN3RBX17checkNameAndScopeERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
void __fastcall RBX::checkNameAndScope(const std::string *name, const std::string *scope)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  std::runtime_error *exception; // rbx

  v2 = *(unsigned __int8 *)scope;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)scope + 1);
    if ( !v3 )
      goto LABEL_12;
  }
  else
  {
    v3 = v2 >> 1;
    if ( !v3 )
    {
LABEL_12:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "DataStore scope can't be empty string");
      goto LABEL_16;
    }
  }
  if ( v3 > (unsigned int)dword_285DE40 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "DataStore scope is too long");
    goto LABEL_16;
  }
  v4 = *(unsigned __int8 *)name;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)name + 1);
    if ( !v5 )
      goto LABEL_14;
  }
  else
  {
    v5 = v4 >> 1;
    if ( !v5 )
    {
LABEL_14:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "DataStore name can't be empty string");
      goto LABEL_16;
    }
  }
  if ( v5 > (unsigned int)dword_285DE40 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "DataStore name is too long");
LABEL_16:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x15d9440 | Name: _ZN3RBX16DataStoreService30caulateOnUpdateBudgetRemainingEv
int __fastcall RBX::DataStoreService::caulateOnUpdateBudgetRemaining(RBX::DataStoreService *this)
{
  int v2; // r14d
  int v3; // r12d
  RBX::Instance *parent; // rax
  RBX::DataStoreService *v5; // rbp
  __int64 v6; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v10; // ebp
  RBX::DataStore *v11; // rdi
  int v12; // r14d
  RBX::DataStoreService *begin_node; // rbx
  RBX::DataStore *pi; // rdi
  RBX::DataStoreService *v15; // rcx
  RBX::DataStoreService *v16; // rax
  __int64 p_pn; // rbx
  bool v18; // zf
  std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer v19; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r15
  RBX::DataStore *left; // rdi
  _QWORD *p_left; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rbx

  v2 = dword_285DD10;
  v3 = dword_285DD20;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v5 = (RBX::DataStoreService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v5 = this;
    }
    descriptor = v5->descriptor;
    LODWORD(v6) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v5)->px;
      if ( px )
        v6 = (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
    }
  }
  else
  {
    LODWORD(v6) = 0;
  }
  v10 = dword_285DCA0 * (v2 + v3 * (int)v6) / 60;
  v11 = (RBX::DataStore *)this->legacyDataStore.px;
  if ( v11 )
    v10 -= RBX::DataStore::getUpdateCacheSize(v11);
  v12 = 0;
  if ( v10 > 0 )
  {
    begin_node = (RBX::DataStoreService *)this->dataStores.__tree_.__begin_node_;
    if ( begin_node == (RBX::DataStoreService *)&this->dataStores.__tree_.__pair1_ )
      goto LABEL_25;
    do
    {
      pi = (RBX::DataStore *)begin_node->children.object.pn.pi_;
      if ( pi )
        v10 -= RBX::DataStore::getUpdateCacheSize(pi);
      v15 = (RBX::DataStoreService *)begin_node->weak_this_.px;
      if ( v15 )
      {
        do
        {
          v16 = v15;
          v15 = (RBX::DataStoreService *)v15->_vptr$EventSource;
        }
        while ( v15 );
      }
      else
      {
        v16 = (RBX::DataStoreService *)begin_node->weak_this_.pn.pi_;
        if ( (RBX::DataStoreService *)v16->_vptr$EventSource != begin_node )
        {
          p_pn = (__int64)&begin_node->weak_this_.pn;
          do
          {
            v16 = *(RBX::DataStoreService **)(*(_QWORD *)p_pn + 16LL);
            v18 = v16->_vptr$EventSource == *(int (***)(void))p_pn;
            p_pn = *(_QWORD *)p_pn + 16LL;
          }
          while ( !v18 );
        }
      }
      if ( v16 == (RBX::DataStoreService *)&this->dataStores.__tree_.__pair1_ )
        break;
      begin_node = v16;
    }
    while ( v10 > 0 );
    if ( v10 > 0 )
    {
LABEL_25:
      v19 = this->orderedDataStores.__tree_.__begin_node_;
      p_pair1 = &this->orderedDataStores.__tree_.__pair1_;
      if ( v19 != (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)p_pair1 )
      {
        while ( v10 > 0 )
        {
          left = (RBX::DataStore *)v19[10].__left_;
          if ( left )
            v10 -= RBX::DataStore::getUpdateCacheSize(left);
          p_left = &v19[1].__left_->__left_;
          if ( p_left )
          {
            do
            {
              v23 = p_left;
              p_left = (_QWORD *)*p_left;
            }
            while ( p_left );
          }
          else
          {
            v23 = &v19[2].__left_->__left_;
            if ( (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)*v23 != v19 )
            {
              v24 = (__int64)&v19[2];
              do
              {
                v23 = *(_QWORD **)(*(_QWORD *)v24 + 16LL);
                v18 = *v23 == *(_QWORD *)v24;
                v24 = *(_QWORD *)v24 + 16LL;
              }
              while ( !v18 );
            }
          }
          if ( v23 == (_QWORD *)p_pair1 )
            break;
          v19 = (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)v23;
        }
      }
      v12 = 0;
      if ( v10 >= 0 )
        return v10;
    }
  }
  return v12;
}


// Address: 0x15d9620 | Name: _ZN3RBX16DataStoreService15getMaxPlayerNumEv
int __fastcall RBX::DataStoreService::getMaxPlayerNum(RBX::DataStoreService *this)
{
  RBX::DataStoreService *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( !this )
    return 0;
  v1 = this;
  for ( i = this->parent; i; i = i->parent )
    v1 = (RBX::DataStoreService *)i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px) != 0 )
  {
    return RBX::Players::getMaxPlayers((const RBX::Players *)px);
  }
  else
  {
    return 0;
  }
}


// Address: 0x15d96a0 | Name: _ZN3RBX16DataStoreService12getPlayerNumEv
int __fastcall RBX::DataStoreService::getPlayerNum(RBX::DataStoreService *this)
{
  RBX::DataStoreService *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( this )
  {
    v1 = this;
    for ( i = this->parent; i; i = i->parent )
      v1 = (RBX::DataStoreService *)i;
    descriptor = v1->descriptor;
    LODWORD(v4) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v1)->px;
      if ( px )
        return (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
    }
  }
  else
  {
    LODWORD(v4) = 0;
  }
  return v4;
}


// Address: 0x15d9730 | Name: _ZN3RBX16DataStoreService20addThrottlingBudgetsEf
void __fastcall RBX::DataStoreService::addThrottlingBudgets(
        RBX::DataStoreService *this,
        float a2,
        float timeDeltaMinutes,
        double a4,
        double a5,
        float a6)
{
  float v6; // xmm2_4
  RBX::Instance *parent; // rax
  RBX::DataStoreService *v9; // rbx
  __int64 v10; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v14; // eax
  int v15; // esi
  float v16; // xmm0_4
  float *v17; // rdx
  float *v18; // rax
  float v19; // eax
  int v20; // edi
  float v21; // xmm0_4
  float *v22; // rdi
  int v23; // r15d
  float v24; // xmm0_4
  int v25; // r15d
  float *v26; // rsi
  float v27; // esi
  float v28; // ecx
  float v29; // [rsp+Ch] [rbp-2Ch] BYREF
  float v30; // [rsp+10h] [rbp-28h] BYREF
  float v31; // [rsp+14h] [rbp-24h]

  v6 = a2;
  if ( this )
  {
    parent = this->parent;
    v31 = a2;
    if ( parent )
    {
      do
      {
        v9 = (RBX::DataStoreService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v9 = this;
    }
    descriptor = v9->descriptor;
    LODWORD(v10) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = v31;
    }
    else
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v9)->px;
      v6 = v31;
      if ( px )
        v10 = (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
    }
  }
  else
  {
    LODWORD(v10) = 0;
  }
  v14 = dword_285DD30 + v10 * dword_285DD40;
  v15 = dword_285DD60;
  v30 = (float)(dword_285DD60 * v14);
  v16 = (float)((float)v14 * v6) + this->throttleCounterOrderedGets.currentBudget;
  v17 = &v29;
  v18 = &v29;
  if ( v16 > v30 )
    v18 = &v30;
  v29 = v16;
  v19 = *v18;
  this->throttleCounterOrderedGets.currentBudget = v19;
  v20 = dword_285DCE0 + v10 * dword_285DCF0;
  v30 = (float)(v15 * v20);
  v21 = (float)((float)v20 * v6) + this->throttleCounterOrderedSets.currentBudget;
  v22 = &v29;
  if ( v21 > v30 )
    v22 = &v30;
  v29 = v21;
  this->throttleCounterOrderedSets.currentBudget = *v22;
  v23 = dword_285DCB0 + dword_285DCC0 * v10;
  v24 = (float)v23 * v6;
  v25 = v15 * v23;
  v30 = (float)v25;
  v26 = &v29;
  if ( (float)(this->throttleCounterGets.currentBudget + v24) > (float)v25 )
    v26 = &v30;
  v29 = this->throttleCounterGets.currentBudget + v24;
  v27 = *v26;
  this->throttleCounterGets.currentBudget = v27;
  v30 = (float)v25;
  v29 = this->throttleCounterSets.currentBudget + v24;
  if ( v29 > (float)v25 )
    v17 = &v30;
  v28 = *v17;
  this->throttleCounterSets.currentBudget = *v17;
  if ( byte_2A311FC )
    FLog::FastLogF(
      byte_2A311FC,
      "Adding budget %f, gets budget: %f, sets budget: %f, sorted gets budget: %f",
      v27,
      v28,
      v19,
      a6);
}


// Address: 0x15d9940 | Name: _ZN3RBX16DataStoreService17addBudgetsOnCloseEv
void __fastcall RBX::DataStoreService::addBudgetsOnClose(RBX::DataStoreService *this)
{
  float v1; // xmm2_4
  float v2; // xmm4_4
  float v3; // xmm3_4
  float currentBudget; // xmm1_4
  float v5; // xmm1_4
  float *v6; // rcx
  float v7; // xmm1_4
  float v8; // xmm1_4
  float *v9; // rcx
  float v10; // xmm1_4
  float v11; // xmm1_4
  float *v12; // rcx
  float v13; // xmm1_4
  float v14; // xmm1_4
  float *v15; // rcx
  float v16; // [rsp+Ch] [rbp-1Ch] BYREF
  float v17; // [rsp+10h] [rbp-18h] BYREF
  float v18; // [rsp+14h] [rbp-14h]
  float v19; // [rsp+18h] [rbp-10h]
  float arg4; // [rsp+1Ch] [rbp-Ch]

  v1 = (float)dword_285DD70;
  v2 = (float)((float)dword_285DD30 * (float)dword_285DD70) / (float)dword_285DCB0;
  v3 = (float)((float)dword_285DCE0 * (float)dword_285DD70) / (float)dword_285DCB0;
  currentBudget = this->throttleCounterOrderedGets.currentBudget;
  v18 = (float)dword_285DD70;
  if ( v2 > currentBudget )
  {
    if ( byte_2A31998 )
    {
      v19 = (float)((float)dword_285DCE0 * (float)dword_285DD70) / (float)dword_285DCB0;
      arg4 = (float)((float)dword_285DD30 * (float)dword_285DD70) / (float)dword_285DCB0;
      FLog::FastLogF(byte_2A31998, "addBudgetsOnClose add throttleCounterOrderedGets %f", 0.0, 0.0, 0.0, v2);
      v2 = arg4;
      v3 = v19;
      v1 = v18;
      currentBudget = this->throttleCounterOrderedGets.currentBudget;
    }
    v5 = currentBudget + v2;
    v6 = &v16;
    if ( v5 > v2 )
      v6 = &v17;
    v17 = v2;
    v16 = v5;
    this->throttleCounterOrderedGets.currentBudget = *v6;
  }
  v7 = this->throttleCounterOrderedSets.currentBudget;
  if ( v3 > v7 )
  {
    if ( byte_2A31998 )
    {
      v19 = v3;
      FLog::FastLogF(byte_2A31998, "addBudgetsOnClose add throttleCounterOrderedSets %f", 0.0, 0.0, 0.0, v2);
      v3 = v19;
      v1 = v18;
      v7 = this->throttleCounterOrderedSets.currentBudget;
    }
    v8 = v7 + v3;
    v9 = &v16;
    if ( v8 > v3 )
      v9 = &v17;
    v17 = v3;
    v16 = v8;
    this->throttleCounterOrderedSets.currentBudget = *v9;
  }
  v10 = this->throttleCounterGets.currentBudget;
  if ( v1 > v10 )
  {
    if ( byte_2A31998 )
    {
      FLog::FastLogF(byte_2A31998, "addBudgetsOnClose add throttleCounterGets %f", 0.0, 0.0, 0.0, v2);
      v1 = v18;
      v10 = this->throttleCounterGets.currentBudget;
    }
    v11 = v10 + v1;
    v12 = &v16;
    if ( v11 > v1 )
      v12 = &v17;
    v17 = v1;
    v16 = v11;
    this->throttleCounterGets.currentBudget = *v12;
  }
  v13 = this->throttleCounterSets.currentBudget;
  if ( v1 > v13 )
  {
    if ( byte_2A31998 )
    {
      FLog::FastLogF(byte_2A31998, "addBudgetsOnClose add throttleCounterSets %f", 0.0, 0.0, 0.0, v2);
      v1 = v18;
      v13 = this->throttleCounterSets.currentBudget;
    }
    v14 = v13 + v1;
    v15 = &v16;
    if ( v14 > v1 )
      v15 = &v17;
    v17 = v1;
    v16 = v14;
    this->throttleCounterSets.currentBudget = *v15;
  }
}


// Address: 0x15d9b70 | Name: _ZN3RBX21requestQueuedWarnningERKNS_16DataStoreService11HttpRequestE
void __fastcall RBX::requestQueuedWarnning(const RBX::DataStoreService::HttpRequest *request)
{
  int v1; // eax
  _BYTE *v2; // rsi
  unsigned __int64 v3; // rdx
  const char *p_message; // rsi
  unsigned __int8 v5; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v6[7]; // [rsp+1h] [rbp-37h] BYREF
  unsigned __int64 v7; // [rsp+8h] [rbp-30h]
  void *ptr; // [rsp+10h] [rbp-28h]
  char v9; // [rsp+18h] [rbp-20h] BYREF
  char message; // [rsp+19h] [rbp-1Fh] BYREF
  void *v11; // [rsp+28h] [rbp-10h]

  std::string::basic_string(&v9, &xmmword_2A311E0);
  v1 = *((_DWORD *)request + 32);
  if ( (unsigned int)(v1 - 5) < 4 || v1 == 10 )
  {
    std::operator+<char>(&v5, "Key = ", request);
    if ( (v5 & 1) != 0 )
    {
      v2 = ptr;
      v3 = v7;
    }
    else
    {
      v3 = (unsigned __int64)v5 >> 1;
      v2 = v6;
    }
  }
  else
  {
    if ( v1 != 9 )
      goto LABEL_11;
    std::operator+<char>(&v5, "Data Store = ", *(_QWORD *)(*((_QWORD *)request + 14) + 64LL));
    if ( (v5 & 1) != 0 )
    {
      v2 = ptr;
      v3 = v7;
    }
    else
    {
      v3 = (unsigned __int64)v5 >> 1;
      v2 = v6;
    }
  }
  std::string::append(&v9, v2, v3);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
LABEL_11:
  if ( (v9 & 1) != 0 )
    p_message = (const char *)v11;
  else
    p_message = &message;
  RBX::StandardOut::print(MESSAGE_WARNING, p_message, RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( (v9 & 1) != 0 )
    operator delete(v11);
}


// Address: 0x15d9cc0 | Name: _ZN3RBX27handlerExecuteWithAnalyticsENS_16DataStoreService11HttpRequestEPNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEPSt9exception
void __fastcall RBX::handlerExecuteWithAnalytics(RBX::DataStore **key, __int64 a2, const void *a3)
{
  __int64 v4; // r12
  RBX::DataStoreService *ParentDataStoreService; // r14
  _DWORD *v6; // rax
  int v7; // ebp
  int v8; // eax
  const char *v9; // r13
  size_t v10; // rax
  size_t v11; // rbp
  char *v12; // r14
  size_t v13; // r12
  unsigned int v14; // eax
  int v15; // ecx
  unsigned __int64 v16; // rax
  unsigned int v17; // eax
  int v18; // ecx
  unsigned __int64 v19; // rax
  unsigned int v20; // eax
  int v21; // ecx
  _QWORD v22[2]; // [rsp+8h] [rbp-B0h] BYREF
  void *v23; // [rsp+18h] [rbp-A0h]
  __int128 dest; // [rsp+20h] [rbp-98h] BYREF
  void *ptr; // [rsp+30h] [rbp-88h]
  _BYTE v26[16]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v27; // [rsp+48h] [rbp-70h]
  RBX::DataStoreService *v28; // [rsp+50h] [rbp-68h]
  _BYTE v29[16]; // [rsp+58h] [rbp-60h] BYREF
  void *v30; // [rsp+68h] [rbp-50h]
  _BYTE v31[16]; // [rsp+70h] [rbp-48h] BYREF
  void *v32; // [rsp+80h] [rbp-38h]

  v4 = a2;
  ParentDataStoreService = RBX::DataStore::getParentDataStoreService(key[14]);
  if ( a3 )
  {
    v6 = __dynamic_cast(
           a3,
           (const struct __class_type_info *)&`typeinfo for'std::exception,
           (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
           0);
    if ( v6 )
    {
      v7 = v6[10];
      if ( v7 == 503 || v7 == 429 )
      {
        v8 = *((_DWORD *)key + 18);
        if ( v8 == -1 || v8 >= dword_285DDE0 )
        {
          RBX::requestQueuedWarnning((const RBX::DataStoreService::HttpRequest *)key);
        }
        else
        {
          if ( RBX::DataStore::detectStaleData(key[14], (RBX::DataStoreService::HttpRequest *)key) )
          {
            std::string::basic_string(v31, key);
            RBX::DataStore::fetchErrorString(v22, 36, v31);
            std::runtime_error::runtime_error(v26, v22);
            if ( (v22[0] & 1) != 0 )
            {
              operator delete(v23);
              if ( (v31[0] & 1) == 0 )
              {
LABEL_10:
                if ( *((_DWORD *)key + 18) == -1 )
                  goto LABEL_41;
                goto LABEL_38;
              }
            }
            else if ( (v31[0] & 1) == 0 )
            {
              goto LABEL_10;
            }
            operator delete(v32);
            if ( *((_DWORD *)key + 18) == -1 )
              goto LABEL_41;
LABEL_38:
            v17 = *((_DWORD *)key + 32);
            if ( v17 <= 0xA )
            {
              v18 = 1408;
              if ( _bittest(&v18, v17) )
                RBX::DataStore::decrementSetTracker(key[14], (std::string *)key);
            }
LABEL_41:
            v19 = (unsigned __int64)key[10];
            if ( v19 )
            {
LABEL_49:
              (*(void (__fastcall **)(char *, __int64, _BYTE *))((v19 & 0xFFFFFFFFFFFFFFFELL) + 8))(
                (char *)key + 88,
                a2,
                v26);
              std::runtime_error::~runtime_error((std::runtime_error *)v26);
              return;
            }
LABEL_52:
            std::runtime_error::runtime_error((std::runtime_error *)v22, "call to empty boost::function");
            v22[0] = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v22);
          }
          if ( !RBX::DataStoreService::HttpRequest::attemptRetryRequeue(
                  (RBX::DataStoreService::HttpRequest *)key,
                  v7 == 429) )
          {
            std::string::basic_string(v29, key);
            RBX::DataStore::fetchErrorString(v22, 37, v29);
            std::runtime_error::runtime_error(v26, v22);
            if ( (v22[0] & 1) != 0 )
            {
              operator delete(v23);
              if ( (v29[0] & 1) == 0 )
              {
LABEL_34:
                if ( *((_DWORD *)key + 18) == -1 )
                {
LABEL_48:
                  v19 = (unsigned __int64)key[10];
                  if ( !v19 )
                  {
                    std::runtime_error::runtime_error((std::runtime_error *)v22, "call to empty boost::function");
                    v22[0] = off_2875ED8;
                    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v22);
                  }
                  goto LABEL_49;
                }
LABEL_45:
                v20 = *((_DWORD *)key + 32);
                if ( v20 <= 0xA )
                {
                  v21 = 1408;
                  if ( _bittest(&v21, v20) )
                    RBX::DataStore::decrementSetTracker(key[14], (std::string *)key);
                }
                goto LABEL_48;
              }
            }
            else if ( (v29[0] & 1) == 0 )
            {
              goto LABEL_34;
            }
            operator delete(v30);
            if ( *((_DWORD *)key + 18) == -1 )
              goto LABEL_48;
            goto LABEL_45;
          }
        }
      }
    }
  }
  if ( ParentDataStoreService )
  {
    if ( a3 )
      v9 = (const char *)(*(__int64 (__fastcall **)(const void *))(*(_QWORD *)a3 + 16LL))(a3);
    else
      v9 = (const char *)&uri_string;
    dest = 0;
    ptr = 0;
    v10 = strlen(v9);
    if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_52;
    }
    v11 = v10;
    v28 = ParentDataStoreService;
    if ( v10 >= 0x17 )
    {
      v27 = a2;
      v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v12 = (char *)operator new(v13);
      ptr = v12;
      *(_QWORD *)&dest = v13 | 1;
      v4 = a2;
      *((_QWORD *)&dest + 1) = v11;
    }
    else
    {
      LOBYTE(dest) = 2 * v10;
      v12 = (char *)&dest + 1;
      if ( !v10 )
      {
LABEL_23:
        v12[v11] = 0;
        RBX::DataStoreService::onRequestFinishReport((__int64)v28, (__int64)key, a3 != 0, (__int64)&dest);
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        goto LABEL_25;
      }
    }
    memcpy(v12, v9, v11);
    goto LABEL_23;
  }
LABEL_25:
  if ( *((_DWORD *)key + 18) != -1 )
  {
    v14 = *((_DWORD *)key + 32);
    if ( v14 <= 0xA )
    {
      v15 = 1408;
      if ( _bittest(&v15, v14) )
        RBX::DataStore::decrementSetTracker(key[14], (std::string *)key);
    }
  }
  v16 = (unsigned __int64)key[10];
  if ( !v16 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v22, "call to empty boost::function");
    v22[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v22);
  }
  (*(void (__fastcall **)(char *, __int64, const void *))((v16 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)key + 88, v4, a3);
}


// Address: 0x15da190 | Name: _ZN3RBX16DataStoreService11HttpRequest22handlerForRetryRequestEPNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEPSt9exception
void __fastcall RBX::DataStoreService::HttpRequest::handlerForRetryRequest(
        RBX::DataStoreService::HttpRequest *this,
        std::string *response,
        std::exception *err)
{
  unsigned int v4; // eax
  int v5; // ecx
  __int64 v6; // rax
  _QWORD v7[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 18) != -1 )
  {
    v4 = *((_DWORD *)this + 32);
    if ( v4 <= 0xA )
    {
      v5 = 1408;
      if ( _bittest(&v5, v4) )
        RBX::DataStore::decrementSetTracker(*((RBX::DataStore **)this + 14), this);
    }
  }
  v6 = *((_QWORD *)this + 10);
  if ( !v6 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v7, "call to empty boost::function");
    v7[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v7);
  }
  (*(void (__fastcall **)(char *, std::string *, std::exception *))((v6 & 0xFFFFFFFFFFFFFFFELL) + 8))(
    (char *)this + 88,
    response,
    err);
}


// Address: 0x15da230 | Name: _ZN3RBX16DataStoreService11HttpRequest19attemptRetryRequeueEb
bool __fastcall RBX::DataStoreService::HttpRequest::attemptRetryRequeue(
        RBX::DataStoreService::HttpRequest *this,
        bool is429Response)
{
  RBX::DataStoreService *ParentDataStoreService; // r14
  boost::posix_time::ptime v3; // rbp
  uint32_t v4; // eax
  int v5; // ecx
  __int64 v6; // rax
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *v7; // rbp
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer prev; // rax
  boost::date_time::base_time<boost::posix_time::ptime,boost::date_time::counted_time_system<boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config> > >::time_duration_type td; // [rsp+8h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 18) >= dword_285DDE0 )
    return 0;
  ParentDataStoreService = RBX::DataStore::getParentDataStoreService(*((RBX::DataStore **)this + 14));
  v3.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::localtime).time_.time_count_.value_;
  v4 = RBX::globalRand();
  v5 = *((_DWORD *)this + 18);
  v6 = 1000LL * (v4 % (dword_285DDD0 << v5));
  if ( (unsigned __int64)(v3.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) <= 2 )
    v6 = 0;
  *((_QWORD *)this + 18) = v6 + v3.time_.time_count_.value_;
  if ( is429Response )
  {
    td.ticks_.value_ = 1000LL * dword_285DE10;
    boost::date_time::base_time<boost::posix_time::ptime,boost::date_time::counted_time_system<boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config>>>::operator+=(
      (boost::date_time::base_time<boost::posix_time::ptime,boost::date_time::counted_time_system<boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config> > > *)this
    + 18,
      &td);
    v5 = *((_DWORD *)this + 18);
  }
  *((_DWORD *)this + 18) = v5 + 1;
  v7 = (std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *)operator new(0xA8u);
  v7->__prev_ = 0;
  RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)&v7[1], this);
  v7->__next_ = &ParentDataStoreService->retryQueue.__end_;
  prev = ParentDataStoreService->retryQueue.__end_.__prev_;
  v7->__prev_ = prev;
  prev->__next_ = v7;
  ParentDataStoreService->retryQueue.__end_.__prev_ = v7;
  ++ParentDataStoreService->retryQueue.__size_alloc_.__value_;
  return 1;
}


// Address: 0x15da360 | Name: _ZN3RBX16DataStoreService11HttpRequest7executeEPS0_
void __fastcall RBX::DataStoreService::HttpRequest::execute(
        RBX::DataStoreService::HttpRequest *this,
        RBX::DataStoreService *dataStoreService)
{
  unsigned int v2; // eax
  int v3; // ecx
  RBX::DataStore *v4; // r14
  RBX::Time v5; // xmm0_8
  char *v6; // rax
  unsigned __int64 v7; // rax
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-218h] BYREF
  _BYTE v13[24]; // [rsp+20h] [rbp-1F8h] BYREF
  _BYTE v14[40]; // [rsp+38h] [rbp-1E0h] BYREF
  void *v15; // [rsp+60h] [rbp-1B8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v16; // [rsp+70h] [rbp-1A8h] BYREF
  char v17; // [rsp+A0h] [rbp-178h]
  void *ptr; // [rsp+B0h] [rbp-168h]
  _BYTE v19[152]; // [rsp+C0h] [rbp-158h] BYREF
  _BYTE v20[8]; // [rsp+158h] [rbp-C0h] BYREF
  _BYTE v21[184]; // [rsp+160h] [rbp-B8h] BYREF

  if ( *((int *)this + 18) <= 0 )
  {
    v2 = *((_DWORD *)this + 32);
    if ( v2 <= 0xA )
    {
      v3 = 1472;
      if ( _bittest(&v3, v2) )
      {
        v4 = (RBX::DataStore *)*((_QWORD *)this + 14);
        v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        RBX::DataStore::setKeySetTimestamp(v4, this, v5);
      }
    }
  }
  RBX::Http::Http(
    (RBX::Http *)v14,
    (RBX::DataStoreService::HttpRequest *)((char *)this + 24),
    RBX::HttpRequestType::Http_RequestDataStore);
  *((_QWORD *)&handler.functor.data + 1) = 0;
  LOBYTE(handler.vtable) = 26;
  strcpy((char *)&handler.vtable + 1, "Cache-Control");
  *(&handler.functor.data + 7) = 0;
  v6 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v16,
                 &handler);
  std::string::assign(v6 + 24, "no-cache");
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  v7 = *((unsigned __int8 *)this + 48);
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 7) )
      goto LABEL_9;
  }
  else if ( v7 >> 1 )
  {
LABEL_9:
    std::string::basic_string(&handler, (char *)this + 48);
    goto LABEL_12;
  }
  memset(&handler, 0, 24);
  LOWORD(handler.vtable) = 8194;
  BYTE2(handler.vtable) = 0;
LABEL_12:
  RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)v19, this);
  boost::bind<void,RBX::DataStoreService::HttpRequest,std::string *,std::exception *,RBX::DataStoreService::HttpRequest,boost::arg<1>,boost::arg<2>>(
    v20,
    RBX::handlerExecuteWithAnalytics,
    v19);
  boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataStoreService::HttpRequest,std::string *,std::exception *),boost::_bi::list3<boost::_bi::value<RBX::DataStoreService::HttpRequest>,boost::arg<1>,boost::arg<2>>>>(
    &handler.functor.data + 16,
    v20,
    0);
  RBX::Http::post(
    (RBX::Http *)v14,
    (const std::string *)&handler,
    (const std::string *)&xmmword_2A1BE90,
    0,
    (__int64)&handler.functor.bound_memfunc_ptr.obj_ptr,
    0);
  if ( handler.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&handler.functor.data + 16) & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)handler.functor.bound_memfunc_ptr.obj_ptr
                                                            & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(v13, v13, 2);
    }
    handler.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)v21);
  RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)v19);
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  buckets = v16.buckets_;
  if ( v16.buckets_ )
  {
    if ( v16.size_ )
    {
      bucket_count = v16.bucket_count_;
      next = v16.buckets_[v16.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v16.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v16.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v16.max_load_ = 0;
  }
  if ( (v14[24] & 1) != 0 )
    operator delete(v15);
}


// Address: 0x15da720 | Name: _ZN3RBX16DataStoreService11HttpRequest14isKeyThrottledENS_4TimeE
bool __fastcall RBX::DataStoreService::HttpRequest::isKeyThrottled(
        RBX::DataStoreService::HttpRequest *this,
        double a2,
        RBX::Time timestamp)
{
  RBX::DataStore *v4; // rdi
  unsigned int v5; // ecx
  int v6; // edx
  bool result; // al

  v4 = (RBX::DataStore *)*((_QWORD *)this + 14);
  result = v4
        && (v5 = *((_DWORD *)this + 32), v5 <= 0xA)
        && (v6 = 1472, _bittest(&v6, v5))
        && RBX::DataStore::isKeyThrottled(v4, this, *(RBX::Time *)&a2);
  return result;
}


// Address: 0x15da750 | Name: _ZN3RBX16DataStoreService21queueOrExecuteRequestERNS0_11HttpRequestERNSt3__14listIS1_NS3_9allocatorIS1_EEEERNS_24BudgetedThrottlingHelperE
RBX::DataStoreResult __fastcall RBX::DataStoreService::queueOrExecuteRequest(
        RBX::DataStoreService *this,
        RBX::DataStoreService::HttpRequest *request,
        std::list<RBX::DataStoreService::HttpRequest> *queue,
        RBX::BudgetedThrottlingHelper *helper)
{
  RBX::DataStoreService::HttpRequest *v6; // r13
  int v8; // eax
  RBX::Time v9; // xmm0_8
  float v10; // xmm4_4
  RBX::DataStore *v11; // rdi
  unsigned int v12; // eax
  int v13; // ecx
  RBX::DataStoreService::HttpRequest::RequestType v14; // esi
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *v15; // rbx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer prev; // rax

  v6 = request;
  if ( boost::thread_detail::enter_once_region(&stru_2A31518) )
  {
    request = (RBX::DataStoreService::HttpRequest *)"DataStorePersistence";
    RBX::Analytics::Event::trackEvent("Game", "DataStorePersistence", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A31518);
  }
  if ( !stru_2A31220.value || (v8 = 0, !this->enabledAutomaticRetry) )
    v8 = -1;
  *((_DWORD *)v6 + 18) = v8;
  if ( byte_2A31998 )
  {
    request = (RBX::DataStoreService::HttpRequest *)"Queue suze: %u";
    FLog::FastLog(byte_2A31998, "Queue suze: %u", (const void *)queue->__size_alloc_.__value_);
  }
  v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v11 = (RBX::DataStore *)*((_QWORD *)v6 + 14);
  if ( v11
    && (v12 = *((_DWORD *)v6 + 32), v12 <= 0xA)
    && (v13 = 1472, _bittest(&v13, v12))
    && (request = v6, RBX::DataStore::isKeyThrottled(v11, v6, v9))
    || helper->currentBudget < 0.0 )
  {
    if ( byte_2A31998 )
      FLog::FastLogF(byte_2A31998, "Throttling, budget: %f", 0.0, 0.0, 0.0, v10);
    v14 = *((_DWORD *)v6 + 32);
    if ( queue->__size_alloc_.__value_ >= (unsigned int)dword_285DD90 )
    {
      RBX::DataStoreService::reportExceedThrottle(this, v14);
      return RBX::DataStoreResult::DataStoreResult_QueueExceeded;
    }
    else
    {
      RBX::DataStoreService::reportThrottledRequest(this, v14);
      RBX::requestQueuedWarnning(v6);
      v15 = (std::__list_node_base<RBX::DataStoreService::HttpRequest,void *> *)operator new(0xA8u);
      v15->__prev_ = 0;
      RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)&v15[1], v6);
      v15->__next_ = &queue->__end_;
      prev = queue->__end_.__prev_;
      v15->__prev_ = queue->__end_.__prev_;
      prev->__next_ = v15;
      queue->__end_.__prev_ = v15;
      ++queue->__size_alloc_.__value_;
      return RBX::DataStoreResult::DataStoreResult_ClientThrottle;
    }
  }
  else
  {
    helper->currentBudget = helper->currentBudget + -1.0;
    if ( byte_2A31998 )
    {
      request = (RBX::DataStoreService::HttpRequest *)&dataStoreService;
      FLog::FastLogF(byte_2A31998, (const char *)&dataStoreService, 0.0, 0.0, 0.0, v10);
    }
    RBX::DataStoreService::HttpRequest::execute(v6, (RBX::DataStoreService *)request);
    return RBX::DataStoreResult::DataStoreResult_OK;
  }
}


// Address: 0x15da940 | Name: _ZN3RBX16DataStoreService17queueOrExecuteGetEPNS_9DataStoreERNS0_11HttpRequestE
RBX::DataStoreResult __fastcall RBX::DataStoreService::queueOrExecuteGet(
        RBX::DataStore *source,
        RBX::DataStoreService::HttpRequest *request)
{
  RBX::DataStoreService *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = (RBX::DataStoreService *)*((_QWORD *)source + 11);
  if ( v2
    && (descriptor = v2->descriptor,
        DescriptorPtr = Class_getDescriptorPtr((RBX::DataStoreService *)source),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return RBX::DataStoreService::queueOrExecuteRequest(v2, request, &v2->throttledGets, &v2->throttleCounterGets);
  }
  else
  {
    return RBX::DataStoreResult::DataStoreResult_Unknown;
  }
}


// Address: 0x15da9a0 | Name: _ZN3RBX16DataStoreService23queueOrExecuteGetSortedEPNS_9DataStoreERNS0_11HttpRequestE
RBX::DataStoreResult __fastcall RBX::DataStoreService::queueOrExecuteGetSorted(
        RBX::DataStore *source,
        RBX::DataStoreService::HttpRequest *request)
{
  RBX::DataStoreService *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = (RBX::DataStoreService *)*((_QWORD *)source + 11);
  if ( v2
    && (descriptor = v2->descriptor,
        DescriptorPtr = Class_getDescriptorPtr((RBX::DataStoreService *)source),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return RBX::DataStoreService::queueOrExecuteRequest(
             v2,
             request,
             &v2->throttledOrderedGets,
             &v2->throttleCounterOrderedGets);
  }
  else
  {
    return RBX::DataStoreResult::DataStoreResult_Unknown;
  }
}


// Address: 0x15daa00 | Name: _ZN3RBX16DataStoreService17queueOrExecuteSetEPNS_9DataStoreERNS0_11HttpRequestE
RBX::DataStoreResult __fastcall RBX::DataStoreService::queueOrExecuteSet(
        RBX::DataStore *source,
        RBX::DataStoreService::HttpRequest *request)
{
  RBX::DataStoreService *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = (RBX::DataStoreService *)*((_QWORD *)source + 11);
  if ( v2
    && (descriptor = v2->descriptor,
        DescriptorPtr = Class_getDescriptorPtr((RBX::DataStoreService *)source),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return RBX::DataStoreService::queueOrExecuteRequest(v2, request, &v2->throttledSets, &v2->throttleCounterSets);
  }
  else
  {
    return RBX::DataStoreResult::DataStoreResult_Unknown;
  }
}


// Address: 0x15daa60 | Name: _ZN3RBX16DataStoreService24queueOrExecuteOrderedSetEPNS_9DataStoreERNS0_11HttpRequestE
RBX::DataStoreResult __fastcall RBX::DataStoreService::queueOrExecuteOrderedSet(
        RBX::DataStore *source,
        RBX::DataStoreService::HttpRequest *request)
{
  RBX::DataStoreService *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = (RBX::DataStoreService *)*((_QWORD *)source + 11);
  if ( v2
    && (descriptor = v2->descriptor,
        DescriptorPtr = Class_getDescriptorPtr((RBX::DataStoreService *)source),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return RBX::DataStoreService::queueOrExecuteRequest(
             v2,
             request,
             &v2->throttledOrderedSets,
             &v2->throttleCounterOrderedSets);
  }
  else
  {
    return RBX::DataStoreResult::DataStoreResult_Unknown;
  }
}


// Address: 0x15daac0 | Name: _ZN3RBX16DataStoreService24executeThrottledRequestsERNSt3__14listINS0_11HttpRequestENS1_9allocatorIS3_EEEERNS_24BudgetedThrottlingHelperE
void __fastcall RBX::DataStoreService::executeThrottledRequests(
        RBX::DataStoreService *this,
        std::list<RBX::DataStoreService::HttpRequest> *queue,
        RBX::BudgetedThrottlingHelper *helper)
{
  float v3; // xmm4_4
  std::list<RBX::DataStoreService::HttpRequest> *v5; // r15
  std::list<RBX::DataStoreService::HttpRequest> *next; // rbp
  RBX::DataStore *v7; // rdi
  unsigned int prev; // eax
  int v9; // ecx
  unsigned int v10; // eax
  int v11; // ecx
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer v12; // rax
  std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer v13; // rax
  std::list<RBX::DataStoreService::HttpRequest> *v14; // rbx
  _QWORD v15[3]; // [rsp+8h] [rbp-80h] BYREF
  std::list<RBX::DataStoreService::HttpRequest> *v16; // [rsp+20h] [rbp-68h]
  RBX::Time timestamp; // [rsp+28h] [rbp-60h]
  _BYTE v18[16]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-48h] BYREF
  void *v20; // [rsp+50h] [rbp-38h]

  v5 = queue;
  if ( queue->__size_alloc_.__value_ && byte_2A31998 )
  {
    queue = (std::list<RBX::DataStoreService::HttpRequest> *)"Executing throttled requests, size: %f, budget: %f";
    FLog::FastLogF(
      byte_2A31998,
      "Executing throttled requests, size: %f, budget: %f",
      helper->currentBudget,
      0.0,
      0.0,
      v3);
  }
  timestamp.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  next = (std::list<RBX::DataStoreService::HttpRequest> *)v5->__end_.__next_;
  if ( v5 != next )
  {
    v16 = v5;
    do
    {
      while ( 1 )
      {
        v7 = (RBX::DataStore *)next[5].__end_.__next_;
        if ( !v7 )
          break;
        prev = (unsigned int)next[6].__end_.__prev_;
        if ( prev > 0xA )
          break;
        v9 = 1472;
        if ( !_bittest(&v9, prev) )
          break;
        queue = (std::list<RBX::DataStoreService::HttpRequest> *)&next->__size_alloc_;
        if ( !RBX::DataStore::isKeyThrottled(v7, (const std::string *)&next->__size_alloc_, timestamp) )
          break;
        next = (std::list<RBX::DataStoreService::HttpRequest> *)next->__end_.__next_;
        if ( v5 == next )
          return;
      }
      if ( helper->currentBudget < 0.0 )
        break;
      helper->currentBudget = helper->currentBudget + -1.0;
      if ( !LODWORD(next[3].__size_alloc_.__value_) )
      {
        queue = (std::list<RBX::DataStoreService::HttpRequest> *)&next->__size_alloc_;
        if ( RBX::DataStore::detectStaleData(
               (RBX::DataStore *)next[5].__end_.__next_,
               (RBX::DataStoreService::HttpRequest *)&next->__size_alloc_) )
        {
          std::string::basic_string(v19, &next->__size_alloc_);
          RBX::DataStore::fetchErrorString(v15, 36, v19);
          std::runtime_error::runtime_error(v18, v15);
          if ( (v15[0] & 1) != 0 )
            operator delete((void *)v15[2]);
          v5 = v16;
          if ( (v19[0] & 1) != 0 )
            operator delete(v20);
          if ( LODWORD(next[3].__size_alloc_.__value_) != -1 )
          {
            v10 = (unsigned int)next[6].__end_.__prev_;
            if ( v10 <= 0xA )
            {
              v11 = 1408;
              if ( _bittest(&v11, v10) )
                RBX::DataStore::decrementSetTracker(
                  (RBX::DataStore *)next[5].__end_.__next_,
                  (std::string *)&next->__size_alloc_);
            }
          }
          v12 = next[4].__end_.__prev_;
          if ( !v12 )
          {
            std::runtime_error::runtime_error((std::runtime_error *)v15, "call to empty boost::function");
            v15[0] = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v15);
          }
          queue = 0;
          (*(void (__fastcall **)(std::__list_node_base<RBX::DataStoreService::HttpRequest,void *>::__link_pointer *, _QWORD, _BYTE *))(((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL) + 8))(
            &next[4].__end_.__next_,
            0,
            v18);
          std::runtime_error::~runtime_error((std::runtime_error *)v18);
        }
      }
      RBX::DataStoreService::HttpRequest::execute(
        (RBX::DataStoreService::HttpRequest *)&next->__size_alloc_,
        (RBX::DataStoreService *)queue);
      v13 = next->__end_.__prev_;
      v14 = (std::list<RBX::DataStoreService::HttpRequest> *)next->__end_.__next_;
      v13->__next_ = &v14->__end_;
      next->__end_.__next_->__prev_ = v13;
      --v5->__size_alloc_.__value_;
      RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&next->__size_alloc_);
      operator delete(next);
      next = v14;
    }
    while ( v5 != v14 );
  }
}


// Address: 0x15dadb0 | Name: _ZN3RBX16DataStoreService24executeThrottledRequestsEv
void __fastcall RBX::DataStoreService::executeThrottledRequests(RBX::DataStoreService *this)
{
  RBX::DataStoreService::executeThrottledRequests(this, &this->throttledGets, &this->throttleCounterGets);
  RBX::DataStoreService::executeThrottledRequests(this, &this->throttledOrderedGets, &this->throttleCounterOrderedGets);
  RBX::DataStoreService::executeThrottledRequests(this, &this->throttledSets, &this->throttleCounterSets);
  RBX::DataStoreService::executeThrottledRequests(this, &this->throttledOrderedSets, &this->throttleCounterOrderedSets);
}


// Address: 0x15dae10 | Name: _ZN3RBX16DataStoreService20executeRetryRequestsEv
void __fastcall RBX::DataStoreService::executeRetryRequests(RBX::DataStoreService *this)
{
  RBX::DataStoreService *next; // r15
  RBX::DataStoreService *v2; // r14
  RBX::DataStoreService *v3; // r12
  unsigned int left; // eax
  int v5; // ecx
  RBX::OnDemandInstance *px; // rax
  int (**v7)(void); // rax
  std::list<RBX::DataStoreService::HttpRequest> *v8; // rbp
  int (**v9)(void); // rax
  int v10; // [rsp+8h] [rbp-90h]
  std::list<RBX::DataStoreService::HttpRequest> *p_retryQueue; // [rsp+18h] [rbp-80h]
  _QWORD v12[3]; // [rsp+20h] [rbp-78h] BYREF
  boost::date_time::int_adapter<long>::int_type value; // [rsp+38h] [rbp-60h]
  _BYTE v14[16]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v16; // [rsp+60h] [rbp-38h]

  value = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::localtime).time_.time_count_.value_;
  next = (RBX::DataStoreService *)this->retryQueue.__end_.__next_;
  p_retryQueue = &this->retryQueue;
  if ( &this->retryQueue == (std::list<RBX::DataStoreService::HttpRequest> *)next )
    return;
  v10 = 0;
  do
  {
    while ( 2 )
    {
      v2 = next;
      v3 = next;
      while ( RBX::DataStore::detectStaleData(
                *(RBX::DataStore **)&v3->isPublic,
                (RBX::DataStoreService::HttpRequest *)&v3->weak_this_.pn) )
      {
        std::string::basic_string(v15, &v3->weak_this_.pn);
        RBX::DataStore::fetchErrorString(v12, 36, v15);
        std::runtime_error::runtime_error(v14, v12);
        if ( (v12[0] & 1) != 0 )
        {
          operator delete((void *)v12[2]);
          if ( (v15[0] & 1) == 0 )
          {
LABEL_7:
            if ( LODWORD(v3->parent) != -1 )
              goto LABEL_11;
            goto LABEL_14;
          }
        }
        else if ( (v15[0] & 1) == 0 )
        {
          goto LABEL_7;
        }
        operator delete(v16);
        if ( LODWORD(v3->parent) != -1 )
        {
LABEL_11:
          left = (unsigned int)v3->dataStores.__tree_.__pair1_.__value_.__left_;
          if ( left <= 0xA )
          {
            v5 = 1408;
            if ( _bittest(&v5, left) )
              RBX::DataStore::decrementSetTracker(*(RBX::DataStore **)&v3->isPublic, (std::string *)&v3->weak_this_.pn);
          }
        }
LABEL_14:
        px = v3->onDemandPtr.px;
        if ( !px )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v12, "call to empty boost::function");
          v12[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v12);
        }
        (*(void (__fastcall **)(rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *, _QWORD, _BYTE *))(((unsigned __int64)px & 0xFFFFFFFFFFFFFFFELL) + 8))(
          &v3->ancestryChangedSignal,
          0,
          v14);
        v7 = v2->_vptr$EventSource;
        v8 = (std::list<RBX::DataStoreService::HttpRequest> *)v2->weak_this_.px;
        v7[1] = (int (*)(void))v8;
        v2->weak_this_.px->RBX::DescribedCreatable<RBX::DataStoreService,RBX::ServiceInstance>::RBX::ServiceInstance::RBX::Instance::RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource = v7;
        --this->retryQueue.__size_alloc_.__value_;
        RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v2->weak_this_.pn);
        operator delete(v3);
        std::runtime_error::~runtime_error((std::runtime_error *)v14);
        v2 = (RBX::DataStoreService *)v8;
        v3 = (RBX::DataStoreService *)v8;
        if ( p_retryQueue == v8 )
          return;
      }
      if ( (__int64)v3->orderedDataStores.__tree_.__begin_node_ >= value )
      {
        next = (RBX::DataStoreService *)v2->weak_this_.px;
        if ( p_retryQueue == (std::list<RBX::DataStoreService::HttpRequest> *)next )
          return;
        continue;
      }
      break;
    }
    RBX::DataStoreService::HttpRequest::execute(
      (RBX::DataStoreService::HttpRequest *)&v3->weak_this_.pn,
      (RBX::DataStoreService *)&v3->weak_this_.pn);
    v9 = v2->_vptr$EventSource;
    next = (RBX::DataStoreService *)v2->weak_this_.px;
    v9[1] = (int (*)(void))next;
    v2->weak_this_.px->RBX::DescribedCreatable<RBX::DataStoreService,RBX::ServiceInstance>::RBX::ServiceInstance::RBX::Instance::RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource = v9;
    --this->retryQueue.__size_alloc_.__value_;
    RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v2->weak_this_.pn);
    operator delete(v3);
    if ( v10 >= dword_285DDF0 )
      break;
    ++v10;
  }
  while ( p_retryQueue != (std::list<RBX::DataStoreService::HttpRequest> *)next );
}


// Address: 0x15db0d0 | Name: _ZN3RBX16DataStoreService26initWaitOnYieldingRequestsEv
void __fastcall RBX::DataStoreService::initWaitOnYieldingRequests(RBX::DataStoreService *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  v1.m = &this->waitOnYieldingRequestsMutex;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  this->waitOnYieldingRequests = 1;
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
}


// Address: 0x15db120 | Name: _ZN3RBX16DataStoreService31resetWaitOnYieldingRequestsTimeEv
void __fastcall RBX::DataStoreService::resetWaitOnYieldingRequestsTime(RBX::DataStoreService *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  v1.m = &this->waitOnYieldingRequestsMutex;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  if ( this->waitOnYieldingRequests )
    this->yieldingRequestsExpiration = (double)dword_285DD80;
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
}


// Address: 0x15db180 | Name: _ZN3RBX16DataStoreService24isWaitOnYieldingRequestsEv
bool __fastcall RBX::DataStoreService::isWaitOnYieldingRequests(RBX::DataStoreService *this)
{
  bool waitOnYieldingRequests; // bl
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-18h] BYREF

  if ( RBX::Network::Client::clientIsPresent(this, 1) )
    return 0;
  v3.m = &this->waitOnYieldingRequestsMutex;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  waitOnYieldingRequests = this->waitOnYieldingRequests;
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  return waitOnYieldingRequests;
}


// Address: 0x15db1e0 | Name: _ZN3RBX16DataStoreService28updateWaitOnYieldingRequestsEd
void __fastcall RBX::DataStoreService::updateWaitOnYieldingRequests(
        RBX::DataStoreService *this,
        double a2,
        double elapsed)
{
  double v3; // xmm0_8
  void (__fastcall *v4)(boost::function0<void>::dummy *); // rcx
  boost::detail::function::vtable_base *vtable; // rax
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-30h] BYREF
  double v7; // [rsp+18h] [rbp-20h]
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !this->throttledGets.__size_alloc_.__value_
    && !this->throttledOrderedGets.__size_alloc_.__value_
    && !this->throttledSets.__size_alloc_.__value_
    && !this->throttledOrderedSets.__size_alloc_.__value_ )
  {
    v7 = a2;
    v6.m = &this->waitOnYieldingRequestsMutex;
    v6.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v6);
    if ( this->waitOnYieldingRequests )
    {
      v3 = this->yieldingRequestsExpiration - v7;
      this->yieldingRequestsExpiration = v3;
      if ( v3 < 2.220446049250313e-16 )
      {
        this->waitOnYieldingRequests = 0;
        v4 = boost::function0<void>::dummy::nonnull;
        if ( !this->stopWaitOnYieldingRequestsHandle.vtable )
          v4 = 0;
        if ( v4 )
        {
          boost::unique_lock<boost::mutex>::unlock(&v6);
          vtable = this->stopWaitOnYieldingRequestsHandle.vtable;
          if ( !vtable )
          {
            std::runtime_error::runtime_error((std::runtime_error *)v8, "call to empty boost::function");
            v8[0] = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v8);
          }
          (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)vtable
                                                                              & 0xFFFFFFFFFFFFFFFELL)
                                                                             + 8))(&this->stopWaitOnYieldingRequestsHandle.functor);
        }
      }
    }
    if ( v6.is_locked )
      boost::mutex::unlock(v6.m);
  }
}


// Address: 0x15db340 | Name: _ZN3RBX16DataStoreService35setStopWaitOnYieldingRequestsHandleEN5boost8functionIFvvEEE
void __fastcall RBX::DataStoreService::setStopWaitOnYieldingRequestsHandle(
        RBX::DataStoreService *this,
        const boost::function<void ()>::self_type *a2)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->waitOnYieldingRequestsMutex;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  boost::function<void ()(void)>::operator=(&this->stopWaitOnYieldingRequestsHandle, a2);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x15db3c0 | Name: _ZN3RBX16DataStoreService21caulateOnUpdateBudgetEv
int __fastcall RBX::DataStoreService::caulateOnUpdateBudget(RBX::DataStoreService *this)
{
  int v1; // r14d
  int v2; // r15d
  RBX::DataStoreService *v3; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  v1 = dword_285DD10;
  v2 = dword_285DD20;
  if ( this )
  {
    v3 = this;
    for ( i = this->parent; i; i = i->parent )
      v3 = (RBX::DataStoreService *)i;
    descriptor = v3->descriptor;
    LODWORD(v6) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v3)->px;
      if ( px )
        v6 = (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
    }
  }
  else
  {
    LODWORD(v6) = 0;
  }
  return dword_285DCA0 * (v1 + v2 * (int)v6) / 60;
}


// Address: 0x15db490 | Name: _ZN3RBX16DataStoreService17refetchCachedKeysEv
void __fastcall RBX::DataStoreService::refetchCachedKeys(RBX::DataStoreService *this)
{
  __int64 v1; // rax
  int v3; // r15d
  int v4; // r12d
  RBX::Instance *parent; // rax
  RBX::DataStoreService *v6; // rbx
  __int64 v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v11; // ebp
  int v12; // ebp
  RBX::DataStore *v13; // rdi
  std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer begin_node; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  _QWORD *p_left; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rbx
  bool v19; // zf
  std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer v20; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v21; // rbx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // r13
  RBX::DataStore *v25; // rdi
  std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer v26; // rbp
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rbp
  std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer v30; // rbp
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rbp
  int v34[13]; // [rsp+0h] [rbp-34h] BYREF

  v34[0] = HIDWORD(v1);
  v3 = dword_285DD10;
  v4 = dword_285DD20;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v6 = (RBX::DataStoreService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v6 = this;
    }
    descriptor = v6->descriptor;
    LODWORD(v7) = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v6)->px;
      if ( px )
        v7 = (*(_QWORD *)(*(_QWORD *)&px[2].archivable + 8LL) - **(_QWORD **)&px[2].archivable) >> 4;
    }
  }
  else
  {
    LODWORD(v7) = 0;
  }
  v11 = (unsigned __int64)(2290649225LL * dword_285DCA0 * (v3 + v4 * (int)v7)) >> 32;
  v12 = ((unsigned int)v11 >> 31) + (v11 >> 5);
  v34[0] = v12;
  if ( byte_2A31998 )
    FLog::FastLog(byte_2A31998, "Initial budget for refetch: %i", (const void *)v12);
  v13 = (RBX::DataStore *)this->legacyDataStore.px;
  if ( v13 )
  {
    RBX::DataStore::refetchOnUpdateKeys(v13, v34);
    v12 = v34[0];
  }
  begin_node = this->dataStores.__tree_.__begin_node_;
  p_pair1 = &this->dataStores.__tree_.__pair1_;
  if ( begin_node != (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)&this->dataStores.__tree_.__pair1_
    && v12 >= 0 )
  {
    do
    {
      RBX::DataStore::refetchOnUpdateKeys((RBX::DataStore *)begin_node[10].__left_, v34);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v17 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v17 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)*v17 != begin_node )
        {
          v18 = (__int64)&begin_node[2];
          do
          {
            v17 = *(_QWORD **)(*(_QWORD *)v18 + 16LL);
            v19 = *v17 == *(_QWORD *)v18;
            v18 = *(_QWORD *)v18 + 16LL;
          }
          while ( !v19 );
        }
      }
      v12 = v34[0];
      if ( v17 == (_QWORD *)p_pair1 )
        break;
      begin_node = (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)v17;
    }
    while ( v34[0] >= 0 );
  }
  v20 = this->orderedDataStores.__tree_.__begin_node_;
  v21 = &this->orderedDataStores.__tree_.__pair1_;
  if ( v20 != (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)&this->orderedDataStores.__tree_.__pair1_
    && v12 >= 0 )
  {
    do
    {
      RBX::DataStore::refetchOnUpdateKeys((RBX::DataStore *)v20[10].__left_, v34);
      v22 = &v20[1].__left_->__left_;
      if ( v22 )
      {
        do
        {
          v23 = v22;
          v22 = (_QWORD *)*v22;
        }
        while ( v22 );
      }
      else
      {
        v23 = &v20[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)*v23 != v20 )
        {
          v24 = (__int64)&v20[2];
          do
          {
            v23 = *(_QWORD **)(*(_QWORD *)v24 + 16LL);
            v19 = *v23 == *(_QWORD *)v24;
            v24 = *(_QWORD *)v24 + 16LL;
          }
          while ( !v19 );
        }
      }
      v12 = v34[0];
      if ( v23 == (_QWORD *)v21 )
        break;
      v20 = (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)v23;
    }
    while ( v34[0] >= 0 );
  }
  if ( v12 >= 0 )
  {
    if ( byte_2A31998 )
      FLog::FastLog(byte_2A31998, "Refetch budget is %i, so reset refetch on all DataStores", (const void *)v12);
    v25 = (RBX::DataStore *)this->legacyDataStore.px;
    if ( v25 )
      RBX::DataStore::resetRefetch(v25);
    v26 = this->dataStores.__tree_.__begin_node_;
    if ( v26 != (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)p_pair1 )
    {
      do
      {
        RBX::DataStore::resetRefetch((RBX::DataStore *)v26[10].__left_);
        v27 = &v26[1].__left_->__left_;
        if ( v27 )
        {
          do
          {
            v28 = v27;
            v27 = (_QWORD *)*v27;
          }
          while ( v27 );
        }
        else
        {
          v28 = &v26[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)*v28 != v26 )
          {
            v29 = (__int64)&v26[2];
            do
            {
              v28 = *(_QWORD **)(*(_QWORD *)v29 + 16LL);
              v19 = *v28 == *(_QWORD *)v29;
              v29 = *(_QWORD *)v29 + 16LL;
            }
            while ( !v19 );
          }
        }
        v26 = (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)v28;
      }
      while ( v28 != (_QWORD *)p_pair1 );
    }
    v30 = this->orderedDataStores.__tree_.__begin_node_;
    if ( v30 != (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)v21 )
    {
      do
      {
        RBX::DataStore::resetRefetch((RBX::DataStore *)v30[10].__left_);
        v31 = &v30[1].__left_->__left_;
        if ( v31 )
        {
          do
          {
            v32 = v31;
            v31 = (_QWORD *)*v31;
          }
          while ( v31 );
        }
        else
        {
          v32 = &v30[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)*v32 != v30 )
          {
            v33 = (__int64)&v30[2];
            do
            {
              v32 = *(_QWORD **)(*(_QWORD *)v33 + 16LL);
              v19 = *v32 == *(_QWORD *)v33;
              v33 = *(_QWORD *)v33 + 16LL;
            }
            while ( !v19 );
          }
        }
        v30 = (std::__tree<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::__map_value_compare<std::pair<std::string,std::string >,std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> >,std::less<std::pair<std::string,std::string > >,true>,std::allocator<std::__value_type<std::pair<std::string,std::string >,boost::shared_ptr<RBX::DataStore> > > >::__iter_pointer)v32;
      }
      while ( v32 != (_QWORD *)v21 );
    }
  }
}


// Address: 0x15db7c0 | Name: _Z22Class_getDescriptorPtrPN3RBX16DataStoreServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DataStoreService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A31520;
  if ( !qword_2A31520 )
  {
    if ( !(_BYTE)byte_2A31868 )
    {
      if ( __cxa_guard_acquire(&byte_2A31868) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 9;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A31528,
          v2,
          "DataStoreService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A31860._vptr$ICreator = (int (**)(void))&off_28CA098;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A31530, &stru_2A31860);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::DataStoreService,true>::~ClassRegistrar,
          &unk_2A31528,
          &dso_handle);
        __cxa_guard_release(&byte_2A31868);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A31528;
    qword_2A31520 = (RBX::Reflection::ClassDescriptor *)&unk_2A31528;
  }
  return result;
}


// Address: 0x15db920 | Name: _Z16Class_getNamePtrPN3RBX16DataStoreServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DataStoreService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A31870;
  if ( !qword_2A31870 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A31870 = (RBX::DataStoreService *)result;
  }
  return result;
}


// Address: 0x15dbec0 | Name: _ZN3RBX12DataStoreJobC2EPNS_16DataStoreServiceE
void __fastcall RBX::DataStoreJob::DataStoreJob(RBX::DataStoreJob *this, RBX::DataStoreService *owner)
{
  RBX::DataModel *v2; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v3; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  int v7; // eax
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  v2 = RBX::DataModel::get(owner);
  RBX::shared_from<RBX::DataModel>(priority, v2);
  v3 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v3 = 0;
  arbiter.px = v3;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "DataStoreJob", Write, 0, v4);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *(_QWORD *)this = off_28CA038;
  RBX::shared_from<RBX::DataStoreService>(owner);
  v7 = dword_285DC90;
  *((double *)this + 61) = (float)(1.0 / (float)dword_285DC90);
  *((_DWORD *)this + 120) = v7;
  *((_DWORD *)this + 124) = 0;
}


// Address: 0x15dd160 | Name: _ZN3RBX12DataStoreJobD2Ev
void __fastcall RBX::DataStoreJob::~DataStoreJob(RBX::DataStoreJob *this)
{
  volatile signed __int32 *v1; // rbx

  *(_QWORD *)this = off_28CA038;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x15dd1c0 | Name: _ZN3RBX12DataStoreJobD0Ev
void __fastcall RBX::DataStoreJob::~DataStoreJob(RBX::DataStoreJob *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = off_28CA038;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x15dd220 | Name: _ZN3RBX12DataStoreJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::DataStoreJob::stepDataModelJob(
        RBX::DataStoreJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4
  int v4; // eax
  double v5; // xmm1_8
  float v6; // xmm4_4
  RBX::DataStoreService *v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ecx

  v4 = dword_285DC90;
  if ( dword_285DC90 == *((_DWORD *)this + 120) )
  {
    v5 = *((double *)this + 61);
  }
  else
  {
    v5 = (float)(1.0 / (float)dword_285DC90);
    *((double *)this + 61) = v5;
    *((_DWORD *)this + 120) = v4;
  }
  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
         this,
         stats->timespanSinceLastStep.sec,
         v5,
         (__m128)0x3F800000u,
         1.0,
         v2) >= 1.0 )
  {
    v7 = (RBX::DataStoreService *)*((_QWORD *)this + 58);
    RBX::DataStoreService::addThrottlingBudgets(
      v7,
      (float)dword_285DC90 / 60.0,
      0.0,
      COERCE_DOUBLE(1065353216),
      COERCE_DOUBLE(1065353216),
      v6);
    v8 = *((_QWORD *)this + 58);
    RBX::DataStoreService::executeThrottledRequests(
      v7,
      (std::list<RBX::DataStoreService::HttpRequest> *)(v8 + 248),
      (RBX::BudgetedThrottlingHelper *)(v8 + 228));
    RBX::DataStoreService::executeThrottledRequests(
      v7,
      (std::list<RBX::DataStoreService::HttpRequest> *)(v8 + 272),
      (RBX::BudgetedThrottlingHelper *)(v8 + 232));
    RBX::DataStoreService::executeThrottledRequests(
      v7,
      (std::list<RBX::DataStoreService::HttpRequest> *)(v8 + 296),
      (RBX::BudgetedThrottlingHelper *)(v8 + 236));
    RBX::DataStoreService::executeThrottledRequests(
      v7,
      (std::list<RBX::DataStoreService::HttpRequest> *)(v8 + 320),
      (RBX::BudgetedThrottlingHelper *)(v8 + 240));
    RBX::DataStoreService::executeRetryRequests(*((RBX::DataStoreService **)this + 58));
    v9 = dword_285DC90;
    v10 = dword_285DC90 + *((_DWORD *)this + 124);
    *((_DWORD *)this + 124) = v10;
    if ( v10 >= dword_285DCA0 )
    {
      RBX::DataStoreService::refetchCachedKeys(*((RBX::DataStoreService **)this + 58));
      *((_DWORD *)this + 124) -= dword_285DCA0;
      v9 = dword_285DC90;
    }
    RBX::DataStoreService::updateWaitOnYieldingRequests(*((RBX::DataStoreService **)this + 58), (double)v9, 1.0);
    RBX::DataStoreService::reportAnalytics(*((RBX::DataStoreService **)this + 58), 0);
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x15dee00 | Name: _GLOBAL__sub_I_DataStoreService.cpp
void __cdecl GLOBAL__sub_I_DataStoreService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v4; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+40h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8

  qword_2A31180 = (__int64)boost::system::generic_category();
  qword_2A31188 = (__int64)boost::system::generic_category();
  qword_2A31190 = (__int64)boost::system::system_category();
  dword_2A31198 = FLog::RegisterInt("DataStoreJobFrequencyInSeconds", &dword_285DC90, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A3119C = FLog::RegisterInt(
                    "DataStoreFetchFrequenceInSeconds",
                    &dword_285DCA0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311A0 = FLog::RegisterInt("DataStoreFixedRequestLimit", &dword_285DCB0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311A4 = FLog::RegisterInt("DataStorePerPlayerRequestLimit", &dword_285DCC0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311A8 = FLog::RegisterInt("DataStoreInitialBudget", &dword_285DCD0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311AC = FLog::RegisterInt(
                    "DataStoreOrderedSetFixedRequestLimit",
                    &dword_285DCE0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311B0 = FLog::RegisterInt(
                    "DataStoreOrderedSetPerPlayerRequestLimit",
                    &dword_285DCF0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311B4 = FLog::RegisterInt(
                    "DataStoreOrderedSetInitialBudget",
                    &dword_285DD00,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311B8 = FLog::RegisterInt(
                    "DataStoreRefetchFixedRequestLimit",
                    &dword_285DD10,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311BC = FLog::RegisterInt(
                    "DataStoreRefetchPerPlayerRequestLimit",
                    &dword_285DD20,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311C0 = FLog::RegisterInt(
                    "DataStoreOrderedGetFixedRequestLimit",
                    &dword_285DD30,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311C4 = FLog::RegisterInt(
                    "DataStoreOrderedGetPerPlayerRequestLimit",
                    &dword_285DD40,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311C8 = FLog::RegisterInt(
                    "DataStoreOrderedGetInitialBudget",
                    &dword_285DD50,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311CC = FLog::RegisterInt("DataStoreMaxBudgetMultiplier", &dword_285DD60, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311D0 = FLog::RegisterInt("DataStoreBudgetOnCloseBase", &dword_285DD70, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311D4 = FLog::RegisterInt(
                    "DataStoreWaitOnYieldingRequestsExpiration",
                    &dword_285DD80,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311D8 = FLog::RegisterInt("DataStoreMaxThrottledQueue", &dword_285DD90, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A311DC = FLog::RegisterInt(
                    "DataStoreAnalyticsReportEveryNSeconds",
                    &dword_285DDA0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A311E0 = 0;
  qword_2A311F0 = 0;
  qword_2A311F0 = (__int64)operator new(0x40u);
  xmmword_2A311E0 = xmmword_3E6250;
  strcpy((char *)qword_2A311F0, "Request was throttled. Try sending fewer requests. Key = ");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A311E0, &dso_handle);
  dword_2A311F8 = FLog::RegisterString(
                    "DataStoreThrottleMsg",
                    (std::string *)&xmmword_2A311E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31200 = FLog::RegisterLogGroup("DataStoreBudget", &byte_2A311FC, FastVarType::FASTVARTYPE_STATIC);
  stru_2A31208.value = 0;
  stru_2A31208.name = "TeamCreateDataStorePerKeyThrottleFixEnabled";
  dword_2A31218 = FLog::RegisterFlag(
                    "TeamCreateDataStorePerKeyThrottleFixEnabled",
                    &stru_2A31208,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A31220.value = 0;
  stru_2A31220.name = "DataStoreAutoHttpRetry";
  dword_2A31230 = FLog::RegisterFlag("DataStoreAutoHttpRetry", &stru_2A31220, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31234 = FLog::RegisterInt("RetryBaseTimeMSec", &dword_285DDD0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31238 = FLog::RegisterInt("DataStoreMaxRetryCount", &dword_285DDE0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A3123C = FLog::RegisterInt("DataStoreMaxRetriesPerCycle", &dword_285DDF0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31240 = FLog::RegisterInt("DataStoreRetryWaitTimeMSec", &dword_285DE00, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31244 = FLog::RegisterInt("DataStore429MinReponseTimeMSec", &dword_285DE10, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A31248.value = 0;
  stru_2A31248.name = (const char *)&stru_43C425;
  dword_2A31258 = FLog::RegisterFlag((const char *)&stru_43C425, &stru_2A31248, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::DataStoreService *)&stru_43C425);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A31260,
    DescriptorPtr,
    "GetGlobalDataStore",
    RBX::Security::Permissions::None,
    v6);
  qword_2A31260[0] = &off_28CA128;
  xmmword_2A312C8 = (unsigned __int64)RBX::DataStoreService::getGlobalDataStore;
  qword_2A312A0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A31260, &dso_handle);
  *(_OWORD *)&v4.preferred = 0;
  v4.isDeprecated = 12;
  strcpy((char *)&v4.isDeprecated + 1, "global");
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,boost::shared_ptr<RBX::Instance> ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::DataStoreService *)&unk_2A312D8,
    (rbx::signals::slot_base *)RBX::DataStoreService::getDataStore,
    0,
    "GetDataStore",
    "name",
    "scope",
    (__int64)&v4,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5));
  if ( v4.isDeprecated )
    operator delete(*(void **)&v4.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,boost::shared_ptr<RBX::Instance> ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A312D8,
    &dso_handle);
  *(_OWORD *)&v4.preferred = 0;
  v4.isDeprecated = 12;
  strcpy((char *)&v4.isDeprecated + 1, "global");
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,boost::shared_ptr<RBX::Instance> ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::DataStoreService *)&unk_2A31360,
    (rbx::signals::slot_base *)RBX::DataStoreService::getOrderedDataStore,
    0,
    "GetOrderedDataStore",
    "name",
    "scope",
    (__int64)&v4,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5));
  if ( v4.isDeprecated )
    operator delete(*(void **)&v4.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,boost::shared_ptr<RBX::Instance> ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A31360,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::DataStoreService *)RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,boost::shared_ptr<RBX::Instance> ()(std::string,std::string),2>::~BoundFuncDesc);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A313E8,
    v1,
    "GetRequestBudgetForRequestType",
    RBX::Security::Permissions::None,
    v7);
  qword_2A313E8[0] = &off_28C9FE8;
  qword_2A31450 = (__int64)RBX::DataStoreService::getRequestBudgetForRequestType;
  xmmword_2A31458 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,int ()(RBX::DataStoreService::DataStoreRequestType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,int (RBX::DataStoreService::DataStoreRequestType),1> *)qword_2A313E8,
    "requestType");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataStoreService,int ()(RBX::DataStoreService::DataStoreRequestType),1>::~BoundFuncDesc,
    qword_2A313E8,
    &dso_handle);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  v4.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  v5.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataStoreService::setEnableAutomaticRetry;
  *(_QWORD *)&flags.flags = *(_QWORD *)&v4.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataStoreService::setEnableAutomaticRetry;
  RBX::Reflection::PropDescriptor<RBX::DataStoreService,bool>::PropDescriptor<bool (RBX::DataStoreService::*)(void)const,void (RBX::DataStoreService::*)(bool)>(
    &stru_2A31468,
    "AutomaticRetry",
    "Behavior",
    RBX::DataStoreService::getEnabledAutomaticRetry,
    0,
    RBX::Security::Permissions::LocalUser,
    flags,
    0,
    *(__int64 *)&v4.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A31468,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v4,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD);
  v5.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataStoreService::setUrlEncodingDisabled;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&v4.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DataStoreService::setUrlEncodingDisabled;
  RBX::Reflection::PropDescriptor<RBX::DataStoreService,bool>::PropDescriptor<bool (RBX::DataStoreService::*)(void)const,void (RBX::DataStoreService::*)(bool)>(
    &stru_2A314C0,
    (const char *)&stru_43C425.xmlId.px + 4,
    "Behavior",
    RBX::DataStoreService::isUrlEncodingDisabled,
    0,
    RBX::Security::Permissions::LocalUser,
    flagsa,
    (__int64)v4.preferred,
    *(__int64 *)&v4.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A314C0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


