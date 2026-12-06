// Address: 0x1bb28a0 | Name: _ZN3RBX9TextLabelD0Ev
void __fastcall RBX::TextLabel::~TextLabel(RBX::TextLabel *this)
{
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::~GuiTextMixin(this);
  operator delete(this);
}


// Address: 0x1bb28c0 | Name: _ZN3RBX9TextLabel14shouldLocalizeEv
bool __fastcall RBX::TextLabel::shouldLocalize(RBX::TextLabel *this)
{
  return *((_BYTE *)this + 1864);
}


// Address: 0x1bb28d0 | Name: _ZNK3RBX9TextLabel11isTextInputEv
bool __fastcall RBX::TextLabel::isTextInput(const RBX::TextLabel *this)
{
  return 0;
}


