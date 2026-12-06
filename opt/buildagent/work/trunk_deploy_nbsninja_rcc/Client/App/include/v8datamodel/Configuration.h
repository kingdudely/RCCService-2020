// Address: 0x1c91970 | Name: _ZN3RBX13ConfigurationD0Ev
void __fastcall RBX::Configuration::~Configuration(RBX::Configuration *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


