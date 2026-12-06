// Address: 0x1036030 | Name: _ZN3RBX21ServiceRequestManagerC2Ev
void __fastcall RBX::ServiceRequestManager::ServiceRequestManager(RBX::ServiceRequestManager *this)
{
  *(_OWORD *)&this->requests.__table_.__p1_.__value_.__next_ = 0;
  this->requests.__table_.__bucket_list_ = 0;
  this->requests.__table_.__p3_.__value_ = 1.0;
  boost::mutex::mutex(&this->requestMutex);
  *(_OWORD *)&this->requestInFlightSet.__table_.__p1_.__value_.__next_ = 0;
  this->requestInFlightSet.__table_.__bucket_list_ = 0;
  this->requestInFlightSet.__table_.__p3_.__value_ = 1.0;
  boost::mutex::mutex(&this->flightRequestMutex);
}


// Address: 0x10362a0 | Name: _ZN3RBX21ServiceRequestManagerD2Ev
void __fastcall RBX::ServiceRequestManager::~ServiceRequestManager(RBX::ServiceRequestManager *this)
{
  std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer next; // rdi
  std::__hash_node_base<std::__hash_node<long,void *> *> *v3; // rbx
  std::__hash_node_base<std::__hash_node<long,void *> *> **value; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> >,void *> *>::__next_pointer v5; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> >,void *> *> *v6; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> >,void *> *> **v7; // rdi

  while ( pthread_mutex_destroy(&this->flightRequestMutex.m) == 4 )
    ;
  next = this->requestInFlightSet.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v3 = next->__next_;
      operator delete(next);
      next = v3;
    }
    while ( v3 );
  }
  value = this->requestInFlightSet.__table_.__bucket_list_.__ptr_.__value_;
  this->requestInFlightSet.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  while ( pthread_mutex_destroy(&this->requestMutex.m) == 4 )
    ;
  v5 = this->requests.__table_.__p1_.__value_.__next_;
  if ( v5 )
  {
    do
    {
      v6 = v5->__next_;
      std::__vector_base<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void ()>,boost::function<void ()> >> *)&v5[3]);
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  v7 = this->requests.__table_.__bucket_list_.__ptr_.__value_;
  this->requests.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v7 )
    operator delete(v7);
}


