// Address: 0x1787a60 | Name: _ZNK3RBX5Frame8getStyleEv
RBX::Frame::Style __fastcall RBX::Frame::getStyle(const RBX::Frame *this)
{
  return *((_DWORD *)this + 336);
}


// Address: 0x1787ce0 | Name: _ZN3RBX5FrameD2Ev
void __fastcall RBX::Frame::~Frame(RBX::Frame *this)
{
  *(_QWORD *)this = &off_28DF390;
  *((_QWORD *)this + 16) = &off_28DF620;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::Frame *)((char *)this + 1352));
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
}


// Address: 0x1787d20 | Name: _ZN3RBX5FrameD0Ev
void __fastcall RBX::Frame::~Frame(RBX::Frame *this)
{
  *(_QWORD *)this = &off_28DF390;
  *((_QWORD *)this + 16) = &off_28DF620;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::Frame *)((char *)this + 1352));
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
  operator delete(this);
}


