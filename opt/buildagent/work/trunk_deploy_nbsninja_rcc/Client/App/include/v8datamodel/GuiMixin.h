// Address: 0x17eaa40 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE8getImageEv
__int64 __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImage(
        __int64 a1,
        __int64 a2)
{
  std::string::basic_string(a1, a2 + 1344);
  return a1;
}


// Address: 0x17eaab0 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE18getImageRectOffsetEv
RBX::Vector2 __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageRectOffset(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 183);
}


// Address: 0x17eab30 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16getImageRectSizeEv
RBX::Vector2 __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageRectSize(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 184);
}


// Address: 0x17eabb0 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE20getImageTransparencyEv
float __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageTransparency(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  return *((float *)this + 362);
}


// Address: 0x17eac00 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE14getImageColor3Ev
RBX::Color3 __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageColor3(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1452);
  result.b = *((float *)this + 365);
  return result;
}


// Address: 0x17eac80 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE14getSliceCenterEv
RBX::Rect2D __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getSliceCenter(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = (G3D::Vector2)*((_QWORD *)this + 185);
  result.max = (G3D::Vector2)*((_QWORD *)this + 186);
  return result;
}


// Address: 0x17ead40 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getSliceScaleEv
float __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getSliceScale(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  return *((float *)this + 379);
}


// Address: 0x17ead80 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getImageScaleEv
RBX::GuiObject::ImageScale __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageScale(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  return *((_DWORD *)this + 374);
}


// Address: 0x17eadb0 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11getTileSizeEv
RBX::UDim2 __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getTileSize(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  return *(RBX::UDim2 *)((char *)this + 1500);
}


// Address: 0x17eb7e0 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE8getImageEv
__int64 __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImage(
        __int64 a1,
        __int64 a2)
{
  std::string::basic_string(a1, a2 + 1944);
  return a1;
}


// Address: 0x17eb850 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE18getImageRectOffsetEv
RBX::Vector2 __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageRectOffset(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 258);
}


// Address: 0x17eb8d0 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16getImageRectSizeEv
RBX::Vector2 __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageRectSize(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 259);
}


// Address: 0x17eb950 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE20getImageTransparencyEv
float __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageTransparency(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  return *((float *)this + 512);
}


// Address: 0x17eb9a0 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE14getImageColor3Ev
RBX::Color3 __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageColor3(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 2052);
  result.b = *((float *)this + 515);
  return result;
}


// Address: 0x17eba20 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE14getSliceCenterEv
RBX::Rect2D __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getSliceCenter(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = (G3D::Vector2)*((_QWORD *)this + 260);
  result.max = (G3D::Vector2)*((_QWORD *)this + 261);
  return result;
}


// Address: 0x17ebae0 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getSliceScaleEv
float __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getSliceScale(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  return *((float *)this + 529);
}


// Address: 0x17ebb20 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getImageScaleEv
RBX::GuiObject::ImageScale __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageScale(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  return *((_DWORD *)this + 524);
}


// Address: 0x17ebb50 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11getTileSizeEv
RBX::UDim2 __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getTileSize(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  return *(RBX::UDim2 *)((char *)this + 2100);
}


// Address: 0x17ec520 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEED2Ev
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::~GuiImageMixin(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  *(_QWORD *)this = &off_28E8730;
  *((_QWORD *)this + 16) = &off_28E89D0;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *)((char *)this + 1368));
  if ( (*((_BYTE *)this + 1344) & 1) != 0 )
    operator delete(*((void **)this + 170));
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
}


// Address: 0x17ec570 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEED0Ev
void __fastcall __noreturn RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::~GuiImageMixin(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  BUG();
}


// Address: 0x17ec590 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEED2Ev
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::~GuiImageMixin(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  *(_QWORD *)this = &off_28E8A58;
  *((_QWORD *)this + 16) = &off_28E8CF8;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *)((char *)this + 1968));
  if ( (*((_BYTE *)this + 1944) & 1) != 0 )
    operator delete(*((void **)this + 245));
  RBX::GuiButton::~GuiButton((RBX::GuiButton *)this);
}


// Address: 0x17ec5e0 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEED0Ev
void __fastcall __noreturn RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::~GuiImageMixin(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  BUG();
}


// Address: 0x1842f80 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEEC2IPKcEET_
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::GuiImageMixin<char const*>(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        const char *arg0)
{
  RBX::GuiButton::GuiButton((RBX::GuiButton *)this, arg0);
  *(_QWORD *)this = &off_28F4D88;
  *((_QWORD *)this + 16) = &off_28F5018;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28E8A58;
  *((_QWORD *)this + 16) = &off_28E8CF8;
  *(_OWORD *)((char *)this + 2100) = 0;
  *(_OWORD *)((char *)this + 2024) = 0;
  *(_OWORD *)((char *)this + 2008) = 0;
  *(_OWORD *)((char *)this + 1992) = 0;
  *(_OWORD *)((char *)this + 1976) = 0;
  *(_OWORD *)((char *)this + 1960) = 0;
  *(_OWORD *)((char *)this + 1944) = 0;
  *((_QWORD *)this + 255) = 0;
  *((_OWORD *)this + 130) = 0;
  *(_OWORD *)((char *)this + 2068) = 0;
  *(_OWORD *)((char *)this + 2052) = 0;
  RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setDefaultProperties(this);
}


// Address: 0x1845bb0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEEC2IPKcEET_
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::GuiImageMixin<char const*>(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        const char *arg0)
{
  RBX::GuiLabel::GuiLabel((RBX::GuiLabel *)this, arg0);
  *(_QWORD *)this = &off_28F5CC8;
  *((_QWORD *)this + 16) = &off_28F5F58;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28E8730;
  *((_QWORD *)this + 16) = &off_28E89D0;
  *(_OWORD *)((char *)this + 1500) = 0;
  *((_OWORD *)this + 89) = 0;
  *((_OWORD *)this + 88) = 0;
  *((_OWORD *)this + 87) = 0;
  *((_OWORD *)this + 86) = 0;
  *((_OWORD *)this + 85) = 0;
  *((_OWORD *)this + 84) = 0;
  *((_QWORD *)this + 180) = 0;
  *(_OWORD *)((char *)this + 1480) = 0;
  *(_OWORD *)((char *)this + 1468) = 0;
  *(_OWORD *)((char *)this + 1452) = 0;
  RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setDefaultProperties(this);
}


