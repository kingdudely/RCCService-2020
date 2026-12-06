// Address: 0x1a97500 | Name: _ZNK3RBX9ScreenGui17getIgnoreGuiInsetEv
bool __fastcall RBX::ScreenGui::getIgnoreGuiInset(const RBX::ScreenGui *this)
{
  return *((_BYTE *)this + 857);
}


// Address: 0x1a97750 | Name: _ZNK3RBX9ScreenGui9isVisibleERKN3G3D6Rect2DE
bool __fastcall RBX::ScreenGui::isVisible(const RBX::ScreenGui *this, const RBX::Rect2D *rect)
{
  return 1;
}


// Address: 0x1a97760 | Name: _ZNK3RBX9ScreenGui14shouldRender2dEv
bool __fastcall RBX::ScreenGui::shouldRender2d(const RBX::ScreenGui *this)
{
  return *((_BYTE *)this + 856) && *((_BYTE *)this + 496) != 0;
}


// Address: 0x1a97780 | Name: _ZNK3RBX9ScreenGui23getScreenPositionOffsetERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::ScreenGui::getScreenPositionOffset(
        const RBX::ScreenGui *this,
        const RBX::Vector3 *position)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1a97790 | Name: _ZN3RBX9ScreenGui22getInputPositionOffsetERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector3 __fastcall RBX::ScreenGui::getInputPositionOffset(
        RBX::ScreenGui *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1a977a0 | Name: _ZThn128_NK3RBX9ScreenGui14shouldRender2dEv
void __fastcall `non-virtual thunk to'RBX::ScreenGui::shouldRender2d(const RBX::ScreenGui *this)
{
  ;
}


// Address: 0x1a977c0 | Name: _ZThn128_NK3RBX9ScreenGui9isVisibleERKN3G3D6Rect2DE
void __fastcall `non-virtual thunk to'RBX::ScreenGui::isVisible(const RBX::ScreenGui *this, const RBX::Rect2D *rect)
{
  ;
}


// Address: 0x1a977d0 | Name: _ZN3RBX7GuiMainD0Ev
void __fastcall RBX::GuiMain::~GuiMain(RBX::GuiMain *this)
{
  RBX::ScreenGui::~ScreenGui(this);
  operator delete(this);
}


// Address: 0x1a97820 | Name: _ZThn456_N3RBX7GuiMainD1Ev
void __fastcall `non-virtual thunk to'RBX::GuiMain::~GuiMain(RBX::GuiMain *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::GuiMain *)((char *)this - 456));
}


// Address: 0x1a97830 | Name: _ZThn456_N3RBX7GuiMainD0Ev
void __fastcall `non-virtual thunk to'RBX::GuiMain::~GuiMain(RBX::GuiMain *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::GuiMain *)((char *)this - 456));
  operator delete((char *)this - 456);
}


// Address: 0x1a97850 | Name: _ZThn472_N3RBX7GuiMainD1Ev
void __fastcall `non-virtual thunk to'RBX::GuiMain::~GuiMain(RBX::GuiMain *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::GuiMain *)((char *)this - 472));
}


// Address: 0x1a97860 | Name: _ZThn472_N3RBX7GuiMainD0Ev
void __fastcall `non-virtual thunk to'RBX::GuiMain::~GuiMain(RBX::GuiMain *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::GuiMain *)((char *)this - 472));
  operator delete((char *)this - 472);
}


