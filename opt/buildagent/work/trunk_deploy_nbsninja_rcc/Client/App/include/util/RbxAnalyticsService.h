// Address: 0x1cc9160 | Name: _ZN3RBX19RbxAnalyticsServiceD2Ev
void __fastcall RBX::RbxAnalyticsService::~RbxAnalyticsService(RBX::RbxAnalyticsService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2989F20;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->currentHeartbeatArgs.table_);
  RBX::Instance::~Instance(this);
}


// Address: 0x1cc9190 | Name: _ZN3RBX19RbxAnalyticsServiceD0Ev
void __fastcall RBX::RbxAnalyticsService::~RbxAnalyticsService(RBX::RbxAnalyticsService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2989F20;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->currentHeartbeatArgs.table_);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


