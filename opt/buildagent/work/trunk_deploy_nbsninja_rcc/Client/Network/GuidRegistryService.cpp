// Address: 0x1029700 | Name: _ZN3RBX7Network19GuidRegistryServiceC2Ev
void __fastcall RBX::Network::GuidRegistryService::GuidRegistryService(RBX::Network::GuidRegistryService *this)
{
  char *v1; // rax

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_288CB08;
  this->descriptor = Class_getDescriptorPtr(0);
  this->_vptr$EventSource = (int (**)(void))off_288C990;
  v1 = (char *)operator new(0x60u);
  *(_DWORD *)v1 = 0;
  v1[8] = 0;
  *((_OWORD *)v1 + 1) = 0x10u;
  *((_DWORD *)v1 + 8) = 1065353216;
  *(_OWORD *)(v1 + 72) = 0;
  *(_OWORD *)(v1 + 56) = 0;
  *(_OWORD *)(v1 + 40) = 0;
  *((_QWORD *)v1 + 11) = 0;
  this->registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)v1;
  _InterlockedAdd((volatile signed __int32 *)v1, 1u);
}


// Address: 0x10297a0 | Name: _ZN3RBX7Network19GuidRegistryServiceD2Ev
void __fastcall RBX::Network::GuidRegistryService::~GuidRegistryService(RBX::Network::GuidRegistryService *this)
{
  RBX::GuidItem<RBX::Instance>::Registry *px; // r14

  this->_vptr$EventSource = (int (**)(void))off_288C990;
  px = this->registry.px;
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
    operator delete(px);
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x10297f0 | Name: _ZN3RBX7Network19GuidRegistryServiceD0Ev
void __fastcall RBX::Network::GuidRegistryService::~GuidRegistryService(RBX::Network::GuidRegistryService *this)
{
  RBX::GuidItem<RBX::Instance>::Registry *px; // r14

  this->_vptr$EventSource = (int (**)(void))off_288C990;
  px = this->registry.px;
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
    operator delete(px);
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1029870 | Name: _GLOBAL__sub_I_GuidRegistryService.cpp
void __cdecl GLOBAL__sub_I_GuidRegistryService_cpp()
{
  qword_2A00F50 = (__int64)boost::system::generic_category();
  qword_2A00F58 = (__int64)boost::system::generic_category();
  qword_2A00F60 = (__int64)boost::system::system_category();
  qword_2A00F68 = 0x400000004LL;
  dword_2A00F70 = 4;
  qword_2A00F74 = 0x600000006LL;
  dword_2A00F7C = 6;
}


