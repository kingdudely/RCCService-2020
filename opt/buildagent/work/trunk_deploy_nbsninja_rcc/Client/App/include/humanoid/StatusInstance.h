// Address: 0x10ee7e0 | Name: _ZN3RBX14StatusInstanceD0Ev
void __fastcall RBX::StatusInstance::~StatusInstance(RBX::StatusInstance *this)
{
  RBX::ModelInstance::~ModelInstance(this, &off_2896500);
  operator delete(this);
}


// Address: 0x10ee800 | Name: _ZNK3RBX14StatusInstance15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::StatusInstance::askForbidParent(const RBX::StatusInstance *this, const RBX::Instance *instance)
{
  return (*(__int64 (__fastcall **)(const RBX::StatusInstance *, const RBX::Instance *))(*(_QWORD *)this + 216LL))(
           this,
           instance)
       ^ 1;
}


// Address: 0x10ee810 | Name: _ZThn168_N3RBX14StatusInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::StatusInstance::~StatusInstance(RBX::StatusInstance *this)
{
  RBX::ModelInstance::~ModelInstance((RBX::StatusInstance *)((char *)this - 168), &off_2896500);
}


// Address: 0x10ee830 | Name: _ZThn168_N3RBX14StatusInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::StatusInstance::~StatusInstance(RBX::StatusInstance *this)
{
  RBX::ModelInstance::~ModelInstance((RBX::StatusInstance *)((char *)this - 168), &off_2896500);
  operator delete((char *)this - 168);
}


