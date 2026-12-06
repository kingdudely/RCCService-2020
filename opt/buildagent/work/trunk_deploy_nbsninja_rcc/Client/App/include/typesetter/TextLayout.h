// Address: 0x10acd80 | Name: _ZN3RBX10TextLayoutD2Ev
void __fastcall RBX::TextLayout::~TextLayout(RBX::TextLayout *this)
{
  _QWORD *v2; // r14
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi

  v2 = (_QWORD *)*((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = 0;
  if ( v2 )
  {
    v3 = (void *)v2[8];
    if ( v3 )
    {
      v2[9] = v3;
      operator delete(v3);
    }
    operator delete(v2);
  }
  v4 = (void *)*((_QWORD *)this + 39);
  if ( v4 )
  {
    *((_QWORD *)this + 40) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 33);
  if ( v5 )
  {
    *((_QWORD *)this + 34) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 30);
  if ( v6 )
  {
    *((_QWORD *)this + 31) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 27);
  if ( v7 )
  {
    *((_QWORD *)this + 28) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 24);
  if ( v8 )
  {
    *((_QWORD *)this + 25) = v8;
    operator delete(v8);
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


// Address: 0x19c4170 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16getDiscreteLinesEv
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getDiscreteLines(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_BYTE *)this + 1836);
}


// Address: 0x19c6590 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16getDiscreteLinesEv
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getDiscreteLines(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_BYTE *)this + 2436);
}


// Address: 0x19c89b0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16getDiscreteLinesEv
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getDiscreteLines(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_BYTE *)this + 1836);
}


