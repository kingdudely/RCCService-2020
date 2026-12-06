// Address: 0x1aaf8d0 | Name: _ZNK3RBX19ServerScriptService20getLoadStringEnabledEv
bool __fastcall RBX::ServerScriptService::getLoadStringEnabled(const RBX::ServerScriptService *this)
{
  return this->loadStringEnabled;
}


// Address: 0x1aaf940 | Name: _ZN3RBX19ServerScriptServiceD0Ev
void __fastcall RBX::ServerScriptService::~ServerScriptService(RBX::ServerScriptService *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1aaf990 | Name: _ZNK3RBX19ServerScriptService14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::ServerScriptService::askForbidChild(
        const RBX::ServerScriptService *this,
        const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::ServerScriptService *, const RBX::Instance *))this->_vptr$EventSource
          + 24))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1aaf9a0 | Name: _ZNK3RBX19ServerScriptService15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::ServerScriptService::askForbidParent(
        const RBX::ServerScriptService *this,
        const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::ServerScriptService *, const RBX::Instance *))this->_vptr$EventSource
          + 27))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1aaf9b0 | Name: _ZNK3RBX19ServerScriptService12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ServerScriptService::askSetParent(
        const RBX::ServerScriptService *this,
        const RBX::Instance *instance)
{
  return 0;
}


