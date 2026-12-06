// Address: 0x1630540 | Name: _ZNK3RBX10ForceField10getVisibleEv
bool __fastcall RBX::ForceField::getVisible(const RBX::ForceField *this)
{
  return this->visible;
}


// Address: 0x16305b0 | Name: _ZN3RBX10ForceFieldD2Ev
void __fastcall RBX::ForceField::~ForceField(RBX::ForceField *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
}


// Address: 0x16305d0 | Name: _ZN3RBX10ForceFieldD0Ev
void __fastcall RBX::ForceField::~ForceField(RBX::ForceField *this)
{
  RBX::Effect::~Effect(&this->RBX::Effect);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1630620 | Name: _ZThn128_N3RBX10ForceFieldD1Ev
void __fastcall `non-virtual thunk to'RBX::ForceField::~ForceField(RBX::ForceField *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::ForceField *)((char *)this - 128));
}


// Address: 0x1630640 | Name: _ZThn128_N3RBX10ForceFieldD0Ev
void __fastcall `non-virtual thunk to'RBX::ForceField::~ForceField(RBX::ForceField *this)
{
  RBX::Effect::~Effect((RBX::Effect *)this);
  RBX::Instance::~Instance((RBX::ForceField *)((char *)this - 128));
  operator delete((char *)this - 128);
}


