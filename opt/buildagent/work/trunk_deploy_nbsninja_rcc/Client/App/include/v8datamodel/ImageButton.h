// Address: 0x1842df0 | Name: _ZNK3RBX14GuiImageButton15getPressedImageEv
RBX::GuiImageButton *__fastcall RBX::GuiImageButton::getPressedImage(RBX::GuiImageButton *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 2144);
  return this;
}


// Address: 0x1842f60 | Name: _ZNK3RBX14GuiImageButton13getHoverImageEv
RBX::GuiImageButton *__fastcall RBX::GuiImageButton::getHoverImage(RBX::GuiImageButton *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 2120);
  return this;
}


// Address: 0x18430d0 | Name: _ZN3RBX14GuiImageButtonD2Ev
void __fastcall RBX::GuiImageButton::~GuiImageButton(RBX::GuiImageButton *this)
{
  *(_QWORD *)this = off_28F3F90;
  *((_QWORD *)this + 16) = &off_28F4230;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageButton *)((char *)this + 2248));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageButton *)((char *)this + 2168));
  if ( (*((_BYTE *)this + 2144) & 1) != 0 )
    operator delete(*((void **)this + 270));
  if ( (*((_BYTE *)this + 2120) & 1) != 0 )
    operator delete(*((void **)this + 267));
  *(_QWORD *)this = &off_28E8A58;
  *((_QWORD *)this + 16) = &off_28E8CF8;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageButton *)((char *)this + 1968));
  if ( (*((_BYTE *)this + 1944) & 1) != 0 )
    operator delete(*((void **)this + 245));
  RBX::GuiButton::~GuiButton((RBX::GuiButton *)this);
}


// Address: 0x1843170 | Name: _ZN3RBX14GuiImageButtonD0Ev
void __fastcall RBX::GuiImageButton::~GuiImageButton(RBX::GuiImageButton *this)
{
  *(_QWORD *)this = off_28F3F90;
  *((_QWORD *)this + 16) = &off_28F4230;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageButton *)((char *)this + 2248));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageButton *)((char *)this + 2168));
  if ( (*((_BYTE *)this + 2144) & 1) != 0 )
    operator delete(*((void **)this + 270));
  if ( (*((_BYTE *)this + 2120) & 1) != 0 )
    operator delete(*((void **)this + 267));
  *(_QWORD *)this = &off_28E8A58;
  *((_QWORD *)this + 16) = &off_28E8CF8;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageButton *)((char *)this + 1968));
  if ( (*((_BYTE *)this + 1944) & 1) != 0 )
    operator delete(*((void **)this + 245));
  RBX::GuiButton::~GuiButton((RBX::GuiButton *)this);
  operator delete(this);
}


// Address: 0x1843220 | Name: _ZN3RBX14GuiImageButton24onParentVerifyPropertiesEv
void __fastcall RBX::GuiImageButton::onParentVerifyProperties(RBX::GuiImageButton *this)
{
  (*(void (__fastcall **)(RBX::GuiImageButton *))(*(_QWORD *)this + 640LL))(this);
}


// Address: 0x1843230 | Name: _ZN3RBX14GuiImageButton28verifySliceCenterImageOffsetEv
void __fastcall RBX::GuiImageButton::verifySliceCenterImageOffset(RBX::GuiImageButton *this)
{
  _BYTE v1[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( *((_QWORD *)this + 11) )
  {
    RBX::Instance::getFullName((RBX::Instance *)v1);
    RBX::GuiImageMixin_VerifySliceCenter(
      (unsigned __int64 *)this + 260,
      (unsigned __int64 *)this + 258,
      (unsigned __int64 *)this + 259,
      (__int64)v1);
    if ( (v1[0] & 1) != 0 )
      operator delete(ptr);
  }
}


