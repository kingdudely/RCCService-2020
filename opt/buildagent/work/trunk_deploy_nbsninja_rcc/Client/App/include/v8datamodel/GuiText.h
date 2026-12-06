// Address: 0x19c3280 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE7getTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getText(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1368);
}


// Address: 0x19c3720 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16getLocalizedTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getLocalizedText(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1392);
}


// Address: 0x19c3740 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11getFontSizeEv
RBX::TextService::FontSize __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getFontSize(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_DWORD *)this + 355);
}


// Address: 0x19c3800 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16getFontSizeValueEv
float __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getFontSizeValue(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return (float)*((int *)this + 356);
}


// Address: 0x19c3960 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE7getFontEv
RBX::Text::Font __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getFont(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_DWORD *)this + 372);
}


// Address: 0x19c39d0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12getTextColorEv
RBX::BrickColor __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextColor(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  G3D::Color3 v4; // 0:kr00_12.12

  *(_QWORD *)&v4.r = v1;
  v4.b = v2;
  return RBX::BrickColor::closest(*(double *)((char *)this + 1428), *((float *)this + 359), v4);
}


// Address: 0x19c3b10 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getTextColor3Ev
RBX::Color3 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextColor3(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1428);
  result.b = *((float *)this + 359);
  return result;
}


// Address: 0x19c3b30 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE19getTextTransparencyEv
float __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextTransparency(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((float *)this + 360);
}


// Address: 0x19c3b70 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE25getTextStrokeTransparencyEv
float __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextStrokeTransparency(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((float *)this + 364);
}


// Address: 0x19c3bb0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE19getTextStrokeColor3Ev
RBX::Color3 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextStrokeColor3(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1444);
  result.b = *((float *)this + 363);
  return result;
}


// Address: 0x19c3c30 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11getTextWrapEv
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextWrap(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_BYTE *)this + 1460);
}


// Address: 0x19c3e60 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12getTextScaleEv
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextScale(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_BYTE *)this + 1461);
}


// Address: 0x19c3e70 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getLineHeightEv
float __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getLineHeight(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((float *)this + 366);
}


// Address: 0x19c3ef0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE15getConfidentialEv
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getConfidential(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_BYTE *)this + 1468);
}


// Address: 0x19c3f20 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getXAlignmentEv
RBX::TextService::XAlignment __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getXAlignment(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_DWORD *)this + 369);
}


// Address: 0x19c3ff0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getYAlignmentEv
RBX::TextService::YAlignment __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getYAlignment(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_DWORD *)this + 370);
}


// Address: 0x19c40c0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE15getTextTruncateEv
RBX::TextService::TextTruncate __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextTruncate(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return *((_DWORD *)this + 371);
}


// Address: 0x19c4470 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12getInnerRectEv
const RBX::Rect2D *__fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getInnerRect(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return (const RBX::Rect2D *)((char *)this + 1848);
}


// Address: 0x19c46c0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE25getSelfTextSizeControllerEv
RBX::UIComponent *__fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getSelfTextSizeController(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return (RBX::UIComponent *)*((_QWORD *)this + 168);
}


// Address: 0x19c4770 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE14shouldLocalizeEv
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::shouldLocalize(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return 0;
}


// Address: 0x19c4e90 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE18getRenderTextAlphaEf
float __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getRenderTextAlpha(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        float a2,
        float transparency)
{
  return fminf(1.0, fmaxf(0.0, 1.0 - a2));
}


// Address: 0x19c4eb0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE19getRenderTextColor4Ev
RBX::Color4 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getRenderTextColor4(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  __m128 v1; // xmm2
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)0x3F800000u;
  v1.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 360)));
  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1428);
  *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 359), v1).m128_u64[0];
  return result;
}


// Address: 0x19c4ef0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE25getRenderTextStrokeColor4Ev
RBX::Color4 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getRenderTextStrokeColor4(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  __m128 v1; // xmm2
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)0x3F800000u;
  v1.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 364)));
  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1444);
  *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 363), v1).m128_u64[0];
  return result;
}


// Address: 0x19c56a0 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE7getTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getText(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 1968);
}


// Address: 0x19c5b40 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16getLocalizedTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getLocalizedText(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 1992);
}


// Address: 0x19c5b60 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11getFontSizeEv
RBX::TextService::FontSize __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getFontSize(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_DWORD *)this + 505);
}


// Address: 0x19c5c20 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16getFontSizeValueEv
float __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getFontSizeValue(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return (float)*((int *)this + 506);
}


// Address: 0x19c5d80 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE7getFontEv
RBX::Text::Font __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getFont(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_DWORD *)this + 522);
}


// Address: 0x19c5df0 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12getTextColorEv
RBX::BrickColor __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextColor(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  G3D::Color3 v4; // 0:kr00_12.12

  *(_QWORD *)&v4.r = v1;
  v4.b = v2;
  return RBX::BrickColor::closest(*(double *)((char *)this + 2028), *((float *)this + 509), v4);
}


// Address: 0x19c5f30 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getTextColor3Ev
RBX::Color3 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextColor3(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 2028);
  result.b = *((float *)this + 509);
  return result;
}


// Address: 0x19c5f50 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE19getTextTransparencyEv
float __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextTransparency(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((float *)this + 510);
}


// Address: 0x19c5f90 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE25getTextStrokeTransparencyEv
float __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextStrokeTransparency(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((float *)this + 514);
}


// Address: 0x19c5fd0 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE19getTextStrokeColor3Ev
RBX::Color3 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextStrokeColor3(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 2044);
  result.b = *((float *)this + 513);
  return result;
}


// Address: 0x19c6050 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11getTextWrapEv
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextWrap(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_BYTE *)this + 2060);
}


// Address: 0x19c6280 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12getTextScaleEv
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextScale(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_BYTE *)this + 2061);
}


// Address: 0x19c6290 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getLineHeightEv
float __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getLineHeight(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((float *)this + 516);
}


// Address: 0x19c6310 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE15getConfidentialEv
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getConfidential(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_BYTE *)this + 2068);
}


// Address: 0x19c6340 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getXAlignmentEv
RBX::TextService::XAlignment __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getXAlignment(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_DWORD *)this + 519);
}


// Address: 0x19c6410 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getYAlignmentEv
RBX::TextService::YAlignment __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getYAlignment(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_DWORD *)this + 520);
}


// Address: 0x19c64e0 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE15getTextTruncateEv
RBX::TextService::TextTruncate __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextTruncate(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return *((_DWORD *)this + 521);
}


// Address: 0x19c6890 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12getInnerRectEv
const RBX::Rect2D *__fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getInnerRect(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return (const RBX::Rect2D *)((char *)this + 2448);
}


// Address: 0x19c6ae0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE25getSelfTextSizeControllerEv
RBX::UIComponent *__fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getSelfTextSizeController(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return (RBX::UIComponent *)*((_QWORD *)this + 243);
}


// Address: 0x19c6b90 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE14shouldLocalizeEv
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::shouldLocalize(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return 0;
}


// Address: 0x19c72b0 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE18getRenderTextAlphaEf
float __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getRenderTextAlpha(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        float a2,
        float transparency)
{
  return fminf(1.0, fmaxf(0.0, 1.0 - a2));
}


// Address: 0x19c72d0 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE19getRenderTextColor4Ev
RBX::Color4 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getRenderTextColor4(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  __m128 v1; // xmm2
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)0x3F800000u;
  v1.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 510)));
  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 2028);
  *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 509), v1).m128_u64[0];
  return result;
}


// Address: 0x19c7310 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE25getRenderTextStrokeColor4Ev
RBX::Color4 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getRenderTextStrokeColor4(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  __m128 v1; // xmm2
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)0x3F800000u;
  v1.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 514)));
  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 2044);
  *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 513), v1).m128_u64[0];
  return result;
}


// Address: 0x19c7ac0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE7getTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getText(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1368);
}


// Address: 0x19c7f60 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16getLocalizedTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getLocalizedText(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1392);
}


// Address: 0x19c7f80 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE11getFontSizeEv
RBX::TextService::FontSize __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getFontSize(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_DWORD *)this + 355);
}


// Address: 0x19c8040 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16getFontSizeValueEv
float __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getFontSizeValue(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return (float)*((int *)this + 356);
}


// Address: 0x19c81a0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE7getFontEv
RBX::Text::Font __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getFont(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_DWORD *)this + 372);
}


// Address: 0x19c8210 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE12getTextColorEv
RBX::BrickColor __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextColor(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  G3D::Color3 v4; // 0:kr00_12.12

  *(_QWORD *)&v4.r = v1;
  v4.b = v2;
  return RBX::BrickColor::closest(*(double *)((char *)this + 1428), *((float *)this + 359), v4);
}


// Address: 0x19c8350 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13getTextColor3Ev
RBX::Color3 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextColor3(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1428);
  result.b = *((float *)this + 359);
  return result;
}


// Address: 0x19c8370 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE19getTextTransparencyEv
float __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextTransparency(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((float *)this + 360);
}


// Address: 0x19c83b0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE25getTextStrokeTransparencyEv
float __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextStrokeTransparency(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((float *)this + 364);
}


// Address: 0x19c83f0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE19getTextStrokeColor3Ev
RBX::Color3 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextStrokeColor3(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1444);
  result.b = *((float *)this + 363);
  return result;
}


// Address: 0x19c8470 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE11getTextWrapEv
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextWrap(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_BYTE *)this + 1460);
}


// Address: 0x19c86a0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE12getTextScaleEv
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextScale(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_BYTE *)this + 1461);
}


// Address: 0x19c86b0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13getLineHeightEv
float __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getLineHeight(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((float *)this + 366);
}


// Address: 0x19c8730 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE15getConfidentialEv
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getConfidential(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_BYTE *)this + 1468);
}


// Address: 0x19c8760 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13getXAlignmentEv
RBX::TextService::XAlignment __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getXAlignment(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_DWORD *)this + 369);
}


// Address: 0x19c8830 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13getYAlignmentEv
RBX::TextService::YAlignment __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getYAlignment(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_DWORD *)this + 370);
}


// Address: 0x19c8900 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE15getTextTruncateEv
RBX::TextService::TextTruncate __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextTruncate(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return *((_DWORD *)this + 371);
}


// Address: 0x19c8cb0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE12getInnerRectEv
const RBX::Rect2D *__fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getInnerRect(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return (const RBX::Rect2D *)((char *)this + 1848);
}


// Address: 0x19c8f00 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE25getSelfTextSizeControllerEv
RBX::UIComponent *__fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getSelfTextSizeController(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return (RBX::UIComponent *)*((_QWORD *)this + 168);
}


// Address: 0x19c8fb0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE14shouldLocalizeEv
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::shouldLocalize(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return 0;
}


// Address: 0x19c96d0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE18getRenderTextAlphaEf
float __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getRenderTextAlpha(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        float a2,
        float transparency)
{
  return fminf(1.0, fmaxf(0.0, 1.0 - a2));
}


// Address: 0x19c96f0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE19getRenderTextColor4Ev
RBX::Color4 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getRenderTextColor4(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  __m128 v1; // xmm2
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)0x3F800000u;
  v1.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 360)));
  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1428);
  *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 359), v1).m128_u64[0];
  return result;
}


// Address: 0x19c9730 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE25getRenderTextStrokeColor4Ev
RBX::Color4 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getRenderTextStrokeColor4(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  __m128 v1; // xmm2
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)0x3F800000u;
  v1.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 364)));
  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1444);
  *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 363), v1).m128_u64[0];
  return result;
}


// Address: 0x19c9ee0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEED2Ev
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::~GuiTextMixin(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_292ADC0;
  *((_QWORD *)this + 16) = &off_292B070;
  RBX::TextLayout::~TextLayout((RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496));
  if ( (*((_BYTE *)this + 1392) & 1) != 0 )
    operator delete(*((void **)this + 176));
  if ( (*((_BYTE *)this + 1368) & 1) != 0 )
    operator delete(*((void **)this + 173));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 169);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 169);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
}


// Address: 0x19c9f80 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEED0Ev
void __fastcall __noreturn RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::~GuiTextMixin(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  BUG();
}


// Address: 0x19c9fa0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEED2Ev
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::~GuiTextMixin(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_292B0F8;
  *((_QWORD *)this + 16) = &off_292B3A8;
  RBX::TextLayout::~TextLayout((RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096));
  if ( (*((_BYTE *)this + 1992) & 1) != 0 )
    operator delete(*((void **)this + 251));
  if ( (*((_BYTE *)this + 1968) & 1) != 0 )
    operator delete(*((void **)this + 248));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 244);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 244);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  RBX::GuiButton::~GuiButton((RBX::GuiButton *)this);
}


// Address: 0x19ca040 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEED0Ev
void __fastcall __noreturn RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::~GuiTextMixin(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  BUG();
}


// Address: 0x19ca060 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEED2Ev
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::~GuiTextMixin(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_292B438;
  *((_QWORD *)this + 16) = &off_292B6E8;
  RBX::TextLayout::~TextLayout((RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496));
  if ( (*((_BYTE *)this + 1392) & 1) != 0 )
    operator delete(*((void **)this + 176));
  if ( (*((_BYTE *)this + 1368) & 1) != 0 )
    operator delete(*((void **)this + 173));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 169);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 169);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
}


// Address: 0x19ca100 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEED0Ev
void __fastcall __noreturn RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::~GuiTextMixin(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  BUG();
}


// Address: 0x1ba4a10 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEEC2IPKcbEERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERKN3G3D6Color3ET_T0_
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::GuiTextMixin<char const*,bool>(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        const std::string *text,
        const RBX::Color3 *textColor,
        const char *arg0,
        bool arg1)
{
  const std::string *v6; // rax

  RBX::GuiObject::GuiObject((RBX::GuiObject *)this, arg0, arg1);
  *(_QWORD *)this = &off_295B1A8;
  *((_QWORD *)this + 16) = &off_295B438;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_292B438;
  *((_QWORD *)this + 16) = &off_292B6E8;
  *((_OWORD *)this + 84) = 0;
  *((_BYTE *)this + 1360) = 0;
  std::string::basic_string((char *)this + 1368, text);
  *((_OWORD *)this + 88) = 0;
  *((_OWORD *)this + 87) = 0;
  *((_DWORD *)this + 356) = 8;
  *((RBX::Color3 *)this + 119) = *textColor;
  *((_OWORD *)this + 90) = 0;
  *((_DWORD *)this + 364) = 1065353216;
  *((_WORD *)this + 730) = 0;
  *((_DWORD *)this + 366) = 1065353216;
  *((_BYTE *)this + 1468) = 0;
  *((_DWORD *)this + 368) = 1065353216;
  *(_OWORD *)((char *)this + 1476) = xmmword_3E9310;
  RBX::TextLayout::TextLayout((RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496));
  *(_OWORD *)((char *)this + 1848) = 0;
  v6 = (const std::string *)(*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8(
    (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
    v6);
}


// Address: 0x1bac320 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEEC2IPKcEERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERKN3G3D6Color3ET_
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::GuiTextMixin<char const*>(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        const std::string *text,
        const RBX::Color3 *textColor,
        const char *arg0)
{
  const std::string *v5; // rax

  RBX::GuiButton::GuiButton((RBX::GuiButton *)this, arg0);
  *(_QWORD *)this = &off_295BD18;
  *((_QWORD *)this + 16) = &off_295BFA8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_292B0F8;
  *((_QWORD *)this + 16) = &off_292B3A8;
  *(_OWORD *)((char *)this + 1944) = 0;
  *((_BYTE *)this + 1960) = 0;
  std::string::basic_string((char *)this + 1968, text);
  *(_OWORD *)((char *)this + 2008) = 0;
  *(_OWORD *)((char *)this + 1992) = 0;
  *((_DWORD *)this + 506) = 8;
  *((RBX::Color3 *)this + 169) = *textColor;
  *(_OWORD *)((char *)this + 2040) = 0;
  *((_DWORD *)this + 514) = 1065353216;
  *((_WORD *)this + 1030) = 0;
  *((_DWORD *)this + 516) = 1065353216;
  *((_BYTE *)this + 2068) = 0;
  *((_DWORD *)this + 518) = 1065353216;
  *(_OWORD *)((char *)this + 2076) = xmmword_3E9310;
  RBX::TextLayout::TextLayout((RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096));
  *((_OWORD *)this + 153) = 0;
  v5 = (const std::string *)(*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8(
    (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
    v5);
}


// Address: 0x1bb16b0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEEC2IPKcEERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEERKN3G3D6Color3ET_
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::GuiTextMixin<char const*>(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        const std::string *text,
        const RBX::Color3 *textColor,
        const char *arg0)
{
  const std::string *v5; // rax

  RBX::GuiLabel::GuiLabel((RBX::GuiLabel *)this, arg0);
  *(_QWORD *)this = &off_295D188;
  *((_QWORD *)this + 16) = &off_295D418;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_292ADC0;
  *((_QWORD *)this + 16) = &off_292B070;
  *((_OWORD *)this + 84) = 0;
  *((_BYTE *)this + 1360) = 0;
  std::string::basic_string((char *)this + 1368, text);
  *((_OWORD *)this + 88) = 0;
  *((_OWORD *)this + 87) = 0;
  *((_DWORD *)this + 356) = 8;
  *((RBX::Color3 *)this + 119) = *textColor;
  *((_OWORD *)this + 90) = 0;
  *((_DWORD *)this + 364) = 1065353216;
  *((_WORD *)this + 730) = 0;
  *((_DWORD *)this + 366) = 1065353216;
  *((_BYTE *)this + 1468) = 0;
  *((_DWORD *)this + 368) = 1065353216;
  *(_OWORD *)((char *)this + 1476) = xmmword_3E9310;
  RBX::TextLayout::TextLayout((RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496));
  *(_OWORD *)((char *)this + 1848) = 0;
  v5 = (const std::string *)(*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8(
    (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
    v5);
}


