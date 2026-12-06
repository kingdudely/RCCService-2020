// Address: 0x10eff00 | Name: _ZN3RBX19HumanoidDescription16setBodyColorHeadERKN3G3D6Color3E
void __fastcall RBX::HumanoidDescription::setBodyColorHead(RBX::HumanoidDescription *this, const RBX::Color3 *color)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( color->r != this->bodyColorHead.r )
  {
    g = color->g;
    p_g = &this->bodyColorHead.g;
LABEL_5:
    this->bodyColorHead.r = color->r;
    *p_g = g;
    this->bodyColorHead.b = color->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A09630);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(color->g));
  p_g = &this->bodyColorHead.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->bodyColorHead.g || color->b != this->bodyColorHead.b )
    goto LABEL_5;
}


// Address: 0x10eff70 | Name: _ZN3RBX19HumanoidDescription17setBodyColorTorsoERKN3G3D6Color3E
void __fastcall RBX::HumanoidDescription::setBodyColorTorso(RBX::HumanoidDescription *this, const G3D::Color3 *color)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( color->r != this->bodyColorTorso.r )
  {
    g = color->g;
    p_g = &this->bodyColorTorso.g;
LABEL_5:
    this->bodyColorTorso.r = color->r;
    *p_g = g;
    this->bodyColorTorso.b = color->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A09688);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(color->g));
  p_g = &this->bodyColorTorso.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->bodyColorTorso.g || color->b != this->bodyColorTorso.b )
    goto LABEL_5;
}


// Address: 0x10effe0 | Name: _ZN3RBX19HumanoidDescription20setBodyColorRightArmERKN3G3D6Color3E
void __fastcall RBX::HumanoidDescription::setBodyColorRightArm(
        RBX::HumanoidDescription *this,
        const G3D::Color3 *color)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( color->r != this->bodyColorRightArm.r )
  {
    g = color->g;
    p_g = &this->bodyColorRightArm.g;
LABEL_5:
    this->bodyColorRightArm.r = color->r;
    *p_g = g;
    this->bodyColorRightArm.b = color->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A096E0);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(color->g));
  p_g = &this->bodyColorRightArm.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->bodyColorRightArm.g || color->b != this->bodyColorRightArm.b )
    goto LABEL_5;
}


// Address: 0x10f0050 | Name: _ZN3RBX19HumanoidDescription19setBodyColorLeftArmERKN3G3D6Color3E
void __fastcall RBX::HumanoidDescription::setBodyColorLeftArm(RBX::HumanoidDescription *this, const G3D::Color3 *color)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( color->r != this->bodyColorLeftArm.r )
  {
    g = color->g;
    p_g = &this->bodyColorLeftArm.g;
LABEL_5:
    this->bodyColorLeftArm.r = color->r;
    *p_g = g;
    this->bodyColorLeftArm.b = color->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A09738);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(color->g));
  p_g = &this->bodyColorLeftArm.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->bodyColorLeftArm.g || color->b != this->bodyColorLeftArm.b )
    goto LABEL_5;
}


// Address: 0x10f00c0 | Name: _ZN3RBX19HumanoidDescription20setBodyColorRightLegERKN3G3D6Color3E
void __fastcall RBX::HumanoidDescription::setBodyColorRightLeg(
        RBX::HumanoidDescription *this,
        const G3D::Color3 *color)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( color->r != this->bodyColorRightLeg.r )
  {
    g = color->g;
    p_g = &this->bodyColorRightLeg.g;
LABEL_5:
    this->bodyColorRightLeg.r = color->r;
    *p_g = g;
    this->bodyColorRightLeg.b = color->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A09790);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(color->g));
  p_g = &this->bodyColorRightLeg.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->bodyColorRightLeg.g || color->b != this->bodyColorRightLeg.b )
    goto LABEL_5;
}


// Address: 0x10f0130 | Name: _ZN3RBX19HumanoidDescription19setBodyColorLeftLegERKN3G3D6Color3E
void __fastcall RBX::HumanoidDescription::setBodyColorLeftLeg(RBX::HumanoidDescription *this, const G3D::Color3 *color)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( color->r != this->bodyColorLeftLeg.r )
  {
    g = color->g;
    p_g = &this->bodyColorLeftLeg.g;
LABEL_5:
    this->bodyColorLeftLeg.r = color->r;
    *p_g = g;
    this->bodyColorLeftLeg.b = color->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A097E8);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(color->g));
  p_g = &this->bodyColorLeftLeg.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->bodyColorLeftLeg.g || color->b != this->bodyColorLeftLeg.b )
    goto LABEL_5;
}


// Address: 0x161ab90 | Name: _ZN3RBX5Decal9setColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Decal::setColor3(RBX::Decal *this, RBX::Color3 value)
{
  _DWORD *v2; // rax

  if ( value.r != *((float *)this + 54) )
  {
    v2 = (_DWORD *)((char *)this + 220);
LABEL_5:
    *((_DWORD *)this + 54) = LODWORD(value.r);
    *v2 = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 56) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Decal::prop_Color3);
    return;
  }
  v2 = (_DWORD *)((char *)this + 220);
  if ( _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != *((float *)this + 55)
    || *((float *)this + 56) != value.b )
  {
    goto LABEL_5;
  }
}


// Address: 0x1756050 | Name: _ZN3RBX9GuiBase3d8setColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiBase3d::setColor(RBX::GuiBase3d *this, RBX::Color3 value)
{
  if ( this->color.r != value.r
    || this->color.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->color.b != value.b )
  {
    this->color.r = value.r;
    LODWORD(this->color.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->color.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A409A0);
  }
}


// Address: 0x17eac20 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE14setImageColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageColor3(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 363) != value.r
    || *((float *)this + 364) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 365) != value.b )
  {
    *((_DWORD *)this + 363) = LODWORD(value.r);
    *((_DWORD *)this + 364) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 365) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A50308);
  }
}


// Address: 0x17eb9c0 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE14setImageColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageColor3(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 513) != value.r
    || *((float *)this + 514) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 515) != value.b )
  {
    *((_DWORD *)this + 513) = LODWORD(value.r);
    *((_DWORD *)this + 514) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 515) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FB60);
  }
}


// Address: 0x1847c00 | Name: _ZN3RBX13ViewportFrame14setImageColor3ERKN3G3D6Color3E
void __fastcall RBX::ViewportFrame::setImageColor3(RBX::ViewportFrame *this, const RBX::Color3 *value)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( value->r != this->imageColor3.r )
  {
    g = value->g;
    p_g = &this->imageColor3.g;
LABEL_5:
    this->imageColor3.r = value->r;
    *p_g = g;
    this->imageColor3.b = value->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A50A08);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  p_g = &this->imageColor3.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->imageColor3.g || value->b != this->imageColor3.b )
    goto LABEL_5;
}


// Address: 0x1847c70 | Name: _ZN3RBX13ViewportFrame10setAmbientERKN3G3D6Color3E
void __fastcall RBX::ViewportFrame::setAmbient(RBX::ViewportFrame *this, const RBX::Color3 *value)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( value->r != this->ambient.r )
  {
    g = value->g;
    p_g = &this->ambient.g;
LABEL_5:
    this->ambient.r = value->r;
    *p_g = g;
    this->ambient.b = value->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A50A60);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  p_g = &this->ambient.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->ambient.g || value->b != this->ambient.b )
    goto LABEL_5;
}


// Address: 0x1847ce0 | Name: _ZN3RBX13ViewportFrame13setLightColorERKN3G3D6Color3E
void __fastcall RBX::ViewportFrame::setLightColor(RBX::ViewportFrame *this, const RBX::Color3 *value)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( value->r != this->lightColor.r )
  {
    g = value->g;
    p_g = &this->lightColor.g;
LABEL_5:
    this->lightColor.r = value->r;
    *p_g = g;
    this->lightColor.b = value->b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A50AB8);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  p_g = &this->lightColor.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->lightColor.g || value->b != this->lightColor.b )
    goto LABEL_5;
}


// Address: 0x1869440 | Name: _ZN3RBX8Lighting11setFogColorERKN3G3D6Color3E
void __fastcall RBX::Lighting::setFogColor(RBX::Lighting *this, const G3D::Color3 *value)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( value->r != this->fogColor.r )
  {
    g = value->g;
    p_g = &this->fogColor.g;
LABEL_5:
    this->fogColor.r = value->r;
    *p_g = g;
    this->fogColor.b = value->b;
    RBX::Instance::raisePropertyChanged(this, &desc_FogColor);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  p_g = &this->fogColor.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->fogColor.g || value->b != this->fogColor.b )
    goto LABEL_5;
}


// Address: 0x1869ba0 | Name: _ZN3RBX8Lighting13setClearColorERKN3G3D6Color3E
void __fastcall RBX::Lighting::setClearColor(RBX::Lighting *this, const RBX::Color3 *value)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( value->r != this->clearColor.r )
  {
    g = value->g;
    p_g = &this->clearColor.g;
LABEL_5:
    this->clearColor.r = value->r;
    *p_g = g;
    this->clearColor.b = value->b;
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  p_g = &this->clearColor.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->clearColor.g || value->b != this->clearColor.b )
    goto LABEL_5;
}


// Address: 0x18ddf10 | Name: _ZN3RBX19MegaClusterInstance13setWaterColorERKN3G3D6Color3E
void __fastcall RBX::MegaClusterInstance::setWaterColor(RBX::MegaClusterInstance *this, const RBX::Color3 *value)
{
  float g; // ecx
  float *v3; // rax
  __m128i v4; // xmm2

  if ( *((float *)this + 106) != value->r )
  {
    g = value->g;
    v3 = (float *)((char *)this + 428);
LABEL_5:
    *((_DWORD *)this + 106) = LODWORD(value->r);
    *v3 = g;
    *((_DWORD *)this + 108) = LODWORD(value->b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A59AA8);
    return;
  }
  v3 = (float *)((char *)this + 428);
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *((float *)this + 107) != *(float *)v4.m128i_i32 || *((float *)this + 108) != value->b )
    goto LABEL_5;
}


// Address: 0x19c3bd0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE19setTextStrokeColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextStrokeColor3(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 361) != value.r
    || *((float *)this + 362) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 363) != value.b )
  {
    *((_DWORD *)this + 361) = LODWORD(value.r);
    *((_DWORD *)this + 362) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 363) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88188);
  }
}


// Address: 0x19c5ff0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE19setTextStrokeColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextStrokeColor3(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 511) != value.r
    || *((float *)this + 512) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 513) != value.b )
  {
    *((_DWORD *)this + 511) = LODWORD(value.r);
    *((_DWORD *)this + 512) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 513) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87660);
  }
}


// Address: 0x19c8410 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE19setTextStrokeColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextStrokeColor3(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 361) != value.r
    || *((float *)this + 362) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 363) != value.b )
  {
    *((_DWORD *)this + 361) = LODWORD(value.r);
    *((_DWORD *)this + 362) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 363) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A864D0);
  }
}


// Address: 0x1a98d60 | Name: _ZN3RBX14ScrollingFrame22setScrollBarImageColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ScrollingFrame::setScrollBarImageColor(RBX::ScrollingFrame *this, RBX::Color3 value)
{
  _DWORD *v2; // rax

  if ( value.r != *((float *)this + 534) )
  {
    v2 = (_DWORD *)((char *)this + 2140);
LABEL_5:
    *((_DWORD *)this + 534) = LODWORD(value.r);
    *v2 = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 536) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74CB8);
    return;
  }
  v2 = (_DWORD *)((char *)this + 2140);
  if ( _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != *((float *)this + 535)
    || *((float *)this + 536) != value.b )
  {
    goto LABEL_5;
  }
}


// Address: 0x1b9cf70 | Name: _ZN3RBX7TextBox20setPlaceholderColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TextBox::setPlaceholderColor3(RBX::TextBox *this, RBX::Color3 value)
{
  if ( *((float *)this + 530) != value.r
    || *((float *)this + 531) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 532) != value.b )
  {
    *((_DWORD *)this + 530) = LODWORD(value.r);
    *((_DWORD *)this + 531) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 532) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85B70);
  }
}


// Address: 0x1c5de90 | Name: _ZN3RBX5Light8setColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Light::setColor(RBX::Light *this, RBX::Color3 value)
{
  if ( this->color.r != value.r
    || this->color.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->color.b != value.b )
  {
    this->color.r = value.r;
    LODWORD(this->color.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->color.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A95658);
  }
}


// Address: 0x1c878a0 | Name: _ZN3RBX12SelectionBox15setSurfaceColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::SelectionBox::setSurfaceColor(RBX::SelectionBox *this, RBX::Color3 value)
{
  if ( this->surfaceColor.r != value.r
    || this->surfaceColor.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->surfaceColor.b != value.b )
  {
    this->surfaceColor.r = value.r;
    LODWORD(this->surfaceColor.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->surfaceColor.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9BDF0);
  }
}


// Address: 0x1ca0920 | Name: _ZN3RBX15SelectionSphere15setSurfaceColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::SelectionSphere::setSurfaceColor(RBX::SelectionSphere *this, RBX::Color3 value)
{
  if ( this->surfaceColor.r != value.r
    || this->surfaceColor.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->surfaceColor.b != value.b )
  {
    this->surfaceColor.r = value.r;
    LODWORD(this->surfaceColor.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->surfaceColor.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9E640);
  }
}


// Address: 0x1cd1a90 | Name: _ZN3RBX4Fire8setColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Fire::setColor(RBX::Fire *this, RBX::Color3 value)
{
  if ( this->color.r != value.r
    || this->color.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->color.b != value.b )
  {
    this->color.r = value.r;
    LODWORD(this->color.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->color.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA28C0);
  }
}


// Address: 0x1cd1af0 | Name: _ZN3RBX4Fire17setSecondaryColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Fire::setSecondaryColor(RBX::Fire *this, RBX::Color3 value)
{
  if ( this->secondaryColor.r != value.r
    || this->secondaryColor.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->secondaryColor.b != value.b )
  {
    this->secondaryColor.r = value.r;
    LODWORD(this->secondaryColor.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->secondaryColor.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA2918);
  }
}


// Address: 0x1cd3710 | Name: _ZN3RBX5Smoke8setColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Smoke::setColor(RBX::Smoke *this, RBX::Color3 value)
{
  if ( this->color.r != value.r
    || this->color.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->color.b != value.b )
  {
    this->color.r = value.r;
    LODWORD(this->color.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->color.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA3270);
  }
}


// Address: 0x1cd4a60 | Name: _ZN3RBX8Sparkles8setColorEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Sparkles::setColor(RBX::Sparkles *this, RBX::Color3 value)
{
  if ( this->color.r != value.r
    || this->color.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->color.b != value.b )
  {
    this->color.r = value.r;
    LODWORD(this->color.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->color.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA38A8);
  }
}


// Address: 0x1eaf650 | Name: _ZN3RBX21ColorCorrectionEffect12setTintColorERKN3G3D6Color3E
void __fastcall RBX::ColorCorrectionEffect::setTintColor(RBX::ColorCorrectionEffect *this, const RBX::Color3 *val)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( val->r != this->tintColor.r )
  {
    g = val->g;
    p_g = &this->tintColor.g;
LABEL_5:
    this->tintColor.r = val->r;
    *p_g = g;
    this->tintColor.b = val->b;
    RBX::Instance::raisePropertyChanged(this, &RBX::ColorCorrectionEffect::prop_TintColor);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(val->g));
  p_g = &this->tintColor.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->tintColor.g || val->b != this->tintColor.b )
    goto LABEL_5;
}


// Address: 0x2111f70 | Name: _ZN3G3D18LightingParametersC2Ev
void __fastcall G3D::LightingParameters::LightingParameters(G3D::LightingParameters *this)
{
  float v1; // xmm2_4

  *(_QWORD *)&this->skyAmbient2.g = 0;
  *(_OWORD *)&this->lightColor.g = 0;
  *(_OWORD *)&this->skyAmbient.r = 0;
  this->lightDirection.z = 0.0;
  *(_OWORD *)&this->trueSunPosition.x = 0;
  *(_QWORD *)&this->trueMoonPosition.y = 0;
  *(_QWORD *)&this->geoLatitude = 1109847782;
  G3D::LightingParameters::setTime(this, 0.0, v1);
}


