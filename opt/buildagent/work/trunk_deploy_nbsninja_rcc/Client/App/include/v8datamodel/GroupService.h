// Address: 0x174a480 | Name: _ZN3RBX12GroupServiceD2Ev
void __fastcall RBX::GroupService::~GroupService(RBX::GroupService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28DD518;
  RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::~LRUCache(&this->groupRolesLRUCache);
  RBX::Instance::~Instance(this);
}


// Address: 0x174a4b0 | Name: _ZN3RBX12GroupServiceD0Ev
void __fastcall RBX::GroupService::~GroupService(RBX::GroupService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28DD518;
  RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::~LRUCache(&this->groupRolesLRUCache);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


