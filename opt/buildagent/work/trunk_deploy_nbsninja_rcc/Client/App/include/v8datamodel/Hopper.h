// Address: 0x1810ff0 | Name: _ZNK3RBX9HopperBin10getBinTypeEv
RBX::HopperBin::BinType __fastcall RBX::HopperBin::getBinType(const RBX::HopperBin *this)
{
  return *((_DWORD *)this + 79);
}


// Address: 0x1811580 | Name: _ZN3RBX11StarterGearD0Ev
void __fastcall RBX::StarterGear::~StarterGear(RBX::StarterGear *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x18115d0 | Name: _ZN3RBX11StarterGear15canClientCreateEv
bool __fastcall RBX::StarterGear::canClientCreate(RBX::StarterGear *this)
{
  return 1;
}


// Address: 0x18115e0 | Name: _ZN3RBX12BackpackItemD2Ev
void __fastcall RBX::BackpackItem::~BackpackItem(RBX::BackpackItem *this)
{
  *(_QWORD *)this = &off_28F1CC8;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::BackpackItem *)((char *)this + 232));
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::BackpackItem *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1811630 | Name: _ZN3RBX12BackpackItemD0Ev
void __fastcall RBX::BackpackItem::~BackpackItem(RBX::BackpackItem *this)
{
  *(_QWORD *)this = &off_28F1CC8;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::BackpackItem *)((char *)this + 232));
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::BackpackItem *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x18116b0 | Name: _ZNK3RBX12BackpackItem11drawEnabledEv
bool __fastcall RBX::BackpackItem::drawEnabled(const RBX::BackpackItem *this)
{
  return 1;
}


// Address: 0x18116c0 | Name: _ZNK3RBX12BackpackItem12drawSelectedEv
bool __fastcall RBX::BackpackItem::drawSelected(const RBX::BackpackItem *this)
{
  return 0;
}


// Address: 0x18116d0 | Name: _ZN3RBX12BackpackItem14onLocalClickedEv
void __fastcall RBX::BackpackItem::onLocalClicked(RBX::BackpackItem *this)
{
  ;
}


// Address: 0x18116e0 | Name: _ZN3RBX12BackpackItem19onLocalOtherClickedEv
void __fastcall RBX::BackpackItem::onLocalOtherClicked(RBX::BackpackItem *this)
{
  ;
}


// Address: 0x18116f0 | Name: _ZN3RBX9HopperBinD2Ev
void __fastcall RBX::HopperBin::~HopperBin(RBX::HopperBin *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_28F18D0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 46);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 45);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 44);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 43);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 42);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  *(_QWORD *)this = &off_28F1CC8;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::HopperBin *)((char *)this + 232));
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::HopperBin *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x18117b0 | Name: _ZN3RBX9HopperBinD0Ev
void __fastcall RBX::HopperBin::~HopperBin(RBX::HopperBin *this)
{
  RBX::HopperBin::~HopperBin(this);
  operator delete(this);
}


// Address: 0x1811800 | Name: _ZNK3RBX9HopperBin12drawSelectedEv
bool __fastcall RBX::HopperBin::drawSelected(const RBX::HopperBin *this)
{
  return *((_BYTE *)this + 312);
}


// Address: 0x1811810 | Name: _ZN3RBX18StarterPackServiceD2Ev
// attributes: thunk
void __fastcall RBX::StarterPackService::~StarterPackService(RBX::StarterPackService *this)
{
  RBX::Instance::~Instance(this);
}


// Address: 0x1811820 | Name: _ZN3RBX18StarterPackServiceD0Ev
void __fastcall RBX::StarterPackService::~StarterPackService(RBX::StarterPackService *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


