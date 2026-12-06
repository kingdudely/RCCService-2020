// Address: 0x1787d90 | Name: _ZNK3RBX9GuiObject21getPersistentDataCostEv
int __fastcall RBX::GuiObject::getPersistentDataCost(const RBX::GuiObject *this)
{
  return RBX::Instance::getPersistentDataCost(this) + 6;
}


// Address: 0x1787da0 | Name: _ZNK3RBX9GuiObject26canProcessMeAndDescendantsEv
bool __fastcall RBX::GuiObject::canProcessMeAndDescendants(const RBX::GuiObject *this)
{
  return (*((bool (__fastcall **)(const RBX::GuiObject *))this->_vptr$EventSource + 51))(this);
}


// Address: 0x1787db0 | Name: _ZNK3RBX9GuiObject11getClippingEv
bool __fastcall RBX::GuiObject::getClipping(const RBX::GuiObject *this)
{
  return this->clipping;
}


// Address: 0x1787dc0 | Name: _ZNK3RBX9GuiObject10getVisibleEv
bool __fastcall RBX::GuiObject::getVisible(const RBX::GuiObject *this)
{
  return this->visible;
}


// Address: 0x1787dd0 | Name: _ZN3RBX9GuiObject16setDiscreteLinesEb
void __fastcall RBX::GuiObject::setDiscreteLines(RBX::GuiObject *this, bool value)
{
  ;
}


// Address: 0x1787de0 | Name: _ZNK3RBX9GuiObject16getDiscreteLinesEv
bool __fastcall RBX::GuiObject::getDiscreteLines(const RBX::GuiObject *this)
{
  return 0;
}


// Address: 0x1787df0 | Name: _ZN3RBX9GuiObject11resolveLineEN3G3D7Vector2Eif
RBX::Vector2 __fastcall RBX::GuiObject::resolveLine(
        RBX::GuiObject *this,
        double a2,
        RBX::Vector2 finalLineSize,
        int32_t inlineAlignment,
        float xoffset)
{
  return 0;
}


// Address: 0x1787e00 | Name: _ZN3RBX9GuiObject8fillLineEfPb
RBX::Vector2 __fastcall RBX::GuiObject::fillLine(RBX::GuiObject *this, double a2, float width, bool *elementEnds)
{
  *elementEnds = 1;
  return 0;
}


// Address: 0x1787e10 | Name: _ZN3RBX9GuiObject17resetInlineLayoutEv
void __fastcall RBX::GuiObject::resetInlineLayout(RBX::GuiObject *this)
{
  ;
}


// Address: 0x1787e20 | Name: _ZN3RBX9GuiObject21setTransparencyLegacyEf
// attributes: thunk
void __fastcall RBX::GuiObject::setTransparencyLegacy(RBX::GuiObject *this, double a2, float value)
{
  RBX::GuiObject::setBackgroundTransparency(this, value);
}


// Address: 0x1787e70 | Name: _ZN3RBX9GuiObject24onParentVerifyPropertiesEv
void __fastcall RBX::GuiObject::onParentVerifyProperties(RBX::GuiObject *this)
{
  ;
}


// Address: 0x1788900 | Name: _ZN3RBX9GuiObjectD2Ev
void __fastcall RBX::GuiObject::~GuiObject(RBX::GuiObject *this)
{
  boost::detail::sp_counted_base *pi; // r14
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *v4; // r14
  boost::detail::sp_counted_base *v5; // rdi
  boost::detail::sp_counted_base *v6; // rdi
  boost::detail::sp_counted_base *v7; // rdi
  boost::detail::sp_counted_base *v8; // rdi
  RBX::GuiObject::Tweens *px; // r14
  RBX::GuiObject::Tween *v10; // r15
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::GuiObject::Tween *v13; // r15
  boost::detail::function::vtable_base *v14; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  this->_vptr$EventSource = (int (**)(void))off_28E04D0;
  this->_vptr$Selectable = (int (**)(void))&off_28E0760;
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::~EventReplicatorBase(&this->eventReplicatorDragBegin);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorDragStopped);
  rbx::signals::signal_base::~signal_base(&this->dragBeginSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->dragBeginSignal);
  rbx::signals::signal_base::~signal_base(&this->dragStoppedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->dragStoppedSignal);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseWheelBackward);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseWheelForward);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseMoved);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseLeave);
  RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseEnter);
  rbx::signals::signal_base::~signal_base(&this->mouseWheelBackwardSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseWheelBackwardSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseWheelForwardSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseWheelForwardSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseMovedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseMovedSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseLeaveSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseLeaveSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseEnterSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseEnterSignal);
  rbx::signals::signal_base::~signal_base(&this->panGestureEvent);
  rbx::signals::signal_base::~signal_base(&this->rotateGestureEvent);
  rbx::signals::signal_base::~signal_base(&this->longPressGestureEvent);
  rbx::signals::signal_base::~signal_base(&this->swipeGestureEvent);
  rbx::signals::signal_base::~signal_base(&this->pinchGestureEvent);
  rbx::signals::signal_base::~signal_base(&this->tapGestureEvent);
  rbx::signals::signal_base::~signal_base(&this->inputEndedEvent);
  rbx::signals::signal_base::~signal_base(&this->inputChangedEvent);
  rbx::signals::signal_base::~signal_base(&this->inputBeganEvent);
  rbx::signals::signal_base::~signal_base(&this->selectionLostEvent);
  rbx::signals::signal_base::~signal_base(&this->selectionGainedEvent);
  pi = this->draggingBeganInputObject.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::connection::disconnect(&this->draggingEndedConnection.con);
  p = this->draggingEndedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  v4 = this->selectionImageObject.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->nextSelectionRight.pn.pi_;
  if ( v5 && !_InterlockedSub(&v5->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  v6 = this->nextSelectionLeft.pn.pi_;
  if ( v6 && !_InterlockedSub(&v6->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  v7 = this->nextSelectionDown.pn.pi_;
  if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  v8 = this->nextSelectionUp.pn.pi_;
  if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  px = this->tweens.px;
  if ( px )
  {
    v10 = px->positionTween.px;
    if ( v10 )
    {
      vtable = v10->callback.vtable;
      if ( vtable )
      {
        if ( ((unsigned __int8)vtable & 1) == 0 )
        {
          v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v12 )
            v12(&v10->callback.functor, &v10->callback.functor, 2);
        }
      }
      operator delete(v10);
    }
    v13 = px->sizeTween.px;
    if ( px->sizeTween.px )
    {
      v14 = v13->callback.vtable;
      if ( v14 )
      {
        if ( ((unsigned __int8)v14 & 1) == 0 )
        {
          v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFFELL);
          if ( v15 )
            v15(&v13->callback.functor, &v13->callback.functor, 2);
        }
      }
      operator delete(v13);
    }
    operator delete(px);
  }
  RBX::GuiBase2d::~GuiBase2d(this);
}


// Address: 0x17a06a0 | Name: _ZNK3RBX9GuiObject25getRenderBackgroundColor4Ev
RBX::Color4 __fastcall RBX::GuiObject::getRenderBackgroundColor4(const RBX::GuiObject *this)
{
  __m128 v2; // xmm2
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.r = *(_QWORD *)&this->backgroundColor.r;
  v2 = (__m128)0x3F800000u;
  v2.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - this->backgroundTransparency));
  *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)LODWORD(this->backgroundColor.b), v2).m128_u64[0];
  return result;
}


// Address: 0x17a8a00 | Name: _ZNK3RBX9GuiObject7getSizeEv
RBX::UDim2 __fastcall RBX::GuiObject::getSize(const RBX::GuiObject *this)
{
  return this->size;
}


// Address: 0x17a8b90 | Name: _ZNK3RBX9GuiObject11getPositionEv
RBX::UDim2 __fastcall RBX::GuiObject::getPosition(const RBX::GuiObject *this)
{
  return this->position;
}


// Address: 0x17a8ba0 | Name: _ZNK3RBX9GuiObject18getBorderSizePixelEv
int __fastcall RBX::GuiObject::getBorderSizePixel(const RBX::GuiObject *this)
{
  return this->borderSizePixel;
}


// Address: 0x17a8d00 | Name: _ZNK3RBX9GuiObject14getLayoutOrderEv
int __fastcall RBX::GuiObject::getLayoutOrder(const RBX::GuiObject *this)
{
  return this->layoutOrder;
}


// Address: 0x17a8e80 | Name: _ZNK3RBX9GuiObject17getSizeConstraintEv
RBX::GuiObject::SizeConstraint __fastcall RBX::GuiObject::getSizeConstraint(const RBX::GuiObject *this)
{
  return this->sizeConstraint;
}


// Address: 0x17a90c0 | Name: _ZNK3RBX9GuiObject13getBorderModeEv
RBX::GuiObject::BorderMode __fastcall RBX::GuiObject::getBorderMode(const RBX::GuiObject *this)
{
  return this->borderMode;
}


// Address: 0x17a9300 | Name: _ZNK3RBX9GuiObject14getBorderColorEv
RBX::BrickColor __fastcall RBX::GuiObject::getBorderColor(const RBX::GuiObject *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  G3D::Color3 v4; // 0:kr00_12.12

  *(_QWORD *)&v4.r = v1;
  v4.b = v2;
  return RBX::BrickColor::closest(*(double *)&this->borderColor.r, this->borderColor.b, v4);
}


// Address: 0x17a9470 | Name: _ZNK3RBX9GuiObject15getBorderColor3Ev
RBX::Color3 __fastcall RBX::GuiObject::getBorderColor3(const RBX::GuiObject *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->borderColor.r;
  result.b = this->borderColor.b;
  return result;
}


// Address: 0x17a95e0 | Name: _ZNK3RBX9GuiObject18getBackgroundColorEv
RBX::BrickColor __fastcall RBX::GuiObject::getBackgroundColor(const RBX::GuiObject *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  G3D::Color3 v4; // 0:kr00_12.12

  *(_QWORD *)&v4.r = v1;
  v4.b = v2;
  return RBX::BrickColor::closest(*(double *)&this->backgroundColor.r, this->backgroundColor.b, v4);
}


// Address: 0x17a9600 | Name: _ZNK3RBX9GuiObject19getBackgroundColor3Ev
RBX::Color3 __fastcall RBX::GuiObject::getBackgroundColor3(const RBX::GuiObject *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->backgroundColor.r;
  result.b = this->backgroundColor.b;
  return result;
}


// Address: 0x17a9620 | Name: _ZNK3RBX9GuiObject25getBackgroundTransparencyEv
float __fastcall RBX::GuiObject::getBackgroundTransparency(const RBX::GuiObject *this)
{
  return this->backgroundTransparency;
}


// Address: 0x17a9630 | Name: _ZNK3RBX9GuiObject12getDraggableEv
bool __fastcall RBX::GuiObject::getDraggable(const RBX::GuiObject *this)
{
  return this->draggable;
}


// Address: 0x17a9790 | Name: _ZNK3RBX9GuiObject9getActiveEv
bool __fastcall RBX::GuiObject::getActive(const RBX::GuiObject *this)
{
  return this->active;
}


// Address: 0x17a97a0 | Name: _ZNK3RBX9GuiObject13getSelectableEv
bool __fastcall RBX::GuiObject::getSelectable(const RBX::GuiObject *this)
{
  return this->selectable;
}


// Address: 0x17a97b0 | Name: _ZNK3RBX9GuiObject21getTransparencyLegacyEv
float __fastcall RBX::GuiObject::getTransparencyLegacy(const RBX::GuiObject *this)
{
  return this->backgroundTransparency;
}


// Address: 0x17aa9f0 | Name: _ZNK3RBX9GuiButton18getAutoButtonColorEv
bool __fastcall RBX::GuiButton::getAutoButtonColor(const RBX::GuiButton *this)
{
  return this->autoButtonColor;
}


// Address: 0x17aab50 | Name: _ZNK3RBX9GuiButton11getSelectedEv
bool __fastcall RBX::GuiButton::getSelected(const RBX::GuiButton *this)
{
  return this->selected;
}


// Address: 0x17aab60 | Name: _ZNK3RBX9GuiButton8getModalEv
bool __fastcall RBX::GuiButton::getModal(const RBX::GuiButton *this)
{
  return this->modal;
}


// Address: 0x17aab70 | Name: _ZNK3RBX9GuiButton8getStyleEv
RBX::GuiButton::Style __fastcall RBX::GuiButton::getStyle(const RBX::GuiButton *this)
{
  return this->style;
}


// Address: 0x17ab110 | Name: _ZN3RBX9GuiObjectD0Ev
void __fastcall RBX::GuiObject::~GuiObject(RBX::GuiObject *this)
{
  RBX::GuiObject::~GuiObject(this);
  operator delete(this);
}


// Address: 0x17ab160 | Name: _ZN3RBX9GuiButtonD2Ev
void __fastcall RBX::GuiButton::~GuiButton(RBX::GuiButton *this)
{
  RBX::GuiDrawImage *px; // rax
  char *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r12
  RBX::GuiDrawImage *v6; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v8; // rdi
  rbx::signals::slot_base *v9; // rdi
  rbx::signals::slot_base *v10; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v12; // rdi
  boost::detail::sp_counted_base *v13; // rdi
  boost::detail::sp_counted_base *v14; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28E0810;
  this->_vptr$Selectable = (int (**)(void))&off_28E0AA0;
  px = this->images.px;
  if ( px )
  {
    v3 = (char *)px - 8;
    v4 = *((_QWORD *)px - 1);
    if ( v4 )
    {
      v5 = -80 * v4;
      v6 = (RBX::GuiDrawImage *)((char *)px + 80 * v4 - 80);
      do
      {
        RBX::GuiDrawImage::~GuiDrawImage(v6);
        v6 = (RBX::GuiDrawImage *)((char *)v6 - 80);
        v5 += 80;
      }
      while ( v5 );
    }
    operator delete[](v3);
  }
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseButton2Up);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseButton2Down);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseButton1Up);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::~EventReplicatorBase(&this->eventReplicatorMouseButton1Down);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::~EventReplicatorBase(&this->eventReplicatorMouseButton2Click);
  RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::~EventReplicatorBase(&this->eventReplicatorMouseButton1Click);
  rbx::signals::signal_base::~signal_base(&this->mouseButton2UpSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton2UpSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton2DownSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton2DownSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1UpSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1UpSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1DownSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1DownSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton2ClickSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton2ClickSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1ClickSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1ClickSignal);
  rbx::signals::signal_base::~signal_base(&this->activatedSignal);
  p = this->selectionActivatedChangedConn.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  v8 = this->mouseButton1ActivatedChangedConn.weak_slot.p_;
  if ( v8 && !_InterlockedSub(&v8->weak.v, 1u) )
    operator delete(v8);
  v9 = this->touchInputActivatedPositionConn.weak_slot.p_;
  if ( v9 && !_InterlockedSub(&v9->weak.v, 1u) )
    operator delete(v9);
  v10 = this->touchInputActivatedChangedConn.weak_slot.p_;
  if ( v10 && !_InterlockedSub(&v10->weak.v, 1u) )
    operator delete(v10);
  pi = this->selectionActivateInputObject.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v12 = this->mouseButton1ActivateInputObject.pn.pi_;
  if ( v12 && !_InterlockedSub(&v12->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  v13 = this->touchInputActivateObject.pn.pi_;
  if ( v13 && !_InterlockedSub(&v13->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  v14 = this->lastSelectedObjectEvent.pn.pi_;
  if ( v14 && !_InterlockedSub(&v14->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  RBX::GuiObject::~GuiObject(this);
}


// Address: 0x17ab3d0 | Name: _ZN3RBX9GuiButtonD0Ev
void __fastcall RBX::GuiButton::~GuiButton(RBX::GuiButton *this)
{
  RBX::GuiButton::~GuiButton(this);
  operator delete(this);
}


// Address: 0x17ab5d0 | Name: _ZN3RBX8GuiLabelD0Ev
void __fastcall RBX::GuiLabel::~GuiLabel(RBX::GuiLabel *this)
{
  RBX::GuiObject::~GuiObject(this);
  operator delete(this);
}


