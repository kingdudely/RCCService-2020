// Address: 0x179b240 | Name: _ZN3RBX9GuiObject20tweenSizeAndPositionENS_5UDim2ES1_NS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbNS_3Lua15WeakFunctionRefE
__int64 __fastcall RBX::GuiObject::tweenSizeAndPosition(
        RBX::GuiObject *this,
        RBX::UDim2 endSize,
        RBX::UDim2 endPosition,
        RBX::TweenInfo::TweenEasingDirection style,
        float time,
        RBX::TweenInfo::TweenEasingStyle variance,
        bool overwrite,
        RBX::Lua::WeakFunctionRef callback)
{
  RBX::UDim y; // r15
  RBX::GuiObject::Tweens *px; // rax
  unsigned int v11; // ebp
  RBX::UDim v12; // rdx
  unsigned int v13; // eax
  RBX::Lua::WeakFunctionRef endPositiona; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+38h] [rbp-90h]
  __int128 v17; // [rsp+48h] [rbp-80h]
  int v18; // [rsp+58h] [rbp-70h]
  RBX::Lua::WeakFunctionRef v19; // [rsp+60h] [rbp-68h] BYREF

  y = endSize.y;
  if ( !overwrite && (px = this->tweens.px) != 0 && (px->positionTween.px || px->sizeTween.px) )
  {
    return 0;
  }
  else
  {
    *(RBX::UDim2 *)&endPositiona.next = endPosition;
    *((float *)&endPositiona.previous + 1) = time;
    RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v19, (const RBX::Lua::WeakFunctionRef *)callback._vptr$WeakThreadRef);
    endPositiona._vptr$WeakThreadRef = (int (**)(void))&v19;
    v12 = y;
    LOBYTE(v13) = RBX::GuiObject::tweenSize(this, endSize, style, variance, time, overwrite, endPositiona);
    v11 = v13;
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v19);
    endPositiona.functionId = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    v17 = 0;
    v16 = 0;
    endPositiona.node = (RBX::Lua::WeakThreadRef::Node *)&off_28A1B38;
    v18 = 0;
    endPositiona._vptr$WeakThreadRef = (int (**)(void))&endPositiona.node;
    LOBYTE(v11) = RBX::GuiObject::tweenPosition(
                    this,
                    *(RBX::UDim2 *)&endPositiona.next,
                    style,
                    variance,
                    *((float *)&endPositiona.previous + 1),
                    overwrite,
                    endPositiona)
                & v11;
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&endPositiona.node);
  }
  return v11;
}


// Address: 0x179b390 | Name: _ZN3RBX9GuiObject13tweenPositionENS_5UDim2ENS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbNS_3Lua15WeakFunctionRefE
__int64 __fastcall RBX::GuiObject::tweenPosition(
        RBX::GuiObject *this,
        RBX::UDim2 endPosition,
        RBX::TweenInfo::TweenEasingDirection style,
        RBX::TweenInfo::TweenEasingStyle variance,
        float time,
        bool overwrite,
        RBX::Lua::WeakFunctionRef callback)
{
  RBX::UDim x; // r13
  RBX::UDim y; // r14
  boost::weak_ptr<RBX::GuiObject> v11; // rdx
  boost::arg<1> v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // ebx
  void (__fastcall *v15)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v17; // rdi
  _BYTE v19[96]; // [rsp-10h] [rbp-118h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > v20; // [rsp+50h] [rbp-B8h] BYREF
  RBX::Lua::WeakFunctionRef a1; // [rsp+A0h] [rbp-68h] BYREF
  RBX::UDim2 v22; // 0:rsi.8,8:rdx.8

  *(float *)&v19[28] = time;
  *(_DWORD *)&v19[24] = style;
  *(RBX::UDim2 *)&v19[32] = endPosition;
  x = this->position.x;
  y = this->position.y;
  RBX::weak_from<RBX::GuiObject>(this);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&a1, (const RBX::Lua::WeakFunctionRef *)callback._vptr$WeakThreadRef);
  v11.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&v19[48];
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,boost::arg<1>>(
    &v20,
    RBX::InvokeTweenStatusCallback,
    v11,
    *(RBX::Lua::WeakFunctionRef *)&v19[16],
    v12);
  boost::function<void ()(RBX::TweenInfo::TweenStatus)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>>>>(
    (boost::function<void (RBX::TweenInfo::TweenStatus)> *)&v19[64],
    *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > *)&v19[16],
    (boost::enable_if_c<true,int>::type)&v20);
  v22.x = x;
  v22.y = y;
  *(_QWORD *)v19 = &v19[64];
  LOBYTE(v13) = RBX::GuiObject::tweenPositionDelay(
                  this,
                  v22,
                  *(RBX::UDim2 *)&v19[32],
                  *(float *)&v19[28],
                  *(RBX::TweenInfo::TweenEasingDirection *)&v19[24],
                  variance,
                  0.0,
                  overwrite,
                  *(boost::function<void (RBX::TweenInfo::TweenStatus)> *)v19);
  v14 = v13;
  if ( *(_QWORD *)&v19[64] )
  {
    if ( (v19[64] & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v19[64] & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v19[72], &v19[72], 2);
    }
    *(_QWORD *)&v19[64] = 0;
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v20.l_.a2_.t_);
  pi = v20.l_.a1_.t_.pn.pi_;
  if ( v20.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v20.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&a1);
  v17 = *(_QWORD *)&v19[56];
  if ( *(_QWORD *)&v19[56] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v19[56] + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
  return v14;
}


// Address: 0x179b5b0 | Name: _ZN3RBX9GuiObject9tweenSizeENS_5UDim2ENS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbNS_3Lua15WeakFunctionRefE
__int64 __fastcall RBX::GuiObject::tweenSize(
        RBX::GuiObject *this,
        RBX::UDim2 endSize,
        RBX::TweenInfo::TweenEasingDirection style,
        RBX::TweenInfo::TweenEasingStyle variance,
        float time,
        bool overwrite,
        RBX::Lua::WeakFunctionRef callback)
{
  RBX::UDim x; // r13
  RBX::UDim y; // r14
  boost::weak_ptr<RBX::GuiObject> v11; // rdx
  boost::arg<1> v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // ebx
  void (__fastcall *v15)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v17; // rdi
  _BYTE v19[96]; // [rsp-10h] [rbp-118h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > v20; // [rsp+50h] [rbp-B8h] BYREF
  RBX::Lua::WeakFunctionRef a1; // [rsp+A0h] [rbp-68h] BYREF
  RBX::UDim2 v22; // 0:rsi.8,8:rdx.8

  *(float *)&v19[28] = time;
  *(_DWORD *)&v19[24] = style;
  *(RBX::UDim2 *)&v19[32] = endSize;
  x = this->size.x;
  y = this->size.y;
  RBX::weak_from<RBX::GuiObject>(this);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&a1, (const RBX::Lua::WeakFunctionRef *)callback._vptr$WeakThreadRef);
  v11.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&v19[48];
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,boost::arg<1>>(
    &v20,
    RBX::InvokeTweenStatusCallback,
    v11,
    *(RBX::Lua::WeakFunctionRef *)&v19[16],
    v12);
  boost::function<void ()(RBX::TweenInfo::TweenStatus)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>>>>(
    (boost::function<void (RBX::TweenInfo::TweenStatus)> *)&v19[64],
    *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > *)&v19[16],
    (boost::enable_if_c<true,int>::type)&v20);
  v22.x = x;
  v22.y = y;
  *(_QWORD *)v19 = &v19[64];
  LOBYTE(v13) = RBX::GuiObject::tweenSizeDelay(
                  this,
                  v22,
                  *(RBX::UDim2 *)&v19[32],
                  *(float *)&v19[28],
                  *(RBX::TweenInfo::TweenEasingDirection *)&v19[24],
                  variance,
                  0.0,
                  overwrite,
                  *(boost::function<void (RBX::TweenInfo::TweenStatus)> *)v19);
  v14 = v13;
  if ( *(_QWORD *)&v19[64] )
  {
    if ( (v19[64] & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v19[64] & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v19[72], &v19[72], 2);
    }
    *(_QWORD *)&v19[64] = 0;
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v20.l_.a2_.t_);
  pi = v20.l_.a1_.t_.pn.pi_;
  if ( v20.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v20.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&a1);
  v17 = *(_QWORD *)&v19[56];
  if ( *(_QWORD *)&v19[56] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v19[56] + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
  return v14;
}


// Address: 0x179b7d0 | Name: _ZN3RBX9GuiObject7setSizeENS_5UDim2E
void __fastcall RBX::GuiObject::setSize(RBX::GuiObject *this, RBX::UDim2 value)
{
  if ( this->size.x.scale != value.x.scale
    || this->size.x.offset != value.x.offset
    || this->size.y.scale != value.y.scale
    || this->size.y.offset != value.y.offset )
  {
    this->size = value;
    RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41D00);
  }
}


// Address: 0x179b850 | Name: _ZN3RBX9GuiObject11setPositionENS_5UDim2E
void __fastcall RBX::GuiObject::setPosition(RBX::GuiObject *this, RBX::UDim2 value)
{
  if ( this->position.x.scale != value.x.scale
    || this->position.x.offset != value.x.offset
    || this->position.y.scale != value.y.scale
    || this->position.y.offset != value.y.offset )
  {
    this->position = value;
    RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41D58);
  }
}


// Address: 0x179b8d0 | Name: _ZN3RBX9GuiObject18setBorderSizePixelEi
void __fastcall RBX::GuiObject::setBorderSizePixel(RBX::GuiObject *this, int value)
{
  int v2; // ecx
  int v3; // eax

  v2 = 0;
  if ( value >= 0 )
    v2 = value;
  v3 = 100;
  if ( v2 < 101 )
    v3 = v2;
  if ( this->borderSizePixel != v3 )
  {
    this->borderSizePixel = v3;
    if ( this->borderMode )
      RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41DB0);
  }
}


// Address: 0x179b920 | Name: _ZN3RBX9GuiObject9setZIndexEi
void __fastcall RBX::GuiObject::setZIndex(RBX::GuiObject *this, int value)
{
  if ( this->zIndex != value )
  {
    this->zIndex = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A41E08);
  }
}


// Address: 0x179b940 | Name: _ZN3RBX9GuiObject14setLayoutOrderEi
void __fastcall RBX::GuiObject::setLayoutOrder(RBX::GuiObject *this, int value)
{
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this->layoutOrder != value )
  {
    this->layoutOrder = value;
    if ( stru_2A41AE8.value )
    {
LABEL_3:
      RBX::LayoutNode::sortingChanged((RBX::LayoutNode *)this->layoutNode.px);
LABEL_4:
      RBX::Instance::raisePropertyChanged(this, &stru_2A41E60);
      return;
    }
    pi = this->layoutConstraint.pn.pi_;
    if ( !pi )
      goto LABEL_4;
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_4;
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v4 != use_count );
    px = this->layoutConstraint.px;
    if ( px )
    {
      descriptor = px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        px = 0;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
      {
LABEL_17:
        if ( px && HIDWORD(px[1]._vptr$EventSource) == 2 )
          goto LABEL_3;
        goto LABEL_4;
      }
    }
    else
    {
      px = 0;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        goto LABEL_17;
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    goto LABEL_17;
  }
}


// Address: 0x179ba80 | Name: _ZN3RBX9GuiObject14setAnchorPointEN3G3D7Vector2E
void __fastcall RBX::GuiObject::setAnchorPoint(RBX::GuiObject *this, __m128 value)
{
  float v2; // xmm2_4
  float v3; // xmm1_4

  v2 = fminf(1.0, fmaxf(0.0, value.m128_f32[0]));
  v3 = fminf(1.0, fmaxf(0.0, _mm_shuffle_ps(value, value, 229).m128_f32[0]));
  if ( this->anchorPoint.x != v2 || this->anchorPoint.y != v3 )
  {
    this->anchorPoint.x = v2;
    this->anchorPoint.y = v3;
    RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41EB8);
  }
}


// Address: 0x179bb00 | Name: _ZN3RBX9GuiObject11setRotationEf
void __fastcall RBX::GuiObject::setRotation(RBX::GuiObject *this, float a2, float value)
{
  float v3; // xmm0_4
  float v4; // xmm1_4
  float cosx; // [rsp+8h] [rbp-10h] BYREF
  float sinx[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( this->rotation.value != a2 )
  {
    sincosf(0.017453292 * a2, sinx, &cosx);
    v3 = cosx;
    v4 = sinx[0];
    this->rotation.value = a2;
    this->rotation.sin = v4;
    this->rotation.cos = v3;
    RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41F10);
  }
}


// Address: 0x179bb90 | Name: _ZN3RBX9GuiObject17setSizeConstraintENS0_14SizeConstraintE
void __fastcall RBX::GuiObject::setSizeConstraint(RBX::GuiObject *this, RBX::GuiObject::SizeConstraint value)
{
  if ( this->sizeConstraint != value )
  {
    this->sizeConstraint = value;
    RBX::GuiBase2d::layoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41F68);
  }
}


// Address: 0x179bbc0 | Name: _ZN3RBX9GuiObject13setBorderModeENS0_10BorderModeE
void __fastcall RBX::GuiObject::setBorderMode(RBX::GuiObject *this, RBX::GuiObject::BorderMode value)
{
  if ( this->borderMode != value )
  {
    this->borderMode = value;
    RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41FD0);
  }
}


// Address: 0x179bbf0 | Name: _ZN3RBX9GuiObject14setBorderColorENS_10BrickColorE
void __fastcall RBX::GuiObject::setBorderColor(RBX::GuiObject *this, RBX::BrickColor value, __m128 a3)
{
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  v3.number = value.number;
  v4 = RBX::BrickColor::color3(&v3);
  a3.m128_i32[0] = LODWORD(v4.r);
  a3.m128_i32[1] = LODWORD(v4.g);
  if ( this->borderColor.r != v4.r
    || this->borderColor.g != _mm_shuffle_ps(a3, a3, 229).m128_f32[0]
    || this->borderColor.b != v4.b )
  {
    this->borderColor.r = v4.r;
    LODWORD(this->borderColor.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->borderColor.b = v4.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A42038);
    RBX::Instance::raisePropertyChanged(this, &stru_2A42090);
  }
}


// Address: 0x179bc80 | Name: _ZN3RBX9GuiObject15setBorderColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiObject::setBorderColor3(RBX::GuiObject *this, RBX::Color3 value)
{
  if ( this->borderColor.r != value.r
    || this->borderColor.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->borderColor.b != value.b )
  {
    this->borderColor.r = value.r;
    LODWORD(this->borderColor.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->borderColor.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A42038);
    RBX::Instance::raisePropertyChanged(this, &stru_2A42090);
  }
}


// Address: 0x179bd10 | Name: _ZN3RBX9GuiObject18setBackgroundColorENS_10BrickColorE
void __fastcall RBX::GuiObject::setBackgroundColor(RBX::GuiObject *this, RBX::BrickColor value, __m128 a3)
{
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  v3.number = value.number;
  v4 = RBX::BrickColor::color3(&v3);
  a3.m128_i32[0] = LODWORD(v4.r);
  a3.m128_i32[1] = LODWORD(v4.g);
  if ( this->backgroundColor.r != v4.r
    || this->backgroundColor.g != _mm_shuffle_ps(a3, a3, 229).m128_f32[0]
    || this->backgroundColor.b != v4.b )
  {
    this->backgroundColor.r = v4.r;
    LODWORD(this->backgroundColor.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->backgroundColor.b = v4.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A420E8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A42140);
  }
}


// Address: 0x179bda0 | Name: _ZN3RBX9GuiObject19setBackgroundColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiObject::setBackgroundColor3(RBX::GuiObject *this, RBX::Color3 value)
{
  if ( this->backgroundColor.r != value.r
    || this->backgroundColor.g != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || this->backgroundColor.b != value.b )
  {
    this->backgroundColor.r = value.r;
    LODWORD(this->backgroundColor.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->backgroundColor.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A420E8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A42140);
  }
}


// Address: 0x179be30 | Name: _ZN3RBX9GuiObject25setBackgroundTransparencyEf
void __fastcall RBX::GuiObject::setBackgroundTransparency(RBX::GuiObject *this, float a2, float value)
{
  if ( this->backgroundTransparency != a2 )
  {
    this->backgroundTransparency = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
  }
}


// Address: 0x179be60 | Name: _ZN3RBX9GuiObject12setDraggableEb
void __fastcall RBX::GuiObject::setDraggable(RBX::GuiObject *this, bool value)
{
  if ( this->draggable != value )
  {
    this->draggable = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A421F0);
  }
}


// Address: 0x179be80 | Name: _ZN3RBX9GuiObject11setClippingEb
void __fastcall RBX::GuiObject::setClipping(RBX::GuiObject *this, bool value)
{
  if ( this->clipping != value )
  {
    this->clipping = value;
    RBX::GuiBase2d::layoutPositioningChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A42248);
  }
}


// Address: 0x179beb0 | Name: _ZN3RBX9GuiObject10setVisibleEb
void __fastcall RBX::GuiObject::setVisible(RBX::GuiObject *this, bool value)
{
  RBX::GuiObject *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this->visible != value )
  {
    this->visible = value;
    RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::LayoutNode::layoutShouldProcessChanged((RBX::LayoutNode *)this->layoutNode.px);
    RBX::Instance::raisePropertyChanged(this, &stru_2A422A0);
    if ( !this->visible )
    {
      if ( this->guiState )
      {
        parent = this;
        while ( 1 )
        {
          parent = (RBX::GuiObject *)parent->parent;
          if ( !parent )
            break;
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)parent);
            break;
          }
        }
      }
      this->guiState = RBX::GuiObject::GuiState::STATE_IDLE;
    }
  }
}


// Address: 0x179bf60 | Name: _ZN3RBX9GuiObject9setActiveEb
void __fastcall RBX::GuiObject::setActive(RBX::GuiObject *this, bool value)
{
  RBX::GuiObject *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this->active != value )
  {
    this->active = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A422F8);
    if ( !this->active )
    {
      if ( this->guiState )
      {
        parent = this;
        while ( 1 )
        {
          parent = (RBX::GuiObject *)parent->parent;
          if ( !parent )
            break;
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)parent);
            break;
          }
        }
      }
      this->guiState = RBX::GuiObject::GuiState::STATE_IDLE;
    }
  }
}


// Address: 0x179bff0 | Name: _ZN3RBX9GuiObject13setSelectableEb
void __fastcall RBX::GuiObject::setSelectable(RBX::GuiObject *this, bool value)
{
  if ( this->selectable != value )
  {
    this->selectable = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A42350);
  }
}


// Address: 0x179c010 | Name: _ZNK3RBX9GuiObject18getNextSelectionUpEv
RBX::GuiObject *__fastcall RBX::GuiObject::getNextSelectionUp(const RBX::GuiObject *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v4; // ett

  pi = this->nextSelectionUp.pn.pi_;
  if ( !pi )
    return 0;
  px = this->nextSelectionUp.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        return px;
      goto LABEL_12;
    }
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v4 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_12:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  return px;
}


// Address: 0x179c0a0 | Name: _ZN3RBX9GuiObject18setNextSelectionUpEPS0_
void __fastcall RBX::GuiObject::setNextSelectionUp(RBX::GuiObject *this, RBX::GuiObject *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r12
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::GuiObject> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::GuiObject> v9; // [rsp+0h] [rbp-38h]

  pi = this->nextSelectionUp.pn.pi_;
  if ( !pi )
  {
    if ( value )
      goto LABEL_15;
    return;
  }
  px = this->nextSelectionUp.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        goto LABEL_14;
      goto LABEL_13;
    }
    v6 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v6 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_13:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_14:
  if ( px != value )
  {
LABEL_15:
    v7 = RBX::weak_from<RBX::GuiObject>(value);
    v8 = this->nextSelectionUp.pn.pi_;
    this->nextSelectionUp = v9;
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::GuiObject *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
         + 3))(
          v8,
          value,
          v7.pn.pi_);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A42400);
  }
}


// Address: 0x179c1b0 | Name: _ZNK3RBX9GuiObject20getNextSelectionDownEv
RBX::GuiObject *__fastcall RBX::GuiObject::getNextSelectionDown(const RBX::GuiObject *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v4; // ett

  pi = this->nextSelectionDown.pn.pi_;
  if ( !pi )
    return 0;
  px = this->nextSelectionDown.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        return px;
      goto LABEL_12;
    }
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v4 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_12:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  return px;
}


// Address: 0x179c240 | Name: _ZN3RBX9GuiObject20setNextSelectionDownEPS0_
void __fastcall RBX::GuiObject::setNextSelectionDown(RBX::GuiObject *this, RBX::GuiObject *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r12
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::GuiObject> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::GuiObject> v9; // [rsp+0h] [rbp-38h]

  pi = this->nextSelectionDown.pn.pi_;
  if ( !pi )
  {
    if ( value )
      goto LABEL_15;
    return;
  }
  px = this->nextSelectionDown.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        goto LABEL_14;
      goto LABEL_13;
    }
    v6 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v6 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_13:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_14:
  if ( px != value )
  {
LABEL_15:
    v7 = RBX::weak_from<RBX::GuiObject>(value);
    v8 = this->nextSelectionDown.pn.pi_;
    this->nextSelectionDown = v9;
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::GuiObject *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
         + 3))(
          v8,
          value,
          v7.pn.pi_);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A42460);
  }
}


// Address: 0x179c350 | Name: _ZNK3RBX9GuiObject20getNextSelectionLeftEv
RBX::GuiObject *__fastcall RBX::GuiObject::getNextSelectionLeft(const RBX::GuiObject *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v4; // ett

  pi = this->nextSelectionLeft.pn.pi_;
  if ( !pi )
    return 0;
  px = this->nextSelectionLeft.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        return px;
      goto LABEL_12;
    }
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v4 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_12:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  return px;
}


// Address: 0x179c3e0 | Name: _ZN3RBX9GuiObject20setNextSelectionLeftEPS0_
void __fastcall RBX::GuiObject::setNextSelectionLeft(RBX::GuiObject *this, RBX::GuiObject *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r12
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::GuiObject> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::GuiObject> v9; // [rsp+0h] [rbp-38h]

  pi = this->nextSelectionLeft.pn.pi_;
  if ( !pi )
  {
    if ( value )
      goto LABEL_15;
    return;
  }
  px = this->nextSelectionLeft.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        goto LABEL_14;
      goto LABEL_13;
    }
    v6 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v6 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_13:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_14:
  if ( px != value )
  {
LABEL_15:
    v7 = RBX::weak_from<RBX::GuiObject>(value);
    v8 = this->nextSelectionLeft.pn.pi_;
    this->nextSelectionLeft = v9;
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::GuiObject *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
         + 3))(
          v8,
          value,
          v7.pn.pi_);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A424C0);
  }
}


// Address: 0x179c4f0 | Name: _ZNK3RBX9GuiObject21getNextSelectionRightEv
RBX::GuiObject *__fastcall RBX::GuiObject::getNextSelectionRight(const RBX::GuiObject *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v4; // ett

  pi = this->nextSelectionRight.pn.pi_;
  if ( !pi )
    return 0;
  px = this->nextSelectionRight.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        return px;
      goto LABEL_12;
    }
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v4 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_12:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  return px;
}


// Address: 0x179c580 | Name: _ZN3RBX9GuiObject21setNextSelectionRightEPS0_
void __fastcall RBX::GuiObject::setNextSelectionRight(RBX::GuiObject *this, RBX::GuiObject *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // r12
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::GuiObject> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::GuiObject> v9; // [rsp+0h] [rbp-38h]

  pi = this->nextSelectionRight.pn.pi_;
  if ( !pi )
  {
    if ( value )
      goto LABEL_15;
    return;
  }
  px = this->nextSelectionRight.px;
  _InterlockedAdd(&pi->weak_count_, 1u);
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      px = 0;
      if ( _InterlockedSub(&pi->weak_count_, 1u) )
        goto LABEL_14;
      goto LABEL_13;
    }
    v6 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v6 != use_count );
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_13:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_14:
  if ( px != value )
  {
LABEL_15:
    v7 = RBX::weak_from<RBX::GuiObject>(value);
    v8 = this->nextSelectionRight.pn.pi_;
    this->nextSelectionRight = v9;
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::GuiObject *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
         + 3))(
          v8,
          value,
          v7.pn.pi_);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A42520);
  }
}


// Address: 0x179c690 | Name: _ZN3RBX9GuiObject23setSelectionImageObjectEPS0_
void __fastcall RBX::GuiObject::setSelectionImageObject(RBX::GuiObject *this, RBX::GuiObject *value)
{
  boost::shared_ptr<RBX::GuiObject> v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::GuiObject> v5; // [rsp+0h] [rbp-28h] BYREF

  if ( this->selectionImageObject.px != value )
  {
    RBX::shared_from<RBX::GuiObject>(&v5.px, value);
    v2 = v5;
    v5 = 0;
    pi = this->selectionImageObject.pn.pi_;
    this->selectionImageObject = v2;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v4 = (volatile signed __int32 *)v5.pn.pi_;
    if ( v5.pn.pi_ && !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A42580);
  }
}


// Address: 0x179c740 | Name: _ZN3RBX9GuiObjectC2EPKcb
void __fastcall RBX::GuiObject::GuiObject(RBX::GuiObject *this, const char *name, bool active)
{
  __m128 v4; // xmm0
  RBX::BrickColor v5; // [rsp+8h] [rbp-90h] BYREF
  RBX::BrickColor v6; // [rsp+10h] [rbp-88h] BYREF
  rbx::signal<void ()> *v7; // [rsp+50h] [rbp-48h]
  rbx::signal<void ()> *v8; // [rsp+58h] [rbp-40h]
  rbx::signal<void ()> *p_connectionSignal; // [rsp+60h] [rbp-38h]
  G3D::Color3 v10; // 0:kr00_12.12
  G3D::Color3 v11; // 0:kr14_12.12

  RBX::GuiBase2d::GuiBase2d(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28E24F8;
  this->_vptr$Selectable = (int (**)(void))&off_28E26F0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28E04D0;
  this->_vptr$Selectable = (int (**)(void))&off_28E0760;
  this->tweens.px = 0;
  this->descendantOfScreenGui = 0;
  v4 = 0;
  this->selectionImageObject = 0;
  this->nextSelectionRight = 0;
  this->nextSelectionLeft = 0;
  this->nextSelectionDown = 0;
  this->nextSelectionUp = 0;
  this->lastMouseDownType = RBX::InputObject::UserInputType::TYPE_NONE;
  *(_WORD *)&this->draggable = 0;
  this->draggingBeganInputObject = 0;
  *(_OWORD *)&this->lastMousePosition.x = 0;
  this->layoutOrder = 0;
  *(rbx::remote_signal<void (int,int)> *)((char *)&this->mouseWheelBackwardSignal + 4) = 0;
  *(_OWORD *)&this->mouseWheelForwardSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->mouseMovedSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->mouseLeaveSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->mouseEnterSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->panGestureEvent.head.px = 0;
  *(_OWORD *)&this->longPressGestureEvent.head.px = 0;
  *(_OWORD *)&this->pinchGestureEvent.head.px = 0;
  *(_OWORD *)&this->inputEndedEvent.head.px = 0;
  *(_OWORD *)&this->inputBeganEvent.head.px = 0;
  *(_OWORD *)&this->selectionGainedEvent.head.px = 0;
  this->eventReplicatorMouseEnter.connectionCount = &stru_2A425E0;
  this->eventReplicatorMouseEnter.instance = 0;
  this->eventReplicatorMouseEnter.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)&qword_285F280;
  p_connectionSignal = &this->mouseEnterSignal.connectionSignal;
  this->eventReplicatorMouseEnter.connectionSignal = &this->mouseEnterSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseEnter.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseEnter._vptr$EventReplicatorBase = (int (**)(void))&off_28E2740;
  this->varMouseLeaveConnectionCount = 0;
  this->eventReplicatorMouseLeave.connectionCount = &stru_2A42638;
  this->eventReplicatorMouseLeave.instance = 0;
  this->eventReplicatorMouseLeave.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)&qword_285F2F0;
  v8 = &this->mouseLeaveSignal.connectionSignal;
  this->eventReplicatorMouseLeave.connectionSignal = &this->mouseLeaveSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseLeave.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseLeave._vptr$EventReplicatorBase = (int (**)(void))&off_28E2740;
  this->varMouseMovedConnectionCount = 0;
  this->eventReplicatorMouseMoved.connectionCount = &stru_2A42690;
  this->eventReplicatorMouseMoved.instance = 0;
  this->eventReplicatorMouseMoved.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)&qword_285F360;
  v7 = &this->mouseMovedSignal.connectionSignal;
  this->eventReplicatorMouseMoved.connectionSignal = &this->mouseMovedSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseMoved.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseMoved._vptr$EventReplicatorBase = (int (**)(void))&off_28E2740;
  this->varMouseWheelForwardConnectionCount = 0;
  this->eventReplicatorMouseWheelForward.connectionCount = &stru_2A426E8;
  this->eventReplicatorMouseWheelForward.instance = 0;
  this->eventReplicatorMouseWheelForward.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)&qword_285F3D0;
  this->eventReplicatorMouseWheelForward.connectionSignal = &this->mouseWheelForwardSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseWheelForward.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseWheelForward._vptr$EventReplicatorBase = (int (**)(void))&off_28E2740;
  this->varMouseWheelBackwardConnectionCount = 0;
  this->eventReplicatorMouseWheelBackward.connectionCount = &stru_2A42740;
  this->eventReplicatorMouseWheelBackward.instance = 0;
  this->eventReplicatorMouseWheelBackward.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)&qword_285F440;
  this->eventReplicatorMouseWheelBackward.connectionSignal = &this->mouseWheelBackwardSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseWheelBackward.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseWheelBackward._vptr$EventReplicatorBase = (int (**)(void))&off_28E2740;
  this->dragBeginSignal = 0;
  this->dragStoppedSignal = 0;
  this->varDragStoppedConnectionCount = 0;
  this->eventReplicatorDragStopped.connectionCount = &stru_2A42798;
  this->eventReplicatorDragStopped.instance = 0;
  this->eventReplicatorDragStopped.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)&qword_285F4B0;
  this->eventReplicatorDragStopped.connectionSignal = &this->dragStoppedSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorDragStopped.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorDragStopped._vptr$EventReplicatorBase = (int (**)(void))&off_28E2740;
  this->varDragBeginConnectionCount = 0;
  this->eventReplicatorDragBegin.connectionCount = &stru_2A427F0;
  this->eventReplicatorDragBegin.instance = 0;
  this->eventReplicatorDragBegin.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (RBX::UDim2),rbx::remote_signal<void (RBX::UDim2)>,rbx::remote_signal<void (RBX::UDim2)> RBX::GuiObject::*> *)&qword_285F520;
  this->eventReplicatorDragBegin.connectionSignal = &this->dragBeginSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorDragBegin.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorDragBegin._vptr$EventReplicatorBase = (int (**)(void))&off_28E2798;
  this->serverGuiObject = 0;
  this->clipping = 0;
  *(_OWORD *)&this->position.y.scale = 0;
  *(_OWORD *)&this->size.y.offset = 0;
  *(_OWORD *)&this->guiState = 0;
  this->rotation.cos = 1.0;
  this->sizeConstraint = RBX::GuiObject::SizeConstraint::RELATIVE_XY;
  this->borderSizePixel = 1;
  this->borderMode = RBX::GuiObject::BorderMode::OUTLINE;
  v6.number = RBX::BrickColor::Number::brick_194;
  v10 = RBX::BrickColor::color3(&v6);
  v4.m128_i32[0] = LODWORD(v10.r);
  v4.m128_i32[1] = LODWORD(v10.g);
  _mm_storel_ps((double *)&this->backgroundColor.r, v4);
  this->backgroundColor.b = v10.b;
  v5.number = RBX::BrickColor::Number::brick_26;
  v11 = RBX::BrickColor::color3(&v5);
  v4.m128_i32[0] = LODWORD(v11.r);
  v4.m128_i32[1] = LODWORD(v11.g);
  _mm_storel_ps((double *)&this->borderColor.r, v4);
  this->borderColor.b = v11.b;
  this->visible = 1;
  this->active = active;
  this->selectable = 0;
  this->backgroundTransparency = 0.0;
  this->eventReplicatorMouseEnter.instance = this;
  this->eventReplicatorMouseLeave.instance = this;
  this->eventReplicatorMouseMoved.instance = this;
  this->eventReplicatorDragStopped.instance = this;
  this->eventReplicatorDragBegin.instance = this;
  this->eventReplicatorMouseWheelForward.instance = this;
  this->eventReplicatorMouseWheelBackward.instance = this;
}


// Address: 0x179cf20 | Name: _ZN3RBX9GuiObject11UpdateTweenERN5boost10scoped_ptrINS0_5TweenEEEPS0_NS1_8functionIFvS6_NS_5UDim2EEEEf
void __fastcall RBX::GuiObject::UpdateTween(
        boost::scoped_ptr<RBX::GuiObject::Tween> *tween,
        RBX::GuiObject *obj,
        float timeStep,
        _QWORD *a4)
{
  RBX::GuiObject::Tween *px; // r12
  RBX::GuiObject *v7; // rbx
  float delayTime; // xmm1_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float totalTime; // xmm1_4
  RBX::UDim2 v12; // rax
  void (__fastcall *v13)(boost::function1<void,RBX::TweenInfo::TweenStatus>::dummy *); // rcx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TweenService *v17; // rax
  RBX::TweenService *v18; // rbx
  RBX::GuiObject::Tween *v19; // rdi
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  RBX::GuiObject::Tween *v22; // rbx
  boost::detail::function::vtable_base *v23; // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (RBX::TweenInfo::TweenStatus)>_0 v25; // [rsp+0h] [rbp-58h] BYREF
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  void *obj_ptr; // [rsp+30h] [rbp-28h]

  if ( obj )
  {
    px = tween->px;
    if ( tween->px )
    {
      v7 = obj;
      delayTime = px->delayTime;
      if ( delayTime > 0.0 )
      {
        v9 = delayTime - timeStep;
        px->delayTime = v9;
        if ( v9 > 0.0 )
          return;
        if ( !*a4 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v25.functor, "call to empty boost::function");
          v25.functor.obj_ptr = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v25.functor);
        }
        (*(void (__fastcall **)(_QWORD *, RBX::GuiObject *, _QWORD, _QWORD))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(
          a4 + 1,
          obj,
          *(_QWORD *)&px->start.x,
          *(_QWORD *)&px->start.y);
        px = tween->px;
        timeStep = hypotf(tween->px->delayTime, 0.0);
      }
      v10 = timeStep + px->elapsedTime;
      px->elapsedTime = v10;
      totalTime = px->totalTime;
      if ( v10 >= totalTime )
      {
        if ( !*a4 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v25.functor, "call to empty boost::function");
          v25.functor.obj_ptr = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v25.functor);
        }
        (*(void (__fastcall **)(_QWORD *, RBX::GuiObject *, _QWORD, _QWORD))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(
          a4 + 1,
          obj,
          *(_QWORD *)&px->end.x,
          *(_QWORD *)&px->end.y);
        v13 = boost::function1<void,RBX::TweenInfo::TweenStatus>::dummy::nonnull;
        if ( !tween->px->callback.vtable )
          v13 = 0;
        if ( v13 )
        {
          for ( i = obj->parent; i; i = i->parent )
            v7 = (RBX::GuiObject *)i;
          descriptor = v7->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v17 = RBX::ServiceProvider::create<RBX::TweenService>((const RBX::ServiceProvider *)v7);
            if ( v17 )
            {
              v18 = v17;
              v19 = tween->px;
              v25.functor.bound_memfunc_ptr.obj_ptr = 0;
              vtable = v19->callback.vtable;
              if ( vtable )
              {
                v25.functor.bound_memfunc_ptr.obj_ptr = v19->callback.vtable;
                if ( ((unsigned __int8)vtable & 1) != 0 )
                {
                  obj_ptr = v19->callback.functor.bound_memfunc_ptr.obj_ptr;
                  v26 = *(_OWORD *)&v19->callback.functor.obj_ptr;
                }
                else
                {
                  (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                    &v19->callback.functor,
                    &v26,
                    0);
                }
              }
              RBX::TweenService::addTweenCallback(v18, v25, (RBX::TweenInfo::TweenStatus)(&v25.functor.data + 16));
              if ( v25.functor.bound_memfunc_ptr.obj_ptr )
              {
                if ( (*(&v25.functor.data + 16) & 1) == 0 )
                {
                  v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v25.functor.bound_memfunc_ptr.obj_ptr
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                  if ( v21 )
                    v21(&v26, &v26, 2);
                }
                v25.functor.bound_memfunc_ptr.obj_ptr = 0;
              }
            }
          }
          v22 = tween->px;
          v23 = tween->px->callback.vtable;
          if ( v23 )
          {
            if ( ((unsigned __int8)v23 & 1) == 0 )
            {
              v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL);
              if ( v24 )
                v24(&v22->callback.functor, &v22->callback.functor, 2);
            }
            v22->callback.vtable = 0;
          }
        }
      }
      else
      {
        v12 = RBX::GuiObject::TweenInterpolate(px->style, px->variance, v10, totalTime, &px->start, &px->end);
        if ( !*a4 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v25.functor, "call to empty boost::function");
          v25.functor.obj_ptr = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v25.functor);
        }
        (*(void (__fastcall **)(_QWORD *, RBX::GuiObject *, _QWORD, _QWORD))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(
          a4 + 1,
          obj,
          *(_QWORD *)&v12.x,
          *(_QWORD *)&v12.y);
      }
    }
  }
}


// Address: 0x179d260 | Name: _ZN3RBX9GuiObject16TweenInterpolateENS_9TweenInfo20TweenEasingDirectionENS1_16TweenEasingStyleEffRKNS_5UDim2ES6_
RBX::UDim __fastcall RBX::GuiObject::TweenInterpolate(
        RBX::TweenInfo::TweenEasingDirection style,
        RBX::TweenInfo::TweenEasingStyle variance,
        float elapsedTime,
        double totalTime,
        const RBX::UDim2 *startValue,
        const RBX::UDim2 *endValue)
{
  float v8; // xmm0_4
  float v9; // xmm2_4
  double v10; // xmm0_8
  float v11; // xmm2_4
  double v12; // xmm0_8
  RBX::UDim2 v13; // rax
  float v15; // xmm3_4
  float v16; // xmm0_4
  float v17; // xmm2_4
  double v18; // xmm0_8
  double v19; // xmm1_8
  float v20; // xmm2_4
  float v21; // xmm2_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm2_4
  double v26; // xmm0_8
  float v27; // xmm2_4
  double v28; // xmm0_8
  RBX::UDim v29; // rdx
  RBX::UDim v30; // rdx
  float v31; // xmm3_4
  float v32; // xmm2_4
  bool v33; // cc
  float v34; // xmm2_4
  float v35; // [rsp+Ch] [rbp-BCh]
  float v36; // [rsp+Ch] [rbp-BCh]
  float v37; // [rsp+Ch] [rbp-BCh]
  float v38; // [rsp+10h] [rbp-B8h]
  RBX::UDim2 v39; // [rsp+28h] [rbp-A0h] BYREF
  RBX::UDim2 v40; // [rsp+38h] [rbp-90h] BYREF
  float v41; // [rsp+4Ch] [rbp-7Ch]
  double v42; // [rsp+50h] [rbp-78h]
  double v43; // [rsp+58h] [rbp-70h]
  RBX::UDim2 v44; // [rsp+60h] [rbp-68h] BYREF
  RBX::UDim2 v; // [rsp+70h] [rbp-58h] BYREF
  RBX::UDim2 v46; // [rsp+88h] [rbp-40h] BYREF
  RBX::UDim2 v47; // [rsp+98h] [rbp-30h] BYREF
  RBX::UDim2 v48; // [rsp+A8h] [rbp-20h] BYREF

  switch ( variance )
  {
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_LINEAR:
      v39 = RBX::UDim2::operator-(endValue, startValue);
      v8 = elapsedTime / *(float *)&totalTime;
      goto LABEL_76;
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_SINE:
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT )
      {
        v16 = (float)(cosf((float)(elapsedTime * 3.1415927) / *(float *)&totalTime) + -1.0) * -0.5;
        goto LABEL_74;
      }
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT )
      {
        v16 = sinf((float)(elapsedTime / *(float *)&totalTime) * 1.5707964);
        goto LABEL_74;
      }
      if ( style )
        goto LABEL_35;
      *(float *)&totalTime = 1.0 - cosf((float)(elapsedTime / *(float *)&totalTime) * 1.5707964);
      v38 = *(float *)&totalTime;
      goto LABEL_75;
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_BACK:
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT )
      {
        v17 = elapsedTime / (float)(*(float *)&totalTime * 0.5);
        if ( v17 >= 1.0 )
        {
          v18 = ((float)(v17 + -2.0) * 3.594909572601318 + 0.2594909572601318)
              * (float)((float)(v17 + -2.0) * (float)(v17 + -2.0))
              + 2.0;
          v19 = 0.5;
        }
        else
        {
          v18 = 0.5 * v17 * v17;
          v19 = v17 * 3.594909572601318 + -2.594909572601318;
        }
        goto LABEL_58;
      }
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT )
      {
        v38 = (float)((float)((float)((float)((float)(elapsedTime / *(float *)&totalTime) + -1.0) * 2.70158) + 1.70158)
                    * (float)((float)((float)(elapsedTime / *(float *)&totalTime) + -1.0)
                            * (float)((float)(elapsedTime / *(float *)&totalTime) + -1.0)))
            + 1.0;
      }
      else
      {
        if ( style )
          goto LABEL_35;
        v38 = (float)((float)((float)(elapsedTime / *(float *)&totalTime) * 2.70158) + -1.70158)
            * (float)((float)(elapsedTime / *(float *)&totalTime) * (float)(elapsedTime / *(float *)&totalTime));
      }
      goto LABEL_75;
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUAD:
      if ( style != RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT )
      {
        if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT )
        {
          v16 = -(float)((float)((float)(elapsedTime / *(float *)&totalTime) + -2.0)
                       * (float)(elapsedTime / *(float *)&totalTime));
          goto LABEL_74;
        }
        if ( style )
          goto LABEL_35;
        v38 = (float)(elapsedTime / *(float *)&totalTime) * (float)(elapsedTime / *(float *)&totalTime);
        goto LABEL_75;
      }
      v20 = elapsedTime / (float)(*(float *)&totalTime * 0.5);
      if ( v20 >= 1.0 )
      {
        *(float *)&totalTime = v20 + -1.0;
        v38 = (float)((float)((float)(v20 + -3.0) * (float)(v20 + -1.0)) + -1.0) * -0.5;
        goto LABEL_75;
      }
      v18 = v20;
      v19 = 0.5 * v20;
LABEL_58:
      totalTime = v19 * v18;
      v16 = totalTime;
      goto LABEL_74;
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUART:
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT )
      {
        v21 = elapsedTime / (float)(*(float *)&totalTime * 0.5);
        LODWORD(totalTime) = 0;
        if ( v21 >= 1.0 )
          v10 = (pow((float)(v21 + -2.0), 4.0) + -2.0) * -0.5;
        else
          v10 = pow(v21, 4.0) * 0.5;
      }
      else
      {
        if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT )
        {
          v22 = (float)(elapsedTime / *(float *)&totalTime) + -1.0;
          LODWORD(totalTime) = 0;
          v23 = pow(v22, 4.0) + -1.0;
          v8 = -v23;
          goto LABEL_62;
        }
        if ( style )
        {
          v8 = 1.0;
          goto LABEL_62;
        }
        v9 = elapsedTime / *(float *)&totalTime;
        LODWORD(totalTime) = 0;
        v10 = pow(v9, 4.0);
      }
      v8 = v10;
LABEL_62:
      v39 = RBX::UDim2::operator-(endValue, startValue);
      goto LABEL_76;
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUINT:
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT )
      {
        v24 = elapsedTime / (float)(*(float *)&totalTime * 0.5);
        LODWORD(totalTime) = 0;
        if ( v24 >= 1.0 )
          v12 = (pow((float)(v24 + -2.0), 5.0) + 2.0) * 0.5;
        else
          v12 = pow(v24, 5.0) * 0.5;
      }
      else
      {
        if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT )
        {
          v25 = (float)(elapsedTime / *(float *)&totalTime) + -1.0;
          LODWORD(totalTime) = 0;
          v26 = pow(v25, 5.0);
          goto LABEL_51;
        }
        if ( style )
          goto LABEL_35;
        v11 = elapsedTime / *(float *)&totalTime;
        LODWORD(totalTime) = 0;
        v12 = pow(v11, 5.0);
      }
      goto LABEL_73;
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_BOUNCE:
      switch ( style )
      {
        case RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT:
          v27 = elapsedTime + elapsedTime;
          if ( *(float *)&totalTime * 0.5 > elapsedTime )
          {
            v44 = 0;
            v = RBX::UDim2::operator-(endValue, startValue);
            v39 = RBX::GuiObject::TweenInterpolate(
                    RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN,
                    RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_BOUNCE,
                    v27,
                    *(float *)&totalTime,
                    &v44,
                    &v);
            v8 = 0.5;
            goto LABEL_76;
          }
          v = 0;
          v46 = RBX::UDim2::operator-(endValue, startValue);
          v44 = RBX::GuiObject::TweenInterpolate(
                  RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT,
                  RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_BOUNCE,
                  v27 - *(float *)&totalTime,
                  *(float *)&totalTime,
                  &v,
                  &v46);
          v39.x = (RBX::UDim)RBX::UDim2::operator*(&v44, 0.5, *(float *)&totalTime);
          v39.y = v29;
          v47 = RBX::UDim2::operator-(endValue, startValue);
          v48.x = (RBX::UDim)RBX::UDim2::operator*(&v47, 0.5, *(float *)&totalTime);
          v48.y = v30;
          v13 = RBX::UDim2::operator+(&v39, &v48);
          goto LABEL_77;
        case RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT:
          v28 = (float)(elapsedTime / *(float *)&totalTime);
          LODWORD(totalTime) = 1952257862;
          if ( v28 >= 0.3636363636363636 )
          {
            LODWORD(totalTime) = 1952257862;
            if ( v28 >= 0.7272727272727273 )
            {
              LODWORD(totalTime) = -780903145;
              if ( v28 >= 0.9090909090909091 )
                v12 = (v28 + -0.9545454545454546) * (v28 + -0.9545454545454546) * 7.5625 + 0.984375;
              else
                v12 = (v28 + -0.8181818181818182) * (v28 + -0.8181818181818182) * 7.5625 + 0.9375;
            }
            else
            {
              v12 = (v28 + -0.5454545454545454) * (v28 + -0.5454545454545454) * 7.5625 + 0.75;
            }
          }
          else
          {
            v12 = v28 * v28 * 7.5625;
          }
          goto LABEL_73;
        case RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN:
          v39 = RBX::UDim2::operator-(endValue, startValue);
          v = 0;
          v46 = RBX::UDim2::operator-(endValue, startValue);
          v44 = RBX::GuiObject::TweenInterpolate(
                  RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT,
                  RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_BOUNCE,
                  *(float *)&totalTime - elapsedTime,
                  *(float *)&totalTime,
                  &v,
                  &v46);
          v13 = RBX::UDim2::operator-(&v39, &v44);
          goto LABEL_77;
      }
      return 0;
    case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_ELASTIC:
      if ( elapsedTime == 0.0 )
        return startValue->x;
      v15 = elapsedTime / *(float *)&totalTime;
      if ( (float)(elapsedTime / *(float *)&totalTime) >= 1.0 )
        return endValue->x;
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT )
      {
        v31 = *(float *)&totalTime * 0.45;
        v32 = elapsedTime / (float)(0.5 * *(float *)&totalTime);
        *(float *)&v43 = v31;
        v41 = 0.25 * v31;
        v33 = v32 >= 1.0;
        v34 = v32 + -1.0;
        v37 = *(float *)&totalTime;
        if ( !v33 )
        {
          v42 = exp2((float)(10.0 * v34)) * -0.5;
          totalTime = *(float *)&v43;
          v12 = sin((float)((float)(v37 * v34) - v41) * 6.283185307179586 / *(float *)&v43) * v42;
          goto LABEL_73;
        }
        v42 = exp2((float)(-10.0 * v34)) * 0.5;
        totalTime = *(float *)&v43;
        v26 = sin((float)((float)(v37 * v34) - v41) * 6.283185307179586 / *(float *)&v43) * v42;
LABEL_51:
        v12 = v26 + 1.0;
        goto LABEL_73;
      }
      if ( style == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT )
      {
        v41 = 0.30000001 * *(float *)&totalTime;
        *(float *)&v42 = -0.25 * (float)(0.30000001 * *(float *)&totalTime);
        v36 = *(float *)&totalTime;
        v43 = exp2((float)(-10.0 * v15));
        totalTime = v41;
        v26 = sin((float)((float)(v15 * v36) + *(float *)&v42) * 6.283185307179586 / v41) * v43;
        goto LABEL_51;
      }
      if ( style )
      {
LABEL_35:
        v16 = 1.0;
        goto LABEL_74;
      }
      v41 = 0.30000001 * *(float *)&totalTime;
      *(float *)&v42 = -0.25 * (float)(0.30000001 * *(float *)&totalTime);
      v35 = *(float *)&totalTime;
      v43 = exp2((float)(10.0 * (float)(v15 + -1.0)));
      totalTime = v41;
      v12 = sin((float)((float)((float)(v15 + -1.0) * v35) + *(float *)&v42) * -6.283185307179586 / v41) * v43;
LABEL_73:
      v16 = v12;
LABEL_74:
      v38 = v16;
LABEL_75:
      v39 = RBX::UDim2::operator-(endValue, startValue);
      v8 = v38;
LABEL_76:
      v13.x = (RBX::UDim)RBX::UDim2::operator*(&v39, v8, *(float *)&totalTime);
LABEL_77:
      v40 = v13;
      return (RBX::UDim)*(_OWORD *)&RBX::UDim2::operator+(&v40, startValue).x;
    default:
      return 0;
  }
}


// Address: 0x179dcb0 | Name: _ZN3RBX9GuiObject18tweenPositionDelayENS_5UDim2ES1_fNS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbN5boost8functionIFvNS2_11TweenStatusEEEE
__int64 __fastcall RBX::GuiObject::tweenPositionDelay(
        RBX::GuiObject *this,
        RBX::UDim2 startPosition,
        RBX::UDim2 endPosition,
        float time,
        RBX::TweenInfo::TweenEasingDirection style,
        float delayTime,
        RBX::TweenInfo::TweenEasingStyle variance,
        bool overwrite,
        boost::function<void (RBX::TweenInfo::TweenStatus)> callback)
{
  RBX::TweenInfo::TweenEasingDirection v9; // r13d
  RBX::UDim y; // r15
  RBX::Instance *parent; // rax
  RBX::GuiObject *v13; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v16; // cc
  RBX::TweenService *v17; // rax
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rcx
  RBX::TweenService *v19; // rbp
  unsigned int v20; // eax
  unsigned int v21; // ebx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (RBX::TweenInfo::TweenStatus)> v24; // [rsp-10h] [rbp-88h] BYREF
  __int128 v25; // [rsp+10h] [rbp-68h] BYREF
  void (*v26)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+20h] [rbp-58h]
  RBX::GuiObject *v27; // [rsp+28h] [rbp-50h]
  RBX::UDim2 startPositiona; // [rsp+30h] [rbp-48h]
  RBX::UDim2 endPositiona; // [rsp+40h] [rbp-38h]
  RBX::UDim2 v30; // 0:rcx.8,8:r8.8

  v9 = style;
  *((_QWORD *)&v24.functor.data + 1) = __PAIR64__(LODWORD(delayTime), LODWORD(time));
  y = endPosition.y;
  endPositiona.x = endPosition.x;
  startPositiona = startPosition;
  v27 = this;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v13 = (RBX::GuiObject *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v13 = this;
    }
    descriptor = v13->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v16 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
    v9 = style;
    v17 = 0;
    if ( v16 )
      v17 = RBX::ServiceProvider::create<RBX::TweenService>((const RBX::ServiceProvider *)v13);
  }
  else
  {
    v17 = 0;
  }
  v24.functor.bound_memfunc_ptr.obj_ptr = 0;
  manager = callback.vtable->manager;
  if ( callback.vtable->manager )
  {
    v24.functor.bound_memfunc_ptr.obj_ptr = callback.vtable->manager;
    if ( ((unsigned __int8)manager & 1) != 0 )
    {
      v26 = callback.vtable[3].manager;
      v25 = *(_OWORD *)&callback.vtable[1].manager;
    }
    else
    {
      v19 = v17;
      (*(void (__fastcall **)(boost::detail::function::vtable_base *, __int128 *, _QWORD))((unsigned __int64)manager
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        callback.vtable + 1,
        &v25,
        0);
      v17 = v19;
    }
  }
  v30.x = endPositiona.x;
  v30.y = y;
  v24.functor.obj_ptr = v17;
  v24.vtable = (boost::detail::function::vtable_base *)(&v24.functor.data + 16);
  LOBYTE(v20) = RBX::GuiObject::tweenPositionDelay(
                  v27,
                  startPositiona,
                  v30,
                  *((float *)&v24.functor.data + 2),
                  v9,
                  variance,
                  *((float *)&v24.functor.data + 3),
                  overwrite,
                  v24,
                  (RBX::TweenService *)v25);
  v21 = v20;
  if ( v24.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v24.functor.data + 16) & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v24.functor.bound_memfunc_ptr.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v25, &v25, 2);
    }
    v24.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  return v21;
}


// Address: 0x179de80 | Name: _ZN3RBXL25InvokeTweenStatusCallbackEN5boost8weak_ptrINS_9GuiObjectEEENS_3Lua15WeakFunctionRefENS_9TweenInfo11TweenStatusE
void __fastcall RBX::InvokeTweenStatusCallback(
        boost::weak_ptr<RBX::GuiObject> weakThis,
        RBX::TweenInfo::TweenStatus tweenStatus)
{
  RBX::Lua::detail::LiveThreadRef *v2; // r14
  volatile signed __int32 *px; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int (**v7)(void); // rbp
  int (*i)(void); // rax
  int (*v9)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v11; // r12
  char *v12; // rbp
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *v14; // rbp
  char *v15; // r15
  char *v16; // rbp
  __int64 v17; // rax
  void *v18; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  void *v20; // [rsp+10h] [rbp-C8h]
  __int128 v21; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v23; // [rsp+A0h] [rbp-38h]

  v23 = __readfsqword(0x28u);
  v2 = (RBX::Lua::detail::LiveThreadRef *)weakThis.pn.pi_[2]._vptr$sp_counted_base;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v2 )
  {
    _InterlockedAdd(&v2->refs.v, 1u);
    if ( v2->L )
    {
      px = (volatile signed __int32 *)weakThis.px->weak_this_.px;
      if ( px )
      {
        v5 = *((_DWORD *)px + 2);
        while ( v5 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange(px + 2, v5 + 1, v5);
          if ( v6 == v5 )
          {
            v7 = weakThis.px->_vptr$EventSource;
            if ( weakThis.px->_vptr$EventSource )
            {
              for ( i = v7[11]; i; i = (int (*)(void))*((_QWORD *)i + 11) )
                v7 = (int (**)(void))i;
              v9 = v7[3];
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( v7 )
              {
                if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                {
                  v11 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v7);
                  if ( v11 )
                  {
                    *(_OWORD *)ptr = 0;
                    v20 = 0;
                    __x._type = RBX::Reflection::Type::getSingleton<RBX::TweenInfo::TweenStatus>();
                    __x.value.holder = 0;
                    *(_DWORD *)__x.value.data = tweenStatus;
                    if ( !(_BYTE)byte_2A437A8 && __cxa_guard_acquire(&byte_2A437A8) )
                    {
                      xmmword_2A43790 = (__int128)_mm_unpacklo_epi64(
                                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::construct_func,
                                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::moveConstruct_func);
                      qword_2A437A0 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::destruct_func;
                      __cxa_guard_release(&byte_2A437A8);
                    }
                    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A43790;
                    v12 = (char *)ptr[1];
                    if ( ptr[1] >= v20 )
                    {
                      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
                        (std::vector<RBX::Reflection::Variant> *)ptr,
                        &__x);
                      if ( __x.value.holder )
                        __x.value.holder->destruct(__x.value.data);
                    }
                    else
                    {
                      *(_QWORD *)ptr[1] = __x._type;
                      *((_QWORD *)v12 + 1) = 0;
                      if ( __x.value.holder )
                      {
                        __x.value.holder->moveConstruct(__x.value.data, v12 + 16);
                        holder = __x.value.holder;
                      }
                      else
                      {
                        holder = 0;
                      }
                      *((_QWORD *)v12 + 1) = holder;
                      if ( __x.value.holder )
                      {
                        __x.value.holder->destruct(__x.value.data);
                        __x.value.holder = 0;
                      }
                      __x._type = RBX::Reflection::Type::getSingleton<void>();
                      if ( __x.value.holder )
                      {
                        __x.value.holder->destruct(__x.value.data);
                        __x.value.holder = 0;
                      }
                      ptr[1] = (char *)ptr[1] + 112;
                    }
                    RBX::ScriptContext::callInNewThread(
                      &v21,
                      v11,
                      (RBX::Lua::WeakFunctionRef *)weakThis.pn.pi_,
                      (const RBX::Reflection::Tuple *)ptr);
                    v14 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
                    if ( *((_QWORD *)&v21 + 1) )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL), 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                        if ( !_InterlockedSub(v14 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                      }
                    }
                    v15 = (char *)ptr[0];
                    if ( ptr[0] )
                    {
                      v16 = (char *)ptr[1];
                      if ( ptr[1] == ptr[0] )
                      {
                        v18 = ptr[0];
                      }
                      else
                      {
                        do
                        {
                          v17 = *((_QWORD *)v16 - 13);
                          if ( v17 )
                            (*(void (__fastcall **)(char *))(v17 + 16))(v16 - 96);
                          v16 -= 112;
                        }
                        while ( v15 != v16 );
                        v18 = ptr[0];
                      }
                      ptr[1] = v15;
                      operator delete(v18);
                    }
                  }
                }
              }
            }
            if ( !_InterlockedSub(px + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
              if ( !_InterlockedSub(px + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
            }
            break;
          }
        }
      }
    }
    if ( !_InterlockedSub(&v2->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
      operator delete(v2);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x179e2e0 | Name: _ZN3RBX9GuiObject13tweenPositionENS_5UDim2ENS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbb
__int64 __fastcall RBX::GuiObject::tweenPosition(
        RBX::GuiObject *this,
        RBX::UDim2 endPosition,
        RBX::TweenInfo::TweenEasingDirection style,
        __int64 variance,
        int overwrite,
        float a6,
        float time,
        char a8)
{
  RBX::Instance *parent; // rax
  RBX::GuiObject *v9; // rbp
  RBX::TweenService *v10; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UDim x; // r15
  RBX::UDim y; // r12
  boost::weak_ptr<RBX::GuiObject> v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v20; // rdi
  boost::weak_ptr<RBX::GuiObject> v21; // rdx
  boost::arg<1> v22; // r8
  unsigned int v23; // eax
  void (__fastcall *v24)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v25; // rdi
  _BYTE v27[96]; // [rsp-10h] [rbp-1D8h] BYREF
  _BYTE callback_8[24]; // [rsp+50h] [rbp-178h] BYREF
  boost::weak_ptr<RBX::GuiObject> v29; // [rsp+68h] [rbp-160h] BYREF
  boost::weak_ptr<RBX::GuiObject> a1; // [rsp+78h] [rbp-150h] BYREF
  RBX::Lua::WeakFunctionRef v31; // [rsp+88h] [rbp-140h] BYREF
  RBX::Lua::WeakFunctionRef v32; // [rsp+C0h] [rbp-108h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > v33; // [rsp+F8h] [rbp-D0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef> > > v34; // [rsp+148h] [rbp-80h] BYREF
  RBX::UDim2 v35; // 0:rsi.8,8:rdx.8
  RBX::UDim2 v36; // 0:rsi.8,8:rdx.8

  *(_DWORD *)&v27[20] = overwrite;
  *(float *)&v27[28] = a6;
  *(_QWORD *)&v27[48] = variance;
  *(_DWORD *)&v27[24] = style;
  *(RBX::UDim2 *)&v27[32] = endPosition;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v9 = (RBX::GuiObject *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v9 = this;
    }
    descriptor = v9->descriptor;
    v10 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v10 = RBX::ServiceProvider::create<RBX::TweenService>((const RBX::ServiceProvider *)v9);
  }
  else
  {
    v10 = 0;
  }
  x = this->position.x;
  y = this->position.y;
  if ( a8 )
  {
    RBX::weak_from<RBX::GuiObject>(this);
    v32.refs.v = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    memset(&v32.previous, 0, 36);
    v32._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
    v15.pn.pi_ = (boost::detail::sp_counted_base *)&v32;
    v15.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&a1;
    boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef>(
      &v34,
      RBX::InvokeRemoveOnTweenEnd,
      v15,
      *(RBX::Lua::WeakFunctionRef *)&v27[16]);
    boost::function<void ()(RBX::TweenInfo::TweenStatus)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>>>>(
      (boost::function<void (RBX::TweenInfo::TweenStatus)> *)&v27[88],
      *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef> > > *)&v27[16],
      (boost::enable_if_c<true,int>::type)&v34);
    v35.x = x;
    v35.y = y;
    *(_QWORD *)&v27[8] = v10;
    *(_QWORD *)v27 = &v27[88];
    LOBYTE(v16) = RBX::GuiObject::tweenPositionDelay(
                    this,
                    v35,
                    *(RBX::UDim2 *)&v27[32],
                    *(float *)&v27[28],
                    *(RBX::TweenInfo::TweenEasingDirection *)&v27[24],
                    *(RBX::TweenInfo::TweenEasingStyle *)&v27[48],
                    0.0,
                    v27[20],
                    *(boost::function<void (RBX::TweenInfo::TweenStatus)> *)v27,
                    *(RBX::TweenService **)&v27[32]);
    v17 = v16;
    if ( *(_QWORD *)&v27[88] )
    {
      if ( (v27[88] & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v27[88] & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(callback_8, callback_8, 2);
      }
      *(_QWORD *)&v27[88] = 0;
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v34.l_.a2_.t_);
    pi = v34.l_.a1_.t_.pn.pi_;
    if ( v34.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v34.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v32);
    v20 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
LABEL_31:
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
  }
  else
  {
    RBX::weak_from<RBX::GuiObject>(this);
    v31.refs.v = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    memset(&v31.previous, 0, 36);
    v31._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
    v21.pn.pi_ = (boost::detail::sp_counted_base *)&v31;
    v21.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&v29;
    boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,boost::arg<1>>(
      &v33,
      (void (*)(boost::weak_ptr<RBX::GuiObject>, RBX::Lua::WeakFunctionRef, RBX::TweenInfo::TweenStatus))RBX::InvokeTweenStatusCallback,
      v21,
      *(RBX::Lua::WeakFunctionRef *)&v27[16],
      v22);
    boost::function<void ()(RBX::TweenInfo::TweenStatus)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>>>>(
      (boost::function<void (RBX::TweenInfo::TweenStatus)> *)&v27[56],
      *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > *)&v27[16],
      (boost::enable_if_c<true,int>::type)&v33);
    v36.x = x;
    v36.y = y;
    *(_QWORD *)&v27[8] = v10;
    *(_QWORD *)v27 = &v27[56];
    LOBYTE(v23) = RBX::GuiObject::tweenPositionDelay(
                    this,
                    v36,
                    *(RBX::UDim2 *)&v27[32],
                    *(float *)&v27[28],
                    *(RBX::TweenInfo::TweenEasingDirection *)&v27[24],
                    *(RBX::TweenInfo::TweenEasingStyle *)&v27[48],
                    0.0,
                    v27[20],
                    *(boost::function<void (RBX::TweenInfo::TweenStatus)> *)v27,
                    *(RBX::TweenService **)&v27[32]);
    v17 = v23;
    if ( *(_QWORD *)&v27[56] )
    {
      if ( (v27[56] & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v27[56] & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v27[64], &v27[64], 2);
      }
      *(_QWORD *)&v27[56] = 0;
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v33.l_.a2_.t_);
    v25 = v33.l_.a1_.t_.pn.pi_;
    if ( v33.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v33.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v31);
    v20 = v29.pn.pi_;
    if ( v29.pn.pi_ && !_InterlockedSub(&v29.pn.pi_->weak_count_, 1u) )
      goto LABEL_31;
  }
  return v17;
}


// Address: 0x179e7c0 | Name: _ZN3RBX9GuiObject18tweenPositionDelayENS_5UDim2ES1_fNS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbN5boost8functionIFvNS2_11TweenStatusEEEEPNS_12TweenServiceE
char __fastcall RBX::GuiObject::tweenPositionDelay(
        RBX::GuiObject *this,
        RBX::UDim2 startPosition,
        RBX::UDim2 endPosition,
        float time,
        RBX::TweenInfo::TweenEasingDirection style,
        float delayTime,
        RBX::TweenInfo::TweenEasingStyle variance,
        bool overwrite,
        boost::function<void (RBX::TweenInfo::TweenStatus)> callback)
{
  RBX::UDim y; // rbp
  RBX::UDim x; // rbx
  RBX::GuiObject::Tweens *px; // r12
  RBX::GuiObject::Tween *v14; // rdi
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v16)(boost::function1<void,RBX::TweenInfo::TweenStatus>::dummy *); // rcx
  RBX::GuiObject::Tweens *v17; // rax
  boost::weak_ptr<RBX::GuiObject> v18; // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  RBX::GuiObject::Tween *v22; // rbp
  boost::detail::function::vtable_base *v23; // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::GuiObject::Tween *v25; // rax
  RBX::GuiObject::Tween *v26; // rbp
  boost::detail::function::vtable_base *v27; // rax
  void (__fastcall *v28)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::runtime_error *exception; // rbp
  _BYTE v30[40]; // [rsp+0h] [rbp-88h] BYREF
  void *obj_ptr; // [rsp+28h] [rbp-60h]
  RBX::UDim v32; // [rsp+30h] [rbp-58h]
  RBX::UDim2 v33; // [rsp+38h] [rbp-50h]
  boost::weak_ptr<RBX::GuiObject> guiObject; // [rsp+48h] [rbp-40h] BYREF

  *(float *)&v30[12] = delayTime;
  *(float *)&v30[8] = time;
  v33 = startPosition;
  if ( !callback.functor.obj_ptr )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can only tween objects in the workspace");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  y = endPosition.y;
  x = endPosition.x;
  if ( !this->tweens.px )
  {
    v17 = (RBX::GuiObject::Tweens *)operator new(0x10u);
    *v17 = 0;
    this->tweens.px = v17;
    v18 = RBX::weak_from<RBX::GuiObject>(this);
    RBX::TweenService::addTweeningObject(
      (RBX::TweenService *)callback.functor.obj_ptr,
      (boost::weak_ptr<RBX::GuiObject>)__PAIR128__((unsigned __int64)v18.pn.pi_, &guiObject));
    pi = guiObject.pn.pi_;
    if ( guiObject.pn.pi_ )
    {
      if ( !_InterlockedSub(&guiObject.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v32 = y;
  px = this->tweens.px;
  v14 = px->positionTween.px;
  if ( v14 )
  {
    if ( !overwrite )
      return 0;
    vtable = v14->callback.vtable;
    v16 = boost::function1<void,RBX::TweenInfo::TweenStatus>::dummy::nonnull;
    if ( !vtable )
      v16 = 0;
    if ( v16 )
    {
      *(_QWORD *)&v30[16] = 0;
      if ( vtable )
      {
        *(_QWORD *)&v30[16] = vtable;
        if ( ((unsigned __int8)vtable & 1) != 0 )
        {
          obj_ptr = v14->callback.functor.bound_memfunc_ptr.obj_ptr;
          *(_OWORD *)&v30[24] = *(_OWORD *)&v14->callback.functor.obj_ptr;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)vtable
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            &v14->callback.functor,
            &v30[24],
            0);
        }
      }
      RBX::TweenService::addTweenCallback(
        (RBX::TweenService *)callback.functor.obj_ptr,
        *(boost::function<void (RBX::TweenInfo::TweenStatus)>_0 *)v30,
        (RBX::TweenInfo::TweenStatus)&v30[16]);
      if ( *(_QWORD *)&v30[16] )
      {
        if ( (v30[16] & 1) == 0 )
        {
          v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v30[16] & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(&v30[24], &v30[24], 2);
        }
        *(_QWORD *)&v30[16] = 0;
      }
    }
    px = this->tweens.px;
    v22 = px->positionTween.px;
    px->positionTween.px = 0;
    if ( v22 )
    {
      v23 = v22->callback.vtable;
      if ( v23 )
      {
        if ( ((unsigned __int8)v23 & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&v22->callback.functor, &v22->callback.functor, 2);
        }
      }
      operator delete(v22);
      px = this->tweens.px;
    }
  }
  v25 = (RBX::GuiObject::Tween *)operator new(0x58u);
  v25->start = v33;
  v25->end.x = x;
  v25->end.y = v32;
  v25->elapsedTime = 0.0;
  v25->totalTime = *(float *)&v30[8];
  v25->style = style;
  v25->variance = variance;
  v25->delayTime = *(float *)&v30[12];
  v25->callback.vtable = 0;
  v26 = px->positionTween.px;
  px->positionTween.px = v25;
  if ( v26 )
  {
    v27 = v26->callback.vtable;
    if ( v27 && ((unsigned __int8)v27 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v26->callback.functor, &v26->callback.functor, 2);
    }
    operator delete(v26);
    px = this->tweens.px;
  }
  boost::function<void ()(RBX::TweenInfo::TweenStatus)>::operator=(
    &px->positionTween.px->callback,
    (const boost::function<void (RBX::TweenInfo::TweenStatus)>::self_type *)callback.vtable);
  return 1;
}


// Address: 0x179eb30 | Name: _ZN3RBXL22InvokeRemoveOnTweenEndEN5boost8weak_ptrINS_9GuiObjectEEENS_3Lua15WeakFunctionRefE
void __fastcall RBX::InvokeRemoveOnTweenEnd(boost::weak_ptr<RBX::GuiObject> weakThis)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int (**v4)(void); // rdi

  px = (volatile signed __int32 *)weakThis.px->weak_this_.px;
  if ( px )
  {
    v2 = *((_DWORD *)px + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(px + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = weakThis.px->_vptr$EventSource;
        if ( v4 )
        {
          weakThis.pn.pi_ = 0;
          RBX::Instance::setParentInternal((RBX::Instance *)v4, 0, 0);
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
            px,
            weakThis.pn.pi_);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x179ebd0 | Name: _ZN3RBX9GuiObject13tweenPositionENS_5UDim2ENS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbbPNS_12TweenServiceE
__int64 __fastcall RBX::GuiObject::tweenPosition(
        RBX::GuiObject *this,
        RBX::UDim2 endPosition,
        RBX::TweenInfo::TweenEasingDirection style,
        RBX::TweenInfo::TweenEasingStyle variance,
        float time,
        bool overwrite,
        bool removeOnCallback,
        RBX::TweenService *tweenService)
{
  RBX::UDim x; // r13
  RBX::UDim y; // r14
  boost::weak_ptr<RBX::GuiObject> v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ebx
  void (__fastcall *v15)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v17; // rdi
  boost::weak_ptr<RBX::GuiObject> v18; // rdx
  boost::arg<1> v19; // r8
  unsigned int v20; // eax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v22; // rdi
  _BYTE v24[96]; // [rsp-10h] [rbp-1D8h] BYREF
  _BYTE callback_8[24]; // [rsp+50h] [rbp-178h] BYREF
  boost::weak_ptr<RBX::GuiObject> v26; // [rsp+68h] [rbp-160h] BYREF
  boost::weak_ptr<RBX::GuiObject> a1; // [rsp+78h] [rbp-150h] BYREF
  RBX::Lua::WeakFunctionRef v28; // [rsp+88h] [rbp-140h] BYREF
  RBX::Lua::WeakFunctionRef v29; // [rsp+C0h] [rbp-108h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > v30; // [rsp+F8h] [rbp-D0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef> > > v31; // [rsp+148h] [rbp-80h] BYREF
  RBX::UDim2 v32; // 0:rsi.8,8:rdx.8
  RBX::UDim2 v33; // 0:rsi.8,8:rdx.8

  *(float *)&v24[28] = time;
  *(_DWORD *)&v24[24] = style;
  *(RBX::UDim2 *)&v24[32] = endPosition;
  x = this->position.x;
  y = this->position.y;
  if ( removeOnCallback )
  {
    RBX::weak_from<RBX::GuiObject>(this);
    v29.refs.v = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    memset(&v29.previous, 0, 36);
    v29._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
    v12.pn.pi_ = (boost::detail::sp_counted_base *)&v29;
    v12.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&a1;
    boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef>(
      &v31,
      (void (*)(boost::weak_ptr<RBX::GuiObject>, RBX::Lua::WeakFunctionRef))RBX::InvokeRemoveOnTweenEnd,
      v12,
      *(RBX::Lua::WeakFunctionRef *)&v24[16]);
    boost::function<void ()(RBX::TweenInfo::TweenStatus)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>>>>(
      (boost::function<void (RBX::TweenInfo::TweenStatus)> *)&v24[88],
      *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef> > > *)&v24[16],
      (boost::enable_if_c<true,int>::type)&v31);
    v32.x = x;
    v32.y = y;
    *(_QWORD *)&v24[8] = tweenService;
    *(_QWORD *)v24 = &v24[88];
    LOBYTE(v13) = RBX::GuiObject::tweenPositionDelay(
                    this,
                    v32,
                    *(RBX::UDim2 *)&v24[32],
                    *(float *)&v24[28],
                    *(RBX::TweenInfo::TweenEasingDirection *)&v24[24],
                    0.0,
                    variance,
                    overwrite,
                    *(boost::function<void (RBX::TweenInfo::TweenStatus)> *)v24);
    v14 = v13;
    if ( *(_QWORD *)&v24[88] )
    {
      if ( (v24[88] & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v24[88] & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(callback_8, callback_8, 2);
      }
      *(_QWORD *)&v24[88] = 0;
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v31.l_.a2_.t_);
    pi = v31.l_.a1_.t_.pn.pi_;
    if ( v31.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v31.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v29);
    v17 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
LABEL_23:
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
  }
  else
  {
    *(_QWORD *)&v24[48] = (unsigned int)variance;
    RBX::weak_from<RBX::GuiObject>(this);
    v28.refs.v = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    memset(&v28.previous, 0, 36);
    v28._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
    v18.pn.pi_ = (boost::detail::sp_counted_base *)&v28;
    v18.px = (boost::weak_ptr<RBX::GuiObject>::element_type *)&v26;
    boost::bind<void,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus,boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,boost::arg<1>>(
      &v30,
      (void (*)(boost::weak_ptr<RBX::GuiObject>, RBX::Lua::WeakFunctionRef, RBX::TweenInfo::TweenStatus))RBX::InvokeTweenStatusCallback,
      v18,
      *(RBX::Lua::WeakFunctionRef *)&v24[16],
      v19);
    boost::function<void ()(RBX::TweenInfo::TweenStatus)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject>>,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>>>>(
      (boost::function<void (RBX::TweenInfo::TweenStatus)> *)&v24[56],
      *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::GuiObject>,RBX::Lua::WeakFunctionRef,RBX::TweenInfo::TweenStatus),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::GuiObject> >,boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1> > > *)&v24[16],
      (boost::enable_if_c<true,int>::type)&v30);
    v33.x = x;
    v33.y = y;
    *(_QWORD *)&v24[8] = tweenService;
    *(_QWORD *)v24 = &v24[56];
    LOBYTE(v20) = RBX::GuiObject::tweenPositionDelay(
                    this,
                    v33,
                    *(RBX::UDim2 *)&v24[32],
                    *(float *)&v24[28],
                    *(RBX::TweenInfo::TweenEasingDirection *)&v24[24],
                    0.0,
                    *(RBX::TweenInfo::TweenEasingStyle *)&v24[48],
                    overwrite,
                    *(boost::function<void (RBX::TweenInfo::TweenStatus)> *)v24);
    v14 = v20;
    if ( *(_QWORD *)&v24[56] )
    {
      if ( (v24[56] & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v24[56] & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v24[64], &v24[64], 2);
      }
      *(_QWORD *)&v24[56] = 0;
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v30.l_.a2_.t_);
    v22 = v30.l_.a1_.t_.pn.pi_;
    if ( v30.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v30.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v28);
    v17 = v26.pn.pi_;
    if ( v26.pn.pi_ && !_InterlockedSub(&v26.pn.pi_->weak_count_, 1u) )
      goto LABEL_23;
  }
  return v14;
}


// Address: 0x179f050 | Name: _ZN3RBX9GuiObject14tweenSizeDelayENS_5UDim2ES1_fNS_9TweenInfo20TweenEasingDirectionENS2_16TweenEasingStyleEfbN5boost8functionIFvNS2_11TweenStatusEEEE
char __fastcall RBX::GuiObject::tweenSizeDelay(
        RBX::GuiObject *this,
        RBX::UDim2 startSize,
        RBX::UDim2 endSize,
        float time,
        RBX::TweenInfo::TweenEasingDirection style,
        float delayTime,
        RBX::TweenInfo::TweenEasingStyle variance,
        bool overwrite,
        boost::function<void (RBX::TweenInfo::TweenStatus)> callback)
{
  RBX::UDim y; // r15
  RBX::Instance *parent; // rax
  RBX::GuiObject *v13; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TweenService *v16; // rax
  RBX::TweenService *v17; // r14
  RBX::GuiObject::Tweens *px; // r12
  RBX::GuiObject::Tween *v19; // rdi
  unsigned __int64 vtable; // rax
  void (__fastcall *v21)(boost::function1<void,RBX::TweenInfo::TweenStatus>::dummy *); // rcx
  RBX::GuiObject::Tweens *v22; // rax
  boost::weak_ptr<RBX::GuiObject> v23; // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  RBX::GuiObject::Tween *v27; // rbp
  boost::detail::function::vtable_base *v28; // rax
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v30; // rbp
  char *v31; // rax
  RBX::GuiObject::Tween *v32; // rbp
  boost::detail::function::vtable_base *v33; // rax
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::runtime_error *exception; // rbp
  boost::function<void (RBX::TweenInfo::TweenStatus)>_0 tweenCallbackFunc; // [rsp+0h] [rbp-88h] BYREF
  __int128 v37; // [rsp+20h] [rbp-68h] BYREF
  void *obj_ptr; // [rsp+30h] [rbp-58h]
  RBX::UDim2 v39; // [rsp+38h] [rbp-50h]
  boost::weak_ptr<RBX::GuiObject> guiObject; // [rsp+48h] [rbp-40h] BYREF

  *((_QWORD *)&tweenCallbackFunc.functor.data + 1) = __PAIR64__(LODWORD(delayTime), LODWORD(time));
  tweenCallbackFunc.vtable = (boost::detail::function::vtable_base *)endSize.x;
  v39 = startSize;
  if ( !this )
    goto LABEL_40;
  y = endSize.y;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v13 = (RBX::GuiObject *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v13 = this;
  }
  descriptor = v13->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (v16 = RBX::ServiceProvider::create<RBX::TweenService>((const RBX::ServiceProvider *)v13)) == 0 )
  {
LABEL_40:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can only tween objects in the workspace");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v17 = v16;
  if ( !this->tweens.px )
  {
    v22 = (RBX::GuiObject::Tweens *)operator new(0x10u);
    *v22 = 0;
    this->tweens.px = v22;
    v23 = RBX::weak_from<RBX::GuiObject>(this);
    RBX::TweenService::addTweeningObject(
      v17,
      (boost::weak_ptr<RBX::GuiObject>)__PAIR128__((unsigned __int64)v23.pn.pi_, &guiObject));
    pi = guiObject.pn.pi_;
    if ( guiObject.pn.pi_ )
    {
      if ( !_InterlockedSub(&guiObject.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  HIDWORD(tweenCallbackFunc.functor.bound_memfunc_ptr.memfunc_ptr) = style;
  px = this->tweens.px;
  v19 = px->sizeTween.px;
  if ( px->sizeTween.px )
  {
    if ( !overwrite )
      return 0;
    vtable = (unsigned __int64)v19->callback.vtable;
    v21 = boost::function1<void,RBX::TweenInfo::TweenStatus>::dummy::nonnull;
    if ( !vtable )
      v21 = 0;
    if ( v21 )
    {
      tweenCallbackFunc.functor.bound_memfunc_ptr.obj_ptr = 0;
      if ( vtable )
      {
        tweenCallbackFunc.functor.bound_memfunc_ptr.obj_ptr = (void *)vtable;
        if ( (vtable & 1) != 0 )
        {
          obj_ptr = v19->callback.functor.bound_memfunc_ptr.obj_ptr;
          v37 = *(_OWORD *)&v19->callback.functor.obj_ptr;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))(vtable
                                                                                                 & 0xFFFFFFFFFFFFFFFELL))(
            &v19->callback.functor,
            &v37,
            0);
        }
      }
      RBX::TweenService::addTweenCallback(
        v17,
        tweenCallbackFunc,
        (RBX::TweenInfo::TweenStatus)(&tweenCallbackFunc.functor.data + 16));
      if ( tweenCallbackFunc.functor.bound_memfunc_ptr.obj_ptr )
      {
        if ( (*(&tweenCallbackFunc.functor.data + 16) & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)tweenCallbackFunc.functor.bound_memfunc_ptr.obj_ptr
                                                                       & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
            v26(&v37, &v37, 2);
        }
        tweenCallbackFunc.functor.bound_memfunc_ptr.obj_ptr = 0;
      }
    }
    px = this->tweens.px;
    v27 = px->sizeTween.px;
    px->sizeTween.px = 0;
    if ( v27 )
    {
      v28 = v27->callback.vtable;
      if ( v28 )
      {
        if ( ((unsigned __int8)v28 & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&v27->callback.functor, &v27->callback.functor, 2);
        }
      }
      operator delete(v27);
      px = this->tweens.px;
    }
  }
  v30 = tweenCallbackFunc.vtable;
  v31 = (char *)operator new(0x58u);
  *(RBX::UDim2 *)v31 = v39;
  *((_QWORD *)v31 + 2) = v30;
  *((RBX::UDim *)v31 + 3) = y;
  *((_DWORD *)v31 + 8) = 0;
  *((_DWORD *)v31 + 9) = *((_DWORD *)&tweenCallbackFunc.functor.data + 2);
  *((_DWORD *)v31 + 10) = HIDWORD(tweenCallbackFunc.functor.bound_memfunc_ptr.memfunc_ptr);
  *((_DWORD *)v31 + 11) = variance;
  *((_DWORD *)v31 + 12) = *((_DWORD *)&tweenCallbackFunc.functor.data + 3);
  *((_QWORD *)v31 + 7) = 0;
  v32 = px->sizeTween.px;
  px->sizeTween.px = (RBX::GuiObject::Tween *)v31;
  if ( v32 )
  {
    v33 = v32->callback.vtable;
    if ( v33 && ((unsigned __int8)v33 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v32->callback.functor, &v32->callback.functor, 2);
    }
    operator delete(v32);
    v31 = (char *)this->tweens.px->sizeTween.px;
  }
  boost::function<void ()(RBX::TweenInfo::TweenStatus)>::operator=(
    (boost::function<void (RBX::TweenInfo::TweenStatus)> *)(v31 + 56),
    (const boost::function<void (RBX::TweenInfo::TweenStatus)>::self_type *)callback.vtable);
  return 1;
}


// Address: 0x179f420 | Name: _ZN3RBX9GuiObject9tweenStepERKd
bool __fastcall RBX::GuiObject::tweenStep(RBX::GuiObject *this, const double *timeStep)
{
  RBX::GuiObject::Tweens *px; // rdi
  float v4; // xmm0_4
  void (__fastcall *v5)(_OWORD *, _OWORD *, __int64); // rax
  RBX::GuiObject::Tween *v6; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  float v9; // xmm0_4
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::GuiObject::Tween *v11; // rbx
  boost::detail::function::vtable_base *v12; // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (RBX::GuiObject *,RBX::UDim2)> updateFunc; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v17[3]; // [rsp+28h] [rbp-30h] BYREF

  px = this->tweens.px;
  if ( px )
  {
    if ( px->positionTween.px )
    {
      v17[0] = (unsigned __int64)RBX::GuiObject::setPosition;
      v16 = (unsigned __int64)off_28E2818 + 1;
      v4 = *timeStep;
      RBX::GuiObject::UpdateTween(&px->positionTween, this, v4, &v16);
      if ( v16 )
      {
        if ( (v16 & 1) == 0 )
        {
          v5 = *(void (__fastcall **)(_OWORD *, _OWORD *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
          if ( v5 )
            v5(v17, v17, 2);
        }
        v16 = 0;
      }
      px = this->tweens.px;
      v6 = px->positionTween.px;
      if ( v6->elapsedTime >= v6->totalTime )
      {
        px->positionTween.px = 0;
        if ( v6 )
        {
          vtable = v6->callback.vtable;
          if ( vtable )
          {
            if ( ((unsigned __int8)vtable & 1) == 0 )
            {
              v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v8 )
                v8(&v6->callback.functor, &v6->callback.functor, 2);
            }
          }
          operator delete(v6);
          px = this->tweens.px;
        }
      }
    }
    if ( !px->sizeTween.px )
      goto LABEL_29;
    *(_OWORD *)&updateFunc.functor.obj_ptr = (unsigned __int64)RBX::GuiObject::setSize;
    updateFunc.vtable = (boost::detail::function::vtable_base *)((char *)off_28E2818 + 1);
    v9 = *timeStep;
    RBX::GuiObject::UpdateTween(&px->sizeTween, this, v9, &updateFunc);
    if ( updateFunc.vtable )
    {
      if ( ((__int64)updateFunc.vtable & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)updateFunc.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&updateFunc.functor, &updateFunc.functor, 2);
      }
      updateFunc.vtable = 0;
    }
    px = this->tweens.px;
    v11 = px->sizeTween.px;
    if ( px->sizeTween.px->elapsedTime >= px->sizeTween.px->totalTime )
    {
      px->sizeTween.px = 0;
      if ( !v11 )
        goto LABEL_29;
      v12 = v11->callback.vtable;
      if ( v12 )
      {
        if ( ((unsigned __int8)v12 & 1) == 0 )
        {
          v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL);
          if ( v13 )
            v13(&v11->callback.functor, &v11->callback.functor, 2);
        }
      }
      operator delete(v11);
      px = this->tweens.px;
      v11 = px->sizeTween.px;
    }
    if ( v11 )
      return px == 0;
LABEL_29:
    if ( !px->positionTween.px )
    {
      this->tweens.px = 0;
      operator delete(px);
      px = this->tweens.px;
    }
    return px == 0;
  }
  return 1;
}


// Address: 0x179f6d0 | Name: _ZN3RBX9GuiObject18setServerGuiObjectEv
void __fastcall RBX::GuiObject::setServerGuiObject(RBX::GuiObject *this)
{
  this->serverGuiObject = 1;
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseEnter,
    this->mouseEnterSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseLeave,
    this->mouseLeaveSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseMoved,
    this->mouseMovedSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseWheelForward,
    this->mouseWheelForwardSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseWheelBackward,
    this->mouseWheelBackwardSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::setListenerMode(
    &this->eventReplicatorDragBegin,
    this->dragBeginSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorDragStopped,
    this->dragStoppedSignal.head.px != 0);
}


// Address: 0x179f7a0 | Name: _ZNK3RBX9GuiObject19getAbsolutePositionEv
RBX::Vector2 __fastcall RBX::GuiObject::getAbsolutePosition(const RBX::GuiObject *this)
{
  RBX::Instance *parent; // rax
  const RBX::GuiObject *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  (*((void (__fastcall **)(const RBX::GuiObject *, const char *))this->_vptr$EventSource + 58))(
    this,
    "AbsolutePosition");
  if ( !this )
    return this->absolutePosition;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v2 = (const RBX::GuiObject *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v2 = this;
  }
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v2)->px) != 0
    && this->descendantOfScreenGui )
  {
    return (RBX::Vector2)_mm_sub_ps(
                           (__m128)(unsigned __int64)this->absolutePosition,
                           (__m128)*(unsigned __int64 *)((char *)&px[3].weak_this_.px + 4)).m128_u64[0];
  }
  else
  {
    return this->absolutePosition;
  }
}


// Address: 0x179f850 | Name: _ZN3RBX9GuiObject10handleDragEN3G3D7Vector2E
void __fastcall RBX::GuiObject::handleDrag(RBX::GuiObject *this, __m128 mousePosition)
{
  float x; // xmm3_4
  float y; // xmm1_4
  __m128 v4; // xmm4
  float scale; // eax
  __int64 v6; // rdx
  __int64 v7; // rsi
  RBX::UDim2 v8; // [rsp+0h] [rbp-38h] BYREF
  __m128 v9; // [rsp+10h] [rbp-28h]
  __m128 v10; // [rsp+20h] [rbp-18h]

  x = this->lastMousePosition.x;
  if ( mousePosition.m128_f32[0] == x )
  {
    v4 = _mm_shuffle_ps(mousePosition, mousePosition, 229);
    y = this->lastMousePosition.y;
    if ( v4.m128_f32[0] == y )
      return;
  }
  else
  {
    y = this->lastMousePosition.y;
    v4 = _mm_shuffle_ps(mousePosition, mousePosition, 229);
  }
  v10 = mousePosition;
  v9 = v4;
  RBX::UDim2::UDim2(
    &v8,
    this->position.x.scale,
    (int)(float)((float)this->position.x.offset + (float)(mousePosition.m128_f32[0] - x)),
    this->position.y.scale,
    (int)(float)((float)this->position.y.offset + (float)(v4.m128_f32[0] - y)));
  scale = v8.y.scale;
  v6 = HIDWORD(*(_QWORD *)&v8.x);
  v7 = HIDWORD(*(_QWORD *)&v8.y);
  if ( this->position.x.scale != v8.x.scale
    || this->position.x.offset != v8.x.offset
    || this->position.y.scale != v8.y.scale
    || this->position.y.offset != v8.y.offset )
  {
    this->position.x.scale = v8.x.scale;
    this->position.x.offset = v6;
    this->position.y.scale = scale;
    this->position.y.offset = v7;
    RBX::GuiBase2d::parentLayoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A41D58);
  }
  LODWORD(this->lastMousePosition.x) = v10.m128_i32[0];
  LODWORD(this->lastMousePosition.y) = v9.m128_i32[0];
}


// Address: 0x179f990 | Name: _ZN3RBX9GuiObject14handleDraggingERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GuiObject::handleDragging(RBX::GuiObject *this, const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v2; // xmm0
  const RBX::InputObject *v4; // rdi
  int v5; // eax
  RBX::Instance *parent; // rax
  RBX::GuiObject *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::InputObject> v10; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v12; // rbx
  rbx::signals::signal_base *px; // rbx
  unsigned int v14; // r15d
  void *v15; // rbp
  rbx::signals::scoped_connection *p_draggingEndedConnection; // r14
  void *v17; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF

  *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  _mm_storel_ps((double *)ptr, v2);
  if ( !(*((unsigned __int8 (__fastcall **)(RBX::GuiObject *, void **))this->_vptr$EventSource + 67))(this, ptr)
    || (v4 = (const RBX::InputObject *)event->px, *((_DWORD *)event->px + 34))
    || this->dragging )
  {
    if ( this->dragging )
    {
      *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
      RBX::GuiObject::handleDrag(this, v2);
    }
  }
  else
  {
    v5 = *((_DWORD *)v4 + 32);
    if ( v5 == 7 || !v5 )
    {
      this->dragging = 1;
      *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition(v4);
      LODWORD(this->lastMousePosition.x) = v2.m128_i32[0];
      LODWORD(this->lastMousePosition.y) = _mm_shuffle_ps(v2, v2, 77).m128_u32[0];
      rbx::signal<void ()(RBX::UDim2)>::operator()(&this->dragBeginSignal, this->position);
      if ( !this->draggingBeganInputObject.px )
      {
        parent = this->parent;
        if ( parent )
        {
          do
          {
            v7 = (RBX::GuiObject *)parent;
            parent = parent->parent;
          }
          while ( parent );
        }
        else
        {
          v7 = this;
        }
        descriptor = v7->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( v7 )
        {
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
            && RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v7)->px )
          {
            RBX::shared_from<RBX::InputObject>(ptr, (RBX::InputObject *)event->px);
            v10 = *(boost::shared_ptr<RBX::InputObject> *)ptr;
            *(_OWORD *)ptr = 0;
            pi = this->draggingBeganInputObject.pn.pi_;
            this->draggingBeganInputObject = v10;
            if ( pi )
            {
              if ( !_InterlockedSub(&pi->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            v12 = (volatile signed __int32 *)ptr[1];
            if ( ptr[1] )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            px = (rbx::signals::signal_base *)this->draggingBeganInputObject.px;
            v14 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
            v15 = operator new(0x30u);
            px += 14;
            *(_QWORD *)v15 = 0x100000000LL;
            *((_QWORD *)v15 + 1) = rbx::signals::slot_with_functor<RBX::GuiObject::handleDragging(boost::shared_ptr<RBX::InputObject> const&)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_call;
            *((_QWORD *)v15 + 2) = rbx::signals::slot_with_functor<RBX::GuiObject::handleDragging(boost::shared_ptr<RBX::InputObject> const&)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
            *((_QWORD *)v15 + 3) = 0;
            *((_QWORD *)v15 + 4) = px;
            *((_QWORD *)v15 + 5) = this;
            rbx::signals::signal_base::insert(px, (rbx::signals::slot_base *)v15);
            ptr[0] = v15;
            _InterlockedAdd((volatile signed __int32 *)v15 + 1, 1u);
            RBX::Memory::setCurrentCategory(v14);
            p_draggingEndedConnection = &this->draggingEndedConnection;
            if ( rbx::signals::connection::operator!=(
                   &p_draggingEndedConnection->con,
                   (const rbx::signals::connection *)ptr) )
            {
              rbx::signals::connection::disconnect(&p_draggingEndedConnection->con);
              rbx::signals::connection::operator=(
                &p_draggingEndedConnection->con,
                (const rbx::signals::connection *)ptr);
            }
            v17 = ptr[0];
            if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
              operator delete(v17);
          }
        }
      }
    }
  }
}


// Address: 0x179fc70 | Name: _ZN3RBX9GuiObject11setGuiStateENS0_8GuiStateE
void __fastcall RBX::GuiObject::setGuiState(RBX::GuiObject *this, RBX::GuiObject::GuiState state)
{
  RBX::GuiObject *parent; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this->guiState != state )
  {
    parent = this;
    while ( 1 )
    {
      parent = (RBX::GuiObject *)parent->parent;
      if ( !parent )
        break;
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)parent);
        break;
      }
    }
  }
  this->guiState = state;
}


// Address: 0x179fce0 | Name: _ZN3RBX9GuiObject18setCustomSortOrderEi
void __fastcall RBX::GuiObject::setCustomSortOrder(RBX::GuiObject *this, int value)
{
  if ( this->customSortOrder != value )
  {
    this->customSortOrder = value;
    RBX::LayoutNode::sortingChanged((RBX::LayoutNode *)this->layoutNode.px);
  }
}


// Address: 0x179fd00 | Name: _ZN3RBX13getRawPointerEN5boost8weak_ptrINS_9GuiObjectEEE
RBX::GuiObject *__fastcall RBX::getRawPointer(boost::weak_ptr<RBX::GuiObject> weakObject)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v2; // eax
  int (**v3)(void); // r14
  signed __int32 v4; // ett

  px = (volatile signed __int32 *)weakObject.px->weak_this_.px;
  if ( !px )
    return 0;
  v2 = *((_DWORD *)px + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(px + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = weakObject.px->_vptr$EventSource;
      if ( !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
          px,
          weakObject.pn.pi_);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
      return (RBX::GuiObject *)v3;
    }
  }
  return (RBX::GuiObject *)v3;
}


// Address: 0x179fd70 | Name: _ZN3RBX9GuiObject17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GuiObject::onPropertyChanged(
        RBX::GuiObject *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *px; // rbp
  const RBX::Reflection::ClassDescriptor *v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v9; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v10; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v11; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v12; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v13; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v14; // rax
  int v15; // ebp
  bool v16; // al
  int v17; // ebp
  bool v18; // al
  int v19; // ebp
  bool v20; // al
  int v21; // ebp
  bool v22; // al
  int v23; // ebp
  bool v24; // al
  int v25; // ebp
  bool v26; // al
  int v27; // ebp
  bool v28; // al

  pi = this->layoutConstraint.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_17;
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v4 != use_count );
    px = this->layoutConstraint.px;
    if ( px )
    {
      v6 = px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        px = 0;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        goto LABEL_13;
    }
    else
    {
      px = 0;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
      {
LABEL_13:
        if ( descriptor == &stru_2AAD4E8 && px && !HIDWORD(px[1]._vptr$EventSource) )
          RBX::LayoutNode::sortingChanged((RBX::LayoutNode *)this->layoutNode.px);
        goto LABEL_17;
      }
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    goto LABEL_13;
  }
LABEL_17:
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseEnter.listenerConnection) )
  {
    connectionCount = this->eventReplicatorMouseEnter.connectionCount;
    if ( descriptor->name == connectionCount->name )
    {
      v15 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              connectionCount->getset.__ptr_.__value_,
              this->eventReplicatorMouseEnter.instance);
      v16 = rbx::signals::connection::connected(&this->eventReplicatorMouseEnter.signalConnection);
      if ( v15 <= 0 )
      {
        if ( v16 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseEnter.signalConnection);
      }
      else if ( !v16 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiObject,void (int,int)> *))this->eventReplicatorMouseEnter._vptr$EventReplicatorBase)(&this->eventReplicatorMouseEnter);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseLeave.listenerConnection) )
  {
    v9 = this->eventReplicatorMouseLeave.connectionCount;
    if ( descriptor->name == v9->name )
    {
      v17 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))v9->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v9->getset.__ptr_.__value_,
              this->eventReplicatorMouseLeave.instance);
      v18 = rbx::signals::connection::connected(&this->eventReplicatorMouseLeave.signalConnection);
      if ( v17 <= 0 )
      {
        if ( v18 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseLeave.signalConnection);
      }
      else if ( !v18 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiObject,void (int,int)> *))this->eventReplicatorMouseLeave._vptr$EventReplicatorBase)(&this->eventReplicatorMouseLeave);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseMoved.listenerConnection) )
  {
    v10 = this->eventReplicatorMouseMoved.connectionCount;
    if ( descriptor->name == v10->name )
    {
      v19 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))v10->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v10->getset.__ptr_.__value_,
              this->eventReplicatorMouseMoved.instance);
      v20 = rbx::signals::connection::connected(&this->eventReplicatorMouseMoved.signalConnection);
      if ( v19 <= 0 )
      {
        if ( v20 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseMoved.signalConnection);
      }
      else if ( !v20 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiObject,void (int,int)> *))this->eventReplicatorMouseMoved._vptr$EventReplicatorBase)(&this->eventReplicatorMouseMoved);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseWheelForward.listenerConnection) )
  {
    v11 = this->eventReplicatorMouseWheelForward.connectionCount;
    if ( descriptor->name == v11->name )
    {
      v21 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))v11->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v11->getset.__ptr_.__value_,
              this->eventReplicatorMouseWheelForward.instance);
      v22 = rbx::signals::connection::connected(&this->eventReplicatorMouseWheelForward.signalConnection);
      if ( v21 <= 0 )
      {
        if ( v22 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseWheelForward.signalConnection);
      }
      else if ( !v22 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiObject,void (int,int)> *))this->eventReplicatorMouseWheelForward._vptr$EventReplicatorBase)(&this->eventReplicatorMouseWheelForward);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseWheelBackward.listenerConnection) )
  {
    v12 = this->eventReplicatorMouseWheelBackward.connectionCount;
    if ( descriptor->name == v12->name )
    {
      v23 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))v12->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v12->getset.__ptr_.__value_,
              this->eventReplicatorMouseWheelBackward.instance);
      v24 = rbx::signals::connection::connected(&this->eventReplicatorMouseWheelBackward.signalConnection);
      if ( v23 <= 0 )
      {
        if ( v24 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseWheelBackward.signalConnection);
      }
      else if ( !v24 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiObject,void (int,int)> *))this->eventReplicatorMouseWheelBackward._vptr$EventReplicatorBase)(&this->eventReplicatorMouseWheelBackward);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorDragStopped.listenerConnection) )
  {
    v13 = this->eventReplicatorDragStopped.connectionCount;
    if ( descriptor->name == v13->name )
    {
      v25 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))v13->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v13->getset.__ptr_.__value_,
              this->eventReplicatorDragStopped.instance);
      v26 = rbx::signals::connection::connected(&this->eventReplicatorDragStopped.signalConnection);
      if ( v25 <= 0 )
      {
        if ( v26 )
          rbx::signals::connection::disconnect(&this->eventReplicatorDragStopped.signalConnection);
      }
      else if ( !v26 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiObject,void (int,int)> *))this->eventReplicatorDragStopped._vptr$EventReplicatorBase)(&this->eventReplicatorDragStopped);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorDragBegin.listenerConnection) )
  {
    v14 = this->eventReplicatorDragBegin.connectionCount;
    if ( descriptor->name == v14->name )
    {
      v27 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))v14->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v14->getset.__ptr_.__value_,
              this->eventReplicatorDragBegin.instance);
      v28 = rbx::signals::connection::connected(&this->eventReplicatorDragBegin.signalConnection);
      if ( v27 <= 0 )
      {
        if ( v28 )
          rbx::signals::connection::disconnect(&this->eventReplicatorDragBegin.signalConnection);
      }
      else if ( !v28 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiObject,void (RBX::UDim2)> *))this->eventReplicatorDragBegin._vptr$EventReplicatorBase)(&this->eventReplicatorDragBegin);
      }
    }
  }
}


// Address: 0x17a01f0 | Name: _ZN3RBX9GuiObject17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::GuiObject::onAncestorChanged(RBX::GuiObject *this, const RBX::AncestorChanged *event)
{
  RBX::Instance *parent; // r12
  RBX::Instance **p_parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  RBX::Instance *v9; // rax
  RBX::Instance *v10; // rbx
  RBX::Instance *v11; // r15
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::UILayout>::element_type *px; // r12
  signed __int32 v15; // ett
  __int64 **v16; // rax
  __int64 *v17; // rbx
  __int64 *v18; // r15
  __int64 v19; // r13
  __int64 v20; // rbp
  RBX::Reflection::ClassDescriptor *v21; // rax
  boost::detail::sp_counted_base *v22; // r15
  boost::detail::sp_counted_base *v23; // rdi
  __int64 v24; // rbx
  RBX::Reflection::ClassDescriptor *v25; // rax
  unsigned __int64 v26; // rdx
  boost::detail::sp_counted_base *v27; // rbx
  RBX::GuiObject *v28; // rbx
  const RBX::Reflection::ClassDescriptor *v29; // rbp
  RBX::Reflection::ClassDescriptor *v30; // rax
  const RBX::Reflection::ClassDescriptor *v31; // rbx
  RBX::Reflection::ClassDescriptor *v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v36; // r15
  boost::weak_ptr<RBX::UILayout>::element_type *v37; // [rsp+8h] [rbp-50h] BYREF
  boost::detail::sp_counted_base *v38; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::GuiObject> guiObject; // [rsp+18h] [rbp-40h] BYREF

  RBX::GuiBase2d::onAncestorChanged(this, event);
  parent = this->parent;
  if ( parent )
  {
    p_parent = &this->parent;
    do
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v7 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
      v8 = *((unsigned __int16 *)DescriptorPtr + 364);
      v9 = 0;
      if ( v7 <= v8 )
        v9 = parent;
      if ( v9 )
        break;
      v10 = *p_parent;
      parent = v10->parent;
      p_parent = &v10->parent;
    }
    while ( parent );
    v11 = this->parent;
  }
  else
  {
    v11 = 0;
    v9 = 0;
  }
  this->descendantOfScreenGui = v9 != 0;
  pi = this->layoutConstraint.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v15 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v15 == use_count )
      {
        px = this->layoutConstraint.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        break;
      }
    }
  }
  else
  {
    px = 0;
  }
  if ( v11 && (v16 = (__int64 **)v11->children.object.px) != 0 && (v17 = *v16, v18 = v16[1], *v16 != v18) )
  {
    while ( 1 )
    {
      v19 = *v17;
      if ( *v17 )
      {
        v20 = *(_QWORD *)(v19 + 24);
        v21 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)v21 + 363) <= *((unsigned __int16 *)v21
                                                                                                  + 364) )
          break;
      }
      v17 += 2;
      if ( v18 == v17 )
        goto LABEL_23;
    }
  }
  else
  {
LABEL_23:
    v19 = 0;
  }
  if ( px != (boost::weak_ptr<RBX::UILayout>::element_type *)v19 )
  {
    RBX::shared_from<RBX::UILayout>(&v37, (RBX::UILayout *)v19);
    this->layoutConstraint.px = v37;
    v22 = v38;
    v23 = this->layoutConstraint.pn.pi_;
    if ( v38 != v23 )
    {
      if ( v38 )
      {
        _InterlockedAdd(&v38->weak_count_, 1u);
        v23 = this->layoutConstraint.pn.pi_;
      }
      if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      this->layoutConstraint.pn.pi_ = v22;
      v22 = v38;
    }
    if ( v22 )
    {
      if ( !_InterlockedSub(&v22->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
        if ( !_InterlockedSub(&v22->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
      }
    }
    if ( v19 )
    {
      v24 = *(_QWORD *)(v19 + 24);
      v25 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25
                                                                                                + 364)
        && *(_DWORD *)(v19 + 172) == 1 )
      {
        RBX::shared_from<RBX::GuiObject>(&guiObject.px, this);
        RBX::UIGridStyleLayout::performCustomSortInsert(
          (RBX::UIGridStyleLayout *)v19,
          (boost::shared_ptr<RBX::GuiObject>)__PAIR128__(v26, &guiObject));
        v27 = guiObject.pn.pi_;
        if ( guiObject.pn.pi_ )
        {
          if ( !_InterlockedSub(&guiObject.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
            if ( !_InterlockedSub(&v27->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
          }
        }
      }
    }
  }
  v28 = this;
  do
  {
    v28 = (RBX::GuiObject *)v28->parent;
    if ( !v28 )
      goto LABEL_47;
    v29 = v28->descriptor;
    v30 = Class_getDescriptorPtr(0);
  }
  while ( *((unsigned __int16 *)v29 + 363) - (unsigned int)*((unsigned __int16 *)v30 + 363) <= *((unsigned __int16 *)v30
                                                                                               + 364) );
  v31 = v28->descriptor;
  v32 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32
                                                                                            + 364) )
  {
LABEL_57:
    RBX::GuiBase2d::layoutHierarchyChanged(this);
    goto LABEL_58;
  }
LABEL_47:
  v33 = this->layoutConstraint.pn.pi_;
  if ( v33 )
  {
    v34 = v33->use_count_;
    while ( v34 )
    {
      v35 = v34;
      v34 = _InterlockedCompareExchange(&v33->use_count_, v34 + 1, v34);
      if ( v35 == v34 )
      {
        v36 = this->layoutConstraint.px;
        if ( !_InterlockedSub(&v33->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
          if ( !_InterlockedSub(&v33->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
        }
        if ( px != v36 )
          goto LABEL_57;
        goto LABEL_58;
      }
    }
  }
  if ( px )
    goto LABEL_57;
LABEL_58:
  if ( !this->serverGuiObject && RBX::Network::Server::serverIsPresent(this, 0) )
    (*((void (__fastcall **)(RBX::GuiObject *))this->_vptr$EventSource + 73))(this);
}


// Address: 0x17a05a0 | Name: _ZNK3RBX9GuiObject12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::GuiObject::askSetParent(const RBX::GuiObject *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  bool v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  v3 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v5 = instance->descriptor;
    v6 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6
                                                                                             + 364);
  }
  return v3;
}


// Address: 0x17a0610 | Name: _ZNK3RBX9GuiObject14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::GuiObject::askForbidChild(const RBX::GuiObject *this, const RBX::Instance *instance)
{
  char v2; // al
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool result; // al

  result = stru_2AB74F8.value
        && (v2 = (*((__int64 (__fastcall **)(const RBX::GuiObject *))this->_vptr$EventSource + 62))(this), instance)
        && v2
        && (descriptor = instance->descriptor,
            DescriptorPtr = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
        || RBX::Instance::askForbidChild(this, instance);
  return result;
}


// Address: 0x17a0680 | Name: _ZNK3RBX9GuiObject24getRenderBackgroundAlphaEv
float __fastcall RBX::GuiObject::getRenderBackgroundAlpha(const RBX::GuiObject *this)
{
  return fminf(1.0, fmaxf(0.0, 1.0 - this->backgroundTransparency));
}


// Address: 0x17a06e0 | Name: _ZNK3RBX9GuiObject20getOverrideInstancesEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::OverrideInstanceMap *__fastcall RBX::GuiObject::getOverrideInstances(
        RBX::Instance::OverrideInstanceMap *__return_ptr retstr,
        const RBX::GuiObject *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  boost::detail::sp_counted_base *v3; // r15
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v6; // rbp
  RBX::Instance::PropertyOverrideStatus v7; // ebx
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  signed __int32 v10; // ett
  boost::weak_ptr<RBX::UIAspectRatioConstraint>::element_type *px; // rbx
  RBX::Instance::PropertyOverrideStatus v12; // ebp
  boost::detail::sp_counted_base *v13; // r15
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  boost::weak_ptr<RBX::UISizeConstraint>::element_type *v16; // rbp
  RBX::Instance::PropertyOverrideStatus v17; // ebx
  boost::detail::sp_counted_base *v18; // r15
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v21; // rbp
  RBX::Instance::PropertyOverrideStatus v22; // ebx
  boost::detail::sp_counted_base *v23; // r15
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  boost::weak_ptr<RBX::UIScale>::element_type *v26; // rbp
  RBX::Instance::PropertyOverrideStatus v27; // ebx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  RBX::Instance *v30; // rbp
  RBX::Instance::PropertyOverrideStatus v31; // ebx
  boost::detail::sp_counted_base *v32; // r15
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v35; // rbp
  RBX::Instance::PropertyOverrideStatus v36; // ebx
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  RBX::Instance *v39; // rbp
  RBX::Instance::PropertyOverrideStatus v40; // ebx
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v43; // rbp
  RBX::Instance::PropertyOverrideStatus v44; // ebx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::Instance::PropertyOverrideStatus> >,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type k[6]; // [rsp+8h] [rbp-30h] BYREF

  retstr->table_.current_ = 0;
  *(_OWORD *)&retstr->table_.bucket_count_ = 0x10u;
  retstr->table_.mlf_ = 1.0;
  *(_OWORD *)&retstr->table_.max_load_ = 0;
  if ( p == &stru_2A41D00 )
  {
    pi = this->aspectRatioConstraint.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v10 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v10 == use_count )
        {
          px = this->aspectRatioConstraint.px;
          if ( px )
          {
            v12 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UIAspectRatioConstraint>::element_type *, RBX::Reflection::PropertyDescriptor *))px->_vptr$EventSource
                   + 38))(
                    this->aspectRatioConstraint.px,
                    &stru_2A41D00);
            k[0] = px;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v12;
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          break;
        }
      }
    }
    v13 = this->uiSizeConstraint.pn.pi_;
    if ( v13 )
    {
      v14 = v13->use_count_;
      while ( v14 )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(&v13->use_count_, v14 + 1, v14);
        if ( v15 == v14 )
        {
          v16 = this->uiSizeConstraint.px;
          if ( v16 )
          {
            v17 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UISizeConstraint>::element_type *, RBX::Reflection::PropertyDescriptor *))v16->_vptr$EventSource
                   + 38))(
                    this->uiSizeConstraint.px,
                    &stru_2A41D00);
            k[0] = v16;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v17;
          }
          if ( !_InterlockedSub(&v13->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
            if ( !_InterlockedSub(&v13->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
          }
          break;
        }
      }
    }
    v18 = this->layoutConstraint.pn.pi_;
    if ( v18 )
    {
      v19 = v18->use_count_;
      while ( v19 )
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange(&v18->use_count_, v19 + 1, v19);
        if ( v20 == v19 )
        {
          v21 = this->layoutConstraint.px;
          if ( v21 )
          {
            v22 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UILayout>::element_type *, RBX::Reflection::PropertyDescriptor *))v21->_vptr$EventSource
                   + 38))(
                    this->layoutConstraint.px,
                    &stru_2A41D00);
            k[0] = v21;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v22;
          }
          if ( !_InterlockedSub(&v18->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
            if ( !_InterlockedSub(&v18->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
          }
          break;
        }
      }
    }
    v23 = this->uiScale.pn.pi_;
    if ( v23 )
    {
      v24 = v23->use_count_;
      while ( v24 )
      {
        v25 = v24;
        v24 = _InterlockedCompareExchange(&v23->use_count_, v24 + 1, v24);
        if ( v25 == v24 )
        {
          v26 = this->uiScale.px;
          if ( v26 )
          {
            v27 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UIScale>::element_type *, RBX::Reflection::PropertyDescriptor *))v26->_vptr$EventSource
                   + 38))(
                    this->uiScale.px,
                    &stru_2A41D00);
            k[0] = v26;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v27;
          }
          if ( !_InterlockedSub(&v23->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
            if ( !_InterlockedSub(&v23->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
          }
          break;
        }
      }
    }
    v3 = this->tableLayout.pn.pi_;
    if ( v3 )
    {
      v28 = v3->use_count_;
      while ( v28 )
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange(&v3->use_count_, v28 + 1, v28);
        if ( v29 == v28 )
        {
          v30 = (RBX::Instance *)this->tableLayout.px;
          if ( v30 )
          {
            v31 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UITableLayout>::element_type *, RBX::Reflection::PropertyDescriptor *))v30->_vptr$EventSource
                   + 38))(
                    this->tableLayout.px,
                    &stru_2A41D00);
            k[0] = v30;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v31;
          }
          if ( !_InterlockedSub(&v3->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
            if ( !_InterlockedSub(&v3->weak_count_, 1u) )
LABEL_88:
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
          }
          return retstr;
        }
      }
    }
  }
  else if ( p == &stru_2A41D58 )
  {
    v32 = this->layoutConstraint.pn.pi_;
    if ( v32 )
    {
      v33 = v32->use_count_;
      while ( v33 )
      {
        v34 = v33;
        v33 = _InterlockedCompareExchange(&v32->use_count_, v33 + 1, v33);
        if ( v34 == v33 )
        {
          v35 = this->layoutConstraint.px;
          if ( v35 )
          {
            v36 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UILayout>::element_type *, RBX::Reflection::PropertyDescriptor *))v35->_vptr$EventSource
                   + 38))(
                    this->layoutConstraint.px,
                    &stru_2A41D58);
            k[0] = v35;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v36;
          }
          if ( !_InterlockedSub(&v32->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
            if ( !_InterlockedSub(&v32->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
          }
          break;
        }
      }
    }
    v3 = this->tableLayout.pn.pi_;
    if ( v3 )
    {
      v37 = v3->use_count_;
      while ( v37 )
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange(&v3->use_count_, v37 + 1, v37);
        if ( v38 == v37 )
        {
          v39 = (RBX::Instance *)this->tableLayout.px;
          if ( v39 )
          {
            v40 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UITableLayout>::element_type *, RBX::Reflection::PropertyDescriptor *))v39->_vptr$EventSource
                   + 38))(
                    this->tableLayout.px,
                    &stru_2A41D58);
            k[0] = v39;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v40;
          }
          if ( _InterlockedSub(&v3->use_count_, 1u) )
            return retstr;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
          if ( _InterlockedSub(&v3->weak_count_, 1u) )
            return retstr;
          goto LABEL_88;
        }
      }
    }
  }
  else if ( p == &stru_2A42350 )
  {
    v3 = this->layoutConstraint.pn.pi_;
    if ( v3 )
    {
      v41 = v3->use_count_;
      while ( v41 )
      {
        v42 = v41;
        v41 = _InterlockedCompareExchange(&v3->use_count_, v41 + 1, v41);
        if ( v42 == v41 )
        {
          v43 = this->layoutConstraint.px;
          if ( v43 )
          {
            v44 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UILayout>::element_type *, RBX::Reflection::PropertyDescriptor *))v43->_vptr$EventSource
                   + 38))(
                    this->layoutConstraint.px,
                    &stru_2A42350);
            k[0] = v43;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v44;
          }
          if ( _InterlockedSub(&v3->use_count_, 1u) )
            return retstr;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
          if ( _InterlockedSub(&v3->weak_count_, 1u) )
            return retstr;
          goto LABEL_88;
        }
      }
    }
  }
  else if ( p == &stru_2A42400 || p == &stru_2A42520 || p == &stru_2A42460 || p == &stru_2A424C0 )
  {
    v3 = this->layoutConstraint.pn.pi_;
    if ( v3 )
    {
      v4 = v3->use_count_;
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(&v3->use_count_, v4 + 1, v4);
        if ( v5 == v4 )
        {
          v6 = this->layoutConstraint.px;
          if ( v6 )
          {
            v7 = (*((unsigned int (__fastcall **)(boost::weak_ptr<RBX::UILayout>::element_type *, const RBX::Reflection::PropertyDescriptor *))v6->_vptr$EventSource
                  + 38))(
                   this->layoutConstraint.px,
                   p);
            k[0] = v6;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
              &retstr->table_,
              k)->second = v7;
          }
          if ( _InterlockedSub(&v3->use_count_, 1u) )
            return retstr;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
          if ( _InterlockedSub(&v3->weak_count_, 1u) )
            return retstr;
          goto LABEL_88;
        }
      }
    }
  }
  return retstr;
}


// Address: 0x17a0ee0 | Name: _ZN3RBX9GuiObject8render2dEPNS_5AdornE
void __fastcall RBX::GuiObject::render2d(RBX::GuiObject *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  RBX::Color4 v4; // [rsp+0h] [rbp-38h] BYREF
  RBX::Rect2D rect; // [rsp+10h] [rbp-28h] BYREF

  v2 = (__m128)0x3F800000u;
  v2.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - this->backgroundTransparency));
  v3 = _mm_unpacklo_ps((__m128)LODWORD(this->backgroundColor.b), v2);
  *(_QWORD *)&v4.r = *(_QWORD *)&this->backgroundColor.r;
  _mm_storel_ps((double *)&v4.b, v3);
  rect = 0;
  RBX::GuiObject::render2dImpl(this, adorn, &v4, &rect);
  (*((void (__fastcall **)(RBX::GuiObject *, RBX::Adorn *))this->_vptr$EventSource + 70))(this, adorn);
}


// Address: 0x17a0f60 | Name: _ZN3RBX9GuiObject12render2dImplEPNS_5AdornERKN3G3D6Color4E
void __fastcall RBX::GuiObject::render2dImpl(
        RBX::GuiObject *this,
        RBX::Adorn *adorn,
        const RBX::Color4 *_backgroundColor)
{
  RBX::Rect2D v3; // [rsp+0h] [rbp-18h] BYREF

  v3 = 0;
  RBX::GuiObject::render2dImpl(this, adorn, _backgroundColor, &v3);
}


// Address: 0x17a0f80 | Name: _ZThn128_N3RBX9GuiObject8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::GuiObject::render2d(RBX::GuiObject *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  RBX::Color4 v4; // [rsp+0h] [rbp-38h] BYREF
  RBX::Rect2D rect; // [rsp+10h] [rbp-28h] BYREF

  v2 = (__m128)0x3F800000u;
  v2.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)&this->eventReplicatorDragBegin.instance + 1)));
  v3 = _mm_unpacklo_ps((__m128)LODWORD(this->eventReplicatorDragBegin._vptr$EventReplicatorBase), v2);
  *(_QWORD *)&v4.r = *(_QWORD *)&this->varDragBeginConnectionCount;
  _mm_storel_ps((double *)&v4.b, v3);
  rect = 0;
  RBX::GuiObject::render2dImpl((RBX::GuiObject *)((char *)this - 128), adorn, &v4, &rect);
  (*(void (__fastcall **)(char *, RBX::Adorn *))(*((_QWORD *)this - 16) + 560LL))((char *)this - 128, adorn);
}


// Address: 0x17a1000 | Name: _ZN3RBX9GuiObject12render2dImplEPNS_5AdornERKN3G3D6Color4ERNS3_6Rect2DE
void __fastcall RBX::GuiObject::render2dImpl(
        RBX::GuiObject *this,
        RBX::Adorn *adorn,
        const RBX::Color4 *_backgroundColor,
        RBX::Rect2D *rect)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  float a; // xmm0_4
  __m128i v10; // xmm1
  float b; // eax
  int borderSizePixel; // eax
  float v13; // xmm6_4
  RBX::GuiObject::BorderMode borderMode; // eax
  __m128i min; // xmm0
  float v16; // xmm1_4
  float v17; // xmm0_4
  __m128i v18; // xmm4
  float v19; // xmm5_4
  float v20; // xmm4_4
  float v21; // xmm5_4
  __m128i v22; // xmm2
  __m128i v23; // xmm4
  float v24; // xmm5_4
  RBX::GuiBase2d *AncestorClipping; // rax
  __m128i v26; // xmm0
  RBX::GuiBase2d *v27; // r13
  __m128i v28; // xmm0
  RBX::Color4 color; // [rsp+10h] [rbp-58h] BYREF
  RBX::Rect2D clipRect; // [rsp+20h] [rbp-48h] BYREF

  Rect2D = RBX::GuiBase2d::getRect2D(this);
  *(G3D::Vector2 *)v5.m128i_i8 = Rect2D.max;
  *(G3D::Vector2 *)v4.m128i_i8 = Rect2D.min;
  *(__m128i *)rect = _mm_unpacklo_epi64(v4, v5);
  a = _backgroundColor->a;
  if ( a <= 0.0 )
    return;
  v10 = _mm_loadl_epi64((const __m128i *)&this->borderColor);
  b = this->borderColor.b;
  LODWORD(color.r) = _mm_cvtsi128_si32(v10);
  LODWORD(color.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v10, 77));
  color.b = b;
  color.a = a;
  borderSizePixel = this->borderSizePixel;
  v13 = (float)borderSizePixel;
  if ( borderSizePixel > 0 )
    v13 = (float)borderSizePixel * RBX::GuiBase2d::getTotalGroupScale(this);
  borderMode = this->borderMode;
  if ( borderMode == RBX::GuiObject::BorderMode::MIDDLE )
  {
    v22 = _mm_loadl_epi64((const __m128i *)rect);
    v17 = *(float *)_mm_shuffle_epi32(v22, 229).m128i_i32 + (float)(0.5 * v13);
    v23 = _mm_loadl_epi64((const __m128i *)&rect->max);
    v24 = *(float *)_mm_shuffle_epi32(v23, 229).m128i_i32;
    v20 = *(float *)v23.m128i_i32 - (float)(0.5 * v13);
    v21 = v24 - (float)(0.5 * v13);
    v16 = (float)(0.5 * v13) + *(float *)v22.m128i_i32;
    goto LABEL_8;
  }
  if ( borderMode == RBX::GuiObject::BorderMode::INSET )
  {
    min = (__m128i)(unsigned __int64)rect->min;
    v16 = v13 + *(float *)min.m128i_i32;
    v17 = *(float *)_mm_shuffle_epi32(min, 229).m128i_i32 + v13;
    v18 = _mm_loadl_epi64((const __m128i *)&rect->max);
    v19 = *(float *)_mm_shuffle_epi32(v18, 229).m128i_i32;
    v20 = *(float *)v18.m128i_i32 - v13;
    v21 = v19 - v13;
LABEL_8:
    rect->min.x = fminf(v16, v20);
    rect->min.y = fminf(v17, v21);
    rect->max.x = fmaxf(v16, v20);
    rect->max.y = fmaxf(v17, v21);
  }
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
  if ( AncestorClipping
    && (v26 = _mm_cvtsi32_si128(LODWORD(this->absoluteRotation.angle.value)), *(float *)v26.m128i_i32 == 0.0) )
  {
    v27 = AncestorClipping;
    *(double *)v26.m128i_i64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    clipRect = (RBX::Rect2D)_mm_unpacklo_epi64(v26, (__m128i)0LL);
    RBX::Adorn::rect2d(adorn, rect, _backgroundColor, &clipRect);
    v28 = _mm_cvtsi32_si128(LODWORD(v13));
    if ( *(float *)v28.m128i_i32 > 0.0 )
    {
      *(double *)v28.m128i_i64 = (*((double (__fastcall **)(RBX::GuiBase2d *))v27->_vptr$EventSource + 50))(v27);
      clipRect = (RBX::Rect2D)_mm_unpacklo_epi64(v28, (__m128i)0LL);
      RBX::Adorn::outlineRect2d(adorn, rect, v13, &color, &clipRect);
    }
  }
  else
  {
    RBX::Adorn::rect2d(adorn, rect, _backgroundColor, &this->absoluteRotation);
    if ( v13 > 0.0 )
      RBX::Adorn::outlineRect2d(adorn, rect, v13, &color, &this->absoluteRotation);
  }
}


// Address: 0x17a1210 | Name: _ZN3RBX9GuiObject13render2dRectsEPNS_5AdornERKN3G3D6Color4ERKNSt3__16vectorINS3_6Rect2DENS7_9allocatorIS9_EEEE
void __fastcall RBX::GuiObject::render2dRects(
        RBX::GuiObject *this,
        RBX::Adorn *adorn,
        const RBX::Color4 *backgroundColor,
        const std::vector<G3D::Rect2D> *rects)
{
  RBX::GuiBase2d *AncestorClipping; // rbx
  int borderSizePixel; // r14d
  __m128i v7; // xmm0
  float b; // eax
  unsigned __int64 *v9; // r13
  unsigned __int64 *v10; // rbp
  __m128 absolutePosition; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  RBX::Rect2D v16; // xmm1
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm2
  unsigned __int64 *v20; // r13
  unsigned __int64 *v21; // r14
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  __m128 v24; // xmm2
  __m128 v25; // xmm1
  __m128 v26; // xmm0
  RBX::Color4 v27; // xmm1
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __m128 v30; // xmm2
  float thick; // [rsp+4h] [rbp-74h]
  float thicka; // [rsp+4h] [rbp-74h]
  RBX::Color4 color; // [rsp+8h] [rbp-70h] BYREF
  const std::vector<G3D::Rect2D> *v34; // [rsp+18h] [rbp-60h]
  RBX::Color4 *v35; // [rsp+20h] [rbp-58h]
  RBX::Rect2D v36; // [rsp+28h] [rbp-50h] BYREF
  RBX::Rect2D clipRect; // [rsp+38h] [rbp-40h] BYREF

  v35 = (RBX::Color4 *)backgroundColor;
  if ( backgroundColor->a > 0.0 )
  {
    *(float *)&v34 = backgroundColor->a;
    AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
    borderSizePixel = this->borderSizePixel;
    if ( borderSizePixel > 0 )
    {
      thick = RBX::GuiBase2d::getTotalGroupScale(this);
      v7 = _mm_loadl_epi64((const __m128i *)&this->borderColor);
      b = this->borderColor.b;
      LODWORD(color.r) = _mm_cvtsi128_si32(v7);
      LODWORD(color.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 77));
      color.b = b;
      LODWORD(color.a) = (_DWORD)v34;
      v9 = *(unsigned __int64 **)rects;
      v34 = rects;
      v10 = (unsigned __int64 *)*((_QWORD *)rects + 1);
      if ( v9 != v10 )
      {
        thicka = thick * (float)borderSizePixel;
        do
        {
          if ( AncestorClipping && this->absoluteRotation.angle.value == 0.0 )
          {
            absolutePosition = (__m128)(unsigned __int64)this->absolutePosition;
            v12 = _mm_add_ps((__m128)*v9, absolutePosition);
            v13 = _mm_add_ps((__m128)v9[1], absolutePosition);
            v14 = _mm_min_ps(v12, v13);
            v15 = _mm_max_ps(v12, v13);
            v16 = (RBX::Rect2D)_mm_movelh_ps(v14, v15);
            v36 = v16;
            *(double *)v15.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource
                                       + 50))(AncestorClipping);
            clipRect = (RBX::Rect2D)_mm_movelh_ps(v15, (__m128)v16);
            RBX::Adorn::outlineRect2d(adorn, &v36, thicka, &color, &clipRect);
          }
          else
          {
            v17 = (__m128)(unsigned __int64)this->absolutePosition;
            v18 = _mm_add_ps((__m128)*v9, v17);
            v19 = _mm_add_ps((__m128)v9[1], v17);
            v36 = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v18, v19), _mm_max_ps(v18, v19));
            RBX::Adorn::outlineRect2d(adorn, &v36, thicka, &color, &this->absoluteRotation);
          }
          v9 += 2;
        }
        while ( v10 != v9 );
      }
      rects = v34;
    }
    v20 = *(unsigned __int64 **)rects;
    v21 = (unsigned __int64 *)*((_QWORD *)rects + 1);
    if ( *(unsigned __int64 **)rects != v21 )
    {
      do
      {
        if ( AncestorClipping && this->absoluteRotation.angle.value == 0.0 )
        {
          v22 = (__m128)(unsigned __int64)this->absolutePosition;
          v23 = _mm_add_ps((__m128)*v20, v22);
          v24 = _mm_add_ps((__m128)v20[1], v22);
          v25 = _mm_min_ps(v23, v24);
          v26 = _mm_max_ps(v23, v24);
          v27 = (RBX::Color4)_mm_movelh_ps(v25, v26);
          color = v27;
          *(double *)v26.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
          v36 = (RBX::Rect2D)_mm_movelh_ps(v26, (__m128)v27);
          RBX::Adorn::rect2d(adorn, (const RBX::Rect2D *)&color, v35, &v36);
        }
        else
        {
          v28 = (__m128)(unsigned __int64)this->absolutePosition;
          v29 = _mm_add_ps((__m128)*v20, v28);
          v30 = _mm_add_ps((__m128)v20[1], v28);
          color = (RBX::Color4)_mm_movelh_ps(_mm_min_ps(v29, v30), _mm_max_ps(v29, v30));
          RBX::Adorn::rect2d(adorn, (const RBX::Rect2D *)&color, v35, &this->absoluteRotation);
        }
        v20 += 2;
      }
      while ( v21 != v20 );
    }
  }
}


// Address: 0x17a14c0 | Name: _ZNK3RBX9GuiObject25calculateInsetPlusPaddingERKN3G3D7Vector2ES4_
RBX::Rect2D __fastcall RBX::GuiObject::calculateInsetPlusPadding(
        const RBX::GuiObject *this,
        const RBX::Vector2 *absoluteSize,
        const RBX::Vector2 *parentSize)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  RBX::GuiObject::BorderMode borderMode; // eax
  __m128 v7; // xmm2
  RBX::Rect2D v10; // kr00_16
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  (*((void (__fastcall **)(const RBX::GuiObject *, const RBX::Vector2 *, const RBX::Vector2 *))this->_vptr$EventSource
   + 52))(
    this,
    absoluteSize,
    parentSize);
  v5.m128_f32[0] = (float)this->borderSizePixel;
  borderMode = this->borderMode;
  if ( borderMode == RBX::GuiObject::BorderMode::MIDDLE )
  {
    v5.m128_f32[0] = v5.m128_f32[0] * 0.5;
  }
  else if ( borderMode != RBX::GuiObject::BorderMode::INSET )
  {
    goto LABEL_6;
  }
  v7 = _mm_shuffle_ps(v5, v5, 224);
  v4 = _mm_sub_ps(v4, v7);
  v5 = _mm_add_ps(v3, v7);
  v3.m128_u64[0] = _mm_min_ps(v5, v4).m128_u64[0];
  v5.m128_u64[0] = _mm_max_ps(v5, v4).m128_u64[0];
  v4.m128_u64[0] = v5.m128_u64[0];
LABEL_6:
  v10 = ((RBX::Rect2D (__fastcall *)(const RBX::GuiObject *, double, double, double))*((_QWORD *)this->_vptr$EventSource
                                                                                     + 54))(
          this,
          *(double *)v3.m128_u64,
          *(double *)v4.m128_u64,
          *(double *)v5.m128_u64);
  result.max = v10.max;
  result.min = v10.min;
  return result;
}


// Address: 0x17a1520 | Name: _ZN3RBX9GuiObject20isRecursivelyVisibleEv
bool __fastcall RBX::GuiObject::isRecursivelyVisible(RBX::GuiObject *this)
{
  RBX::GuiObject *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // r14
  RBX::Reflection::ClassDescriptor *v5; // rax
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  bool result; // al

  if ( this->visible )
  {
    parent = this;
    while ( 1 )
    {
      parent = (RBX::GuiObject *)parent->parent;
      if ( !parent )
        break;
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v4 = parent->descriptor;
        v5 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) > *((unsigned __int16 *)v5
                                                                                               + 364) )
        {
          v6 = parent->descriptor;
          v7 = Class_getDescriptorPtr(0);
          v8 = *((unsigned __int16 *)v6 + 363) - *((unsigned __int16 *)v7 + 363);
          v9 = *((unsigned __int16 *)v7 + 364);
          result = 1;
          if ( v8 <= v9 )
            return result;
          return 0;
        }
        if ( !parent->visible )
          return 0;
      }
    }
  }
  return 0;
}


// Address: 0x17a15e0 | Name: _ZNK3RBX9GuiObject9isVisibleERKN3G3D6Rect2DE
bool __fastcall RBX::GuiObject::isVisible(const RBX::GuiObject *this, const RBX::Rect2D *rect)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Rect2D Rect2D; // kr00_16

  if ( !this->isNotOccluded )
    return 0;
  Rect2D = RBX::GuiBase2d::getRect2D(this);
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
  if ( Rect2D.max.x <= rect->min.x )
    return 0;
  if ( _mm_shuffle_ps(v3, v3, 229).m128_f32[0] <= rect->min.y )
    return 0;
  if ( rect->max.x <= Rect2D.min.x )
    return 0;
  return rect->max.y > _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
}


// Address: 0x17a1630 | Name: _ZThn128_NK3RBX9GuiObject9isVisibleERKN3G3D6Rect2DE
void __fastcall `non-virtual thunk to'RBX::GuiObject::isVisible(const RBX::GuiObject *this, const RBX::Rect2D *rect)
{
  if ( LOBYTE(this->childLayout.pn.pi_) )
    RBX::GuiBase2d::getRect2D((const RBX::GuiObject *)((char *)this - 128));
}


// Address: 0x17a1680 | Name: _ZN3RBX9GuiObject20renderSelectionFrameEPNS_5AdornEPS0_
void __fastcall RBX::GuiObject::renderSelectionFrame(
        RBX::GuiObject *this,
        RBX::Adorn *adorn,
        RBX::GuiObject *baseSelectionObject)
{
  boost::shared_ptr<RBX::GuiObject>::element_type *px; // rbx
  __m128 v4; // xmm2
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm3
  __m128i v8; // xmm0
  __m128 v9; // xmm2
  __m128 v10; // xmm1
  __m128 v11; // xmm1
  RBX::Vector2 center; // rax
  RBX::Vector2 absolutePosition; // r15
  RBX::Vector2 absoluteSize; // r12
  int (**v15)(void); // rcx
  RBX::Vector2 v16; // r14
  __int64 v17; // [rsp+8h] [rbp-50h]
  float cos; // [rsp+10h] [rbp-48h]
  RBX::RotationAngle angle; // [rsp+18h] [rbp-40h]

  px = this->selectionImageObject.px;
  if ( px || (px = baseSelectionObject) != 0 )
  {
    if ( (*((unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::GuiObject>::element_type *, RBX::Adorn *, RBX::GuiObject *))px->_vptr$EventSource
          + 51))(
           px,
           adorn,
           baseSelectionObject) )
    {
      v4 = (__m128)_mm_loadu_si128((const __m128i *)&px->size);
      v5 = (__m128)_mm_loadu_si128((const __m128i *)&px->position);
      v6 = (__m128)_mm_cvtsi32_si128(_mm_cvtsi128_si32((__m128i)v5));
      v7 = (__m128)_mm_cvtsi32_si128(_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v5, 78)));
      v6.m128_f32[0] = v6.m128_f32[0] * this->absoluteSize.x;
      v8 = (__m128i)_mm_shuffle_ps(v5, v4, 221);
      v7.m128_f32[0] = v7.m128_f32[0] * this->absoluteSize.y;
      v9 = _mm_movelh_ps(
             _mm_unpacklo_ps((__m128)LODWORD(this->absolutePosition.x), v7),
             (__m128)_mm_unpacklo_epi32(
                       _mm_cvtsi32_si128(_mm_cvtsi128_si32((__m128i)v4)),
                       _mm_cvtsi32_si128(_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v4, 78)))));
      v10 = _mm_movelh_ps(
              _mm_unpacklo_ps(v6, (__m128)LODWORD(this->absolutePosition.y)),
              (__m128)(unsigned __int64)this->absoluteSize);
      v7.m128_u64[0] = _mm_add_ps(v10, v9).m128_u64[0];
      v11 = _mm_mul_ps(v10, v9);
      v11.m128_u64[0] = v7.m128_u64[0];
      angle = this->absoluteRotation.angle;
      center = this->absoluteRotation.center;
      absolutePosition = px->absolutePosition;
      absoluteSize = px->absoluteSize;
      cos = px->absoluteRotation.angle.cos;
      v17 = *(_QWORD *)&px->absoluteRotation.angle.value;
      v15 = px->_vptr$EventSource;
      v16 = px->absoluteRotation.center;
      *(__m128 *)&px->absolutePosition.x = _mm_add_ps(_mm_cvtepi32_ps(v8), v11);
      px->absoluteRotation.angle = angle;
      px->absoluteRotation.center = center;
      ((void (__fastcall *)(boost::shared_ptr<RBX::GuiObject>::element_type *, RBX::Adorn *))v15[69])(px, adorn);
      px->absolutePosition = absolutePosition;
      px->absoluteSize = absoluteSize;
      px->absoluteRotation.angle.cos = cos;
      *(_QWORD *)&px->absoluteRotation.angle.value = v17;
      px->absoluteRotation.center = v16;
    }
  }
}


// Address: 0x17a1820 | Name: _ZN3RBX9GuiObject24renderStudioSelectionBoxEPNS_5AdornE
void __fastcall RBX::GuiObject::renderStudioSelectionBox(RBX::GuiObject *this, RBX::Adorn *adorn)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v3)(boost::function1<void,RBX::Adorn *>::dummy *); // rcx
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  vtable = this->studioSelectionCallbackGuiBase2d.vtable;
  v3 = boost::function1<void,RBX::Adorn *>::dummy::nonnull;
  if ( !vtable )
    v3 = 0;
  if ( v3 )
  {
    if ( !vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v4, "call to empty boost::function");
      v4[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v4);
    }
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, RBX::Adorn *))(((unsigned __int64)vtable
                                                                                      & 0xFFFFFFFFFFFFFFFELL)
                                                                                     + 8))(
      &this->studioSelectionCallbackGuiBase2d.functor,
      adorn);
  }
}


// Address: 0x17a18a0 | Name: _ZN3RBX9GuiObject12Scale9Rect2DERKN3G3D6Rect2DEff
__m128 __fastcall RBX::GuiObject::Scale9Rect2D(const RBX::Rect2D *rect, float a2, float border, float minSize)
{
  float x; // xmm3_4
  __m128 x_low; // xmm1
  unsigned __int32 *v7; // rcx
  float y; // xmm5_4
  __m128 y_low; // xmm7
  __m128 v10; // xmm4
  __m128 v11; // xmm2
  __m128 v12; // xmm6
  float v13; // xmm3_4
  float v14; // xmm5_4
  __m128 v15; // xmm0
  __m128 v16; // xmm2
  unsigned __int32 v18; // [rsp+0h] [rbp-8h] BYREF
  float v19; // [rsp+4h] [rbp-4h] BYREF

  v18 = 1065353216;
  x = rect->min.x;
  x_low = (__m128)LODWORD(rect->max.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - rect->min.x;
  v7 = &v18;
  if ( (float)(x_low.m128_f32[0] / border) < 1.0 )
    v7 = (unsigned __int32 *)&v19;
  v19 = x_low.m128_f32[0] / border;
  v18 = *v7;
  y = rect->min.y;
  y_low = (__m128)LODWORD(rect->max.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - y;
  v10 = y_low;
  v10.m128_f32[0] = y_low.m128_f32[0] / border;
  v11.m128_i32[0] = v18;
  v12 = _mm_cmplt_ss(v10, v11);
  v12.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v12, (__m128)v18).m128_u32[0] | v10.m128_i32[0] & v12.m128_i32[0]) * a2;
  v13 = x + v12.m128_f32[0];
  v14 = y + v12.m128_f32[0];
  v12.m128_f32[0] = v12.m128_f32[0] + v12.m128_f32[0];
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - v12.m128_f32[0]) + v13;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - v12.m128_f32[0]) + v14;
  v15 = x_low;
  v15.m128_f32[0] = fminf(x_low.m128_f32[0], v13);
  v16 = y_low;
  v16.m128_f32[0] = fminf(y_low.m128_f32[0], v14);
  return _mm_unpacklo_ps(v15, v16);
}


// Address: 0x17a1960 | Name: _ZN3RBX9GuiObject17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::GuiObject::onServiceProvider(
        RBX::GuiObject *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
    (*((void (__fastcall **)(RBX::GuiObject *))this->_vptr$EventSource + 72))(this);
}


// Address: 0x17a1990 | Name: _ZN3RBX9GuiObject18render2dScale9ImplEPNS_5AdornERKNS_9TextureIdERKN3G3D12Vector2int16ERKNS6_7Vector2ERNS_12GuiDrawImageERNS6_6Rect2DEPNS_9GuiBase2dE
void __fastcall RBX::GuiObject::render2dScale9Impl(
        RBX::GuiObject *this,
        RBX::Adorn *adorn,
        const RBX::TextureId *texId,
        const RBX::Vector2int16 *scaleEdgeSize,
        const RBX::Vector2 *minSize,
        rbx::signals::connection *guiImageDraw,
        __m128 a7,
        __m128 a8,
        RBX::Rect2D *rect,
        RBX::GuiBase2d *clippingObject)
{
  RBX::Rect2D Rect2D; // kr00_16
  __m128i v15; // xmm3
  __m128 v16; // xmm2
  __m128 v17; // xmm1
  unsigned int v18; // eax
  __m128i v19; // xmm0
  unsigned int v20; // ecx
  unsigned int v21; // esi
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  float v24; // xmm0_4
  float *p_color; // rax
  __m128i v26; // xmm0
  __m128i v27; // xmm1
  float v28; // xmm0_4
  float *p_clipRect; // rax
  float v30; // xmm0_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  float y; // eax
  const G3D::Color3 *v34; // rax
  float v35; // xmm0_4
  char v36; // r15
  unsigned __int8 v37; // r14
  __int64 i; // rbp
  unsigned __int8 v39; // cl
  __m128 v40; // xmm1
  __m128 v41; // xmm1
  __m128 v42; // xmm0
  float v43; // [rsp+8h] [rbp-170h]
  float v44; // [rsp+8h] [rbp-170h]
  float v45; // [rsp+10h] [rbp-168h]
  float v46; // [rsp+10h] [rbp-168h]
  RBX::GuiDrawImage *v47; // [rsp+10h] [rbp-168h]
  RBX::Color4 color; // [rsp+18h] [rbp-160h] BYREF
  RBX::TextureId *textureId; // [rsp+28h] [rbp-150h]
  RBX::Vector2 texbr; // [rsp+30h] [rbp-148h] BYREF
  RBX::Vector2 texul; // [rsp+38h] [rbp-140h] BYREF
  float x; // [rsp+44h] [rbp-134h]
  float v53; // [rsp+48h] [rbp-130h]
  float v54; // [rsp+4Ch] [rbp-12Ch]
  __int128 v55; // [rsp+50h] [rbp-128h] BYREF
  __int128 v56; // [rsp+60h] [rbp-118h]
  __int128 v57; // [rsp+70h] [rbp-108h]
  __int128 v58; // [rsp+80h] [rbp-F8h]
  __int128 v59; // [rsp+90h] [rbp-E8h]
  __int128 v60; // [rsp+A0h] [rbp-D8h]
  __int128 v61; // [rsp+B0h] [rbp-C8h]
  __int128 v62; // [rsp+C0h] [rbp-B8h]
  __int128 v63; // [rsp+D0h] [rbp-A8h]
  RBX::Rect clipRect; // [rsp+E0h] [rbp-98h] BYREF
  RBX::Rotation2D *rotation[2]; // [rsp+F0h] [rbp-88h]
  __m128 v66; // [rsp+100h] [rbp-78h]
  __m128i v67; // [rsp+110h] [rbp-68h]
  __m128 v68; // [rsp+120h] [rbp-58h]

  textureId = texId;
  Rect2D = RBX::GuiBase2d::getRect2D(this);
  *(G3D::Vector2 *)a8.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)a7.m128_f32 = Rect2D.min;
  v68 = a7;
  v15 = (__m128i)a8;
  *(__m128 *)rotation = a8;
  v16 = _mm_shuffle_ps(a8, a8, 212);
  v17 = _mm_shuffle_ps(a7, a7, 212);
  v18 = _mm_cvtsi128_si32((__m128i)a7);
  v19 = _mm_shuffle_epi32((__m128i)v17, 78);
  v67 = v19;
  *(__m128 *)rect = _mm_shuffle_ps(v17, v16, 136);
  v20 = _mm_cvtsi128_si32(v19);
  v21 = _mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v16, 78));
  v63 = 0;
  v62 = 0;
  v61 = 0;
  v60 = 0;
  v59 = 0;
  v58 = 0;
  v57 = 0;
  v56 = 0;
  v55 = 0;
  color.r = 1.0;
  v22 = _mm_cvtsi32_si128(_mm_cvtsi128_si32(v15));
  v45 = COERCE_FLOAT(_mm_cvtsi128_si32(v22));
  v23 = _mm_cvtsi32_si128(v18);
  v43 = COERCE_FLOAT(_mm_cvtsi128_si32(v23));
  v24 = (float)(*(float *)v22.m128i_i32 - *(float *)v23.m128i_i32) / minSize->x;
  p_color = (float *)&color;
  if ( v24 < 1.0 )
    p_color = (float *)&clipRect;
  clipRect.low.x = v24;
  color.r = *p_color;
  v26 = _mm_cvtsi32_si128(v21);
  v54 = COERCE_FLOAT(_mm_cvtsi128_si32(v26));
  v27 = _mm_cvtsi32_si128(v20);
  v53 = COERCE_FLOAT(_mm_cvtsi128_si32(v27));
  v28 = (float)(*(float *)v26.m128i_i32 - *(float *)v27.m128i_i32) / minSize->y;
  p_clipRect = (float *)&color;
  if ( color.r > v28 )
    p_clipRect = (float *)&clipRect;
  clipRect.low.x = v28;
  color.r = *p_clipRect;
  v30 = (float)scaleEdgeSize->x * color.r;
  x = (float)scaleEdgeSize->y * color.r;
  v31 = floorf(v30);
  v44 = v43 + v31;
  v46 = v45 - v31;
  v32 = floorf(x);
  *(_QWORD *)&v55 = __PAIR64__(v67.m128i_u32[0], v68.m128_u32[0]);
  *((float *)&v55 + 2) = v44;
  *((float *)&v55 + 3) = v53 + v32;
  *(_QWORD *)&v56 = __PAIR64__(v67.m128i_u32[0], LODWORD(v44));
  *((float *)&v56 + 2) = v46;
  *((float *)&v56 + 3) = v53 + v32;
  *(_QWORD *)&v57 = __PAIR64__(v67.m128i_u32[0], LODWORD(v46));
  DWORD2(v57) = rotation[0];
  *((float *)&v57 + 3) = v53 + v32;
  LODWORD(v58) = v68.m128_i32[0];
  *((float *)&v58 + 1) = v53 + v32;
  *((float *)&v58 + 2) = v44;
  *((float *)&v58 + 3) = v54 - v32;
  *(_QWORD *)&v59 = __PAIR64__(v53 + v32, LODWORD(v44));
  *((float *)&v59 + 2) = v46;
  *((float *)&v59 + 3) = v54 - v32;
  *(float *)&v60 = v46;
  *((float *)&v60 + 1) = v53 + v32;
  DWORD2(v60) = rotation[0];
  *((float *)&v60 + 3) = v54 - v32;
  y = rect->max.y;
  LODWORD(v61) = v68.m128_i32[0];
  *((float *)&v61 + 1) = v54 - v32;
  *((_QWORD *)&v61 + 1) = __PAIR64__(LODWORD(y), LODWORD(v44));
  *(float *)&v62 = v44;
  *((float *)&v62 + 1) = v54 - v32;
  *((_QWORD *)&v62 + 1) = __PAIR64__(LODWORD(y), LODWORD(v46));
  *(float *)&v63 = v46;
  *((float *)&v63 + 1) = v54 - v32;
  *((_QWORD *)&v63 + 1) = __PAIR64__(LODWORD(y), (unsigned int)rotation[0]);
  v47 = (RBX::GuiDrawImage *)guiImageDraw;
  if ( (unsigned __int8)RBX::GuiDrawImage::setImage(
                          guiImageDraw,
                          adorn,
                          textureId,
                          0,
                          this,
                          "Texture",
                          *(__m128 *)rotation,
                          1) )
  {
    v34 = G3D::Color3::white();
    v35 = 1.0 - this->backgroundTransparency;
    color.r = v34->r;
    color.g = v34->g;
    color.b = v34->b;
    color.a = v35;
    textureId = (RBX::TextureId *)this;
    rotation[0] = &this->absoluteRotation;
    v36 = 1;
    v37 = 0;
    for ( i = 0; i != 144; i += 16 )
    {
      v39 = v37 / 3u;
      v40 = _mm_cmplt_ps(
              (__m128)0LL,
              _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)&v55 + i + 8), *(__m128 *)((char *)&v55 + i)));
      v66 = _mm_shuffle_ps(v40, v40, 212);
      if ( (v66.m128_i8[0] & 1) != 0 && (v66.m128_i8[8] & 1) != 0 )
      {
        texul.x = (float)(v37 % 3u) * 0.33333001;
        texul.y = (float)v39 * 0.33333001;
        v41 = 0;
        v41.m128_f32[0] = (float)(unsigned __int8)(v39 + 1) * 0.33333001;
        texbr.x = (float)(unsigned __int8)(v36 - 3 * (v37 / 3u)) * 0.33333001;
        texbr.y = v41.m128_f32[0];
        if ( clippingObject && (v42 = (__m128)*((unsigned int *)textureId + 56), v42.m128_f32[0] == 0.0) )
        {
          *(double *)v42.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))clippingObject->_vptr$EventSource + 50))(clippingObject);
          clipRect = (RBX::Rect)_mm_movelh_ps(v42, v41);
          RBX::GuiDrawImage::render2d(
            v47,
            adorn,
            1,
            (const RBX::Rect *)((char *)&v55 + i),
            &texul,
            &texbr,
            &color,
            &clipRect,
            0,
            0);
        }
        else
        {
          RBX::GuiDrawImage::render2d(
            v47,
            adorn,
            1,
            (const RBX::Rect *)((char *)&v55 + i),
            &texul,
            &texbr,
            &color,
            rotation[0],
            0,
            0);
        }
      }
      ++v36;
      ++v37;
    }
  }
}


// Address: 0x17a1ed0 | Name: _ZN3RBX9GuiObject19render2dScale9Impl2EPNS_5AdornERKNS_9TextureIdERNS_12GuiDrawImageERN3G3D6Rect2DEfPNS_9GuiBase2dERNS8_6Color4EPS9_SF_
void __fastcall RBX::GuiObject::render2dScale9Impl2(
        RBX::GuiObject *this,
        RBX::Adorn *adorn,
        const RBX::TextureId *texId,
        RBX::GuiDrawImage *guiImageDraw,
        RBX::Rect2D *scaleRect,
        __m128i sliceScale,
        RBX::GuiBase2d *clippingObject,
        __m128 a8,
        RBX::Color4 *color,
        RBX::Rect2D *overrideRect,
        RBX::Rect2D *imageOffsetRect)
{
  RBX::Rect2D Rect2D; // kr00_16
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm0
  __m128 v22; // xmm5
  __m128 v23; // xmm8
  __m128 v24; // xmm1
  float v25; // xmm0_4
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // esi
  __m128 v30; // xmm0
  float v31; // xmm1_4
  __m128 v32; // xmm0
  __m128 v33; // xmm2
  float v34; // xmm4_4
  __m128 v35; // xmm3
  G3D::Vector2 *v36; // rax
  G3D::Vector2 *v37; // rcx
  float x; // ecx
  float v39; // xmm0_4
  __m128 v40; // xmm4
  __m128 v41; // xmm4
  __m128 v42; // xmm5
  __m128 v43; // xmm1
  __m128 v44; // xmm0
  __m128 v45; // xmm3
  __m128 v46; // xmm6
  __m128 v47; // xmm10
  __m128 v48; // xmm2
  __m128 v49; // xmm6
  __m128 v50; // xmm0
  __m128 v51; // xmm3
  __m128 v52; // xmm0
  __m128 v53; // xmm0
  __m128 v54; // xmm3
  __m128 v55; // xmm1
  __m128 v56; // xmm5
  __m128 v57; // xmm0
  __m128 v58; // xmm5
  __m128 v59; // xmm4
  __m128 v60; // xmm3
  __m128 v61; // xmm1
  __m128 v62; // xmm5
  __m128 v63; // xmm0
  __m128 v64; // xmm0
  __m128 v65; // xmm2
  __m128 v66; // xmm7
  __m128 v67; // xmm7
  __m128 v68; // xmm3
  __m128i v69; // xmm3
  __m128 y_low; // xmm1
  const RBX::Rotation2D *p_onDemandPtr; // r15
  RBX::Rect *p_rect; // rbx
  RBX::Vector2 *v73; // rbp
  __int64 v74; // r12
  __m128 px_low; // xmm0
  G3D::Vector2 max; // [rsp+8h] [rbp-210h]
  G3D::Vector2 min; // [rsp+10h] [rbp-208h]
  float v78; // [rsp+1Ch] [rbp-1FCh] BYREF
  RBX::Instance *contextInstance; // [rsp+20h] [rbp-1F8h]
  RBX::Adorn *v80; // [rsp+28h] [rbp-1F0h]
  RBX::GuiDrawImage *v81; // [rsp+30h] [rbp-1E8h]
  G3D::Vector2 v82[2]; // [rsp+38h] [rbp-1E0h] BYREF
  RBX::Vector2 outSize; // [rsp+48h] [rbp-1D0h] BYREF
  __m128 v84; // [rsp+50h] [rbp-1C8h]
  __m128 v85; // [rsp+60h] [rbp-1B8h]
  RBX::Rect rect; // [rsp+70h] [rbp-1A8h] BYREF
  __int128 v87; // [rsp+80h] [rbp-198h]
  __int128 v88; // [rsp+90h] [rbp-188h]
  _OWORD v89[3]; // [rsp+A0h] [rbp-178h] BYREF
  __int128 v90; // [rsp+D0h] [rbp-148h]
  __int128 v91; // [rsp+E0h] [rbp-138h]
  __int128 v92; // [rsp+F0h] [rbp-128h]
  __m128 v93; // [rsp+100h] [rbp-118h]
  __m128 v94; // [rsp+110h] [rbp-108h]
  __m128 v95; // [rsp+120h] [rbp-F8h]
  RBX::Vector2 texul[2]; // [rsp+130h] [rbp-E8h] BYREF
  __m128 v97; // [rsp+140h] [rbp-D8h]
  __int128 v98; // [rsp+150h] [rbp-C8h]
  __int128 v99; // [rsp+160h] [rbp-B8h]
  __m128 v100; // [rsp+170h] [rbp-A8h]
  __int128 v101; // [rsp+180h] [rbp-98h]
  __int128 v102; // [rsp+190h] [rbp-88h]
  __int128 v103; // [rsp+1A0h] [rbp-78h]
  __m128i v104; // [rsp+1B0h] [rbp-68h]
  __m128 v105; // [rsp+1C0h] [rbp-58h]
  __m128 v106; // [rsp+1D0h] [rbp-48h]

  v84.m128_i32[0] = _mm_cvtsi128_si32(sliceScale);
  v81 = guiImageDraw;
  v80 = adorn;
  contextInstance = this;
  Rect2D = RBX::GuiBase2d::getRect2D(this);
  *(G3D::Vector2 *)a8.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)sliceScale.m128i_i8 = Rect2D.min;
  min = Rect2D.min;
  max = Rect2D.max;
  if ( overrideRect )
  {
    v15 = _mm_loadl_epi64((const __m128i *)overrideRect);
    v16 = _mm_shuffle_epi32(v15, 212);
    min = (G3D::Vector2)__PAIR64__(_mm_cvtsi128_si32(_mm_shuffle_epi32(v16, 78)), _mm_cvtsi128_si32(v15));
    v17 = _mm_loadl_epi64((const __m128i *)&overrideRect->max);
    v18 = _mm_shuffle_epi32(v17, 212);
    max = (G3D::Vector2)__PAIR64__(_mm_cvtsi128_si32(_mm_shuffle_epi32(v18, 78)), _mm_cvtsi128_si32(v17));
    v95 = (__m128)_mm_shuffle_epi32(v18, 232);
    sliceScale = _mm_shuffle_epi32(v16, 232);
  }
  else
  {
    v95 = a8;
  }
  v85 = (__m128)sliceScale;
  v92 = 0;
  v91 = 0;
  v90 = 0;
  memset(v89, 0, sizeof(v89));
  v88 = 0;
  v87 = 0;
  rect = 0;
  v104 = 0;
  v103 = 0;
  v102 = 0;
  v101 = 0;
  v100 = 0;
  v99 = 0;
  v98 = 0;
  v97 = 0;
  *(_OWORD *)&texul[0].x = 0;
  outSize = 0;
  if ( (unsigned __int8)RBX::GuiDrawImage::setImage(
                          (rbx::signals::connection *)v81,
                          v80,
                          texId,
                          &outSize,
                          contextInstance,
                          "Texture",
                          (__m128)0LL,
                          1) )
  {
    v19 = (__m128)(unsigned __int64)scaleRect->max;
    v106 = (__m128)(unsigned __int64)scaleRect->min;
    v105 = v19;
    if ( imageOffsetRect )
    {
      v93 = (__m128)(unsigned __int64)imageOffsetRect->min;
      v20 = (__m128)(unsigned __int64)imageOffsetRect->max;
    }
    else
    {
      v21 = _mm_add_ps((__m128)*(unsigned __int64 *)&outSize, (__m128)0LL);
      v19 = _mm_min_ps(v21, (__m128)0LL);
      v93 = v19;
      v20 = _mm_max_ps(v21, (__m128)0LL);
    }
    v94 = v20;
    v20.m128_f32[0] = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)contextInstance);
    v22 = v20;
    v22.m128_f32[0] = v20.m128_f32[0] * v84.m128_f32[0];
    if ( (float)(v20.m128_f32[0] * v84.m128_f32[0]) <= 0.0 )
    {
      v23 = v85;
      v30 = _mm_add_ps((__m128)0LL, _mm_sub_ps(v95, v85));
      v31 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
      v26 = v30.m128_f32[0] < 0.0;
      v27 = v31 < 0.0;
      v28 = v30.m128_f32[0] > 0.0;
      v29 = v31 > 0.0;
      v24 = v30;
    }
    else
    {
      _mm_storel_ps((double *)v82, _mm_sub_ps(v95, v85));
      v84 = v22;
      *(G3D::Vector2 *)v20.m128_f32 = G3D::Vector2::operator/(v82, v19.m128_f32[0]);
      v22 = v84;
      v23 = v85;
      v24 = _mm_add_ps((__m128)0LL, v20);
      v25 = _mm_shuffle_ps(v24, v24, 229).m128_f32[0];
      v26 = v24.m128_f32[0] < 0.0;
      v27 = v25 < 0.0;
      v28 = v24.m128_f32[0] > 0.0;
      v29 = v25 > 0.0;
    }
    v32 = (__m128)_mm_and_si128(
                    _mm_srai_epi32(
                      _mm_slli_epi32(
                        _mm_insert_epi16(
                          _mm_insert_epi16(_mm_insert_epi16(_mm_cvtsi32_si128(v26), v27, 2), v28, 4),
                          v29,
                          6),
                        0x1Fu),
                      0x1Fu),
                    (__m128i)_mm_movelh_ps(v24, v24));
    v33 = _mm_sub_ps(_mm_sub_ps(v94, v93), v105);
    v34 = _mm_shuffle_ps(v106, v106, 229).m128_f32[0] + _mm_shuffle_ps(v33, v33, 229).m128_f32[0];
    v35 = _mm_sub_ps(_mm_movehl_ps(v32, v32), v32);
    v36 = (G3D::Vector2 *)&v78;
    v37 = v82;
    if ( (float)(v35.m128_f32[0] / (float)(v106.m128_f32[0] + v33.m128_f32[0])) < 1.0 )
      v37 = (G3D::Vector2 *)&v78;
    v82[0].x = 1.0;
    v78 = v35.m128_f32[0] / (float)(v106.m128_f32[0] + v33.m128_f32[0]);
    x = v37->x;
    v39 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0] / v34;
    if ( x <= v39 )
      v36 = v82;
    v82[0].x = x;
    v78 = v39;
    v82[0].x = v36->x;
    v40 = (__m128)_mm_cvtsi32_si128(LODWORD(v82[0].x));
    v41 = _mm_shuffle_ps(v40, v40, 224);
    v42 = _mm_shuffle_ps(v22, v22, 224);
    v43 = _mm_add_ps(_mm_mul_ps(_mm_max_ps(_mm_mul_ps(v106, v41), (__m128)0LL), v42), v23);
    v44 = _mm_add_ps(_mm_mul_ps(_mm_min_ps(_mm_sub_ps(v35, _mm_mul_ps(v41, v33)), v35), v42), v23);
    rect = (RBX::Rect)_mm_movelh_ps(v23, v43);
    *(_QWORD *)&v87 = __PAIR64__(LODWORD(min.y), v43.m128_u32[0]);
    DWORD2(v87) = v44.m128_i32[0];
    HIDWORD(v87) = _mm_shuffle_ps(v43, v43, 229).m128_u32[0];
    *(_QWORD *)&v88 = __PAIR64__(LODWORD(min.y), v44.m128_u32[0]);
    *((_QWORD *)&v88 + 1) = __PAIR64__(HIDWORD(v87), LODWORD(max.x));
    *(float *)v89 = min.x;
    v45 = _mm_movelh_ps(v43, v44);
    *(__m128 *)((char *)v89 + 4) = _mm_shuffle_ps(v45, v45, 49);
    *(__m128 *)((char *)&v89[1] + 4) = _mm_shuffle_ps(v45, v45, 185);
    *(_QWORD *)((char *)&v89[2] + 4) = __PAIR64__(LODWORD(max.x), HIDWORD(v87));
    HIDWORD(v89[2]) = _mm_shuffle_ps(v44, v44, 229).m128_u32[0];
    *(_QWORD *)&v90 = __PAIR64__(HIDWORD(v89[2]), LODWORD(min.x));
    *((_QWORD *)&v90 + 1) = __PAIR64__(LODWORD(max.y), v43.m128_u32[0]);
    *(_QWORD *)&v91 = __PAIR64__(HIDWORD(v89[2]), v43.m128_u32[0]);
    *((_QWORD *)&v91 + 1) = __PAIR64__(LODWORD(max.y), v44.m128_u32[0]);
    *(_QWORD *)&v92 = __PAIR64__(HIDWORD(v89[2]), v44.m128_u32[0]);
    *((G3D::Vector2 *)&v92 + 1) = max;
    v46 = _mm_add_ps(v106, v93);
    v47 = _mm_add_ps(v105, v93);
    v48 = _mm_min_ps(v46, v47);
    v49 = _mm_max_ps(v46, v47);
    v50 = _mm_sub_ps(v44, v43);
    v51 = _mm_add_ps(v48, v50);
    v52 = _mm_cmplt_ps(v50, _mm_sub_ps(v49, v48));
    v53 = _mm_or_ps(_mm_andnot_ps(v52, v49), _mm_and_ps(v51, v52));
    v54 = _mm_cmplt_ps(_mm_movelh_ps(v48, v93), _mm_movelh_ps(v93, v48));
    v55 = _mm_movelh_ps(v48, v48);
    v56 = _mm_cmplt_ps(_mm_movelh_ps(v53, v48), _mm_movelh_ps(v48, v53));
    v57 = (__m128)_mm_and_si128(_mm_shuffle_epi32((__m128i)v53, 68), (__m128i)v56);
    v58 = _mm_andnot_ps(v56, v55);
    v59 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&outSize), 68);
    v60 = _mm_div_ps(_mm_or_ps(_mm_andnot_ps(v54, _mm_movelh_ps(v93, v93)), _mm_and_ps(v55, v54)), v59);
    v61 = _mm_cmplt_ps(v60, (__m128)_mm_shuffle_pd((__m128d)v60, (__m128d)v60, 1));
    *(__m128 *)&texul[0].x = _mm_or_ps(
                               _mm_andnot_ps(v61, _mm_movehl_ps(v60, v60)),
                               _mm_and_ps(_mm_movelh_ps(v60, v60), v61));
    v62 = _mm_div_ps(_mm_or_ps(v58, v57), v59);
    v63 = _mm_cmplt_ps(v62, (__m128)_mm_shuffle_pd((__m128d)v62, (__m128d)v62, 1));
    v64 = _mm_or_ps(_mm_andnot_ps(v63, _mm_movehl_ps(v62, v62)), _mm_and_ps(_mm_movelh_ps(v62, v62), v63));
    v65 = _mm_shuffle_ps(v64, *(__m128 *)&texul[0].x, 216);
    v97 = _mm_shuffle_ps(v65, v65, 216);
    v66 = _mm_cmplt_ps(_mm_movelh_ps(v94, v49), _mm_movelh_ps(v49, v94));
    v67 = _mm_div_ps(
            _mm_or_ps(_mm_andnot_ps(v66, _mm_movelh_ps(v49, v49)), _mm_and_ps(_mm_movelh_ps(v94, v94), v66)),
            v59);
    v68 = _mm_cmplt_ps(v67, (__m128)_mm_shuffle_pd((__m128d)v67, (__m128d)v67, 1));
    v69 = (__m128i)_mm_or_ps(_mm_andnot_ps(v68, _mm_movehl_ps(v67, v67)), _mm_and_ps(_mm_movelh_ps(v67, v67), v68));
    *(_QWORD *)&v98 = __PAIR64__(_mm_cvtsi128_si32(_mm_shuffle_epi32(*(__m128i *)&texul[0].x, 229)), v69.m128i_u32[0]);
    *((_QWORD *)&v98 + 1) = __PAIR64__(
                              _mm_cvtsi128_si32(_mm_shuffle_epi32(*(__m128i *)&texul[0].x, 231)),
                              _mm_cvtsi128_si32(_mm_shuffle_epi32(v69, 238)));
    *(_QWORD *)&v99 = __PAIR64__(_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v64, 229)), LODWORD(texul[0].x));
    *((_QWORD *)&v99 + 1) = __PAIR64__(
                              _mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v64, 231)),
                              _mm_cvtsi128_si32(_mm_shuffle_epi32(*(__m128i *)&texul[0].x, 238)));
    v100 = v64;
    *(_QWORD *)&v101 = __PAIR64__(DWORD1(v99), v69.m128i_u32[0]);
    *((_QWORD *)&v101 + 1) = __PAIR64__(HIDWORD(v99), DWORD2(v98));
    *(_QWORD *)&v102 = __PAIR64__(_mm_cvtsi128_si32(_mm_shuffle_epi32(v69, 229)), LODWORD(texul[0].x));
    *((_QWORD *)&v102 + 1) = __PAIR64__(_mm_cvtsi128_si32(_mm_shuffle_epi32(v69, 231)), DWORD2(v99));
    *(_QWORD *)&v103 = __PAIR64__(DWORD1(v102), v64.m128_u32[0]);
    *((_QWORD *)&v103 + 1) = __PAIR64__(HIDWORD(v102), _mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v64, 238)));
    v104 = v69;
    v85.m128_f32[0] = max.x - min.x;
    y_low = (__m128)LODWORD(max.y);
    y_low.m128_f32[0] = max.y - min.y;
    p_onDemandPtr = (const RBX::Rotation2D *)&contextInstance[1].onDemandPtr;
    p_rect = &rect;
    v73 = texul;
    v74 = 9;
    v84.m128_f32[0] = max.y - min.y;
    do
    {
      if ( (float)(p_rect->high.x - p_rect->low.x) > 0.0
        && y_low.m128_f32[0] > 0.0
        && v85.m128_f32[0] > 0.0
        && (float)(p_rect->high.y - p_rect->low.y) > 0.0 )
      {
        if ( clippingObject && (px_low = (__m128)LODWORD(contextInstance[1].onDemandPtr.px), px_low.m128_f32[0] == 0.0) )
        {
          *(double *)px_low.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))clippingObject->_vptr$EventSource
                                        + 50))(clippingObject);
          *(__m128 *)&v82[0].x = _mm_movelh_ps(px_low, y_low);
          RBX::GuiDrawImage::render2d(v81, v80, 1, p_rect, v73, v73 + 1, color, (const RBX::Rect *)v82, 0, 0);
        }
        else
        {
          RBX::GuiDrawImage::render2d(v81, v80, 1, p_rect, v73, v73 + 1, color, p_onDemandPtr, 0, 0);
        }
        y_low = (__m128)v84.m128_u32[0];
      }
      ++p_rect;
      v73 += 2;
      --v74;
    }
    while ( v74 );
  }
}


// Address: 0x17a2700 | Name: _ZN3RBX9GuiObject7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiObject::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiObject *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *px; // r13
  const RBX::Reflection::ClassDescriptor *v9; // rbp
  RBX::Reflection::ClassDescriptor *v10; // rax
  boost::detail::sp_counted_base *v11; // rbp
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v15; // rdi
  unsigned int v16; // eax
  const RBX::Reflection::ClassDescriptor *descriptor; // [rsp+0h] [rbp-38h]

  pi = this->layoutConstraint.pn.pi_;
  if ( !pi )
  {
LABEL_9:
    pi = 0;
    goto LABEL_10;
  }
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_9;
    v7 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v7 != use_count );
  px = this->layoutConstraint.px;
  if ( !px )
  {
LABEL_10:
    v11 = this->childLayout.pn.pi_;
    if ( v11 )
    {
      v12 = v11->use_count_;
      px = 0;
      do
      {
        if ( !v12 )
          goto LABEL_20;
        v13 = v12;
        v12 = _InterlockedCompareExchange(&v11->use_count_, v12 + 1, v12);
      }
      while ( v13 != v12 );
      px = this->childLayout.px;
      if ( !px )
      {
        px = 0;
        if ( _InterlockedSub(&v11->use_count_, 1u) )
          goto LABEL_20;
        goto LABEL_38;
      }
      descriptor = px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        px = 0;
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
LABEL_38:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    else
    {
      px = 0;
    }
LABEL_20:
    if ( !pi )
      goto LABEL_24;
    goto LABEL_21;
  }
  v9 = px->descriptor;
  v10 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10 + 364) )
    px = 0;
LABEL_21:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_24:
  if ( px )
  {
    RBX::UIPageLayout::processChild(retstr, (RBX::UIPageLayout *)px, this, event);
    if ( retstr->response == RBX::GuiResponse::ResponseType::SUNK )
      return retstr;
    v15 = retstr->target.pn.pi_;
    if ( v15 && !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
  v16 = *((_DWORD *)event->px + 32);
  if ( v16 > 4 )
  {
    if ( v16 == 7 )
    {
      (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiObject *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$EventSource
       + 74))(
        retstr,
        this,
        event);
    }
    else if ( v16 == 8 )
    {
      (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiObject *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$EventSource
       + 78))(
        retstr,
        this,
        event);
    }
    else if ( RBX::InputObject::isGamepadEvent((const RBX::InputObject *)event->px) )
    {
      (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiObject *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$EventSource
       + 79))(
        retstr,
        this,
        event);
    }
    else
    {
      *(_QWORD *)&retstr->response = 0;
      retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
      retstr->target = 0;
    }
  }
  else
  {
    (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiObject *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$EventSource
     + 75))(
      retstr,
      this,
      event);
  }
  return retstr;
}


// Address: 0x17a29b0 | Name: _ZN3RBX9GuiObject16fireGestureEventENS_10GuiGestureERKN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEERKNS3_IKNS6_5TupleEEE
void __fastcall RBX::GuiObject::fireGestureEvent(
        RBX::GuiObject *this,
        RBX::GuiGesture_0 gesture,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *touchPositions,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *args)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rax
  __int64 v8; // rbp
  const RBX::Reflection::Type *v9; // r15
  __int64 v10; // rbp
  const RBX::Reflection::Type *v11; // r15
  __int64 v12; // rbx
  const RBX::Reflection::Type *v13; // rbp
  RBX::InputObject::UserInputState v14; // ecx
  boost::detail::sp_counted_base *v15; // rbx
  __int64 v16; // rbp
  const RBX::Reflection::Type *v17; // r15
  RBX::GuiSwipeDirection v18; // r15d
  __int64 v19; // rbx
  const RBX::Reflection::Type *v20; // rbp
  boost::detail::sp_counted_base *v21; // rax
  __int64 v22; // rbp
  const RBX::Reflection::Type *v23; // r15
  __int64 v24; // rbp
  const RBX::Reflection::Type *v25; // r15
  __int64 v26; // rbx
  const RBX::Reflection::Type *v27; // rbp
  RBX::InputObject::UserInputState v28; // ecx
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_counted_base *v30; // rax
  __int64 v31; // rbx
  const RBX::Reflection::Type *v32; // rbp
  RBX::InputObject::UserInputState v33; // ecx
  boost::detail::sp_counted_base *v34; // rbx
  boost::detail::sp_counted_base *v35; // rax
  __int64 v36; // rbp
  const RBX::Reflection::Type *v37; // r15
  __int64 v38; // rbp
  const RBX::Reflection::Type *v39; // r15
  __int64 v40; // rbx
  const RBX::Reflection::Type *v41; // rbp
  RBX::InputObject::UserInputState v42; // ecx
  boost::detail::sp_counted_base *v43; // rbx
  float v44; // [rsp+0h] [rbp-98h]
  float v45; // [rsp+0h] [rbp-98h]
  G3D::Vector2 v46; // [rsp+0h] [rbp-98h]
  float v47; // [rsp+10h] [rbp-88h]
  float v48; // [rsp+10h] [rbp-88h]
  G3D::Vector2 v49; // [rsp+10h] [rbp-88h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v50; // [rsp+28h] [rbp-70h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v51; // [rsp+38h] [rbp-60h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v52; // [rsp+48h] [rbp-50h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v53; // [rsp+58h] [rbp-40h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v54; // [rsp+68h] [rbp-30h] BYREF

  switch ( gesture )
  {
    case RBX::GuiGesture::Tap_0:
      v54.px = touchPositions->px;
      pi = touchPositions->pn.pi_;
      v54.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>::operator()(
        &this->tapGestureEvent,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(
                                                                           (unsigned __int64)touchPositions,
                                                                           &v54));
      v6 = v54.pn.pi_;
      if ( v54.pn.pi_ && !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
      break;
    case RBX::GuiGesture::LongPress_0:
      v51.px = touchPositions->px;
      v30 = touchPositions->pn.pi_;
      v51.pn.pi_ = v30;
      if ( v30 )
        _InterlockedAdd(&v30->use_count_, 1u);
      v31 = *(_QWORD *)args->px;
      v32 = *(const RBX::Reflection::Type **)v31;
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v32 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState)>::operator()(
        &this->longPressGestureEvent,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v31 + 16), &v51),
        v33);
      v34 = v51.pn.pi_;
      if ( v51.pn.pi_ )
      {
        if ( !_InterlockedSub(&v51.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
          if ( !_InterlockedSub(&v34->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
        }
      }
      break;
    case RBX::GuiGesture::Swipe_0:
      v16 = *(_QWORD *)args->px;
      v17 = *(const RBX::Reflection::Type **)v16;
      if ( RBX::Reflection::Type::getSingleton<RBX::GuiSwipeDirection>() != v17
        || (v18 = *(_DWORD *)(v16 + 16),
            v19 = *(_QWORD *)args->px,
            v20 = *(const RBX::Reflection::Type **)(v19 + 112),
            RBX::Reflection::Type::getSingleton<int>() != v20) )
      {
        RBX::throw_runtime_error("Variant cast failed");
      }
      rbx::signal<void ()(RBX::GuiSwipeDirection,int)>::operator()(
        &this->swipeGestureEvent,
        v18,
        *(_DWORD *)(v19 + 128));
      break;
    case RBX::GuiGesture::Pinch_0:
      v52.px = touchPositions->px;
      v21 = touchPositions->pn.pi_;
      v52.pn.pi_ = v21;
      if ( v21 )
        _InterlockedAdd(&v21->use_count_, 1u);
      v22 = *(_QWORD *)args->px;
      v23 = *(const RBX::Reflection::Type **)v22;
      if ( RBX::Reflection::Type::getSingleton<float>() != v23 )
        RBX::throw_runtime_error("Variant cast failed");
      v48 = *(float *)(v22 + 16);
      v24 = *(_QWORD *)args->px;
      v25 = *(const RBX::Reflection::Type **)(v24 + 112);
      if ( RBX::Reflection::Type::getSingleton<float>() != v25 )
        RBX::throw_runtime_error("Variant cast failed");
      v45 = *(float *)(v24 + 128);
      v26 = *(_QWORD *)args->px;
      v27 = *(const RBX::Reflection::Type **)(v26 + 224);
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v27 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState)>::operator()(
        &this->pinchGestureEvent,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v26 + 240), &v52),
        v48,
        v45,
        v28);
      v29 = v52.pn.pi_;
      if ( v52.pn.pi_ )
      {
        if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
          if ( !_InterlockedSub(&v29->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
        }
      }
      break;
    case RBX::GuiGesture::Rotate_0:
      v53.px = touchPositions->px;
      v7 = touchPositions->pn.pi_;
      v53.pn.pi_ = v7;
      if ( v7 )
        _InterlockedAdd(&v7->use_count_, 1u);
      v8 = *(_QWORD *)args->px;
      v9 = *(const RBX::Reflection::Type **)v8;
      if ( RBX::Reflection::Type::getSingleton<float>() != v9 )
        RBX::throw_runtime_error("Variant cast failed");
      v47 = *(float *)(v8 + 16);
      v10 = *(_QWORD *)args->px;
      v11 = *(const RBX::Reflection::Type **)(v10 + 112);
      if ( RBX::Reflection::Type::getSingleton<float>() != v11 )
        RBX::throw_runtime_error("Variant cast failed");
      v44 = *(float *)(v10 + 128);
      v12 = *(_QWORD *)args->px;
      v13 = *(const RBX::Reflection::Type **)(v12 + 224);
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v13 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState)>::operator()(
        &this->rotateGestureEvent,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v12 + 240), &v53),
        v47,
        v44,
        v14);
      v15 = v53.pn.pi_;
      if ( v53.pn.pi_ )
      {
        if ( !_InterlockedSub(&v53.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
      break;
    case RBX::GuiGesture::Pan_0:
      v50.px = touchPositions->px;
      v35 = touchPositions->pn.pi_;
      v50.pn.pi_ = v35;
      if ( v35 )
        _InterlockedAdd(&v35->use_count_, 1u);
      v36 = *(_QWORD *)args->px;
      v37 = *(const RBX::Reflection::Type **)v36;
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v37 )
        RBX::throw_runtime_error("Variant cast failed");
      v49 = *(G3D::Vector2 *)(v36 + 16);
      v38 = *(_QWORD *)args->px;
      v39 = *(const RBX::Reflection::Type **)(v38 + 112);
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v39 )
        RBX::throw_runtime_error("Variant cast failed");
      v46 = *(G3D::Vector2 *)(v38 + 128);
      v40 = *(_QWORD *)args->px;
      v41 = *(const RBX::Reflection::Type **)(v40 + 224);
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v41 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState)>::operator()(
        &this->panGestureEvent,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v40 + 240), &v50),
        v49,
        v46,
        v42);
      v43 = v50.pn.pi_;
      if ( v50.pn.pi_ )
      {
        if ( !_InterlockedSub(&v50.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
          if ( !_InterlockedSub(&v43->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
        }
      }
      break;
    default:
      return;
  }
}


// Address: 0x17a2fc0 | Name: _ZN3RBX9GuiObject14processGestureENS_10GuiGestureERKN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEERKNS3_IKNS6_5TupleEEE
RBX::GuiResponse *__fastcall RBX::GuiObject::processGesture(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiObject *this,
        RBX::GuiGesture_0 gesture,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *touchPositions,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *args)
{
  __m128 v5; // xmm0
  const RBX::Reflection::Variant *i; // rbp
  boost::weak_ptr<RBX::Instance> v9; // xmm0
  boost::weak_ptr<RBX::Instance> v11; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> *v12; // [rsp+10h] [rbp-38h]

  if ( !this->visible )
  {
LABEL_7:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    v9 = 0;
    goto LABEL_9;
  }
  v12 = (boost::shared_ptr<const RBX::Reflection::Tuple> *)args;
  for ( i = *(const RBX::Reflection::Variant **)touchPositions->px;
        i != *((const RBX::Reflection::Variant **)touchPositions->px + 1);
        ++i )
  {
    *(G3D::Vector2 *)v5.m128_f32 = RBX::Reflection::Variant::get<G3D::Vector2>(i);
    _mm_storel_ps((double *)&v11, v5);
    if ( !(*((unsigned __int8 (__fastcall **)(RBX::GuiObject *, boost::weak_ptr<RBX::Instance> *))this->_vptr$EventSource
           + 67))(
            this,
            &v11) )
      goto LABEL_7;
  }
  if ( this->active )
  {
    RBX::GuiObject::fireGestureEvent(this, gesture, touchPositions, v12);
    RBX::weak_from<RBX::Instance>(&v11.px, this);
    v9 = v11;
    *(_QWORD *)&retstr->response = 1;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::MOUSE_OVER;
    retstr->target = 0;
    RBX::weak_from<RBX::Instance>(&v11.px, this);
    v9 = v11;
  }
LABEL_9:
  retstr->target = v9;
  return retstr;
}


// Address: 0x17a30c0 | Name: _ZN3RBX9GuiObject11mouseIsOverERKN3G3D7Vector2E
bool __fastcall RBX::GuiObject::mouseIsOver(RBX::GuiObject *this, const RBX::Vector2 *mousePosition)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  float value; // xmm3_4
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v7; // r15
  RBX::Rect2D v8; // kr10_16
  __m128 v9; // xmm7
  __m128 v10; // xmm2
  float v11; // xmm3_4
  float v12; // xmm8_4
  float v13; // xmm4_4
  float v14; // xmm5_4
  float v15; // xmm8_4
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  G3D::Vector2int16 v19; // ecx
  float v20; // xmm0_4
  float y; // xmm2_4
  float x; // xmm4_4
  __m128 x_low; // xmm5
  float v24; // xmm6_4
  __m128 cos_low; // xmm1
  float v26; // xmm0_4
  bool result; // al
  float v28; // xmm0_4
  __m128 v29; // [rsp+0h] [rbp-68h]
  __m128 v30; // [rsp+10h] [rbp-58h]
  G3D::Vector2int16 v31; // [rsp+20h] [rbp-48h] BYREF
  G3D::Vector2int16 v32; // [rsp+24h] [rbp-44h] BYREF
  G3D::Vector2 v; // [rsp+28h] [rbp-40h] BYREF
  __m128 v34; // [rsp+30h] [rbp-38h]
  __m128 v35; // [rsp+40h] [rbp-28h]

  Rect2D = RBX::GuiBase2d::getRect2D(this);
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
  value = this->absoluteRotation.angle.value;
  v30 = v2;
  v29 = v3;
  if ( value == 0.0 )
  {
    AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
    if ( AncestorClipping )
    {
      v7 = AncestorClipping;
      v8 = RBX::GuiBase2d::getRect2D(this);
      *(G3D::Vector2 *)v3.m128_f32 = v8.max;
      *(G3D::Vector2 *)v2.m128_f32 = v8.min;
      v35 = v2;
      v34 = v3;
      (*((void (__fastcall **)(RBX::GuiBase2d *))v7->_vptr$EventSource + 50))(v7);
      v9 = v2;
      if ( v8.max.x <= v8.min.x
        || (v10 = _mm_shuffle_ps(v35, v35, 229), v11 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0], v11 <= v10.m128_f32[0])
        || v34.m128_f32[0] <= v8.min.x )
      {
        v30 = 0;
        v29 = 0;
      }
      else
      {
        v30 = 0;
        v12 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
        v13 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
        v29 = 0;
        if ( v12 > v13 )
        {
          v9.m128_f32[0] = fmaxf(v35.m128_f32[0], v8.min.x);
          v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v13);
          v14 = fminf(v34.m128_f32[0], v8.max.x);
          v15 = fminf(v12, v11);
          v16 = v9;
          v16.m128_f32[0] = fminf(v9.m128_f32[0], v14);
          v17 = v10;
          v17.m128_f32[0] = fminf(v10.m128_f32[0], v15);
          v30 = _mm_unpacklo_ps(v16, v17);
          v9.m128_f32[0] = fmaxf(v9.m128_f32[0], v14);
          v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v15);
          v29 = _mm_unpacklo_ps(v9, v10);
        }
      }
    }
    G3D::Vector2int16::Vector2int16(&v31, mousePosition);
    v19 = v31;
  }
  else
  {
    if ( value == -0.0 )
    {
      v18 = (__m128)*mousePosition;
    }
    else
    {
      LODWORD(v20) = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0).m128_u32[0]
                   ^ LODWORD(this->absoluteRotation.angle.sin);
      y = this->absoluteRotation.center.y;
      x = this->absoluteRotation.center.x;
      x_low = (__m128)LODWORD(mousePosition->x);
      x_low.m128_f32[0] = x_low.m128_f32[0] - x;
      v24 = mousePosition->y - y;
      cos_low = (__m128)LODWORD(this->absoluteRotation.angle.cos);
      cos_low.m128_f32[0] = (float)((float)(cos_low.m128_f32[0] * x_low.m128_f32[0]) - (float)(v24 * v20)) + x;
      x_low.m128_f32[0] = (float)((float)(x_low.m128_f32[0] * v20) + (float)(this->absoluteRotation.angle.cos * v24))
                        + y;
      v18 = _mm_unpacklo_ps(cos_low, x_low);
    }
    _mm_storel_ps((double *)&v, v18);
    G3D::Vector2int16::Vector2int16(&v32, &v);
    v19 = v32;
  }
  v26 = (float)v19.x;
  result = 0;
  if ( v26 >= v30.m128_f32[0] && v29.m128_f32[0] >= v26 )
  {
    v28 = (float)(*(int *)&v19 >> 16);
    return v28 >= _mm_shuffle_ps(v30, v30, 229).m128_f32[0] && _mm_shuffle_ps(v29, v29, 229).m128_f32[0] >= v28;
  }
  return result;
}


// Address: 0x17a32e0 | Name: _ZN3RBX9GuiObject17processTouchEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiObject::processTouchEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiObject *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  double v6[4]; // [rsp+8h] [rbp-20h] BYREF

  if ( this->active && this->draggable )
    RBX::GuiObject::handleDragging(this, event);
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  _mm_storel_ps(v6, v3);
  *(_QWORD *)&retstr->response = (*((unsigned __int8 (__fastcall **)(RBX::GuiObject *, double *))this->_vptr$EventSource
                                  + 67))(
                                   this,
                                   v6)
                              && this->active;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x17a3390 | Name: _ZN3RBX9GuiObject25processMouseEventInternalERKN5boost10shared_ptrINS_11InputObjectEEEb
RBX::GuiResponse *__fastcall RBX::GuiObject::processMouseEventInternal(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiObject *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        bool fireEvents)
{
  __m128 v4; // xmm0
  unsigned int *px; // rdi
  int v10; // esi
  bool v11; // r12
  bool v12; // r15
  int v13; // ebp
  int v14; // ebx
  unsigned __int8 v15; // r14
  RBX::Instance *parent; // rax
  const boost::shared_ptr<RBX::InputObject> *v17; // r12
  RBX::GuiObject *v18; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::UserInputService **v21; // rax
  const RBX::UserInputService *v22; // rbx
  RBX::GuiObject *v23; // rbx
  const RBX::Reflection::ClassDescriptor *v24; // rbp
  RBX::Reflection::ClassDescriptor *v25; // rax
  bool isTouchScrollingOrInertialScrolling; // r15
  bool v27; // dl
  RBX::GuiResponse *v28; // r12
  RBX::GuiObject::GuiState guiState; // r14d
  RBX::GuiObject *v30; // rbx
  const RBX::Reflection::ClassDescriptor *v31; // rbp
  RBX::Reflection::ClassDescriptor *v32; // rax
  bool v33; // cf
  bool v34; // zf
  bool v35; // al
  RBX::GuiObject *v36; // rbx
  const RBX::Reflection::ClassDescriptor *v37; // rbp
  RBX::Reflection::ClassDescriptor *v38; // rax
  bool v39; // r15
  RBX::GuiObject *v40; // rbx
  const RBX::Reflection::ClassDescriptor *v41; // rbp
  RBX::Reflection::ClassDescriptor *v42; // rax
  bool v43; // r15
  RBX::GuiObject *v44; // rbx
  const RBX::Reflection::ClassDescriptor *v45; // rbp
  RBX::Reflection::ClassDescriptor *v46; // rax
  RBX::GuiObject *v47; // rbx
  const RBX::Reflection::ClassDescriptor *v48; // rbp
  RBX::Reflection::ClassDescriptor *v49; // rax
  bool v51; // [rsp+5h] [rbp-53h]
  bool v52; // [rsp+5h] [rbp-53h]
  unsigned __int8 v53; // [rsp+6h] [rbp-52h]
  bool v54; // [rsp+7h] [rbp-51h]
  boost::shared_ptr<RBX::InputObject> *v55; // [rsp+8h] [rbp-50h]
  RBX::GuiResponse *v56; // [rsp+18h] [rbp-40h]
  double v57[7]; // [rsp+20h] [rbp-38h] BYREF

  *(G3D::Vector2 *)v4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  _mm_storel_ps(v57, v4);
  v53 = (*((__int64 (__fastcall **)(RBX::GuiObject *, double *))this->_vptr$EventSource + 67))(this, v57);
  v55 = (boost::shared_ptr<RBX::InputObject> *)event;
  px = (unsigned int *)event->px;
  v10 = *((_DWORD *)event->px + 32);
  v51 = (v10 | *((_DWORD *)event->px + 34)) == 0;
  v54 = (*((_DWORD *)event->px + 34) | v10 ^ 1) == 0;
  if ( v10 == 3 )
  {
    v4 = (__m128)px[37];
    v11 = v4.m128_f32[0] > 0.0;
    v12 = v4.m128_f32[0] < 0.0;
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  *(G3D::Vector2 *)v4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)px);
  if ( fireEvents )
  {
    v56 = retstr;
    v13 = (int)v4.m128_f32[0];
    v14 = (int)_mm_shuffle_ps(v4, v4, 229).m128_f32[0];
    v15 = v53 ^ 1;
    if ( v53 == 1 && v10 == 4 )
      rbx::signal<void ()(int,int)>::operator()(&this->mouseMovedSignal, v13, v14);
    if ( !(v15 | !v11) )
      rbx::signal<void ()(int,int)>::operator()(&this->mouseWheelForwardSignal, v13, v14);
    v34 = (!v12 | v15) == 0;
    retstr = v56;
    if ( v34 )
      rbx::signal<void ()(int,int)>::operator()(&this->mouseWheelBackwardSignal, v13, v14);
  }
  parent = this->parent;
  if ( parent )
  {
    v17 = v55;
    do
    {
      v18 = (RBX::GuiObject *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v18 = this;
    v17 = v55;
  }
  descriptor = v18->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v18 )
  {
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v21 = (const RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v18);
      v22 = *v21;
      if ( *v21 )
      {
        if ( this->active
          && this->draggable
          && RBX::UserInputService::getMouseEnabled(*v21)
          && !RBX::UserInputService::getTouchEnabled(v22) )
        {
          RBX::GuiObject::handleDragging(this, v17);
        }
      }
    }
  }
  if ( *((_DWORD *)v17->px + 33) == 7 )
  {
    v23 = this;
    while ( 1 )
    {
      v23 = (RBX::GuiObject *)v23->parent;
      if ( !v23 )
        break;
      v24 = v23->descriptor;
      v25 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v24 + 363) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25
                                                                                                + 364) )
      {
        isTouchScrollingOrInertialScrolling = RBX::TouchScrollable::isTouchScrollingOrInertialScrolling((const RBX::TouchScrollable *)&v23[1].descriptor);
        goto LABEL_31;
      }
    }
  }
  isTouchScrollingOrInertialScrolling = 0;
LABEL_31:
  v27 = v54 || v51;
  if ( *((_DWORD *)v17->px + 33) == *((_DWORD *)v17->px + 32) )
    goto LABEL_71;
  v28 = retstr;
  guiState = this->guiState;
  if ( guiState == RBX::GuiObject::GuiState::STATE_IDLE )
  {
    this->guiState = RBX::GuiObject::GuiState::STATE_IDLE;
    retstr = v28;
    goto LABEL_47;
  }
  v52 = v54 || v51;
  v30 = this;
  while ( 1 )
  {
    v30 = (RBX::GuiObject *)v30->parent;
    if ( !v30 )
      break;
    v31 = v30->descriptor;
    v32 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32
                                                                                              + 364) )
    {
      RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v30);
      break;
    }
  }
  this->guiState = RBX::GuiObject::GuiState::STATE_IDLE;
  v33 = (unsigned int)guiState < RBX::GuiObject::GuiState::STATE_PRESS;
  v34 = guiState == RBX::GuiObject::GuiState::STATE_PRESS;
  retstr = v28;
  v27 = v52;
  if ( v33 )
  {
LABEL_47:
    if ( (v27 & v53) != 1 || isTouchScrollingOrInertialScrolling )
    {
      v17 = v55;
      if ( !v53 )
        goto LABEL_76;
      v43 = v27;
      v44 = this;
      while ( 1 )
      {
        v44 = (RBX::GuiObject *)v44->parent;
        if ( !v44 )
          break;
        v45 = v44->descriptor;
        v46 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v45 + 363) - (unsigned int)*((unsigned __int16 *)v46 + 363) <= *((unsigned __int16 *)v46
                                                                                                  + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v44);
          break;
        }
      }
      this->guiState = RBX::GuiObject::GuiState::STATE_HOVER;
      v27 = v43;
    }
    else
    {
      v39 = v27;
      v40 = this;
      v17 = v55;
      while ( 1 )
      {
        v40 = (RBX::GuiObject *)v40->parent;
        if ( !v40 )
          break;
        v41 = v40->descriptor;
        v42 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v41 + 363) - (unsigned int)*((unsigned __int16 *)v42 + 363) <= *((unsigned __int16 *)v42
                                                                                                  + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v40);
          break;
        }
      }
      this->guiState = RBX::GuiObject::GuiState::STATE_PRESS;
      v27 = v39;
    }
    goto LABEL_71;
  }
  v17 = v55;
  if ( !v34 )
    goto LABEL_71;
  v35 = v52 || v10 == 4;
  if ( v53 )
  {
    if ( !isTouchScrollingOrInertialScrolling && v35 )
    {
      v36 = this;
      while ( 1 )
      {
        v36 = (RBX::GuiObject *)v36->parent;
        if ( !v36 )
          break;
        v37 = v36->descriptor;
        v38 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v37 + 363) - (unsigned int)*((unsigned __int16 *)v38 + 363) <= *((unsigned __int16 *)v38
                                                                                                  + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v36);
          break;
        }
      }
      this->guiState = RBX::GuiObject::GuiState::STATE_PRESS;
LABEL_69:
      v27 = v52;
      goto LABEL_71;
    }
  }
  else if ( v35 )
  {
    this->guiState = RBX::GuiObject::GuiState::STATE_IDLE;
    goto LABEL_76;
  }
  if ( *((_DWORD *)v55->px + 32) == this->lastMouseDownType )
  {
    if ( v53 )
    {
      v47 = this;
      while ( 1 )
      {
        v47 = (RBX::GuiObject *)v47->parent;
        if ( !v47 )
          break;
        v48 = v47->descriptor;
        v49 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v48 + 363) - (unsigned int)*((unsigned __int16 *)v49 + 363) <= *((unsigned __int16 *)v49
                                                                                                  + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v47);
          break;
        }
      }
      this->guiState = RBX::GuiObject::GuiState::STATE_HOVER;
      goto LABEL_69;
    }
LABEL_76:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    goto LABEL_77;
  }
  this->guiState = RBX::GuiObject::GuiState::STATE_IDLE;
LABEL_71:
  if ( (v53 & v27) == 1 )
    this->lastMouseDownType = *((_DWORD *)v17->px + 32);
  if ( !v53 || !this->active )
    goto LABEL_76;
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::MOUSE_OVER;
LABEL_77:
  retstr->target = 0;
  return retstr;
}


// Address: 0x17a3870 | Name: _ZN3RBX9GuiObject17processMouseEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiObject::processMouseEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiObject *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiObject *, const boost::shared_ptr<RBX::InputObject> *, __int64))this->_vptr$EventSource
   + 76))(
    retstr,
    this,
    event,
    1);
  return retstr;
}


// Address: 0x17a3890 | Name: _ZN3RBX9GuiObject13draggingEndedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GuiObject::draggingEnded(RBX::GuiObject *this, const boost::shared_ptr<RBX::Instance> *event)
{
  __m128 v2; // xmm0
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax
  RBX::GuiObject *v8; // rbx
  const RBX::Reflection::ClassDescriptor *v9; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  __m128 v13; // [rsp+0h] [rbp-28h]

  px = event->px;
  if ( !event->px )
    return;
  descriptor = px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || this->draggingBeganInputObject.px != px )
  {
    return;
  }
  rbx::signals::connection::disconnect(&this->draggingEndedConnection.con);
  *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)px);
  v13 = v2;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v8 = (RBX::GuiObject *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v8 = this;
  }
  v9 = v8->descriptor;
  v10 = Class_getDescriptorPtr(0);
  if ( v8 )
  {
    if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                             + 364) )
    {
      v11 = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v8)->px;
      if ( v11 )
      {
        if ( !this->descendantOfScreenGui )
          goto LABEL_14;
        *(G3D::Vector2 *)v2.m128_f32 = G3D::Vector4::xy((const G3D::Vector4 *)((char *)&v11[3].weak_this_.px + 4));
        v13 = _mm_sub_ps(v13, v2);
      }
    }
  }
  v2 = v13;
LABEL_14:
  rbx::signal<void ()(int,int)>::operator()(
    &this->dragStoppedSignal,
    (int)v2.m128_f32[0],
    (int)_mm_shuffle_ps(v2, v2, 229).m128_f32[0]);
  pi = this->draggingBeganInputObject.pn.pi_;
  this->draggingBeganInputObject = 0;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  this->dragging = 0;
}


// Address: 0x17a39f0 | Name: _ZN3RBX9GuiObject18isCurrentlyVisibleEv
bool __fastcall RBX::GuiObject::isCurrentlyVisible(RBX::GuiObject *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::GuiObject *v3; // r15
  RBX::GuiObject *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v7; // rax
  __int64 *px; // rax
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r12
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Instance **p_parent; // r12
  RBX::GuiObject *v14; // rdi
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v16; // xmm2
  __m128 v17; // xmm2
  RBX::GuiBase2d *AncestorClipping; // rax
  __m128 v19; // xmm6
  __m128 v20; // xmm5
  float v21; // xmm3_4
  __m128 v22; // xmm2
  float v23; // xmm8_4
  float v24; // xmm9_4
  __m128 v25; // xmm7
  float v26; // xmm4_4
  float v27; // xmm9_4
  __m128 v28; // xmm6
  __m128 v29; // xmm0
  RBX::Instance *v30; // rax
  RBX::GuiObject *v31; // rbx
  const RBX::Reflection::ClassDescriptor *v32; // r14
  RBX::Reflection::ClassDescriptor *v33; // rax
  RBX::GuiService **v34; // rax
  RBX::GuiService *v35; // rbx
  __m128 v36; // xmm1
  __m128 v37; // xmm3
  __m128 v38; // xmm2
  __m128 v39; // xmm3
  float v40; // xmm2_4
  RBX::GuiObject *v41; // r14
  RBX::Instance **v42; // rbx
  const RBX::Reflection::ClassDescriptor *v43; // r13
  RBX::Reflection::ClassDescriptor *v44; // rax
  RBX::Instance *v45; // rbx
  bool result; // al
  __m128 v47; // xmm1
  const RBX::Reflection::ClassDescriptor *v48; // rbx
  RBX::Reflection::ClassDescriptor *v49; // rax
  const RBX::Reflection::ClassDescriptor *v50; // rbx
  RBX::Reflection::ClassDescriptor *v51; // rax
  char v52; // cl
  const RBX::Reflection::ClassDescriptor *v53; // rbx
  RBX::Reflection::ClassDescriptor *v54; // rax
  unsigned int v55; // ecx
  unsigned int v56; // edx
  const RBX::Reflection::ClassDescriptor *v57; // rbx
  RBX::Reflection::ClassDescriptor *v58; // rax
  __m128 v59; // [rsp+20h] [rbp-48h]
  __m128 v60; // [rsp+30h] [rbp-38h]

  v3 = this;
  if ( !(*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))this->_vptr$EventSource + 51))(this) )
    return 0;
  while ( 2 )
  {
    parent = v3;
    while ( 1 )
    {
      parent = (RBX::GuiObject *)parent->parent;
      if ( !parent )
        break;
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return 1;
    }
    v7 = v3->parent;
    if ( v7 )
    {
      px = (__int64 *)v7->children.object.px;
      if ( px )
      {
        v9 = *px;
        v10 = px[1];
        if ( *px != v10 )
        {
          do
          {
            if ( *(_QWORD *)v9 )
            {
              v11 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
              v12 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12 + 364) )
                return 1;
            }
            v9 += 16;
          }
          while ( v10 != v9 );
        }
      }
    }
    p_parent = &v3->parent;
    v14 = v3;
    Rect2D = RBX::GuiBase2d::getRect2D(v3);
    *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v1.m128_f32 = Rect2D.min;
    v16 = _mm_sub_ps(v2, v1);
    v17 = _mm_mul_ps(v16, v16);
    if ( fsqrt(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + v17.m128_f32[0]) <= 0.0 )
      goto LABEL_45;
    v14 = v3;
    AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(v3);
    if ( AncestorClipping )
    {
      v14 = (RBX::GuiObject *)AncestorClipping;
      (*((void (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
      v19 = 0;
      v20 = v1;
      if ( Rect2D.max.x <= Rect2D.min.x
        || (v21 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0], v22 = _mm_shuffle_ps(v1, v1, 229), v21 <= v22.m128_f32[0])
        || Rect2D.max.x <= Rect2D.min.x )
      {
        v25 = 0;
      }
      else
      {
        v23 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
        v24 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
        v25 = 0;
        if ( v24 > v23 )
        {
          v20.m128_f32[0] = fmaxf(Rect2D.min.x, Rect2D.min.x);
          v22.m128_f32[0] = fmaxf(v22.m128_f32[0], v23);
          v26 = fminf(Rect2D.max.x, Rect2D.max.x);
          v27 = fminf(v24, v21);
          v28 = v20;
          v28.m128_f32[0] = fminf(v20.m128_f32[0], v26);
          v29 = v22;
          v29.m128_f32[0] = fminf(v22.m128_f32[0], v27);
          v19 = _mm_unpacklo_ps(v28, v29);
          v20.m128_f32[0] = fmaxf(v20.m128_f32[0], v26);
          v22.m128_f32[0] = fmaxf(v22.m128_f32[0], v27);
          v25 = _mm_unpacklo_ps(v20, v22);
        }
      }
      v1.m128_u64[1] = v25.m128_u64[1];
      if ( (float)(v25.m128_f32[0] - v19.m128_f32[0]) == 0.0 )
      {
        v1 = _mm_shuffle_ps(v19, v19, 229);
        v2 = _mm_shuffle_ps(v25, v25, 229);
        v2.m128_f32[0] = v2.m128_f32[0] - v1.m128_f32[0];
        if ( v2.m128_f32[0] == 0.0 )
          return 0;
      }
    }
    else
    {
      v19 = v1;
      v25 = v2;
    }
    if ( !v3 )
      goto LABEL_45;
    v30 = v3->parent;
    if ( v30 )
    {
      do
      {
        v31 = (RBX::GuiObject *)v30;
        v30 = v30->parent;
      }
      while ( v30 );
    }
    else
    {
      v31 = v3;
    }
    v32 = v31->descriptor;
    v14 = 0;
    v33 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v32 + 363) - (unsigned int)*((unsigned __int16 *)v33 + 363) > *((unsigned __int16 *)v33
                                                                                             + 364) )
      goto LABEL_45;
    v14 = v31;
    v34 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v31);
    v35 = *v34;
    if ( !*v34 )
      goto LABEL_45;
    *(RBX::Vector2 *)v1.m128_f32 = RBX::GuiService::getScreenResolution(*v34);
    if ( v3->descendantOfScreenGui )
    {
      v14 = (RBX::GuiObject *)((char *)v35 + 396);
      v60 = v1;
      *(G3D::Vector2 *)v1.m128_f32 = G3D::Vector4::xy((const G3D::Vector4 *)((char *)v35 + 396));
      v36 = _mm_add_ps(v1, (__m128)xmmword_3E5050);
      v37 = _mm_add_ps(v60, v36);
      v1.m128_u64[1] = v37.m128_u64[1];
      v1.m128_f32[0] = fminf(v37.m128_f32[0], v36.m128_f32[0]);
      v38 = v37;
      v39 = _mm_max_ps(v37, v36);
      v40 = fminf(_mm_shuffle_ps(v38, v38, 229).m128_f32[0], _mm_shuffle_ps(v36, v36, 229).m128_f32[0]);
    }
    else
    {
      v41 = (RBX::GuiObject *)*p_parent;
      if ( !*p_parent )
        return 0;
      v42 = &v3->parent;
      while ( 1 )
      {
        v43 = v41->descriptor;
        v44 = Class_getDescriptorPtr(0);
        if ( v41 )
        {
          if ( *((unsigned __int16 *)v43 + 363) - (unsigned int)*((unsigned __int16 *)v44 + 363) <= *((unsigned __int16 *)v44 + 364) )
            break;
        }
        v45 = *v42;
        v41 = (RBX::GuiObject *)v45->parent;
        v42 = &v45->parent;
        result = 0;
        if ( !v41 )
          return result;
      }
      if ( !LOBYTE(v41->nextSelectionDown.pn.pi_) )
        return 0;
      v14 = v41;
      *(double *)v1.m128_u64 = (*((double (__fastcall **)(RBX::GuiObject *, double))v41->_vptr$EventSource + 48))(
                                 v41,
                                 *(double *)v1.m128_u64);
      v39 = v2;
      LODWORD(v40) = _mm_shuffle_ps(v1, v1, 229).m128_u32[0];
    }
    v47 = _mm_cmplt_ps(v19, v39);
    v59 = _mm_shuffle_ps(v47, v47, 212);
    v2 = _mm_shuffle_ps(v25, v25, 229);
    result = 0;
    if ( v2.m128_f32[0] > v40
      && v25.m128_f32[0] > v1.m128_f32[0]
      && (v59.m128_i8[0] & 1) != 0
      && (v59.m128_i8[8] & 1) != 0 )
    {
LABEL_45:
      if ( stru_2A41AA0.value )
      {
        while ( 1 )
        {
          v3 = (RBX::GuiObject *)v3->parent;
          if ( !v3 )
            return 0;
          v48 = v3->descriptor;
          v14 = 0;
          v49 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v48 + 363) - (unsigned int)*((unsigned __int16 *)v49 + 363) > *((unsigned __int16 *)v49 + 364) )
            goto LABEL_50;
        }
      }
      v3 = (RBX::GuiObject *)*p_parent;
      if ( !*p_parent )
        return 0;
LABEL_50:
      v50 = v3->descriptor;
      v51 = Class_getDescriptorPtr(v14);
      if ( *((unsigned __int16 *)v50 + 363) - (unsigned int)*((unsigned __int16 *)v51 + 363) > *((unsigned __int16 *)v51
                                                                                               + 364) )
      {
        v53 = v3->descriptor;
        v54 = Class_getDescriptorPtr(0);
        v55 = *((unsigned __int16 *)v53 + 363) - *((unsigned __int16 *)v54 + 363);
        v56 = *((unsigned __int16 *)v54 + 364);
        result = 1;
        if ( v55 > v56 )
        {
          v57 = v3->descriptor;
          v58 = Class_getDescriptorPtr(0);
          return *((unsigned __int16 *)v57 + 363) - (unsigned int)*((unsigned __int16 *)v58 + 363) <= *((unsigned __int16 *)v58 + 364);
        }
      }
      else
      {
        v52 = (*((__int64 (__fastcall **)(RBX::GuiObject *))v3->_vptr$EventSource + 51))(v3);
        result = 0;
        if ( v52 )
          continue;
      }
    }
    return result;
  }
}


// Address: 0x17a3e50 | Name: _ZNK3RBX9GuiObject28overrideThumbstickNavigationEv
bool __fastcall RBX::GuiObject::overrideThumbstickNavigation(const RBX::GuiObject *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *px; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v7; // bp

  pi = this->layoutConstraint.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v3 == use_count )
      {
        px = this->layoutConstraint.px;
        if ( px )
        {
          descriptor = px->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          v7 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
          if ( _InterlockedSub(&pi->use_count_, 1u) )
            return v7;
        }
        else
        {
          v7 = 0;
          if ( _InterlockedSub(&pi->use_count_, 1u) )
            return v7;
        }
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        return v7;
      }
    }
  }
  return 0;
}


// Address: 0x17a3f30 | Name: _ZN3RBX9GuiObject18getConstrainedSizeERKN3G3D7Vector2E
RBX::Vector2 __fastcall RBX::GuiObject::getConstrainedSize(RBX::GuiObject *this, const RBX::Vector2 *parentSize)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::GuiObject::SizeConstraint sizeConstraint; // eax
  unsigned __int64 v5; // rax

  sizeConstraint = this->sizeConstraint;
  if ( sizeConstraint == RBX::GuiObject::SizeConstraint::RELATIVE_YY )
  {
    *(G3D::Vector2 *)v2.m128_f32 = G3D::Vector2::yy(parentSize);
  }
  else
  {
    if ( sizeConstraint != RBX::GuiObject::SizeConstraint::RELATIVE_XX )
    {
      v5 = (unsigned __int64)*parentSize;
      return (RBX::Vector2)RBX::UDim2::operator*(&this->size, (__m128)v5, v3).m128_u64[0];
    }
    *(G3D::Vector2 *)v2.m128_f32 = G3D::Vector2::xx(parentSize);
  }
  v5 = (unsigned int)_mm_cvtsi128_si32((__m128i)v2) | (_mm_shuffle_ps(v2, v2, 77).m128_u64[0] << 32);
  return (RBX::Vector2)RBX::UDim2::operator*(&this->size, (__m128)v5, v3).m128_u64[0];
}


// Address: 0x17a3f90 | Name: _ZN3RBX9GuiObject16isSelectedObjectEv
bool __fastcall RBX::GuiObject::isSelectedObject(RBX::GuiObject *this)
{
  RBX::Instance *parent; // rax
  RBX::GuiObject *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::GuiObject *SelectedGuiObject; // rcx
  bool result; // al

  if ( !this )
    return 0;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v3 = (RBX::GuiObject *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v3 = this;
  }
  descriptor = v3->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  px = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v3)->px;
  if ( !px )
    return 0;
  SelectedGuiObject = RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)px);
  result = SelectedGuiObject == this;
  if ( !SelectedGuiObject )
    return 0;
  return result;
}


// Address: 0x17a4020 | Name: _ZN3RBX9GuiButton18setAutoButtonColorEb
void __fastcall RBX::GuiButton::setAutoButtonColor(RBX::GuiButton *this, bool value)
{
  if ( this->autoButtonColor != value )
  {
    this->autoButtonColor = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A42A58);
  }
}


// Address: 0x17a4040 | Name: _ZN3RBX9GuiButton11setSelectedEb
void __fastcall RBX::GuiButton::setSelected(RBX::GuiButton *this, bool value)
{
  if ( this->selected != value )
  {
    this->selected = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A42AB0);
  }
}


// Address: 0x17a4060 | Name: _ZN3RBX9GuiButton8setModalEb
void __fastcall RBX::GuiButton::setModal(RBX::GuiButton *this, bool value)
{
  if ( this->modal != value )
  {
    this->modal = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A42B08);
  }
}


// Address: 0x17a4080 | Name: _ZN3RBX9GuiButton8setStyleENS0_5StyleE
void __fastcall RBX::GuiButton::setStyle(RBX::GuiButton *this, RBX::GuiButton::Style value)
{
  RBX::GuiButton::Style style; // eax
  _QWORD *v3; // rax
  RBX::GuiDrawImage *v4; // r14
  RBX::GuiDrawImage *px; // rax
  char *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r15
  RBX::GuiDrawImage *v9; // rbx

  if ( this->style != value )
  {
    this->style = value;
    RBX::GuiBase2d::layoutSizingChanged(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A42B60);
    style = this->style;
    if ( (unsigned int)(style - 1) >= 5 )
    {
      if ( style == RBX::GuiButton::Style::CUSTOM_STYLE )
      {
        px = this->images.px;
        this->images.px = 0;
        if ( px )
        {
          v6 = (char *)px - 8;
          v7 = *((_QWORD *)px - 1);
          if ( v7 )
          {
            v8 = -80 * v7;
            v9 = (RBX::GuiDrawImage *)((char *)px + 80 * v7 - 80);
            do
            {
              RBX::GuiDrawImage::~GuiDrawImage(v9);
              v9 = (RBX::GuiDrawImage *)((char *)v9 - 80);
              v8 += 80;
            }
            while ( v8 );
          }
          operator delete[](v6);
        }
      }
    }
    else if ( !this->images.px )
    {
      v3 = operator new[](0x148u);
      *v3 = 4;
      v4 = (RBX::GuiDrawImage *)(v3 + 1);
      memset(v3 + 1, 0, 0x140u);
      this->images.px = v4;
    }
  }
}


// Address: 0x17a4170 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiButton5StyleEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiButton::Style> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ButtonStyle");
  *(_QWORD *)this = &off_28E0B88;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E07A0, 6);
}


// Address: 0x17a41c0 | Name: _ZN3RBX9GuiButtonC2EPKc
void __fastcall RBX::GuiButton::GuiButton(RBX::GuiButton *this, const char *name)
{
  RBX::GuiObject::GuiObject(this, name, 1);
  this->_vptr$EventSource = (int (**)(void))&off_28E2CF8;
  this->_vptr$Selectable = (int (**)(void))&off_28E2F88;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28E0810;
  this->_vptr$Selectable = (int (**)(void))&off_28E0AA0;
  *(rbx::remote_signal<void (int,int)> *)((char *)&this->mouseButton2UpSignal + 4) = 0;
  *(_OWORD *)&this->mouseButton2DownSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->mouseButton1UpSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->mouseButton1DownSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->mouseButton2ClickSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->mouseButton1ClickSignal.connectionSignal.head.px = 0;
  *(_OWORD *)&this->activatedSignal.head.px = 0;
  *(_OWORD *)&this->mouseButton1ActivatedChangedConn.weak_slot.p_ = 0;
  *(_OWORD *)&this->touchInputActivatedChangedConn.weak_slot.p_ = 0;
  this->selectionActivateInputObject = 0;
  this->mouseButton1ActivateInputObject = 0;
  this->touchInputActivateObject = 0;
  this->lastSelectedObjectEvent = 0;
  this->eventReplicatorMouseButton1Click.connectionCount = &stru_2A42848;
  this->eventReplicatorMouseButton1Click.instance = 0;
  this->eventReplicatorMouseButton1Click.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::GuiButton::*> *)&qword_285FA70;
  this->eventReplicatorMouseButton1Click.connectionSignal = &this->mouseButton1ClickSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton1Click.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton1Click._vptr$EventReplicatorBase = (int (**)(void))&off_28E2FD8;
  this->varMouseButton2ClickConnectionCount = 0;
  this->eventReplicatorMouseButton2Click.connectionCount = &stru_2A428A0;
  this->eventReplicatorMouseButton2Click.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::GuiButton::*> *)&qword_285FAE0;
  this->eventReplicatorMouseButton2Click.connectionSignal = &this->mouseButton2ClickSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton2Click.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton2Click._vptr$EventReplicatorBase = (int (**)(void))&off_28E2FD8;
  this->varMouseButton1DownConnectionCount = 0;
  this->eventReplicatorMouseButton1Down.connectionCount = &stru_2A428F8;
  this->eventReplicatorMouseButton1Down.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)&qword_285FB50;
  this->eventReplicatorMouseButton1Down.connectionSignal = &this->mouseButton1DownSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton1Down.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton1Down._vptr$EventReplicatorBase = (int (**)(void))&off_28E3028;
  this->varMouseButton1UpConnectionCount = 0;
  this->eventReplicatorMouseButton1Up.connectionCount = &stru_2A42950;
  this->eventReplicatorMouseButton1Up.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)&qword_285FBC0;
  this->eventReplicatorMouseButton1Up.connectionSignal = &this->mouseButton1UpSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton1Up.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton1Up._vptr$EventReplicatorBase = (int (**)(void))&off_28E3028;
  this->varMouseButton2DownConnectionCount = 0;
  this->eventReplicatorMouseButton2Down.connectionCount = &stru_2A429A8;
  this->eventReplicatorMouseButton2Down.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)&qword_285FC30;
  this->eventReplicatorMouseButton2Down.connectionSignal = &this->mouseButton2DownSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton2Down.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton2Down._vptr$EventReplicatorBase = (int (**)(void))&off_28E3028;
  this->varMouseButton2UpConnectionCount = 0;
  this->eventReplicatorMouseButton2Up.connectionCount = &stru_2A42A00;
  this->eventReplicatorMouseButton2Up.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)&qword_285FCA0;
  this->eventReplicatorMouseButton2Up.connectionSignal = &this->mouseButton2UpSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton2Up.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton2Up._vptr$EventReplicatorBase = (int (**)(void))&off_28E3028;
  this->autoButtonColor = 1;
  this->selected = 0;
  this->modal = 0;
  this->style = RBX::GuiButton::Style::CUSTOM_STYLE;
  this->images.px = 0;
  this->selectable = 1;
  this->eventReplicatorMouseButton1Click.instance = this;
  this->eventReplicatorMouseButton2Click.instance = this;
  this->eventReplicatorMouseButton1Down.instance = this;
  this->eventReplicatorMouseButton1Up.instance = this;
  this->eventReplicatorMouseButton2Down.instance = this;
  this->eventReplicatorMouseButton2Up.instance = this;
}


// Address: 0x17a4480 | Name: _ZN3RBX9GuiButton18setServerGuiObjectEv
void __fastcall RBX::GuiButton::setServerGuiObject(RBX::GuiButton *this)
{
  this->serverGuiObject = 1;
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseEnter,
    this->mouseEnterSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseLeave,
    this->mouseLeaveSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseMoved,
    this->mouseMovedSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseWheelForward,
    this->mouseWheelForwardSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseWheelBackward,
    this->mouseWheelBackwardSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::setListenerMode(
    &this->eventReplicatorDragBegin,
    this->dragBeginSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorDragStopped,
    this->dragStoppedSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::setListenerMode(
    &this->eventReplicatorMouseButton1Click,
    this->mouseButton1ClickSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::setListenerMode(
    &this->eventReplicatorMouseButton2Click,
    this->mouseButton2ClickSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseButton1Down,
    this->mouseButton1DownSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseButton1Up,
    this->mouseButton1UpSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseButton2Down,
    this->mouseButton2DownSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::setListenerMode(
    &this->eventReplicatorMouseButton2Up,
    this->mouseButton2UpSignal.head.px != 0);
}


// Address: 0x17a45e0 | Name: _ZN3RBX9GuiButton17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GuiButton::onPropertyChanged(
        RBX::GuiButton *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v3; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v4; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v5; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v6; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v7; // rax
  int v8; // ebp
  bool v9; // al
  int v10; // ebp
  bool v11; // al
  int v12; // ebp
  bool v13; // al
  int v14; // ebp
  bool v15; // al
  int v16; // ebp
  bool v17; // al
  int v18; // ebp
  bool v19; // al

  RBX::GuiObject::onPropertyChanged(this, descriptor);
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Click.listenerConnection) )
  {
    connectionCount = this->eventReplicatorMouseButton1Click.connectionCount;
    if ( descriptor->name == connectionCount->name )
    {
      v8 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             this->eventReplicatorMouseButton1Click.instance);
      v9 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Click.signalConnection);
      if ( v8 <= 0 )
      {
        if ( v9 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton1Click.signalConnection);
      }
      else if ( !v9 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiButton,void ()> *))this->eventReplicatorMouseButton1Click._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton1Click);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton2Click.listenerConnection) )
  {
    v3 = this->eventReplicatorMouseButton2Click.connectionCount;
    if ( descriptor->name == v3->name )
    {
      v10 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))v3->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v3->getset.__ptr_.__value_,
              this->eventReplicatorMouseButton2Click.instance);
      v11 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton2Click.signalConnection);
      if ( v10 <= 0 )
      {
        if ( v11 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton2Click.signalConnection);
      }
      else if ( !v11 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiButton,void ()> *))this->eventReplicatorMouseButton2Click._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton2Click);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Down.listenerConnection) )
  {
    v4 = this->eventReplicatorMouseButton1Down.connectionCount;
    if ( descriptor->name == v4->name )
    {
      v12 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))v4->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v4->getset.__ptr_.__value_,
              this->eventReplicatorMouseButton1Down.instance);
      v13 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Down.signalConnection);
      if ( v12 <= 0 )
      {
        if ( v13 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton1Down.signalConnection);
      }
      else if ( !v13 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiButton,void (int,int)> *))this->eventReplicatorMouseButton1Down._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton1Down);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Up.listenerConnection) )
  {
    v5 = this->eventReplicatorMouseButton1Up.connectionCount;
    if ( descriptor->name == v5->name )
    {
      v14 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))v5->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v5->getset.__ptr_.__value_,
              this->eventReplicatorMouseButton1Up.instance);
      v15 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Up.signalConnection);
      if ( v14 <= 0 )
      {
        if ( v15 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton1Up.signalConnection);
      }
      else if ( !v15 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiButton,void (int,int)> *))this->eventReplicatorMouseButton1Up._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton1Up);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton2Down.listenerConnection) )
  {
    v6 = this->eventReplicatorMouseButton2Down.connectionCount;
    if ( descriptor->name == v6->name )
    {
      v16 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))v6->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v6->getset.__ptr_.__value_,
              this->eventReplicatorMouseButton2Down.instance);
      v17 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton2Down.signalConnection);
      if ( v16 <= 0 )
      {
        if ( v17 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton2Down.signalConnection);
      }
      else if ( !v17 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiButton,void (int,int)> *))this->eventReplicatorMouseButton2Down._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton2Down);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton2Up.listenerConnection) )
  {
    v7 = this->eventReplicatorMouseButton2Up.connectionCount;
    if ( descriptor->name == v7->name )
    {
      v18 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))v7->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v7->getset.__ptr_.__value_,
              this->eventReplicatorMouseButton2Up.instance);
      v19 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton2Up.signalConnection);
      if ( v18 <= 0 )
      {
        if ( v19 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton2Up.signalConnection);
      }
      else if ( !v19 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::GuiButton,void (int,int)> *))this->eventReplicatorMouseButton2Up._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton2Up);
      }
    }
  }
}


// Address: 0x17a4990 | Name: _ZN3RBX9GuiButton18render2dButtonImplEPNS_5AdornERN3G3D6Rect2DE
void __fastcall RBX::GuiButton::render2dButtonImpl(RBX::GuiButton *this, RBX::Adorn *adorn, RBX::Rect2D *rect)
{
  RBX::GuiBase2d *AncestorClipping; // r12
  const RBX::TextureId *v5; // rbx
  const RBX::TextureId *v6; // rbp
  __m128 v7; // xmm4
  __m128 b_low; // xmm3
  __m128 v9; // xmm2
  RBX::GuiObject::GuiState guiState; // eax
  const G3D::Color3 *v11; // rax
  __m128 backgroundTransparency_low; // xmm0
  __m128 v13; // xmm1
  rbx::signals::connection *px; // r9
  __int64 v15; // r9
  const RBX::TextureId *v16; // rdx
  RBX::GuiObject::GuiState v17; // r15d
  __m128 v18; // xmm0
  RBX::GuiDrawImage *v19; // r9
  rbx::signals::connection *v20; // r9
  const RBX::TextureId *v21; // rdx
  float v22; // xmm2_4
  float v23; // xmm1_4
  float v24; // xmm3_4
  RBX::GuiObject::GuiState v25; // ebx
  RBX::GuiObject::GuiState v26; // ebx
  RBX::Vector2int16 scaleEdgeSize; // [rsp+8h] [rbp-80h] BYREF
  RBX::Color4 _backgroundColor; // [rsp+10h] [rbp-78h] BYREF
  __m128 v29; // [rsp+20h] [rbp-68h]
  __m128 v30; // [rsp+30h] [rbp-58h]
  __m128 v31; // [rsp+40h] [rbp-48h]

  if ( !(_BYTE)byte_2A42BE0 && __cxa_guard_acquire(&byte_2A42BE0) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42BC8, "rbxasset://textures/ui/btn_greyTransp.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42BC8, &dso_handle);
    __cxa_guard_release(&byte_2A42BE0);
  }
  if ( !(_BYTE)byte_2A42C00 && __cxa_guard_acquire(&byte_2A42C00) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42BE8, "rbxasset://textures/ui/btn_grey.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42BE8, &dso_handle);
    __cxa_guard_release(&byte_2A42C00);
  }
  if ( !(_BYTE)byte_2A42C20 && __cxa_guard_acquire(&byte_2A42C20) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42C08, "rbxasset://textures/ui/btn_white.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42C08, &dso_handle);
    __cxa_guard_release(&byte_2A42C20);
  }
  if ( !(_BYTE)byte_2A42C40 && __cxa_guard_acquire(&byte_2A42C40) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42C28, "rbxasset://textures/ui/btn_red.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42C28, &dso_handle);
    __cxa_guard_release(&byte_2A42C40);
  }
  if ( !(_BYTE)byte_2A42C60 && __cxa_guard_acquire(&byte_2A42C60) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42C48, "rbxasset://textures/ui/btn_redGlow.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42C48, &dso_handle);
    __cxa_guard_release(&byte_2A42C60);
  }
  if ( !(_BYTE)byte_2A42C80 && __cxa_guard_acquire(&byte_2A42C80) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42C68, "rbxasset://textures/ui/btn_newGrey.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42C68, &dso_handle);
    __cxa_guard_release(&byte_2A42C80);
  }
  if ( !(_BYTE)byte_2A42CA0 && __cxa_guard_acquire(&byte_2A42CA0) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42C88, "rbxasset://textures/ui/btn_newGreyGlow.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42C88, &dso_handle);
    __cxa_guard_release(&byte_2A42CA0);
  }
  if ( !(_BYTE)byte_2A42CC0 && __cxa_guard_acquire(&byte_2A42CC0) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42CA8, "rbxasset://textures/ui/btn_newBlue.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42CA8, &dso_handle);
    __cxa_guard_release(&byte_2A42CC0);
  }
  if ( !(_BYTE)byte_2A42CE0 && __cxa_guard_acquire(&byte_2A42CE0) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42CC8, "rbxasset://textures/ui/btn_newBlueGlow.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42CC8, &dso_handle);
    __cxa_guard_release(&byte_2A42CE0);
  }
  if ( !(_BYTE)byte_2A42D00 && __cxa_guard_acquire(&byte_2A42D00) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42CE8, "rbxasset://textures/ui/btn_newWhite.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42CE8, &dso_handle);
    __cxa_guard_release(&byte_2A42D00);
  }
  if ( !(_BYTE)byte_2A42D20 && __cxa_guard_acquire(&byte_2A42D20) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A42D08, "rbxasset://textures/ui/btn_newWhiteGlow.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A42D08, &dso_handle);
    __cxa_guard_release(&byte_2A42D20);
  }
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
  v5 = (const RBX::TextureId *)&unk_2A42CC8;
  v6 = (const RBX::TextureId *)&unk_2A42CA8;
  switch ( this->style )
  {
    case RBX::GuiButton::Style::CUSTOM_STYLE:
      v7 = (__m128)*(unsigned __int64 *)&this->backgroundColor.r;
      b_low = (__m128)LODWORD(this->backgroundColor.b);
      v9 = (__m128)0x3F800000u;
      v9.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - this->backgroundTransparency));
      _backgroundColor = (RBX::Color4)_mm_movelh_ps(v7, _mm_unpacklo_ps(b_low, v9));
      if ( !this->autoButtonColor )
        goto LABEL_59;
      guiState = this->guiState;
      if ( guiState == RBX::GuiObject::GuiState::STATE_PRESS )
      {
        v29 = v9;
        v31 = b_low;
        v30 = v7;
        v11 = G3D::Color3::white();
      }
      else
      {
        if ( guiState != RBX::GuiObject::GuiState::STATE_HOVER )
          goto LABEL_59;
        v29 = v9;
        v31 = b_low;
        v30 = v7;
        v11 = G3D::Color3::black();
      }
      v22 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
      v23 = (float)((float)(v11->g - v22) * 0.30000001) + v22;
      v24 = (float)((float)(v11->b - v31.m128_f32[0]) * 0.30000001) + v31.m128_f32[0];
      _backgroundColor.r = (float)((float)(v11->r - v30.m128_f32[0]) * 0.30000001) + v30.m128_f32[0];
      _backgroundColor.g = v23;
      _backgroundColor.b = v24;
      LODWORD(_backgroundColor.a) = v29.m128_i32[0];
LABEL_59:
      RBX::GuiObject::render2dImpl(this, adorn, &_backgroundColor, rect);
      return;
    case RBX::GuiButton::Style::ROBLOX_RED_STYLE:
      if ( this->autoButtonColor )
      {
        if ( !this->active )
          goto LABEL_43;
        if ( this->selected )
        {
          backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
          v13 = 0;
          if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
          {
            this->backgroundTransparency = 0.0;
            RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
          }
          scaleEdgeSize = (RBX::Vector2int16)524296;
          *(_QWORD *)&_backgroundColor.r = 0x4210000042100000LL;
          v15 = 240;
          goto LABEL_70;
        }
        v26 = this->guiState;
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
        if ( v26 )
        {
          scaleEdgeSize = (RBX::Vector2int16)524296;
          *(_QWORD *)&_backgroundColor.r = 0x4210000042100000LL;
          v15 = 160;
LABEL_70:
          px = (rbx::signals::connection *)((char *)this->images.px + v15);
          v16 = (const RBX::TextureId *)&unk_2A42C48;
          goto LABEL_71;
        }
      }
      else
      {
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
      }
      scaleEdgeSize = (RBX::Vector2int16)524296;
      *(_QWORD *)&_backgroundColor.r = 0x4210000042100000LL;
      px = (rbx::signals::connection *)((char *)this->images.px + 80);
      goto LABEL_56;
    case RBX::GuiButton::Style::ROBLOX_GREY_STYLE:
      if ( !this->autoButtonColor )
      {
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
        goto LABEL_52;
      }
      if ( !this->active )
      {
LABEL_43:
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
        scaleEdgeSize = (RBX::Vector2int16)524296;
        *(_QWORD *)&_backgroundColor.r = 0x4210000042100000LL;
        px = (rbx::signals::connection *)this->images.px;
        v16 = (const RBX::TextureId *)&unk_2A42BC8;
        goto LABEL_71;
      }
      if ( this->selected )
      {
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
        scaleEdgeSize = (RBX::Vector2int16)524296;
        *(_QWORD *)&_backgroundColor.r = 0x4210000042100000LL;
        px = (rbx::signals::connection *)((char *)this->images.px + 240);
LABEL_56:
        v16 = (const RBX::TextureId *)&unk_2A42C28;
        goto LABEL_71;
      }
      v25 = this->guiState;
      backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
      v13 = 0;
      if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
      {
        this->backgroundTransparency = 0.0;
        RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
      }
      if ( v25 == RBX::GuiObject::GuiState::STATE_IDLE )
      {
LABEL_52:
        scaleEdgeSize = (RBX::Vector2int16)524296;
        *(_QWORD *)&_backgroundColor.r = 0x4210000042100000LL;
        px = (rbx::signals::connection *)((char *)this->images.px + 80);
        v16 = (const RBX::TextureId *)&unk_2A42BE8;
        goto LABEL_71;
      }
      scaleEdgeSize = (RBX::Vector2int16)524296;
      *(_QWORD *)&_backgroundColor.r = 0x4210000042100000LL;
      px = (rbx::signals::connection *)((char *)this->images.px + 160);
      v16 = (const RBX::TextureId *)&unk_2A42C08;
LABEL_71:
      RBX::GuiObject::render2dScale9Impl(
        this,
        adorn,
        v16,
        &scaleEdgeSize,
        (const RBX::Vector2 *)&_backgroundColor,
        px,
        backgroundTransparency_low,
        v13,
        rect,
        AncestorClipping);
LABEL_72:
      (*((void (__fastcall **)(RBX::GuiButton *, RBX::Adorn *))this->_vptr$EventSource + 70))(this, adorn);
      return;
    case RBX::GuiButton::Style::ROBLOX_BUTTON_ROUND_STYLE:
      v5 = (const RBX::TextureId *)&unk_2A42C88;
      v6 = (const RBX::TextureId *)&unk_2A42C68;
      goto LABEL_31;
    case RBX::GuiButton::Style::ROBLOX_BUTTON_ROUND_DEFAULT_STYLE:
      goto LABEL_31;
    case RBX::GuiButton::Style::ROBLOX_BUTTON_ROUND_DROPDOWN_STYLE:
      v5 = (const RBX::TextureId *)&unk_2A42D08;
      v6 = (const RBX::TextureId *)&unk_2A42CE8;
LABEL_31:
      scaleEdgeSize = (RBX::Vector2int16)393222;
      *(_QWORD *)&_backgroundColor.r = 0x41A0000041A00000LL;
      if ( !this->autoButtonColor )
      {
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
        px = (rbx::signals::connection *)((char *)this->images.px + 80);
        v16 = v6;
        goto LABEL_71;
      }
      if ( !this->active )
      {
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
        px = (rbx::signals::connection *)this->images.px;
        v16 = (const RBX::TextureId *)&unk_2A42C68;
        goto LABEL_71;
      }
      if ( this->selected )
      {
        backgroundTransparency_low = (__m128)LODWORD(this->backgroundTransparency);
        v13 = 0;
        if ( backgroundTransparency_low.m128_f32[0] != 0.0 )
        {
          this->backgroundTransparency = 0.0;
          RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
        }
        px = (rbx::signals::connection *)((char *)this->images.px + 240);
        v16 = v5;
        goto LABEL_71;
      }
      v29.m128_u64[0] = (unsigned __int64)rect;
      v17 = this->guiState;
      v18 = (__m128)LODWORD(this->backgroundTransparency);
      if ( v18.m128_f32[0] != 0.0 )
      {
        this->backgroundTransparency = 0.0;
        RBX::Instance::raisePropertyChanged(this, &stru_2A42198);
      }
      v19 = this->images.px;
      if ( v17 )
      {
        v20 = (rbx::signals::connection *)((char *)v19 + 160);
        v21 = v5;
      }
      else
      {
        v20 = (rbx::signals::connection *)((char *)v19 + 80);
        v21 = v6;
      }
      RBX::GuiObject::render2dScale9Impl(
        this,
        adorn,
        v21,
        &scaleEdgeSize,
        (const RBX::Vector2 *)&_backgroundColor,
        v20,
        v18,
        (__m128)0LL,
        (RBX::Rect2D *)v29.m128_u64[0],
        AncestorClipping);
      goto LABEL_72;
    default:
      goto LABEL_72;
  }
}


// Address: 0x17a54a0 | Name: _ZN3RBX9GuiButton17processTouchEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiButton::processTouchEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiButton *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  boost::shared_ptr<RBX::InputObject> *v4; // r13
  RBX::GuiResponse *v5; // r14
  RBX::GuiButton *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v9; // rbx
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  boost::weak_ptr<RBX::InputObject>::element_type *v12; // rax
  boost::detail::sp_counted_base *v13; // r12
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  boost::shared_ptr<RBX::InputObject> *v16; // rbp
  const RBX::InputObject *v17; // r13
  int v18; // eax
  boost::detail::sp_counted_base *v19; // rdi
  unsigned __int64 v20; // rdx
  RBX::Instance *v21; // rax
  RBX::Instance **p_parent; // r12
  RBX::UIPageLayout ***px; // rcx
  RBX::UIPageLayout **v24; // rbp
  RBX::UIPageLayout **v25; // r13
  RBX::UIPageLayout *v26; // rbx
  __int64 v27; // r14
  RBX::Reflection::ClassDescriptor *v28; // rax
  int v29; // ebp
  boost::detail::sp_counted_base *v30; // rbx
  boost::detail::sp_counted_base *v31; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v32; // rbp
  volatile signed __int32 *v33; // r12
  rbx::signals::signal_base *v34; // rbx
  void *v35; // r13
  rbx::signals::signal_base *v36; // rbx
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v38; // rdi
  volatile signed __int32 *pi; // rdi
  boost::detail::sp_counted_base *v40; // rdi
  boost::detail::sp_counted_base *v42; // rbx
  unsigned int category; // [rsp+Ch] [rbp-6Ch]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v44; // [rsp+10h] [rbp-68h] BYREF
  volatile signed __int32 *v45; // [rsp+18h] [rbp-60h]
  boost::shared_ptr<RBX::InputObject> *v46; // [rsp+20h] [rbp-58h]
  rbx::signals::connection con; // [rsp+28h] [rbp-50h] BYREF
  RBX::GuiResponse *v48; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+38h] [rbp-40h] BYREF

  v4 = (boost::shared_ptr<RBX::InputObject> *)event;
  v5 = retstr;
  if ( *((_DWORD *)event->px + 32) == 7 )
  {
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
    _mm_storel_ps((double *)&v44, v3);
    if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiButton *, boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **))this->_vptr$EventSource
          + 67))(
           this,
           &v44) )
    {
      if ( this->active )
      {
        if ( !this->draggable )
        {
          parent = this;
          while ( 1 )
          {
            parent = (RBX::GuiButton *)parent->parent;
            if ( !parent )
              break;
            descriptor = parent->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              if ( RBX::ScrollingFrame::processInputFromDescendant((RBX::ScrollingFrame *)parent, v4) )
                goto LABEL_85;
              break;
            }
          }
        }
        if ( this->active && !this->draggable )
        {
          v21 = this->parent;
          if ( v21 )
          {
            p_parent = &this->parent;
            v48 = retstr;
            v46 = v4;
            while ( 1 )
            {
              px = (RBX::UIPageLayout ***)v21->children.object.px;
              if ( px )
              {
                v24 = *px;
                v25 = px[1];
                if ( *px != v25 )
                  break;
              }
LABEL_43:
              p_parent = &v21->parent;
              v21 = v21->parent;
              v5 = v48;
              v4 = v46;
              if ( !v21 )
                goto LABEL_11;
            }
            while ( 1 )
            {
              v26 = *v24;
              if ( *v24 )
              {
                v27 = *((_QWORD *)v26 + 3);
                v28 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28 + 364) )
                  break;
              }
              v24 += 2;
              if ( v25 == v24 )
              {
                v21 = *p_parent;
                goto LABEL_43;
              }
            }
            v5 = v48;
            v4 = v46;
            RBX::UIPageLayout::processChild(v48, v26, this, v46);
            if ( v5->response == RBX::GuiResponse::ResponseType::SUNK )
              return v5;
            pi = (volatile signed __int32 *)v5->target.pn.pi_;
            if ( pi && !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
      }
LABEL_11:
      v9 = this->touchInputActivateObject.pn.pi_;
      if ( v9 )
      {
        use_count = v9->use_count_;
        while ( use_count )
        {
          v11 = use_count;
          use_count = _InterlockedCompareExchange(&v9->use_count_, use_count + 1, use_count);
          if ( v11 == use_count )
          {
            if ( this->touchInputActivateObject.px )
            {
              if ( !_InterlockedSub(&v9->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
                if ( !_InterlockedSub(&v9->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
              }
            }
            else
            {
              v29 = *((_DWORD *)v4->px + 34);
              if ( !_InterlockedSub(&v9->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
                if ( !_InterlockedSub(&v9->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
              }
              if ( !v29 )
              {
                v12 = v4->px;
                goto LABEL_50;
              }
            }
            goto LABEL_20;
          }
        }
      }
      v12 = v4->px;
      if ( *((_DWORD *)v4->px + 34) )
      {
LABEL_20:
        v13 = this->touchInputActivateObject.pn.pi_;
        if ( v13 )
        {
          v14 = v13->use_count_;
          while ( v14 )
          {
            v15 = v14;
            v14 = _InterlockedCompareExchange(&v13->use_count_, v14 + 1, v14);
            if ( v15 == v14 )
            {
              v16 = v4;
              v17 = (const RBX::InputObject *)this->touchInputActivateObject.px;
              if ( v17 && v16->px == v17 )
              {
                v18 = *((_DWORD *)v17 + 34);
                if ( v18 == 3 )
                {
                  v40 = this->touchInputActivateObject.pn.pi_;
                  v3 = 0;
                  this->touchInputActivateObject = 0;
                  if ( v40 && !_InterlockedSub(&v40->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
                }
                else if ( v18 == 2 )
                {
                  v19 = this->touchInputActivateObject.pn.pi_;
                  v3 = 0;
                  this->touchInputActivateObject = 0;
                  if ( v19 && !_InterlockedSub(&v19->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
                  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(v17);
                  _mm_storel_ps((double *)&v44, v3);
                  if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiButton *, boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **))this->_vptr$EventSource
                        + 67))(
                         this,
                         &v44) )
                  {
                    if ( this->active && !this->draggable )
                    {
                      args.px = (boost::shared_ptr<RBX::Instance>::element_type *)v17;
                      args.pn.pi_ = v13;
                      _InterlockedAdd(&v13->use_count_, 1u);
                      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                        &this->activatedSignal,
                        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v20, &args));
                      v42 = args.pn.pi_;
                      if ( args.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
                          if ( !_InterlockedSub(&v42->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
                        }
                      }
                    }
                    rbx::signal<void ()(void)>::operator()(&this->mouseButton1ClickSignal);
                  }
                }
              }
              v4 = v16;
              if ( !_InterlockedSub(&v13->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
                if ( !_InterlockedSub(&v13->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
              }
              break;
            }
          }
        }
      }
      else
      {
LABEL_50:
        this->touchInputActivateObject.px = v12;
        v30 = v4->pn.pi_;
        v31 = this->touchInputActivateObject.pn.pi_;
        if ( v30 != v31 )
        {
          if ( v30 )
          {
            _InterlockedAdd(&v30->weak_count_, 1u);
            v31 = this->touchInputActivateObject.pn.pi_;
          }
          if ( v31 && !_InterlockedSub(&v31->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
          this->touchInputActivateObject.pn.pi_ = v30;
        }
        RBX::weak_from<RBX::GuiButton>(&v44, this);
        v32 = v44;
        v33 = v45;
        if ( v45 )
          _InterlockedAdd(v45 + 3, 1u);
        v46 = v4;
        v34 = (rbx::signals::signal_base *)v4->px;
        category = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v35 = operator new(0x40u);
        v36 = v34 + 34;
        *(_QWORD *)v35 = 0x100000000LL;
        *((_QWORD *)v35 + 1) = rbx::signals::slot_with_functor<RBX::GuiButton::processTouchEvent(boost::shared_ptr<RBX::InputObject> const&)::$_1,RBX::InputObject::UserInputState>::do_call;
        *((_QWORD *)v35 + 2) = rbx::signals::slot_with_functor<RBX::GuiButton::processTouchEvent(boost::shared_ptr<RBX::InputObject> const&)::$_1,RBX::InputObject::UserInputState>::do_dtor;
        *((_QWORD *)v35 + 3) = 0;
        *((_QWORD *)v35 + 4) = v36;
        *((_QWORD *)v35 + 5) = v32;
        *((_QWORD *)v35 + 6) = v33;
        if ( v33 )
          _InterlockedAdd(v33 + 3, 1u);
        *((_QWORD *)v35 + 7) = this;
        rbx::signals::signal_base::insert(v36, (rbx::signals::slot_base *)v35);
        con.weak_slot.p_ = (rbx::signals::slot_base *)v35;
        _InterlockedAdd((volatile signed __int32 *)v35 + 1, 1u);
        RBX::Memory::setCurrentCategory(category);
        rbx::signals::connection::operator=(&this->touchInputActivatedChangedConn, &con);
        v4 = v46;
        p = con.weak_slot.p_;
        if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
          operator delete(p);
        if ( v33 && !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        v38 = v45;
        if ( v45 && !_InterlockedSub(v45 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
  }
  if ( this->active && this->draggable )
    RBX::GuiObject::handleDragging(this, v4);
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)v4->px);
  _mm_storel_ps((double *)&v44, v3);
  if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiButton *, boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **))this->_vptr$EventSource
        + 67))(
         this,
         &v44)
    && this->active )
  {
LABEL_85:
    *(_QWORD *)&v5->response = 1;
  }
  else
  {
    *(_QWORD *)&v5->response = 0;
  }
  v5->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  v5->target = 0;
  return v5;
}


// Address: 0x17a5ba0 | Name: _ZN3RBX9GuiButton27checkForSelectedObjectClickERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiButton::checkForSelectedObjectClick(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiButton *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Instance *parent; // rax
  RBX::GuiButton *v8; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::GuiButton *SelectedGuiObject; // rax
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v14; // xmm3
  int v15; // eax
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v18; // rdi
  unsigned __int64 v19; // rdx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *v21; // rbp
  boost::detail::sp_counted_base *v22; // rbp
  boost::detail::sp_counted_base *v23; // rdi
  volatile signed __int32 *v24; // r12
  const boost::shared_ptr<RBX::InputObject> *v25; // rbx
  rbx::signals::signal_base *v26; // rbp
  void *v27; // r13
  rbx::signals::signal_base *v28; // rbp
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v30; // rdi
  unsigned __int64 v31; // rdx
  boost::detail::sp_counted_base *v32; // rax
  boost::detail::sp_counted_base *v33; // rbp
  boost::detail::sp_counted_base *v34; // r12
  signed __int32 use_count; // eax
  signed __int32 v36; // ett
  unsigned __int64 v37; // rdx
  boost::detail::sp_counted_base *v38; // rbp
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  boost::weak_ptr<RBX::InputObject>::element_type *v41; // rcx
  const boost::shared_ptr<RBX::InputObject> *v42; // rbx
  boost::shared_ptr<RBX::InputObject>::element_type *v43; // r13
  boost::shared_ptr<RBX::Instance>::element_type *v44; // rax
  boost::detail::sp_counted_base *v45; // rax
  boost::detail::sp_counted_base *v46; // rbp
  boost::detail::sp_counted_base *v47; // rdi
  unsigned int category; // [rsp+Ch] [rbp-ACh]
  boost::weak_ptr<RBX::InputObject>::element_type *v49; // [rsp+10h] [rbp-A8h]
  rbx::signals::connection con; // [rsp+28h] [rbp-90h] BYREF
  __m128 v51; // [rsp+30h] [rbp-88h]
  boost::shared_ptr<RBX::Instance> v52; // [rsp+40h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Instance> v53; // [rsp+50h] [rbp-68h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v54; // [rsp+60h] [rbp-58h] BYREF
  volatile signed __int32 *v55; // [rsp+68h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+70h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v57; // [rsp+80h] [rbp-38h]

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v8 = (RBX::GuiButton *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v8 = this;
    }
    descriptor = v8->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v8)->px;
      if ( px )
      {
        SelectedGuiObject = (RBX::GuiButton *)RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)px);
        if ( SelectedGuiObject )
        {
          if ( SelectedGuiObject == this )
          {
            Rect2D = RBX::GuiBase2d::getRect2D(this);
            *(G3D::Vector2 *)v4.m128_f32 = Rect2D.max;
            *(G3D::Vector2 *)v3.m128_f32 = Rect2D.min;
            v14 = v4;
            v14.m128_f32[0] = (float)((float)(Rect2D.max.x - v3.m128_f32[0]) * 0.5) + v3.m128_f32[0];
            v3.m128_u64[0] = _mm_shuffle_ps(v3, v3, 229).m128_u64[0];
            v4.m128_u64[0] = _mm_shuffle_ps(v4, v4, 229).m128_u64[0];
            v4.m128_f32[0] = (float)((float)(v4.m128_f32[0] - v3.m128_f32[0]) * 0.5) + v3.m128_f32[0];
            v15 = *((_DWORD *)event->px + 34);
            if ( v15 )
            {
              if ( v15 != 2 )
              {
LABEL_85:
                *(_QWORD *)&retstr->response = 1;
                goto LABEL_14;
              }
            }
            else
            {
              this->lastSelectedObjectEvent.px = event->px;
              pi = event->pn.pi_;
              v18 = this->lastSelectedObjectEvent.pn.pi_;
              v51 = v14;
              if ( pi != v18 )
              {
                if ( pi )
                {
                  _InterlockedAdd(&pi->weak_count_, 1u);
                  v18 = this->lastSelectedObjectEvent.pn.pi_;
                }
                if ( v18 && !_InterlockedSub(&v18->weak_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v18->_vptr$sp_counted_base
                   + 3))(
                    v18,
                    *(double *)v3.m128_u64,
                    *(double *)v4.m128_u64,
                    COERCE_DOUBLE(1056964608),
                    *(double *)v14.m128_u64);
                  v14.m128_u64[0] = v51.m128_u64[0];
                }
                this->lastSelectedObjectEvent.pn.pi_ = pi;
              }
              rbx::signal<void ()(int,int)>::operator()(
                &this->mouseButton1DownSignal,
                (int)v14.m128_f32[0],
                (int)v4.m128_f32[0]);
              args.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
              v20 = event->pn.pi_;
              args.pn.pi_ = v20;
              if ( v20 )
                _InterlockedAdd(&v20->use_count_, 1u);
              rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                &this->inputBeganEvent,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__(v19, &args));
              v21 = args.pn.pi_;
              if ( args.pn.pi_ )
              {
                if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v21->_vptr$sp_counted_base
                   + 2))(
                    v21,
                    *(double *)v3.m128_u64,
                    *(double *)v4.m128_u64,
                    COERCE_DOUBLE(1056964608),
                    *(double *)v14.m128_u64);
                  if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
                }
              }
              this->selectionActivateInputObject.px = event->px;
              v22 = event->pn.pi_;
              v23 = this->selectionActivateInputObject.pn.pi_;
              if ( v22 != v23 )
              {
                if ( v22 )
                {
                  _InterlockedAdd(&v22->weak_count_, 1u);
                  v23 = this->selectionActivateInputObject.pn.pi_;
                }
                if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v23->_vptr$sp_counted_base
                   + 3))(
                    v23,
                    *(double *)v3.m128_u64,
                    *(double *)v4.m128_u64,
                    COERCE_DOUBLE(1056964608),
                    *(double *)v14.m128_u64);
                this->selectionActivateInputObject.pn.pi_ = v22;
              }
              RBX::weak_from<RBX::GuiButton>(&v54, this);
              v57 = v54;
              v24 = v55;
              if ( v55 )
                _InterlockedAdd(v55 + 3, 1u);
              v25 = event;
              v26 = (rbx::signals::signal_base *)event->px;
              category = RBX::Memory::setCurrentCategory(dword_2CE45C8);
              v27 = operator new(0x40u);
              v28 = v26 + 34;
              *(_QWORD *)v27 = 0x100000000LL;
              *((_QWORD *)v27 + 1) = rbx::signals::slot_with_functor<RBX::GuiButton::checkForSelectedObjectClick(boost::shared_ptr<RBX::InputObject> const&)::$_2,RBX::InputObject::UserInputState>::do_call;
              *((_QWORD *)v27 + 2) = rbx::signals::slot_with_functor<RBX::GuiButton::checkForSelectedObjectClick(boost::shared_ptr<RBX::InputObject> const&)::$_2,RBX::InputObject::UserInputState>::do_dtor;
              *((_QWORD *)v27 + 3) = 0;
              *((_QWORD *)v27 + 4) = v28;
              *((_QWORD *)v27 + 5) = v57;
              *((_QWORD *)v27 + 6) = v24;
              if ( v24 )
                _InterlockedAdd(v24 + 3, 1u);
              *((_QWORD *)v27 + 7) = this;
              rbx::signals::signal_base::insert(v28, (rbx::signals::slot_base *)v27);
              con.weak_slot.p_ = (rbx::signals::slot_base *)v27;
              _InterlockedAdd((volatile signed __int32 *)v27 + 1, 1u);
              RBX::Memory::setCurrentCategory(category);
              rbx::signals::connection::operator=(&this->selectionActivatedChangedConn, &con);
              event = v25;
              p = con.weak_slot.p_;
              v14.m128_u64[0] = v51.m128_u64[0];
              if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
              {
                operator delete(p);
                v14.m128_u64[0] = v51.m128_u64[0];
              }
              if ( v24 && !_InterlockedSub(v24 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double, double, double, double))(*(_QWORD *)v24 + 24LL))(
                  v24,
                  *(double *)v3.m128_u64,
                  *(double *)v4.m128_u64,
                  COERCE_DOUBLE(1056964608),
                  *(double *)v14.m128_u64);
                v14.m128_u64[0] = v51.m128_u64[0];
              }
              v30 = v55;
              if ( v55 && !_InterlockedSub(v55 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double, double, double, double))(*(_QWORD *)v30 + 24LL))(
                  v30,
                  *(double *)v3.m128_u64,
                  *(double *)v4.m128_u64,
                  COERCE_DOUBLE(1056964608),
                  *(double *)v14.m128_u64);
                v14.m128_u64[0] = v51.m128_u64[0];
              }
              if ( *((_DWORD *)v25->px + 34) != 2 )
                goto LABEL_85;
            }
            rbx::signal<void ()(int,int)>::operator()(
              &this->mouseButton1UpSignal,
              (int)v14.m128_f32[0],
              (int)v4.m128_f32[0]);
            v53.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
            v32 = event->pn.pi_;
            v53.pn.pi_ = v32;
            if ( v32 )
              _InterlockedAdd(&v32->use_count_, 1u);
            rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
              &this->inputEndedEvent,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(v31, &v53));
            v33 = v53.pn.pi_;
            if ( v53.pn.pi_ )
            {
              if ( !_InterlockedSub(&v53.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v33->_vptr$sp_counted_base
                 + 2))(
                  v33,
                  *(double *)v3.m128_u64,
                  *(double *)v4.m128_u64,
                  COERCE_DOUBLE(1056964608),
                  *(double *)v14.m128_u64);
                if ( !_InterlockedSub(&v33->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
              }
            }
            v34 = this->lastSelectedObjectEvent.pn.pi_;
            if ( v34 )
            {
              use_count = v34->use_count_;
              while ( use_count )
              {
                v36 = use_count;
                use_count = _InterlockedCompareExchange(&v34->use_count_, use_count + 1, use_count);
                if ( v36 == use_count )
                {
                  if ( event->px != this->lastSelectedObjectEvent.px )
                    goto LABEL_81;
                  goto LABEL_62;
                }
              }
            }
            v34 = 0;
            if ( !event->px )
            {
LABEL_62:
              rbx::signal<void ()(void)>::operator()(&this->mouseButton1ClickSignal);
              v38 = this->selectionActivateInputObject.pn.pi_;
              if ( v38 )
              {
                v39 = v38->use_count_;
                while ( v39 )
                {
                  v40 = v39;
                  v39 = _InterlockedCompareExchange(&v38->use_count_, v39 + 1, v39);
                  if ( v40 == v39 )
                  {
                    v41 = this->selectionActivateInputObject.px;
                    v42 = event;
                    v43 = event->px;
                    if ( !_InterlockedSub(&v38->use_count_, 1u) )
                    {
                      v49 = v41;
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v38->_vptr$sp_counted_base
                       + 2))(
                        v38,
                        *(double *)v3.m128_u64,
                        *(double *)v4.m128_u64,
                        COERCE_DOUBLE(1056964608),
                        *(double *)v14.m128_u64);
                      v41 = v49;
                      if ( !_InterlockedSub(&v38->weak_count_, 1u) )
                      {
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance> *, unsigned __int64, boost::weak_ptr<RBX::InputObject>::element_type *))v38->_vptr$sp_counted_base
                         + 3))(
                          v38,
                          &v53,
                          v37,
                          v49);
                        v41 = v49;
                      }
                    }
                    if ( v41 == v43 )
                    {
                      event = v42;
                      v44 = (boost::shared_ptr<RBX::Instance>::element_type *)v42->px;
                      goto LABEL_72;
                    }
                    goto LABEL_78;
                  }
                }
              }
              v44 = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
              if ( !event->px )
              {
LABEL_72:
                v52.px = v44;
                v45 = event->pn.pi_;
                v52.pn.pi_ = v45;
                if ( v45 )
                  _InterlockedAdd(&v45->use_count_, 1u);
                rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                  &this->activatedSignal,
                  (boost::shared_ptr<RBX::Instance>)__PAIR128__(v37, &v52));
                v46 = v52.pn.pi_;
                if ( v52.pn.pi_ )
                {
                  if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v46->_vptr$sp_counted_base
                     + 2))(
                      v46,
                      *(double *)v3.m128_u64,
                      *(double *)v4.m128_u64,
                      COERCE_DOUBLE(1056964608),
                      *(double *)v14.m128_u64);
                    if ( !_InterlockedSub(&v46->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
                  }
                }
              }
LABEL_78:
              v47 = this->lastSelectedObjectEvent.pn.pi_;
              v3.m128_u64[0] = 0;
              this->lastSelectedObjectEvent = 0;
              if ( v47 && !_InterlockedSub(&v47->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v47->_vptr$sp_counted_base
                 + 3))(
                  v47,
                  0.0,
                  *(double *)v4.m128_u64,
                  COERCE_DOUBLE(1056964608),
                  *(double *)v14.m128_u64);
            }
LABEL_81:
            if ( v34 )
            {
              if ( !_InterlockedSub(&v34->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))v34->_vptr$sp_counted_base
                 + 2))(
                  v34,
                  *(double *)v3.m128_u64,
                  *(double *)v4.m128_u64,
                  COERCE_DOUBLE(1056964608),
                  *(double *)v14.m128_u64);
                if ( !_InterlockedSub(&v34->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
              }
            }
            goto LABEL_85;
          }
        }
      }
    }
  }
  *(_QWORD *)&retstr->response = 0;
LABEL_14:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x17a62f0 | Name: _ZN3RBX9GuiButton22endSelectedObjectClickEv
void __fastcall RBX::GuiButton::endSelectedObjectClick(RBX::GuiButton *this)
{
  unsigned __int64 v1; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  volatile signed __int32 *v6; // r15
  boost::detail::sp_counted_base *v7; // rdi
  boost::weak_ptr<RBX::InputObject>::element_type *px; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-20h]

  pi = this->lastSelectedObjectEvent.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        if ( this->lastSelectedObjectEvent.px )
        {
          px = this->lastSelectedObjectEvent.px;
          v9 = (volatile signed __int32 *)pi;
          _InterlockedAdd(&pi->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
            &this->inputEndedEvent,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v1, &px));
          v6 = v9;
          if ( v9 )
          {
            if ( !_InterlockedSub(v9 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
          }
          v7 = this->lastSelectedObjectEvent.pn.pi_;
          this->lastSelectedObjectEvent = 0;
          if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x17a6450 | Name: _ZN3RBX9GuiButton15processKeyEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiButton::processKeyEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiButton *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  boost::detail::sp_counted_base *pi; // rdi

  if ( *((_DWORD *)event->px + 56) != 13 )
  {
LABEL_6:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
  RBX::GuiButton::checkForSelectedObjectClick(retstr, this, event);
  if ( retstr->response != RBX::GuiResponse::ResponseType::SUNK )
  {
    pi = retstr->target.pn.pi_;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    goto LABEL_6;
  }
  return retstr;
}


// Address: 0x17a64b0 | Name: _ZN3RBX9GuiButton19processGamepadEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiButton::processGamepadEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiButton *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  boost::detail::sp_counted_base *pi; // rdi

  if ( *((_DWORD *)event->px + 56) != 1002 )
  {
LABEL_6:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
  RBX::GuiButton::checkForSelectedObjectClick(retstr, this, event);
  if ( retstr->response != RBX::GuiResponse::ResponseType::SUNK )
  {
    pi = retstr->target.pn.pi_;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    goto LABEL_6;
  }
  return retstr;
}


// Address: 0x17a6510 | Name: _ZN3RBX9GuiButton17processMouseEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiButton::processMouseEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiButton *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  int v3; // r13d
  __m128 v4; // xmm0
  const boost::shared_ptr<RBX::InputObject> *v5; // r14
  RBX::GuiButton *v6; // r15
  RBX::GuiResponse *v7; // r12
  int v8; // edx
  _DWORD *px; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned __int64 guiState; // rdx
  char v14; // cl
  RBX::GuiButton *parent; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TouchScrollable *p_pn; // rbp
  bool isTouchScrollingOrInertialScrolling; // al
  char v20; // bl
  RBX::Instance *v21; // rax
  RBX::Instance **p_parent; // r14
  __int64 **v23; // rcx
  __int64 *v24; // rbx
  __int64 *v25; // r12
  int v26; // r15d
  __int64 v27; // rbp
  __int64 v28; // r13
  RBX::Reflection::ClassDescriptor *v29; // rax
  bool v30; // al
  bool v31; // bl
  char v32; // bp
  const boost::shared_ptr<RBX::InputObject> *v33; // rax
  RBX::GuiResponse *v34; // r14
  char v35; // r12
  const boost::shared_ptr<RBX::InputObject> *v36; // r15
  unsigned __int8 v37; // r13
  unsigned __int8 v38; // bl
  unsigned __int8 v39; // r13
  volatile signed __int32 *pi; // rbp
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  int v43; // ebx
  boost::detail::sp_counted_base *v44; // rbp
  signed __int32 use_count; // eax
  signed __int32 v46; // ett
  _DWORD *v47; // rax
  RBX::Instance *v48; // r14
  RBX::Instance **v49; // rbx
  const RBX::Reflection::ClassDescriptor *v50; // rbp
  RBX::Reflection::ClassDescriptor *v51; // rax
  RBX::Instance *v52; // rbx
  boost::detail::sp_counted_base *v53; // rdi
  RBX::GuiButton *i; // rax
  const RBX::Reflection::ClassDescriptor *v56; // rbx
  RBX::Reflection::ClassDescriptor *v57; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v58; // rax
  RBX::GuiResponse *v59; // rbx
  boost::detail::sp_counted_base *v60; // r12
  volatile signed __int32 *v61; // rdi
  boost::detail::sp_counted_base *v62; // rbx
  volatile signed __int32 *v63; // rdi
  const boost::shared_ptr<RBX::InputObject> *v64; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v65; // r14
  __int64 v66; // rax
  RBX::GuiResponse *v67; // r13
  rbx::signals::signal_base *v68; // rbp
  void *v69; // r12
  rbx::signals::signal_base *v70; // rbp
  __int64 v71; // rax
  rbx::signals::slot_base *p; // rdi
  __int64 v73; // rdi
  __int64 v74; // rdi
  char v75; // [rsp+3h] [rbp-A5h]
  bool v76; // [rsp+4h] [rbp-A4h]
  bool v77; // [rsp+4h] [rbp-A4h]
  char v78; // [rsp+4h] [rbp-A4h]
  RBX::GuiObject::GuiState v79; // [rsp+8h] [rbp-A0h]
  bool category; // [rsp+Ch] [rbp-9Ch]
  unsigned int categorya; // [rsp+Ch] [rbp-9Ch]
  double v82; // [rsp+10h] [rbp-98h] BYREF
  __int64 v83; // [rsp+18h] [rbp-90h]
  int v84; // [rsp+24h] [rbp-84h]
  RBX::GuiButton *v85; // [rsp+28h] [rbp-80h]
  const boost::shared_ptr<RBX::InputObject> *v86; // [rsp+30h] [rbp-78h]
  rbx::signals::connection con; // [rsp+38h] [rbp-70h] BYREF
  RBX::GuiResponse *v88; // [rsp+40h] [rbp-68h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v89; // [rsp+48h] [rbp-60h] BYREF
  __int64 v90; // [rsp+50h] [rbp-58h]
  boost::weak_ptr<RBX::Instance> v91; // [rsp+58h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+68h] [rbp-40h] BYREF

  v5 = event;
  v6 = this;
  v7 = retstr;
  *(G3D::Vector2 *)v4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  _mm_storel_ps(&v82, v4);
  LOBYTE(v83) = (*((__int64 (__fastcall **)(RBX::GuiButton *, double *))v6->_vptr$EventSource + 67))(v6, &v82);
  px = v5->px;
  v10 = *((_DWORD *)v5->px + 34);
  if ( v10 == 2 )
  {
    v12 = px[32];
    v76 = v12 == 0;
    LOBYTE(v3) = v12 == 1;
    category = 0;
    v84 = 0;
  }
  else
  {
    if ( v10 )
    {
      category = 0;
      v84 = 0;
    }
    else
    {
      v11 = px[32];
      LOBYTE(v8) = v11 == 0;
      v84 = v8;
      category = v11 == 1;
    }
    v76 = 0;
    v3 = 0;
  }
  guiState = (unsigned int)this->guiState;
  v14 = 1;
  if ( px[33] == 7 )
  {
    v79 = this->guiState;
    parent = this;
    v86 = v5;
    do
    {
      parent = (RBX::GuiButton *)parent->parent;
      if ( !parent )
      {
        v14 = 1;
        goto LABEL_15;
      }
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
    }
    while ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) );
    p_pn = (RBX::TouchScrollable *)&parent->touchInputActivateObject.pn;
    isTouchScrollingOrInertialScrolling = RBX::TouchScrollable::isTouchScrollingOrInertialScrolling(p_pn);
    v14 = !isTouchScrollingOrInertialScrolling;
    if ( !isTouchScrollingOrInertialScrolling )
    {
      guiState = (unsigned int)v79;
      if ( v79 != RBX::GuiObject::GuiState::STATE_PRESS )
        goto LABEL_16;
      v20 = !isTouchScrollingOrInertialScrolling;
      RBX::TouchScrollable::clearInertialScrolling(p_pn);
      v14 = v20;
    }
LABEL_15:
    guiState = (unsigned int)v79;
LABEL_16:
    v21 = this->parent;
    if ( v21 )
    {
      v75 = v14;
      v88 = retstr;
      p_parent = &this->parent;
      v85 = this;
      while ( 1 )
      {
        v23 = (__int64 **)v21->children.object.px;
        if ( v23 )
        {
          v24 = *v23;
          v25 = v23[1];
          if ( *v23 != v25 )
            break;
        }
LABEL_25:
        p_parent = &v21->parent;
        v21 = v21->parent;
        if ( !v21 )
        {
          v7 = v88;
          v5 = v86;
          v14 = v75;
          guiState = (unsigned int)v79;
          goto LABEL_30;
        }
      }
      v26 = v3;
      while ( 1 )
      {
        v27 = *v24;
        if ( *v24 )
        {
          v28 = *(_QWORD *)(v27 + 24);
          v29 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v28 + 726) - (unsigned int)*((unsigned __int16 *)v29 + 363) <= *((unsigned __int16 *)v29 + 364) )
            break;
        }
        v24 += 2;
        if ( v25 == v24 )
        {
          v21 = *p_parent;
          v3 = v26;
          v6 = v85;
          goto LABEL_25;
        }
      }
      v30 = RBX::TouchScrollable::isTouchScrollingOrInertialScrolling((const RBX::TouchScrollable *)(v27 + 280));
      v7 = v88;
      v5 = v86;
      LOBYTE(v3) = v26;
      v6 = v85;
      v14 = v75;
      guiState = (unsigned int)v79;
      if ( v30 )
      {
        *(_QWORD *)&v88->response = 0;
        v7->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
        v7->target = 0;
        return v7;
      }
    }
    else
    {
      v5 = v86;
    }
  }
LABEL_30:
  v31 = (_DWORD)guiState != 2;
  v32 = 0;
  v77 = !v76;
  if ( !v77 && (_DWORD)guiState == 2 && v14 )
  {
    guiState = (unsigned __int64)v6;
    v33 = v5;
    v34 = v7;
    v35 = v14;
    v36 = v33;
    v32 = 1;
    if ( *((_DWORD *)v33->px + 33) == *((_DWORD *)v33->px + 32) )
    {
      v85 = (RBX::GuiButton *)guiState;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(guiState + 1448));
      v14 = v35;
      v7 = v34;
      v5 = v36;
      v6 = v85;
    }
    else
    {
      v7 = v34;
      v5 = v33;
      v6 = (RBX::GuiButton *)guiState;
    }
  }
  v37 = v3 ^ 1;
  if ( v37 | v31 )
  {
    v38 = v37;
  }
  else
  {
    v38 = v37;
    if ( v14 )
    {
      rbx::signal<void ()(void)>::operator()(&v6->mouseButton2ClickSignal);
      v32 = 1;
    }
  }
  v39 = v83 ^ 1;
  if ( (unsigned __int8)v83 == 1 && (unsigned __int8)v84 == 1 )
  {
    rbx::signal<void ()(int,int)>::operator()(
      &v6->mouseButton1DownSignal,
      (int)*(float *)&v82,
      (int)*((float *)&v82 + 1));
    v32 = 1;
  }
  if ( !(v39 | !category) )
  {
    rbx::signal<void ()(int,int)>::operator()(
      &v6->mouseButton2DownSignal,
      (int)*(float *)&v82,
      (int)*((float *)&v82 + 1));
    v32 = 1;
  }
  if ( !(v39 | v77) )
  {
    rbx::signal<void ()(int,int)>::operator()(&v6->mouseButton1UpSignal, (int)*(float *)&v82, (int)*((float *)&v82 + 1));
    v32 = 1;
  }
  if ( !(v39 | v38) )
  {
    rbx::signal<void ()(int,int)>::operator()(&v6->mouseButton2UpSignal, (int)*(float *)&v82, (int)*((float *)&v82 + 1));
    v32 = 1;
  }
  v78 = v32;
  pi = (volatile signed __int32 *)v6->mouseButton1ActivateInputObject.pn.pi_;
  if ( pi )
  {
    v41 = *((_DWORD *)pi + 2);
    while ( v41 )
    {
      v42 = v41;
      v41 = _InterlockedCompareExchange(pi + 2, v41 + 1, v41);
      if ( v42 == v41 )
      {
        if ( !v6->mouseButton1ActivateInputObject.px )
          goto LABEL_58;
        if ( _InterlockedSub(pi + 2, 1u) )
          goto LABEL_68;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( _InterlockedSub(pi + 3, 1u) )
          goto LABEL_68;
        goto LABEL_56;
      }
    }
  }
  pi = 0;
LABEL_58:
  if ( *((_DWORD *)v5->px + 34) )
  {
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
LABEL_56:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    goto LABEL_68;
  }
  v43 = *((_DWORD *)v5->px + 33);
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  if ( v43 )
  {
LABEL_68:
    v44 = v6->mouseButton1ActivateInputObject.pn.pi_;
    if ( v44 )
    {
      use_count = v44->use_count_;
      while ( use_count )
      {
        v46 = use_count;
        use_count = _InterlockedCompareExchange(&v44->use_count_, use_count + 1, use_count);
        if ( v46 == use_count )
        {
          v47 = v6->mouseButton1ActivateInputObject.px;
          if ( v47 && !(v39 | (v47[34] != 2)) && v6->active && !v6->draggable )
          {
            v59 = v7;
            args.px = (boost::shared_ptr<RBX::Instance>::element_type *)v6->mouseButton1ActivateInputObject.px;
            args.pn.pi_ = v44;
            _InterlockedAdd(&v44->use_count_, 1u);
            rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
              &v6->activatedSignal,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(guiState, &args));
            v60 = args.pn.pi_;
            if ( args.pn.pi_ )
            {
              if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
                if ( !_InterlockedSub(&v60->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
              }
            }
            v61 = (volatile signed __int32 *)v6->mouseButton1ActivateInputObject.pn.pi_;
            v6->mouseButton1ActivateInputObject = 0;
            v7 = v59;
            if ( v61 && !_InterlockedSub(v61 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
          }
          if ( !_InterlockedSub(&v44->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
            if ( !_InterlockedSub(&v44->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
          }
          goto LABEL_82;
        }
      }
    }
    goto LABEL_82;
  }
  if ( (_BYTE)v83 && v6->active && !v6->draggable )
  {
    v6->mouseButton1ActivateInputObject.px = v5->px;
    v62 = v5->pn.pi_;
    v63 = (volatile signed __int32 *)v6->mouseButton1ActivateInputObject.pn.pi_;
    if ( v62 != (boost::detail::sp_counted_base *)v63 )
    {
      if ( v62 )
      {
        _InterlockedAdd(&v62->weak_count_, 1u);
        v63 = (volatile signed __int32 *)v6->mouseButton1ActivateInputObject.pn.pi_;
      }
      if ( v63 && !_InterlockedSub(v63 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
      v6->mouseButton1ActivateInputObject.pn.pi_ = v62;
    }
    v64 = v5;
    RBX::weak_from<RBX::GuiButton>(&v89, v6);
    v65 = v89;
    v66 = v90;
    if ( v90 )
      _InterlockedAdd((volatile signed __int32 *)(v90 + 12), 1u);
    v83 = v66;
    v67 = v7;
    v68 = (rbx::signals::signal_base *)v64->px;
    categorya = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v69 = operator new(0x40u);
    v70 = v68 + 34;
    *(_QWORD *)v69 = 0x100000000LL;
    *((_QWORD *)v69 + 1) = rbx::signals::slot_with_functor<RBX::GuiButton::processMouseEvent(boost::shared_ptr<RBX::InputObject> const&)::$_3,RBX::InputObject::UserInputState>::do_call;
    *((_QWORD *)v69 + 2) = rbx::signals::slot_with_functor<RBX::GuiButton::processMouseEvent(boost::shared_ptr<RBX::InputObject> const&)::$_3,RBX::InputObject::UserInputState>::do_dtor;
    *((_QWORD *)v69 + 3) = 0;
    *((_QWORD *)v69 + 4) = v70;
    *((_QWORD *)v69 + 5) = v65;
    v71 = v83;
    *((_QWORD *)v69 + 6) = v83;
    if ( v71 )
      _InterlockedAdd((volatile signed __int32 *)(v71 + 12), 1u);
    *((_QWORD *)v69 + 7) = v6;
    rbx::signals::signal_base::insert(v70, (rbx::signals::slot_base *)v69);
    con.weak_slot.p_ = (rbx::signals::slot_base *)v69;
    _InterlockedAdd((volatile signed __int32 *)v69 + 1, 1u);
    RBX::Memory::setCurrentCategory(categorya);
    rbx::signals::connection::operator=(&v6->mouseButton1ActivatedChangedConn, &con);
    v7 = v67;
    v5 = v64;
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    v73 = v83;
    if ( v83 && !_InterlockedSub((volatile signed __int32 *)(v83 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 24LL))(v73);
    v74 = v90;
    if ( v90 && !_InterlockedSub((volatile signed __int32 *)(v90 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 24LL))(v74);
  }
LABEL_82:
  (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **, RBX::GuiButton *, const boost::shared_ptr<RBX::InputObject> *, __int64))v6->_vptr$EventSource
   + 76))(
    &v89,
    v6,
    v5,
    1);
  if ( !v78 )
    goto LABEL_83;
  v48 = v6->parent;
  if ( !v48 )
    goto LABEL_88;
  v49 = &v6->parent;
  while ( 1 )
  {
    v50 = v48->descriptor;
    v51 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v50 + 363) - (unsigned int)*((unsigned __int16 *)v51 + 363) <= *((unsigned __int16 *)v51
                                                                                              + 364) )
      break;
    v52 = *v49;
    v48 = v52->parent;
    v49 = &v52->parent;
    if ( !v48 )
      goto LABEL_88;
  }
  if ( !v6 || !LOBYTE(v48[3].propertyChangedSignal.head.px) )
    goto LABEL_83;
  for ( i = (RBX::GuiButton *)v6->parent; i; i = (RBX::GuiButton *)i->parent )
    v6 = i;
  v56 = v6->descriptor;
  v57 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v56 + 363) - (unsigned int)*((unsigned __int16 *)v57 + 363) <= *((unsigned __int16 *)v57
                                                                                            + 364)
    && (v58 = RBX::ServiceProvider::refByClass<RBX::RunService>((const RBX::ServiceProvider *)v6)->px) != 0
    && LODWORD(v58[1].registry.px) )
  {
LABEL_88:
    *(_QWORD *)&v7->response = 1;
    v7->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    v7->target = 0;
  }
  else
  {
LABEL_83:
    v7->mouseWasOver = v90;
    *(_QWORD *)&v7->response = v89;
    v7->target = v91;
    v91 = 0;
  }
  v53 = v91.pn.pi_;
  if ( v91.pn.pi_ && !_InterlockedSub(&v91.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
  return v7;
}


// Address: 0x17a6ec0 | Name: _ZN3RBX8GuiLabelC2EPKc
void __fastcall RBX::GuiLabel::GuiLabel(RBX::GuiLabel *this, const char *name)
{
  RBX::GuiObject::GuiObject(this, name, 0);
  this->_vptr$EventSource = (int (**)(void))&off_28E3078;
  this->_vptr$Selectable = (int (**)(void))&off_28E3308;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28E0BC8;
  this->_vptr$Selectable = (int (**)(void))&off_28E0E58;
}


// Address: 0x17a7020 | Name: _Z22Class_getDescriptorPtrPN3RBX9GuiObjectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiObject *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A42D28;
  if ( !qword_2A42D28 )
  {
    if ( !(_BYTE)byte_2A43068 )
    {
      if ( __cxa_guard_acquire(&byte_2A43068) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A42D30,
          DescriptorPtr,
          "GuiObject",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A42D30, &dso_handle);
        __cxa_guard_release(&byte_2A43068);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A42D30;
    qword_2A42D28 = (RBX::Reflection::ClassDescriptor *)&unk_2A42D30;
  }
  return result;
}


// Address: 0x17a7110 | Name: _Z16Class_getNamePtrPN3RBX9GuiObjectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiObject *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A43070;
  if ( !qword_2A43070 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A43070 = result;
  }
  return result;
}


// Address: 0x17a7140 | Name: _Z22Class_getDescriptorPtrPN3RBX9GuiButtonE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiButton *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A43080;
  if ( !qword_2A43080 )
  {
    if ( !(_BYTE)byte_2A433C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A433C0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::GuiObject *)&byte_2A433C0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A43088,
          DescriptorPtr,
          "GuiButton",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A43088, &dso_handle);
        __cxa_guard_release(&byte_2A433C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A43088;
    qword_2A43080 = (RBX::Reflection::ClassDescriptor *)&unk_2A43088;
  }
  return result;
}


// Address: 0x17a7230 | Name: _Z16Class_getNamePtrPN3RBX9GuiButtonE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiButton *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A433C8;
  if ( !qword_2A433C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A433C8 = result;
  }
  return result;
}


// Address: 0x17a7260 | Name: _Z22Class_getDescriptorPtrPN3RBX8GuiLabelE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiLabel *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A433D8;
  if ( !qword_2A433D8 )
  {
    if ( !(_BYTE)byte_2A43718 )
    {
      if ( __cxa_guard_acquire(&byte_2A43718) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::GuiObject *)&byte_2A43718);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A433E0,
          DescriptorPtr,
          "GuiLabel",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A433E0, &dso_handle);
        __cxa_guard_release(&byte_2A43718);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A433E0;
    qword_2A433D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A433E0;
  }
  return result;
}


// Address: 0x17a7350 | Name: _Z16Class_getNamePtrPN3RBX8GuiLabelE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiLabel *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A43720;
  if ( !qword_2A43720 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A43720 = result;
  }
  return result;
}


// Address: 0x17a7380 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9GuiObject10BorderModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiObject::BorderMode>()
{
  if ( !(_BYTE)byte_2A438E8 && __cxa_guard_acquire(&byte_2A438E8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
      &unk_2A43830,
      &dso_handle);
    __cxa_guard_release(&byte_2A438E8);
  }
  return (const RBX::Reflection::Type *)&unk_2A43830;
}


// Address: 0x17a73f0 | Name: _Z35_EnumRegistrar_GuiObject_BorderModev
void __cdecl _EnumRegistrar_GuiObject_BorderMode()
{
  if ( !(_BYTE)byte_2A438E8 )
  {
    if ( __cxa_guard_acquire(&byte_2A438E8) )
    {
      RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
        &unk_2A43830,
        &dso_handle);
      __cxa_guard_release(&byte_2A438E8);
    }
  }
}


// Address: 0x17a7460 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9GuiObject14SizeConstraintEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiObject::SizeConstraint>()
{
  if ( !(_BYTE)byte_2A439A8 && __cxa_guard_acquire(&byte_2A439A8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
      &unk_2A438F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A439A8);
  }
  return (const RBX::Reflection::Type *)&unk_2A438F0;
}


// Address: 0x17a74d0 | Name: _Z39_EnumRegistrar_GuiObject_SizeConstraintv
void __cdecl _EnumRegistrar_GuiObject_SizeConstraint()
{
  if ( !(_BYTE)byte_2A439A8 )
  {
    if ( __cxa_guard_acquire(&byte_2A439A8) )
    {
      RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
        &unk_2A438F0,
        &dso_handle);
      __cxa_guard_release(&byte_2A439A8);
    }
  }
}


// Address: 0x17a7540 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9GuiObject10ImageScaleEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiObject::ImageScale>()
{
  if ( !(_BYTE)byte_2A43A68 && __cxa_guard_acquire(&byte_2A43A68) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *)&unk_2A439B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc,
      &unk_2A439B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A43A68);
  }
  return (const RBX::Reflection::Type *)&unk_2A439B0;
}


// Address: 0x17a75b0 | Name: _Z35_EnumRegistrar_GuiObject_ImageScalev
void __cdecl _EnumRegistrar_GuiObject_ImageScale()
{
  if ( !(_BYTE)byte_2A43A68 )
  {
    if ( __cxa_guard_acquire(&byte_2A43A68) )
    {
      RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *)&unk_2A439B0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc,
        &unk_2A439B0,
        &dso_handle);
      __cxa_guard_release(&byte_2A43A68);
    }
  }
}


// Address: 0x17a7620 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9GuiButton5StyleEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiButton::Style>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton();
}


// Address: 0x17a7630 | Name: j__ZN3RBX10Reflection8EnumDescINS_9GuiButton5StyleEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9GuiButton5StyleEE9singletonEv();
}


// Address: 0x17b8a10 | Name: _GLOBAL__sub_I_GuiObject.cpp
void __cdecl GLOBAL__sub_I_GuiObject_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  char *v1; // rbp
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  char *v4; // rbp
  const RBX::Reflection::Type *v5; // rax
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  RBX::Reflection::ClassDescriptor *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  char *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  char *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rbx
  const RBX::Reflection::Type *v20; // rax
  char *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // rbx
  const RBX::Reflection::Type *v23; // rax
  char *v24; // rax
  RBX::Reflection::ClassDescriptor *v25; // rbx
  const RBX::Reflection::Type *v26; // rax
  char *v27; // rax
  __int64 v28; // r9
  RBX::Reflection::PropertyDescriptor::Attributes arg4Name; // [rsp+0h] [rbp-108h]
  _BYTE arg6Name_8[80]; // [rsp+18h] [rbp-F0h] BYREF
  RBX::Lua::WeakFunctionRef other; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v34; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v35; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v36; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8

  qword_2A41A88 = (__int64)boost::system::generic_category();
  qword_2A41A90 = (__int64)boost::system::generic_category();
  qword_2A41A98 = (__int64)boost::system::system_category();
  stru_2A41AA0.value = 0;
  stru_2A41AA0.name = "FixFolderDescendantSelection";
  dword_2A41AB0 = FLog::RegisterFlag("FixFolderDescendantSelection", &stru_2A41AA0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A41AB8.value = 0;
  stru_2A41AB8.name = "DebugPrintGuiStateTransitions";
  dword_2A41AC8 = FLog::RegisterFlag("DebugPrintGuiStateTransitions", &stru_2A41AB8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A41AD0.value = 0;
  stru_2A41AD0.name = "RecalculateAbsolutePlacementFix";
  dword_2A41AE0 = FLog::RegisterFlag("RecalculateAbsolutePlacementFix", &stru_2A41AD0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A41AE8.value = 0;
  stru_2A41AE8.name = "FixTableLayoutMinorAxisSortOrder";
  dword_2A41AF8 = FLog::RegisterFlag("FixTableLayoutMinorAxisSortOrder", &stru_2A41AE8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A41AFC = RBX::Memory::registerCategory(
                    (const char *)&stru_45F992.groupRolesLRUCache.index.table_.buckets_ + 5,
                    RBX::Memory::DeveloperTag::DeveloperTag_Gui);
  other.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  memset(&other.previous, 0, 36);
  other._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  *(_QWORD *)&arg6Name_8[48] = 0x300000001LL;
  *(_DWORD *)&arg6Name_8[56] = 1065353216;
  arg6Name_8[60] = 0;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&arg6Name_8[64], &other);
  LOBYTE(v32) = 0;
  v33 = 0;
  *(_OWORD *)&arg6Name_8[32] = v32;
  *(_QWORD *)&arg6Name_8[16] = &arg6Name_8[48];
  *(_QWORD *)&arg6Name_8[8] = "callback";
  *(_DWORD *)&arg6Name_8[24] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool ()(RBX::UDim2,RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),7>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool (RBX::UDim2,RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),7> *)&unk_2A41B00,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool (RBX::UDim2,RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),7>::FunctionPtr)RBX::GuiObject::tweenSizeAndPosition,
    0,
    "TweenSizeAndPosition",
    "endSize",
    "endPosition",
    "easingDirection",
    "easingStyle",
    "time",
    "override",
    *(std::tuple<RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef> *)&arg6Name_8[8]);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&arg6Name_8[64]);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool ()(RBX::UDim2,RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),7>::~BoundFuncDesc,
    &unk_2A41B00,
    &dso_handle);
  other.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  memset(&other.previous, 0, 36);
  other._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  *(_QWORD *)&arg6Name_8[48] = 0x300000001LL;
  *(_DWORD *)&arg6Name_8[56] = 1065353216;
  arg6Name_8[60] = 0;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&arg6Name_8[64], &other);
  LOBYTE(v32) = 0;
  v33 = 0;
  *(_OWORD *)&arg6Name_8[24] = v32;
  *(_QWORD *)&arg6Name_8[8] = &arg6Name_8[48];
  *(_QWORD *)arg6Name_8 = "callback";
  *(_DWORD *)&arg6Name_8[16] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool ()(RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),6>::BoundFuncDesc(
    (RBX::GuiObject *)&unk_2A41BB0,
    (rbx::signals::slot_base *)RBX::GuiObject::tweenPosition,
    0,
    "TweenPosition",
    "endPosition",
    "easingDirection",
    "easingStyle",
    "time",
    "override",
    *(std::tuple<RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef> *)arg6Name_8);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&arg6Name_8[64]);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool ()(RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),6>::~BoundFuncDesc,
    &unk_2A41BB0,
    &dso_handle);
  other.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  memset(&other.previous, 0, 36);
  other._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  *(_QWORD *)&arg6Name_8[48] = 0x300000001LL;
  *(_DWORD *)&arg6Name_8[56] = 1065353216;
  arg6Name_8[60] = 0;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&arg6Name_8[64], &other);
  LOBYTE(v32) = 0;
  v33 = 0;
  *(_OWORD *)&arg6Name_8[24] = v32;
  *(_QWORD *)&arg6Name_8[8] = &arg6Name_8[48];
  *(_QWORD *)arg6Name_8 = "callback";
  *(_DWORD *)&arg6Name_8[16] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool ()(RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),6>::BoundFuncDesc(
    (RBX::GuiObject *)&unk_2A41C58,
    (rbx::signals::slot_base *)RBX::GuiObject::tweenSize,
    0,
    "TweenSize",
    "endSize",
    "easingDirection",
    "easingStyle",
    "time",
    "override",
    *(std::tuple<RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef> *)arg6Name_8);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&arg6Name_8[64]);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiObject,bool ()(RBX::UDim2,RBX::TweenInfo::TweenEasingDirection,RBX::TweenInfo::TweenEasingStyle,float,bool,RBX::Lua::WeakFunctionRef),6>::~BoundFuncDesc,
    &unk_2A41C58,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setSize;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setSize;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::UDim2>::PropDescriptor<RBX::UDim2 (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(RBX::UDim2)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::UDim2> *)&stru_2A41D00,
    "Size",
    &stru_458781.gap0,
    RBX::GuiObject::getSize,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2A41D00,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setPosition;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setPosition;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::UDim2>::PropDescriptor<RBX::UDim2 (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(RBX::UDim2)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::UDim2> *)&stru_2A41D58,
    (const char *)&stru_42B8FD,
    &stru_458781.gap0,
    RBX::GuiObject::getPosition,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2A41D58,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setBorderSizePixel;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setBorderSizePixel;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,int>::PropDescriptor<int (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,int> *)&stru_2A41DB0,
    "BorderSizePixel",
    &stru_458781.gap0,
    RBX::GuiObject::getBorderSizePixel,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A41DB0,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::GuiObject *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28E1718;
  *(_OWORD *)(v1 + 8) = 0x149u;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::GuiObject::setZIndex;
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  v2 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&arg6Name_8[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A41E08,
    DescriptorPtr,
    v2,
    "ZIndex",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::None,
    0);
  stru_2A41E08._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A41E58 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A41E08.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A41E08._vptr$Descriptor + 3))(&stru_2A41E08) )
    *((_BYTE *)&stru_2A41E08.security + 4) &= 0xF3u;
  stru_2A41E08._vptr$Descriptor = (int (**)(void))&off_28E15F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A41E08,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setLayoutOrder;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setLayoutOrder;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,int>::PropDescriptor<int (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,int> *)&stru_2A41E60,
    "LayoutOrder",
    &stru_458781.gap0,
    RBX::GuiObject::getLayoutOrder,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A41E60,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::GuiObject *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_28E1838;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::GuiBase2d::getAnchorPoint;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::GuiObject::setAnchorPoint;
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&arg6Name_8[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A41EB8,
    v3,
    v5,
    "AnchorPoint",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::None,
    0);
  stru_2A41EB8._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A41F08 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A41EB8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A41EB8._vptr$Descriptor + 3))(&stru_2A41EB8) )
    *((_BYTE *)&stru_2A41EB8.security + 4) &= 0xF3u;
  stru_2A41EB8._vptr$Descriptor = (int (**)(void))&off_28E1778;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A41EB8,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setRotation;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setRotation;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,float>::PropDescriptor<float (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,float> *)&stru_2A41F10,
    "Rotation",
    &stru_458781.gap0,
    RBX::GuiObject::getRotation,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A41F10,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setSizeConstraint;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setSizeConstraint;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiObject,RBX::GuiObject::SizeConstraint>::EnumPropDescriptor<RBX::GuiObject::SizeConstraint (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(RBX::GuiObject::SizeConstraint)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GuiObject,RBX::GuiObject::SizeConstraint> *)&stru_2A41F68,
    "SizeConstraint",
    &stru_458781.gap0,
    RBX::GuiObject::getSizeConstraint,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiObject,RBX::GuiObject::SizeConstraint>::~EnumPropDescriptor,
    &stru_2A41F68,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setBorderMode;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setBorderMode;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiObject,RBX::GuiObject::BorderMode>::EnumPropDescriptor<RBX::GuiObject::BorderMode (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(RBX::GuiObject::BorderMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GuiObject,RBX::GuiObject::BorderMode> *)&stru_2A41FD0,
    "BorderMode",
    &stru_458781.gap0,
    RBX::GuiObject::getBorderMode,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiObject,RBX::GuiObject::BorderMode>::~EnumPropDescriptor,
    &stru_2A41FD0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 20;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setBorderColor;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setBorderColor;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::BrickColor> *)&stru_2A42038,
    "BorderColor",
    &stru_458781.gap0,
    RBX::GuiObject::getBorderColor,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A42038,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setBorderColor3;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setBorderColor3;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,G3D::Color3> *)&stru_2A42090,
    "BorderColor3",
    &stru_458781.gap0,
    RBX::GuiObject::getBorderColor3,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A42090,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 20;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setBackgroundColor;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setBackgroundColor;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,RBX::BrickColor> *)&stru_2A420E8,
    "BackgroundColor",
    &stru_458781.gap0,
    RBX::GuiObject::getBackgroundColor,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A420E8,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setBackgroundColor3;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setBackgroundColor3;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,G3D::Color3> *)&stru_2A42140,
    "BackgroundColor3",
    &stru_458781.gap0,
    RBX::GuiObject::getBackgroundColor3,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A42140,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setBackgroundTransparency;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setBackgroundTransparency;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,float>::PropDescriptor<float (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,float> *)&stru_2A42198,
    "BackgroundTransparency",
    &stru_458781.gap0,
    RBX::GuiObject::getBackgroundTransparency,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A42198,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    (RBX::Reflection::PropertyDescriptor::Attributes *)&arg6Name_8[48],
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD);
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setDraggable;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setDraggable;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,bool>::PropDescriptor<bool (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,bool> *)&stru_2A421F0,
    "Draggable",
    "Behavior",
    RBX::GuiObject::getDraggable,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    *(__int64 *)&arg6Name_8[56],
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A421F0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setClipping;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setClipping;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,bool>::PropDescriptor<bool (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,bool> *)&stru_2A42248,
    "ClipsDescendants",
    "Behavior",
    (bool (*)(const RBX::GuiObject *))((char *)&inputbuff.encodingTable[22].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A42248,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setVisible;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setVisible;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,bool>::PropDescriptor<bool (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,bool> *)&stru_2A422A0,
    "Visible",
    &stru_458781.gap0,
    (bool (*)(const RBX::GuiObject *))((char *)&inputbuff.encodingTable[23].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A422A0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setActive;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setActive;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,bool>::PropDescriptor<bool (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,bool> *)&stru_2A422F8,
    &stru_47B7CA.gap0,
    &stru_458781.gap0,
    RBX::GuiObject::getActive,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A422F8,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiObject::setSelectable;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiObject::setSelectable;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,bool>::PropDescriptor<bool (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiObject,bool> *)&stru_2A42350,
    "Selectable",
    &stru_458781.gap0,
    RBX::GuiObject::getSelectable,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A42350,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 20;
  *(_OWORD *)&other._vptr$WeakThreadRef = 0x211u;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x211uLL;
  RBX::Reflection::PropDescriptor<RBX::GuiObject,float>::PropDescriptor<float (RBX::GuiObject::*)(void)const,void (RBX::GuiObject::*)(float)>(
    &stru_2A423A8,
    "Transparency",
    &stru_458781.gap0,
    RBX::GuiObject::getTransparencyLegacy,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A423A8,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)qword_285F280,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[40].bitLength,
    "MouseEnter",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285F280[0] = (__int64)&off_28E1DF8;
  dword_285F2E8 = 0;
  dword_285F2EC = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285F280, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)qword_285F2F0,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[41].bitLength,
    "MouseLeave",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285F2F0[0] = (__int64)&off_28E1DF8;
  dword_285F358 = 0;
  dword_285F35C = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285F2F0, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)qword_285F360,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[42].bitLength,
    "MouseMoved",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285F360[0] = (__int64)&off_28E1DF8;
  dword_285F3C8 = 0;
  dword_285F3CC = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285F360, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)qword_285F3D0,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[43].bitLength,
    "MouseWheelForward",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285F3D0[0] = (__int64)&off_28E1DF8;
  dword_285F438 = 0;
  dword_285F43C = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285F3D0, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)qword_285F440,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[44].bitLength,
    "MouseWheelBackward",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285F440[0] = (__int64)&off_28E1DF8;
  dword_285F4A8 = 0;
  dword_285F4AC = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285F440, &dso_handle);
  RBX::Reflection::RemoteEventCommon::Attributes::deprecated(
    (RBX::Reflection::RemoteEventCommon::Attributes *)&arg6Name_8[48],
    RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING,
    0);
  v6 = *(_DWORD *)&arg6Name_8[64];
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *)qword_285F4B0,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[65].bitLength,
    "DragStopped",
    "x",
    "y",
    RBX::Security::Permissions::None,
    *(RBX::Reflection::Descriptor::Attributes *)&arg6Name_8[48]);
  qword_285F4B0[0] = (__int64)&off_28E1DF8;
  dword_285F518 = 0;
  dword_285F51C = v6;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285F4B0, &dso_handle);
  RBX::Reflection::RemoteEventCommon::Attributes::deprecated(
    (RBX::Reflection::RemoteEventCommon::Attributes *)&arg6Name_8[48],
    RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING,
    0);
  v7 = *(_DWORD *)&arg6Name_8[64];
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(RBX::UDim2),rbx::remote_signal<void ()(RBX::UDim2)>,rbx::remote_signal<void ()(RBX::UDim2)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&qword_285F520,
    (rbx::remote_signal<void (RBX::UDim2)> *)&inputbuff.encodingTable[66].bitLength,
    "DragBegin",
    "initialPosition",
    RBX::Security::Permissions::None,
    v8,
    *(RBX::Reflection::Descriptor::Attributes *)&arg6Name_8[48]);
  qword_285F520 = (__int64)&off_28E1EF8;
  dword_285F588 = 0;
  dword_285F58C = v7;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285F520, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&unk_285F590,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> *)&inputbuff.encodingTable[37].bitLength,
    "TouchTap",
    "touchPositions",
    RBX::Security::Permissions::None,
    v9,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F590, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&unk_285F5F8,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState)> *)&inputbuff.encodingTable[38],
    "TouchPinch",
    "touchPositions",
    "scale",
    "velocity",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F5F8, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(RBX::GuiSwipeDirection,int),rbx::signal<void ()(RBX::GuiSwipeDirection,int)>,rbx::signal<void ()(RBX::GuiSwipeDirection,int)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (RBX::GuiSwipeDirection,int),rbx::signal<void (RBX::GuiSwipeDirection,int)>,rbx::signal<void (RBX::GuiSwipeDirection,int)> RBX::GuiObject::*> *)&unk_285F660,
    (rbx::signal<void (RBX::GuiSwipeDirection,int)> *)&inputbuff.encodingTable[38].bitLength,
    "TouchSwipe",
    "swipeDirection",
    "numberOfTouches",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F660, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState),rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState)>,rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState)> RBX::GuiObject::*> *)&unk_285F6C8,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState)> *)&inputbuff.encodingTable[39],
    "TouchLongPress",
    "touchPositions",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F6C8, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&unk_285F730,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState)> *)&inputbuff.encodingTable[39].bitLength,
    "TouchRotate",
    "touchPositions",
    "rotation",
    "velocity",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F730, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&unk_285F798,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState)> *)&inputbuff.encodingTable[40],
    "TouchPan",
    "touchPositions",
    "totalTranslation",
    "velocity",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F798, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&unk_285F800,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[36],
    "InputBegan",
    "input",
    RBX::Security::Permissions::None,
    v10,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F800, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&unk_285F868,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[36].bitLength,
    "InputChanged",
    "input",
    RBX::Security::Permissions::None,
    v11,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F868, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::GuiObject::*>::EventDesc(
    (RBX::GuiObject *)&unk_285F8D0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[37],
    "InputEnded",
    "input",
    RBX::Security::Permissions::None,
    v12,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F8D0, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  v13 = Class_getDescriptorPtr((RBX::GuiObject *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v14 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&arg6Name_8[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A42400,
    v13,
    v14,
    "NextSelectionUp",
    "Behavior",
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::None,
    0);
  stru_2A42400._vptr$Descriptor = (int (**)(void))&off_28E1288;
  qword_2A42450 = (__int64)&off_28E1348;
  v15 = (char *)operator new(0x28u);
  *(_QWORD *)v15 = &off_28E2398;
  *(_OWORD *)(v15 + 8) = (unsigned __int64)RBX::GuiObject::getNextSelectionUp;
  *(_OWORD *)(v15 + 24) = (unsigned __int64)RBX::GuiObject::setNextSelectionUp;
  qword_2A42458 = (__int64)v15;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A42400,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  v16 = Class_getDescriptorPtr((RBX::GuiObject *)RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor);
  v17 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&arg6Name_8[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A42460,
    v16,
    v17,
    "NextSelectionDown",
    "Behavior",
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::None,
    0);
  stru_2A42460._vptr$Descriptor = (int (**)(void))&off_28E1288;
  qword_2A424B0 = (__int64)&off_28E1348;
  v18 = (char *)operator new(0x28u);
  *(_QWORD *)v18 = &off_28E2398;
  *(_OWORD *)(v18 + 8) = (unsigned __int64)RBX::GuiObject::getNextSelectionDown;
  *(_OWORD *)(v18 + 24) = (unsigned __int64)RBX::GuiObject::setNextSelectionDown;
  qword_2A424B8 = (__int64)v18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A42460,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  v19 = Class_getDescriptorPtr((RBX::GuiObject *)RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor);
  v20 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&arg6Name_8[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A424C0,
    v19,
    v20,
    "NextSelectionLeft",
    "Behavior",
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::None,
    0);
  stru_2A424C0._vptr$Descriptor = (int (**)(void))&off_28E1288;
  qword_2A42510 = (__int64)&off_28E1348;
  v21 = (char *)operator new(0x28u);
  *(_QWORD *)v21 = &off_28E2398;
  *(_OWORD *)(v21 + 8) = (unsigned __int64)RBX::GuiObject::getNextSelectionLeft;
  *(_OWORD *)(v21 + 24) = (unsigned __int64)RBX::GuiObject::setNextSelectionLeft;
  qword_2A42518 = (__int64)v21;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A424C0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  v22 = Class_getDescriptorPtr((RBX::GuiObject *)RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor);
  v23 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&arg6Name_8[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A42520,
    v22,
    v23,
    "NextSelectionRight",
    "Behavior",
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::None,
    0);
  stru_2A42520._vptr$Descriptor = (int (**)(void))&off_28E1288;
  qword_2A42570 = (__int64)&off_28E1348;
  v24 = (char *)operator new(0x28u);
  *(_QWORD *)v24 = &off_28E2398;
  *(_OWORD *)(v24 + 8) = (unsigned __int64)RBX::GuiObject::getNextSelectionRight;
  *(_OWORD *)(v24 + 24) = (unsigned __int64)RBX::GuiObject::setNextSelectionRight;
  qword_2A42578 = (__int64)v24;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A42520,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  v25 = Class_getDescriptorPtr((RBX::GuiObject *)RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor);
  v26 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&arg6Name_8[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A42580,
    v25,
    v26,
    "SelectionImageObject",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::None,
    0);
  stru_2A42580._vptr$Descriptor = (int (**)(void))&off_28E1288;
  qword_2A425D0 = (__int64)&off_28E1348;
  v27 = (char *)operator new(0x28u);
  *(_QWORD *)v27 = &off_28E2398;
  *(_OWORD *)(v27 + 8) = (unsigned __int64)RBX::GuiObject::getSelectionImageObject;
  *(_OWORD *)(v27 + 24) = (unsigned __int64)RBX::GuiObject::setSelectionImageObject;
  qword_2A425D8 = (__int64)v27;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiObject,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A42580,
    &dso_handle);
  v34.isDeprecated = 0;
  v34.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiObject::*> *)&unk_285F938,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[35],
    "SelectionGained",
    RBX::Security::Permissions::None,
    v34);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F938, &dso_handle);
  v35.isDeprecated = 0;
  v35.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiObject,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::GuiObject::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiObject,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::GuiObject::*> *)&unk_285F9A0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[35].bitLength,
    "SelectionLost",
    RBX::Security::Permissions::None,
    v35);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285F9A0, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
    &stru_2A425E0,
    "MouseEnterConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[45].bitLength,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A425E0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
    &stru_2A42638,
    "MouseLeaveConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[49].bitLength,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A42638,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
    &stru_2A42690,
    "MouseMovedConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[53].bitLength,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A42690,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
    &stru_2A426E8,
    "MouseWheelForwardConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[57].bitLength,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A426E8,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
    &stru_2A42740,
    "MouseWheelBackwardConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[61].bitLength,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A42740,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
    &stru_2A42798,
    "DragStoppedConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[67].bitLength,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A42798,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiObject>(
    &stru_2A427F0,
    "DragBeginConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[71].bitLength,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A427F0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  RBX::Reflection::EventDesc<RBX::GuiButton,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::GuiButton::*>::EventDesc(
    (RBX::GuiButton *)&unk_285FA08,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[87].bitLength,
    "Activated",
    "inputObject",
    RBX::Security::Permissions::None,
    v28,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285FA08, &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiButton,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::GuiButton::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiButton,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::GuiButton::*> *)qword_285FA70,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[88],
    "MouseButton1Click",
    RBX::Security::Permissions::None,
    v36);
  qword_285FA70[0] = (__int64)&off_28E2908;
  qword_285FAD8 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285FA70, &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GuiButton,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::GuiButton::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiButton,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::GuiButton::*> *)qword_285FAE0,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[89],
    "MouseButton2Click",
    RBX::Security::Permissions::None,
    v37);
  qword_285FAE0[0] = (__int64)&off_28E2908;
  qword_285FB48 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285FAE0, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiButton,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiButton::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)qword_285FB50,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[90],
    "MouseButton1Down",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285FB50[0] = (__int64)&off_28E2A08;
  dword_285FBB8 = 0;
  dword_285FBBC = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285FB50, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiButton,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiButton::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)qword_285FBC0,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[91],
    "MouseButton1Up",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285FBC0[0] = (__int64)&off_28E2A08;
  dword_285FC28 = 0;
  dword_285FC2C = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285FBC0, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiButton,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiButton::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)qword_285FC30,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[92],
    "MouseButton2Down",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285FC30[0] = (__int64)&off_28E2A08;
  dword_285FC98 = 0;
  dword_285FC9C = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285FC30, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 1;
  RBX::Reflection::EventDesc<RBX::GuiButton,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiButton::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *)&qword_285FCA0,
    (rbx::remote_signal<void (int,int)> *)&inputbuff.encodingTable[93],
    "MouseButton2Up",
    "x",
    "y",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48]);
  qword_285FCA0 = (__int64)&off_28E2A08;
  dword_285FD08 = 0;
  dword_285FD0C = *(_DWORD *)&arg6Name_8[64];
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285FCA0, &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiButton>(
    &stru_2A42848,
    "MouseButton1ClickConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[94],
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A42848,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiButton>(
    &stru_2A428A0,
    "MouseButton2ClickConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[98],
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A428A0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiButton>(
    &stru_2A428F8,
    "MouseButton1DownConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[102],
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A428F8,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiButton>(
    &stru_2A42950,
    "MouseButton1UpConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[106],
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A42950,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiButton>(
    &stru_2A429A8,
    "MouseButton2DownConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[110],
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A429A8,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 2;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[64];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg6Name_8[48];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GuiButton>(
    &stru_2A42A00,
    "MouseButton2UpConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[114],
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A42A00,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiButton::setAutoButtonColor;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiButton::setAutoButtonColor;
  RBX::Reflection::PropDescriptor<RBX::GuiButton,bool>::PropDescriptor<bool (RBX::GuiButton::*)(void)const,void (RBX::GuiButton::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiButton,bool> *)&stru_2A42A58,
    "AutoButtonColor",
    &stru_458781.gap0,
    RBX::GuiButton::getAutoButtonColor,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A42A58,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiButton::setSelected;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiButton::setSelected;
  RBX::Reflection::PropDescriptor<RBX::GuiButton,bool>::PropDescriptor<bool (RBX::GuiButton::*)(void)const,void (RBX::GuiButton::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiButton,bool> *)&stru_2A42AB0,
    "Selected",
    &stru_458781.gap0,
    RBX::GuiButton::getSelected,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A42AB0,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiButton::setModal;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiButton::setModal;
  RBX::Reflection::PropDescriptor<RBX::GuiButton,bool>::PropDescriptor<bool (RBX::GuiButton::*)(void)const,void (RBX::GuiButton::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiButton,bool> *)&stru_2A42B08,
    "Modal",
    &stru_458781.gap0,
    RBX::GuiButton::getModal,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A42B08,
    &dso_handle);
  arg6Name_8[48] = 0;
  *(_QWORD *)&arg6Name_8[56] = 0;
  *(_DWORD *)&arg6Name_8[64] = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::GuiButton::setStyle;
  *(_QWORD *)&arg4Name.flags = *(_QWORD *)&arg6Name_8[48];
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiButton::setStyle;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiButton,RBX::GuiButton::Style>::EnumPropDescriptor<RBX::GuiButton::Style (RBX::GuiButton::*)(void)const,void (RBX::GuiButton::*)(RBX::GuiButton::Style)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GuiButton,RBX::GuiButton::Style> *)&stru_2A42B60,
    "Style",
    &stru_458781.gap0,
    RBX::GuiButton::getStyle,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    0,
    *(__int64 *)&arg6Name_8[64]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiButton,RBX::GuiButton::Style>::~EnumPropDescriptor,
    &stru_2A42B60,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  dword_2A4372C = 0;
  if ( !(_BYTE)byte_2A438E8 && __cxa_guard_acquire(&byte_2A438E8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
      &unk_2A43830,
      &dso_handle);
    __cxa_guard_release(&byte_2A438E8);
  }
  dword_2A43730 = 0;
  if ( !(_BYTE)byte_2A438E8 && __cxa_guard_acquire(&byte_2A438E8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *)&unk_2A43830);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::~EnumDesc,
      &unk_2A43830,
      &dso_handle);
    __cxa_guard_release(&byte_2A438E8);
  }
  dword_2A43734 = 0;
  if ( !(_BYTE)byte_2A439A8 && __cxa_guard_acquire(&byte_2A439A8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
      &unk_2A438F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A439A8);
  }
  dword_2A43738 = 0;
  if ( !(_BYTE)byte_2A439A8 && __cxa_guard_acquire(&byte_2A439A8) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *)&unk_2A438F0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::~EnumDesc,
      &unk_2A438F0,
      &dso_handle);
    __cxa_guard_release(&byte_2A439A8);
  }
  dword_2A4373C = 0;
  if ( !(_BYTE)byte_2A43A68 && __cxa_guard_acquire(&byte_2A43A68) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *)&unk_2A439B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc,
      &unk_2A439B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A43A68);
  }
  dword_2A43740 = 0;
  if ( !(_BYTE)byte_2A43A68 && __cxa_guard_acquire(&byte_2A43A68) )
  {
    RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc((RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *)&unk_2A439B0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::~EnumDesc,
      &unk_2A439B0,
      &dso_handle);
    __cxa_guard_release(&byte_2A43A68);
  }
  dword_2A43744 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton();
  dword_2A43748 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiButton::Style>::singleton();
}


