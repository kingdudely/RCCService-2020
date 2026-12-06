// Address: 0x13e7bb0 | Name: _ZNK3RBX12Accoutrement18getAttachmentPointEv
const RBX::CoordinateFrame *__fastcall RBX::Accoutrement::getAttachmentPoint(const RBX::Accoutrement *this)
{
  return &this->attachmentPoint;
}


// Address: 0x13e7d10 | Name: _ZNK3RBX12Accoutrement27getBackendAccoutrementStateEv
int __fastcall RBX::Accoutrement::getBackendAccoutrementState(const RBX::Accoutrement *this)
{
  return *(_DWORD *)this->gapF0;
}


// Address: 0x13e8000 | Name: _ZNK3RBX12Accoutrement11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Accoutrement::askAddChild(const RBX::Accoutrement *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x13e8010 | Name: _ZNK3RBX12Accoutrement12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Accoutrement::askSetParent(const RBX::Accoutrement *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x13e8020 | Name: _ZN3RBX12Accoutrement17getRenderLocationEv
RBX::CoordinateFrame *__fastcall RBX::Accoutrement::getRenderLocation(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Accoutrement *this)
{
  (*((void (**)(void))this->_vptr$EventSource + 38))();
  return retstr;
}


// Address: 0x13e8040 | Name: _ZThn168_N3RBX12Accoutrement17getRenderLocationEv
void __fastcall `non-virtual thunk to'RBX::Accoutrement::getRenderLocation(__int64 a1, RBX::Accoutrement *this)
{
  (*(void (__fastcall **)(__int64, char *))(*((_QWORD *)this - 21) + 304LL))(a1, (char *)this - 168);
}


// Address: 0x13e8120 | Name: _ZN3RBX3HatD0Ev
void __fastcall RBX::Hat::~Hat(RBX::Hat *this)
{
  RBX::Accoutrement::~Accoutrement(this, &off_28B1850);
  operator delete(this);
}


// Address: 0x13e8140 | Name: _ZThn168_N3RBX3HatD1Ev
void __fastcall `non-virtual thunk to'RBX::Hat::~Hat(RBX::Hat *this)
{
  RBX::Accoutrement::~Accoutrement((RBX::Hat *)((char *)this - 168), &off_28B1850);
}


// Address: 0x13e8160 | Name: _ZThn168_N3RBX3HatD0Ev
void __fastcall `non-virtual thunk to'RBX::Hat::~Hat(RBX::Hat *this)
{
  RBX::Accoutrement::~Accoutrement((RBX::Hat *)((char *)this - 168), &off_28B1850);
  operator delete((char *)this - 168);
}


// Address: 0x13e8250 | Name: _ZN3RBX9AccessoryD0Ev
void __fastcall RBX::Accessory::~Accessory(RBX::Accessory *this)
{
  RBX::Accoutrement::~Accoutrement(this, &off_28B1AD0);
  operator delete(this);
}


// Address: 0x13e8270 | Name: _ZThn168_N3RBX9AccessoryD1Ev
void __fastcall `non-virtual thunk to'RBX::Accessory::~Accessory(RBX::Accessory *this)
{
  RBX::Accoutrement::~Accoutrement((RBX::Accessory *)((char *)this - 168), &off_28B1AD0);
}


// Address: 0x13e8290 | Name: _ZThn168_N3RBX9AccessoryD0Ev
void __fastcall `non-virtual thunk to'RBX::Accessory::~Accessory(RBX::Accessory *this)
{
  RBX::Accoutrement::~Accoutrement((RBX::Accessory *)((char *)this - 168), &off_28B1AD0);
  operator delete((char *)this - 168);
}


