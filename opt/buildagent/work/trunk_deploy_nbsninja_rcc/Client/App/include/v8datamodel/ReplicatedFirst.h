// Address: 0x1a823d0 | Name: _ZN3RBX15ReplicatedFirst24getIsFinishedReplicatingEv
bool __fastcall RBX::ReplicatedFirst::getIsFinishedReplicating(RBX::ReplicatedFirst *this)
{
  return this->allInstancesHaveReplicated;
}


// Address: 0x1a823e0 | Name: _ZN3RBX15ReplicatedFirst29getIsDefaultLoadingGuiRemovedEv
bool __fastcall RBX::ReplicatedFirst::getIsDefaultLoadingGuiRemoved(RBX::ReplicatedFirst *this)
{
  return this->isDefaultLoadingGuiRemoved;
}


// Address: 0x1a825a0 | Name: _ZN3RBX15ReplicatedFirstD2Ev
void __fastcall RBX::ReplicatedFirst::~ReplicatedFirst(RBX::ReplicatedFirst *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2936AA0;
  this->_vptr$IScriptFilter = (int (**)(void))&off_2936BE8;
  rbx::signals::signal_base::~signal_base(&this->defaultLoadingGuiRemovedSignal);
  rbx::signals::signal_base::~signal_base(&this->removeDefaultLoadingGuiSignal);
  rbx::signals::signal_base::~signal_base(&this->finishedReplicatingSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1a825f0 | Name: _ZN3RBX15ReplicatedFirstD0Ev
void __fastcall RBX::ReplicatedFirst::~ReplicatedFirst(RBX::ReplicatedFirst *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2936AA0;
  this->_vptr$IScriptFilter = (int (**)(void))&off_2936BE8;
  rbx::signals::signal_base::~signal_base(&this->defaultLoadingGuiRemovedSignal);
  rbx::signals::signal_base::~signal_base(&this->removeDefaultLoadingGuiSignal);
  rbx::signals::signal_base::~signal_base(&this->finishedReplicatingSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1a82680 | Name: _ZNK3RBX15ReplicatedFirst14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::ReplicatedFirst::askForbidChild(const RBX::ReplicatedFirst *this, const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::ReplicatedFirst *, const RBX::Instance *))this->_vptr$EventSource + 24))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1a82690 | Name: _ZNK3RBX15ReplicatedFirst15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::ReplicatedFirst::askForbidParent(const RBX::ReplicatedFirst *this, const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::ReplicatedFirst *, const RBX::Instance *))this->_vptr$EventSource + 27))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1a826a0 | Name: _ZNK3RBX15ReplicatedFirst12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ReplicatedFirst::askSetParent(const RBX::ReplicatedFirst *this, const RBX::Instance *instance)
{
  return 0;
}


