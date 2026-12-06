// Address: 0x1bf9be0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SwipeDirection");
  *(_QWORD *)this = &off_2964CC8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2964D00, 5);
}


// Address: 0x1bf9c30 | Name: _ZN3RBX16UserInputService13getDeviceTypeEv
RBX::DeviceTypeEnum __fastcall RBX::UserInputService::getDeviceType(RBX::UserInputService *this)
{
  return dword_2A8D914;
}


// Address: 0x1bf9c40 | Name: _ZN3RBX16UserInputService16getLastInputTypeEv
RBX::InputObject::UserInputType __fastcall RBX::UserInputService::getLastInputType(RBX::UserInputService *this)
{
  bool IsStudioRunningSimulationForLocalUser; // cl
  RBX::InputObject::UserInputType result; // eax

  if ( !byte_2A8D911 )
    return *((_DWORD *)this + 174);
  IsStudioRunningSimulationForLocalUser = RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this);
  result = RBX::InputObject::UserInputType::TYPE_TOUCH;
  if ( !IsStudioRunningSimulationForLocalUser )
    return *((_DWORD *)this + 174);
  return result;
}


// Address: 0x1bf9c70 | Name: _ZNK3RBX16UserInputService15getTouchEnabledEv
bool __fastcall RBX::UserInputService::getTouchEnabled(const RBX::UserInputService *this)
{
  bool IsStudioRunningSimulationForLocalUser; // cl
  bool result; // al

  if ( !byte_2A8D911 )
    return *((_BYTE *)this + 687) != 0;
  IsStudioRunningSimulationForLocalUser = RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this);
  result = 1;
  if ( !IsStudioRunningSimulationForLocalUser )
    return *((_BYTE *)this + 687) != 0;
  return result;
}


// Address: 0x1bf9ca0 | Name: _ZNK3RBX16UserInputService18getKeyboardEnabledEv
bool __fastcall RBX::UserInputService::getKeyboardEnabled(const RBX::UserInputService *this)
{
  return (!byte_2A8D911 || !RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this))
      && *((_BYTE *)this + 688) != 0;
}


// Address: 0x1bf9cd0 | Name: _ZNK3RBX16UserInputService15getMouseEnabledEv
bool __fastcall RBX::UserInputService::getMouseEnabled(const RBX::UserInputService *this)
{
  return (!byte_2A8D911 || !RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this))
      && *((_BYTE *)this + 689) != 0;
}


// Address: 0x1bf9d00 | Name: _ZNK3RBX16UserInputService17getGamepadEnabledEv
bool __fastcall RBX::UserInputService::getGamepadEnabled(const RBX::UserInputService *this)
{
  return (!byte_2A8D911 || !RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this))
      && *((_BYTE *)this + 690) != 0;
}


// Address: 0x1bf9d30 | Name: _ZNK3RBX16UserInputService15getModalEnabledEv
bool __fastcall RBX::UserInputService::getModalEnabled(const RBX::UserInputService *this)
{
  return *((_BYTE *)this + 700);
}


// Address: 0x1bf9d40 | Name: _ZN3RBX16UserInputService15setModalEnabledEb
void __fastcall RBX::UserInputService::setModalEnabled(RBX::UserInputService *this, bool value)
{
  if ( *((_BYTE *)this + 700) != value )
  {
    *((_BYTE *)this + 700) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C320);
  }
}


// Address: 0x1bf9d60 | Name: _ZN3RBX16UserInputService18getTouchBeganEventEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *__fastcall RBX::UserInputService::getTouchBeganEvent(
        RBX::UserInputService *this,
        bool whatever)
{
  bool v2; // al
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v3; // rcx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  v2 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
  v3 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 208);
  if ( v2 )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 216);
  return v3;
}


// Address: 0x1bf9da0 | Name: _ZN3RBX16UserInputService20getTouchChangedEventEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *__fastcall RBX::UserInputService::getTouchChangedEvent(
        RBX::UserInputService *this,
        bool whatever)
{
  bool v2; // al
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v3; // rcx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  v2 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
  v3 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 240);
  if ( v2 )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 248);
  return v3;
}


// Address: 0x1bf9de0 | Name: _ZN3RBX16UserInputService18getTouchEndedEventEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *__fastcall RBX::UserInputService::getTouchEndedEvent(
        RBX::UserInputService *this,
        bool whatever)
{
  bool v2; // al
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v3; // rcx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  v2 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
  v3 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 224);
  if ( v2 )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 232);
  return v3;
}


// Address: 0x1bf9e20 | Name: _ZN3RBX16UserInputService18getInputBeganEventEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *__fastcall RBX::UserInputService::getInputBeganEvent(
        RBX::UserInputService *this,
        bool whatever)
{
  bool v2; // al
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v3; // rcx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  v2 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
  v3 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 256);
  if ( v2 )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 264);
  return v3;
}


// Address: 0x1bf9e60 | Name: _ZN3RBX16UserInputService20getInputChangedEventEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *__fastcall RBX::UserInputService::getInputChangedEvent(
        RBX::UserInputService *this,
        bool whatever)
{
  bool v2; // al
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v3; // rcx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  v2 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
  v3 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 272);
  if ( v2 )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 280);
  return v3;
}


// Address: 0x1bf9ea0 | Name: _ZN3RBX16UserInputService18getInputEndedEventEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *__fastcall RBX::UserInputService::getInputEndedEvent(
        RBX::UserInputService *this,
        bool whatever)
{
  bool v2; // al
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v3; // rcx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  v2 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
  v3 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 288);
  if ( v2 )
    return (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 296);
  return v3;
}


// Address: 0x1bf9ee0 | Name: _ZN3RBX16UserInputService27getFocusedMainWindowTextBoxEv
__int64 __fastcall RBX::UserInputService::getFocusedMainWindowTextBox(__int64 a1, RBX::KeyboardService **this)
{
  RBX::KeyboardService::getFocusedMainWindowTextBox(*(this + 66));
  return a1;
}


// Address: 0x1bf9f00 | Name: _ZN3RBX16UserInputService23setGazeSelectionEnabledEb
void __fastcall RBX::UserInputService::setGazeSelectionEnabled(RBX::UserInputService *this, bool enabled)
{
  if ( enabled != *((_BYTE *)this + 936) )
    *((_BYTE *)this + 936) = enabled;
}


// Address: 0x1bf9f20 | Name: _ZN3RBX16UserInputService19setMouseIconEnabledEb
void __fastcall RBX::UserInputService::setMouseIconEnabled(RBX::UserInputService *this, bool enabled)
{
  RBX::MouseService::setMouseIconEnabled(*((RBX::MouseService **)this + 67), enabled);
}


// Address: 0x1bf9f30 | Name: _ZN3RBX16UserInputService12setMouseTypeENS_12MouseService9MouseTypeE
void __fastcall RBX::UserInputService::setMouseType(RBX::UserInputService *this, RBX::MouseService::MouseType value)
{
  RBX::MouseService::setMouseType(*((RBX::MouseService **)this + 67), value);
}


// Address: 0x1bf9f40 | Name: _ZN3RBX16UserInputService24setMouseDeltaSensitivityEf
void __fastcall RBX::UserInputService::setMouseDeltaSensitivity(RBX::MouseService **this, double a2, float value)
{
  RBX::MouseService::setMouseDeltaSensitivity(*(this + 67), value);
}


// Address: 0x1bf9f50 | Name: _ZN3RBX16UserInputService20isMouseButtonPressedENS_11InputObject13UserInputTypeE
bool __fastcall RBX::UserInputService::isMouseButtonPressed(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType mouseButton)
{
  return RBX::MouseService::isMouseButtonPressed(*((RBX::MouseService **)this + 67), mouseButton);
}


// Address: 0x1bf9f60 | Name: _ZN3RBX16UserInputService16getMouseLocationEv
G3D::Vector2 __fastcall RBX::UserInputService::getMouseLocation(RBX::UserInputService *this)
{
  return RBX::MouseService::getMouseLocation(*((RBX::MouseService **)this + 67));
}


// Address: 0x1bf9f70 | Name: _ZN3RBX16UserInputService13getMouseDeltaEv
G3D::Vector2 __fastcall RBX::UserInputService::getMouseDelta(RBX::UserInputService *this)
{
  return RBX::MouseService::getMouseDelta(*((RBX::MouseService **)this + 67));
}


// Address: 0x1bf9f80 | Name: _ZN3RBX16UserInputService22getPressedMouseButtonsEv
__int64 __fastcall RBX::UserInputService::getPressedMouseButtons(__int64 a1, RBX::MouseService **this)
{
  RBX::MouseService::getPressedMouseButtons(*(this + 67));
  return a1;
}


// Address: 0x1bf9fa0 | Name: _ZN3RBX16UserInputService26getMainWindowKeyboardStateEv
__int64 __fastcall RBX::UserInputService::getMainWindowKeyboardState(__int64 a1, RBX::KeyboardService **this)
{
  RBX::KeyboardService::getMainWindowKeyboardState(*(this + 66));
  return a1;
}


// Address: 0x1bf9fc0 | Name: _ZN3RBX16UserInputService9isKeyDownENS_7KeyCodeE
bool __fastcall RBX::UserInputService::isKeyDown(RBX::UserInputService *this, RBX::KeyCode keyCode)
{
  return RBX::KeyboardService::isKeyDownInMainWindow(*((RBX::KeyboardService **)this + 66), keyCode);
}


// Address: 0x1bf9fd0 | Name: _ZN3RBX16UserInputService19getStringForKeyCodeENS_7KeyCodeE
RBX::UserInputService *__fastcall RBX::UserInputService::getStringForKeyCode(
        RBX::UserInputService *this,
        __int64 a2,
        int a3)
{
  if ( (unsigned int)(a3 - 1000) > 0x11 )
  {
    RBX::KeyboardService::getDisplayStringForKeyCode(this, (RBX::KeyCode)*(_QWORD *)(a2 + 528));
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x1bfa010 | Name: _ZN3RBX16UserInputService41getOrCreateScriptAccelerometerEventSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::UserInputService::getOrCreateScriptAccelerometerEventSignal(
        RBX::UserInputService *this,
        bool create)
{
  std::runtime_error *exception; // r14
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char v5[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( create && !*((_BYTE *)this + 685) )
  {
    if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(
        exception,
        "DeviceAccelerationChanged event can only be used from local scripts");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    *((_BYTE *)this + 685) = 1;
    ptr = 0;
    v4 = 26;
    strcpy(v5, "accelerometer");
    v5[14] = 0;
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 42, (__int64)&v4);
    if ( (v4 & 1) != 0 )
      operator delete(ptr);
  }
  return (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)this + 320);
}


// Address: 0x1bfa110 | Name: _ZN3RBX16UserInputService35getOrCreateScriptGravityEventSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::UserInputService::getOrCreateScriptGravityEventSignal(
        RBX::UserInputService *this,
        bool create)
{
  std::runtime_error *exception; // r14
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char v5[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( create && !*((_BYTE *)this + 685) )
  {
    if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "DeviceGravityChanged event can only be used from local scripts");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this)
      || !*((_BYTE *)this + 691) )
    {
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "Trying to listen to acceleration events on a device without a accelerometer.");
    }
    else
    {
      *((_BYTE *)this + 685) = 1;
      ptr = 0;
      v4 = 26;
      strcpy(v5, "accelerometer");
      v5[14] = 0;
      rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 42, (__int64)&v4);
      if ( (v4 & 1) != 0 )
        operator delete(ptr);
    }
  }
  return (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)this + 328);
}


// Address: 0x1bfa250 | Name: _ZN3RBX16UserInputService32getOrCreateScriptGyroEventSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)> *__fastcall RBX::UserInputService::getOrCreateScriptGyroEventSignal(
        RBX::UserInputService *this,
        bool create)
{
  std::runtime_error *exception; // r14
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( create && !*((_BYTE *)this + 684) )
  {
    if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "DeviceRotationChanged event can only be used from local scripts");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this)
      || !*((_BYTE *)this + 692) )
    {
      RBX::StandardOut::printf(MESSAGE_WARNING, "Trying to listen to rotation events on a device without a gyroscope.");
    }
    else
    {
      *((_BYTE *)this + 684) = 1;
      v4 = 0;
      ptr = 0;
      LOBYTE(v4) = 8;
      *(_DWORD *)((char *)&v4 + 1) = 1869773159;
      BYTE5(v4) = 0;
      rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 42, (__int64)&v4);
      if ( (v4 & 1) != 0 )
        operator delete(ptr);
    }
  }
  return (rbx::signal<void (boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)> *)((char *)this + 312);
}


// Address: 0x1bfa380 | Name: _ZN3RBX16UserInputService15getAccelerationEv
_QWORD *__fastcall RBX::UserInputService::getAcceleration(_QWORD *a1, RBX::UserInputService *this)
{
  __int64 v2; // rax
  std::runtime_error *exception; // r14
  char v5; // [rsp+0h] [rbp-28h] BYREF
  char v6[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "GetDeviceAcceleration data can only be used from local scripts");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this) || !*((_BYTE *)this + 692) )
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "Trying to get acceleration data on a device without a accelerometer.");
  }
  else if ( !*((_BYTE *)this + 685) )
  {
    *((_BYTE *)this + 685) = 1;
    ptr = 0;
    v5 = 26;
    strcpy(v6, "accelerometer");
    v6[14] = 0;
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 42, (__int64)&v5);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
  *a1 = *((_QWORD *)this + 81);
  v2 = *((_QWORD *)this + 82);
  a1[1] = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  return a1;
}


// Address: 0x1bfa4d0 | Name: _ZN3RBX16UserInputService10getGravityEv
_QWORD *__fastcall RBX::UserInputService::getGravity(_QWORD *a1, RBX::UserInputService *this)
{
  __int64 v2; // rax
  std::runtime_error *exception; // r14
  char v5; // [rsp+0h] [rbp-28h] BYREF
  char v6[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "GetDeviceGravity data can only be used from local scripts");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this) || !*((_BYTE *)this + 692) )
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "Trying to get gravity data on a device without a accelerometer.");
  }
  else if ( !*((_BYTE *)this + 685) )
  {
    *((_BYTE *)this + 685) = 1;
    ptr = 0;
    v5 = 26;
    strcpy(v6, "accelerometer");
    v6[14] = 0;
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 42, (__int64)&v5);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
  *a1 = *((_QWORD *)this + 83);
  v2 = *((_QWORD *)this + 84);
  a1[1] = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  return a1;
}


// Address: 0x1bfa620 | Name: _ZN3RBX16UserInputService11getRotationEv
boost::shared_ptr<RBX::Reflection::Tuple> *__fastcall RBX::UserInputService::getRotation(
        boost::shared_ptr<RBX::Reflection::Tuple> *a1,
        RBX::UserInputService *this)
{
  std::vector<RBX::Reflection::Variant> *v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // r12
  __int128 *v5; // r13
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  std::runtime_error *exception; // rbx
  __int128 v12; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::Reflection::Tuple> v14; // [rsp+20h] [rbp-48h] BYREF

  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "GetDeviceRotation data can only be used from local scripts");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this) || !*((_BYTE *)this + 692) )
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "Trying to get rotation data on a device without a gyroscope.");
  }
  else if ( !*((_BYTE *)this + 684) )
  {
    *((_BYTE *)this + 684) = 1;
    v12 = 0;
    ptr = 0;
    LOBYTE(v12) = 8;
    *(_DWORD *)((char *)&v12 + 1) = 1869773159;
    BYTE5(v12) = 0;
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 42, (__int64)&v12);
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
  }
  v2 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v2, 2u);
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v14, v2);
  v3 = *(_QWORD *)v14.px;
  *(_QWORD *)v3 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v3 + 8),
    (const boost::shared_ptr<RBX::Instance> *)((char *)this + 584));
  v4 = *(_QWORD *)v14.px;
  *(_QWORD *)(v4 + 112) = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
  {
    xmmword_29FE2F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
    qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
    __cxa_guard_release(&byte_29FE308);
  }
  v5 = (__int128 *)((char *)this + 600);
  v6 = *(_QWORD *)(v4 + 120);
  if ( (__int128 *)v6 == &xmmword_29FE2F0 )
  {
    *(_DWORD *)(v4 + 160) = *((_DWORD *)this + 158);
    v9 = *v5;
    *(_OWORD *)(v4 + 144) = *(_OWORD *)((char *)this + 616);
    *(_OWORD *)(v4 + 128) = v9;
    *(_QWORD *)(v4 + 164) = *(_QWORD *)((char *)this + 636);
    *(_DWORD *)(v4 + 172) = *((_DWORD *)this + 161);
  }
  else
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(v6 + 16))(v4 + 128);
      *(_QWORD *)(v4 + 120) = 0;
    }
    v7 = *v5;
    v8 = *(_OWORD *)((char *)this + 616);
    *(_OWORD *)(v4 + 160) = *(_OWORD *)((char *)this + 632);
    *(_OWORD *)(v4 + 144) = v8;
    *(_OWORD *)(v4 + 128) = v7;
    *(_QWORD *)(v4 + 120) = &xmmword_29FE2F0;
  }
  *a1 = v14;
  return a1;
}


// Address: 0x1bfa8f0 | Name: _ZNK3RBX16UserInputService23getAccelerometerEnabledEv
bool __fastcall RBX::UserInputService::getAccelerometerEnabled(const RBX::UserInputService *this)
{
  return (!byte_2A8D911 || !RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this))
      && *((_BYTE *)this + 691) != 0;
}


// Address: 0x1bfa920 | Name: _ZNK3RBX16UserInputService19getGyroscopeEnabledEv
bool __fastcall RBX::UserInputService::getGyroscopeEnabled(const RBX::UserInputService *this)
{
  return (!byte_2A8D911 || !RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this))
      && *((_BYTE *)this + 692) != 0;
}


// Address: 0x1bfa950 | Name: _ZN3RBX16UserInputService20getConnectedGamepadsEv
_OWORD *__fastcall RBX::UserInputService::getConnectedGamepads(_OWORD *a1, RBX::UserInputService *this)
{
  __int64 *v2; // r15
  unsigned __int64 v3; // rbp
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v6[2]; // [rsp+0h] [rbp-C8h]
  __m128i v7; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v9; // [rsp+90h] [rbp-38h]

  v9 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( *((_QWORD *)this + 126) )
  {
    v2 = *(__int64 **)(*((_QWORD *)this + 129) + 8LL * *((_QWORD *)this + 125));
    if ( v2 )
    {
      v7 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::moveConstruct_func);
      do
      {
        if ( *((_BYTE *)v2 + 20) )
        {
          __x._type = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
          __x.value.holder = 0;
          *(_DWORD *)__x.value.data = *((_DWORD *)v2 + 4);
          if ( !(_BYTE)byte_2A30458 && __cxa_guard_acquire(&byte_2A30458) )
          {
            xmmword_2A30440 = (__int128)_mm_load_si128(&v7);
            qword_2A30450 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::destruct_func;
            __cxa_guard_release(&byte_2A30458);
          }
          __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30440;
          v3 = *((_QWORD *)v6[0] + 1);
          if ( v3 >= *((_QWORD *)v6[0] + 2) )
          {
            std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v6[0], &__x);
            if ( __x.value.holder )
              __x.value.holder->destruct(__x.value.data);
          }
          else
          {
            *(_QWORD *)v3 = __x._type;
            *(_QWORD *)(v3 + 8) = 0;
            if ( __x.value.holder )
            {
              __x.value.holder->moveConstruct(__x.value.data, (char *)(v3 + 16));
              holder = __x.value.holder;
            }
            else
            {
              holder = 0;
            }
            *(_QWORD *)(v3 + 8) = holder;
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
            *((_QWORD *)v6[0] + 1) += 112LL;
          }
        }
        v2 = (__int64 *)*v2;
      }
      while ( v2 );
    }
  }
  *a1 = *(_OWORD *)v6;
  return a1;
}


// Address: 0x1bfabc0 | Name: _ZN3RBX16UserInputService19getGamepadConnectedENS_11InputObject13UserInputTypeE
bool __fastcall RBX::UserInputService::getGamepadConnected(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r9
  __int64 **v4; // rcx
  __int64 *v5; // rcx
  __int64 v6; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k; // [rsp+0h] [rbp-4h] BYREF

  k = gamepadType;
  if ( !*((_QWORD *)this + 126) )
    return 0;
  v2 = 2147483649u
     * ((21
       * ((265
         * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
          ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24)))
        ^ ((265
          * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
           ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
           ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24)))
         ^ ((265
           * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
            ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24))) >> 14))) >> 28));
  v3 = v2 & (*((_QWORD *)this + 125) - 1LL);
  v4 = *(__int64 ***)(*((_QWORD *)this + 129) + 8 * v3);
  if ( !v4 )
    return 0;
  v5 = *v4;
  if ( !v5 )
    return 0;
  while ( 1 )
  {
    v6 = v5[1];
    if ( v6 == v2 )
    {
      if ( *((_DWORD *)v5 + 4) == gamepadType )
        return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 992),
                 &k)->second;
      goto LABEL_8;
    }
    if ( ((*((_QWORD *)this + 125) - 1LL) & v6) != v3 )
      return 0;
LABEL_8:
    v5 = (__int64 *)*v5;
    if ( !v5 )
      return 0;
  }
}


// Address: 0x1bfaca0 | Name: _ZN3RBX16UserInputService22getIsGamepadButtonDownENS_11InputObject13UserInputTypeENS_7KeyCodeE
bool __fastcall RBX::UserInputService::getIsGamepadButtonDown(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType,
        const RBX::KeyCode keyCode)
{
  RBX::UserInputService *v4; // rbx
  RBX::UserInputService *i; // rax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *v8; // rax
  RBX::GamepadService *v9; // rbx
  int GamepadIntForEnum; // eax

  if ( !this )
    return 0;
  v4 = this;
  for ( i = (RBX::UserInputService *)*((_QWORD *)this + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
    v4 = i;
  v6 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  v8 = RBX::ServiceProvider::create<RBX::GamepadService>(v4);
  if ( !v8 )
    return 0;
  v9 = v8;
  GamepadIntForEnum = RBX::GamepadService::getGamepadIntForEnum(gamepadType);
  return RBX::GamepadService::getIsGamepadButtonDown(v9, GamepadIntForEnum, keyCode);
}


// Address: 0x1bfad40 | Name: _ZN3RBX16UserInputService15getGamepadStateENS_11InputObject13UserInputTypeE
_OWORD *__fastcall RBX::UserInputService::getGamepadState(
        _OWORD *a1,
        RBX::UserInputService **this,
        RBX::InputObject::UserInputType gamepadType)
{
  RBX::UserInputService *v4; // rbp
  RBX::UserInputService *i; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *v8; // rbp
  int GamepadIntForEnum; // eax
  boost::unordered::detail::ptr_bucket::link_pointer next; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx
  volatile signed __int32 *v12; // r15
  unsigned __int64 v13; // r12
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v16[2]; // [rsp+0h] [rbp-F8h]
  __m128i v17; // [rsp+10h] [rbp-E8h] BYREF
  RBX::Gamepad v18; // [rsp+20h] [rbp-D8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+C0h] [rbp-38h]

  v4 = (RBX::UserInputService *)this;
  v20 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( this )
  {
    for ( i = *(this + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::GamepadService>(v4);
      if ( v8 )
      {
        GamepadIntForEnum = RBX::GamepadService::getGamepadIntForEnum(gamepadType);
        RBX::GamepadService::getGamepadState(&v18, v8, GamepadIntForEnum);
        if ( v18.table_.size_ )
        {
          next = v18.table_.buckets_[v18.table_.bucket_count_].next_;
          if ( next )
          {
            v17 = _mm_unpacklo_epi64(
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
            do
            {
              v11 = next[3].next_;
              v12 = (volatile signed __int32 *)next[4].next_;
              if ( v12 )
                _InterlockedAdd(v12 + 2, 1u);
              __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
              __x.value.holder = 0;
              *(_QWORD *)__x.value.data = v11;
              *(_QWORD *)&__x.value.data[8] = v12;
              if ( v12 )
                _InterlockedAdd(v12 + 2, 1u);
              if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
              {
                *(__m128i *)&xmmword_29FB3B0 = _mm_load_si128(&v17);
                qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
                __cxa_guard_release(&byte_29FB3C8);
              }
              __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
              v13 = *((_QWORD *)v16[0] + 1);
              if ( v13 >= *((_QWORD *)v16[0] + 2) )
              {
                std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v16[0], &__x);
                if ( __x.value.holder )
                  __x.value.holder->destruct(__x.value.data);
                if ( !v12 )
                  goto LABEL_31;
              }
              else
              {
                *(_QWORD *)v13 = __x._type;
                *(_QWORD *)(v13 + 8) = 0;
                if ( __x.value.holder )
                {
                  __x.value.holder->moveConstruct(__x.value.data, (char *)(v13 + 16));
                  holder = __x.value.holder;
                }
                else
                {
                  holder = 0;
                }
                *(_QWORD *)(v13 + 8) = holder;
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
                *((_QWORD *)v16[0] + 1) += 112LL;
                if ( !v12 )
                  goto LABEL_31;
              }
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
LABEL_31:
              next = next->next_;
            }
            while ( next );
          }
        }
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::~table(&v18.table_);
      }
    }
  }
  *a1 = *(_OWORD *)v16;
  return a1;
}


// Address: 0x1bfb0e0 | Name: _ZN3RBX16UserInputService15gamepadSupportsENS_11InputObject13UserInputTypeENS_7KeyCodeE
bool __fastcall RBX::UserInputService::gamepadSupports(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType,
        RBX::KeyCode keyCode)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v4; // rax
  _QWORD *px; // r15
  volatile signed __int32 *pi; // rbx
  __int128 *v7; // rax
  __int64 v8; // rbp
  const RBX::Reflection::Type *v9; // r14
  void (__fastcall **v10)(__int64, _DWORD *); // rax
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rax
  bool v14; // bp
  volatile signed __int32 *v16; // [rsp+8h] [rbp-120h]
  __int64 v17; // [rsp+18h] [rbp-110h]
  _DWORD v18[24]; // [rsp+20h] [rbp-108h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int128 *v20; // [rsp+88h] [rbp-A0h]
  RBX::KeyCode v21[24]; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+F0h] [rbp-38h]

  v22 = __readfsqword(0x28u);
  k[0] = gamepadType;
  rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(
    (rbx::signal<void (RBX::InputObject::UserInputType)> *)this + 51,
    gamepadType);
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>>,RBX::InputObject::UserInputType,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 944),
         k);
  px = v4->second.px;
  pi = (volatile signed __int32 *)v4->second.pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  *(_QWORD *)k = RBX::Reflection::Type::getSingleton<RBX::KeyCode>();
  v20 = 0;
  v21[0] = keyCode;
  if ( !(_BYTE)byte_2A30538 && __cxa_guard_acquire(&byte_2A30538) )
  {
    xmmword_2A30520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::KeyCode>::moveConstruct_func);
    qword_2A30530 = (__int64)rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func;
    __cxa_guard_release(&byte_2A30538);
  }
  v7 = &xmmword_2A30520;
  v20 = &xmmword_2A30520;
  if ( !px || *px == px[1] )
  {
    v14 = 0;
LABEL_22:
    (*((void (__fastcall **)(RBX::KeyCode *))v7 + 2))(v21);
    goto LABEL_23;
  }
  v16 = pi;
  v8 = *px + 16LL;
  while ( 1 )
  {
    v9 = *(const RBX::Reflection::Type **)(v8 - 16);
    v10 = *(void (__fastcall ***)(__int64, _DWORD *))(v8 - 8);
    if ( v10 )
    {
      (*v10)(v8, v18);
      v11 = *(_QWORD *)(v8 - 8);
    }
    else
    {
      v11 = 0;
    }
    v17 = v11;
    if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v9 )
      goto LABEL_13;
    if ( RBX::Reflection::Type::getSingleton<RBX::KeyCode>() != v9 )
      RBX::throw_runtime_error("Variant cast failed");
    v12 = 1;
    if ( v18[0] != keyCode )
LABEL_13:
      v12 = 0;
    if ( v17 )
      (*(void (__fastcall **)(_DWORD *))(v17 + 16))(v18);
    if ( v12 )
      break;
    v13 = v8 - 16;
    v8 += 112;
    if ( v13 + 112 == px[1] )
    {
      v14 = 0;
      goto LABEL_21;
    }
  }
  v14 = 1;
LABEL_21:
  v7 = v20;
  pi = v16;
  if ( v20 )
    goto LABEL_22;
LABEL_23:
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  return v14;
}


// Address: 0x1bfb3d0 | Name: _ZN3RBX16UserInputService27getSupportedGamepadKeyCodesENS_11InputObject13UserInputTypeE
boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **__fastcall RBX::UserInputService::getSupportedGamepadKeyCodes(
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **a1,
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v3; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[5]; // [rsp+0h] [rbp-14h] BYREF

  k[0] = gamepadType;
  rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(
    (rbx::signal<void (RBX::InputObject::UserInputType)> *)this + 51,
    gamepadType);
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>>,RBX::InputObject::UserInputType,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 944),
         k);
  *a1 = v3->second.px;
  pi = v3->second.pn.pi_;
  a1[1] = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  return a1;
}


// Address: 0x1bfb430 | Name: _ZN3RBX16UserInputService21getNavigationGamepadsEv
_OWORD *__fastcall RBX::UserInputService::getNavigationGamepads(_OWORD *a1, RBX::UserInputService **this)
{
  RBX::UserInputService *v2; // rbx
  RBX::UserInputService *i; // rax
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *v7; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  std::vector<RBX::Reflection::Variant> *v9; // rbx
  unsigned __int64 v10; // rbp
  const rbx::implementation::type_holder *holder; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > v16; // [rsp+0h] [rbp-F8h] BYREF
  std::vector<RBX::Reflection::Variant> *v17[2]; // [rsp+30h] [rbp-C8h]
  __m128i v18; // [rsp+40h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+C0h] [rbp-38h]

  v2 = (RBX::UserInputService *)this;
  v20 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( this )
  {
    for ( i = *(this + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
      v2 = i;
    v5 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = RBX::ServiceProvider::create<RBX::GamepadService>(v2);
      if ( v7 )
      {
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::table_impl(
          &v16,
          &v7->gamepadNavigationEnabledMap.table_);
        if ( v16.size_ )
        {
          next = v16.buckets_[v16.bucket_count_].next_;
          if ( next )
          {
            v18 = _mm_unpacklo_epi64(
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::construct_func,
                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::moveConstruct_func);
            do
            {
              if ( BYTE4(next[2].next_) )
              {
                v9 = v17[0];
                __x._type = RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
                __x.value.holder = 0;
                *(_DWORD *)__x.value.data = next[2].next_;
                if ( !(_BYTE)byte_2A30458 && __cxa_guard_acquire(&byte_2A30458) )
                {
                  xmmword_2A30440 = (__int128)_mm_load_si128(&v18);
                  qword_2A30450 = (__int64)rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::destruct_func;
                  __cxa_guard_release(&byte_2A30458);
                }
                __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A30440;
                v10 = *((_QWORD *)v9 + 1);
                if ( v10 >= *((_QWORD *)v9 + 2) )
                {
                  std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v9, &__x);
                  if ( __x.value.holder )
                    __x.value.holder->destruct(__x.value.data);
                }
                else
                {
                  *(_QWORD *)v10 = __x._type;
                  *(_QWORD *)(v10 + 8) = 0;
                  if ( __x.value.holder )
                  {
                    __x.value.holder->moveConstruct(__x.value.data, (char *)(v10 + 16));
                    holder = __x.value.holder;
                  }
                  else
                  {
                    holder = 0;
                  }
                  *(_QWORD *)(v10 + 8) = holder;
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
                  *((_QWORD *)v9 + 1) += 112LL;
                }
              }
              next = next->next_;
            }
            while ( next );
          }
        }
        buckets = v16.buckets_;
        if ( v16.buckets_ )
        {
          if ( v16.size_ )
          {
            bucket_count = v16.bucket_count_;
            v14 = v16.buckets_[v16.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v14->next_;
              operator delete(v14);
              --v16.size_;
              v14 = buckets[bucket_count].next_;
            }
            while ( v14 );
            buckets = v16.buckets_;
          }
          operator delete(buckets);
          *(_OWORD *)&v16.max_load_ = 0;
        }
      }
    }
  }
  *a1 = *(_OWORD *)v17;
  return a1;
}


// Address: 0x1bfb7c0 | Name: _ZN3RBX16UserInputService19isNavigationGamepadENS_11InputObject13UserInputTypeE
bool __fastcall RBX::UserInputService::isNavigationGamepad(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType)
{
  RBX::UserInputService *v2; // rbx
  RBX::UserInputService *i; // rax
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *v6; // rax

  if ( !this )
    return 0;
  v2 = this;
  for ( i = (RBX::UserInputService *)*((_QWORD *)this + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
    v2 = i;
  v4 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (v6 = RBX::ServiceProvider::create<RBX::GamepadService>(v2)) != 0
      && RBX::GamepadService::isNavigationGamepad(v6, gamepadType);
}


// Address: 0x1bfb840 | Name: _ZN3RBX16UserInputService20setNavigationGamepadENS_11InputObject13UserInputTypeEb
void __fastcall RBX::UserInputService::setNavigationGamepad(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType,
        bool enabled)
{
  RBX::UserInputService *v4; // rbx
  RBX::UserInputService *i; // rax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *v8; // rax

  if ( this )
  {
    v4 = this;
    for ( i = (RBX::UserInputService *)*((_QWORD *)this + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::GamepadService>(v4);
      if ( v8 )
        RBX::GamepadService::setNavigationGamepad(v8, gamepadType, enabled);
    }
  }
}


// Address: 0x1bfb8d0 | Name: _ZNK3RBX16UserInputService17getUserHeadCFrameEv
RBX::CoordinateFrame *__fastcall RBX::UserInputService::getUserHeadCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::UserInputService *this)
{
  const RBX::UserInputService *v2; // rbx
  const RBX::UserInputService *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::VRService *v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1

  if ( !this )
    goto LABEL_8;
  v2 = this;
  for ( i = (const RBX::UserInputService *)*((_QWORD *)this + 11); i; i = (const RBX::UserInputService *)*((_QWORD *)i + 11) )
    v2 = i;
  v4 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v6 = RBX::ServiceProvider::create<RBX::VRService>(v2)) != 0 )
  {
    v7 = *(_OWORD *)((char *)v6 + 180);
    v8 = *(_OWORD *)((char *)v6 + 196);
    *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)((char *)v6 + 212);
    *(_OWORD *)&retstr->rotation.elt[1][1] = v8;
    *(_OWORD *)&retstr->rotation.elt[0][0] = v7;
  }
  else
  {
LABEL_8:
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x1bfb990 | Name: _ZNK3RBX16UserInputService12getVREnabledEv
bool __fastcall RBX::UserInputService::getVREnabled(const RBX::UserInputService *this)
{
  const RBX::UserInputService *v1; // rbx
  const RBX::UserInputService *i; // rax
  __int64 v3; // r15
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::VRService *v6; // rax

  if ( !this )
    return 0;
  v1 = this;
  for ( i = (const RBX::UserInputService *)*((_QWORD *)this + 11); i; i = (const RBX::UserInputService *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = RBX::ServiceProvider::create<RBX::VRService>(v1);
    if ( v6 )
      return *((_BYTE *)v6 + 176) != 0;
    return 0;
  }
  return v4;
}


// Address: 0x1bfba20 | Name: _ZN3RBX16UserInputService22recenterUserHeadCFrameEv
void __fastcall RBX::UserInputService::recenterUserHeadCFrame(RBX::UserInputService *this)
{
  RBX::UserInputService *v1; // rbx
  RBX::UserInputService *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::VRService *v5; // rax

  if ( this )
  {
    v1 = this;
    for ( i = (RBX::UserInputService *)*((_QWORD *)this + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = RBX::ServiceProvider::create<RBX::VRService>(v1);
      if ( v5 )
        RBX::VRService::recenterUserHeadCFrame(v5);
    }
  }
}


// Address: 0x1bfbaa0 | Name: _ZN3RBX16UserInputService16getUserCFrameLuaENS_9VRService10UserCFrameE
RBX::CoordinateFrame *__fastcall RBX::UserInputService::getUserCFrameLua(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::UserInputService *this,
        RBX::VRService::UserCFrame type)
{
  RBX::UserInputService *v4; // rbp
  RBX::UserInputService *i; // rax
  __int64 v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::VRService *v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm1

  if ( !this )
    goto LABEL_8;
  v4 = this;
  for ( i = (RBX::UserInputService *)*((_QWORD *)this + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
    v4 = i;
  v6 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v8 = RBX::ServiceProvider::create<RBX::VRService>(v4)) != 0 )
  {
    v9 = 48LL * (unsigned int)type;
    v10 = *(_OWORD *)((char *)v8 + v9 + 180);
    v11 = *(_OWORD *)((char *)v8 + v9 + 196);
    *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)((char *)v8 + v9 + 212);
    *(_OWORD *)&retstr->rotation.elt[1][1] = v11;
    *(_OWORD *)&retstr->rotation.elt[0][0] = v10;
  }
  else
  {
LABEL_8:
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x1bfbb80 | Name: _ZNK3RBX16UserInputService26getScreenInputKeyboardSizeEv
RBX::Vector2 __fastcall RBX::UserInputService::getScreenInputKeyboardSize(const RBX::UserInputService *this)
{
  return RBX::KeyboardService::getScreenInputKeyboardSize(*((const RBX::KeyboardService **)this + 66));
}


// Address: 0x1bfbb90 | Name: _ZNK3RBX16UserInputService30getScreenInputKeyboardPositionEv
RBX::Vector2 __fastcall RBX::UserInputService::getScreenInputKeyboardPosition(const RBX::UserInputService *this)
{
  return RBX::KeyboardService::getScreenInputKeyboardPosition(*((const RBX::KeyboardService **)this + 66));
}


// Address: 0x1bfbba0 | Name: _ZNK3RBX16UserInputService29getScreenInputKeyboardVisibleEv
bool __fastcall RBX::UserInputService::getScreenInputKeyboardVisible(const RBX::UserInputService *this)
{
  return RBX::KeyboardService::getScreenInputKeyboardVisible(*((const RBX::KeyboardService **)this + 66));
}


// Address: 0x1bfbbb0 | Name: _ZNK3RBX16UserInputService39getScreenInputKeyboardAnimationDurationEv
double __fastcall RBX::UserInputService::getScreenInputKeyboardAnimationDuration(const RBX::UserInputService *this)
{
  return RBX::KeyboardService::getScreenInputKeyboardAnimationDuration(*((const RBX::KeyboardService **)this + 66));
}


// Address: 0x1bfbbc0 | Name: _ZNK3RBX16UserInputService16getStatusBarSizeEv
RBX::Vector2 __fastcall RBX::UserInputService::getStatusBarSize(const RBX::UserInputService *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 60);
}


// Address: 0x1bfbbd0 | Name: _ZNK3RBX16UserInputService13getNavBarSizeEv
RBX::Vector2 __fastcall RBX::UserInputService::getNavBarSize(const RBX::UserInputService *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 61);
}


// Address: 0x1bfbbe0 | Name: _ZNK3RBX16UserInputService16getBottomBarSizeEv
RBX::Vector2 __fastcall RBX::UserInputService::getBottomBarSize(const RBX::UserInputService *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 62);
}


// Address: 0x1bfbbf0 | Name: _ZNK3RBX16UserInputService15getRightBarSizeEv
RBX::Vector2 __fastcall RBX::UserInputService::getRightBarSize(const RBX::UserInputService *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 63);
}


// Address: 0x1bfbc00 | Name: _ZN3RBX16UserInputService14sendAppUISizesERKN3G3D7Vector2ES4_S4_S4_
void __fastcall RBX::UserInputService::sendAppUISizes(
        RBX::UserInputService *this,
        const RBX::Vector2 *statusBar,
        const RBX::Vector2 *navBar,
        const RBX::Vector2 *bottomBar,
        const RBX::Vector2 *rightBar)
{
  int v6; // r14d
  int v7; // eax
  __m128 v8; // rt1
  __m128 v9; // rt1
  int v10; // r15d
  __m128 v11; // rt1
  float *v12; // rdi
  __m128 v13; // rt1
  int v14; // ebp

  LOBYTE(v6) = 1;
  LOBYTE(v7) = 1;
  if ( statusBar->x == *((float *)this + 120) )
  {
    v8.m128_i32[0] = LODWORD(statusBar->y);
    v7 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)*((unsigned int *)this + 121), v8)) & 1;
  }
  if ( navBar->x == *((float *)this + 122) )
  {
    v9.m128_i32[0] = LODWORD(navBar->y);
    v6 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)*((unsigned int *)this + 123), v9)) & 1;
  }
  LOBYTE(v10) = 1;
  if ( bottomBar->x == *((float *)this + 124) )
  {
    v11.m128_i32[0] = LODWORD(bottomBar->y);
    v10 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)*((unsigned int *)this + 125), v11)) & 1;
  }
  if ( rightBar->x == *((float *)this + 126) )
  {
    v12 = (float *)((char *)this + 508);
    v13.m128_i32[0] = LODWORD(rightBar->y);
    v14 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)*((unsigned int *)this + 127), v13)) & 1;
  }
  else
  {
    v12 = (float *)((char *)this + 508);
    LOBYTE(v14) = 1;
  }
  *((RBX::Vector2 *)this + 60) = *statusBar;
  *((RBX::Vector2 *)this + 61) = *navBar;
  *((RBX::Vector2 *)this + 62) = *bottomBar;
  *((_DWORD *)this + 126) = LODWORD(rightBar->x);
  *v12 = rightBar->y;
  if ( (_BYTE)v7 )
  {
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8D6C0);
    if ( !(_BYTE)v6 )
    {
LABEL_12:
      if ( !(_BYTE)v10 )
        goto LABEL_13;
      goto LABEL_17;
    }
  }
  else if ( !(_BYTE)v6 )
  {
    goto LABEL_12;
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8D718);
  if ( !(_BYTE)v10 )
  {
LABEL_13:
    if ( !(_BYTE)v14 )
      return;
    goto LABEL_14;
  }
LABEL_17:
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8D770);
  if ( (_BYTE)v14 )
LABEL_14:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8D7C8);
}


// Address: 0x1bfbd70 | Name: _ZN3RBX16UserInputService27setLegacyInputEventsEnabledEb
void __fastcall RBX::UserInputService::setLegacyInputEventsEnabled(RBX::UserInputService *this, const bool value)
{
  if ( value != *((_BYTE *)this + 686) )
  {
    *((_BYTE *)this + 686) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8D8B8);
  }
}


// Address: 0x1bfbdd0 | Name: _ZN3RBX16UserInputServiceC2Ev
void __fastcall RBX::UserInputService::UserInputService(RBX::UserInputService *this)
{
  int v1; // ecx
  RBX::Vector2 rightBar; // [rsp+28h] [rbp-50h] BYREF
  RBX::Vector2 bottomBar; // [rsp+30h] [rbp-48h] BYREF
  RBX::Vector2 navBar; // [rsp+38h] [rbp-40h] BYREF
  RBX::Vector2 statusBar; // [rsp+40h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_2966738;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2964D60;
  *(_OWORD *)((char *)this + 552) = 0;
  memset((char *)this + 136, 0, 0x188u);
  *((_QWORD *)this + 68) = (char *)this + 552;
  *((_WORD *)this + 288) = 0;
  *((_BYTE *)this + 578) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *(_OWORD *)((char *)this + 600) = 0x3F800000u;
  *(_OWORD *)((char *)this + 616) = 0x3F800000u;
  *((_DWORD *)this + 158) = 1065353216;
  *(_OWORD *)((char *)this + 668) = 0;
  *(_OWORD *)((char *)this + 652) = 0;
  *(_OWORD *)((char *)this + 636) = 0;
  *((_WORD *)this + 342) = 0;
  *((_BYTE *)this + 686) = 1;
  *((_BYTE *)this + 700) = 0;
  *(_WORD *)((char *)this + 691) = 0;
  *(_DWORD *)((char *)this + 687) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 704));
  boost::mutex::mutex((boost::mutex *)((char *)this + 744));
  boost::mutex::mutex((boost::mutex *)((char *)this + 784));
  *(_OWORD *)((char *)this + 920) = 0;
  *(_OWORD *)((char *)this + 904) = 0;
  *(_OWORD *)((char *)this + 888) = 0;
  *(_OWORD *)((char *)this + 872) = 0;
  *(_OWORD *)((char *)this + 856) = 0;
  *(_OWORD *)((char *)this + 840) = 0;
  *(_OWORD *)((char *)this + 824) = 0;
  *((_BYTE *)this + 936) = 1;
  *((_BYTE *)this + 944) = 0;
  *(_OWORD *)((char *)this + 952) = 0x10u;
  *((_DWORD *)this + 242) = 1065353216;
  *((_OWORD *)this + 61) = 0;
  *((_BYTE *)this + 992) = 0;
  *(_OWORD *)((char *)this + 1000) = 0x10u;
  *((_DWORD *)this + 254) = 1065353216;
  *((_OWORD *)this + 64) = 0;
  *((_BYTE *)this + 1040) = 1;
  *((_BYTE *)this + 1041) = 1;
  *((_DWORD *)this + 261) = 0;
  if ( byte_2A8D911 )
    v1 = 3 * RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this) + 4;
  else
    v1 = 4;
  *((_DWORD *)this + 174) = v1;
  if ( *((_BYTE *)this + 689) != 1 )
  {
    *((_BYTE *)this + 689) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C270);
  }
  if ( *((_BYTE *)this + 688) != 1 )
  {
    *((_BYTE *)this + 688) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C218);
  }
  if ( stru_2A8C010.value )
  {
    statusBar = 0;
    navBar = (RBX::Vector2)0x4200000000000000LL;
    bottomBar = 0;
    rightBar = 0;
    RBX::UserInputService::sendAppUISizes(this, &statusBar, &navBar, &bottomBar, &rightBar);
  }
  *((_QWORD *)this + 71) = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                             this,
                             (const std::string *)&xmmword_2A50F20);
}


// Address: 0x1bfc610 | Name: _ZN3RBX16UserInputService11getPlatformEv
RBX::PlatformEnum __cdecl RBX::UserInputService::getPlatform()
{
  return RBX::PlatformEnum::PLATFORM_LINUX;
}


// Address: 0x1bfc620 | Name: _ZN3RBX16UserInputService36transformInputTypeForStudioEmulationENS_11InputObject13UserInputTypeE
RBX::InputObject::UserInputType __fastcall RBX::UserInputService::transformInputTypeForStudioEmulation(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType inputType)
{
  if ( byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this) )
    return RBX::InputObject::UserInputType::TYPE_TOUCH;
  return inputType;
}


// Address: 0x1bfc640 | Name: _ZN3RBX16UserInputService15setMouseEnabledEb
void __fastcall RBX::UserInputService::setMouseEnabled(RBX::UserInputService *this, bool value)
{
  if ( value != *((_BYTE *)this + 689) )
  {
    *((_BYTE *)this + 689) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C270);
  }
}


// Address: 0x1bfc660 | Name: _ZN3RBX16UserInputService18setKeyboardEnabledEb
void __fastcall RBX::UserInputService::setKeyboardEnabled(RBX::UserInputService *this, bool value)
{
  if ( value != *((_BYTE *)this + 688) )
  {
    *((_BYTE *)this + 688) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C218);
  }
}


// Address: 0x1bfc680 | Name: _ZN3RBX16UserInputService15setTouchEnabledEb
void __fastcall RBX::UserInputService::setTouchEnabled(RBX::UserInputService *this, bool value)
{
  if ( value != *((_BYTE *)this + 687) )
  {
    *((_BYTE *)this + 687) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C1C0);
  }
}


// Address: 0x1bfc6a0 | Name: _ZN3RBX16UserInputService17setGamepadEnabledEb
void __fastcall RBX::UserInputService::setGamepadEnabled(RBX::UserInputService *this, bool value)
{
  if ( value != *((_BYTE *)this + 690) )
  {
    *((_BYTE *)this + 690) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C2C8);
  }
}


// Address: 0x1bfc6c0 | Name: _ZN3RBX16UserInputService36getOrMakeWindowInputStateForWindowIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::UserInputService::WindowInputState *__fastcall RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
        RBX::UserInputService *this,
        const std::string *windowId)
{
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> > > >::iterator v2; // rax
  char *v3; // r14
  std::pair<std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,void *> *,long>,bool> v5; // rax
  boost::shared_ptr<RBX::UserInputService::WindowInputState> v6; // xmm0
  volatile signed __int32 *left; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::UserInputService::WindowInputState> v10; // [rsp+10h] [rbp-38h] BYREF
  std::tuple<const std::string &> v11; // [rsp+20h] [rbp-28h] BYREF

  v2.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> > > > *)((char *)this + 544),
                windowId).__ptr_;
  if ( v2.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,void *> *,long>::__iter_pointer)((char *)this + 552) )
    return (RBX::UserInputService::WindowInputState *)v2.__ptr_[7].__left_;
  v3 = (char *)operator new(0x58u);
  *v3 = 0;
  *(_OWORD *)(v3 + 8) = 0x10u;
  *((_DWORD *)v3 + 6) = 1065353216;
  *((_OWORD *)v3 + 2) = 0;
  v3[48] = 0;
  *(_OWORD *)(v3 + 68) = 0;
  *(_OWORD *)(v3 + 56) = 0;
  boost::shared_ptr<RBX::UserInputService::WindowInputState>::shared_ptr<RBX::UserInputService::WindowInputState>(
    &v10,
    (RBX::UserInputService::WindowInputState *)v3);
  v11.__base_.__value_ = windowId;
  v5 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
         (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> > > > *)((char *)this + 544),
         windowId,
         &stru_5555F9,
         &v11,
         &__args);
  v6 = v10;
  v10 = 0;
  left = (volatile signed __int32 *)v5.first.__ptr_[8].__left_;
  *(boost::shared_ptr<RBX::UserInputService::WindowInputState> *)&v5.first.__ptr_[7].__left_ = v6;
  if ( left )
  {
    if ( !_InterlockedSub(left + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, _QWORD))(*(_QWORD *)left + 16LL))(
        left,
        windowId,
        *(_QWORD *)&v5.second);
      if ( !_InterlockedSub(left + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
    }
  }
  pi = v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, _QWORD))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        windowId,
        *(_QWORD *)&v5.second);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (RBX::UserInputService::WindowInputState *)v3;
}


// Address: 0x1bfc840 | Name: _ZN3RBX16UserInputServiceD2Ev
void __fastcall RBX::UserInputService::~UserInputService(RBX::UserInputService *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r12
  void *v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rbx
  volatile signed __int32 *v11; // r12
  void *v12; // rdi
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rdi

  *(_QWORD *)this = &off_2964D60;
  v2 = (_QWORD *)*((_QWORD *)this + 129);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 126) )
    {
      v3 = *((_QWORD *)this + 125);
      v4 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v4;
        operator delete(v4);
        --*((_QWORD *)this + 126);
        v4 = (_QWORD *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 129);
    }
    operator delete(v2);
    *((_OWORD *)this + 64) = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>>,RBX::InputObject::UserInputType,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 944));
  std::__vector_base<RBX::UserInputService::InputObjectState>::~__vector_base((RBX::UserInputService *)((char *)this + 896));
  v5 = *((_QWORD *)this + 109);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 110);
    if ( v6 == v5 )
    {
      v8 = (void *)*((_QWORD *)this + 109);
    }
    else
    {
      do
      {
        v7 = *(volatile signed __int32 **)(v6 - 8);
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v6 -= 16;
      }
      while ( v5 != v6 );
      v8 = (void *)*((_QWORD *)this + 109);
    }
    *((_QWORD *)this + 110) = v5;
    operator delete(v8);
  }
  std::__vector_base<std::pair<RBX::GuiGesture,std::pair<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>::~__vector_base((RBX::UserInputService *)((char *)this + 848));
  v9 = *((_QWORD *)this + 103);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 104);
    if ( v10 == v9 )
    {
      v12 = (void *)*((_QWORD *)this + 103);
    }
    else
    {
      do
      {
        v11 = *(volatile signed __int32 **)(v10 - 8);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 16;
      }
      while ( v9 != v10 );
      v12 = (void *)*((_QWORD *)this + 103);
    }
    *((_QWORD *)this + 104) = v9;
    operator delete(v12);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 784)) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 744)) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 704)) == 4 )
    ;
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 84);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 82);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 74);
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState>>>>::destroy(
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> > > > *)((char *)this + 544),
    *((std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::UserInputService::WindowInputState> > > >::__node_pointer *)this
    + 69));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 65);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 59);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 58);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 57);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 56);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 55);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 54);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 53);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 52);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 51);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 50);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 49);
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 48);
  if ( v16 && !_InterlockedSub(v16 + 1, 1u) )
    operator delete((void *)v16);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 47);
  if ( v17 && !_InterlockedSub(v17 + 1, 1u) )
    operator delete((void *)v17);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 46);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 45);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 44);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 43);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 42);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 41);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 40);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 39);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 38);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 37);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 36);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 35);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 34);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 33);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 32);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 30);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 29);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 23);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1bfcd20 | Name: _ZN3RBX16UserInputServiceD0Ev
void __fastcall RBX::UserInputService::~UserInputService(RBX::UserInputService *this)
{
  RBX::UserInputService::~UserInputService(this);
  operator delete(this);
}


// Address: 0x1bfcd40 | Name: _ZN3RBX16UserInputService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::UserInputService::onServiceProvider(
        RBX::UserInputService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::InputObject> v4; // rax
  __int128 v5; // xmm0
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::InputObject> v8; // rax
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  boost::shared_ptr<RBX::InputObject> v12; // rax
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *v16; // r15
  RBX::KeyCode v17; // [rsp+4h] [rbp-54h] BYREF
  RBX::InputObject::UserInputState v18; // [rsp+8h] [rbp-50h] BYREF
  RBX::InputObject::UserInputType v19; // [rsp+Ch] [rbp-4Ch] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[4]; // [rsp+10h] [rbp-48h] BYREF
  RBX::DataModel *args; // [rsp+28h] [rbp-30h] BYREF
  G3D::Vector3 v22; // [rsp+30h] [rbp-28h] BYREF

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 47);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 48);
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    *((_QWORD *)this + 66) = RBX::ServiceProvider::create<RBX::KeyboardService>(newProvider);
    *((_QWORD *)this + 67) = RBX::ServiceProvider::create<RBX::MouseService>(newProvider);
    v19 = RBX::InputObject::UserInputType::TYPE_GYRO;
    v18 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
    *(_QWORD *)&v22.x = 0;
    v22.z = 0.0;
    v17 = RBX::KeyCode::SDLK_UNKNOWN;
    args = RBX::DataModel::get((RBX::Instance *)newProvider);
    v4 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode,RBX::DataModel *>(
           &v19,
           &v18,
           &v22,
           &v17,
           &args);
    v5 = *(_OWORD *)k;
    *(_OWORD *)k = 0;
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 74);
    *(_OWORD *)((char *)this + 584) = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          &v19,
          v4.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    v7 = *(volatile signed __int32 **)&k[2];
    if ( *(_QWORD *)&k[2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&k[2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
          v7,
          &v19,
          v4.pn.pi_);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v19 = RBX::InputObject::UserInputType::TYPE_ACCELEROMETER;
    v18 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
    *(_QWORD *)&v22.x = 0;
    v22.z = 0.0;
    v17 = RBX::KeyCode::SDLK_UNKNOWN;
    args = RBX::DataModel::get((RBX::Instance *)newProvider);
    v8 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode,RBX::DataModel *>(
           &v19,
           &v18,
           &v22,
           &v17,
           &args);
    v9 = *(_OWORD *)k;
    *(_OWORD *)k = 0;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 82);
    *(_OWORD *)((char *)this + 648) = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
          v10,
          &v19,
          v8.pn.pi_);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = *(volatile signed __int32 **)&k[2];
    if ( *(_QWORD *)&k[2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&k[2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
          v11,
          &v19,
          v8.pn.pi_);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v19 = RBX::InputObject::UserInputType::TYPE_ACCELEROMETER;
    v18 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
    *(_QWORD *)&v22.x = 0;
    v22.z = 0.0;
    v17 = RBX::KeyCode::SDLK_UNKNOWN;
    args = RBX::DataModel::get((RBX::Instance *)newProvider);
    v12 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode,RBX::DataModel *>(
            &v19,
            &v18,
            &v22,
            &v17,
            &args);
    v13 = *(_OWORD *)k;
    *(_OWORD *)k = 0;
    v14 = (volatile signed __int32 *)*((_QWORD *)this + 84);
    *(_OWORD *)((char *)this + 664) = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          &v19,
          v12.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = *(volatile signed __int32 **)&k[2];
    if ( *(_QWORD *)&k[2] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&k[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        &v19,
        v12.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
    *(_OWORD *)((char *)this + 600) = 0x3F800000u;
    *(_OWORD *)((char *)this + 616) = 0x3F800000u;
    *(_OWORD *)((char *)this + 632) = 0x3F800000u;
    v16 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 992);
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD1;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD2;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD3;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD4;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD5;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD6;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD7;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
    k[0] = RBX::InputObject::UserInputType::TYPE_GAMEPAD8;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      v16,
      k)->second = 0;
  }
}


// Address: 0x1bfd110 | Name: _ZN3RBX16UserInputService17sendPointerActionEN3G3D7Vector2EfS2_f
void __fastcall RBX::UserInputService::sendPointerAction(
        rbx::signal<void (float,G3D::Vector2,float,bool)> *this,
        __m128 pos,
        double wheel,
        __m128 pan,
        double pinch)
{
  double v6; // xmm0_8
  rbx::signal<void (float,G3D::Vector2,float,bool)> *px; // rax
  rbx::signal<void (float,G3D::Vector2,float,bool)> *v8; // rbx
  bool v9; // bl
  rbx::signals::slot_base *v10; // rbp
  int v11; // r13d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v13; // rsi
  volatile signed __int32 *v14; // r14
  int v15; // ebx
  volatile signed __int32 *v16; // r15
  rbx::signal<void (float,G3D::Vector2,float,bool)> *v17; // rax
  rbx::signal<void (float,G3D::Vector2,float,bool)> *v18; // rbx
  rbx::signals::slot_base *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Players *v21; // rax
  __int64 v22; // rax
  RBX::BasePlayerGui ***v23; // rax
  RBX::BasePlayerGui **v24; // rbx
  RBX::BasePlayerGui **v25; // rbp
  RBX::BasePlayerGui *v26; // r15
  volatile signed __int32 *v27; // r13
  __int64 v28; // r14
  RBX::Reflection::ClassDescriptor *v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // rdi
  float v32; // [rsp+8h] [rbp-90h]
  float v33; // [rsp+Ch] [rbp-8Ch]
  unsigned __int64 v34; // [rsp+10h] [rbp-88h]
  int v35; // [rsp+28h] [rbp-70h]
  _DWORD v36[4]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v37; // [rsp+40h] [rbp-58h]
  G3D::Vector2 v38[2]; // [rsp+50h] [rbp-48h]

  *(__m128 *)&v38[0].x = pos;
  v6 = 0.0;
  if ( _mm_shuffle_ps(pan, pan, 229).m128_f32[0] == 0.0 && *(float *)&wheel == 0.0 && (v6 = 0.0, pan.m128_f32[0] == 0.0)
    || !this )
  {
    v9 = 0;
    goto LABEL_9;
  }
  px = (rbx::signal<void (float,G3D::Vector2,float,bool)> *)*((_QWORD *)this + 11);
  v33 = *(float *)&pinch;
  v34 = pan.m128_u64[0];
  v32 = *(float *)&wheel;
  if ( px )
  {
    do
    {
      v8 = px;
      px = (rbx::signal<void (float,G3D::Vector2,float,bool)> *)px[11].head.px;
    }
    while ( px );
  }
  else
  {
    v8 = this;
  }
  v10 = v8[3].head.px;
  v11 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( HIWORD(v10[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr
                                                                                           + 364) )
    goto LABEL_16;
  v13 = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)v8)->px;
  if ( !v13 )
  {
    v11 = 0;
LABEL_16:
    v14 = 0;
LABEL_17:
    v17 = (rbx::signal<void (float,G3D::Vector2,float,bool)> *)*((_QWORD *)this + 11);
    if ( v17 )
    {
      do
      {
        v18 = v17;
        v17 = (rbx::signal<void (float,G3D::Vector2,float,bool)> *)v17[11].head.px;
      }
      while ( v17 );
    }
    else
    {
      v18 = this;
    }
    v19 = v18[3].head.px;
    v20 = Class_getDescriptorPtr(0);
    if ( HIWORD(v19[18].weak.v) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
    {
      v21 = RBX::ServiceProvider::create<RBX::Players>((const RBX::ServiceProvider *)v18);
      *(_QWORD *)&pinch = LODWORD(pinch);
      *(_QWORD *)&wheel = LODWORD(wheel);
      if ( v21
        && (v22 = *((_QWORD *)v21 + 44)) != 0
        && (v23 = *(RBX::BasePlayerGui ****)(v22 + 72)) != 0
        && (v24 = *v23, v25 = v23[1], *v23 != v25) )
      {
        v35 = v11;
        while ( 1 )
        {
          v26 = *v24;
          if ( *v24 )
          {
            v27 = v14;
            v28 = *((_QWORD *)v26 + 3);
            v29 = Class_getDescriptorPtr(0);
            v30 = *(unsigned __int16 *)(v28 + 726) - *((unsigned __int16 *)v29 + 363);
            *(_QWORD *)&pinch = LODWORD(v33);
            pan.m128_u64[0] = v34;
            *(_QWORD *)&wheel = LODWORD(v32);
            v14 = v27;
            if ( v30 <= *((unsigned __int16 *)v29 + 364) )
              break;
          }
          v24 += 2;
          if ( v25 == v24 )
          {
            v16 = v14;
            v15 = v35;
            goto LABEL_33;
          }
        }
        RBX::BasePlayerGui::processPointerActionAtPos((RBX::BasePlayerGui *)v36, *(__m128 *)&v38[0].x, v26);
        v15 = v36[0];
        v16 = (volatile signed __int32 *)*((_QWORD *)&v37 + 1);
        v6 = 0.0;
        v37 = 0;
        *(_QWORD *)&pinch = LODWORD(v33);
        pan.m128_u64[0] = v34;
        *(_QWORD *)&wheel = LODWORD(v32);
        if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, float, double, float))(*(_QWORD *)v27 + 24LL))(
            v27,
            0.0,
            v32,
            *(double *)&v34,
            v33);
          *(_QWORD *)&wheel = LODWORD(v32);
          pan.m128_u64[0] = v34;
          *(_QWORD *)&pinch = LODWORD(v33);
        }
        v31 = *((_QWORD *)&v37 + 1);
        if ( *((_QWORD *)&v37 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v37 + 1) + 12LL), 1u) )
        {
          (*(void (__fastcall **)(__int64, double, double, double, double))(*(_QWORD *)v31 + 24LL))(
            v31,
            0.0,
            wheel,
            *(double *)pan.m128_u64,
            pinch);
          *(_QWORD *)&wheel = LODWORD(v32);
          pan.m128_u64[0] = v34;
          *(_QWORD *)&pinch = LODWORD(v33);
        }
      }
      else
      {
        v16 = v14;
        v15 = v11;
      }
    }
    else
    {
      v16 = v14;
      v15 = v11;
      *(_QWORD *)&pinch = LODWORD(pinch);
      *(_QWORD *)&wheel = LODWORD(wheel);
    }
    goto LABEL_33;
  }
  v6 = *(double *)v38;
  RBX::BasePlayerGui::processPointerActionAtPos(
    (RBX::BasePlayerGui *)v36,
    *(__m128 *)&v38[0].x,
    (RBX::BasePlayerGui *)v13);
  v11 = v36[0];
  v14 = (volatile signed __int32 *)*((_QWORD *)&v37 + 1);
  v15 = 1;
  v16 = (volatile signed __int32 *)*((_QWORD *)&v37 + 1);
  *(_QWORD *)&pinch = LODWORD(pinch);
  *(_QWORD *)&wheel = LODWORD(wheel);
  if ( v36[0] != 1 )
    goto LABEL_17;
LABEL_33:
  v9 = v15 == 1;
  if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, double, double, double, double))(*(_QWORD *)v16 + 24LL))(
      v16,
      v6,
      wheel,
      *(double *)pan.m128_u64,
      pinch);
    *(float *)&wheel = v32;
    pan.m128_u64[0] = v34;
    *(float *)&pinch = v33;
  }
LABEL_9:
  rbx::signal<void ()(float,G3D::Vector2,float,bool)>::operator()(
    this + 65,
    *(float *)&wheel,
    *(G3D::Vector2 *)pan.m128_f32,
    *(float *)&pinch,
    v9);
}


// Address: 0x1bfd470 | Name: _ZN3RBX16UserInputService13setDeviceTypeERKNS_14DeviceTypeEnumE
void __fastcall RBX::UserInputService::setDeviceType(const RBX::DeviceTypeEnum *type)
{
  ;
}


// Address: 0x1bfd480 | Name: _ZN3RBX16UserInputService25signalInputEventOnServiceERKN5boost10shared_ptrINS_11InputObjectEEERKNS3_14UserInputStateEbb
void __fastcall RBX::UserInputService::signalInputEventOnService(
        RBX::UserInputService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::InputObject::UserInputState *inputState,
        bool processedEvent,
        bool menuIsOpen)
{
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v8; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v10; // rbx
  int v11; // ecx
  boost::detail::sp_counted_base *v12; // rax
  bool v13; // cl
  boost::detail::sp_counted_base *v14; // rbx
  boost::detail::sp_counted_base *v15; // rax
  boost::detail::sp_counted_base *v16; // rbx
  int v17; // ecx
  boost::detail::sp_counted_base *v18; // rax
  bool v19; // cl
  boost::detail::sp_counted_base *v20; // rbx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v21; // r14
  boost::detail::sp_counted_base *v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rax
  bool v25; // cl
  boost::detail::sp_counted_base *v26; // rbx
  boost::detail::sp_counted_base *v27; // rax
  boost::detail::sp_counted_base *v28; // rbx
  boost::detail::sp_counted_base *v29; // rax
  bool v30; // cl
  boost::detail::sp_counted_base *v31; // rbx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v32; // r14
  boost::detail::sp_counted_base *v33; // rax
  boost::detail::sp_counted_base *v34; // rbx
  boost::detail::sp_counted_base *v35; // rax
  bool v36; // cl
  boost::detail::sp_counted_base *v37; // rbx
  boost::detail::sp_counted_base *v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  int v40; // ecx
  boost::detail::sp_counted_base *v41; // rax
  bool v42; // cl
  boost::detail::sp_counted_base *v43; // rbx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *v44; // r14
  boost::detail::sp_counted_base *v45; // rax
  boost::detail::sp_counted_base *v46; // rbx
  rbx::signal<void ()> *v47; // r14
  boost::shared_ptr<RBX::Instance> v48; // [rsp+8h] [rbp-100h] BYREF
  boost::shared_ptr<RBX::Instance> v49; // [rsp+18h] [rbp-F0h] BYREF
  boost::shared_ptr<RBX::Instance> v50; // [rsp+28h] [rbp-E0h] BYREF
  boost::shared_ptr<RBX::Instance> v51; // [rsp+38h] [rbp-D0h] BYREF
  boost::shared_ptr<RBX::Instance> v52; // [rsp+48h] [rbp-C0h] BYREF
  boost::shared_ptr<RBX::Instance> v53; // [rsp+58h] [rbp-B0h] BYREF
  boost::shared_ptr<RBX::Instance> v54; // [rsp+68h] [rbp-A0h] BYREF
  boost::shared_ptr<RBX::Instance> v55; // [rsp+78h] [rbp-90h] BYREF
  boost::shared_ptr<RBX::Instance> v56; // [rsp+88h] [rbp-80h] BYREF
  boost::shared_ptr<RBX::Instance> v57; // [rsp+98h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Instance> v58; // [rsp+A8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Instance> v59; // [rsp+B8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+C8h] [rbp-40h] BYREF

  if ( inputObject->px )
  {
    if ( *((_DWORD *)inputObject->px + 34) == 2 )
    {
      v8 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 304);
      args.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
      pi = inputObject->pn.pi_;
      args.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
        v8,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &args),
        processedEvent);
      v10 = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
          if ( !_InterlockedSub(&v10->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        }
      }
    }
    if ( RBX::InputObject::isMainWindowId((const RBX::InputObject *)inputObject->px)
      && RBX::InputObject::isPublicEvent((RBX::InputObject *)inputObject->px) )
    {
      v11 = *((_DWORD *)inputObject->px + 34);
      if ( v11 == 2 )
      {
        v51.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
        v35 = inputObject->pn.pi_;
        v51.pn.pi_ = v35;
        if ( v35 )
          _InterlockedAdd(&v35->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 37,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v51),
          2);
        v37 = v51.pn.pi_;
        if ( v51.pn.pi_ )
        {
          if ( !_InterlockedSub(&v51.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
            if ( !_InterlockedSub(&v37->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
          }
        }
        if ( !menuIsOpen )
        {
          v50.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
          v38 = inputObject->pn.pi_;
          v50.pn.pi_ = v38;
          if ( v38 )
            _InterlockedAdd(&v38->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
            (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 36,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v50),
            v36);
          v39 = v50.pn.pi_;
          if ( v50.pn.pi_ )
          {
            if ( !_InterlockedSub(&v50.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
              if ( !_InterlockedSub(&v39->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
            }
          }
        }
        v40 = *((_DWORD *)inputObject->px + 32);
        if ( v40 == 9 )
        {
          *((_BYTE *)this + 1040) = 0;
          v47 = (rbx::signal<void ()> *)((char *)this + 424);
          goto LABEL_99;
        }
        if ( v40 == 7 )
        {
          v49.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
          v41 = inputObject->pn.pi_;
          v49.pn.pi_ = v41;
          if ( v41 )
            _InterlockedAdd(&v41->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
            (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 29,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v49),
            7);
          v43 = v49.pn.pi_;
          if ( v49.pn.pi_ )
          {
            if ( !_InterlockedSub(&v49.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
              if ( !_InterlockedSub(&v43->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
            }
          }
          if ( !menuIsOpen )
          {
            v44 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 224);
            v48.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
            v45 = inputObject->pn.pi_;
            v48.pn.pi_ = v45;
            if ( v45 )
              _InterlockedAdd(&v45->use_count_, 1u);
            rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
              v44,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v48),
              v42);
            v46 = v48.pn.pi_;
            if ( v48.pn.pi_ )
            {
              if ( !_InterlockedSub(&v48.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
                if ( !_InterlockedSub(&v46->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
              }
            }
          }
        }
      }
      else
      {
        if ( v11 != 1 )
        {
          if ( v11 )
            return;
          v59.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
          v12 = inputObject->pn.pi_;
          v59.pn.pi_ = v12;
          if ( v12 )
            _InterlockedAdd(&v12->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
            (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 33,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v59),
            0);
          v14 = v59.pn.pi_;
          if ( v59.pn.pi_ )
          {
            if ( !_InterlockedSub(&v59.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
              if ( !_InterlockedSub(&v14->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
            }
          }
          if ( !menuIsOpen )
          {
            v58.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
            v15 = inputObject->pn.pi_;
            v58.pn.pi_ = v15;
            if ( v15 )
              _InterlockedAdd(&v15->use_count_, 1u);
            rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
              (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 32,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v58),
              v13);
            v16 = v58.pn.pi_;
            if ( v58.pn.pi_ )
            {
              if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
                if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
              }
            }
          }
          v17 = *((_DWORD *)inputObject->px + 32);
          if ( v17 != 9 )
          {
            if ( v17 == 7 )
            {
              v57.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
              v18 = inputObject->pn.pi_;
              v57.pn.pi_ = v18;
              if ( v18 )
                _InterlockedAdd(&v18->use_count_, 1u);
              rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
                (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 31,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v57),
                7);
              v20 = v57.pn.pi_;
              if ( v57.pn.pi_ )
              {
                if ( !_InterlockedSub(&v57.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
                  if ( !_InterlockedSub(&v20->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
                }
              }
              if ( !menuIsOpen )
              {
                v21 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 208);
                v56.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
                v22 = inputObject->pn.pi_;
                v56.pn.pi_ = v22;
                if ( v22 )
                  _InterlockedAdd(&v22->use_count_, 1u);
                rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
                  v21,
                  (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v56),
                  v19);
                v23 = v56.pn.pi_;
                if ( v56.pn.pi_ && !_InterlockedSub(&v56.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
                  if ( !_InterlockedSub(&v23->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
                }
              }
            }
            return;
          }
          *((_BYTE *)this + 1040) = 1;
          v47 = (rbx::signal<void ()> *)((char *)this + 416);
LABEL_99:
          rbx::signal<void ()(void)>::operator()(v47);
          return;
        }
        v55.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
        v24 = inputObject->pn.pi_;
        v55.pn.pi_ = v24;
        if ( v24 )
          _InterlockedAdd(&v24->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 35,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v55),
          1);
        v26 = v55.pn.pi_;
        if ( v55.pn.pi_ )
        {
          if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
            if ( !_InterlockedSub(&v26->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
          }
        }
        if ( !menuIsOpen )
        {
          v54.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
          v27 = inputObject->pn.pi_;
          v54.pn.pi_ = v27;
          if ( v27 )
            _InterlockedAdd(&v27->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
            (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 34,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v54),
            v25);
          v28 = v54.pn.pi_;
          if ( v54.pn.pi_ )
          {
            if ( !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
              if ( !_InterlockedSub(&v28->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
            }
          }
        }
        if ( *((_DWORD *)inputObject->px + 32) == 7 )
        {
          v53.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
          v29 = inputObject->pn.pi_;
          v53.pn.pi_ = v29;
          if ( v29 )
            _InterlockedAdd(&v29->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
            (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 31,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v53),
            v25);
          v31 = v53.pn.pi_;
          if ( v53.pn.pi_ )
          {
            if ( !_InterlockedSub(&v53.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
              if ( !_InterlockedSub(&v31->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
            }
          }
          if ( !menuIsOpen )
          {
            v32 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)((char *)this + 240);
            v52.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputObject->px;
            v33 = inputObject->pn.pi_;
            v52.pn.pi_ = v33;
            if ( v33 )
              _InterlockedAdd(&v33->use_count_, 1u);
            rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
              v32,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(processedEvent, &v52),
              v30);
            v34 = v52.pn.pi_;
            if ( v52.pn.pi_ )
            {
              if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
                if ( !_InterlockedSub(&v34->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1bfdea0 | Name: _ZN3RBX16UserInputService23doDataModelProcessInputEPNS_9DataModelERKN5boost10shared_ptrINS_11InputObjectEEERKNS5_14UserInputStateE
void __fastcall RBX::UserInputService::doDataModelProcessInput(
        RBX::UserInputService *this,
        RBX::DataModel *dataModel,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::InputObject::UserInputState *inputState)
{
  boost::detail::sp_counted_base *pi; // rax
  unsigned __int8 v6; // r15
  boost::detail::sp_counted_base *v7; // rbp
  const RBX::InputObject::UserInputState *v8; // rdx
  boost::shared_ptr<RBX::InputObject>::element_type *px; // rcx
  boost::detail::sp_counted_base *v10; // rax
  volatile signed __int32 *v11; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rax
  bool v13; // al
  boost::shared_ptr<RBX::InputObject>::element_type *v14; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v15; // [rsp+8h] [rbp-40h]
  boost::shared_ptr<RBX::InputObject> event; // [rsp+10h] [rbp-38h] BYREF

  event.px = inputObject->px;
  pi = inputObject->pn.pi_;
  event.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v6 = RBX::DataModel::processInputObject(
         dataModel,
         (boost::shared_ptr<RBX::InputObject>)__PAIR128__((unsigned __int64)inputObject, &event));
  v7 = event.pn.pi_;
  if ( event.pn.pi_ )
  {
    if ( !_InterlockedSub(&event.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  if ( RBX::InputObject::isMainWindowId((const RBX::InputObject *)inputObject->px) )
  {
    px = inputObject->px;
    if ( *((_DWORD *)inputObject->px + 32) <= 4u )
    {
      rbx::signal<void ()(bool,boost::shared_ptr<RBX::InputObject> const&)>::operator()(
        (rbx::signal<void (bool,const boost::shared_ptr<RBX::InputObject> &)> *)this + 17,
        v6,
        inputObject);
      px = inputObject->px;
    }
    v14 = px;
    v10 = inputObject->pn.pi_;
    v15 = (volatile signed __int32 *)v10;
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)this + 18,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &v14),
      (bool)px);
    v11 = v15;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
  v13 = dataModel
     && (v12 = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)dataModel + 136))->px) != 0
     && BYTE2(v12[4].registry.px) != 0;
  RBX::UserInputService::signalInputEventOnService(this, inputObject, v8, v6, v13);
}


// Address: 0x1bfe070 | Name: _ZN3RBX16UserInputService21dataModelProcessInputERKN5boost10shared_ptrINS_11InputObjectEEERKNS3_14UserInputStateE
void __fastcall RBX::UserInputService::dataModelProcessInput(
        RBX::UserInputService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::InputObject::UserInputState *inputState)
{
  __m128 v3; // xmm0
  RBX::DataModel *v4; // rax
  const RBX::InputObject::UserInputState *v5; // rcx

  if ( inputObject->px )
  {
    if ( RBX::InputObject::isMainWindowId((const RBX::InputObject *)inputObject->px) )
    {
      if ( RBX::InputObject::isPublicEvent((RBX::InputObject *)inputObject->px) )
        RBX::UserInputService::updateLastInputType(this, inputObject);
      RBX::MouseService::updateCurrentMousePosition(*((RBX::MouseService **)this + 67), inputObject);
      RBX::MouseService::updateMouseButtonState(*((RBX::MouseService **)this + 67), inputObject);
      if ( *((_DWORD *)inputObject->px + 32) == 2 )
      {
        if ( *((_DWORD *)inputObject->px + 34) )
        {
          *((_QWORD *)this + 116) = 0;
        }
        else
        {
          *(G3D::Vector2 *)v3.m128_f32 = RBX::MouseService::getMouseLocation(*((RBX::MouseService **)this + 67));
          *((_DWORD *)this + 232) = v3.m128_i32[0];
          *((_DWORD *)this + 233) = _mm_shuffle_ps(v3, v3, 77).m128_u32[0];
        }
      }
    }
    v4 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v4 )
      RBX::UserInputService::doDataModelProcessInput(this, v4, inputObject, v5);
  }
}


// Address: 0x1bfe140 | Name: _ZN3RBX16UserInputService19updateLastInputTypeERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::UserInputService::updateLastInputType(
        RBX::UserInputService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  RBX::InputObject::UserInputType v3; // r14d
  unsigned int v4; // eax
  int v5; // ecx
  __m128 v6; // xmm0
  G3D::Vector3 RawPosition; // 0:kr00_12.12

  if ( *((_BYTE *)inputObject->px + 233) )
  {
    v3 = *((_DWORD *)inputObject->px + 32);
    if ( byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this) )
      v3 = RBX::InputObject::UserInputType::TYPE_TOUCH;
    if ( *((_DWORD *)this + 174) != v3 )
    {
      v4 = *((_DWORD *)inputObject->px + 56) - 1006;
      if ( v4 > 0xB
        || (v5 = 3075, !_bittest(&v5, v4))
        || (RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px),
            v2.m128_i32[0] = LODWORD(RawPosition.x),
            v2.m128_i32[1] = LODWORD(RawPosition.y),
            v6 = _mm_mul_ps(v2, v2),
            fsqrt((float)(RawPosition.z * RawPosition.z) + (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                                                                 + v6.m128_f32[0])) >= 0.2) )
      {
        if ( v3 == RBX::InputObject::UserInputType::TYPE_KEYBOARD
          || v3 == RBX::InputObject::UserInputType::TYPE_MOUSEMOVEMENT && *((_DWORD *)inputObject->px + 33) == 4 )
        {
          if ( *((_BYTE *)this + 689) != 1 )
          {
            *((_BYTE *)this + 689) = 1;
            RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C270);
          }
          if ( *((_BYTE *)this + 688) != 1 )
          {
            *((_BYTE *)this + 688) = 1;
            RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C218);
          }
        }
        *((_DWORD *)this + 174) = v3;
        rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(
          (rbx::signal<void (RBX::InputObject::UserInputType)> *)this + 57,
          v3);
      }
    }
  }
}


// Address: 0x1bfe260 | Name: _ZN3RBX16UserInputService22updateMouseButtonStateERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::UserInputService::updateMouseButtonState(
        RBX::UserInputService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  int v3; // eax

  RBX::MouseService::updateMouseButtonState(*((RBX::MouseService **)this + 67), inputObject);
  if ( *((_DWORD *)inputObject->px + 32) == 2 )
  {
    if ( *((_DWORD *)inputObject->px + 34) )
    {
      *((_DWORD *)this + 232) = 0;
      v3 = 0;
    }
    else
    {
      *(G3D::Vector2 *)v2.m128_f32 = RBX::MouseService::getMouseLocation(*((RBX::MouseService **)this + 67));
      *((_DWORD *)this + 232) = v2.m128_i32[0];
      v3 = _mm_cvtsi128_si32((__m128i)_mm_shuffle_ps(v2, v2, 77));
    }
    *((_DWORD *)this + 233) = v3;
  }
}


// Address: 0x1bfe2d0 | Name: _ZNK3RBX16UserInputService46getStudioEmulatingMobileWithAvatarForLocalUserEv
bool __fastcall RBX::UserInputService::getStudioEmulatingMobileWithAvatarForLocalUser(
        const RBX::UserInputService *this)
{
  return byte_2A8D911 && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this);
}


// Address: 0x1bfe2f0 | Name: _ZN3RBX16UserInputService10getNavKeysERNS_7NavKeysEb
void __fastcall RBX::UserInputService::getNavKeys(
        RBX::UserInputService *this,
        RBX::NavKeys *navKeys,
        bool shouldSuppressNavKeys)
{
  RBX::KeyboardService::getNavKeys(*((RBX::KeyboardService **)this + 66), navKeys, shouldSuppressNavKeys);
}


// Address: 0x1bfe300 | Name: _ZN3RBX16UserInputService21processCameraInternalEv
void __fastcall RBX::UserInputService::processCameraInternal(RBX::UserInputService *this)
{
  __m128 v1; // xmm0
  RBX::DataModel *v2; // rax
  RBX::DataModel *v3; // r13
  RBX::Workspace *v4; // r12
  __int64 v5; // rax
  RBX::Camera *v6; // r14
  RBX::UserInputService *v7; // rax
  RBX::UserInputService *v8; // rbx
  RBX::RunService *px; // rbp
  __int64 v10; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v12; // ecx
  RBX::KeyboardService *v13; // rsi
  boost::shared_ptr<RBX::Instance> FocusedMainWindowTextBox; // rax
  int v15; // eax
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  bool isKeyDownInMainWindow; // cl
  char v19; // al
  RBX::Camera *v20; // [rsp+8h] [rbp-60h]
  double delta; // [rsp+10h] [rbp-58h] BYREF
  volatile signed __int32 *delta_8; // [rsp+18h] [rbp-50h]
  __m128 v23; // [rsp+20h] [rbp-48h]

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v2 )
  {
    v3 = v2;
    v4 = (RBX::Workspace *)*((_QWORD *)v2 + 99);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)v4 + 392LL))(v4);
      if ( v5 )
      {
        v6 = (RBX::Camera *)v5;
        if ( this )
        {
          v7 = (RBX::UserInputService *)*((_QWORD *)this + 11);
          v20 = v6;
          if ( v7 )
          {
            do
            {
              v8 = v7;
              v7 = (RBX::UserInputService *)*((_QWORD *)v7 + 11);
            }
            while ( v7 );
          }
          else
          {
            v8 = this;
          }
          v10 = *((_QWORD *)v8 + 3);
          px = 0;
          DescriptorPtr = Class_getDescriptorPtr(0);
          v12 = *(unsigned __int16 *)(v10 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
          v6 = v20;
          if ( v12 <= *((unsigned __int16 *)DescriptorPtr + 364) )
            px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v8)->px;
        }
        else
        {
          px = 0;
        }
        if ( RBX::RunService::isStudio(px) && !RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this) )
        {
          v13 = (RBX::KeyboardService *)*((_QWORD *)this + 66);
          FocusedMainWindowTextBox = RBX::KeyboardService::getFocusedMainWindowTextBox(v13);
          if ( delta_8 )
          {
            if ( !_InterlockedSub(delta_8 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::KeyboardService *, boost::detail::sp_counted_base *))(*(_QWORD *)delta_8 + 16LL))(
                delta_8,
                v13,
                FocusedMainWindowTextBox.pn.pi_);
              if ( !_InterlockedSub(delta_8 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)delta_8 + 24LL))(delta_8);
            }
          }
          if ( !*(_QWORD *)&delta )
            RBX::UserInputService::processStudioCameraControls(this, v4);
          v15 = *((_DWORD *)v6 + 123);
          if ( v15 == 5 )
          {
            if ( RBX::Players::findLocalPlayer((RBX::Instance *)((char *)v3 + 136))
              && !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
            {
              goto LABEL_29;
            }
            v15 = *((_DWORD *)v6 + 123);
          }
          if ( v15 == 6 )
            return;
          if ( RBX::MouseService::isMouseButtonPressed(
                 *((RBX::MouseService **)this + 67),
                 RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON2) )
          {
            v1 = 0;
            if ( *((float *)this + 230) != 0.0 || *((float *)this + 231) != 0.0 )
            {
              RBX::Camera::onMousePan(v6, (const RBX::Vector2 *)this + 115);
LABEL_29:
              *((_QWORD *)this + 115) = 0;
              return;
            }
          }
          if ( RBX::MouseService::isMouseButtonPressed(
                 *((RBX::MouseService **)this + 67),
                 RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON3) )
          {
            *(G3D::Vector2 *)v1.m128_f32 = RBX::MouseService::getMouseLocation(*((RBX::MouseService **)this + 67));
            v16 = _mm_sub_ps(v1, (__m128)*((unsigned __int64 *)this + 116));
            v23 = v16;
            *(G3D::Vector2 *)v16.m128_f32 = RBX::MouseService::getMouseLocation(*((RBX::MouseService **)this + 67));
            *((_DWORD *)this + 232) = v16.m128_i32[0];
            v17 = _mm_mul_ps(v23, (__m128)xmmword_3E8960);
            *((_DWORD *)this + 233) = _mm_shuffle_ps(v16, v16, 77).m128_u32[0];
            _mm_storel_ps(&delta, v17);
            LODWORD(delta_8) = 0;
            isKeyDownInMainWindow = RBX::KeyboardService::isKeyDownInMainWindow(
                                      *((RBX::KeyboardService **)this + 66),
                                      RBX::KeyCode::SDLK_LSHIFT);
            v19 = 1;
            if ( !isKeyDownInMainWindow )
              v19 = RBX::KeyboardService::isKeyDownInMainWindow(
                      *((RBX::KeyboardService **)this + 66),
                      RBX::KeyCode::SDLK_RSHIFT);
            RBX::Camera::doFly(v6, (const RBX::Vector3 *)&delta, v19);
          }
        }
      }
    }
  }
}


// Address: 0x1bfe580 | Name: _ZNK3RBX16UserInputService40getIsStudioRunningSimulationForLocalUserEv
bool __fastcall RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(const RBX::UserInputService *this)
{
  const RBX::UserInputService *v1; // rbx
  const RBX::DataModel *v2; // rax
  bool v3; // r15
  const RBX::DataModel *v4; // r14
  const RBX::UserInputService *i; // rax
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::RunService **v8; // rax
  RBX::RunService *v9; // rbx
  RBX::StudioGameStateType StudioGameStateType; // eax

  v1 = this;
  v2 = RBX::DataModel::get((const RBX::Instance *)this);
  v3 = 0;
  if ( this )
  {
    v4 = v2;
    if ( v2 )
    {
      for ( i = (const RBX::UserInputService *)*((_QWORD *)this + 11);
            i;
            i = (const RBX::UserInputService *)*((_QWORD *)i + 11) )
      {
        v1 = i;
      }
      v6 = *((_QWORD *)v1 + 3);
      v3 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v1 )
      {
        if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v8 = (RBX::RunService **)RBX::ServiceProvider::refByClass<RBX::RunService>(v1);
          v9 = *v8;
          if ( !*v8 || !RBX::RunService::isStudio(*v8) || v9->runState != RBX::RunState::RS_RUNNING )
            return 0;
          StudioGameStateType = RBX::DataModel::getStudioGameStateType(v4);
          if ( StudioGameStateType == RBX::StudioGameStateType::StudioGameStateType_PlayClient )
            return 1;
          return StudioGameStateType == RBX::StudioGameStateType::DEPRECATED_StudioGameStateType_PlaySolo
              && *((_BYTE *)v4 + 1856) == 0;
        }
      }
    }
  }
  return v3;
}


// Address: 0x1bfe660 | Name: _ZN3RBX16UserInputService27processStudioCameraControlsEPNS_9WorkspaceE
void __fastcall RBX::UserInputService::processStudioCameraControls(
        RBX::UserInputService *this,
        RBX::Workspace *workspace)
{
  RBX::UserInputService *v2; // rax
  RBX::UserInputService *v3; // rbx
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  RBX::DataModel *v7; // rax
  bool SharedSuppressNavKeys; // al
  const RBX::UserInputBase *v9; // rbx
  RBX::DataModel *v10; // rax
  bool v11; // al
  RBX::Camera *v12; // rax
  int v13; // edx
  RBX::Camera *v14; // rax
  RBX::NavKeys navKeys; // [rsp+8h] [rbp-30h] BYREF

  if ( this )
  {
    v2 = (RBX::UserInputService *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::UserInputService *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::ControllerService>(v3)->px;
      if ( px )
      {
        if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
        {
          *(_QWORD *)&navKeys.backward_asdw = 0;
          *(_QWORD *)&navKeys.forward_arrow = 0;
          v7 = RBX::DataModel::get((RBX::Instance *)this);
          if ( v7 )
          {
            SharedSuppressNavKeys = RBX::DataModel::getSharedSuppressNavKeys(v7);
            RBX::KeyboardService::getNavKeys(*((RBX::KeyboardService **)this + 66), &navKeys, SharedSuppressNavKeys);
            if ( navKeys.forward_arrow )
              goto LABEL_26;
          }
        }
        else
        {
          v9 = (const RBX::UserInputBase *)px[1].weak_this_.px;
          if ( !v9 )
            return;
          *(_QWORD *)&navKeys.backward_asdw = 0;
          *(_QWORD *)&navKeys.forward_arrow = 0;
          v10 = RBX::DataModel::get((RBX::Instance *)this);
          if ( v10 )
          {
            v11 = RBX::DataModel::getSharedSuppressNavKeys(v10);
            RBX::UserInputBase::getNavKeys(v9, &navKeys, v11);
            if ( navKeys.forward_arrow )
              goto LABEL_26;
          }
        }
        if ( navKeys.backward_arrow
          || navKeys.left_arrow
          || navKeys.right_arrow
          || navKeys.forward_asdw
          || navKeys.backward_asdw
          || navKeys.left_asdw
          || navKeys.right_asdw
          || navKeys.strafe_left_q
          || navKeys.strafe_right_e
          || navKeys.space
          || navKeys.backspace )
        {
LABEL_26:
          if ( *((_QWORD *)workspace + 103) )
          {
            v12 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)workspace + 392LL))(workspace);
            v13 = *((_DWORD *)this + 170);
            *((_DWORD *)this + 170) = v13 + 1;
            RBX::Camera::doFly(v12, &navKeys, v13);
          }
          return;
        }
        if ( *((int *)this + 170) > 0 )
        {
          v14 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)workspace + 392LL))(workspace);
          RBX::Camera::pushCameraHistoryStack(v14);
        }
        *((_DWORD *)this + 170) = 0;
      }
    }
  }
}


// Address: 0x1bfe850 | Name: _ZN3RBX16UserInputService27processWorkspaceTouchEventsEv
void __fastcall RBX::UserInputService::processWorkspaceTouchEvents(RBX::UserInputService *this)
{
  __int64 v1; // rax
  __m128i v2; // xmm0
  __int64 v3; // rcx
  RBX::DataModel *v4; // rax
  __int64 v5; // r15
  __int64 v6; // r13
  rbx::signal<void (G3D::Vector2,bool)> *v7; // r14
  G3D::Vector2 v8; // xmm0_8
  volatile signed __int32 *v9; // rbp
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 *v16; // rax
  __int64 v17; // rbp
  __int64 v18; // r12
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  __m128i v21; // xmm0
  volatile signed __int32 *v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // rdi
  _BYTE v25[24]; // [rsp+0h] [rbp-88h] BYREF
  boost::unique_lock<boost::mutex> v26; // [rsp+18h] [rbp-70h] BYREF
  __m128i v27; // [rsp+28h] [rbp-60h]
  boost::unique_lock<boost::mutex> v28; // [rsp+38h] [rbp-50h] BYREF
  __m128i v29; // [rsp+48h] [rbp-40h] BYREF

  memset(v25, 0, sizeof(v25));
  v26.m = (boost::mutex *)((char *)this + 744);
  v26.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v26);
  v1 = *((_QWORD *)this + 112);
  *(_QWORD *)v25 = v1;
  v2 = _mm_loadu_si128((const __m128i *)((char *)this + 904));
  *((_OWORD *)this + 56) = 0;
  v3 = *(_QWORD *)&v25[16];
  *(__m128i *)&v25[8] = v2;
  *((_QWORD *)this + 114) = v3;
  if ( v26.is_locked )
  {
    boost::mutex::unlock(v26.m);
    if ( *(_QWORD *)&v25[8] == *(_QWORD *)v25 )
      goto LABEL_40;
  }
  else if ( v2.m128i_i64[0] == v1 )
  {
    goto LABEL_40;
  }
  v4 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v4 )
  {
    v5 = *(_QWORD *)v25;
    if ( *(_QWORD *)v25 != *(_QWORD *)&v25[8] )
    {
      v6 = *((_QWORD *)v4 + 99);
      v7 = (rbx::signal<void (G3D::Vector2,bool)> *)((char *)this + 200);
      do
      {
        if ( !*(_BYTE *)(v5 + 32) )
        {
          (*(void (__fastcall **)(boost::unique_lock<boost::mutex> *, __int64, __int64))(*(_QWORD *)v6 + 424LL))(
            &v26,
            v6,
            v5);
          v9 = (volatile signed __int32 *)v27.m128i_i64[1];
          if ( v27.m128i_i64[1] )
          {
            v10 = *(_DWORD *)(v27.m128i_i64[1] + 8);
            do
            {
              if ( !v10 )
                goto LABEL_31;
              v11 = v10;
              v10 = _InterlockedCompareExchange(v9 + 2, v10 + 1, v10);
            }
            while ( v11 != v10 );
            v12 = v27.m128i_i64[0];
            if ( v27.m128i_i64[0] )
            {
              v13 = v6;
              v14 = *(_QWORD *)(v27.m128i_i64[0] + 24);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
                v12 = 0;
              v6 = v13;
              if ( _InterlockedSub(v9 + 2, 1u) )
              {
LABEL_23:
                if ( v12 )
                {
                  v16 = *(__int64 **)(v12 + 72);
                  if ( v16 )
                  {
                    v17 = *v16;
                    v18 = v16[1];
                    if ( *v16 != v18 )
                    {
                      while ( 1 )
                      {
                        if ( *(_QWORD *)v17 )
                        {
                          v19 = *(_QWORD *)(*(_QWORD *)v17 + 24LL);
                          v20 = Class_getDescriptorPtr(0);
                          if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
                            break;
                        }
                        v17 += 16;
                        if ( v18 == v17 )
                          goto LABEL_31;
                      }
                      *(_BYTE *)(v5 + 32) = 1;
                    }
                  }
                }
                goto LABEL_31;
              }
            }
            else
            {
              v12 = 0;
              if ( _InterlockedSub(v9 + 2, 1u) )
                goto LABEL_23;
            }
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            goto LABEL_23;
          }
LABEL_31:
          (*(void (__fastcall **)(boost::unique_lock<boost::mutex> *, __int64, __int64))(*(_QWORD *)v6 + 424LL))(
            &v28,
            v6,
            v5 + 16);
          v26 = v28;
          v21 = _mm_loadu_si128(&v29);
          v29 = 0;
          v22 = (volatile signed __int32 *)v27.m128i_i64[1];
          v27 = v21;
          if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          v23 = v29.m128i_i64[1];
          if ( v29.m128i_i64[1] && !_InterlockedSub((volatile signed __int32 *)(v29.m128i_i64[1] + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
          v24 = v27.m128i_i64[1];
          if ( v27.m128i_i64[1] && !_InterlockedSub((volatile signed __int32 *)(v27.m128i_i64[1] + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
        }
        v8 = RBX::InputObject::get2DPosition(*(const RBX::InputObject **)v5);
        rbx::signal<void ()(G3D::Vector2,bool)>::operator()(v7, v8, *(_BYTE *)(v5 + 32));
        v5 += 40;
      }
      while ( v5 != *(_QWORD *)&v25[8] );
    }
  }
LABEL_40:
  std::__vector_base<RBX::UserInputService::InputObjectState>::~__vector_base((std::__vector_base<RBX::UserInputService::InputObjectState> *)v25);
}


// Address: 0x1bfeba0 | Name: _ZN3RBX16UserInputService40processMainWindowTextboxFinishedInternalEv
void __fastcall RBX::UserInputService::processMainWindowTextboxFinishedInternal(RBX::UserInputService *this)
{
  RBX::KeyboardService::processMainWindowTextboxFinishedInternal(*((RBX::KeyboardService **)this + 66));
}


// Address: 0x1bfebb0 | Name: _ZN3RBX16UserInputService27setFocusedMainWindowTextBoxEN5boost10shared_ptrINS_7TextBoxEEE
void __fastcall RBX::UserInputService::setFocusedMainWindowTextBox(
        RBX::UserInputService *this,
        boost::shared_ptr<RBX::TextBox> target)
{
  RBX::KeyboardService *v2; // rdi
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::TextBox> targeta; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::KeyboardService *)*((_QWORD *)this + 66);
  targeta.px = *(boost::shared_ptr<RBX::TextBox>::element_type **)target.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)target.px + 1);
  targeta.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  RBX::KeyboardService::setFocusedMainWindowTextBox(
    v2,
    (boost::shared_ptr<RBX::TextBox>)__PAIR128__((unsigned __int64)target.pn.pi_, &targeta));
  pi = targeta.pn.pi_;
  if ( targeta.pn.pi_ && !_InterlockedSub(&targeta.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1bfec60 | Name: _ZN3RBX16UserInputService17setFocusedTextBoxERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_7TextBoxEEE
void __fastcall RBX::UserInputService::setFocusedTextBox(
        RBX::UserInputService *this,
        const std::string *windowId,
        boost::shared_ptr<RBX::TextBox> target)
{
  RBX::KeyboardService *v3; // rdi
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::TextBox> targeta; // [rsp+8h] [rbp-20h] BYREF

  v3 = (RBX::KeyboardService *)*((_QWORD *)this + 66);
  targeta.px = *(boost::shared_ptr<RBX::TextBox>::element_type **)target.px;
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)target.px + 1);
  targeta.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  target.px = &targeta;
  RBX::KeyboardService::setFocusedTextBox(v3, windowId, target);
  pi = targeta.pn.pi_;
  if ( targeta.pn.pi_ && !_InterlockedSub(&targeta.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1bfed10 | Name: _ZN3RBX16UserInputService17getFocusedTextBoxERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::UserInputService::getFocusedTextBox(
        __int64 a1,
        RBX::KeyboardService **this,
        const std::string *windowId)
{
  RBX::KeyboardService::getFocusedTextBox(*(this + 66), windowId);
  return a1;
}


// Address: 0x1bfed30 | Name: _ZN3RBX16UserInputService28dep_mainWindowTextboxFocusedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::UserInputService::dep_mainWindowTextboxFocused(
        RBX::UserInputService *this,
        boost::shared_ptr<RBX::Instance> textBox)
{
  RBX::KeyboardService *v2; // rdi
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> textBoxa; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::KeyboardService *)*((_QWORD *)this + 66);
  textBoxa.px = (boost::shared_ptr<RBX::Instance>::element_type *)textBox.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)textBox.px->weak_this_.px;
  textBoxa.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  RBX::KeyboardService::dep_mainWindowTextboxFocused(
    v2,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)textBox.pn.pi_, &textBoxa));
  pi = textBoxa.pn.pi_;
  if ( textBoxa.pn.pi_ && !_InterlockedSub(&textBoxa.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1bfede0 | Name: _ZN3RBX16UserInputService34dep_mainWindowTextboxFocusReleasedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::UserInputService::dep_mainWindowTextboxFocusReleased(
        RBX::UserInputService *this,
        boost::shared_ptr<RBX::Instance> textBox)
{
  RBX::KeyboardService *v2; // rdi
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> textBoxa; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::KeyboardService *)*((_QWORD *)this + 66);
  textBoxa.px = (boost::shared_ptr<RBX::Instance>::element_type *)textBox.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)textBox.px->weak_this_.px;
  textBoxa.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  RBX::KeyboardService::dep_mainWindowTextboxFocusReleased(
    v2,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)textBox.pn.pi_, &textBoxa));
  pi = textBoxa.pn.pi_;
  if ( textBoxa.pn.pi_ && !_InterlockedSub(&textBoxa.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1bfee90 | Name: _ZN3RBX16UserInputService17updateTextCursorsEv
void __fastcall RBX::UserInputService::updateTextCursors(RBX::UserInputService *this)
{
  _QWORD *v1; // rbx
  char *v2; // r12
  const void *v3; // rdi
  RBX::TextBox *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rbx
  bool v8; // zf

  v1 = (_QWORD *)*((_QWORD *)this + 68);
  v2 = (char *)this + 552;
  if ( v1 != (_QWORD *)((char *)this + 552) )
  {
    do
    {
      v3 = *(const void **)(v1[7] + 56LL);
      if ( v3 )
      {
        v4 = (RBX::TextBox *)__dynamic_cast(
                               v3,
                               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                               (const struct __class_type_info *)&`typeinfo for'RBX::TextBox,
                               0);
        if ( v4 )
          RBX::TextBox::updateCursorWhileFocused(v4);
      }
      v5 = (_QWORD *)v1[1];
      if ( v5 )
      {
        do
        {
          v6 = v5;
          v5 = (_QWORD *)*v5;
        }
        while ( v5 );
      }
      else
      {
        v6 = (_QWORD *)v1[2];
        if ( (_QWORD *)*v6 != v1 )
        {
          v7 = (__int64)(v1 + 2);
          do
          {
            v6 = *(_QWORD **)(*(_QWORD *)v7 + 16LL);
            v8 = *v6 == *(_QWORD *)v7;
            v7 = *(_QWORD *)v7 + 16LL;
          }
          while ( !v8 );
        }
      }
      v1 = v6;
    }
    while ( v6 != (_QWORD *)v2 );
  }
}


// Address: 0x1bfef40 | Name: _ZN3RBX16UserInputService12onRenderStepEv
void __fastcall RBX::UserInputService::onRenderStep(RBX::UserInputService *this)
{
  RBX::UserInputService *v1; // r12
  char *v2; // rbx
  char *v3; // r13
  const void *v4; // rdi
  RBX::TextBox *v5; // rax
  char *v6; // rcx
  char *v7; // rax
  __int64 v8; // rbx
  bool v9; // zf
  const RBX::MouseService *v10; // rdi
  RBX::UserInputService *i; // rax
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v15; // rdi

  v1 = this;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 56);
  RBX::UserInputService::processGestures(this);
  RBX::UserInputService::processMotionEvents(this);
  RBX::UserInputService::processWorkspaceTouchEvents(this);
  RBX::UserInputService::processCameraInternal(this);
  RBX::KeyboardService::processMainWindowTextboxFinishedInternal(*((RBX::KeyboardService **)this + 66));
  v2 = (char *)*((_QWORD *)this + 68);
  v3 = (char *)this + 552;
  if ( v2 != (char *)this + 552 )
  {
    do
    {
      v4 = *(const void **)(*((_QWORD *)v2 + 7) + 56LL);
      if ( v4 )
      {
        v5 = (RBX::TextBox *)__dynamic_cast(
                               v4,
                               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                               (const struct __class_type_info *)&`typeinfo for'RBX::TextBox,
                               0);
        if ( v5 )
          RBX::TextBox::updateCursorWhileFocused(v5);
      }
      v6 = (char *)*((_QWORD *)v2 + 1);
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = *(char **)v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (char *)*((_QWORD *)v2 + 2);
        if ( *(char **)v7 != v2 )
        {
          v8 = (__int64)(v2 + 16);
          do
          {
            v7 = *(char **)(*(_QWORD *)v8 + 16LL);
            v9 = *(_QWORD *)v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v2 = v7;
    }
    while ( v7 != v3 );
  }
  v10 = (const RBX::MouseService *)*((_QWORD *)v1 + 67);
  if ( *((_DWORD *)v10 + 68) == 1 && RBX::MouseService::canUseMouseLockCenter(v10) )
  {
    for ( i = (RBX::UserInputService *)*((_QWORD *)v1 + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
      v1 = i;
    v12 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v1 )
    {
      if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::ControllerService>(v1)->px;
        if ( px )
        {
          v15 = px[1].weak_this_.px;
          if ( v15 )
            (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v15->_vptr$EventSource
             + 5))(v15);
        }
      }
    }
  }
}


// Address: 0x1bff0b0 | Name: _ZN3RBX16UserInputService15processGesturesEv
void __fastcall RBX::UserInputService::processGestures(RBX::UserInputService *this)
{
  RBX::UserInputService *v1; // r12
  __int64 v2; // rax
  __m128i si128; // xmm1
  __m128i v4; // xmm0
  __int64 v5; // rcx
  RBX::UserInputService *v6; // rax
  RBX::UserInputService *v7; // rbx
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ecx
  __m128 v11; // xmm0
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __int64 v13; // r15
  _QWORD *v14; // r13
  boost::detail::sp_counted_base *v15; // r14
  RBX::UserInputService *v16; // rax
  RBX::UserInputService *v17; // rbp
  __int64 v18; // rbx
  RBX::Reflection::ClassDescriptor *v19; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v20; // rsi
  unsigned int v21; // edx
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v23; // rbp
  boost::detail::sp_counted_base *v24; // rbp
  RBX::GuiResponse::ResponseType v25; // ebp
  RBX::UserInputService *i; // rax
  __int64 v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  RBX::Players *v29; // rax
  __int64 v30; // rax
  RBX::BasePlayerGui ***v31; // rax
  RBX::BasePlayerGui **v32; // r14
  RBX::BasePlayerGui **v33; // r12
  RBX::BasePlayerGui *v34; // rbp
  __int64 v35; // rbx
  RBX::Reflection::ClassDescriptor *v36; // rax
  float *v37; // r12
  unsigned int v38; // edx
  volatile signed __int32 *v39; // rax
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rdi
  volatile signed __int32 *v42; // r12
  boost::detail::sp_counted_base *v43; // r12
  const RBX::Reflection::Type *v44; // rbx
  const RBX::Reflection::Type *v45; // rbx
  float *v46; // rax
  float v47; // xmm1_4
  float v48; // xmm0_4
  __int64 v49; // rax
  bool v50; // zf
  RBX::GuiGesture_0 v51; // esi
  RBX::GuiResponse::ResponseType response; // [rsp+4h] [rbp-114h]
  float v53; // [rsp+4h] [rbp-114h]
  float v54; // [rsp+4h] [rbp-114h]
  boost::detail::sp_counted_base *v55; // [rsp+8h] [rbp-110h]
  float v56; // [rsp+8h] [rbp-110h]
  float v57; // [rsp+8h] [rbp-110h]
  bool v58; // [rsp+17h] [rbp-101h]
  boost::detail::sp_counted_base *pi; // [rsp+18h] [rbp-100h]
  __m128i v60[2]; // [rsp+20h] [rbp-F8h] BYREF
  RBX::GuiResponse v61; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v62; // [rsp+60h] [rbp-B8h] BYREF
  volatile signed __int32 *v63; // [rsp+68h] [rbp-B0h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v64; // [rsp+70h] [rbp-A8h] BYREF
  __int64 touchPositions; // [rsp+80h] [rbp-98h] BYREF
  volatile signed __int32 *v66; // [rsp+88h] [rbp-90h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v67; // [rsp+90h] [rbp-88h] BYREF
  __m128 v68; // [rsp+A0h] [rbp-78h]
  RBX::UserInputService *v69; // [rsp+B8h] [rbp-60h]
  __m128i v70; // [rsp+C0h] [rbp-58h] BYREF
  __m128 v71; // [rsp+D0h] [rbp-48h]

  v1 = this;
  memset(v60, 0, 24);
  *(_QWORD *)&v61.response = (char *)this + 704;
  LOBYTE(v61.mouseWasOver) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v61);
  v2 = *((_QWORD *)this + 106);
  si128 = _mm_load_si128(v60);
  v60[0].m128i_i64[0] = v2;
  v4 = _mm_loadu_si128((const __m128i *)((char *)this + 856));
  *((__m128i *)this + 53) = si128;
  v5 = v60[1].m128i_i64[0];
  *(__m128i *)((char *)v60 + 8) = v4;
  *((_QWORD *)this + 108) = v5;
  if ( LOBYTE(v61.mouseWasOver) )
  {
    boost::mutex::unlock(*(boost::mutex **)&v61.response);
    if ( v60[0].m128i_i64[1] == v60[0].m128i_i64[0] )
      goto LABEL_101;
  }
  else if ( v4.m128i_i64[0] == v2 )
  {
    goto LABEL_101;
  }
  v6 = (RBX::UserInputService *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::UserInputService *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v10 = *(unsigned __int16 *)(v8 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
  LODWORD(DescriptorPtr) = *((unsigned __int16 *)DescriptorPtr + 364);
  v11 = 0;
  v68 = 0;
  if ( v10 <= (unsigned int)DescriptorPtr )
  {
    px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v7)->px;
    if ( px )
    {
      *(G3D::Vector2 *)v11.m128_f32 = G3D::Vector4::xy((const G3D::Vector4 *)((char *)&px[3].weak_this_.px + 4));
      v68 = v11;
    }
  }
  v13 = v60[0].m128i_i64[0];
  if ( v60[0].m128i_i64[0] != v60[0].m128i_i64[1] )
  {
    v71 = _mm_shuffle_ps(v68, v68, 229);
    v58 = v68.m128_f32[0] != 0.0 || v71.m128_f32[0] != 0.0;
    v70 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    v69 = v1;
    do
    {
      v14 = *(_QWORD **)(v13 + 8);
      v15 = *(boost::detail::sp_counted_base **)(v13 + 16);
      if ( v15 )
        _InterlockedAdd(&v15->use_count_, 1u);
      v16 = (RBX::UserInputService *)*((_QWORD *)v1 + 11);
      if ( v16 )
      {
        do
        {
          v17 = v16;
          v16 = (RBX::UserInputService *)*((_QWORD *)v16 + 11);
        }
        while ( v16 );
      }
      else
      {
        v17 = v1;
      }
      v18 = *((_QWORD *)v17 + 3);
      v19 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19
                                                                                                + 364)
        && (v20 = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v17)->px) != 0 )
      {
        v21 = *(_DWORD *)v13;
        v67.px = v14;
        v67.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        touchPositions = *(_QWORD *)(v13 + 24);
        v22 = *(volatile signed __int32 **)(v13 + 32);
        v66 = v22;
        if ( v22 )
          _InterlockedAdd(v22 + 2, 1u);
        RBX::BasePlayerGui::processGesture(
          &v61,
          (RBX::BasePlayerGui *)v20,
          v21,
          (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(&touchPositions, &v67));
        response = v61.response;
        pi = v61.target.pn.pi_;
        v61.target = 0;
        v23 = v66;
        if ( v66 )
        {
          if ( !_InterlockedSub(v66 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
            if ( !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
          }
        }
        v24 = v67.pn.pi_;
        if ( v67.pn.pi_ )
        {
          if ( !_InterlockedSub(&v67.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
            if ( !_InterlockedSub(&v24->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
          }
        }
        v25 = RBX::GuiResponse::ResponseType::SUNK;
        if ( response == RBX::GuiResponse::ResponseType::SUNK )
        {
          if ( v58 )
            goto LABEL_53;
          goto LABEL_88;
        }
      }
      else
      {
        pi = 0;
        response = RBX::GuiResponse::ResponseType::NOT_SUNK;
      }
      for ( i = (RBX::UserInputService *)*((_QWORD *)v1 + 11); i; i = (RBX::UserInputService *)*((_QWORD *)i + 11) )
        v1 = i;
      v27 = *((_QWORD *)v1 + 3);
      v28 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                                + 364) )
      {
        v29 = RBX::ServiceProvider::create<RBX::Players>(v1);
        if ( v29 && (v30 = *((_QWORD *)v29 + 44)) != 0 && (v31 = *(RBX::BasePlayerGui ****)(v30 + 72)) != 0 )
        {
          v55 = v15;
          v32 = *v31;
          v33 = v31[1];
          if ( *v31 != v33 )
          {
            while ( 1 )
            {
              v34 = *v32;
              if ( *v32 )
              {
                v35 = *((_QWORD *)v34 + 3);
                v36 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v35 + 726) - (unsigned int)*((unsigned __int16 *)v36 + 363) <= *((unsigned __int16 *)v36 + 364) )
                  break;
              }
              v32 += 2;
              if ( v33 == v32 )
                goto LABEL_50;
            }
            v38 = *(_DWORD *)v13;
            v64.px = v14;
            v15 = v55;
            v64.pn.pi_ = v55;
            if ( v55 )
              _InterlockedAdd(&v55->use_count_, 1u);
            v62 = *(_QWORD *)(v13 + 24);
            v39 = *(volatile signed __int32 **)(v13 + 32);
            v63 = v39;
            if ( v39 )
              _InterlockedAdd(v39 + 2, 1u);
            RBX::BasePlayerGui::processGesture(
              &v61,
              v34,
              v38,
              (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(&v62, &v64));
            v25 = v61.response;
            v40 = v61.target.pn.pi_;
            v61.target = 0;
            if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            v41 = v61.target.pn.pi_;
            if ( v61.target.pn.pi_ && !_InterlockedSub(&v61.target.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
            v42 = v63;
            if ( v63 )
            {
              if ( !_InterlockedSub(v63 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
                if ( !_InterlockedSub(v42 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
              }
            }
            v43 = v64.pn.pi_;
            if ( v64.pn.pi_ )
            {
              if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
                if ( !_InterlockedSub(&v43->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
              }
            }
            pi = v40;
            if ( !v58 )
              goto LABEL_88;
LABEL_53:
            if ( *v14 != v14[1] )
            {
              v37 = (float *)(*v14 + 16LL);
              do
              {
                v44 = (const RBX::Reflection::Type *)*((_QWORD *)v37 - 2);
                if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() == v44 )
                {
                  v45 = (const RBX::Reflection::Type *)*((_QWORD *)v37 - 2);
                  if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v45 )
                    RBX::throw_runtime_error("Variant cast failed");
                  v46 = (float *)*((_QWORD *)v37 - 1);
                  if ( v46 )
                    v46 = v37;
                  v56 = *v46;
                  v53 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(*((_DWORD *)v46 + 1))));
                  *((_QWORD *)v37 - 2) = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
                  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
                  {
                    *(__m128i *)&xmmword_29FE270 = _mm_load_si128(&v70);
                    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
                    __cxa_guard_release(&byte_29FE288);
                  }
                  v47 = v56 - v68.m128_f32[0];
                  v48 = v53 - v71.m128_f32[0];
                  v49 = *((_QWORD *)v37 - 1);
                  if ( (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v49 == &xmmword_29FE270 )
                  {
                    *v37 = v47;
                    v37[1] = v48;
                  }
                  else
                  {
                    if ( v49 )
                    {
                      v57 = v56 - v68.m128_f32[0];
                      v54 = v53 - v71.m128_f32[0];
                      (*(void (__fastcall **)(float *))(v49 + 16))(v37);
                      *((_QWORD *)v37 - 1) = 0;
                      v48 = v54;
                      v47 = v57;
                    }
                    *v37 = v47;
                    v37[1] = v48;
                    *((_QWORD *)v37 - 1) = &xmmword_29FE270;
                  }
                }
                v50 = v37 + 24 == (float *)v14[1];
                v37 += 28;
              }
              while ( !v50 );
            }
            goto LABEL_88;
          }
LABEL_50:
          v25 = response;
          v15 = v55;
          if ( v58 )
            goto LABEL_53;
        }
        else
        {
          v25 = response;
          if ( v58 )
            goto LABEL_53;
        }
      }
      else
      {
        v25 = response;
        if ( v58 )
          goto LABEL_53;
      }
LABEL_88:
      v51 = *(_DWORD *)v13;
      *(_QWORD *)&v61.response = v14;
      *(_QWORD *)&v61.mouseWasOver = v15;
      if ( v15 )
        _InterlockedAdd(&v15->use_count_, 1u);
      v1 = v69;
      RBX::UserInputService::fireGestureEvent(
        v69,
        v51,
        (const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&v61,
        (const boost::shared_ptr<const RBX::Reflection::Tuple> *)(v13 + 24),
        v25 == RBX::GuiResponse::ResponseType::SUNK);
      if ( v15 )
      {
        if ( !_InterlockedSub(&v15->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
        if ( !_InterlockedSub(&v15->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
      if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      v13 += 40;
    }
    while ( v13 != v60[0].m128i_i64[1] );
  }
LABEL_101:
  std::__vector_base<std::pair<RBX::GuiGesture,std::pair<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>::~__vector_base((std::__vector_base<std::pair<RBX::GuiGesture,std::pair<boost::shared_ptr<std::vector<RBX::Reflection::Variant> >,boost::shared_ptr<const RBX::Reflection::Tuple> > >> *)v60);
}


// Address: 0x1bffa50 | Name: _ZN3RBX16UserInputService19processMotionEventsEv
void __fastcall RBX::UserInputService::processMotionEvents(RBX::UserInputService *this)
{
  unsigned __int64 v1; // rdx
  boost::detail::sp_counted_base *v2; // rax
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::sp_counted_base *v5; // r14
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *v7; // r14
  boost::unique_lock<boost::mutex> v8; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v9; // [rsp+48h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Instance> v10; // [rsp+58h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+68h] [rbp-20h] BYREF

  v8.m = (boost::mutex *)((char *)this + 784);
  v8.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v8);
  if ( *((_BYTE *)this + 576) )
  {
    args.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 81);
    v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 82);
    args.pn.pi_ = v2;
    if ( v2 )
      _InterlockedAdd(&v2->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 40,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v1, &args));
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    *((_BYTE *)this + 576) = 0;
  }
  if ( *((_BYTE *)this + 578) )
  {
    v10.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 83);
    v4 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 84);
    v10.pn.pi_ = v4;
    if ( v4 )
      _InterlockedAdd(&v4->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 41,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v1, &v10));
    v5 = v10.pn.pi_;
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
        if ( !_InterlockedSub(&v5->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      }
    }
    *((_BYTE *)this + 578) = 0;
  }
  if ( *((_BYTE *)this + 577) )
  {
    v9.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 73);
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 74);
    v9.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)> *)this + 39,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v1, &v9),
      *(G3D::CoordinateFrame *)((char *)this + 600));
    v7 = v9.pn.pi_;
    if ( v9.pn.pi_ )
    {
      if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    *((_BYTE *)this + 577) = 0;
  }
  if ( v8.is_locked )
    boost::mutex::unlock(v8.m);
}


// Address: 0x1bffcf0 | Name: _ZN3RBX16UserInputService19setGyroscopeEnabledEb
void __fastcall RBX::UserInputService::setGyroscopeEnabled(RBX::UserInputService *this, bool value)
{
  if ( value != *((_BYTE *)this + 692) )
  {
    *((_BYTE *)this + 692) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8CED8);
  }
}


// Address: 0x1bffd10 | Name: _ZN3RBX16UserInputService23setAccelerometerEnabledEb
void __fastcall RBX::UserInputService::setAccelerometerEnabled(RBX::UserInputService *this, bool value)
{
  if ( value != *((_BYTE *)this + 691) )
  {
    *((_BYTE *)this + 691) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8CE80);
  }
}


// Address: 0x1bffd30 | Name: _ZN3RBX16UserInputService46getStudioEmulatingMobileWithAvatarForLocalUserEPNS_9DataModelE
bool __fastcall RBX::UserInputService::getStudioEmulatingMobileWithAvatarForLocalUser(RBX::DataModel *dataModel)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  return dataModel
      && (px = RBX::ServiceProvider::refByClass<RBX::UserInputService>((RBX::DataModel *)((char *)dataModel + 136))->px) != 0
      && byte_2A8D911
      && RBX::UserInputService::getIsStudioRunningSimulationForLocalUser((const RBX::UserInputService *)px);
}


// Address: 0x1bffd60 | Name: _ZN3RBX16UserInputService31setStudioEmulatingMobileEnabledEb
void __fastcall RBX::UserInputService::setStudioEmulatingMobileEnabled(bool value)
{
  byte_2A8D911 = value;
}


// Address: 0x1bffd70 | Name: _ZN3RBX16UserInputService32setStudioEmulatingConsoleEnabledEb
void __fastcall RBX::UserInputService::setStudioEmulatingConsoleEnabled(bool value)
{
  byte_2A8D912 = value;
}


// Address: 0x1bffd80 | Name: _ZN3RBX16UserInputService31processWorkspaceTouchStateEventERKNS0_16InputObjectStateE
void __fastcall RBX::UserInputService::processWorkspaceTouchStateEvent(
        RBX::UserInputService *this,
        const RBX::UserInputService::InputObjectState *event)
{
  __int64 v2; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v4; // rcx
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-20h] BYREF

  v5.m = (boost::mutex *)((char *)this + 744);
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  v2 = *((_QWORD *)this + 113);
  if ( v2 == *((_QWORD *)this + 114) )
  {
    std::vector<RBX::UserInputService::InputObjectState>::__push_back_slow_path<RBX::UserInputService::InputObjectState const&>(
      (RBX::UserInputService *)((char *)this + 896),
      event);
    if ( !v5.is_locked )
      return;
    goto LABEL_9;
  }
  *(_QWORD *)v2 = event->beginObject.px;
  pi = event->beginObject.pn.pi_;
  *(_QWORD *)(v2 + 8) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_QWORD *)(v2 + 16) = event->endObject.px;
  v4 = event->endObject.pn.pi_;
  *(_QWORD *)(v2 + 24) = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  *(_BYTE *)(v2 + 32) = event->sunk;
  *((_QWORD *)this + 113) += 40LL;
  if ( v5.is_locked )
LABEL_9:
    boost::mutex::unlock(v5.m);
}


// Address: 0x1bffe60 | Name: _ZN3RBX16UserInputService10wrapCameraEN3G3D7Vector2E
void __fastcall RBX::UserInputService::wrapCamera(RBX::UserInputService *this, __m128 mouseWrap)
{
  RBX::UserInputService *v3; // rax
  RBX::UserInputService *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::RunService *px; // rdi

  if ( this )
  {
    v3 = (RBX::UserInputService *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::UserInputService *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v4)->px;
      if ( px )
      {
        if ( RBX::RunService::isStudio(px)
          && !RBX::UserInputService::getIsStudioRunningSimulationForLocalUser(this)
          && (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 67) + 272LL) - 1) <= 1 )
        {
          *((float *)this + 230) = *((float *)this + 230) + mouseWrap.m128_f32[0];
          *((float *)this + 231) = _mm_shuffle_ps(mouseWrap, mouseWrap, 229).m128_f32[0] + *((float *)this + 231);
        }
      }
    }
  }
}


// Address: 0x1bfff50 | Name: _ZN3RBX16UserInputService33mainWindowTextboxDidFinishEditingEPKcb
void __fastcall RBX::UserInputService::mainWindowTextboxDidFinishEditing(
        RBX::UserInputService *this,
        const char *text,
        bool shouldReturn)
{
  RBX::KeyboardService::mainWindowTextboxDidFinishEditing(*((RBX::KeyboardService **)this + 66), text, shouldReturn);
}


// Address: 0x1bfff60 | Name: _ZN3RBX16UserInputService24addGestureEventToProcessENS_10GuiGestureERN5boost10shared_ptrINSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEERNS3_INS6_5TupleEEE
void __fastcall RBX::UserInputService::addGestureEventToProcess(
        RBX::UserInputService *this,
        RBX::GuiGesture_0 gesture,
        boost::shared_ptr<std::vector<RBX::Reflection::Variant> > *touchPositions,
        boost::shared_ptr<RBX::Reflection::Tuple> *args)
{
  boost::shared_ptr<std::vector<RBX::Reflection::Variant> >::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rdx
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *v9; // rcx
  boost::detail::sp_counted_base *v10; // rsi
  unsigned __int64 v11; // rdx
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *v13; // rax
  boost::detail::sp_counted_base *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::unique_lock<boost::mutex> v16; // [rsp+0h] [rbp-58h] BYREF
  std::pair<RBX::GuiGesture,std::pair<boost::shared_ptr<std::vector<RBX::Reflection::Variant> >,boost::shared_ptr<const RBX::Reflection::Tuple> > > __x; // [rsp+10h] [rbp-48h] BYREF

  if ( touchPositions->px && args->px )
  {
    v16.m = (boost::mutex *)((char *)this + 704);
    v16.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v16);
    px = touchPositions->px;
    pi = touchPositions->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v9 = args->px;
    v10 = args->pn.pi_;
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    __x.first = gesture;
    __x.second.first.px = px;
    __x.second.first.pn.pi_ = pi;
    __x.second.second.px = v9;
    __x.second.second.pn.pi_ = v10;
    v11 = *((_QWORD *)this + 107);
    if ( v11 >= *((_QWORD *)this + 108) )
    {
      std::vector<std::pair<RBX::GuiGesture,std::pair<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>::__push_back_slow_path<std::pair<RBX::GuiGesture,std::pair<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>,boost::shared_ptr<RBX::Reflection::Tuple const>>>>(
        (RBX::UserInputService *)((char *)this + 848),
        &__x);
    }
    else
    {
      *(_DWORD *)v11 = gesture;
      *(_QWORD *)(v11 + 8) = px;
      *(_QWORD *)(v11 + 16) = 0;
      v12 = __x.second.first.pn.pi_;
      __x.second.first.pn.pi_ = 0;
      *(_QWORD *)(v11 + 16) = v12;
      __x.second.first.px = 0;
      *(_QWORD *)(v11 + 24) = v9;
      *(_QWORD *)(v11 + 32) = 0;
      v13 = __x.second.second.pn.pi_;
      __x.second.second.pn.pi_ = 0;
      *(_QWORD *)(v11 + 32) = v13;
      __x.second.second.px = 0;
      *((_QWORD *)this + 107) = v11 + 40;
    }
    v14 = __x.second.second.pn.pi_;
    if ( __x.second.second.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.second.second.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = __x.second.first.pn.pi_;
    if ( __x.second.first.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.second.first.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
    if ( v16.is_locked )
      boost::mutex::unlock(v16.m);
  }
}


// Address: 0x1c00180 | Name: _ZN3RBX16UserInputService16fireGestureEventENS_10GuiGestureERKN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEERKNS3_IKNS6_5TupleEEEb
void __fastcall RBX::UserInputService::fireGestureEvent(
        RBX::UserInputService *this,
        RBX::GuiGesture_0 gesture,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *touchPositions,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *args,
        const bool wasSunk)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rax
  __int64 v10; // r15
  const RBX::Reflection::Type *v11; // rbx
  __int64 v12; // r15
  const RBX::Reflection::Type *v13; // rbx
  __int64 v14; // rbp
  const RBX::Reflection::Type *v15; // rbx
  bool v16; // r8
  boost::detail::sp_counted_base *v17; // rbx
  __int64 v18; // rbx
  const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> *v19; // r15
  RBX::GuiSwipeDirection v20; // r15d
  __int64 v21; // rbp
  const RBX::Reflection::Type *v22; // rbx
  boost::detail::sp_counted_base *v23; // rax
  __int64 v24; // r15
  const RBX::Reflection::Type *v25; // rbx
  __int64 v26; // r15
  const RBX::Reflection::Type *v27; // rbx
  __int64 v28; // rbp
  const RBX::Reflection::Type *v29; // rbx
  bool v30; // r8
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_counted_base *v32; // rax
  __int64 v33; // rbp
  const RBX::Reflection::Type *v34; // rbx
  bool v35; // r8
  boost::detail::sp_counted_base *v36; // rbx
  boost::detail::sp_counted_base *v37; // rax
  __int64 v38; // r15
  const RBX::Reflection::Type *v39; // rbx
  __int64 v40; // r15
  const RBX::Reflection::Type *v41; // rbx
  __int64 v42; // rbp
  const RBX::Reflection::Type *v43; // rbx
  bool v44; // r8
  boost::detail::sp_counted_base *v45; // rbx
  float v46; // [rsp+0h] [rbp-98h]
  float v47; // [rsp+0h] [rbp-98h]
  G3D::Vector2 v48; // [rsp+0h] [rbp-98h]
  float v49; // [rsp+10h] [rbp-88h]
  float v50; // [rsp+10h] [rbp-88h]
  G3D::Vector2 v51; // [rsp+10h] [rbp-88h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v52; // [rsp+20h] [rbp-78h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v53; // [rsp+30h] [rbp-68h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v54; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v55; // [rsp+50h] [rbp-48h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v56; // [rsp+60h] [rbp-38h] BYREF

  switch ( gesture )
  {
    case RBX::GuiGesture::Tap_0:
      v56.px = touchPositions->px;
      pi = touchPositions->pn.pi_;
      v56.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,bool)>::operator()(
        (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,bool)> *)this + 19,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(wasSunk, &v56),
        (bool)args);
      v8 = v56.pn.pi_;
      if ( v56.pn.pi_ && !_InterlockedSub(&v56.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
      break;
    case RBX::GuiGesture::LongPress_0:
      v53.px = touchPositions->px;
      v32 = touchPositions->pn.pi_;
      v53.pn.pi_ = v32;
      if ( v32 )
        _InterlockedAdd(&v32->use_count_, 1u);
      v33 = *(_QWORD *)args->px;
      v34 = *(const RBX::Reflection::Type **)v33;
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v34 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState,bool)>::operator()(
        (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState,bool)> *)this
      + 22,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v33 + 16), &v53),
        (RBX::InputObject::UserInputState)wasSunk,
        v35);
      v36 = v53.pn.pi_;
      if ( v53.pn.pi_ )
      {
        if ( !_InterlockedSub(&v53.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
          if ( !_InterlockedSub(&v36->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
        }
      }
      break;
    case RBX::GuiGesture::Swipe_0:
      v18 = *(_QWORD *)args->px;
      v19 = *(const RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection> **)v18;
      if ( v19 != RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton()
        || (v20 = *(_DWORD *)(v18 + 16),
            v21 = *(_QWORD *)args->px,
            v22 = *(const RBX::Reflection::Type **)(v21 + 112),
            RBX::Reflection::Type::getSingleton<int>() != v22) )
      {
        RBX::throw_runtime_error("Variant cast failed");
      }
      rbx::signal<void ()(RBX::GuiSwipeDirection,int,bool)>::operator()(
        (rbx::signal<void (RBX::GuiSwipeDirection,int,bool)> *)this + 21,
        v20,
        *(_DWORD *)(v21 + 128),
        wasSunk);
      break;
    case RBX::GuiGesture::Pinch_0:
      v54.px = touchPositions->px;
      v23 = touchPositions->pn.pi_;
      v54.pn.pi_ = v23;
      if ( v23 )
        _InterlockedAdd(&v23->use_count_, 1u);
      v24 = *(_QWORD *)args->px;
      v25 = *(const RBX::Reflection::Type **)v24;
      if ( RBX::Reflection::Type::getSingleton<float>() != v25 )
        RBX::throw_runtime_error("Variant cast failed");
      v50 = *(float *)(v24 + 16);
      v26 = *(_QWORD *)args->px;
      v27 = *(const RBX::Reflection::Type **)(v26 + 112);
      if ( RBX::Reflection::Type::getSingleton<float>() != v27 )
        RBX::throw_runtime_error("Variant cast failed");
      v47 = *(float *)(v26 + 128);
      v28 = *(_QWORD *)args->px;
      v29 = *(const RBX::Reflection::Type **)(v28 + 224);
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v29 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool)>::operator()(
        (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)> *)this
      + 20,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v28 + 240), &v54),
        v50,
        v47,
        (RBX::InputObject::UserInputState)wasSunk,
        v30);
      v31 = v54.pn.pi_;
      if ( v54.pn.pi_ )
      {
        if ( !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
          if ( !_InterlockedSub(&v31->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
        }
      }
      break;
    case RBX::GuiGesture::Rotate_0:
      v55.px = touchPositions->px;
      v9 = touchPositions->pn.pi_;
      v55.pn.pi_ = v9;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
      v10 = *(_QWORD *)args->px;
      v11 = *(const RBX::Reflection::Type **)v10;
      if ( RBX::Reflection::Type::getSingleton<float>() != v11 )
        RBX::throw_runtime_error("Variant cast failed");
      v49 = *(float *)(v10 + 16);
      v12 = *(_QWORD *)args->px;
      v13 = *(const RBX::Reflection::Type **)(v12 + 112);
      if ( RBX::Reflection::Type::getSingleton<float>() != v13 )
        RBX::throw_runtime_error("Variant cast failed");
      v46 = *(float *)(v12 + 128);
      v14 = *(_QWORD *)args->px;
      v15 = *(const RBX::Reflection::Type **)(v14 + 224);
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v15 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool)>::operator()(
        (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)> *)this
      + 23,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v14 + 240), &v55),
        v49,
        v46,
        (RBX::InputObject::UserInputState)wasSunk,
        v16);
      v17 = v55.pn.pi_;
      if ( v55.pn.pi_ )
      {
        if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
      break;
    case RBX::GuiGesture::Pan_0:
      v52.px = touchPositions->px;
      v37 = touchPositions->pn.pi_;
      v52.pn.pi_ = v37;
      if ( v37 )
        _InterlockedAdd(&v37->use_count_, 1u);
      v38 = *(_QWORD *)args->px;
      v39 = *(const RBX::Reflection::Type **)v38;
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v39 )
        RBX::throw_runtime_error("Variant cast failed");
      v51 = *(G3D::Vector2 *)(v38 + 16);
      v40 = *(_QWORD *)args->px;
      v41 = *(const RBX::Reflection::Type **)(v40 + 112);
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v41 )
        RBX::throw_runtime_error("Variant cast failed");
      v48 = *(G3D::Vector2 *)(v40 + 128);
      v42 = *(_QWORD *)args->px;
      v43 = *(const RBX::Reflection::Type **)(v42 + 224);
      if ( RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>() != v43 )
        RBX::throw_runtime_error("Variant cast failed");
      rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool)>::operator()(
        (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool)> *)this
      + 24,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(*(unsigned int *)(v42 + 240), &v52),
        v51,
        v48,
        (RBX::InputObject::UserInputState)wasSunk,
        v44);
      v45 = v52.pn.pi_;
      if ( v52.pn.pi_ )
      {
        if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
          if ( !_InterlockedSub(&v45->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
        }
      }
      break;
    default:
      return;
  }
}


// Address: 0x1c007c0 | Name: _ZN3RBX16UserInputService22fireInputEventNoDMLockERKN5boost10shared_ptrINS_11InputObjectEEEb
void __fastcall RBX::UserInputService::fireInputEventNoDMLock(
        RBX::UserInputService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        bool processed)
{
  __m128 v3; // xmm0
  RBX::DataModel *v5; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::InputObject::UserInputState *v7; // rdx
  bool v8; // al
  _BYTE *v9; // rsi
  unsigned int v10; // eax
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rbx
  RBX::UserInputService::WindowInputState *v12; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v13; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v16; // rdi
  const RBX::InputObject::UserInputState *v17; // rdx
  _BYTE v18[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  char v20[24]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-20h]
  G3D::Vector3 Position; // 0:kr00_12.12

  if ( processed )
  {
    v5 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v5 )
    {
      px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)v5 + 136))->px;
      if ( px )
        v8 = BYTE2(px[4].registry.px) != 0;
      else
        v8 = 0;
      RBX::UserInputService::signalInputEventOnService(this, inputObject, v7, 1, v8);
    }
  }
  else
  {
    v9 = inputObject->px;
    v10 = *((_DWORD *)inputObject->px + 32);
    if ( v10 < 5 || v10 == 7 || v10 - 5 <= 1 )
    {
      std::string::basic_string(v18, v9 + 248);
      WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                      this,
                                      (const std::string *)v18);
      if ( (v18[0] & 1) != 0 )
        operator delete(ptr);
      Position = RBX::InputObject::getPosition((const RBX::InputObject *)inputObject->px);
      v3.m128_i32[0] = LODWORD(Position.x);
      v3.m128_i32[1] = LODWORD(Position.y);
      _mm_storel_ps((double *)&WindowInputStateForWindowId->mousePosition.x, v3);
      WindowInputStateForWindowId->mousePosition.z = Position.z;
      v9 = inputObject->px;
      v10 = *((_DWORD *)inputObject->px + 32);
    }
    if ( v10 == 8 && v9[232] )
    {
      std::string::basic_string(v18, v9 + 248);
      v12 = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(this, (const std::string *)v18);
      if ( (v18[0] & 1) != 0 )
        operator delete(ptr);
      v13 = v12->currentTextBox.px;
      if ( v13 )
      {
        descriptor = v13->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          (*((void (__fastcall **)(char *, boost::shared_ptr<RBX::Instance>::element_type *, const boost::shared_ptr<RBX::InputObject> *))v13->_vptr$EventSource
           + 38))(
            v20,
            v13,
            inputObject);
          v16 = v21;
          if ( v21 )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v21 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
      }
    }
    else
    {
      RBX::MouseService::fireLegacyMouseEvent(*((RBX::MouseService **)this + 67), inputObject);
      RBX::UserInputService::dataModelProcessInput(this, inputObject, v17);
    }
  }
}


// Address: 0x1c009a0 | Name: _ZN3RBX16UserInputService30dangerousFireAccelerationEventERKN3G3D7Vector3E
void __fastcall RBX::UserInputService::dangerousFireAccelerationEvent(
        RBX::UserInputService *this,
        const RBX::Vector3 *newAcceleration)
{
  unsigned __int64 v2; // rdx
  RBX::InputObject *v3; // r14
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-30h] BYREF

  v3 = (RBX::InputObject *)*((_QWORD *)this + 81);
  if ( v3 )
  {
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v2 = *((unsigned __int16 *)DescriptorPtr + 363);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)v2 <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::InputObject::setPosition(v3, *newAcceleration);
  }
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 81);
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 82);
  args.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 40,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1c00ab0 | Name: _ZN3RBX16UserInputService26dangerousFireRotationEventERKN3G3D7Vector3ERKNS1_7Vector4E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::UserInputService::dangerousFireRotationEvent(
        RBX::UserInputService *this,
        const RBX::Vector3 *newRotation,
        const RBX::Vector4 *quaternion)
{
  __m128 v3; // xmm0
  const RBX::InputObject *v4; // r15
  __m128 *v5; // r14
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  __m128 v12; // xmm2
  boost::detail::sp_counted_base *v13; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+30h] [rbp-48h] BYREF
  RBX::Quaternion v16; // [rsp+40h] [rbp-38h] BYREF
  G3D::Vector3 Position; // 0:kr00_12.12
  G3D::Vector3 v18; // 0:xmm0_8.8,8:xmm1_4.4 OVERLAPPED

  v4 = (const RBX::InputObject *)*((_QWORD *)this + 73);
  if ( v4 )
  {
    v5 = (__m128 *)quaternion;
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    quaternion = (const RBX::Vector4 *)*((unsigned __int16 *)DescriptorPtr + 363);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)quaternion <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      Position = RBX::InputObject::getPosition(v4);
      v3.m128_i32[0] = LODWORD(Position.x);
      v3.m128_i32[1] = LODWORD(Position.y);
      *(_QWORD *)&v18.x = _mm_sub_ps((__m128)*(unsigned __int64 *)&newRotation->x, v3).m128_u64[0];
      v18.z = newRotation->z - Position.z;
      RBX::InputObject::setDelta(v4, v18);
      RBX::InputObject::setPosition(v4, *newRotation);
      *(__m128 *)&v18.x = *v5;
      *(__m128 *)&v18.z = _mm_shuffle_ps(*(__m128 *)&v18.x, *(__m128 *)&v18.x, 39);
      v8 = _mm_shuffle_ps(*v5, *v5, 231).m128_f32[0];
      v9 = _mm_shuffle_ps(*v5, *v5, 229).m128_f32[0];
      v10 = (float)(v9 * v9) + (float)(v8 * v8);
      v11 = _mm_movehl_ps(*v5, *v5).m128_f32[0];
      v18.x = fsqrt((float)(v18.x * v18.x) + (float)((float)(v11 * v11) + v10));
      v12 = (__m128)0x3F800000u;
      v12.m128_f32[0] = 1.0 / v18.x;
      v16 = (RBX::Quaternion)_mm_mul_ps(_mm_shuffle_ps(v12, v12, 0), *(__m128 *)&v18.z);
      RBX::Quaternion::toRotationMatrix(&v16, (RBX::Matrix3 *)((char *)this + 600));
    }
  }
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 73);
  v13 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 74);
  args.pn.pi_ = v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)> *)this + 39,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)quaternion, &args),
    *(G3D::CoordinateFrame *)((char *)this + 600));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1c00c80 | Name: _ZN3RBX16UserInputService25dangerousFireGravityEventERKN3G3D7Vector3E
void __fastcall RBX::UserInputService::dangerousFireGravityEvent(
        RBX::UserInputService *this,
        const RBX::Vector3 *newGravity)
{
  unsigned __int64 v2; // rdx
  RBX::InputObject *v3; // r14
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-30h] BYREF

  v3 = (RBX::InputObject *)*((_QWORD *)this + 83);
  if ( v3 )
  {
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v2 = *((unsigned __int16 *)DescriptorPtr + 363);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)v2 <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::InputObject::setPosition(v3, *newGravity);
  }
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 83);
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 84);
  args.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 41,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1c00d90 | Name: _ZN3RBX16UserInputService21fireAccelerationEventERKN3G3D7Vector3E
void __fastcall RBX::UserInputService::fireAccelerationEvent(
        RBX::UserInputService *this,
        const RBX::Vector3 *newAcceleration)
{
  RBX::InputObject *v2; // r15
  __int64 v3; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-30h] BYREF

  v5.m = (boost::mutex *)((char *)this + 784);
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  v2 = (RBX::InputObject *)*((_QWORD *)this + 81);
  if ( v2 )
  {
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::InputObject::setPosition(v2, *newAcceleration);
  }
  *((_BYTE *)this + 576) = 1;
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
}


// Address: 0x1c00e60 | Name: _ZN3RBX16UserInputService16fireGravityEventERKN3G3D7Vector3E
void __fastcall RBX::UserInputService::fireGravityEvent(RBX::UserInputService *this, const RBX::Vector3 *newGravity)
{
  RBX::InputObject *v2; // r15
  __int64 v3; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-30h] BYREF

  v5.m = (boost::mutex *)((char *)this + 784);
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  v2 = (RBX::InputObject *)*((_QWORD *)this + 83);
  if ( v2 )
  {
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::InputObject::setPosition(v2, *newGravity);
  }
  *((_BYTE *)this + 578) = 1;
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
}


// Address: 0x1c00f30 | Name: _ZN3RBX16UserInputService17fireRotationEventERKN3G3D7Vector3ERKNS1_7Vector4E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::UserInputService::fireRotationEvent(
        RBX::UserInputService *this,
        const RBX::Vector3 *newRotation,
        const RBX::Vector4 *quaternion)
{
  __m128 v3; // xmm0
  const RBX::InputObject *v5; // rbx
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  __m128 v12; // xmm2
  boost::unique_lock<boost::mutex> v13; // [rsp+0h] [rbp-48h] BYREF
  RBX::Quaternion v14; // [rsp+10h] [rbp-38h] BYREF
  G3D::Vector3 Position; // 0:kr00_12.12
  G3D::Vector3 v16; // 0:xmm0_8.8,8:xmm1_4.4 OVERLAPPED

  v13.m = (boost::mutex *)((char *)this + 784);
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  v5 = (const RBX::InputObject *)*((_QWORD *)this + 73);
  if ( v5 )
  {
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      Position = RBX::InputObject::getPosition(v5);
      v3.m128_i32[0] = LODWORD(Position.x);
      v3.m128_i32[1] = LODWORD(Position.y);
      *(_QWORD *)&v16.x = _mm_sub_ps((__m128)*(unsigned __int64 *)&newRotation->x, v3).m128_u64[0];
      v16.z = newRotation->z - Position.z;
      RBX::InputObject::setDelta(v5, v16);
      RBX::InputObject::setPosition(v5, *newRotation);
      *(RBX::Vector4 *)&v16.x = *quaternion;
      *(__m128 *)&v16.z = _mm_shuffle_ps(*(__m128 *)&v16.x, *(__m128 *)&v16.x, 39);
      v8 = _mm_shuffle_ps(*(__m128 *)quaternion, *(__m128 *)quaternion, 231).m128_f32[0];
      v9 = _mm_shuffle_ps(*(__m128 *)quaternion, *(__m128 *)quaternion, 229).m128_f32[0];
      v10 = (float)(v9 * v9) + (float)(v8 * v8);
      v11 = _mm_movehl_ps(*(__m128 *)quaternion, *(__m128 *)quaternion).m128_f32[0];
      v16.x = fsqrt((float)(v16.x * v16.x) + (float)((float)(v11 * v11) + v10));
      v12 = (__m128)0x3F800000u;
      v12.m128_f32[0] = 1.0 / v16.x;
      v14 = (RBX::Quaternion)_mm_mul_ps(_mm_shuffle_ps(v12, v12, 0), *(__m128 *)&v16.z);
      RBX::Quaternion::toRotationMatrix(&v14, (RBX::Matrix3 *)((char *)this + 600));
    }
  }
  *((_BYTE *)this + 577) = 1;
  if ( v13.is_locked )
    boost::mutex::unlock(v13.m);
}


// Address: 0x1c010a0 | Name: _ZN3RBX16UserInputService12getPasteTextEv
RBX::UserInputService *__fastcall RBX::UserInputService::getPasteText(RBX::UserInputService *this)
{
  RBX::KeyboardService::getPasteText(this);
  return this;
}


// Address: 0x1c010c0 | Name: _ZN3RBX16UserInputService18getCommandModCodesEv
RBX::UserInputService *__fastcall RBX::UserInputService::getCommandModCodes(RBX::UserInputService *this)
{
  RBX::KeyboardService::getCommandModCodes(this);
  return this;
}


// Address: 0x1c010e0 | Name: _ZN3RBX16UserInputService9isKeyDownERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7KeyCodeE
bool __fastcall RBX::UserInputService::isKeyDown(
        RBX::UserInputService *this,
        const std::string *windowId,
        RBX::KeyCode keyCode)
{
  return RBX::KeyboardService::isKeyDown(*((RBX::KeyboardService **)this + 66), windowId, keyCode);
}


// Address: 0x1c010f0 | Name: _ZN3RBX16UserInputService12isCapsLockedEv
bool __fastcall RBX::UserInputService::isCapsLocked(RBX::UserInputService *this)
{
  return RBX::KeyboardService::isCapsLockedInMainWindow(*((RBX::KeyboardService **)this + 66));
}


// Address: 0x1c01100 | Name: _ZN3RBX16UserInputService12isCapsLockedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::UserInputService::isCapsLocked(RBX::UserInputService *this, const std::string *windowId)
{
  return RBX::KeyboardService::isCapsLocked(*((RBX::KeyboardService **)this + 66), windowId);
}


// Address: 0x1c01110 | Name: _ZN3RBX16UserInputService13resetKeyStateEv
void __fastcall RBX::UserInputService::resetKeyState(RBX::UserInputService *this)
{
  RBX::KeyboardService::resetKeyStateInMainWindow(*((RBX::KeyboardService **)this + 66));
}


// Address: 0x1c01120 | Name: _ZN3RBX16UserInputService13resetKeyStateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::UserInputService::resetKeyState(RBX::UserInputService *this, const std::string *windowId)
{
  RBX::KeyboardService::resetKeyState(*((RBX::KeyboardService **)this + 66), windowId);
}


// Address: 0x1c01130 | Name: _ZN3RBX16UserInputService32getKeyboardGuiSelectionDirectionERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector2 __fastcall RBX::UserInputService::getKeyboardGuiSelectionDirection(
        RBX::UserInputService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  return RBX::KeyboardService::getKeyboardGuiSelectionDirection(*((RBX::KeyboardService **)this + 66), inputObject);
}


// Address: 0x1c01140 | Name: _ZN3RBX16UserInputService24setSoftwareCursorVisibleEb
void __fastcall RBX::UserInputService::setSoftwareCursorVisible(RBX::UserInputService *this, bool useCursor)
{
  *((_BYTE *)this + 1041) = useCursor;
}


// Address: 0x1c01150 | Name: _ZN3RBX16UserInputService19setConnectedGamepadENS_11InputObject13UserInputTypeEb
void __fastcall RBX::UserInputService::setConnectedGamepad(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType,
        bool isConnected)
{
  __int64 *v3; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[5]; // [rsp+0h] [rbp-14h] BYREF

  k[0] = gamepadType;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 992),
    k)->second = isConnected;
  if ( !*((_QWORD *)this + 126) || (v3 = *(__int64 **)(*((_QWORD *)this + 129) + 8LL * *((_QWORD *)this + 125))) == 0 )
  {
LABEL_8:
    if ( !*((_BYTE *)this + 690) )
      return;
    *((_BYTE *)this + 690) = 0;
    goto LABEL_10;
  }
  while ( !*((_BYTE *)v3 + 20) )
  {
    v3 = (__int64 *)*v3;
    if ( !v3 )
      goto LABEL_8;
  }
  if ( *((_BYTE *)this + 690) != 1 )
  {
    *((_BYTE *)this + 690) = 1;
LABEL_10:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8C2C8);
  }
}


// Address: 0x1c011f0 | Name: _ZN3RBX16UserInputService24safeFireGamepadConnectedENS_11InputObject13UserInputTypeE
void __fastcall RBX::UserInputService::safeFireGamepadConnected(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType)
{
  RBX::DataModel *v2; // rax
  RBX::DataModel *v3; // rbx
  boost::weak_ptr<RBX::DataModel> v4; // rdx
  RBX::InputObject::UserInputType v5; // r9d
  boost::shared_ptr<RBX::TaskScheduler::Job> v6; // rdi
  void (__fastcall *v7)(boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v9; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > > v10; // [rsp+0h] [rbp-68h] BYREF
  boost::weak_ptr<RBX::DataModel> a1; // [rsp+20h] [rbp-48h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > > v12; // [rsp+30h] [rbp-38h] BYREF

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v2 )
  {
    v3 = v2;
    RBX::weak_from<RBX::DataModel>(&a1, v2);
    v4.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
    v4.px = &a1;
    boost::bind<void,boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType,boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType>(
      &v12,
      RBX::fireGamepadConnectionEvents,
      v4,
      gamepadType,
      v5);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType>>>>(
      (boost::function<void (RBX::DataModel *)>_0 *)&v10,
      v10,
      (boost::enable_if_c<true,int>::type)&v12);
    v6.pn.pi_ = (boost::detail::sp_counted_base *)&v10;
    v6.px = v3;
    RBX::DataModel::submitTask(v6, 1u);
    if ( v10.f_ )
    {
      if ( ((__int64)v10.f_ & 1) == 0 )
      {
        v7 = *(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, __int64))((unsigned __int64)v10.f_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v7 )
          v7(&v10.l_, &v10.l_, 2);
      }
      v10.f_ = 0;
    }
    pi = v12.l_.a1_.t_.pn.pi_;
    if ( v12.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v12.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v9 = a1.pn.pi_;
    if ( a1.pn.pi_ )
    {
      if ( !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
}


// Address: 0x1c01360 | Name: _ZN3RBXL27fireGamepadConnectionEventsEN5boost8weak_ptrINS_9DataModelEEEbNS_11InputObject13UserInputTypeE
void __fastcall RBX::fireGamepadConnectionEvents(
        boost::weak_ptr<RBX::DataModel> weakDM,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type isConnected,
        RBX::InputObject::UserInputType gamepadType)
{
  __int64 v3; // rax
  volatile signed __int32 *v4; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  __int64 *v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[9]; // [rsp+0h] [rbp-24h] BYREF

  k[0] = SHIDWORD(v3);
  v4 = (volatile signed __int32 *)*((_QWORD *)weakDM.px + 1);
  if ( v4 )
  {
    v6 = *((_DWORD *)v4 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = *(_QWORD *)weakDM.px;
        if ( v8 )
        {
          px = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)(v8 + 136))->px;
          if ( px )
          {
            k[0] = isConnected;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)&px[7].onDemandPtr,
              k)->second = (bool)weakDM.pn.pi_;
            if ( px[7].propertyChangedSignal.head.px
              && (v10 = (__int64 *)*((_QWORD *)&px[8].weak_this_.px->RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource
                                   + (__int64)px[7].ancestryChangedSignal.head.px)) != 0 )
            {
              while ( !*((_BYTE *)v10 + 20) )
              {
                v10 = (__int64 *)*v10;
                if ( !v10 )
                  goto LABEL_14;
              }
              if ( BYTE2(px[5].guid.scope.peerId.peerId) != 1 )
              {
                BYTE2(px[5].guid.scope.peerId.peerId) = 1;
                RBX::Instance::raisePropertyChanged(px, &stru_2A8C2C8);
              }
            }
            else
            {
LABEL_14:
              if ( BYTE2(px[5].guid.scope.peerId.peerId) )
              {
                BYTE2(px[5].guid.scope.peerId.peerId) = 0;
                RBX::Instance::raisePropertyChanged(px, &stru_2A8C2C8);
              }
            }
            if ( LOBYTE(weakDM.pn.pi_) )
              rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(
                (rbx::signal<void (RBX::InputObject::UserInputType)> *)&px[3].weak_this_.pn,
                isConnected);
            else
              rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(
                (rbx::signal<void (RBX::InputObject::UserInputType)> *)&px[3].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                isConnected);
          }
        }
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        return;
      }
    }
  }
}


// Address: 0x1c014e0 | Name: _ZN3RBX16UserInputService27safeFireGamepadDisconnectedENS_11InputObject13UserInputTypeE
void __fastcall RBX::UserInputService::safeFireGamepadDisconnected(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType)
{
  RBX::DataModel *v2; // rax
  RBX::DataModel *v3; // rbx
  RBX::InputObject::UserInputType v4; // r9d
  boost::shared_ptr<RBX::TaskScheduler::Job> v5; // rdi
  void (__fastcall *v6)(boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v8; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > > v9; // [rsp+0h] [rbp-68h] BYREF
  boost::weak_ptr<RBX::DataModel> a1; // [rsp+20h] [rbp-48h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > > v11; // [rsp+30h] [rbp-38h] BYREF

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v2 )
  {
    v3 = v2;
    RBX::weak_from<RBX::DataModel>(&a1, v2);
    boost::bind<void,boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType,boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType>(
      &v11,
      (void (*)(boost::weak_ptr<RBX::DataModel>, bool, RBX::InputObject::UserInputType))RBX::fireGamepadConnectionEvents,
      (boost::weak_ptr<RBX::DataModel>)(unsigned __int64)&a1,
      gamepadType,
      v4);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,bool,RBX::InputObject::UserInputType),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType>>>>(
      (boost::function<void (RBX::DataModel *)>_0 *)&v9,
      v9,
      (boost::enable_if_c<true,int>::type)&v11);
    v5.pn.pi_ = (boost::detail::sp_counted_base *)&v9;
    v5.px = v3;
    RBX::DataModel::submitTask(v5, 1u);
    if ( v9.f_ )
    {
      if ( ((__int64)v9.f_ & 1) == 0 )
      {
        v6 = *(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<bool>,boost::_bi::value<RBX::InputObject::UserInputType> > *, __int64))((unsigned __int64)v9.f_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v6 )
          v6(&v9.l_, &v9.l_, 2);
      }
      v9.f_ = 0;
    }
    pi = v11.l_.a1_.t_.pn.pi_;
    if ( v11.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v11.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v8 = a1.pn.pi_;
    if ( a1.pn.pi_ )
    {
      if ( !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
}


// Address: 0x1c01650 | Name: _ZN3RBX16UserInputService27setSupportedGamepadKeyCodesENS_11InputObject13UserInputTypeEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEEEE
void __fastcall RBX::UserInputService::setSupportedGamepadKeyCodes(
        RBX::UserInputService *this,
        RBX::InputObject::UserInputType gamepadType,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > newSupportedGamepadKeyCodes)
{
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **px; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v4; // rax
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v5; // rdx
  boost::detail::sp_counted_base *v6; // rcx
  volatile signed __int32 *pi; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[3]; // [rsp+Ch] [rbp-Ch] BYREF

  px = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)newSupportedGamepadKeyCodes.px;
  k[0] = gamepadType;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>>,RBX::InputObject::UserInputType,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > >,RBX::InputObject::UserInputType,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 944),
         k);
  v5 = *px;
  v6 = (boost::detail::sp_counted_base *)px[1];
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  v4->second.px = v5;
  pi = (volatile signed __int32 *)v4->second.pn.pi_;
  v4->second.pn.pi_ = v6;
  if ( pi && !_InterlockedSub(pi + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
}


// Address: 0x1c016c0 | Name: _ZN3RBX16UserInputService21raiseVREnabledChangedEv
void __fastcall RBX::UserInputService::raiseVREnabledChanged(RBX::UserInputService *this)
{
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8D410);
}


// Address: 0x1c016d0 | Name: _ZN3RBX16UserInputService27sendScreenInputKeyboardSizeEbRKNS_15KeyboardService23ScreenInputKeyboardSizeEd
void __fastcall RBX::UserInputService::sendScreenInputKeyboardSize(
        RBX::KeyboardService **this,
        bool keyboardVisible,
        const RBX::KeyboardService::ScreenInputKeyboardSize *_keyboardSize,
        double keyboardAnimationDuration)
{
  RBX::KeyboardService::sendScreenInputKeyboardSize(
    *(this + 66),
    keyboardVisible,
    _keyboardSize,
    keyboardAnimationDuration);
}


// Address: 0x1c016e0 | Name: _ZN3RBX16UserInputService26hasAnyClickDetectorsInGameEv
bool __fastcall RBX::UserInputService::hasAnyClickDetectorsInGame(RBX::UserInputService *this)
{
  return *((_DWORD *)this + 261) > 0;
}


// Address: 0x1c016f0 | Name: _ZN3RBX16UserInputService27incrementClickDetectorCountEi
void __fastcall RBX::UserInputService::incrementClickDetectorCount(RBX::UserInputService *this, int val)
{
  int v2; // esi

  v2 = *((_DWORD *)this + 261) + val;
  if ( v2 < 0 )
    v2 = 0;
  *((_DWORD *)this + 261) = v2;
}


// Address: 0x1c01710 | Name: _Z22Class_getDescriptorPtrPN3RBX16UserInputServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UserInputService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8D918;
  if ( !qword_2A8D918 )
  {
    if ( !(_BYTE)byte_2A8DC60 )
    {
      if ( __cxa_guard_acquire(&byte_2A8DC60) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8D920,
          v2,
          "UserInputService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8DC58._vptr$ICreator = (int (**)(void))&off_29653B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8D928, &stru_2A8DC58);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UserInputService,true>::~ClassRegistrar,
          &unk_2A8D920,
          &dso_handle);
        __cxa_guard_release(&byte_2A8DC60);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8D920;
    qword_2A8D918 = (RBX::Reflection::ClassDescriptor *)&unk_2A8D920;
  }
  return result;
}


// Address: 0x1c01870 | Name: _Z16Class_getNamePtrPN3RBX16UserInputServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UserInputService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8DC68;
  if ( !qword_2A8DC68 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8DC68 = result;
  }
  return result;
}


// Address: 0x1c018a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GuiSwipeDirectionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiSwipeDirection>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton();
}


// Address: 0x1c018b0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GuiSwipeDirectionEE9singletonEv();
}


// Address: 0x1c13280 | Name: _GLOBAL__sub_I_UserInputService.cpp
void __cdecl GLOBAL__sub_I_UserInputService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rbx
  char *v9; // rbp
  const RBX::Reflection::Type *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Reflection::ClassDescriptor *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // rax
  __int64 v23; // r9
  __int64 v24; // r9
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::Reflection::ClassDescriptor *v27; // rax
  RBX::Reflection::ClassDescriptor *v28; // rax
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::Reflection::ClassDescriptor *v30; // rax
  RBX::Reflection::ClassDescriptor *v31; // rax
  RBX::Reflection::ClassDescriptor *v32; // rbx
  char *v33; // rbp
  const RBX::Reflection::Type *v34; // rax
  RBX::Reflection::ClassDescriptor *v35; // rax
  RBX::Reflection::ClassDescriptor *v36; // rax
  RBX::Reflection::ClassDescriptor *v37; // rbx
  char *v38; // rbp
  const RBX::Reflection::Type *v39; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributese; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributesf; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributesg; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributesh; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributesi; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributesj; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributesp; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributest; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesu; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesv; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesw; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesx; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesy; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesz; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesba; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbb; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbc; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes security; // [rsp+10h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes si128; // [rsp+30h] [rbp-88h] BYREF
  __int64 v72; // [rsp+40h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-68h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v74; // [rsp+70h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v75; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v76; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v77; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v78; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v79; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v80; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v81; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v82; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v83; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v84; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v85; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v86; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v87; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v88; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v89; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v90; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v91; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v92; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v93; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v94; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v95; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v96; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v97; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v98; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v99; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v100; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v101; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v102; // 0:r8.1,8:r9.8

  qword_2A8BFE0 = (__int64)boost::system::generic_category();
  qword_2A8BFE8 = (__int64)boost::system::generic_category();
  qword_2A8BFF0 = (__int64)boost::system::system_category();
  stru_2A8BFF8.value = 0;
  stru_2A8BFF8.name = "FixOutOfBoundsMouseLocation";
  dword_2A8C008 = FLog::RegisterFlag("FixOutOfBoundsMouseLocation", &stru_2A8BFF8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A8C010.value = 0;
  stru_2A8C010.name = "LuaAppSizesWithValidDefaults";
  dword_2A8C020 = FLog::RegisterFlag("LuaAppSizesWithValidDefaults", &stru_2A8C010, FastVarType::FASTVARTYPE_STATIC);
  stru_2A8C028.value = 0;
  stru_2A8C028.name = "AdvancedMouseSensitivityEnabled";
  dword_2A8C038 = FLog::RegisterFlag("AdvancedMouseSensitivityEnabled", &stru_2A8C028, FastVarType::FASTVARTYPE_STATIC);
  stru_2A8C040.value = 0;
  stru_2A8C040.name = "TextBoxOverrideManualFocusRelease";
  dword_2A8C050 = FLog::RegisterFlag(
                    "TextBoxOverrideManualFocusRelease",
                    &stru_2A8C040,
                    FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::UserInputService *)"TextBoxOverrideManualFocusRelease");
  v75.isDeprecated = 0;
  v75.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C058,
    DescriptorPtr,
    "GetPlatform",
    RBX::Security::Permissions::RobloxScript,
    v75);
  qword_2A8C058[0] = &off_29653E8;
  xmmword_2A8C0C0 = (unsigned __int64)RBX::UserInputService::getPlatformLua;
  qword_2A8C098 = (__int64)RBX::Reflection::Type::getSingleton<RBX::PlatformEnum>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8C058, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v76.isDeprecated = 0;
  v76.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C0D0,
    v1,
    "GetDeviceType",
    RBX::Security::Permissions::RobloxScript,
    v76);
  qword_2A8C0D0[0] = &off_2965498;
  xmmword_2A8C138 = (unsigned __int64)RBX::UserInputService::getDeviceType;
  qword_2A8C110 = (__int64)RBX::Reflection::Type::getSingleton<RBX::DeviceTypeEnum>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8C0D0, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v77.isDeprecated = 0;
  v77.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C148,
    v2,
    "GetLastInputType",
    RBX::Security::Permissions::None,
    v77);
  qword_2A8C148[0] = &off_2965548;
  xmmword_2A8C1B0 = (unsigned __int64)RBX::UserInputService::getLastInputType;
  qword_2A8C188 = (__int64)RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8C148, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(RBX::InputObject::UserInputType),rbx::signal<void ()(RBX::InputObject::UserInputType)>,rbx::signal<void ()(RBX::InputObject::UserInputType)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (RBX::InputObject::UserInputType),rbx::signal<void (RBX::InputObject::UserInputType)>,rbx::signal<void (RBX::InputObject::UserInputType)> RBX::UserInputService::*> *)&unk_28662E8,
    (rbx::signal<void (RBX::InputObject::UserInputType)> *)&inputbuff.encodingTable[26],
    "LastInputTypeChanged",
    "lastInputType",
    RBX::Security::Permissions::None,
    v3,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28662E8, &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributes.flags = v72;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8C1C0,
    "TouchEnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getTouchEnabled,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8C1C0,
    &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributesa.flags = v72;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8C218,
    "KeyboardEnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getKeyboardEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8C218,
    &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributesb.flags = v72;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8C270,
    "MouseEnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getMouseEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8C270,
    &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributesc.flags = v72;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8C2C8,
    "GamepadEnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getGamepadEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8C2C8,
    &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(G3D::Vector2),rbx::signal<void ()(G3D::Vector2)>,rbx::signal<void ()(G3D::Vector2)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (G3D::Vector2),rbx::signal<void (G3D::Vector2)>,rbx::signal<void (G3D::Vector2)> RBX::UserInputService::*> *)&unk_2866350,
    (rbx::signal<void (G3D::Vector2)> *)&inputbuff.encodingTable[26].bitLength,
    "StatusBarTapped",
    "position",
    RBX::Security::Permissions::RobloxScript,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866350, &dso_handle);
  v78.isDeprecated = 0;
  v78.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::UserInputService::*> *)&unk_28663B8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[24].bitLength,
    "JumpRequest",
    RBX::Security::Permissions::None,
    v78);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28663B8, &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 19;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&si128.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setModalEnabled;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,void (RBX::UserInputService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8C320,
    "ModalEnabled",
    "Behavior",
    RBX::UserInputService::getModalEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    v72);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8C320,
    &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,bool),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,bool)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,bool),rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,bool)>,rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,bool)> RBX::UserInputService::*> *)&unk_2866420,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,bool)> *)&inputbuff.encodingTable[7],
    "TouchTap",
    "touchPositions",
    "gameProcessedEvent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866420, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool),rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)>,rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*> *)&unk_2866488,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)> *)&inputbuff.encodingTable[7].bitLength,
    "TouchPinch",
    "touchPositions",
    "scale",
    "velocity",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    "gameProcessedEvent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866488, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(RBX::GuiSwipeDirection,int,bool),rbx::signal<void ()(RBX::GuiSwipeDirection,int,bool)>,rbx::signal<void ()(RBX::GuiSwipeDirection,int,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (RBX::GuiSwipeDirection,int,bool),rbx::signal<void (RBX::GuiSwipeDirection,int,bool)>,rbx::signal<void (RBX::GuiSwipeDirection,int,bool)> RBX::UserInputService::*> *)&unk_28664F0,
    (rbx::signal<void (RBX::GuiSwipeDirection,int,bool)> *)&inputbuff.encodingTable[8],
    "TouchSwipe",
    "swipeDirection",
    "numberOfTouches",
    "gameProcessedEvent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28664F0, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState,bool),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState,bool)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState,bool),rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState,bool)>,rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*> *)&unk_2866558,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::InputObject::UserInputState,bool)> *)&inputbuff.encodingTable[8].bitLength,
    "TouchLongPress",
    "touchPositions",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    "gameProcessedEvent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866558, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,float,float,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool),rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)>,rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*> *)&unk_28665C0,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,float,float,RBX::InputObject::UserInputState,bool)> *)&inputbuff.encodingTable[9],
    "TouchRotate",
    "touchPositions",
    "rotation",
    "velocity",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    "gameProcessedEvent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28665C0, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool),rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool)>,rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool)> RBX::UserInputService::*> *)&unk_2866628,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,G3D::Vector2,G3D::Vector2,RBX::InputObject::UserInputState,bool)> *)&inputbuff.encodingTable[9].bitLength,
    "TouchPan",
    "touchPositions",
    "totalTranslation",
    "velocity",
    (RBX::map_parameter_pack<const char *,RBX::InputObject::UserInputState>)&stru_4213CC,
    "gameProcessedEvent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866628, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(G3D::Vector2,bool),rbx::signal<void ()(G3D::Vector2,bool)>,rbx::signal<void ()(G3D::Vector2,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (G3D::Vector2,bool),rbx::signal<void (G3D::Vector2,bool)>,rbx::signal<void (G3D::Vector2,bool)> RBX::UserInputService::*> *)&unk_2866690,
    (rbx::signal<void (G3D::Vector2,bool)> *)&inputbuff.encodingTable[10],
    "TouchTapInWorld",
    "position",
    "processedByUI",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866690, &dso_handle);
  si128.isDeprecated = 0;
  attributese.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&attributese.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8C378,
    RBX::UserInputService::getTouchBeganEvent,
    0,
    "TouchStarted",
    "touch",
    "gameProcessedEvent",
    attributese,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8C378, &dso_handle);
  si128.isDeprecated = 0;
  attributesf.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&attributesf.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8C3E8,
    RBX::UserInputService::getTouchChangedEvent,
    0,
    "TouchMoved",
    "touch",
    "gameProcessedEvent",
    attributesf,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8C3E8, &dso_handle);
  si128.isDeprecated = 0;
  attributesg.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&attributesg.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8C458,
    RBX::UserInputService::getTouchEndedEvent,
    0,
    "TouchEnded",
    "touch",
    "gameProcessedEvent",
    attributesg,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8C458, &dso_handle);
  si128.isDeprecated = 0;
  attributesh.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&attributesh.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8C4C8,
    RBX::UserInputService::getInputBeganEvent,
    0,
    "InputBegan",
    "input",
    "gameProcessedEvent",
    attributesh,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8C4C8, &dso_handle);
  si128.isDeprecated = 0;
  attributesi.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&attributesi.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8C538,
    RBX::UserInputService::getInputChangedEvent,
    0,
    "InputChanged",
    "input",
    "gameProcessedEvent",
    attributesi,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8C538, &dso_handle);
  si128.isDeprecated = 0;
  attributesj.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&attributesj.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>,bool),rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8C5A8,
    RBX::UserInputService::getInputEndedEvent,
    0,
    "InputEnded",
    "input",
    "gameProcessedEvent",
    attributesj,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8C5A8, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::UserInputService::*> *)&unk_28666F8,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[19],
    "TextBoxFocused",
    "textboxFocused",
    RBX::Security::Permissions::None,
    v5,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28666F8, &dso_handle);
  si128.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::UserInputService::*> *)&unk_2866760,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[19].bitLength,
    "TextBoxFocusReleased",
    "textboxReleased",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866760, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v79.isDeprecated = 0;
  v79.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C618,
    v7,
    "GetFocusedTextBox",
    RBX::Security::Permissions::None,
    v79);
  qword_2A8C618[0] = &off_2965D48;
  xmmword_2A8C680 = (unsigned __int64)RBX::UserInputService::getFocusedMainWindowTextBox;
  qword_2A8C658 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8C618, &dso_handle);
  v80.isDeprecated = 0;
  v80.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::UserInputService::*> *)&unk_28667C8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[23].bitLength,
    "WindowFocused",
    RBX::Security::Permissions::None,
    v80);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28667C8, &dso_handle);
  v81.isDeprecated = 0;
  v81.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::UserInputService::*> *)&unk_2866830,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[24],
    "WindowFocusReleased",
    RBX::Security::Permissions::None,
    v81);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866830, &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 16;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&si128.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setGazeSelectionEnabled;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,void (RBX::UserInputService::*)(bool)>(
    &stru_2A8C690,
    "GazeSelectionEnabled",
    &stru_458781.gap0,
    RBX::UserInputService::getGazeSelectionEnabled,
    0,
    RBX::Security::Permissions::RobloxScript,
    attributesk,
    0,
    v72);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8C690,
    &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&si128.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setMouseIconEnabled;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,void (RBX::UserInputService::*)(bool)>(
    &stru_2A8C6E8,
    "MouseIconEnabled",
    &stru_458781.gap0,
    RBX::UserInputService::getMouseIconEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    v72);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8C6E8,
    &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 19;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&si128.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setOverrideMouseIconBehavior;
  RBX::Reflection::EnumPropDescriptor<RBX::UserInputService,RBX::MouseService::OverrideMouseIconBehavior>::EnumPropDescriptor<RBX::MouseService::OverrideMouseIconBehavior (RBX::UserInputService::*)(void)const,void (RBX::UserInputService::*)(RBX::MouseService::OverrideMouseIconBehavior)>(
    &stru_2A8C740,
    "OverrideMouseIconBehavior",
    &stru_458781.gap0,
    RBX::UserInputService::getOverrideMouseIconBehavior,
    0,
    RBX::Security::Permissions::RobloxScript,
    attributesm,
    0,
    v72);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UserInputService,RBX::MouseService::OverrideMouseIconBehavior>::~EnumPropDescriptor,
    &stru_2A8C740,
    &dso_handle);
  si128.isDeprecated = 0;
  LODWORD(v72) = 31;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setMouseType;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&si128.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setMouseType;
  RBX::Reflection::EnumPropDescriptor<RBX::UserInputService,RBX::MouseService::MouseType>::EnumPropDescriptor<RBX::MouseService::MouseType (RBX::UserInputService::*)(void)const,void (RBX::UserInputService::*)(RBX::MouseService::MouseType)>(
    &stru_2A8C7A8,
    "MouseBehavior",
    &stru_458781.gap0,
    RBX::UserInputService::getMouseType,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    v72);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UserInputService,RBX::MouseService::MouseType>::~EnumPropDescriptor,
    &stru_2A8C7A8,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::EnumPropDescriptor<RBX::UserInputService,RBX::MouseService::MouseType>::~EnumPropDescriptor);
  v9 = (char *)operator new(0x28u);
  *(_QWORD *)v9 = &off_2965FF8;
  *(_OWORD *)(v9 + 8) = (unsigned __int64)RBX::UserInputService::getMouseDeltaSensitivity;
  *(_OWORD *)(v9 + 24) = (unsigned __int64)RBX::UserInputService::setMouseDeltaSensitivity;
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  v10 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributeso.flags = v72;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&si128);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8C810,
    v8,
    v10,
    "MouseDeltaSensitivity",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributeso,
    RBX::Security::Permissions::None,
    0);
  stru_2A8C810._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A8C860 = (__int64)v9;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v9 + 24LL))(v9) )
    *((_BYTE *)&stru_2A8C810.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A8C810._vptr$Descriptor + 3))(&stru_2A8C810) )
    *((_BYTE *)&stru_2A8C810.security + 4) &= 0xF3u;
  stru_2A8C810._vptr$Descriptor = (int (**)(void))&off_2965F38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A8C810,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v82.isDeprecated = 0;
  v82.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C868,
    v11,
    "IsMouseButtonPressed",
    RBX::Security::Permissions::None,
    v82);
  qword_2A8C868[0] = &off_29650B8;
  qword_2A8C8D0 = (__int64)RBX::UserInputService::isMouseButtonPressed;
  xmmword_2A8C8D8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool (RBX::InputObject::UserInputType),1> *)qword_2A8C868,
    "mouseButton");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc,
    qword_2A8C868,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc);
  v83.isDeprecated = 0;
  v83.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C8E8,
    v12,
    "GetMouseLocation",
    RBX::Security::Permissions::None,
    v83);
  qword_2A8C8E8[0] = &off_2966058;
  xmmword_2A8C950 = (unsigned __int64)RBX::UserInputService::getMouseLocation;
  qword_2A8C928 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8C8E8, &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v84.isDeprecated = 0;
  v84.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C960,
    v13,
    "GetMouseDelta",
    RBX::Security::Permissions::None,
    v84);
  qword_2A8C960[0] = &off_2966058;
  xmmword_2A8C9C8 = (unsigned __int64)RBX::UserInputService::getMouseDelta;
  qword_2A8C9A0 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8C960, &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v85.isDeprecated = 0;
  v85.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8C9D8,
    v14,
    "GetMouseButtonsPressed",
    RBX::Security::Permissions::None,
    v85);
  qword_2A8C9D8[0] = &off_29660A8;
  xmmword_2A8CA40 = (unsigned __int64)RBX::UserInputService::getPressedMouseButtons;
  qword_2A8CA18 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8C9D8, &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(float,G3D::Vector2,float,bool),rbx::signal<void ()(float,G3D::Vector2,float,bool)>,rbx::signal<void ()(float,G3D::Vector2,float,bool)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (float,G3D::Vector2,float,bool),rbx::signal<void (float,G3D::Vector2,float,bool)>,rbx::signal<void (float,G3D::Vector2,float,bool)> RBX::UserInputService::*> *)&unk_2866898,
    (rbx::signal<void (float,G3D::Vector2,float,bool)> *)&inputbuff.encodingTable[30],
    "PointerAction",
    "wheel",
    "pan",
    "pinch",
    "gameProcessedEvent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866898, &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v86.isDeprecated = 0;
  v86.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CA50,
    v15,
    "GetKeysPressed",
    RBX::Security::Permissions::None,
    v86);
  qword_2A8CA50[0] = &off_29660A8;
  xmmword_2A8CAB8 = (unsigned __int64)RBX::UserInputService::getMainWindowKeyboardState;
  qword_2A8CA90 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8CA50, &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v87.isDeprecated = 0;
  v87.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CAC8,
    v16,
    "IsKeyDown",
    RBX::Security::Permissions::None,
    v87);
  qword_2A8CAC8[0] = &off_2965128;
  qword_2A8CB30 = (__int64)RBX::UserInputService::isKeyDown;
  xmmword_2A8CB38 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::KeyCode),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool (RBX::KeyCode),1> *)qword_2A8CAC8,
    "keyCode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::KeyCode),1>::~BoundFuncDesc,
    qword_2A8CAC8,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::KeyCode),1>::~BoundFuncDesc);
  v88.isDeprecated = 0;
  v88.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CB48,
    v17,
    "GetStringForKeyCode",
    RBX::Security::Permissions::None,
    v88);
  qword_2A8CB48[0] = &off_2965178;
  qword_2A8CBB0 = (__int64)RBX::UserInputService::getStringForKeyCode;
  xmmword_2A8CBB8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,std::string ()(RBX::KeyCode),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,std::string (RBX::KeyCode),1> *)qword_2A8CB48,
    "keyCode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,std::string ()(RBX::KeyCode),1>::~BoundFuncDesc,
    qword_2A8CB48,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8CBC8,
    RBX::UserInputService::getOrCreateScriptAccelerometerEventSignal,
    0,
    "DeviceAccelerationChanged",
    (RBX::Security::Permissions)"acceleration",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8CBC8, &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8CC38,
    RBX::UserInputService::getOrCreateScriptGravityEventSignal,
    0,
    "DeviceGravityChanged",
    (RBX::Security::Permissions)"gravity",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8CC38, &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  attributesp.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&attributesp.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)>* (RBX::UserInputService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame),rbx::signal<void (boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame)> *(RBX::UserInputService::*)(bool)> *)&unk_2A8CCA8,
    RBX::UserInputService::getOrCreateScriptGyroEventSignal,
    0,
    "DeviceRotationChanged",
    "rotation",
    "cframe",
    attributesp,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A8CCA8, &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v89.isDeprecated = 0;
  v89.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CD18,
    v18,
    "GetDeviceAcceleration",
    RBX::Security::Permissions::None,
    v89);
  qword_2A8CD18[0] = &off_2965D48;
  xmmword_2A8CD80 = (unsigned __int64)RBX::UserInputService::getAcceleration;
  qword_2A8CD58 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8CD18, &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v90.isDeprecated = 0;
  v90.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CD90,
    v19,
    "GetDeviceGravity",
    RBX::Security::Permissions::None,
    v90);
  qword_2A8CD90[0] = &off_2965D48;
  xmmword_2A8CDF8 = (unsigned __int64)RBX::UserInputService::getGravity;
  qword_2A8CDD0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8CD90, &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v91.isDeprecated = 0;
  v91.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CE08,
    v20,
    "GetDeviceRotation",
    RBX::Security::Permissions::None,
    v91);
  qword_2A8CE08[0] = &off_29662A8;
  xmmword_2A8CE70 = (unsigned __int64)RBX::UserInputService::getRotation;
  qword_2A8CE48 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8CE08, &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributesq.flags = v72;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8CE80,
    "AccelerometerEnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getAccelerometerEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8CE80,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributesr.flags = v72;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8CED8,
    "GyroscopeEnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getGyroscopeEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8CED8,
    &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v92.isDeprecated = 0;
  v92.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CF30,
    v21,
    "GetConnectedGamepads",
    RBX::Security::Permissions::None,
    v92);
  qword_2A8CF30[0] = &off_29660A8;
  xmmword_2A8CF98 = (unsigned __int64)RBX::UserInputService::getConnectedGamepads;
  qword_2A8CF70 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8CF30, &dso_handle);
  v22 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v93.isDeprecated = 0;
  v93.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8CFA8,
    v22,
    "GetGamepadConnected",
    RBX::Security::Permissions::None,
    v93);
  qword_2A8CFA8[0] = &off_29650B8;
  qword_2A8D010 = (__int64)RBX::UserInputService::getGamepadConnected;
  xmmword_2A8D018 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool (RBX::InputObject::UserInputType),1> *)qword_2A8CFA8,
    "gamepadNum");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc,
    qword_2A8CFA8,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(RBX::InputObject::UserInputType),rbx::signal<void ()(RBX::InputObject::UserInputType)>,rbx::signal<void ()(RBX::InputObject::UserInputType)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (RBX::InputObject::UserInputType),rbx::signal<void (RBX::InputObject::UserInputType)>,rbx::signal<void (RBX::InputObject::UserInputType)> RBX::UserInputService::*> *)&unk_2866900,
    (rbx::signal<void (RBX::InputObject::UserInputType)> *)&inputbuff.encodingTable[22],
    "GamepadDisconnected",
    "gamepadNum",
    RBX::Security::Permissions::None,
    v23,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866900, &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(RBX::InputObject::UserInputType),rbx::signal<void ()(RBX::InputObject::UserInputType)>,rbx::signal<void ()(RBX::InputObject::UserInputType)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (RBX::InputObject::UserInputType),rbx::signal<void (RBX::InputObject::UserInputType)>,rbx::signal<void (RBX::InputObject::UserInputType)> RBX::UserInputService::*> *)&unk_2866968,
    (rbx::signal<void (RBX::InputObject::UserInputType)> *)&inputbuff.encodingTable[22].bitLength,
    "GamepadConnected",
    "gamepadNum",
    RBX::Security::Permissions::None,
    v24,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&si128));
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866968, &dso_handle);
  v25 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v94.isDeprecated = 0;
  v94.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D028,
    v25,
    "IsGamepadButtonDown",
    RBX::Security::Permissions::None,
    v94);
  qword_2A8D028[0] = &off_29651C8;
  qword_2A8D090 = (__int64)RBX::UserInputService::getIsGamepadButtonDown;
  xmmword_2A8D098 = 0;
  qword_2A8D0A8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool (RBX::InputObject::UserInputType,RBX::KeyCode),2> *)qword_2A8D028,
    "gamepadNum",
    "gamepadKeyCode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::~BoundFuncDesc,
    qword_2A8D028,
    &dso_handle);
  v26 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::~BoundFuncDesc);
  v95.isDeprecated = 0;
  v95.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D0B0,
    v26,
    "GetGamepadState",
    RBX::Security::Permissions::None,
    v95);
  qword_2A8D0B0[0] = &off_2965218;
  qword_2A8D118 = (__int64)RBX::UserInputService::getGamepadState;
  xmmword_2A8D120 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(RBX::InputObject::UserInputType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (RBX::InputObject::UserInputType),1> *)qword_2A8D0B0,
    "gamepadNum");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc,
    qword_2A8D0B0,
    &dso_handle);
  v27 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc);
  v96.isDeprecated = 0;
  v96.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D130,
    v27,
    "GamepadSupports",
    RBX::Security::Permissions::None,
    v96);
  qword_2A8D130[0] = &off_29651C8;
  qword_2A8D198 = (__int64)RBX::UserInputService::gamepadSupports;
  xmmword_2A8D1A0 = 0;
  qword_2A8D1B0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool (RBX::InputObject::UserInputType,RBX::KeyCode),2> *)qword_2A8D130,
    "gamepadNum",
    "gamepadKeyCode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::~BoundFuncDesc,
    qword_2A8D130,
    &dso_handle);
  v28 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType,RBX::KeyCode),2>::~BoundFuncDesc);
  v97.isDeprecated = 0;
  v97.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D1B8,
    v28,
    "GetSupportedGamepadKeyCodes",
    RBX::Security::Permissions::None,
    v97);
  qword_2A8D1B8[0] = &off_2965218;
  qword_2A8D220 = (__int64)RBX::UserInputService::getSupportedGamepadKeyCodes;
  xmmword_2A8D228 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(RBX::InputObject::UserInputType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (RBX::InputObject::UserInputType),1> *)qword_2A8D1B8,
    "gamepadNum");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc,
    qword_2A8D1B8,
    &dso_handle);
  v29 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::BoundFuncDesc<RBX::UserInputService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc);
  v98.isDeprecated = 0;
  v98.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D238,
    v29,
    "GetNavigationGamepads",
    RBX::Security::Permissions::None,
    v98);
  qword_2A8D238[0] = &off_29660A8;
  xmmword_2A8D2A0 = (unsigned __int64)RBX::UserInputService::getNavigationGamepads;
  qword_2A8D278 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8D238, &dso_handle);
  v30 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v99.isDeprecated = 0;
  v99.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D2B0,
    v30,
    "IsNavigationGamepad",
    RBX::Security::Permissions::None,
    v99);
  qword_2A8D2B0[0] = &off_29650B8;
  qword_2A8D318 = (__int64)RBX::UserInputService::isNavigationGamepad;
  xmmword_2A8D320 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool (RBX::InputObject::UserInputType),1> *)qword_2A8D2B0,
    "gamepadEnum");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc,
    qword_2A8D2B0,
    &dso_handle);
  v31 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::BoundFuncDesc<RBX::UserInputService,bool ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc);
  v100.isDeprecated = 0;
  v100.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D330,
    v31,
    "SetNavigationGamepad",
    RBX::Security::Permissions::None,
    v100);
  qword_2A8D330[0] = &off_2965268;
  qword_2A8D398 = (__int64)RBX::UserInputService::setNavigationGamepad;
  xmmword_2A8D3A0 = 0;
  qword_2A8D3B0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,void ()(RBX::InputObject::UserInputType,bool),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,void (RBX::InputObject::UserInputType,bool),2> *)qword_2A8D330,
    "gamepadEnum",
    "enabled");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,void ()(RBX::InputObject::UserInputType,bool),2>::~BoundFuncDesc,
    qword_2A8D330,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v74,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags = v74;
  v32 = Class_getDescriptorPtr((RBX::UserInputService *)&v74);
  v33 = (char *)operator new(0x18u);
  *(_QWORD *)v33 = &off_29663B8;
  *(_OWORD *)(v33 + 8) = (unsigned __int64)RBX::UserInputService::getUserHeadCFrame;
  v72 = *(_QWORD *)&flags.flags;
  si128 = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&flags);
  v34 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributess.flags = v72;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&si128);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8D3B8,
    v32,
    v34,
    "UserHeadCFrame",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributess,
    RBX::Security::Permissions::None,
    0);
  stru_2A8D3B8._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  qword_2A8D408 = (__int64)v33;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v33 + 24LL))(v33) )
    *((_BYTE *)&stru_2A8D3B8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A8D3B8._vptr$Descriptor + 3))(&stru_2A8D3B8) )
    *((_BYTE *)&stru_2A8D3B8.security + 4) &= 0xF3u;
  stru_2A8D3B8._vptr$Descriptor = (int (**)(void))&off_29662F8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A8D3B8,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 31;
  *(_QWORD *)&attributest.flags = v72;
  attributest.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8D410,
    "VREnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getVREnabled,
    0,
    RBX::Security::Permissions::None,
    attributest,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8D410,
    &dso_handle);
  v35 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v101.isDeprecated = 0;
  v101.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D468,
    v35,
    "RecenterUserHeadCFrame",
    RBX::Security::Permissions::None,
    v101);
  qword_2A8D468[0] = &off_2966418;
  xmmword_2A8D4D0 = (unsigned __int64)RBX::UserInputService::recenterUserHeadCFrame;
  qword_2A8D4A8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A8D468, &dso_handle);
  v36 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v102.isDeprecated = 0;
  v102.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8D4E0,
    v36,
    "GetUserCFrame",
    RBX::Security::Permissions::None,
    v102);
  qword_2A8D4E0[0] = &off_29652B8;
  qword_2A8D548 = (__int64)RBX::UserInputService::getUserCFrameLua;
  xmmword_2A8D550 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,G3D::CoordinateFrame ()(RBX::VRService::UserCFrame),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,G3D::CoordinateFrame (RBX::VRService::UserCFrame),1> *)qword_2A8D4E0,
    "type");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,G3D::CoordinateFrame ()(RBX::VRService::UserCFrame),1>::~BoundFuncDesc,
    qword_2A8D4E0,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UserInputService,void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame),rbx::signal<void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame)>,rbx::signal<void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame)> RBX::UserInputService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UserInputService,void (RBX::VRService::UserCFrame,G3D::CoordinateFrame),rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)>,rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)> RBX::UserInputService::*> *)&unk_28669D0,
    (rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)> *)&inputbuff.encodingTable[27],
    "UserCFrameChanged",
    "type",
    "value",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28669D0, &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  *(_QWORD *)&attributesu.flags = v72;
  attributesu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UserInputService::*)(void)const,long>(
    &stru_2A8D560,
    "OnScreenKeyboardSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getScreenInputKeyboardSize,
    0,
    RBX::Security::Permissions::None,
    attributesu,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A8D560,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  *(_QWORD *)&attributesv.flags = v72;
  attributesv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UserInputService::*)(void)const,long>(
    &stru_2A8D5B8,
    "OnScreenKeyboardPosition",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getScreenInputKeyboardPosition,
    0,
    RBX::Security::Permissions::None,
    attributesv,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A8D5B8,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  *(_QWORD *)&attributesw.flags = v72;
  attributesw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,long>(
    &stru_2A8D610,
    "OnScreenKeyboardVisible",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getScreenInputKeyboardVisible,
    0,
    RBX::Security::Permissions::None,
    attributesw,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8D610,
    &dso_handle);
  v37 = Class_getDescriptorPtr((RBX::UserInputService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v38 = (char *)operator new(0x18u);
  *(_QWORD *)v38 = &off_29666D8;
  *(_OWORD *)(v38 + 8) = (unsigned __int64)RBX::UserInputService::getScreenInputKeyboardAnimationDuration;
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  v39 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&attributesx.flags = v72;
  attributesx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&si128);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8D668,
    v37,
    v39,
    "OnScreenKeyboardAnimationDuration",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributesx,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A8D668._vptr$Descriptor = (int (**)(void))&off_2882C08;
  qword_2A8D6B8 = (__int64)v38;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v38 + 24LL))(v38) )
    *((_BYTE *)&stru_2A8D668.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A8D668._vptr$Descriptor + 3))(&stru_2A8D668) )
    *((_BYTE *)&stru_2A8D668.security + 4) &= 0xF3u;
  stru_2A8D668._vptr$Descriptor = (int (**)(void))&off_2966618;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A8D668,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  *(_QWORD *)&attributesy.flags = v72;
  attributesy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2> *)&stru_2A8D6C0,
    "StatusBarSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getStatusBarSize,
    0,
    RBX::Security::Permissions::None,
    attributesy,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A8D6C0,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  *(_QWORD *)&attributesz.flags = v72;
  attributesz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2> *)&stru_2A8D718,
    "NavBarSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getNavBarSize,
    0,
    RBX::Security::Permissions::None,
    attributesz,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A8D718,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  *(_QWORD *)&attributesba.flags = v72;
  attributesba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2> *)&stru_2A8D770,
    "BottomBarSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getBottomBarSize,
    0,
    RBX::Security::Permissions::None,
    attributesba,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A8D770,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 21;
  *(_QWORD *)&attributesbb.flags = v72;
  attributesbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&si128.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UserInputService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,G3D::Vector2> *)&stru_2A8D7C8,
    "RightBarSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::UserInputService::getRightBarSize,
    0,
    RBX::Security::Permissions::None,
    attributesbb,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A8D7C8,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  security.preferred = *(const RBX::Reflection::Descriptor **)&si128.isDeprecated;
  *(_DWORD *)&security.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::UserInputService,void ()(G3D::Vector2 const&,G3D::Vector2 const&,G3D::Vector2 const&,G3D::Vector2 const&),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::UserInputService,void (const G3D::Vector2 &,const G3D::Vector2 &,const G3D::Vector2 &,const G3D::Vector2 &),4> *)&unk_2A8D820,
    RBX::UserInputService::sendAppUISizes,
    0,
    "SendAppUISizes",
    "statusBarSize",
    "navBarSize",
    "bottomBarSize",
    "rightBarSize",
    security,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UserInputService,void ()(G3D::Vector2 const&,G3D::Vector2 const&,G3D::Vector2 const&,G3D::Vector2 const&),4>::~BoundFuncDesc,
    &unk_2A8D820,
    &dso_handle);
  si128.isDeprecated = 0;
  si128.preferred = 0;
  LODWORD(v72) = 31;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setLegacyInputEventsEnabled;
  *(_QWORD *)&attributesbc.flags = *(_QWORD *)&si128.isDeprecated;
  attributesbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UserInputService::setLegacyInputEventsEnabled;
  RBX::Reflection::PropDescriptor<RBX::UserInputService,bool>::PropDescriptor<bool (RBX::UserInputService::*)(void)const,void (RBX::UserInputService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UserInputService,bool> *)&stru_2A8D8B8,
    "LegacyInputEventsEnabled",
    "Behavior",
    RBX::UserInputService::getLegacyInputEventsEnabled,
    0,
    RBX::Security::Permissions::RobloxScript,
    attributesbc,
    0,
    v72);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8D8B8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A8DC74 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton();
  dword_2A8DC78 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiSwipeDirection>::singleton();
}


