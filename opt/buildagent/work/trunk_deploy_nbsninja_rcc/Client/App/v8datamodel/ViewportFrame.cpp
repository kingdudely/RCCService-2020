// Address: 0x18476b0 | Name: _ZNK3RBX13ViewportFrame16getCurrentCameraEv
RBX::Camera *__fastcall RBX::ViewportFrame::getCurrentCamera(const RBX::ViewportFrame *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Camera *px; // r14
  signed __int32 v4; // ett

  pi = this->currentCamera.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = (RBX::Camera *)this->currentCamera.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x1847720 | Name: _ZN3RBX13ViewportFrame16setCurrentCameraEPNS_6CameraE
void __fastcall RBX::ViewportFrame::setCurrentCamera(RBX::ViewportFrame *this, RBX::Camera *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::Camera *px; // rbp
  boost::weak_ptr<RBX::Camera> v7; // rax
  boost::weak_ptr<RBX::Camera> v8; // xmm0
  boost::detail::sp_counted_base *v9; // rdi
  __int128 v10; // xmm0
  float v11; // xmm0_4
  unsigned int v12; // ebp
  void *v13; // rbx
  void *v14; // rdi
  __int128 v15; // xmm0
  G3D::Matrix3 ptr; // [rsp+0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+24h] [rbp-44h] BYREF
  float v18; // [rsp+2Ch] [rbp-3Ch]

  pi = this->currentCamera.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = (RBX::Camera *)this->currentCamera.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    rbx::signals::connection::disconnect(&this->cameraPropertyConnection.con);
    v7 = RBX::weak_from<RBX::Camera>(value);
    v8 = *(boost::weak_ptr<RBX::Camera> *)&ptr.elt[0][0];
    *(_OWORD *)&ptr.elt[0][0] = 0;
    v9 = this->currentCamera.pn.pi_;
    this->currentCamera = v8;
    if ( v9 && !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Camera *, boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base
       + 3))(
        v9,
        value,
        v7.pn.pi_);
    if ( *(_QWORD *)&ptr.elt[0][2]
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&ptr.elt[0][2] + 12LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::Camera *, boost::detail::sp_counted_base *))(**(_QWORD **)&ptr.elt[0][2]
                                                                                      + 24LL))(
        *(_QWORD *)&ptr.elt[0][2],
        value,
        v7.pn.pi_);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A508A0);
    if ( value )
    {
      if ( *((float *)value + 52) != this->cameraCFrame.translation.x
        || *((float *)value + 53) != this->cameraCFrame.translation.y
        || *((float *)value + 54) != this->cameraCFrame.translation.z
        || !G3D::Matrix3::operator==((const G3D::Matrix3 *)((char *)value + 172), &this->cameraCFrame.rotation) )
      {
        this->cameraCFrame.rotation.elt[2][2] = *((float *)value + 51);
        v10 = *(_OWORD *)((char *)value + 172);
        *(_OWORD *)&this->cameraCFrame.rotation.elt[1][1] = *(_OWORD *)((char *)value + 188);
        *(_OWORD *)&this->cameraCFrame.rotation.elt[0][0] = v10;
        this->cameraCFrame.translation.z = *((float *)value + 54);
        *(_QWORD *)&this->cameraCFrame.translation.x = *((_QWORD *)value + 26);
        RBX::Instance::raisePropertyChanged(this, &stru_2A50900);
      }
      v11 = *((float *)value + 128);
      if ( this->cameraFieldOfView != v11 )
      {
        this->cameraFieldOfView = v11;
        RBX::Instance::raisePropertyChanged(this, &stru_2A50958);
      }
      v12 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v13 = operator new(0x38u);
      *(_QWORD *)v13 = 0x100000000LL;
      *((_QWORD *)v13 + 1) = rbx::signals::slot_with_functor<RBX::ViewportFrame::setCurrentCamera(RBX::Camera *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_call;
      *((_QWORD *)v13 + 2) = rbx::signals::slot_with_functor<RBX::ViewportFrame::setCurrentCamera(RBX::Camera *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
      *((_QWORD *)v13 + 3) = 0;
      *((_QWORD *)v13 + 4) = (char *)value + 112;
      *((_QWORD *)v13 + 5) = this;
      *((_QWORD *)v13 + 6) = value;
      rbx::signals::signal_base::insert((rbx::signals::signal_base *)value + 14, (rbx::signals::slot_base *)v13);
      *(_QWORD *)&ptr.elt[0][0] = v13;
      _InterlockedAdd((volatile signed __int32 *)v13 + 1, 1u);
      RBX::Memory::setCurrentCategory(v12);
      if ( rbx::signals::connection::operator!=(
             &this->cameraPropertyConnection.con,
             (const rbx::signals::connection *)&ptr) )
      {
        rbx::signals::connection::disconnect(&this->cameraPropertyConnection.con);
        rbx::signals::connection::operator=(&this->cameraPropertyConnection.con, (const rbx::signals::connection *)&ptr);
      }
      v14 = *(void **)&ptr.elt[0][0];
      if ( *(_QWORD *)&ptr.elt[0][0] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&ptr.elt[0][0] + 4LL), 1u) )
          operator delete(v14);
      }
    }
    else
    {
      *(_OWORD *)&ptr.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&ptr.elt[1][1] = 0x3F800000u;
      ptr.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&v17, (__m128)0LL);
      v18 = 0.0;
      if ( this->cameraCFrame.translation.x != 0.0
        || this->cameraCFrame.translation.y != 0.0
        || this->cameraCFrame.translation.z != 0.0
        || !G3D::Matrix3::operator==(&ptr, &this->cameraCFrame.rotation) )
      {
        this->cameraCFrame.rotation.elt[2][2] = ptr.elt[2][2];
        v15 = *(_OWORD *)&ptr.elt[0][0];
        *(_OWORD *)&this->cameraCFrame.rotation.elt[1][1] = *(_OWORD *)&ptr.elt[1][1];
        *(_OWORD *)&this->cameraCFrame.rotation.elt[0][0] = v15;
        this->cameraCFrame.translation.z = v18;
        *(_QWORD *)&this->cameraCFrame.translation.x = v17;
        RBX::Instance::raisePropertyChanged(this, &stru_2A50900);
      }
      if ( this->cameraFieldOfView != 70.0 )
      {
        this->cameraFieldOfView = 70.0;
        RBX::Instance::raisePropertyChanged(this, &stru_2A50958);
      }
    }
  }
}


// Address: 0x1847af0 | Name: _ZN3RBX13ViewportFrame15setCameraCFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::ViewportFrame::setCameraCFrame(RBX::ViewportFrame *this, const RBX::CoordinateFrame *value)
{
  RBX::CoordinateFrame *p_cameraCFrame; // r15
  __int128 v3; // xmm0

  p_cameraCFrame = &this->cameraCFrame;
  if ( value->translation.x != this->cameraCFrame.translation.x
    || value->translation.y != this->cameraCFrame.translation.y
    || value->translation.z != this->cameraCFrame.translation.z
    || !G3D::Matrix3::operator==(&value->rotation, &p_cameraCFrame->rotation) )
  {
    this->cameraCFrame.rotation.elt[2][2] = value->rotation.elt[2][2];
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)&this->cameraCFrame.rotation.elt[1][1] = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&p_cameraCFrame->rotation.elt[0][0] = v3;
    this->cameraCFrame.translation = value->translation;
    RBX::Instance::raisePropertyChanged(this, &stru_2A50900);
  }
}


// Address: 0x1847b90 | Name: _ZN3RBX13ViewportFrame20setCameraFieldOfViewEf
void __fastcall RBX::ViewportFrame::setCameraFieldOfView(RBX::ViewportFrame *this, float a2, float value)
{
  if ( this->cameraFieldOfView != a2 )
  {
    this->cameraFieldOfView = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A50958);
  }
}


// Address: 0x1847bc0 | Name: _ZN3RBX13ViewportFrame20setImageTransparencyEf
void __fastcall RBX::ViewportFrame::setImageTransparency(RBX::ViewportFrame *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( v3 != this->imageTranparency )
  {
    this->imageTranparency = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A509B0);
  }
}


// Address: 0x1847d50 | Name: _ZN3RBX13ViewportFrame17setLightDirectionERKN3G3D7Vector3E
void __fastcall RBX::ViewportFrame::setLightDirection(RBX::ViewportFrame *this, const RBX::Vector3 *value)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __m128 v4; // xmm0
  __m128d v5; // xmm0
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float x; // [rsp+Ch] [rbp-2Ch]
  unsigned __int64 v10; // [rsp+10h] [rbp-28h]
  double v11; // [rsp+18h] [rbp-20h]
  __m128 v12; // [rsp+20h] [rbp-18h]

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&value->y, (__m128)*(unsigned __int64 *)&value->y);
  v3 = (float)(value->x * value->x) + v2.m128_f32[0];
  v4 = _mm_shuffle_ps(v2, v2, 229);
  v4.m128_f32[0] = v4.m128_f32[0] + v3;
  if ( v4.m128_f32[0] == 0.0 )
    goto LABEL_4;
  v5 = (__m128d)_mm_and_ps(v4, (__m128)xmmword_3E5B40);
  v11 = *(float *)v5.m128d_f64;
  *(double *)&v10 = *(float *)v5.m128d_f64 + 1.0;
  x = value->x;
  v12 = (__m128)*(unsigned __int64 *)&value->y;
  v5.m128d_f64[0] = G3D::inf();
  v5.m128d_f64[0] = _mm_cmpeq_sd(v5, (__m128d)v10).m128d_f64[0];
  v6 = x;
  v7 = v12.m128_f32[0];
  if ( COERCE_DOUBLE(
         *(_QWORD *)&v5.m128d_f64[0] & 0x3EE4F8B580000000LL
       | ~*(_QWORD *)&v5.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v10 * 0.000009999999747378752)) >= v11 )
  {
LABEL_4:
    v6 = -1.0;
    v7 = -1.0;
    v8 = -1.0;
  }
  else
  {
    LODWORD(v8) = _mm_shuffle_ps(v12, v12, 229).m128_u32[0];
  }
  if ( v6 != this->lightDirection.x || v7 != this->lightDirection.y || v8 != this->lightDirection.z )
  {
    this->lightDirection.x = v6;
    this->lightDirection.y = v7;
    this->lightDirection.z = v8;
    RBX::Instance::raisePropertyChanged(this, &stru_2A50B10);
  }
}


// Address: 0x1847e60 | Name: _ZN3RBX13ViewportFrameC2Ev
void __fastcall RBX::ViewportFrame::ViewportFrame(RBX::ViewportFrame *this)
{
  RBX::GuiObject::GuiObject(this, "ViewportFrame", 0);
  this->_vptr$EventSource = (int (**)(void))&off_28F6998;
  this->_vptr$Selectable = (int (**)(void))&off_28F6C28;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28F5FB0;
  this->_vptr$Selectable = (int (**)(void))&off_28F6240;
  *(_OWORD *)&this->cameraPropertyConnection.con.weak_slot.p_ = 0;
  this->currentCamera.pn.pi_ = 0;
  *(_OWORD *)&this->cameraCFrame.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cameraCFrame.rotation.elt[1][1] = 0x3F800000u;
  this->cameraCFrame.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->cameraCFrame.translation.x, (__m128)0LL);
  *(_QWORD *)&this->cameraCFrame.translation.z = 0x428C000000000000LL;
  this->imageTranparency = 0.0;
  this->imageColor3 = *G3D::Color3::one();
  *(_OWORD *)&this->ambient.r = xmmword_3E6E30;
  *(_OWORD *)&this->lightColor.g = xmmword_3EA540;
  this->lightDirection.z = -1.0;
}


// Address: 0x1847fc0 | Name: _ZN3RBX13ViewportFrame12renderBorderEPNS_5AdornERKN3G3D6Color4E
void __fastcall RBX::ViewportFrame::renderBorder(
        RBX::ViewportFrame *this,
        RBX::Adorn *adorn,
        const RBX::Color4 *_backgroundColor)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  float a; // xmm0_4
  __m128i v8; // xmm1
  float b; // eax
  int borderSizePixel; // eax
  RBX::GuiBase2d *AncestorClipping; // rax
  __m128 v12; // xmm0
  float thick; // [rsp+Ch] [rbp-4Ch]
  RBX::Color4 color; // [rsp+10h] [rbp-48h] BYREF
  RBX::Rect2D rect; // [rsp+20h] [rbp-38h] BYREF
  RBX::Rect2D clipRect; // [rsp+30h] [rbp-28h] BYREF

  Rect2D = RBX::GuiBase2d::getRect2D(this);
  *(G3D::Vector2 *)v4.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.min;
  rect = (RBX::Rect2D)_mm_movelh_ps(v3, v4);
  a = _backgroundColor->a;
  if ( a > 0.0 )
  {
    v8 = _mm_loadl_epi64((const __m128i *)&this->borderColor);
    b = this->borderColor.b;
    LODWORD(color.r) = _mm_cvtsi128_si32(v8);
    LODWORD(color.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v8, 77));
    color.b = b;
    color.a = a;
    borderSizePixel = this->borderSizePixel;
    thick = (float)borderSizePixel;
    if ( borderSizePixel > 0 )
      thick = thick * RBX::GuiBase2d::getTotalGroupScale(this);
    AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
    if ( AncestorClipping && (v12 = 0, this->absoluteRotation.angle.value == 0.0) )
    {
      if ( thick > 0.0 )
      {
        *(double *)v12.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
        clipRect = (RBX::Rect2D)_mm_movelh_ps(v12, (__m128)LODWORD(thick));
        RBX::Adorn::outlineRect2d(adorn, &rect, thick, &color, &clipRect);
      }
    }
    else if ( thick > 0.0 )
    {
      RBX::Adorn::outlineRect2d(adorn, &rect, thick, &color, &this->absoluteRotation);
    }
  }
}


// Address: 0x18480f0 | Name: _ZN3RBX13ViewportFrame8render2dEPNS_5AdornE
void __fastcall RBX::ViewportFrame::render2d(RBX::ViewportFrame *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  RBX::Color4 v3; // xmm0
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  RBX::Rect2D Rect2D; // kr10_16
  RBX::GuiBase2d *AncestorClipping; // rax
  float v7; // xmm0_4
  __m128 value_low; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *max; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  RBX::TextureProxyBaseRef v12; // [rsp+0h] [rbp-98h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-88h] BYREF
  RBX::Vector2 texbr; // [rsp+20h] [rbp-78h] BYREF
  RBX::Vector2 texul; // [rsp+28h] [rbp-70h] BYREF
  RBX::Rect2D clipRect; // [rsp+30h] [rbp-68h] BYREF
  RBX::Color4 _backgroundColor; // [rsp+40h] [rbp-58h] BYREF
  RBX::TextureProxyBaseRef texture; // [rsp+50h] [rbp-48h] BYREF
  __m128 v19; // [rsp+60h] [rbp-38h]
  __m128 v20; // [rsp+70h] [rbp-28h]

  v3 = (RBX::Color4)0x3F800000u;
  if ( this->backgroundTransparency < 1.0 )
  {
    RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4(this);
    v2.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
    *(_QWORD *)&v3.r = *(_QWORD *)&RenderBackgroundColor4.r;
    v3 = (RBX::Color4)_mm_movelh_ps((__m128)v3, v2);
    _backgroundColor = v3;
    RBX::ViewportFrame::renderBorder(this, adorn, &_backgroundColor);
  }
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  Rect2D = RBX::GuiBase2d::getRect2D(this);
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)&v3.r = Rect2D.min;
  v20 = (__m128)v3;
  v19 = v2;
  _backgroundColor = (RBX::Color4)_mm_movelh_ps((__m128)v3, v2);
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
  v7 = 1.0 - this->imageTranparency;
  color.r = this->imageColor3.r;
  color.g = this->imageColor3.g;
  color.b = this->imageColor3.b;
  color.a = v7;
  if ( AncestorClipping
    && (value_low = (__m128)LODWORD(this->absoluteRotation.angle.value), value_low.m128_f32[0] == 0.0) )
  {
    *(double *)value_low.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    clipRect = (RBX::Rect2D)_mm_movelh_ps(value_low, (__m128)0LL);
    if ( v19.m128_f32[0] > value_low.m128_f32[0]
      && _mm_shuffle_ps(v19, v19, 229).m128_f32[0] > _mm_shuffle_ps(value_low, value_low, 229).m128_f32[0]
      && v20.m128_f32[0] < 0.0
      && _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 229).m128_f32[0] > _mm_shuffle_ps(v20, v20, 229).m128_f32[0] )
    {
      (*(void (__fastcall **)(RBX::TextureProxyBaseRef *, RBX::Adorn *, RBX::ViewportFrame *))(*(_QWORD *)adorn + 32LL))(
        &v12,
        adorn,
        this);
      RBX::Adorn::setTexture(adorn, 0, &v12, 0);
      RBX::Adorn::rect2d(adorn, (const RBX::Rect2D *)&_backgroundColor, &texul, &texbr, &color, &clipRect);
      texture = 0;
      RBX::Adorn::setTexture(adorn, 0, &texture, 0);
      pi = texture.pn.pi_;
      if ( texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      max = v12.pn.pi_;
      if ( v12.pn.pi_ )
      {
        if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))max->_vptr$sp_counted_base + 2))(max);
          if ( !_InterlockedSub(&max->weak_count_, 1u) )
LABEL_24:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))max->_vptr$sp_counted_base + 3))(max);
        }
      }
    }
  }
  else
  {
    (*(void (__fastcall **)(RBX::Rect2D *, RBX::Adorn *, RBX::ViewportFrame *))(*(_QWORD *)adorn + 32LL))(
      &clipRect,
      adorn,
      this);
    RBX::Adorn::setTexture(adorn, 0, (const RBX::TextureProxyBaseRef *)&clipRect, 0);
    RBX::Adorn::rect2d(adorn, (const RBX::Rect2D *)&_backgroundColor, &texul, &texbr, &color, &this->absoluteRotation);
    v12 = 0;
    RBX::Adorn::setTexture(adorn, 0, &v12, 0);
    v11 = v12.pn.pi_;
    if ( v12.pn.pi_ )
    {
      if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    max = (boost::detail::sp_counted_base *)clipRect.max;
    if ( clipRect.max )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&clipRect.max + 8LL), 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))max->_vptr$sp_counted_base + 2))(max);
        if ( !_InterlockedSub(&max->weak_count_, 1u) )
          goto LABEL_24;
      }
    }
  }
}


// Address: 0x18484b0 | Name: _ZThn128_N3RBX13ViewportFrame8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ViewportFrame::render2d(RBX::ViewportFrame *this, RBX::Adorn *adorn)
{
  RBX::ViewportFrame::render2d((RBX::ViewportFrame *)((char *)this - 128), adorn);
}


// Address: 0x18484c0 | Name: _Z22Class_getDescriptorPtrPN3RBX13ViewportFrameE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ViewportFrame *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A50B68;
  if ( !qword_2A50B68 )
  {
    if ( !(_BYTE)byte_2A50EB0 )
    {
      if ( __cxa_guard_acquire(&byte_2A50EB0) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A50B70,
          DescriptorPtr,
          "ViewportFrame",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        stru_2A50EA8._vptr$ICreator = (int (**)(void))&off_28F63D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A50B78, &stru_2A50EA8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ViewportFrame,true>::~ClassRegistrar,
          &unk_2A50B70,
          &dso_handle);
        __cxa_guard_release(&byte_2A50EB0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A50B70;
    qword_2A50B68 = (RBX::Reflection::ClassDescriptor *)&unk_2A50B70;
  }
  return result;
}


// Address: 0x1848620 | Name: _Z16Class_getNamePtrPN3RBX13ViewportFrameE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ViewportFrame *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A50EB8;
  if ( !qword_2A50EB8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A50EB8 = (RBX::ViewportFrame *)result;
  }
  return result;
}


// Address: 0x1849c40 | Name: _GLOBAL__sub_I_ViewportFrame.cpp
void __cdecl GLOBAL__sub_I_ViewportFrame_cpp()
{
  RBX::ViewportFrame *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v18; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A50888 = (__int64)boost::system::generic_category();
  qword_2A50890 = (__int64)boost::system::generic_category();
  qword_2A50898 = (__int64)boost::system::system_category();
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::Camera *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v18.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v18);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A508A0,
    DescriptorPtr,
    v2,
    "CurrentCamera",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A508A0._vptr$Descriptor = (int (**)(void))&off_28F62C8;
  qword_2A508F0 = (__int64)&off_28F6388;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_28F64A8;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::ViewportFrame::getCurrentCamera;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::ViewportFrame::setCurrentCamera;
  qword_2A508F8 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::ViewportFrame,RBX::Camera>::~RefPropDescriptor,
    &stru_2A508A0,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ViewportFrame *)RBX::Reflection::RefPropDescriptor<RBX::ViewportFrame,RBX::Camera>::~RefPropDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28F65D8;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::ViewportFrame::getCameraCFrame;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::ViewportFrame::setCameraCFrame;
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v6 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v18.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v18);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A50900,
    v4,
    v6,
    "CameraCFrame",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A50900._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  qword_2A50950 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A50900.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A50900._vptr$Descriptor + 3))(&stru_2A50900) )
    *((_BYTE *)&stru_2A50900.security + 4) &= 0xF3u;
  stru_2A50900._vptr$Descriptor = (int (**)(void))&off_28F6518;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A50900,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setCameraFieldOfView;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v18.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setCameraFieldOfView;
  RBX::Reflection::PropDescriptor<RBX::ViewportFrame,float>::PropDescriptor<float (RBX::ViewportFrame::*)(void)const,void (RBX::ViewportFrame::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::ViewportFrame,float> *)&stru_2A50958,
    "CameraFieldOfView",
    &stru_458781.gap0,
    RBX::ViewportFrame::getCameraFieldOfView,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v18.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A50958,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setImageTransparency;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v18.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setImageTransparency;
  RBX::Reflection::PropDescriptor<RBX::ViewportFrame,float>::PropDescriptor<float (RBX::ViewportFrame::*)(void)const,void (RBX::ViewportFrame::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::ViewportFrame,float> *)&stru_2A509B0,
    &stru_43200C.__base_.__value_.value.data[66],
    "Image",
    RBX::ViewportFrame::getImageTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v18.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A509B0,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setImageColor3;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v18.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setImageColor3;
  RBX::Reflection::PropDescriptor<RBX::ViewportFrame,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::ViewportFrame::*)(void)const,void (RBX::ViewportFrame::*)(G3D::Color3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ViewportFrame,G3D::Color3> *)&stru_2A50A08,
    "ImageColor3",
    "Image",
    RBX::ViewportFrame::getImageColor3,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v18.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A50A08,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setAmbient;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v18.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setAmbient;
  RBX::Reflection::PropDescriptor<RBX::ViewportFrame,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::ViewportFrame::*)(void)const,void (RBX::ViewportFrame::*)(G3D::Color3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ViewportFrame,G3D::Color3> *)&stru_2A50A60,
    &stru_43200C.__base_.__value_.value.data[95],
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::ViewportFrame::getAmbient,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v18.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A50A60,
    &dso_handle);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setLightColor;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v18.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ViewportFrame::setLightColor;
  RBX::Reflection::PropDescriptor<RBX::ViewportFrame,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::ViewportFrame::*)(void)const,void (RBX::ViewportFrame::*)(G3D::Color3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ViewportFrame,G3D::Color3> *)&stru_2A50AB8,
    "LightColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::ViewportFrame::getLightColor,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v18.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A50AB8,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::ViewportFrame *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28F6938;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::ViewportFrame::getLightDirection;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::ViewportFrame::setLightDirection;
  v18.isDeprecated = 0;
  v18.preferred = 0;
  v18.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v18.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v18);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A50B10,
    v7,
    v9,
    "LightDirection",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  stru_2A50B10._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A50B60 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A50B10.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A50B10._vptr$Descriptor + 3))(&stru_2A50B10) )
    *((_BYTE *)&stru_2A50B10.security + 4) &= 0xF3u;
  stru_2A50B10._vptr$Descriptor = (int (**)(void))&off_28F6878;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A50B10,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


