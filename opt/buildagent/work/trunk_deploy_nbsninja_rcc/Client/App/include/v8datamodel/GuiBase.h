// Address: 0x1436920 | Name: _ZN3RBX7GuiBase11preRender2dEPNS_5AdornE
void __fastcall RBX::GuiBase::preRender2d(RBX::GuiBase *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x1436930 | Name: _ZN3RBX7GuiBase12postRender2dEPNS_5AdornE
void __fastcall RBX::GuiBase::postRender2d(RBX::GuiBase *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x143ad90 | Name: _ZN3RBX7GuiBaseD2Ev
void __fastcall RBX::GuiBase::~GuiBase(RBX::GuiBase *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x1755fb0 | Name: _ZN3RBX7GuiBaseD0Ev
void __fastcall __noreturn RBX::GuiBase::~GuiBase(RBX::GuiBase *this)
{
  BUG();
}


