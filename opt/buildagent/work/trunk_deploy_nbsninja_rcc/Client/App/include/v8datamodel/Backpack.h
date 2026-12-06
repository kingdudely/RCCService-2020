// Address: 0x1482350 | Name: _ZN3RBX8BackpackD0Ev
void __fastcall RBX::Backpack::~Backpack(RBX::Backpack *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


