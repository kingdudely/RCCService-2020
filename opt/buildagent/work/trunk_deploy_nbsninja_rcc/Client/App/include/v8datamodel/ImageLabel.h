// Address: 0x1845d00 | Name: _ZN3RBX10ImageLabelD0Ev
void __fastcall RBX::ImageLabel::~ImageLabel(RBX::ImageLabel *this)
{
  *(_QWORD *)this = &off_28E8730;
  *((_QWORD *)this + 16) = &off_28E89D0;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ImageLabel *)((char *)this + 1368));
  if ( (*((_BYTE *)this + 1344) & 1) != 0 )
    operator delete(*((void **)this + 170));
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
  operator delete(this);
}


// Address: 0x1845d50 | Name: _ZN3RBX10ImageLabel24onParentVerifyPropertiesEv
void __fastcall RBX::ImageLabel::onParentVerifyProperties(RBX::ImageLabel *this)
{
  (*(void (__fastcall **)(RBX::ImageLabel *))(*(_QWORD *)this + 640LL))(this);
}


// Address: 0x1845d60 | Name: _ZN3RBX10ImageLabel28verifySliceCenterImageOffsetEv
void __fastcall RBX::ImageLabel::verifySliceCenterImageOffset(RBX::ImageLabel *this)
{
  _BYTE v1[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( *((_QWORD *)this + 11) )
  {
    RBX::Instance::getFullName((RBX::Instance *)v1);
    RBX::GuiImageMixin_VerifySliceCenter(
      (unsigned __int64 *)this + 185,
      (unsigned __int64 *)this + 183,
      (unsigned __int64 *)this + 184,
      (__int64)v1);
    if ( (v1[0] & 1) != 0 )
      operator delete(ptr);
  }
}


