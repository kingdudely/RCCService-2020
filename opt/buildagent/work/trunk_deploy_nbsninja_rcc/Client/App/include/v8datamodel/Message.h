// Address: 0x18f8190 | Name: _ZNK3RBX7Message21getPersistentDataCostEv
int __fastcall RBX::Message::getPersistentDataCost(const RBX::Message *this)
{
  int PersistentDataCost; // ebp
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  int v4; // ecx
  int v5; // eax

  PersistentDataCost = RBX::Instance::getPersistentDataCost((const RBX::Instance *)this);
  if ( gMessageGetTextCallback )
    gMessageGetTextCallback((const RBX::Message *)((char *)this + 168));
  v2 = *((unsigned __int8 *)this + 168);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 22);
  else
    v3 = v2 >> 1;
  v4 = (int)v3 / 100;
  v5 = 1;
  if ( v4 > 0 )
    v5 = v4;
  return PersistentDataCost + v5;
}


// Address: 0x18f8200 | Name: _ZNK3RBX7Message12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Message::askSetParent(const RBX::Message *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x18f8210 | Name: _ZNK3RBX7Message14shouldRender2dEv
bool __fastcall RBX::Message::shouldRender2d(const RBX::Message *this)
{
  return 1;
}


// Address: 0x18f8220 | Name: _ZThn128_NK3RBX7Message14shouldRender2dEv
void __fastcall `non-virtual thunk to'RBX::Message::shouldRender2d(const RBX::Message *this)
{
  ;
}


// Address: 0x18f8230 | Name: _ZN3RBX4HintD0Ev
void __fastcall RBX::Hint::~Hint(RBX::Hint *this)
{
  RBX::Message::~Message(this);
  operator delete(this);
}


// Address: 0x18f8280 | Name: _ZN3RBX4Hint15canClientCreateEv
bool __fastcall RBX::Hint::canClientCreate(RBX::Hint *this)
{
  return 1;
}


