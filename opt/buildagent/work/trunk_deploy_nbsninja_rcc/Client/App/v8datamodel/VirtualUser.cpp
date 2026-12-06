// Address: 0x1c830c0 | Name: _ZN3RBX11VirtualUser12clickButton1EN3G3D7Vector2ENS1_15CoordinateFrameE
void __fastcall RBX::VirtualUser::clickButton1(
        RBX::VirtualUser *this,
        RBX::Vector2 position,
        RBX::CoordinateFrame camera)
{
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON1,
    RBX::InputObject::UserInputState::INPUT_STATE_BEGIN,
    position,
    camera);
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON1,
    RBX::InputObject::UserInputState::INPUT_STATE_END,
    position,
    camera);
}


// Address: 0x1c83130 | Name: _ZN3RBX11VirtualUser11button1DownEN3G3D7Vector2ENS1_15CoordinateFrameE
void __fastcall RBX::VirtualUser::button1Down(
        RBX::VirtualUser *this,
        RBX::Vector2 position,
        RBX::CoordinateFrame camera)
{
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON1,
    RBX::InputObject::UserInputState::INPUT_STATE_BEGIN,
    position,
    camera);
}


// Address: 0x1c83160 | Name: _ZN3RBX11VirtualUser9button1UpEN3G3D7Vector2ENS1_15CoordinateFrameE
void __fastcall RBX::VirtualUser::button1Up(RBX::VirtualUser *this, RBX::Vector2 position, RBX::CoordinateFrame camera)
{
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON1,
    RBX::InputObject::UserInputState::INPUT_STATE_END,
    position,
    camera);
}


// Address: 0x1c831a0 | Name: _ZN3RBX11VirtualUser12clickButton2EN3G3D7Vector2ENS1_15CoordinateFrameE
void __fastcall RBX::VirtualUser::clickButton2(
        RBX::VirtualUser *this,
        RBX::Vector2 position,
        RBX::CoordinateFrame camera)
{
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON2,
    RBX::InputObject::UserInputState::INPUT_STATE_BEGIN,
    position,
    camera);
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON2,
    RBX::InputObject::UserInputState::INPUT_STATE_END,
    position,
    camera);
}


// Address: 0x1c83210 | Name: _ZN3RBX11VirtualUser11button2DownEN3G3D7Vector2ENS1_15CoordinateFrameE
void __fastcall RBX::VirtualUser::button2Down(
        RBX::VirtualUser *this,
        RBX::Vector2 position,
        RBX::CoordinateFrame camera)
{
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON2,
    RBX::InputObject::UserInputState::INPUT_STATE_BEGIN,
    position,
    camera);
}


// Address: 0x1c83250 | Name: _ZN3RBX11VirtualUser9button2UpEN3G3D7Vector2ENS1_15CoordinateFrameE
void __fastcall RBX::VirtualUser::button2Up(RBX::VirtualUser *this, RBX::Vector2 position, RBX::CoordinateFrame camera)
{
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON2,
    RBX::InputObject::UserInputState::INPUT_STATE_END,
    position,
    camera);
}


// Address: 0x1c83290 | Name: _ZN3RBX11VirtualUser9moveMouseEN3G3D7Vector2ENS1_15CoordinateFrameE
void __fastcall RBX::VirtualUser::moveMouse(RBX::VirtualUser *this, RBX::Vector2 position, RBX::CoordinateFrame camera)
{
  RBX::VirtualUser::sendMouseEvent(
    this,
    RBX::InputObject::UserInputType::TYPE_MOUSEMOVEMENT,
    RBX::InputObject::UserInputState::INPUT_STATE_CHANGE,
    position,
    camera);
}


// Address: 0x1c832d0 | Name: _ZN3RBX11VirtualUser14startRecordingEv
void __fastcall RBX::VirtualUser::startRecording(RBX::VirtualUser *this)
{
  rbx::signals::connection *v1; // r14
  RBX::DataModel *v2; // rax
  rbx::signals::signal_base *v3; // rbp
  unsigned int v4; // r15d
  void *v5; // rbx
  rbx::signals::slot_base *p; // rdi
  std::runtime_error *exception; // rbp
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF

  v1 = (rbx::signals::connection *)((char *)this + 424);
  if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 53) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Already recording");
    goto LABEL_11;
  }
  std::ios_base::clear((RBX::VirtualUser *)((char *)this + *(_QWORD *)(*((_QWORD *)this + 18) - 24LL) + 144), 0);
  std::__put_character_sequence<char,std::char_traits<char>>(
    (RBX::VirtualUser *)((char *)this + 160),
    "-- Begin Recording\n",
    0x13u);
  std::__put_character_sequence<char,std::char_traits<char>>(
    (RBX::VirtualUser *)((char *)this + 160),
    "local virtualUser = game:GetService('VirtualUser')\n",
    0x33u);
  std::__put_character_sequence<char,std::char_traits<char>>(
    (RBX::VirtualUser *)((char *)this + 160),
    "virtualUser:CaptureController()\n",
    0x20u);
  *((RBX::Time *)this + 54) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "The service is not installed");
LABEL_11:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = (rbx::signals::signal_base *)v2;
  v4 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v5 = operator new(0x30u);
  v3 += 51;
  *(_QWORD *)v5 = 0x100000000LL;
  *((_QWORD *)v5 + 1) = rbx::signals::slot_with_functor<RBX::VirtualUser::startRecording(void)::$_0,boost::shared_ptr<RBX::InputObject> const&>::do_call;
  *((_QWORD *)v5 + 2) = rbx::signals::slot_with_functor<RBX::VirtualUser::startRecording(void)::$_0,boost::shared_ptr<RBX::InputObject> const&>::do_dtor;
  *((_QWORD *)v5 + 3) = 0;
  *((_QWORD *)v5 + 4) = v3;
  *((_QWORD *)v5 + 5) = this;
  rbx::signals::signal_base::insert(v3, (rbx::signals::slot_base *)v5);
  other.weak_slot.p_ = (rbx::signals::slot_base *)v5;
  _InterlockedAdd((volatile signed __int32 *)v5 + 1, 1u);
  RBX::Memory::setCurrentCategory(v4);
  if ( rbx::signals::connection::operator!=(v1, &other) )
  {
    rbx::signals::connection::disconnect(v1);
    rbx::signals::connection::operator=(v1, &other);
  }
  p = other.weak_slot.p_;
  if ( other.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x1c834e0 | Name: _ZN3RBX11VirtualUser13stopRecordingEv
RBX::VirtualUser *__fastcall RBX::VirtualUser::stopRecording(
        RBX::VirtualUser *this,
        const rbx::signals::connection *a2)
{
  std::runtime_error *exception; // rbx

  if ( !rbx::signals::connection::connected(a2 + 53) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Not recording");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  rbx::signals::connection::disconnect(a2 + 53);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&a2[20], "-- End Recording\n", 0x11u);
  std::stringbuf::str((__int64)this, (__int64)&a2[21]);
  return this;
}


// Address: 0x1c83580 | Name: _ZN3RBX11VirtualUser18captureInputDeviceEv
void __fastcall RBX::VirtualUser::captureInputDevice(RBX::VirtualUser *this)
{
  RBX::VirtualUser *v2; // rax
  RBX::VirtualUser *v3; // rbx
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ControllerService *v6; // rax
  RBX::ControllerService *v7; // r14
  char *v8; // rbx
  __int64 v9; // rdi
  std::runtime_error *exception; // rbx

  if ( !*((_QWORD *)this + 17) )
  {
    v2 = (RBX::VirtualUser *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::VirtualUser *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !v3
      || *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (v6 = RBX::ServiceProvider::create<RBX::ControllerService>(v3)) == 0 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Can't access controller");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v7 = v6;
    v8 = (char *)operator new(0x258u);
    RBX::UserInputBase::UserInputBase((RBX::UserInputBase *)v8);
    *(_QWORD *)v8 = &off_297DB68;
    memset(v8 + 80, 0, 0x208u);
    v9 = *((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = v8;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      v8 = (char *)*((_QWORD *)this + 17);
    }
    v7->hardwareDevice = (RBX::UserInputBase *)v8;
  }
}


// Address: 0x1c836b0 | Name: _ZN3RBX11VirtualUser8pressKeyENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::VirtualUser::pressKey(RBX::Instance *a1, __int64 a2)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-48h] BYREF
  void *v3; // [rsp+10h] [rbp-38h]
  _BYTE v4[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  std::string::basic_string(v4, a2);
  RBX::VirtualUser::setKeyDown(a1, (std::string *)v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v2, a2);
  RBX::VirtualUser::setKeyUp(a1, (std::string *)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(v3);
}


// Address: 0x1c83750 | Name: _ZN3RBX11VirtualUser10setKeyDownENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::VirtualUser::setKeyDown(RBX::Instance *context, std::string *key)
{
  RBX::ModCode v2; // ebp
  __int64 result; // rax
  RBX::DataModel *v4; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *px; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  std::runtime_error *exception; // rbx
  _BYTE args[9]; // [rsp+17h] [rbp-51h] BYREF
  RBX::InputObject::UserInputState v10; // [rsp+20h] [rbp-48h] BYREF
  RBX::ModCode v11; // [rsp+24h] [rbp-44h] BYREF
  boost::shared_ptr<RBX::InputObject> event; // [rsp+28h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::InputObject> v13; // [rsp+38h] [rbp-30h] BYREF
  RBX::DataModel *v14; // [rsp+48h] [rbp-20h]

  RBX::VirtualUser::captureInputDevice((RBX::VirtualUser *)context);
  v2 = RBX::VirtualUser::convert((RBX::VirtualUser *)context, key);
  v11 = v2;
  result = (*((__int64 (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *, _QWORD))context[1].weak_this_.px->RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource
            + 6))(
             context[1].weak_this_.px,
             (unsigned int)v2);
  if ( !(_BYTE)result )
  {
    (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *, _QWORD, _QWORD, _QWORD, __int64))context[1].weak_this_.px->RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource
     + 7))(
      context[1].weak_this_.px,
      (unsigned int)v2,
      0,
      0,
      1);
    v10 = 8;
    memset(args, 0, sizeof(args));
    v14 = RBX::DataModel::get(context);
    RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::KeyCode &,RBX::ModCode,char,RBX::DataModel *>(
      (RBX::InputObject::UserInputType *)&v13,
      &v10,
      (RBX::KeyCode *)&args[5],
      &v11,
      &args[1],
      (RBX::DataModel **)args);
    v4 = RBX::DataModel::get(context);
    if ( !v4 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "The service is not installed");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    px = v13.px;
    event = v13;
    if ( v13.pn.pi_ )
      _InterlockedAdd(&v13.pn.pi_->use_count_, 1u);
    result = RBX::DataModel::processInputObject(
               v4,
               (boost::shared_ptr<RBX::InputObject>)__PAIR128__((unsigned __int64)px, &event));
    pi = event.pn.pi_;
    if ( event.pn.pi_ )
    {
      if ( !_InterlockedSub(&event.pn.pi_->use_count_, 1u) )
      {
        result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v7 = v13.pn.pi_;
    if ( v13.pn.pi_ && !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
    {
      result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        return (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  return result;
}


// Address: 0x1c83960 | Name: _ZN3RBX11VirtualUser8setKeyUpENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::VirtualUser::setKeyUp(RBX::Instance *context, std::string *key)
{
  RBX::ModCode v2; // ebp
  __int64 result; // rax
  RBX::DataModel *v4; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *px; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  std::runtime_error *exception; // rbx
  _BYTE args[9]; // [rsp+17h] [rbp-51h] BYREF
  RBX::InputObject::UserInputState v10; // [rsp+20h] [rbp-48h] BYREF
  RBX::ModCode v11; // [rsp+24h] [rbp-44h] BYREF
  boost::shared_ptr<RBX::InputObject> event; // [rsp+28h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::InputObject> v13; // [rsp+38h] [rbp-30h] BYREF
  RBX::DataModel *v14; // [rsp+48h] [rbp-20h]

  RBX::VirtualUser::captureInputDevice((RBX::VirtualUser *)context);
  v2 = RBX::VirtualUser::convert((RBX::VirtualUser *)context, key);
  v11 = v2;
  result = (*((__int64 (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *, _QWORD))context[1].weak_this_.px->RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource
            + 6))(
             context[1].weak_this_.px,
             (unsigned int)v2);
  if ( (_BYTE)result )
  {
    (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context[1].weak_this_.px->RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource
     + 7))(
      context[1].weak_this_.px,
      (unsigned int)v2,
      0,
      0,
      0);
    v10 = 8;
    *(_QWORD *)&args[1] = 0x200000000LL;
    args[0] = 0;
    v14 = RBX::DataModel::get(context);
    RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::KeyCode &,RBX::ModCode,char,RBX::DataModel *>(
      (RBX::InputObject::UserInputType *)&v13,
      &v10,
      (RBX::KeyCode *)&args[5],
      &v11,
      &args[1],
      (RBX::DataModel **)args);
    v4 = RBX::DataModel::get(context);
    if ( !v4 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "The service is not installed");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    px = v13.px;
    event = v13;
    if ( v13.pn.pi_ )
      _InterlockedAdd(&v13.pn.pi_->use_count_, 1u);
    result = RBX::DataModel::processInputObject(
               v4,
               (boost::shared_ptr<RBX::InputObject>)__PAIR128__((unsigned __int64)px, &event));
    pi = event.pn.pi_;
    if ( event.pn.pi_ )
    {
      if ( !_InterlockedSub(&event.pn.pi_->use_count_, 1u) )
      {
        result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v7 = v13.pn.pi_;
    if ( v13.pn.pi_ && !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
    {
      result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        return (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  return result;
}


// Address: 0x1c83b60 | Name: _ZN3RBX11VirtualUser12getDataModelEv
RBX::DataModel *__fastcall RBX::VirtualUser::getDataModel(RBX::VirtualUser *this)
{
  RBX::DataModel *result; // rax
  std::runtime_error *exception; // rbx

  result = RBX::DataModel::get((RBX::Instance *)this);
  if ( !result )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "The service is not installed");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return result;
}


// Address: 0x1c83bc0 | Name: _ZN3RBX11VirtualUserC2Ev
void __fastcall RBX::VirtualUser::VirtualUser(RBX::VirtualUser *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_297DD18;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_297D930;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 20) = &off_28751D8;
  *((_QWORD *)this + 34) = &off_2875320;
  *((_OWORD *)this + 9) = (unsigned __int64)&off_28752F8;
  std::ios_base::init((RBX::VirtualUser *)((char *)this + 272), (char *)this + 168);
  *((_QWORD *)this + 51) = 0;
  *((_DWORD *)this + 104) = -1;
  *((_QWORD *)this + 18) = &off_28751B0;
  *((_QWORD *)this + 34) = off_2875200;
  *((_QWORD *)this + 20) = &off_28751D8;
  std::streambuf::basic_streambuf((char *)this + 168);
  *((_QWORD *)this + 21) = &off_28753A8;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_DWORD *)this + 66) = 24;
  *(_OWORD *)((char *)this + 424) = 0;
}


// Address: 0x1c83d20 | Name: _ZN3RBX11VirtualUser17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::VirtualUser::onServiceProvider(
        RBX::VirtualUser *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    if ( !oldProvider )
    {
      *((_QWORD *)this + 17) = 0;
LABEL_9:
      (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v5->_vptr$EventSource + 3))(v5);
      goto LABEL_10;
    }
    px = RBX::ServiceProvider::refByClass<RBX::ControllerService>(oldProvider)->px;
    if ( px )
    {
      v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)*((_QWORD *)this + 17);
      if ( px[1].weak_this_.px == v5 )
        px[1].weak_this_.px = 0;
    }
    else
    {
      v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)*((_QWORD *)this + 17);
    }
    *((_QWORD *)this + 17) = 0;
    if ( v5 )
      goto LABEL_9;
  }
LABEL_10:
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
}


// Address: 0x1c83db0 | Name: _ZN3RBX11VirtualUser14sendMouseEventENS_11InputObject13UserInputTypeENS1_14UserInputStateEN3G3D7Vector2ENS4_15CoordinateFrameE
void __fastcall RBX::VirtualUser::sendMouseEvent(
        RBX::VirtualUser *this,
        RBX::InputObject::UserInputType eventType,
        RBX::InputObject::UserInputState eventState,
        __m128 position,
        RBX::CoordinateFrame camera)
{
  float v5; // xmm3_4
  float v6; // xmm2_4
  __int64 v7; // rax
  RBX::DataModel *v8; // rax
  RBX::Vector2int16 *v9; // rax
  RBX::DataModel *v10; // rax
  RBX::Camera *v11; // r14
  RBX::DataModel *v12; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *px; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::DataModel *v15; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  std::runtime_error *exception; // rbx
  std::runtime_error *v19; // rbx
  std::runtime_error *v20; // rbx
  RBX::InputObject::UserInputState v21; // [rsp+0h] [rbp-B8h] BYREF
  RBX::InputObject::UserInputType v22; // [rsp+4h] [rbp-B4h] BYREF
  boost::shared_ptr<RBX::InputObject> v23; // [rsp+8h] [rbp-B0h]
  boost::shared_ptr<RBX::InputObject> event; // [rsp+18h] [rbp-A0h] BYREF
  boost::shared_ptr<RBX::InputObject> v25; // [rsp+28h] [rbp-90h] BYREF
  RBX::DataModel *args; // [rsp+38h] [rbp-80h] BYREF
  G3D::Vector3 v27; // [rsp+40h] [rbp-78h] BYREF
  G3D::Matrix3 v28; // [rsp+50h] [rbp-68h] BYREF
  __int64 v29; // [rsp+74h] [rbp-44h] BYREF
  int v30; // [rsp+7Ch] [rbp-3Ch]
  __m128 v31; // [rsp+80h] [rbp-38h]

  v31 = position;
  v22 = eventType;
  v21 = eventState;
  RBX::VirtualUser::captureInputDevice(this);
  v5 = (float)(fminf(1.0, fmaxf(-1.0, position.m128_f32[0])) + 1.0) * 400.0;
  v6 = (float)(1.0 - fminf(1.0, fmaxf(-1.0, _mm_shuffle_ps(v31, v31, 229).m128_f32[0]))) * 300.0;
  v7 = *((_QWORD *)this + 17);
  *(float *)(v7 + 592) = v5;
  *(float *)(v7 + 596) = v6;
  v8 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v8 )
  {
    v9 = (RBX::Vector2int16 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 99) + 392LL))(*((_QWORD *)v8 + 99));
    RBX::Camera::setViewport(v9, (RBX::Vector2int16)39322400);
  }
  v28.elt[0][0] = (float)(__int16)(int)v5;
  v28.elt[0][1] = (float)(__int16)(int)v6;
  v28.elt[0][2] = 0.0;
  _mm_storel_ps((double *)&v27.x, (__m128)0LL);
  v27.z = 0.0;
  args = RBX::DataModel::get((RBX::Instance *)this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState &,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
    &v22,
    &v21,
    (G3D::Vector3 *)&v28,
    &v27,
    &args);
  v10 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v10 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "The service is not installed");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v11 = (RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 99) + 392LL))(*((_QWORD *)v10 + 99));
  if ( !v11
    || (*(_OWORD *)&v28.elt[0][0] = 0x3F800000u,
        *(_OWORD *)&v28.elt[1][1] = 0x3F800000u,
        v28.elt[2][2] = 1.0,
        _mm_storel_ps((double *)&v29, (__m128)0LL),
        v30 = 0,
        camera.translation.x == 0.0)
    && camera.translation.y == 0.0
    && camera.translation.z == 0.0
    && G3D::Matrix3::operator==(&camera.rotation, &v28) )
  {
    v12 = RBX::DataModel::get((RBX::Instance *)this);
    if ( !v12 )
    {
      v20 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v20, "The service is not installed");
      __cxa_throw(
        v20,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    px = v23.px;
    event = v23;
    if ( v23.pn.pi_ )
      _InterlockedAdd(&v23.pn.pi_->use_count_, 1u);
    RBX::DataModel::processInputObject(
      v12,
      (boost::shared_ptr<RBX::InputObject>)__PAIR128__((unsigned __int64)px, &event));
    pi = event.pn.pi_;
    if ( event.pn.pi_ )
    {
      if ( !_InterlockedSub(&event.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_22:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    RBX::Camera::setCameraCoordinateFrame(v11, &camera);
    v15 = RBX::DataModel::get((RBX::Instance *)this);
    if ( !v15 )
    {
      v19 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v19, "The service is not installed");
      __cxa_throw(
        v19,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v16 = v23.px;
    v25 = v23;
    if ( v23.pn.pi_ )
      _InterlockedAdd(&v23.pn.pi_->use_count_, 1u);
    RBX::DataModel::processInputObject(
      v15,
      (boost::shared_ptr<RBX::InputObject>)__PAIR128__((unsigned __int64)v16, &v25));
    pi = v25.pn.pi_;
    if ( v25.pn.pi_ )
    {
      if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_22;
      }
    }
  }
  v17 = v23.pn.pi_;
  if ( v23.pn.pi_ && !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
    if ( !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
  }
}


// Address: 0x1c84220 | Name: _ZN3RBX11VirtualUser7convertERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::KeyCode __fastcall RBX::VirtualUser::convert(RBX::VirtualUser *this, const std::string *key)
{
  bool v2; // r14
  char v3; // cl
  unsigned __int64 v4; // rax
  const char *v5; // rbx
  unsigned __int64 v6; // rcx
  char *v8; // rbx
  RBX *exception; // r14
  const char *v10; // rbx
  _BYTE v11[8]; // [rsp+0h] [rbp-28h] BYREF
  __int64 v12; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = 0;
  std::string::basic_string(v11, key, 0, 2, key);
  v3 = v11[0] & 1;
  if ( (v11[0] & 1) == 0 )
  {
    if ( (unsigned __int64)v11[0] >> 1 != 2 )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( v12 == 2 )
  {
LABEL_5:
    v2 = (unsigned int)std::string::compare(v11, 0, -1, "0x", 2) == 0;
    v3 = v11[0] & 1;
  }
LABEL_6:
  if ( v3 )
    operator delete(ptr);
  v4 = *(unsigned __int8 *)key;
  if ( v2 )
  {
    if ( (v4 & 1) != 0 )
    {
LABEL_10:
      v5 = (const char *)*((_QWORD *)key + 2);
      return (unsigned int)strtol(v5, 0, 0);
    }
LABEL_15:
    v5 = (char *)key + 1;
    return (unsigned int)strtol(v5, 0, 0);
  }
  if ( (v4 & 1) != 0 )
  {
    v6 = *((_QWORD *)key + 1);
    if ( v6 != 1 )
      goto LABEL_13;
  }
  else
  {
    v6 = v4 >> 1;
    if ( v4 >> 1 != 1 )
    {
LABEL_13:
      if ( v6 != 3 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        if ( (*(_BYTE *)key & 1) != 0 )
          v10 = (const char *)*((_QWORD *)key + 2);
        else
          v10 = (char *)key + 1;
        RBX::runtime_error(exception, "Unsupported key %s", v10);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      if ( (v4 & 1) != 0 )
        goto LABEL_10;
      goto LABEL_15;
    }
  }
  if ( (v4 & 1) != 0 )
    v8 = (char *)*((_QWORD *)key + 2);
  else
    v8 = (char *)key + 1;
  return *v8;
}


// Address: 0x1c84360 | Name: _ZN3RBX11VirtualUser9writeWaitEv
void __fastcall RBX::VirtualUser::writeWait(RBX::VirtualUser *this)
{
  std::ostream *v1; // rax
  std::ostream *v2; // rax
  double sec; // [rsp+8h] [rbp-10h]

  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v1 = std::__put_character_sequence<char,std::char_traits<char>>((RBX::VirtualUser *)((char *)this + 160), "wait(", 5u);
  v2 = (std::ostream *)std::ostream::operator<<(v1, sec - *((double *)this + 54));
  std::__put_character_sequence<char,std::char_traits<char>>(v2, ")\n", 2u);
  *((double *)this + 54) = sec;
}


// Address: 0x1c843d0 | Name: _ZN3RBX11VirtualUser8writeKeyEPKcRKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::VirtualUser::writeKey(
        RBX::VirtualUser *this,
        const char *func,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  std::ostream *v4; // r15
  std::ostream *v5; // rax
  std::ostream *v6; // rax
  std::ostream *v7; // rbx
  size_t v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rbx
  const char *p_str; // rsi
  size_t v12; // rdx
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  char v15; // [rsp+8h] [rbp-40h] BYREF
  char __str; // [rsp+9h] [rbp-3Fh] BYREF
  size_t v17; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]
  double sec; // [rsp+20h] [rbp-28h]

  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v4 = (RBX::VirtualUser *)((char *)this + 160);
  v5 = std::__put_character_sequence<char,std::char_traits<char>>((RBX::VirtualUser *)((char *)this + 160), "wait(", 5u);
  v6 = (std::ostream *)std::ostream::operator<<(v5, sec - *((double *)this + 54));
  std::__put_character_sequence<char,std::char_traits<char>>(v6, ")\n", 2u);
  *((double *)this + 54) = sec;
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(
         (RBX::VirtualUser *)((char *)this + 160),
         "virtualUser:",
         0xCu);
  v8 = strlen(func);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v7, func, v8);
  v10 = std::__put_character_sequence<char,std::char_traits<char>>(v9, "('", 2u);
  RBX::format((RBX *)&v15, "0x%02x", *((_DWORD *)event->px + 56));
  if ( (v15 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v12 = v17;
  }
  else
  {
    v12 = (unsigned __int64)(unsigned __int8)v15 >> 1;
    p_str = &__str;
  }
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v10, p_str, v12);
  std::__put_character_sequence<char,std::char_traits<char>>(v13, "')", 2u);
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  if ( !stru_2AAB438.value && RBX::InputObject::DEPRECATED_isTextCharacterKey((const RBX::InputObject *)event->px) )
  {
    v14 = std::__put_character_sequence<char,std::char_traits<char>>(v4, " -- ", 4u);
    v15 = *((_BYTE *)event->px + 240);
    std::__put_character_sequence<char,std::char_traits<char>>(v14, &v15, 1u);
  }
  v15 = 10;
  std::__put_character_sequence<char,std::char_traits<char>>(v4, &v15, 1u);
}


// Address: 0x1c84580 | Name: _ZN3RBX11VirtualUser10writeMouseEPKcRKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::VirtualUser::writeMouse(
        RBX::VirtualUser *this,
        const char *func,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  std::ostream *v4; // rax
  std::ostream *v5; // rax
  __m128 v6; // xmm0
  int WindowSize; // ebp
  G3D::Vector2int16 v8; // ebx
  RBX::DataModel *v9; // rax
  __int128 v10; // xmm4
  __int64 v11; // rax
  __int128 v12; // xmm0
  std::ostream *v13; // rbx
  size_t v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  std::ostream *v19; // rax
  std::ostream *v20; // rax
  std::ostream *v21; // rax
  std::ostream *v22; // rax
  std::ostream *v23; // rax
  std::ostream *v24; // rax
  std::ostream *v25; // rax
  std::ostream *v26; // rax
  std::ostream *v27; // rax
  std::ostream *v28; // rax
  std::ostream *v29; // rax
  std::ostream *v30; // rax
  std::ostream *v31; // rax
  std::ostream *v32; // rax
  std::ostream *v33; // rax
  std::runtime_error *exception; // rbx
  float v35; // [rsp+8h] [rbp-90h]
  G3D::Vector2int16 v36; // [rsp+Ch] [rbp-8Ch] BYREF
  __int128 v37; // [rsp+10h] [rbp-88h]
  G3D::Matrix3 v; // [rsp+20h] [rbp-78h] BYREF
  __int64 v39; // [rsp+44h] [rbp-54h] BYREF
  float v40; // [rsp+4Ch] [rbp-4Ch]
  G3D::Quat v41; // [rsp+58h] [rbp-40h] BYREF

  *(RBX::Time *)&v37 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v4 = std::__put_character_sequence<char,std::char_traits<char>>((RBX::VirtualUser *)((char *)this + 160), "wait(", 5u);
  v5 = (std::ostream *)std::ostream::operator<<(v4, *(double *)&v37 - *((double *)this + 54));
  std::__put_character_sequence<char,std::char_traits<char>>(v5, ")\n", 2u);
  v6 = (__m128)(unsigned __int64)v37;
  *((_QWORD *)this + 54) = v37;
  WindowSize = (int)RBX::InputObject::getWindowSize((const RBX::InputObject *)event->px);
  *(G3D::Vector2 *)v6.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  _mm_storel_ps((double *)&v, v6);
  G3D::Vector2int16::Vector2int16(&v36, (const G3D::Vector2 *)&v);
  v8 = v36;
  *(_OWORD *)&v.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v.elt[1][1] = 0x3F800000u;
  v.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v39, (__m128)0LL);
  v40 = 0.0;
  v9 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v9 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "The service is not installed");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v10 = 0x3F800000u;
  v35 = fminf(1.0, fmaxf(-1.0, (float)((float)((float)v8.x + (float)v8.x) / (float)(__int16)WindowSize) + -1.0));
  *(float *)&v10 = fminf(
                     1.0,
                     fmaxf(
                       -1.0,
                       -(float)((float)((float)((float)(*(int *)&v8 >> 16) + (float)(*(int *)&v8 >> 16))
                                      / (float)(WindowSize >> 16))
                              + -1.0)));
  v37 = v10;
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 99) + 392LL))(*((_QWORD *)v9 + 99));
  if ( v11 )
  {
    v.elt[2][2] = *(float *)(v11 + 204);
    v12 = *(_OWORD *)(v11 + 172);
    *(_OWORD *)&v.elt[1][1] = *(_OWORD *)(v11 + 188);
    *(_OWORD *)&v.elt[0][0] = v12;
    v40 = *(float *)(v11 + 216);
    v39 = *(_QWORD *)(v11 + 208);
  }
  G3D::Quat::Quat(&v41, &v);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(
          (RBX::VirtualUser *)((char *)this + 160),
          "virtualUser:",
          0xCu);
  v14 = strlen(func);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v13, func, v14);
  std::__put_character_sequence<char,std::char_traits<char>>(v15, "(", 1u);
  v16 = std::__put_character_sequence<char,std::char_traits<char>>(
          (RBX::VirtualUser *)((char *)this + 160),
          "Vector2.new(",
          0xCu);
  v17 = (std::ostream *)std::ostream::operator<<(v16, v35);
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, ", ", 2u);
  v19 = (std::ostream *)std::ostream::operator<<(v18, *(float *)&v37);
  std::__put_character_sequence<char,std::char_traits<char>>(v19, "), ", 3u);
  v20 = std::__put_character_sequence<char,std::char_traits<char>>(
          (RBX::VirtualUser *)((char *)this + 160),
          "CFrame.new(",
          0xBu);
  v21 = (std::ostream *)std::ostream::operator<<(v20, *(float *)&v39);
  v22 = std::__put_character_sequence<char,std::char_traits<char>>(v21, ", ", 2u);
  v23 = (std::ostream *)std::ostream::operator<<(v22, *((float *)&v39 + 1));
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(v23, ", ", 2u);
  v25 = (std::ostream *)std::ostream::operator<<(v24, v40);
  v26 = std::__put_character_sequence<char,std::char_traits<char>>(v25, ", ", 2u);
  v27 = (std::ostream *)std::ostream::operator<<(v26, v41.x);
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, ", ", 2u);
  v29 = (std::ostream *)std::ostream::operator<<(v28, v41.y);
  v30 = std::__put_character_sequence<char,std::char_traits<char>>(v29, ", ", 2u);
  v31 = (std::ostream *)std::ostream::operator<<(v30, v41.z);
  v32 = std::__put_character_sequence<char,std::char_traits<char>>(v31, ", ", 2u);
  v33 = (std::ostream *)std::ostream::operator<<(v32, v41.w);
  std::__put_character_sequence<char,std::char_traits<char>>(v33, ")", 1u);
  std::__put_character_sequence<char,std::char_traits<char>>((RBX::VirtualUser *)((char *)this + 160), ")\n", 2u);
}


// Address: 0x1c84920 | Name: _ZN3RBX11VirtualUser13onInputObjectERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::VirtualUser::onInputObject(
        RBX::VirtualUser *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  _DWORD *px; // rcx
  int v3; // edx
  int v4; // ecx
  int v5; // ecx

  px = event->px;
  v3 = *((_DWORD *)event->px + 32);
  if ( v3 )
  {
    if ( v3 == 8 )
    {
      v4 = px[34];
      if ( v4 == 2 )
      {
        RBX::VirtualUser::writeKey(this, "SetKeUp", event);
      }
      else if ( v4 != 4 )
      {
        RBX::VirtualUser::writeKey(this, "SetKeyDown", event);
      }
    }
  }
  else
  {
    v5 = px[34];
    if ( v5 == 2 )
    {
      RBX::VirtualUser::writeMouse(this, "Button1Up", event);
    }
    else if ( !v5 )
    {
      RBX::VirtualUser::writeMouse(this, "Button1Down", event);
    }
  }
}


// Address: 0x1c849a0 | Name: _Z22Class_getDescriptorPtrPN3RBX11VirtualUserE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::VirtualUser *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9AE28;
  if ( !qword_2A9AE28 )
  {
    if ( !(_BYTE)byte_2A9B170 )
    {
      if ( __cxa_guard_acquire(&byte_2A9B170) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9AE30,
          v2,
          "VirtualUser",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9B168._vptr$ICreator = (int (**)(void))&off_297DBE8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9AE38, &stru_2A9B168);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::VirtualUser,true>::~ClassRegistrar,
          &unk_2A9AE30,
          &dso_handle);
        __cxa_guard_release(&byte_2A9B170);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9AE30;
    qword_2A9AE28 = (RBX::Reflection::ClassDescriptor *)&unk_2A9AE30;
  }
  return result;
}


// Address: 0x1c84b00 | Name: _Z16Class_getNamePtrPN3RBX11VirtualUserE
const RBX::Name *__fastcall Class_getNamePtr(RBX::VirtualUser *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A9B178;
  if ( !qword_2A9B178 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9B178 = result;
  }
  return result;
}


// Address: 0x1c853e0 | Name: _ZN3RBX21VirtualHardwareDevice17getCursorPositionEv
RBX::Vector2 __fastcall RBX::VirtualHardwareDevice::getCursorPosition(RBX::VirtualHardwareDevice *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 74);
}


// Address: 0x1c853f0 | Name: _ZN3RBX21VirtualHardwareDeviceD0Ev
void __fastcall RBX::VirtualHardwareDevice::~VirtualHardwareDevice(RBX::VirtualHardwareDevice *this)
{
  RBX::UserInputBase::~UserInputBase(this);
  operator delete(this);
}


// Address: 0x1c85410 | Name: _ZN3RBX21VirtualHardwareDevice12centerCursorEv
void __fastcall RBX::VirtualHardwareDevice::centerCursor(RBX::VirtualHardwareDevice *this)
{
  *((_QWORD *)this + 74) = 0x4396000043C80000LL;
}


// Address: 0x1c85430 | Name: _ZNK3RBX21VirtualHardwareDevice7keyDownENS_7KeyCodeE
bool __fastcall RBX::VirtualHardwareDevice::keyDown(const RBX::VirtualHardwareDevice *this, RBX::KeyCode code)
{
  return *((_BYTE *)this + (unsigned int)code + 80);
}


// Address: 0x1c85440 | Name: _ZN3RBX21VirtualHardwareDevice11setKeyStateENS_7KeyCodeENS_7ModCodeEcb
void __fastcall RBX::VirtualHardwareDevice::setKeyState(
        RBX::VirtualHardwareDevice *this,
        RBX::KeyCode code,
        RBX::ModCode modCode,
        char modifiedKey,
        bool isDown)
{
  if ( (unsigned int)code <= (RBX::KeyCode::SDLK_UNDO|RBX::KeyCode::SDLK_WORLD_29) )
    *((_BYTE *)this + (unsigned int)code + 80) = isDown;
}


// Address: 0x1c85450 | Name: _ZN3RBX21VirtualHardwareDevice16renderGameCursorEPNS_5AdornE
void __fastcall RBX::VirtualHardwareDevice::renderGameCursor(RBX::VirtualHardwareDevice *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x1c85b90 | Name: _GLOBAL__sub_I_VirtualUser.cpp
void __cdecl GLOBAL__sub_I_VirtualUser_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  std::tuple<G3D::CoordinateFrame> defaults; // [rsp+0h] [rbp-B8h]
  std::tuple<G3D::CoordinateFrame> defaultsa; // [rsp+0h] [rbp-B8h]
  std::tuple<G3D::CoordinateFrame> defaultsb; // [rsp+0h] [rbp-B8h]
  std::tuple<G3D::CoordinateFrame> defaultsc; // [rsp+0h] [rbp-B8h]
  std::tuple<G3D::CoordinateFrame> defaultsd; // [rsp+0h] [rbp-B8h]
  std::tuple<G3D::CoordinateFrame> defaultse; // [rsp+0h] [rbp-B8h]
  std::tuple<G3D::CoordinateFrame> defaultsf; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+30h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+30h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+30h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesc; // [rsp+30h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesd; // [rsp+30h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributese; // [rsp+30h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesf; // [rsp+30h] [rbp-88h]
  std::tuple<G3D::CoordinateFrame> v17; // [rsp+50h] [rbp-68h] BYREF
  const RBX::Reflection::Descriptor *v18; // [rsp+80h] [rbp-38h]
  __int64 v19; // [rsp+88h] [rbp-30h]
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8

  qword_2A9A770 = (__int64)boost::system::generic_category();
  qword_2A9A778 = (__int64)boost::system::generic_category();
  qword_2A9A780 = (__int64)boost::system::system_category();
  v17.__base_.__value_.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17.__base_.__value_.translation.x, (__m128)0LL);
  v17.__base_.__value_.translation.z = 0.0;
  LOBYTE(v18) = 0;
  v19 = 0;
  attributes.preferred = v18;
  *(_OWORD *)&defaults.__base_.__value_.rotation.elt[2][2] = *(_OWORD *)&v17.__base_.__value_.rotation.elt[2][2];
  *(_OWORD *)&defaults.__base_.__value_.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&defaults.__base_.__value_.rotation.elt[0][0] = 0x3F800000u;
  *(_DWORD *)&attributes.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (G3D::Vector2,G3D::CoordinateFrame),2> *)&unk_2A9A788,
    RBX::VirtualUser::clickButton1,
    0,
    (const char *)&stru_41415F.contactIndex + 3,
    "position",
    "camera",
    defaults,
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc,
    &unk_2A9A788,
    &dso_handle);
  v17.__base_.__value_.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17.__base_.__value_.translation.x, (__m128)0LL);
  v17.__base_.__value_.translation.z = 0.0;
  LOBYTE(v18) = 0;
  v19 = 0;
  attributesa.preferred = v18;
  *(_OWORD *)&defaultsa.__base_.__value_.rotation.elt[2][2] = *(_OWORD *)&v17.__base_.__value_.rotation.elt[2][2];
  *(_OWORD *)&defaultsa.__base_.__value_.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&defaultsa.__base_.__value_.rotation.elt[0][0] = 0x3F800000u;
  *(_DWORD *)&attributesa.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (G3D::Vector2,G3D::CoordinateFrame),2> *)&unk_2A9A810,
    RBX::VirtualUser::button1Down,
    0,
    "Button1Down",
    "position",
    "camera",
    defaultsa,
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc,
    &unk_2A9A810,
    &dso_handle);
  v17.__base_.__value_.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17.__base_.__value_.translation.x, (__m128)0LL);
  v17.__base_.__value_.translation.z = 0.0;
  LOBYTE(v18) = 0;
  v19 = 0;
  attributesb.preferred = v18;
  *(_OWORD *)&defaultsb.__base_.__value_.rotation.elt[2][2] = *(_OWORD *)&v17.__base_.__value_.rotation.elt[2][2];
  *(_OWORD *)&defaultsb.__base_.__value_.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&defaultsb.__base_.__value_.rotation.elt[0][0] = 0x3F800000u;
  *(_DWORD *)&attributesb.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (G3D::Vector2,G3D::CoordinateFrame),2> *)&unk_2A9A898,
    RBX::VirtualUser::button1Up,
    0,
    "Button1Up",
    "position",
    "camera",
    defaultsb,
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc,
    &unk_2A9A898,
    &dso_handle);
  v17.__base_.__value_.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17.__base_.__value_.translation.x, (__m128)0LL);
  v17.__base_.__value_.translation.z = 0.0;
  LOBYTE(v18) = 0;
  v19 = 0;
  attributesc.preferred = v18;
  *(_OWORD *)&defaultsc.__base_.__value_.rotation.elt[2][2] = *(_OWORD *)&v17.__base_.__value_.rotation.elt[2][2];
  *(_OWORD *)&defaultsc.__base_.__value_.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&defaultsc.__base_.__value_.rotation.elt[0][0] = 0x3F800000u;
  *(_DWORD *)&attributesc.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (G3D::Vector2,G3D::CoordinateFrame),2> *)&unk_2A9A920,
    RBX::VirtualUser::clickButton2,
    0,
    "ClickButton2",
    "position",
    "camera",
    defaultsc,
    attributesc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc,
    &unk_2A9A920,
    &dso_handle);
  v17.__base_.__value_.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17.__base_.__value_.translation.x, (__m128)0LL);
  v17.__base_.__value_.translation.z = 0.0;
  LOBYTE(v18) = 0;
  v19 = 0;
  attributesd.preferred = v18;
  *(_OWORD *)&defaultsd.__base_.__value_.rotation.elt[2][2] = *(_OWORD *)&v17.__base_.__value_.rotation.elt[2][2];
  *(_OWORD *)&defaultsd.__base_.__value_.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&defaultsd.__base_.__value_.rotation.elt[0][0] = 0x3F800000u;
  *(_DWORD *)&attributesd.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (G3D::Vector2,G3D::CoordinateFrame),2> *)&unk_2A9A9A8,
    RBX::VirtualUser::button2Down,
    0,
    "Button2Down",
    "position",
    "camera",
    defaultsd,
    attributesd,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc,
    &unk_2A9A9A8,
    &dso_handle);
  v17.__base_.__value_.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17.__base_.__value_.translation.x, (__m128)0LL);
  v17.__base_.__value_.translation.z = 0.0;
  LOBYTE(v18) = 0;
  v19 = 0;
  attributese.preferred = v18;
  *(_OWORD *)&defaultse.__base_.__value_.rotation.elt[2][2] = *(_OWORD *)&v17.__base_.__value_.rotation.elt[2][2];
  *(_OWORD *)&defaultse.__base_.__value_.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&defaultse.__base_.__value_.rotation.elt[0][0] = 0x3F800000u;
  *(_DWORD *)&attributese.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (G3D::Vector2,G3D::CoordinateFrame),2> *)&unk_2A9AA30,
    RBX::VirtualUser::button2Up,
    0,
    "Button2Up",
    "position",
    "camera",
    defaultse,
    attributese,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc,
    &unk_2A9AA30,
    &dso_handle);
  v17.__base_.__value_.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17.__base_.__value_.translation.x, (__m128)0LL);
  v17.__base_.__value_.translation.z = 0.0;
  LOBYTE(v18) = 0;
  v19 = 0;
  attributesf.preferred = v18;
  *(_OWORD *)&defaultsf.__base_.__value_.rotation.elt[2][2] = *(_OWORD *)&v17.__base_.__value_.rotation.elt[2][2];
  *(_OWORD *)&defaultsf.__base_.__value_.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&defaultsf.__base_.__value_.rotation.elt[0][0] = 0x3F800000u;
  *(_DWORD *)&attributesf.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (G3D::Vector2,G3D::CoordinateFrame),2> *)&unk_2A9AAB8,
    RBX::VirtualUser::moveMouse,
    0,
    "MoveMouse",
    "position",
    "camera",
    defaultsf,
    attributesf,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc,
    &unk_2A9AAB8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::VirtualUser *)RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(G3D::Vector2,G3D::CoordinateFrame),2>::~BoundFuncDesc);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A9AB40,
    DescriptorPtr,
    "StartRecording",
    RBX::Security::Permissions::LocalUser,
    v20);
  qword_2A9AB40 = &off_297DC78;
  xmmword_2A9ABA8 = (unsigned __int64)RBX::VirtualUser::startRecording;
  qword_2A9AB80 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A9AB40, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::VirtualUser *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A9ABB8,
    v1,
    "StopRecording",
    RBX::Security::Permissions::LocalUser,
    v21);
  qword_2A9ABB8[0] = &off_297DCC8;
  xmmword_2A9AC20 = (unsigned __int64)RBX::VirtualUser::stopRecording;
  qword_2A9ABF8 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A9ABB8, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::VirtualUser *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A9AC30,
    v2,
    "CaptureController",
    RBX::Security::Permissions::LocalUser,
    v22);
  qword_2A9AC30[0] = &off_297DC78;
  xmmword_2A9AC98 = (unsigned __int64)RBX::VirtualUser::captureInputDevice;
  qword_2A9AC70 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A9AC30, &dso_handle);
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (std::string),1> *)&unk_2A9ACA8,
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (std::string),1>::FunctionPtr)RBX::VirtualUser::pressKey,
    0,
    "TypeKey",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)0x3F800000uLL);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A9ACA8,
    &dso_handle);
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (std::string),1> *)&unk_2A9AD28,
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (std::string),1>::FunctionPtr)RBX::VirtualUser::setKeyDown,
    0,
    "SetKeyDown",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)0x3F800000uLL);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A9AD28,
    &dso_handle);
  RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (std::string),1> *)&unk_2A9ADA8,
    (RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void (std::string),1>::FunctionPtr)RBX::VirtualUser::setKeyUp,
    0,
    "SetKeyUp",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)0x3F800000uLL);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VirtualUser,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A9ADA8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::VirtualUser>)(&autoClassRegistrar_1);
}


