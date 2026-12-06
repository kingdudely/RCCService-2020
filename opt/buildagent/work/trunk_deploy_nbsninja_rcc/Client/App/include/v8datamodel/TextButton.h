// Address: 0x1bad510 | Name: _ZN3RBX13GuiTextButtonD0Ev
void __fastcall RBX::GuiTextButton::~GuiTextButton(RBX::GuiTextButton *this)
{
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::~GuiTextMixin(this);
  operator delete(this);
}


// Address: 0x1bad530 | Name: _ZN3RBX13GuiTextButton14shouldLocalizeEv
bool __fastcall RBX::GuiTextButton::shouldLocalize(RBX::GuiTextButton *this)
{
  return *((_BYTE *)this + 2464);
}


// Address: 0x1bad540 | Name: _ZNK3RBX13GuiTextButton11isTextInputEv
bool __fastcall RBX::GuiTextButton::isTextInput(const RBX::GuiTextButton *this)
{
  return 0;
}


