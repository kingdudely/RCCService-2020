// Address: 0x1719ee0 | Name: _ZN3RBX17GameBasicSettings14setControlModeENS0_11ControlModeE
void __fastcall RBX::GameBasicSettings::setControlMode(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::ControlMode setting)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set camera control mode");
  if ( *((_DWORD *)this + 48) != setting )
  {
    *((_DWORD *)this + 48) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_controlMode);
  }
}


// Address: 0x1719fb0 | Name: _ZN3RBX17GameBasicSettings13setCameraModeENS0_10CameraModeE
void __fastcall RBX::GameBasicSettings::setCameraMode(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::CameraMode setting)
{
  const char *v2; // rdx

  if ( *((_DWORD *)this + 50) != setting )
  {
    v2 = "CustomCameraModeFollow";
    if ( setting == RBX::GameBasicSettings::CameraMode::CAMERA_MODE_CLASSIC )
      v2 = "CustomCameraModeClassic";
    RBX::Analytics::Event::trackEvent("Game", "CustomCameraMode", v2, 0, 0);
    *((_DWORD *)this + 50) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_cameraMode);
  }
}


// Address: 0x171a010 | Name: _ZN3RBX17GameBasicSettings26setTouchCameraMovementModeENS0_23TouchCameraMovementModeE
void __fastcall RBX::GameBasicSettings::setTouchCameraMovementMode(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::TouchCameraMovementMode setting)
{
  RBX::GameBasicSettings::TouchCameraMovementMode v2; // ebp
  RBX::Security::Identity identity; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set camera movement mode for touch devices");
  v2 = *((_DWORD *)this + 51);
  if ( v2 != setting )
  {
    ptr = operator new(0x20u);
    identity = (RBX::Security::Identity)xmmword_3E5070;
    strcpy((char *)ptr, "TouchCameraMovementModeMS");
    recordEnumUsage<RBX::GameBasicSettings::TouchCameraMovementMode>(
      (const std::string *)&identity,
      (RBX::Timer<RBX::Time::Fast> *)this + 22,
      v2);
    if ( (identity.type & 1) != 0 )
      operator delete(ptr);
    if ( (unsigned int)setting < 4 )
      RBX::Analytics::Event::trackEvent("Game", "TouchCameraMoveMode", off_28D9C70[setting], 0, 0);
    *((_DWORD *)this + 51) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_touchCameraMovementMode);
    if ( *((_BYTE *)this + 208) != 1 )
    {
      *((_BYTE *)this + 208) = 1;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_TouchCameraMovementChanged);
    }
  }
}


// Address: 0x171a1b0 | Name: _ZN3RBX17GameBasicSettings29setComputerCameraMovementModeENS0_26ComputerCameraMovementModeE
void __fastcall RBX::GameBasicSettings::setComputerCameraMovementMode(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::ComputerCameraMovementMode setting)
{
  RBX::GameBasicSettings::ComputerCameraMovementMode v2; // ebp
  RBX::Security::Identity identity; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set camera movement mode for computer devices");
  v2 = *((_DWORD *)this + 53);
  if ( v2 != setting )
  {
    ptr = operator new(0x20u);
    identity = *(RBX::Security::Identity *)&stru_3EB180.vtable;
    strcpy((char *)ptr, "ComputerCameraMovementModeMS");
    recordEnumUsage<RBX::GameBasicSettings::ComputerCameraMovementMode>(
      (const std::string *)&identity,
      (RBX::Timer<RBX::Time::Fast> *)this + 23,
      v2);
    if ( (identity.type & 1) != 0 )
      operator delete(ptr);
    if ( (unsigned int)setting < (RBX::GameBasicSettings::ComputerCameraMovementMode::COMPUTER_CAMERA_MOVEMENT_MODE_CAMERA_TOGGLE|RBX::GameBasicSettings::ComputerCameraMovementMode::COMPUTER_CAMERA_MOVEMENT_MODE_CLASSIC) )
      RBX::Analytics::Event::trackEvent("Game", "ComputerCameraMoveMode", off_28D9C90[setting], 0, 0);
    *((_DWORD *)this + 53) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_computerCameraMovementMode);
    if ( *((_BYTE *)this + 216) != 1 )
    {
      *((_BYTE *)this + 216) = 1;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_ComputerCameraMovementChanged);
    }
  }
}


// Address: 0x171a350 | Name: _ZN3RBX17GameBasicSettings20setTouchMovementModeENS0_17TouchMovementModeE
void __fastcall RBX::GameBasicSettings::setTouchMovementMode(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::TouchMovementMode setting)
{
  RBX::GameBasicSettings::TouchMovementMode v2; // edx
  const char *v3; // rdx
  RBX::Security::Context v4[2]; // [rsp+0h] [rbp-28h] BYREF

  v4[0] = RBX::Security::Context::current();
  if ( !RBX::Security::Context::isInRole(&v4[0].identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      v4,
      RBX::Security::Permissions::RobloxScript,
      "set character movement mode for touch devices");
  v2 = *((_DWORD *)this + 55);
  if ( v2 != setting )
  {
    strcpy((char *)&v4[1].identity.type + 1, "eMS");
    *((_BYTE *)&v4[1].identity.type + 5) = 0;
    *((_WORD *)&v4[1].identity.type + 3) = 0;
    strcpy((char *)v4, "&TouchMovementMo");
    recordEnumUsage<RBX::GameBasicSettings::TouchMovementMode>(
      (const std::string *)v4,
      (RBX::Timer<RBX::Time::Fast> *)this + 20,
      v2);
    if ( (v4[0].identity.type & 1) != 0 )
      operator delete(*(void **)&v4[1].identity.type);
    if ( (unsigned int)(setting - 2) >= 4 )
      v3 = "TouchMovementModeThumbStick";
    else
      v3 = off_28D9CC0[setting - 2];
    RBX::Analytics::Event::trackEvent("Game", "TouchMovementMode", v3, 0, 0);
    *((_DWORD *)this + 55) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_touchMovementMode);
    if ( *((_BYTE *)this + 224) != 1 )
    {
      *((_BYTE *)this + 224) = 1;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_TouchMovementChanged);
    }
  }
}


// Address: 0x171a4e0 | Name: _ZN3RBX17GameBasicSettings23setComputerMovementModeENS0_20ComputerMovementModeE
void __fastcall RBX::GameBasicSettings::setComputerMovementMode(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::ComputerMovementMode setting)
{
  RBX::GameBasicSettings::ComputerMovementMode v2; // edx
  const char *v3; // rdx
  RBX::Security::Context v4[2]; // [rsp+0h] [rbp-28h] BYREF

  v4[0] = RBX::Security::Context::current();
  if ( !RBX::Security::Context::isInRole(&v4[0].identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      v4,
      RBX::Security::Permissions::RobloxScript,
      "set character movement mode for computer devices");
  v2 = *((_DWORD *)this + 57);
  if ( v2 != setting )
  {
    strcpy((char *)v4, ",ComputerMovementModeMS");
    recordEnumUsage<RBX::GameBasicSettings::ComputerMovementMode>(
      (const std::string *)v4,
      (RBX::Timer<RBX::Time::Fast> *)this + 21,
      v2);
    if ( (v4[0].identity.type & 1) != 0 )
      operator delete(*(void **)&v4[1].identity.type);
    v3 = "ComputerMovementModeKeyboardMouse";
    if ( setting == RBX::GameBasicSettings::ComputerMovementMode::COMPUTER_MOVEMENT_MODE_CLICK_TO_MOVE )
      v3 = "ComputerMovementModeClickToMove";
    RBX::Analytics::Event::trackEvent("Game", "ComputerMovementMode", v3, 0, 0);
    *((_DWORD *)this + 57) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_computerMovementMode);
    if ( *((_BYTE *)this + 232) != 1 )
    {
      *((_BYTE *)this + 232) = 1;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_ComputerMovementChanged);
    }
  }
}


// Address: 0x171a660 | Name: _ZN3RBX17GameBasicSettings16setRenderQualityENS0_20RenderQualitySettingE
void __fastcall RBX::GameBasicSettings::setRenderQuality(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::RenderQualitySetting value)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set render quality level");
  if ( *((_DWORD *)this + 49) != value )
  {
    *((_DWORD *)this + 49) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_renderQuality);
  }
}


// Address: 0x171a730 | Name: _ZNK3RBX17GameBasicSettings15getRotationTypeEv
RBX::GameBasicSettings::RotationType __fastcall RBX::GameBasicSettings::getRotationType(
        const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 59);
}


// Address: 0x171a740 | Name: _ZN3RBX17GameBasicSettings15setRotationTypeENS0_12RotationTypeE
void __fastcall RBX::GameBasicSettings::setRotationType(
        RBX::GameBasicSettings *this,
        RBX::GameBasicSettings::RotationType setting)
{
  if ( *((_DWORD *)this + 59) != setting )
  {
    *((_DWORD *)this + 59) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_rotationType);
  }
}


// Address: 0x171a760 | Name: _ZN3RBX17GameBasicSettings16getTutorialStateENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::GameBasicSettings::getTutorialState(__int64 a1, const std::string *a2)
{
  unsigned __int64 v2; // rax
  bool result; // al
  std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,bool> > >::iterator v4; // rax
  std::runtime_error *exception; // rbx

  if ( std::string::find(a2, 44, 0) != -1 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "TutorialId's cannot contain commas");
    goto LABEL_13;
  }
  v2 = *(unsigned __int8 *)a2;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
    {
LABEL_12:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "TutorialId's cannot be empty strings");
LABEL_13:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( !(v2 >> 1) )
  {
    goto LABEL_12;
  }
  result = 1;
  if ( !*(_BYTE *)(a1 + 344) )
  {
    v4.__ptr_ = std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,bool>>>::find<std::string>(
                  (std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,bool> > > *)(a1 + 320),
                  a2).__ptr_;
    return v4.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,bool>,std::__tree_node<std::__value_type<std::string,bool>,void *> *,long>::__iter_pointer)(a1 + 328)
        && LOBYTE(v4.__ptr_[7].__left_) != 0;
  }
  return result;
}


// Address: 0x171a840 | Name: _ZN3RBX17GameBasicSettings16setTutorialStateENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
void __fastcall RBX::GameBasicSettings::setTutorialState(RBX::Instance *this, std::string *__k, char a3)
{
  char v4; // bl
  std::tuple<> v5; // [rsp+0h] [rbp-48h] BYREF
  std::tuple<const std::string &> __args; // [rsp+8h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !*((_BYTE *)this + 344) )
  {
    std::string::basic_string(v7, __k);
    v4 = a3 ^ RBX::GameBasicSettings::getTutorialState((__int64)this, (const std::string *)v7);
    if ( (v7[0] & 1) != 0 )
      operator delete(ptr);
    if ( v4 )
    {
      __args.__base_.__value_ = __k;
      LOBYTE(std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,bool>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
               (std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,bool> > > *)((char *)this + 320),
               __k,
               &stru_508D7A,
               &__args,
               &v5).first.__ptr_[7].__left_) = a3;
      RBX::Instance::raisePropertyChanged(this, &prop_CompletedTutorials);
    }
  }
}


// Address: 0x171a8f0 | Name: _ZNK3RBX17GameBasicSettings21getCompletedTutorialsEv
RBX::GameBasicSettings *__fastcall RBX::GameBasicSettings::getCompletedTutorials(
        RBX::GameBasicSettings *this,
        __int64 a2)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rdx
  const char *v5; // rsi
  size_t v6; // rdx
  std::ostream *v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r14
  bool v11; // zf
  __int64 (__fastcall **v13)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v14[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v15; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v17; // [rsp+68h] [rbp-D0h]
  _QWORD v18[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v19; // [rsp+100h] [rbp-38h]

  v18[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v18, v14);
  v18[17] = 0;
  v19 = -1;
  v13 = &off_2876AC8;
  v18[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v14);
  v14[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v15 = 0;
  v17 = 16;
  v2 = *(_QWORD **)(a2 + 320);
  v3 = (_QWORD *)(a2 + 328);
  if ( v2 != (_QWORD *)(a2 + 328) )
  {
    do
    {
      if ( *((_BYTE *)v2 + 56) )
      {
        v4 = *((unsigned __int8 *)v2 + 32);
        if ( (v4 & 1) != 0 )
        {
          v5 = (const char *)v2[6];
          v6 = v2[5];
        }
        else
        {
          v5 = (char *)v2 + 33;
          v6 = v4 >> 1;
        }
        v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v13, v5, v6);
        std::__put_character_sequence<char,std::char_traits<char>>(v7, ",", 1u);
      }
      v8 = (_QWORD *)v2[1];
      if ( v8 )
      {
        do
        {
          v9 = v8;
          v8 = (_QWORD *)*v8;
        }
        while ( v8 );
      }
      else
      {
        v9 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v9 != v2 )
        {
          v10 = (__int64)(v2 + 2);
          do
          {
            v9 = *(_QWORD **)(*(_QWORD *)v10 + 16LL);
            v11 = *v9 == *(_QWORD *)v10;
            v10 = *(_QWORD *)v10 + 16LL;
          }
          while ( !v11 );
        }
      }
      v2 = v9;
    }
    while ( v9 != v3 );
  }
  std::stringbuf::str((__int64)this, (__int64)v14);
  v13 = &off_2876AC8;
  v18[0] = off_2876AF0;
  v14[0] = &off_28753A8;
  if ( (v15 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v13, data);
  std::ios::~ios();
  return this;
}


// Address: 0x171ab20 | Name: _ZN3RBX17GameBasicSettings21setCompletedTutorialsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GameBasicSettings::setCompletedTutorials(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 result; // rax
  int i; // ebp
  std::tuple<> v5; // [rsp+0h] [rbp-58h] BYREF
  std::tuple<const std::string &> __args; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v7[16]; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  v2 = 0;
  result = std::string::find(a2, 44, 0);
  for ( i = result; (_DWORD)result != -1; i = result )
  {
    if ( i > v2 )
    {
      std::string::basic_string(v7, a2, v2, i - v2, a2);
      __args.__base_.__value_ = (const std::string *)v7;
      LOBYTE(std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,bool>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
               (std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,bool> > > *)(a1 + 320),
               (const std::string *)v7,
               &stru_508D7A,
               &__args,
               &v5).first.__ptr_[7].__left_) = 1;
      if ( (v7[0] & 1) != 0 )
        operator delete(ptr);
    }
    v2 = i + 1;
    result = std::string::find(a2, 44, i + 1);
  }
  return result;
}


// Address: 0x171aca0 | Name: _ZN3RBX17GameBasicSettings15setMasterVolumeEf
void __fastcall RBX::GameBasicSettings::setMasterVolume(RBX::GameBasicSettings *this, float a2, float value)
{
  float v3; // xmm0_4
  RBX::Security::Identity identity; // [rsp+10h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set master sound volume");
  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( v3 != *((float *)this + 70) )
  {
    *((float *)this + 70) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::GameBasicSettings::prop_masterVolume);
  }
}


// Address: 0x171ad90 | Name: _ZN3RBX17GameBasicSettings22setVRRotationIntensityEi
void __fastcall RBX::GameBasicSettings::setVRRotationIntensity(RBX::GameBasicSettings *this, int value)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set vr rotation intensity");
  if ( *((_DWORD *)this + 78) != value )
  {
    *((_DWORD *)this + 78) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::GameBasicSettings::prop_vrRotationIntensity);
  }
}


// Address: 0x171ae60 | Name: _ZNK3RBX17GameBasicSettings19getMouseSensitivityEv
float __fastcall RBX::GameBasicSettings::getMouseSensitivity(const RBX::GameBasicSettings *this)
{
  return *((float *)this + 71);
}


// Address: 0x171ae70 | Name: _ZN3RBX17GameBasicSettings19setMouseSensitivityEf
void __fastcall RBX::GameBasicSettings::setMouseSensitivity(RBX::GameBasicSettings *this, float a2, float value)
{
  float v3; // xmm1_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  RBX::Security::Identity identity; // [rsp+10h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set mouse sensitivity");
  if ( stru_2A8C028.value )
  {
    v3 = fmaxf(0.001, a2);
    v4 = 100.0;
  }
  else
  {
    v3 = fmaxf(0.2, a2);
    v4 = 10.0;
  }
  v5 = fminf(v4, v3);
  if ( v5 != *((float *)this + 71) )
  {
    *((float *)this + 71) = v5;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_mouseSensitivity);
  }
}


// Address: 0x171b010 | Name: _ZNK3RBX17GameBasicSettings27getGamepadCameraSensitivityEv
float __fastcall RBX::GameBasicSettings::getGamepadCameraSensitivity(const RBX::GameBasicSettings *this)
{
  return *((float *)this + 76);
}


// Address: 0x171b020 | Name: _ZN3RBX17GameBasicSettings27setGamepadCameraSensitivityEf
void __fastcall RBX::GameBasicSettings::setGamepadCameraSensitivity(
        RBX::GameBasicSettings *this,
        float a2,
        float value)
{
  float v3; // xmm0_4
  RBX::Security::Identity identity; // [rsp+10h] [rbp-18h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::RobloxScript,
      "set gamepad camera sensitivity");
  v3 = fminf(4.0, fmaxf(0.2, a2));
  if ( v3 != *((float *)this + 76) )
  {
    *((float *)this + 76) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_gamepadCameraSensitivity);
  }
}


// Address: 0x171b110 | Name: _ZNK3RBX17GameBasicSettings34getIsUsingGamepadCameraSensitivityEv
bool __fastcall RBX::GameBasicSettings::getIsUsingGamepadCameraSensitivity(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 308);
}


// Address: 0x171b120 | Name: _ZN3RBX17GameBasicSettings30enableGamepadCameraSensitivityEv
void __fastcall RBX::GameBasicSettings::enableGamepadCameraSensitivity(RBX::GameBasicSettings *this)
{
  if ( *((_BYTE *)this + 308) != 1 )
  {
    *((_BYTE *)this + 308) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_isUsingGamepadCameraSensitivitySetting);
  }
}


// Address: 0x171b140 | Name: _ZNK3RBX17GameBasicSettings26getGoogleAnalyticsClientIdEv
RBX::GameBasicSettings *__fastcall RBX::GameBasicSettings::getGoogleAnalyticsClientId(
        RBX::GameBasicSettings *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 384);
  return this;
}


// Address: 0x171b160 | Name: _ZN3RBX17GameBasicSettings26setGoogleAnalyticsClientIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameBasicSettings::setGoogleAnalyticsClientId(RBX::GameBasicSettings *this, const std::string *id)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 384), (int)id, v2, v3, v4, v5);
}


// Address: 0x171b170 | Name: _ZNK3RBX17GameBasicSettings18getMicroProfilerIPEv
RBX::GameBasicSettings *__fastcall RBX::GameBasicSettings::getMicroProfilerIP(RBX::GameBasicSettings *this)
{
  RBX::NetworkSettings::getWebServerIP(this);
  return this;
}


// Address: 0x171b180 | Name: j__ZN3RBX15NetworkSettings16getWebServerPortEv
// attributes: thunk
int __fastcall RBX::NetworkSettings::getWebServerPort(const RBX::GameBasicSettings *this)
{
  return _ZN3RBX15NetworkSettings16getWebServerPortEv();
}


// Address: 0x171b190 | Name: _ZN3RBX17GameBasicSettings14setChatVisibleEb
void __fastcall RBX::GameBasicSettings::setChatVisible(RBX::GameBasicSettings *this, bool value)
{
  *((_BYTE *)this + 376) = value;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_chatVisible);
}


// Address: 0x171b1b0 | Name: _ZN3RBX17GameBasicSettings34setTouchCameraMovementModeModifiedEb
void __fastcall RBX::GameBasicSettings::setTouchCameraMovementModeModified(RBX::GameBasicSettings *this, bool value)
{
  if ( *((_BYTE *)this + 208) != value )
  {
    *((_BYTE *)this + 208) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_TouchCameraMovementChanged);
  }
}


// Address: 0x171b1d0 | Name: _ZN3RBX17GameBasicSettings26setPerformanceStatsVisibleEb
void __fastcall RBX::GameBasicSettings::setPerformanceStatsVisible(RBX::GameBasicSettings *this, bool value)
{
  if ( value != *((_BYTE *)this + 249) )
  {
    *((_BYTE *)this + 249) = value;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)this + 18, value);
  }
}


// Address: 0x171b200 | Name: _ZN3RBX17GameBasicSettings26setOnScreenProfilerEnabledEb
void __fastcall RBX::GameBasicSettings::setOnScreenProfilerEnabled(RBX::GameBasicSettings *this, bool value)
{
  if ( value != *((_BYTE *)this + 250) )
  {
    *((_BYTE *)this + 250) = value;
    RBX::Profiler::setVisible(value);
    if ( stru_2A3DE18.value )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_isOnScreenProfilerEnabled);
  }
}


// Address: 0x171b240 | Name: _ZN3RBX17GameBasicSettings19setWebServerEnabledEb
void __fastcall RBX::GameBasicSettings::setWebServerEnabled(RBX::GameBasicSettings *this, bool value)
{
  if ( value != *((_BYTE *)this + 251) )
  {
    *((_BYTE *)this + 251) = value;
    if ( value )
      RBX::Profiler::startWebServer();
    else
      RBX::Profiler::stopWebServer();
  }
}


// Address: 0x171b270 | Name: _ZN3RBX17GameBasicSettings37setComputerCameraMovementModeModifiedEb
void __fastcall RBX::GameBasicSettings::setComputerCameraMovementModeModified(RBX::GameBasicSettings *this, bool value)
{
  if ( *((_BYTE *)this + 216) != value )
  {
    *((_BYTE *)this + 216) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_ComputerCameraMovementChanged);
  }
}


// Address: 0x171b290 | Name: _ZN3RBX17GameBasicSettings28setTouchMovementModeModifiedEb
void __fastcall RBX::GameBasicSettings::setTouchMovementModeModified(RBX::GameBasicSettings *this, bool value)
{
  if ( *((_BYTE *)this + 224) != value )
  {
    *((_BYTE *)this + 224) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_TouchMovementChanged);
  }
}


// Address: 0x171b2b0 | Name: _ZN3RBX17GameBasicSettings31setComputerMovementModeModifiedEb
void __fastcall RBX::GameBasicSettings::setComputerMovementModeModified(RBX::GameBasicSettings *this, bool value)
{
  if ( *((_BYTE *)this + 232) != value )
  {
    *((_BYTE *)this + 232) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_ComputerMovementChanged);
  }
}


// Address: 0x171b2d0 | Name: _ZN3RBX17GameBasicSettings23setAllTutorialsDisabledEb
void __fastcall RBX::GameBasicSettings::setAllTutorialsDisabled(RBX::GameBasicSettings *this, bool value)
{
  if ( *((_BYTE *)this + 344) != value )
  {
    *((_BYTE *)this + 344) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_AllTutorialsDisabled);
  }
}


// Address: 0x171b2f0 | Name: _ZN3RBX17GameBasicSettings17setStartMaximizedEb
void __fastcall RBX::GameBasicSettings::setStartMaximized(RBX::GameBasicSettings *this, bool value)
{
  if ( *((_BYTE *)this + 276) != value )
  {
    *((_BYTE *)this + 276) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_startMaximized);
  }
}


// Address: 0x171b310 | Name: _ZNK3RBX17GameBasicSettings18getCameraYInvertedEv
bool __fastcall RBX::GameBasicSettings::getCameraYInverted(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 408);
}


// Address: 0x171b320 | Name: _ZN3RBX17GameBasicSettings18setCameraYInvertedEb
void __fastcall RBX::GameBasicSettings::setCameraYInverted(RBX::GameBasicSettings *this, bool value)
{
  if ( value != *((_BYTE *)this + 408) )
  {
    *((_BYTE *)this + 408) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_cameraYInvertedSetting);
  }
}


// Address: 0x171b340 | Name: _ZNK3RBX17GameBasicSettings25getIsUsingCameraYInvertedEv
bool __fastcall RBX::GameBasicSettings::getIsUsingCameraYInverted(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 409);
}


// Address: 0x171b350 | Name: _ZN3RBX17GameBasicSettings23getCameraYInvertedValueEv
int __fastcall RBX::GameBasicSettings::getCameraYInvertedValue(RBX::GameBasicSettings *this)
{
  return 2 * (*((_BYTE *)this + 408) == 0) - 1;
}


// Address: 0x171b370 | Name: _ZN3RBX17GameBasicSettings21enableCameraYInvertedEv
void __fastcall RBX::GameBasicSettings::enableCameraYInverted(RBX::GameBasicSettings *this)
{
  if ( *((_BYTE *)this + 409) != 1 )
  {
    *((_BYTE *)this + 409) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_isUsingCameraYInvertedSetting);
  }
}


// Address: 0x171b390 | Name: _ZN3RBX17GameBasicSettings12setVREnabledEb
void __fastcall RBX::GameBasicSettings::setVREnabled(RBX::GameBasicSettings *this, bool value)
{
  if ( value != *((_BYTE *)this + 410) )
  {
    *((_BYTE *)this + 410) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_IsVREnabled);
  }
}


// Address: 0x171b3b0 | Name: _ZN3RBX17GameBasicSettings16setHasEverUsedVREb
void __fastcall RBX::GameBasicSettings::setHasEverUsedVR(RBX::GameBasicSettings *this, bool value)
{
  if ( value != *((_BYTE *)this + 411) )
  {
    *((_BYTE *)this + 411) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_HasEverUsedVR);
  }
}


// Address: 0x171b3d0 | Name: _ZN3RBX17GameBasicSettings22setOnboardingCompletedENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameBasicSettings::setOnboardingCompleted(_QWORD *a1, const std::string *a2)
{
  const std::string *v2; // rbx
  unsigned __int8 *v4; // rbp
  unsigned __int8 *v5; // r13
  unsigned __int8 v6; // r14
  size_t v7; // r12
  char *v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  std::runtime_error *exception; // rbx
  void *v14[4]; // [rsp+10h] [rbp-68h] BYREF
  unsigned __int8 v15; // [rsp+30h] [rbp-48h] BYREF
  char v16; // [rsp+31h] [rbp-47h] BYREF
  size_t n; // [rsp+38h] [rbp-40h]
  void *s2; // [rsp+40h] [rbp-38h]

  v2 = a2;
  std::string::basic_string(&v15, a2);
  v4 = (unsigned __int8 *)a1[44];
  v5 = (unsigned __int8 *)a1[45];
  v6 = v15;
  if ( v4 == v5 )
    goto LABEL_21;
  v7 = (unsigned __int64)v15 >> 1;
  if ( (v15 & 1) != 0 )
    v7 = n;
  v8 = &v16;
  if ( (v15 & 1) != 0 )
    v8 = (char *)s2;
  do
  {
    v9 = *v4;
    if ( (v9 & 1) != 0 )
    {
      if ( *((_QWORD *)v4 + 1) != v7 )
        goto LABEL_18;
    }
    else if ( v9 >> 1 != v7 )
    {
      goto LABEL_18;
    }
    if ( (v9 & 1) != 0 )
    {
      if ( !v7 || !memcmp(*((const void **)v4 + 2), v8, v7) )
        goto LABEL_20;
    }
    else
    {
      if ( !v7 )
        goto LABEL_20;
      v10 = v9 >> 1;
      v11 = 0;
      while ( v4[v11 + 1] == v8[v11] )
      {
        if ( v10 == ++v11 )
          goto LABEL_20;
      }
    }
LABEL_18:
    v4 += 24;
  }
  while ( v4 != v5 );
  v4 = v5;
LABEL_20:
  v2 = a2;
LABEL_21:
  if ( (v6 & 1) != 0 )
    operator delete(s2);
  if ( v4 == v5 )
  {
    if ( !(_BYTE)byte_2A3B8B0 && __cxa_guard_acquire(&byte_2A3B8B0) )
    {
      BYTE1(v14[2]) = 107;
      WORD1(v14[2]) = 0;
      HIDWORD(v14[2]) = 0;
      strcpy((char *)v14, "\"DynamicThumbsti");
      *(_OWORD *)&stru_2A3B898.__tree_.__pair1_.__value_.__left_ = 0;
      stru_2A3B898.__tree_.__begin_node_ = &stru_2A3B898.__tree_.__pair1_.__value_;
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &stru_2A3B898.__tree_,
        (std::__tree<std::string>::const_iterator)&stru_2A3B898.__tree_.__pair1_,
        (const std::string *)v14,
        (const std::string *)v14);
      if ( ((__int64)v14[0] & 1) != 0 )
        operator delete(v14[2]);
      __cxa_atexit((void (*)(void *))std::set<std::string>::~set, &stru_2A3B898, &dso_handle);
      __cxa_guard_release(&byte_2A3B8B0);
    }
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)std::__tree<std::string>::find<std::string>(
                                                                                            &stru_2A3B898.__tree_,
                                                                                            v2).__ptr_ == &stru_2A3B898.__tree_.__pair1_ )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Invalid onboarding ID");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v12 = a1[45];
    if ( v12 == a1[46] )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>((std::vector<std::string> *)(a1 + 44), v2);
    }
    else
    {
      std::string::basic_string(v12, v2);
      a1[45] += 24LL;
    }
  }
}


// Address: 0x171b670 | Name: _ZN3RBX17GameBasicSettings24resetOnboardingCompletedENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameBasicSettings::resetOnboardingCompleted(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rbp
  unsigned __int8 *v3; // r13
  unsigned __int8 v4; // r14
  size_t v5; // r12
  char *v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int8 *v10; // rbx
  unsigned __int8 *v11; // r13
  unsigned __int64 v12; // r12
  size_t v13; // r12
  const void *v14; // r15
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int8 *v18; // r13
  unsigned __int8 *v19; // rbp
  unsigned __int8 v20; // [rsp+10h] [rbp-48h] BYREF
  char v21; // [rsp+11h] [rbp-47h] BYREF
  size_t n; // [rsp+18h] [rbp-40h]
  void *s2; // [rsp+20h] [rbp-38h]

  std::string::basic_string(&v20, a2);
  v2 = *(unsigned __int8 **)(a1 + 352);
  v3 = *(unsigned __int8 **)(a1 + 360);
  v4 = v20;
  if ( v2 != v3 )
  {
    v5 = (unsigned __int64)v20 >> 1;
    if ( (v20 & 1) != 0 )
      v5 = n;
    v6 = &v21;
    if ( (v20 & 1) != 0 )
      v6 = (char *)s2;
    while ( 1 )
    {
      v7 = *v2;
      if ( (v7 & 1) != 0 )
      {
        if ( *((_QWORD *)v2 + 1) == v5 )
          goto LABEL_10;
      }
      else if ( v7 >> 1 == v5 )
      {
LABEL_10:
        if ( (v7 & 1) != 0 )
        {
          if ( !v5 || !memcmp(*((const void **)v2 + 2), v6, v5) )
            break;
        }
        else
        {
          if ( !v5 )
            break;
          v8 = v7 >> 1;
          v9 = 0;
          while ( v2[v9 + 1] == v6[v9] )
          {
            if ( v8 == ++v9 )
              goto LABEL_20;
          }
        }
      }
      v2 += 24;
      if ( v2 == v3 )
      {
        v2 = v3;
        break;
      }
    }
  }
LABEL_20:
  if ( (v4 & 1) != 0 )
    operator delete(s2);
  if ( v2 != v3 )
  {
    v10 = *(unsigned __int8 **)(a1 + 352);
    v11 = *(unsigned __int8 **)(a1 + 360);
    if ( v10 != v11 )
    {
      v12 = *a2;
      if ( (v12 & 1) != 0 )
      {
        v13 = *((_QWORD *)a2 + 1);
        v14 = (const void *)*((_QWORD *)a2 + 2);
      }
      else
      {
        v13 = v12 >> 1;
        v14 = a2 + 1;
      }
      while ( 1 )
      {
        v15 = *v10;
        if ( (v15 & 1) != 0 )
        {
          if ( *((_QWORD *)v10 + 1) == v13 )
            goto LABEL_31;
        }
        else if ( v15 >> 1 == v13 )
        {
LABEL_31:
          if ( (v15 & 1) != 0 )
          {
            if ( !v13 || !memcmp(*((const void **)v10 + 2), v14, v13) )
              break;
          }
          else
          {
            if ( !v13 )
              break;
            v16 = v15 >> 1;
            v17 = 0;
            while ( v10[v17 + 1] == *((_BYTE *)v14 + v17) )
            {
              if ( v16 == ++v17 )
                goto LABEL_41;
            }
          }
        }
        v10 += 24;
        if ( v10 == v11 )
        {
          v10 = v11;
          break;
        }
      }
    }
LABEL_41:
    if ( v10 + 24 == v11 )
      goto LABEL_54;
    v18 = v11 - 24;
    do
    {
      if ( (*v10 & 1) != 0 )
      {
        **((_BYTE **)v10 + 2) = 0;
        *((_QWORD *)v10 + 1) = 0;
      }
      else
      {
        *(_WORD *)v10 = 0;
      }
      std::string::reserve(v10, 0);
      *((_QWORD *)v10 + 2) = *((_QWORD *)v10 + 5);
      *(_OWORD *)v10 = *(_OWORD *)(v10 + 24);
      *(_OWORD *)(v10 + 24) = 0;
      *((_QWORD *)v10 + 5) = 0;
      v10 += 24;
    }
    while ( v18 != v10 );
    v11 = *(unsigned __int8 **)(a1 + 360);
    if ( v11 != v10 )
    {
LABEL_54:
      do
      {
        v19 = v11 - 24;
        if ( (*(v11 - 24) & 1) != 0 )
          operator delete(*((void **)v11 - 1));
        v11 -= 24;
      }
      while ( v10 != v19 );
    }
    *(_QWORD *)(a1 + 360) = v10;
  }
}


// Address: 0x171b910 | Name: _ZN3RBX17GameBasicSettings22getOnboardingCompletedENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::GameBasicSettings::getOnboardingCompleted(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rbx
  unsigned __int8 *v3; // r15
  unsigned __int64 v4; // r14
  size_t v5; // r14
  const void *v6; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rcx

  v2 = *(unsigned __int8 **)(a1 + 352);
  v3 = *(unsigned __int8 **)(a1 + 360);
  if ( v2 != v3 )
  {
    v4 = *a2;
    if ( (v4 & 1) != 0 )
    {
      v5 = *((_QWORD *)a2 + 1);
      v6 = (const void *)*((_QWORD *)a2 + 2);
    }
    else
    {
      v5 = v4 >> 1;
      v6 = a2 + 1;
    }
    while ( 1 )
    {
      v7 = *v2;
      if ( (v7 & 1) != 0 )
      {
        if ( *((_QWORD *)v2 + 1) == v5 )
          goto LABEL_9;
      }
      else if ( v7 >> 1 == v5 )
      {
LABEL_9:
        if ( (v7 & 1) != 0 )
        {
          if ( !v5 || !memcmp(*((const void **)v2 + 2), v6, v5) )
            return v2 != v3;
        }
        else
        {
          if ( !v5 )
            return v2 != v3;
          v8 = v7 >> 1;
          v9 = 0;
          while ( v2[v9 + 1] == *((_BYTE *)v6 + v9) )
          {
            if ( v8 == ++v9 )
              return v2 != v3;
          }
        }
      }
      v2 += 24;
      if ( v2 == v3 )
      {
        v2 = v3;
        return v2 != v3;
      }
    }
  }
  return v2 != v3;
}


// Address: 0x171ba00 | Name: _ZNK3RBX17GameBasicSettings23getOnboardingsCompletedEv
RBX::GameBasicSettings *__fastcall RBX::GameBasicSettings::getOnboardingsCompleted(
        RBX::GameBasicSettings *this,
        __int64 a2)
{
  unsigned __int8 *v2; // rax
  unsigned __int8 *v3; // rbp
  unsigned __int64 v4; // rdx
  unsigned __int8 *v5; // r14
  const char *v6; // rsi
  size_t v7; // rdx
  std::ostream *v8; // rax
  __int64 (__fastcall **v10)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v11[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v12; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v14; // [rsp+68h] [rbp-D0h]
  _QWORD v15[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v16; // [rsp+100h] [rbp-38h]

  v15[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v15, v11);
  v15[17] = 0;
  v16 = -1;
  v10 = &off_2876AC8;
  v15[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v11);
  v11[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  v14 = 16;
  v2 = *(unsigned __int8 **)(a2 + 352);
  v3 = *(unsigned __int8 **)(a2 + 360);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *v2;
      v5 = v2 + 1;
      if ( (v4 & 1) != 0 )
      {
        v6 = (const char *)*((_QWORD *)v2 + 2);
        v7 = *((_QWORD *)v2 + 1);
      }
      else
      {
        v7 = v4 >> 1;
        v6 = (const char *)(v2 + 1);
      }
      v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v10, v6, v7);
      std::__put_character_sequence<char,std::char_traits<char>>(v8, ",", 1u);
      v2 = v5 + 23;
    }
    while ( v5 + 23 != v3 );
  }
  std::stringbuf::str((__int64)this, (__int64)v11);
  v10 = &off_2876AC8;
  v15[0] = off_2876AF0;
  v11[0] = &off_28753A8;
  if ( (v12 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v10, data);
  std::ios::~ios();
  return this;
}


// Address: 0x171bbf0 | Name: _ZN3RBX17GameBasicSettings23setOnboardingsCompletedENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GameBasicSettings::setOnboardingsCompleted(_QWORD *a1, __int64 a2)
{
  int v3; // ebp
  __int64 result; // rax
  int i; // ebx
  __int64 v6; // rdi
  _BYTE v7[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v3 = 0;
  result = std::string::find(a2, 44, 0);
  for ( i = result; (_DWORD)result != -1; i = result )
  {
    if ( i > v3 )
    {
      std::string::basic_string(v7, a2, v3, i - v3, a2);
      v6 = a1[45];
      if ( v6 != a1[46] )
      {
        std::string::basic_string(v6, v7);
        a1[45] += 24LL;
        if ( (v7[0] & 1) == 0 )
          goto LABEL_8;
LABEL_7:
        operator delete(ptr);
        goto LABEL_8;
      }
      std::vector<std::string>::__push_back_slow_path<std::string const&>(
        (std::vector<std::string> *)(a1 + 44),
        (const std::string *)v7);
      if ( (v7[0] & 1) != 0 )
        goto LABEL_7;
    }
LABEL_8:
    v3 = i + 1;
    result = std::string::find(a2, 44, i + 1);
  }
  return result;
}


// Address: 0x171bcf0 | Name: _ZN3RBX17GameBasicSettings29setRCCProfilerRecordFrameRateEi
void __fastcall RBX::GameBasicSettings::setRCCProfilerRecordFrameRate(RBX::GameBasicSettings *this, int value)
{
  int px; // eax
  int v3; // ecx
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( stru_2A3A4B0.value )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::StandardOut::print(
        MESSAGE_WARNING,
        "LocalScript trying to set RCCProfilerRecordFrameRate is not allowed and will become an error in a future release.",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
    px = (int)a2.px;
    *((_DWORD *)this + 63) = a2.px;
  }
  else
  {
    px = (int)a2.px;
  }
  v3 = 1;
  if ( value > 0 )
    v3 = value;
  if ( px < value )
    v3 = px;
  *((_DWORD *)this + 63) = v3;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_rccprofilerRecordFrameRate);
}


// Address: 0x171bd80 | Name: _ZN3RBX17GameBasicSettings29setRCCProfilerRecordTimeFrameEi
void __fastcall RBX::GameBasicSettings::setRCCProfilerRecordTimeFrame(RBX::GameBasicSettings *this, int value)
{
  int v2; // eax
  int v3; // ecx
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( stru_2A3A4B0.value )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::StandardOut::print(
        MESSAGE_WARNING,
        "LocalScript trying to set RCCProfilerRecordTimeFrame is not allowed and will become an error in a future release.",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
    v2 = a3;
    *((_DWORD *)this + 63) = a3;
  }
  else
  {
    v2 = a3;
  }
  v3 = 1;
  if ( value > 0 )
    v3 = value;
  if ( v2 < value )
    v3 = v2;
  *((_DWORD *)this + 64) = v3;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_rccprofilerRecordTimeFrame);
}


// Address: 0x171be10 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ControlMode");
  *(_QWORD *)this = &off_28D9888;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D98C0, 2);
  RBX::Reflection::EnumDescriptor::_addLegacyName(this, "Mouse Lock Switch", 1);
}


// Address: 0x171be70 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SavedQualitySetting");
  *(_QWORD *)this = &off_28D9D18;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D98E0, 11);
}


// Address: 0x171bec0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CustomCameraMode");
  *(_QWORD *)this = &off_28D9D58;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D9990, 3);
}


// Address: 0x171bf10 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(
    this,
    (const char *)&stru_43C425.msReadSuccessAverageRequestTime.average + 2);
  *(_QWORD *)this = &off_28D9D98;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D99C0, 4);
}


// Address: 0x171bf60 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ComputerCameraMovementMode");
  *(_QWORD *)this = &off_28D9DD8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D9A00, 5);
}


// Address: 0x171bfb0 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TouchMovementMode");
  *(_QWORD *)this = &off_28D9E18;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D9A50, 6);
}


// Address: 0x171c000 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ComputerMovementMode");
  *(_QWORD *)this = &off_28D9E58;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D9AB0, 3);
}


// Address: 0x171c050 | Name: _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "RotationType");
  *(_QWORD *)this = &off_28D9E98;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D9AE0, 2);
}


// Address: 0x171c0a0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17GameBasicSettings20ComputerMovementModeEEERT_v
RBX::GameBasicSettings::ComputerMovementMode *__fastcall RBX::Reflection::Variant::convert<RBX::GameBasicSettings::ComputerMovementMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::ComputerMovementMode>(this);
}


// Address: 0x171c0b0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17GameBasicSettings17TouchMovementModeEEERT_v
RBX::GameBasicSettings::TouchMovementMode *__fastcall RBX::Reflection::Variant::convert<RBX::GameBasicSettings::TouchMovementMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::TouchMovementMode>(this);
}


// Address: 0x171c0c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17GameBasicSettings26ComputerCameraMovementModeEEERT_v
RBX::GameBasicSettings::ComputerCameraMovementMode *__fastcall RBX::Reflection::Variant::convert<RBX::GameBasicSettings::ComputerCameraMovementMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::ComputerCameraMovementMode>(this);
}


// Address: 0x171c0d0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17GameBasicSettings23TouchCameraMovementModeEEERT_v
RBX::GameBasicSettings::TouchCameraMovementMode *__fastcall RBX::Reflection::Variant::convert<RBX::GameBasicSettings::TouchCameraMovementMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GameBasicSettings::TouchCameraMovementMode>(this);
}


// Address: 0x171c0e0 | Name: _ZN3RBX15StringConverterINS_17GameBasicSettings20ComputerMovementModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GameBasicSettings::ComputerMovementMode>::convertToValue(
        const std::string *text,
        RBX::GameBasicSettings::ComputerMovementMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x171c120 | Name: _ZN3RBX15StringConverterINS_17GameBasicSettings17TouchMovementModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GameBasicSettings::TouchMovementMode>::convertToValue(
        const std::string *text,
        RBX::GameBasicSettings::TouchMovementMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x171c160 | Name: _ZN3RBX15StringConverterINS_17GameBasicSettings26ComputerCameraMovementModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GameBasicSettings::ComputerCameraMovementMode>::convertToValue(
        const std::string *text,
        RBX::GameBasicSettings::ComputerCameraMovementMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x171c1a0 | Name: _ZN3RBX15StringConverterINS_17GameBasicSettings23TouchCameraMovementModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GameBasicSettings::TouchCameraMovementMode>::convertToValue(
        const std::string *text,
        RBX::GameBasicSettings::TouchCameraMovementMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x171c1e0 | Name: _ZN3RBX17GameBasicSettingsC2Ev
void __fastcall RBX::GameBasicSettings::GameBasicSettings(RBX::GameBasicSettings *this)
{
  char v1; // [rsp+0h] [rbp-58h] BYREF
  char v2[13]; // [rsp+1h] [rbp-57h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-4Ah]
  void *ptr; // [rsp+10h] [rbp-48h]

  RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::GlobalBasicSettingsItem(
    (RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *)this,
    "UserGameSettings");
  *(_QWORD *)this = &off_28D9B10;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  *((RBX::Time *)this + 20) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 21) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 22) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 23) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 53) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_BYTE *)this + 232) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_WORD *)this + 120) = 256;
  *((_OWORD *)this + 12) = 0;
  *((_BYTE *)this + 208) = 0;
  *(_OWORD *)((char *)this + 242) = 0;
  *((_WORD *)this + 129) = 0;
  *(_OWORD *)((char *)this + 260) = xmmword_3E72C0;
  *((_BYTE *)this + 276) = 1;
  *((_DWORD *)this + 70) = 1065353216;
  *(RBX::Vector4 *)((char *)this + 284) = stru_3E5460;
  *((_DWORD *)this + 75) = 1065353216;
  *((_DWORD *)this + 76) = 1065353216;
  *((_BYTE *)this + 308) = 0;
  *((_DWORD *)this + 78) = 1;
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 40) = (char *)this + 328;
  *((_BYTE *)this + 344) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_BYTE *)this + 376) = 1;
  *(_OWORD *)((char *)this + 394) = 0;
  *((_OWORD *)this + 24) = 0;
  *((_BYTE *)this + 410) = 1;
  *((_BYTE *)this + 411) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "GameSettings");
  (*(void (__fastcall **)(RBX::GameBasicSettings *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x171c4b0 | Name: _ZN3RBX17GameBasicSettingsD2Ev
void __fastcall RBX::GameBasicSettings::~GameBasicSettings(RBX::GameBasicSettings *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi

  *(_QWORD *)this = &off_28D9B10;
  if ( (*((_BYTE *)this + 384) & 1) != 0 )
    operator delete(*((void **)this + 50));
  v2 = *((_QWORD *)this + 44);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 45);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 44);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 44);
    }
    *((_QWORD *)this + 45) = v2;
    operator delete(v5);
  }
  std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,bool>>>::destroy(
    (std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,bool> > > *)((char *)this + 320),
    *((std::__tree<std::__value_type<std::string,bool>,std::__map_value_compare<std::string,std::__value_type<std::string,bool>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,bool> > >::__node_pointer *)this
    + 41));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  *(_QWORD *)this = &off_28DB488;
  qword_2A082E8 = 0;
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x171c580 | Name: _ZN3RBX17GameBasicSettingsD0Ev
void __fastcall RBX::GameBasicSettings::~GameBasicSettings(RBX::GameBasicSettings *this)
{
  RBX::GameBasicSettings::~GameBasicSettings(this);
  operator delete(this);
}


// Address: 0x171c5a0 | Name: _ZN3RBX17GameBasicSettings7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameBasicSettings::setName(RBX::GameBasicSettings *this, const std::string *newName)
{
  char v2; // [rsp+0h] [rbp-28h] BYREF
  char v3[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v4; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  v2 = 24;
  strcpy(v3, "GameSettings");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x171c610 | Name: _ZNK3RBX17GameBasicSettings24getCameraModeWithDefaultEv
RBX::GameBasicSettings::CameraMode __fastcall RBX::GameBasicSettings::getCameraModeWithDefault(
        const RBX::GameBasicSettings *this)
{
  RBX::GameBasicSettings::CameraMode result; // eax

  result = RBX::GameBasicSettings::CameraMode::CAMERA_MODE_CLASSIC;
  if ( *((_DWORD *)this + 50) )
    return *((_DWORD *)this + 50);
  return result;
}


// Address: 0x171c630 | Name: _ZL15recordEnumUsageIN3RBX17GameBasicSettings23TouchCameraMovementModeEEvRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERNS0_5TimerILNS0_4Time12SampleMethodE0EEET_
void __fastcall recordEnumUsage<RBX::GameBasicSettings::TouchCameraMovementMode>(
        const std::string *variable,
        RBX::Timer<RBX::Time::Fast> *timer,
        RBX::GameBasicSettings::TouchCameraMovementMode enumValue)
{
  const char *v4; // rbx
  int v5; // r15d
  const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode> *v6; // rax
  const char *p_label; // rcx
  char v8; // [rsp+0h] [rbp-38h] BYREF
  char label; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( (*(_BYTE *)variable & 1) != 0 )
    v4 = (const char *)*((_QWORD *)variable + 2);
  else
    v4 = (char *)variable + 1;
  v5 = (int)((RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - timer->start.sec) * 1000.0);
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v8, v6, enumValue);
  if ( (v8 & 1) != 0 )
    p_label = (const char *)ptr;
  else
    p_label = &label;
  RBX::Analytics::Event::trackUserTiming("Game", v4, v5, p_label, 0);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  timer->start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x171c6f0 | Name: _ZL15recordEnumUsageIN3RBX17GameBasicSettings26ComputerCameraMovementModeEEvRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERNS0_5TimerILNS0_4Time12SampleMethodE0EEET_
void __fastcall recordEnumUsage<RBX::GameBasicSettings::ComputerCameraMovementMode>(
        const std::string *variable,
        RBX::Timer<RBX::Time::Fast> *timer,
        RBX::GameBasicSettings::ComputerCameraMovementMode enumValue)
{
  const char *v4; // rbx
  int v5; // r15d
  const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode> *v6; // rax
  const char *p_label; // rcx
  char v8; // [rsp+0h] [rbp-38h] BYREF
  char label; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( (*(_BYTE *)variable & 1) != 0 )
    v4 = (const char *)*((_QWORD *)variable + 2);
  else
    v4 = (char *)variable + 1;
  v5 = (int)((RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - timer->start.sec) * 1000.0);
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v8, v6, enumValue);
  if ( (v8 & 1) != 0 )
    p_label = (const char *)ptr;
  else
    p_label = &label;
  RBX::Analytics::Event::trackUserTiming("Game", v4, v5, p_label, 0);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  timer->start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x171c7b0 | Name: _ZL15recordEnumUsageIN3RBX17GameBasicSettings17TouchMovementModeEEvRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERNS0_5TimerILNS0_4Time12SampleMethodE0EEET_
void __fastcall recordEnumUsage<RBX::GameBasicSettings::TouchMovementMode>(
        const std::string *variable,
        RBX::Timer<RBX::Time::Fast> *timer,
        RBX::GameBasicSettings::TouchMovementMode enumValue)
{
  const char *v4; // rbx
  int v5; // r15d
  const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode> *v6; // rax
  const char *p_label; // rcx
  char v8; // [rsp+0h] [rbp-38h] BYREF
  char label; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( (*(_BYTE *)variable & 1) != 0 )
    v4 = (const char *)*((_QWORD *)variable + 2);
  else
    v4 = (char *)variable + 1;
  v5 = (int)((RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - timer->start.sec) * 1000.0);
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v8, v6, enumValue);
  if ( (v8 & 1) != 0 )
    p_label = (const char *)ptr;
  else
    p_label = &label;
  RBX::Analytics::Event::trackUserTiming("Game", v4, v5, p_label, 0);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  timer->start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x171c870 | Name: _ZL15recordEnumUsageIN3RBX17GameBasicSettings20ComputerMovementModeEEvRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERNS0_5TimerILNS0_4Time12SampleMethodE0EEET_
void __fastcall recordEnumUsage<RBX::GameBasicSettings::ComputerMovementMode>(
        const std::string *variable,
        RBX::Timer<RBX::Time::Fast> *timer,
        RBX::GameBasicSettings::ComputerMovementMode enumValue)
{
  const char *v4; // rbx
  int v5; // r15d
  const RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode> *v6; // rax
  const char *p_label; // rcx
  char v8; // [rsp+0h] [rbp-38h] BYREF
  char label; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( (*(_BYTE *)variable & 1) != 0 )
    v4 = (const char *)*((_QWORD *)variable + 2);
  else
    v4 = (char *)variable + 1;
  v5 = (int)((RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - timer->start.sec) * 1000.0);
  v6 = RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v8, v6, enumValue);
  if ( (v8 & 1) != 0 )
    p_label = (const char *)ptr;
  else
    p_label = &label;
  RBX::Analytics::Event::trackUserTiming("Game", v4, v5, p_label, 0);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  timer->start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x171c930 | Name: _ZN3RBX17GameBasicSettings12setMouseLockEb
void __fastcall RBX::GameBasicSettings::setMouseLock(RBX::GameBasicSettings *this, bool isLocked)
{
  *((_BYTE *)this + 240) = isLocked;
}


// Address: 0x171c940 | Name: _ZN3RBX17GameBasicSettings20moveMouseSensitivityEv
void __fastcall RBX::GameBasicSettings::moveMouseSensitivity(RBX::GameBasicSettings *this)
{
  __m128 v1; // xmm0
  float v2; // xmm1_4

  v1 = (__m128)*((unsigned int *)this + 71);
  if ( *((float *)this + 72) != v1.m128_f32[0] )
    *((__m128 *)this + 18) = _mm_shuffle_ps(v1, v1, 0);
  v2 = *((float *)this + 76);
  if ( v2 != v1.m128_f32[0] )
    RBX::GameBasicSettings::setGamepadCameraSensitivity(this, v1.m128_f32[0], v2);
  *((_BYTE *)this + 243) = 1;
}


// Address: 0x171c990 | Name: _ZN3RBX17GameBasicSettings5resetEv
void __fastcall RBX::GameBasicSettings::reset(RBX::GameBasicSettings *this)
{
  _WORD *v2; // rdi

  RBX::GameBasicSettings::setControlMode(this, RBX::GameBasicSettings::ControlMode::CONTROL_CLASSIC);
  RBX::GameBasicSettings::setRenderQuality(this, RBX::GameBasicSettings::RenderQualitySetting::QUALITY_AUTO);
  *((_WORD *)this + 120) = 257;
  *((_BYTE *)this + 242) = 0;
  *((_BYTE *)this + 376) = 1;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_chatVisible);
  v2 = (_WORD *)((char *)this + 384);
  if ( (*(_BYTE *)v2 & 1) != 0 )
  {
    **((_BYTE **)this + 50) = 0;
    *((_QWORD *)this + 49) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve(v2, 0);
  *((_BYTE *)this + 384) = 0;
  *((_QWORD *)this + 49) = 0;
  *(_QWORD *)((char *)this + 385) = 0;
  *((_QWORD *)this + 50) = 0;
}


// Address: 0x171ca70 | Name: _ZN3RBX17GameBasicSettings23recordMovementModeUsageEb
void __fastcall RBX::GameBasicSettings::recordMovementModeUsage(RBX::GameBasicSettings *this, const bool usingTouch)
{
  _OWORD v2[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( usingTouch )
  {
    *(_QWORD *)&v2[1] = operator new(0x20u);
    v2[0] = xmmword_3E5070;
    strcpy(*(char **)&v2[1], "TouchCameraMovementModeMS");
    recordEnumUsage<RBX::GameBasicSettings::TouchCameraMovementMode>(
      (const std::string *)v2,
      (RBX::Timer<RBX::Time::Fast> *)this + 22,
      *((RBX::GameBasicSettings::TouchCameraMovementMode *)this + 51));
    if ( (v2[0] & 1) != 0 )
      operator delete(*(void **)&v2[1]);
    strcpy((char *)&v2[1] + 1, "eMS");
    BYTE5(v2[1]) = 0;
    WORD3(v2[1]) = 0;
    strcpy((char *)v2, "&TouchMovementMo");
    recordEnumUsage<RBX::GameBasicSettings::TouchMovementMode>(
      (const std::string *)v2,
      (RBX::Timer<RBX::Time::Fast> *)this + 20,
      *((RBX::GameBasicSettings::TouchMovementMode *)this + 55));
  }
  else
  {
    *(_QWORD *)&v2[1] = operator new(0x20u);
    v2[0] = *(_OWORD *)&stru_3EB180.vtable;
    strcpy(*(char **)&v2[1], "ComputerCameraMovementModeMS");
    recordEnumUsage<RBX::GameBasicSettings::ComputerCameraMovementMode>(
      (const std::string *)v2,
      (RBX::Timer<RBX::Time::Fast> *)this + 23,
      *((RBX::GameBasicSettings::ComputerCameraMovementMode *)this + 53));
    if ( (v2[0] & 1) != 0 )
      operator delete(*(void **)&v2[1]);
    strcpy((char *)v2, ",ComputerMovementModeMS");
    recordEnumUsage<RBX::GameBasicSettings::ComputerMovementMode>(
      (const std::string *)v2,
      (RBX::Timer<RBX::Time::Fast> *)this + 21,
      *((RBX::GameBasicSettings::ComputerMovementMode *)this + 57));
  }
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
}


// Address: 0x171cbf0 | Name: _ZNK3RBX17GameBasicSettings15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GameBasicSettings::verifySetParent(
        const RBX::GameBasicSettings *this,
        const RBX::Instance *instance)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( RBX::Security::Context::current().identity.type )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "set GameSettings parent");
  }
  RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::verifySetParent(
    (const RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings> *)this,
    instance);
}


// Address: 0x171ccc0 | Name: _ZNK3RBX17GameBasicSettings18recordSettingsInGAEb
void __fastcall RBX::GameBasicSettings::recordSettingsInGA(const RBX::GameBasicSettings *this, bool touchEnabled)
{
  int v2; // eax
  const char *v3; // rdx
  const char *v4; // rbx
  unsigned int v5; // eax
  const char *v6; // r14
  int v7; // eax
  const char *v8; // rdx
  const char *v9; // rbx
  int v10; // eax
  const char *v11; // rdx
  const char *v12; // rbx

  if ( touchEnabled )
  {
    v2 = *((_DWORD *)this + 51);
    v3 = "TouchCameraMoveModeDefault";
    if ( v2 == 2 )
      v3 = "TouchCameraMoveModeFollow";
    v4 = "TouchCameraMoveModeClassic";
    if ( v2 != 1 )
      v4 = v3;
    RBX::Analytics::Event::trackEvent("Game", "TouchCameraMove", v4, 0, 0);
    if ( *((_BYTE *)this + 208) )
      RBX::Analytics::Event::trackEvent("Game", "TouchCameraMoveModified", v4, 0, 0);
    v5 = *((_DWORD *)this + 55) - 1;
    if ( v5 > 4 )
      v6 = "TouchMovementModeDefault";
    else
      v6 = off_28D9CE0[v5];
    RBX::Analytics::Event::trackEvent("Game", "TouchMovement", v6, 0, 0);
    if ( *((_BYTE *)this + 224) )
      RBX::Analytics::Event::trackEvent("Game", (const char *)&stru_43C425.msRemoveAverageRequestTime.average, v6, 0, 0);
  }
  else
  {
    v7 = *((_DWORD *)this + 53);
    v8 = "ComputerCameraMoveModeDefault";
    if ( v7 == 2 )
      v8 = "ComputerCameraMoveModeFollow";
    v9 = "ComputerCameraMoveModeClassic";
    if ( v7 != 1 )
      v9 = v8;
    RBX::Analytics::Event::trackEvent("Game", "ComputerCameraMove", v9, 0, 0);
    if ( *((_BYTE *)this + 216) )
      RBX::Analytics::Event::trackEvent("Game", "ComputerCameraMoveModified", v9, 0, 0);
    v10 = *((_DWORD *)this + 57);
    v11 = "ComputerMovementModeDefault";
    if ( v10 == 2 )
      v11 = "ComputerMovementModeClickToMove";
    v12 = "ComputerMovementModeKbdMouse";
    if ( v10 != 1 )
      v12 = v11;
    RBX::Analytics::Event::trackEvent("Game", "ComputerMovement", v12, 0, 0);
    if ( *((_BYTE *)this + 232) )
      RBX::Analytics::Event::trackEvent("Game", "ComputerMovementModified", v12, 0, 0);
  }
}


// Address: 0x171ce90 | Name: _ZN3RBX6Hasher11goldStep2_6Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_6(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  uint32_t v5; // r11d
  int v6; // r9d
  unsigned int v7; // r8d
  int v8; // r10d
  unsigned __int32 v9; // eax

  if ( (__int64)size <= 0 )
  {
    v9 = 0;
    v8 = 0;
    v7 = 0;
    v6 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = rccOffset + 1;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v7 = v9 + __ROL4__(*(char *)(base + 1) ^ rccOffset ^ _byteswap_ulong(v7), 5);
      v6 = __ROL4__(*(char *)base + v5 + v6, 5) - v8;
      v9 = v7 ^ _byteswap_ulong(rccOffset + __ROL4__(v9, 15) - *(char *)(base + 2));
      v8 += v6 + *(char *)(base + 3) + v5;
      base += 16LL;
    }
    while ( base < v4 );
  }
  return (v6 ^ v7 ^ (v8 + v9)) - nonce;
}


// Address: 0x171cf30 | Name: _Z22Class_getDescriptorPtrPN3RBX17GameBasicSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GameBasicSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3B8C0;
  if ( !qword_2A3B8C0 )
  {
    if ( !(_BYTE)byte_2A3BC00 )
    {
      if ( __cxa_guard_acquire(&byte_2A3BC00) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A3B8C8,
          v2,
          "UserGameSettings",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3B8C8, &dso_handle);
        __cxa_guard_release(&byte_2A3BC00);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3B8C8;
    qword_2A3B8C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A3B8C8;
  }
  return result;
}


// Address: 0x171d020 | Name: _Z16Class_getNamePtrPN3RBX17GameBasicSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GameBasicSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3BC08;
  if ( !qword_2A3BC08 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3BC08 = result;
  }
  return result;
}


// Address: 0x171d050 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings11ControlModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::ControlMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton();
}


// Address: 0x171d060 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings11ControlModeEE9singletonEv();
}


// Address: 0x171d070 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings20RenderQualitySettingEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::RenderQualitySetting>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton();
}


// Address: 0x171d080 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20RenderQualitySettingEE9singletonEv();
}


// Address: 0x171d090 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings10CameraModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::CameraMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton();
}


// Address: 0x171d0a0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings10CameraModeEE9singletonEv();
}


// Address: 0x171d0b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings23TouchCameraMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::TouchCameraMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
}


// Address: 0x171d0c0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings23TouchCameraMovementModeEE9singletonEv();
}


// Address: 0x171d0d0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings26ComputerCameraMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::ComputerCameraMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
}


// Address: 0x171d0e0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings26ComputerCameraMovementModeEE9singletonEv();
}


// Address: 0x171d0f0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings17TouchMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::TouchMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
}


// Address: 0x171d100 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings17TouchMovementModeEE9singletonEv();
}


// Address: 0x171d110 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings20ComputerMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::ComputerMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
}


// Address: 0x171d120 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings20ComputerMovementModeEE9singletonEv();
}


// Address: 0x171d130 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GameBasicSettings12RotationTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::RotationType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton();
}


// Address: 0x171d140 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GameBasicSettings12RotationTypeEE9singletonEv();
}


// Address: 0x1725940 | Name: _GLOBAL__sub_I_GameBasicSettings.cpp
void __cdecl GLOBAL__sub_I_GameBasicSettings_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // r14
  char *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // r14
  char *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flagsh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagss; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagst; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsu; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsv; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsw; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsx; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsy; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsz; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsba; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbe; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbn; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbo; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbp; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+38h] [rbp-60h] BYREF
  __int64 v64; // [rsp+48h] [rbp-50h]
  RBX::Reflection::PropertyDescriptor::Attributes v65; // [rsp+50h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v66; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v67; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v68; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v69; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v70; // 0:r8.1,8:r9.8

  qword_2A3A498 = (__int64)boost::system::generic_category();
  qword_2A3A4A0 = (__int64)boost::system::generic_category();
  qword_2A3A4A8 = (__int64)boost::system::system_category();
  stru_2A3A4B0.value = 0;
  stru_2A3A4B0.name = "DebugDeleteDiscrimination";
  dword_2A3A4C0 = FLog::RegisterFlag("DebugDeleteDiscrimination", &stru_2A3A4B0, FastVarType::FASTVARTYPE_STATIC);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setControlMode;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ControlMode>::EnumPropDescriptor<RBX::GameBasicSettings::ControlMode (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::ControlMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ControlMode> *)&prop_controlMode,
    "ControlMode",
    "Control",
    RBX::GameBasicSettings::getControlMode,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ControlMode>::~EnumPropDescriptor,
    (void *)&prop_controlMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setCameraMode;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::CameraMode>::EnumPropDescriptor<RBX::GameBasicSettings::CameraMode (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::CameraMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::CameraMode> *)&prop_cameraMode,
    "CameraMode",
    "Control",
    RBX::GameBasicSettings::getCameraMode,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsa,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::CameraMode>::~EnumPropDescriptor,
    (void *)&prop_cameraMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setTouchCameraMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::TouchCameraMovementMode>::EnumPropDescriptor<RBX::GameBasicSettings::TouchCameraMovementMode (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::TouchCameraMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::TouchCameraMovementMode> *)&prop_touchCameraMovementMode,
    (const char *)&stru_43C425.msReadSuccessAverageRequestTime.average + 2,
    "Control",
    RBX::GameBasicSettings::getTouchCameraMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::TouchCameraMovementMode>::~EnumPropDescriptor,
    (void *)&prop_touchCameraMovementMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setComputerCameraMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ComputerCameraMovementMode>::EnumPropDescriptor<RBX::GameBasicSettings::ComputerCameraMovementMode (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::ComputerCameraMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ComputerCameraMovementMode> *)&prop_computerCameraMovementMode,
    "ComputerCameraMovementMode",
    "Control",
    RBX::GameBasicSettings::getComputerCameraMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ComputerCameraMovementMode>::~EnumPropDescriptor,
    (void *)&prop_computerCameraMovementMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setTouchMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::TouchMovementMode>::EnumPropDescriptor<RBX::GameBasicSettings::TouchMovementMode (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::TouchMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::TouchMovementMode> *)&prop_touchMovementMode,
    "TouchMovementMode",
    "Control",
    RBX::GameBasicSettings::getTouchMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::TouchMovementMode>::~EnumPropDescriptor,
    (void *)&prop_touchMovementMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setComputerMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ComputerMovementMode>::EnumPropDescriptor<RBX::GameBasicSettings::ComputerMovementMode (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::ComputerMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ComputerMovementMode> *)&prop_computerMovementMode,
    "ComputerMovementMode",
    "Control",
    RBX::GameBasicSettings::getComputerMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::ComputerMovementMode>::~EnumPropDescriptor,
    (void *)&prop_computerMovementMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setRenderQuality;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::RenderQualitySetting>::EnumPropDescriptor<RBX::GameBasicSettings::RenderQualitySetting (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::RenderQualitySetting)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::RenderQualitySetting> *)&prop_renderQuality,
    "SavedQualityLevel",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::GameBasicSettings::getRenderQuality,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::RenderQualitySetting>::~EnumPropDescriptor,
    (void *)&prop_renderQuality,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 19;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setRotationType;
  RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::RotationType>::EnumPropDescriptor<RBX::GameBasicSettings::RotationType (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(RBX::GameBasicSettings::RotationType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::RotationType> *)&prop_rotationType,
    "RotationType",
    "Control",
    RBX::GameBasicSettings::getRotationType,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameBasicSettings,RBX::GameBasicSettings::RotationType>::~EnumPropDescriptor,
    (void *)&prop_rotationType,
    &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool (std::string),1> *)&func_getTutorialState,
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool (std::string),1>::FunctionPtr)RBX::GameBasicSettings::getTutorialState,
    0,
    "GetTutorialState",
    (RBX::Security::Permissions)"tutorialId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool ()(std::string),1>::~BoundFuncDesc,
    &func_getTutorialState,
    &dso_handle);
  attributes.isDeprecated = 0;
  flagsh.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsh.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void ()(std::string,bool),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void (std::string,bool),2> *)&func_setTutorialState,
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void (std::string,bool),2>::FunctionPtr)RBX::GameBasicSettings::setTutorialState,
    0,
    "SetTutorialState",
    "tutorialId",
    "value",
    flagsh,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void ()(std::string,bool),2>::~BoundFuncDesc,
    &func_setTutorialState,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 14;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setCompletedTutorials;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,std::string>::PropDescriptor<std::string (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,std::string > *)&prop_CompletedTutorials,
    "CompletedTutorials",
    &stru_458781.gap0,
    (std::string (*)(const RBX::GameBasicSettings *))RBX::GameBasicSettings::getCompletedTutorials,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsi,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    (void *)&prop_CompletedTutorials,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 13;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setStartScreenSize;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(G3D::Vector2)>(
    &prop_startScreenSize,
    "StartScreenSize",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getStartScreenSize,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsj,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &prop_startScreenSize,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 13;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setStartScreenPos;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(G3D::Vector2)>(
    &prop_startScreenPos,
    "StartScreenPosition",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getStartScreenPos,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsk,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &prop_startScreenPos,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMasterVolume;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMasterVolume;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,float>::PropDescriptor<float (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(float)>(
    &RBX::GameBasicSettings::prop_masterVolume,
    "MasterVolume",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getMasterVolume,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::GameBasicSettings::prop_masterVolume,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28DB008;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::GameBasicSettings::getVRRotationIntensity;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::GameBasicSettings::setVRRotationIntensity;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v2 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsm.flags = v64;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::GameBasicSettings::prop_vrRotationIntensity,
    DescriptorPtr,
    v2,
    "VRRotationIntensity",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    flagsm,
    RBX::Security::Permissions::RobloxScript,
    0);
  RBX::GameBasicSettings::prop_vrRotationIntensity._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  RBX::GameBasicSettings::prop_vrRotationIntensity.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&RBX::GameBasicSettings::prop_vrRotationIntensity.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,int> *))RBX::GameBasicSettings::prop_vrRotationIntensity._vptr$Descriptor
        + 3))(&RBX::GameBasicSettings::prop_vrRotationIntensity) )
    *((_BYTE *)&RBX::GameBasicSettings::prop_vrRotationIntensity.security + 4) &= 0xF3u;
  RBX::GameBasicSettings::prop_vrRotationIntensity._vptr$Descriptor = (int (**)(void))&off_28DAF48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &RBX::GameBasicSettings::prop_vrRotationIntensity,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMouseSensitivity;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMouseSensitivity;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,float>::PropDescriptor<float (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(float)>(
    &prop_mouseSensitivity,
    "MouseSensitivity",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getMouseSensitivity,
    0,
    RBX::Security::Permissions::None,
    flagsn,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_mouseSensitivity,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 28;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMouseSensitivityFpc;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.isDeprecated;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMouseSensitivityFpc;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(G3D::Vector2)>(
    &prop_mouseSensitivityFpc,
    "MouseSensitivityFirstPerson",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getMouseSensitivityFpc,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagso,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &prop_mouseSensitivityFpc,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 28;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMouseSensitivityPan;
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setMouseSensitivityPan;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(G3D::Vector2)>(
    &prop_mouseSensitivityPan,
    "MouseSensitivityThirdPerson",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getMouseSensitivityPan,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsp,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &prop_mouseSensitivityPan,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setGamepadCameraSensitivity;
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setGamepadCameraSensitivity;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,float>::PropDescriptor<float (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(float)>(
    &prop_gamepadCameraSensitivity,
    "GamepadCameraSensitivity",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getGamepadCameraSensitivity,
    0,
    RBX::Security::Permissions::None,
    flagsq,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_gamepadCameraSensitivity,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 28;
  *(_QWORD *)&flagsr.flags = v64;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_isUsingGamepadCameraSensitivitySetting,
    "IsUsingGamepadCameraSensitivity",
    &stru_458781.gap0,
    (int (**)(void))RBX::GameBasicSettings::getIsUsingGamepadCameraSensitivity,
    0,
    RBX::Security::Permissions::None,
    flagsr,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_isUsingGamepadCameraSensitivitySetting,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v66.isDeprecated = 0;
  v66.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_setisUsingGamepadCameraSensitivity,
    v3,
    "SetGamepadCameraSensitivityVisible",
    RBX::Security::Permissions::None,
    v66);
  func_setisUsingGamepadCameraSensitivity = &off_28DB188;
  xmmword_2A3ACE8 = (unsigned __int64)RBX::GameBasicSettings::enableGamepadCameraSensitivity;
  qword_2A3ACC0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &func_setisUsingGamepadCameraSensitivity,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v67.isDeprecated = 0;
  v67.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_inFullscreenMode,
    v4,
    "InFullScreen",
    RBX::Security::Permissions::None,
    v67);
  func_inFullscreenMode[0] = &off_28DB1D8;
  xmmword_2A3AD60 = (unsigned __int64)RBX::GameBasicSettings::getFullScreen;
  qword_2A3AD38 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_inFullscreenMode,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v68.isDeprecated = 0;
  v68.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_inStudioMode,
    v5,
    "InStudioMode",
    RBX::Security::Permissions::None,
    v68);
  func_inStudioMode[0] = &off_28DB1D8;
  xmmword_2A3ADD8 = (unsigned __int64)RBX::GameBasicSettings::inStudioMode;
  qword_2A3ADB0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_inStudioMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GameBasicSettings,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::GameBasicSettings::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GameBasicSettings,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::GameBasicSettings::*> *)&event_StudioModeChanged,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[7],
    "StudioModeChanged",
    "isStudioMode",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_StudioModeChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GameBasicSettings,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::GameBasicSettings::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GameBasicSettings,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::GameBasicSettings::*> *)&event_FullscreenChanged,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[6],
    "FullscreenChanged",
    "isFullscreen",
    RBX::Security::Permissions::None,
    v7,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_FullscreenChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GameBasicSettings,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::GameBasicSettings::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GameBasicSettings,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::GameBasicSettings::*> *)&event_PerformanceStatsVisibleChanged,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[6].bitLength,
    "PerformanceStatsVisibleChanged",
    "isPerformanceStatsVisible",
    RBX::Security::Permissions::RobloxScript,
    v8,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_PerformanceStatsVisibleChanged,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_28DB2B8;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::GameBasicSettings::getGoogleAnalyticsClientId;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::GameBasicSettings::setGoogleAnalyticsClientId;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 12;
  v11 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flagss.flags = v64;
  flagss.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_googleAnalyticsClientId,
    v9,
    v11,
    "gaID",
    "Configuration",
    RBX::Security::Permissions::RobloxScript,
    flagss,
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_googleAnalyticsClientId._vptr$Descriptor = (int (**)(void))&off_287FD58;
  prop_googleAnalyticsClientId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&prop_googleAnalyticsClientId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,std::string > *))prop_googleAnalyticsClientId._vptr$Descriptor
        + 3))(&prop_googleAnalyticsClientId) )
    *((_BYTE *)&prop_googleAnalyticsClientId.security + 4) &= 0xF3u;
  prop_googleAnalyticsClientId._vptr$Descriptor = (int (**)(void))&off_28DABE8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_googleAnalyticsClientId,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x18u);
  *(_QWORD *)v13 = &off_28DB318;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::GameBasicSettings::getMicroProfilerIP;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 30;
  v14 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flagst.flags = v64;
  flagst.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_microProfilerWebServerIP,
    v12,
    v14,
    "MicroProfilerWebServerIP",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    flagst,
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_microProfilerWebServerIP._vptr$Descriptor = (int (**)(void))&off_287FD58;
  prop_microProfilerWebServerIP.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&prop_microProfilerWebServerIP.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,std::string > *))prop_microProfilerWebServerIP._vptr$Descriptor
        + 3))(&prop_microProfilerWebServerIP) )
    *((_BYTE *)&prop_microProfilerWebServerIP.security + 4) &= 0xF3u;
  prop_microProfilerWebServerIP._vptr$Descriptor = (int (**)(void))&off_28DABE8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_microProfilerWebServerIP,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v16 = (char *)operator new(0x18u);
  *(_QWORD *)v16 = &off_28DB378;
  *(_OWORD *)(v16 + 8) = (unsigned __int64)RBX::NetworkSettings::getWebServerPort;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 30;
  v17 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsu.flags = v64;
  flagsu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_microProfilerWebServerPort,
    v15,
    v17,
    "MicroProfilerWebServerPort",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    flagsu,
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_microProfilerWebServerPort._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  prop_microProfilerWebServerPort.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&prop_microProfilerWebServerPort.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,int> *))prop_microProfilerWebServerPort._vptr$Descriptor
        + 3))(&prop_microProfilerWebServerPort) )
    *((_BYTE *)&prop_microProfilerWebServerPort.security + 4) &= 0xF3u;
  prop_microProfilerWebServerPort._vptr$Descriptor = (int (**)(void))&off_28DAF48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_microProfilerWebServerPort,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::DEPRECATED_setUsedHideHudShortcut;
  *(_QWORD *)&flagsv.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::DEPRECATED_setUsedHideHudShortcut;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_usedHideHudShortcut,
    "UsedHideHudShortcut",
    &stru_458781.gap0,
    RBX::GameBasicSettings::DEPRECATED_getUsedHideHudShortcut,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsv,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_usedHideHudShortcut,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setUsedCoreGuiIsVisibleToggle;
  *(_QWORD *)&flagsw.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setUsedCoreGuiIsVisibleToggle;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_usedCoreGuiIsVisibleToggle,
    "UsedCoreGuiIsVisibleToggle",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getUsedCoreGuiIsVisibleToggle,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsw,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_usedCoreGuiIsVisibleToggle,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setUsedCustomGuiIsVisibleToggle;
  *(_QWORD *)&flagsx.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setUsedCustomGuiIsVisibleToggle;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_usedCustomGuiIsVisibleToggle,
    "UsedCustomGuiIsVisibleToggle",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getUsedCustomGuiIsVisibleToggle,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsx,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_usedCustomGuiIsVisibleToggle,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setChatVisible;
  *(_QWORD *)&flagsy.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setChatVisible;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_chatVisible,
    "ChatVisible",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getChatVisible,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsy,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_chatVisible,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 12;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setTouchCameraMovementModeModified;
  *(_QWORD *)&flagsz.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setTouchCameraMovementModeModified;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_TouchCameraMovementChanged,
    (const char *)&dataStoreService.lastAnalyticsReportTime.time_.time_count_.value_ + 5,
    &stru_458781.gap0,
    RBX::GameBasicSettings::getTouchCameraMovementModeModified,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsz,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_TouchCameraMovementChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setFullScreen;
  *(_QWORD *)&flagsba.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setFullScreen;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_isFullscreen,
    "Fullscreen",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getFullScreenConst,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsba,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_isFullscreen,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 30;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setPerformanceStatsVisible;
  *(_QWORD *)&flagsbb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setPerformanceStatsVisible;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_isPerformanceStatsVisible,
    "PerformanceStatsVisible",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getPerformanceStatsVisible,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbb,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_isPerformanceStatsVisible,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 30;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setOnScreenProfilerEnabled;
  *(_QWORD *)&flagsbc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setOnScreenProfilerEnabled;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_isOnScreenProfilerEnabled,
    "OnScreenProfilerEnabled",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getOnScreenProfilerEnabled,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbc,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_isOnScreenProfilerEnabled,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 30;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setWebServerEnabled;
  *(_QWORD *)&flagsbd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setWebServerEnabled;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_isMicroProfilerWebServerEnabled,
    "MicroProfilerWebServerEnabled",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getWebServerEnabled,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbd,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_isMicroProfilerWebServerEnabled,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 12;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setComputerCameraMovementModeModified;
  *(_QWORD *)&flagsbe.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbe.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setComputerCameraMovementModeModified;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_ComputerCameraMovementChanged,
    "ComputerCameraMovementChanged",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getComputerCameraMovementModeModified,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsbe,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_ComputerCameraMovementChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 12;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setTouchMovementModeModified;
  *(_QWORD *)&flagsbf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setTouchMovementModeModified;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_TouchMovementChanged,
    "TouchMovementChanged",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getTouchMovementModeModified,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsbf,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_TouchMovementChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 12;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setComputerMovementModeModified;
  *(_QWORD *)&flagsbg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setComputerMovementModeModified;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_ComputerMovementChanged,
    "ComputerMovementChanged",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getComputerMovementModeModified,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsbg,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_ComputerMovementChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setAllTutorialsDisabled;
  *(_QWORD *)&flagsbh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setAllTutorialsDisabled;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_AllTutorialsDisabled,
    "AllTutorialsDisabled",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getAllTutorialsDisabled,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbh,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_AllTutorialsDisabled,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 13;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setStartMaximized;
  *(_QWORD *)&flagsbi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setStartMaximized;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    &prop_startMaximized,
    "StartMaximized",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getStartMaximized,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbi,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_startMaximized,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 28;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setCameraYInverted;
  *(_QWORD *)&flagsbj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setCameraYInverted;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_cameraYInvertedSetting,
    "CameraYInverted",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getCameraYInverted,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbj,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_cameraYInvertedSetting,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 28;
  *(_QWORD *)&flagsbk.flags = v64;
  flagsbk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_isUsingCameraYInvertedSetting,
    "IsUsingCameraYInverted",
    &stru_458781.gap0,
    (int (**)(void))RBX::GameBasicSettings::getIsUsingCameraYInverted,
    0,
    RBX::Security::Permissions::None,
    flagsbk,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_isUsingCameraYInvertedSetting,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v69.isDeprecated = 0;
  v69.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getCameraYInvertValue,
    v18,
    "GetCameraYInvertValue",
    RBX::Security::Permissions::None,
    v69);
  func_getCameraYInvertValue[0] = &off_28DB438;
  xmmword_2A3B4D8 = (unsigned __int64)RBX::GameBasicSettings::getCameraYInvertedValue;
  qword_2A3B4B0 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getCameraYInvertValue,
    &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::GameBasicSettings *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v70.isDeprecated = 0;
  v70.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_setisUsingCameraYInverted,
    v19,
    "SetCameraYInvertVisible",
    RBX::Security::Permissions::None,
    v70);
  func_setisUsingCameraYInverted[0] = &off_28DB188;
  xmmword_2A3B550 = (unsigned __int64)RBX::GameBasicSettings::enableCameraYInverted;
  qword_2A3B528 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_setisUsingCameraYInverted,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setVREnabled;
  *(_QWORD *)&flagsbl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setVREnabled;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_IsVREnabled,
    "VREnabled",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getVREnabled,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbl,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_IsVREnabled,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setHasEverUsedVR;
  *(_QWORD *)&flagsbm.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setHasEverUsedVR;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool>::PropDescriptor<bool (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,bool> *)&prop_HasEverUsedVR,
    "HasEverUsedVR",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getHasEverUsedVR,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbm,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_HasEverUsedVR,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void (std::string),1> *)&func_setOnboardingCompleted,
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void (std::string),1>::FunctionPtr)RBX::GameBasicSettings::setOnboardingCompleted,
    0,
    "SetOnboardingCompleted",
    (RBX::Security::Permissions)"onboardingId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void ()(std::string),1>::~BoundFuncDesc,
    &func_setOnboardingCompleted,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void (std::string),1> *)&func_resetOnboardingCompleted,
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void (std::string),1>::FunctionPtr)RBX::GameBasicSettings::resetOnboardingCompleted,
    0,
    "ResetOnboardingCompleted",
    (RBX::Security::Permissions)"onboardingId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,void ()(std::string),1>::~BoundFuncDesc,
    &func_resetOnboardingCompleted,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool (std::string),1> *)&func_getOnboardingCompleted,
    (RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool (std::string),1>::FunctionPtr)RBX::GameBasicSettings::getOnboardingCompleted,
    0,
    "GetOnboardingCompleted",
    (RBX::Security::Permissions)"onboardingId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GameBasicSettings,bool ()(std::string),1>::~BoundFuncDesc,
    &func_getOnboardingCompleted,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 19;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setOnboardingsCompleted;
  *(_QWORD *)&flagsbn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setOnboardingsCompleted;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,std::string>::PropDescriptor<std::string (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,std::string > *)&prop_OnboardingsCompleted,
    "OnboardingsCompleted",
    &stru_458781.gap0,
    (std::string (*)(const RBX::GameBasicSettings *))RBX::GameBasicSettings::getOnboardingsCompleted,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbn,
    0,
    v64);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    (void *)&prop_OnboardingsCompleted,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setRCCProfilerRecordFrameRate;
  *(_QWORD *)&flagsbo.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbo.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setRCCProfilerRecordFrameRate;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,int>::PropDescriptor<int (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(int)>(
    &prop_rccprofilerRecordFrameRate,
    "RCCProfilerRecordFrameRate",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getRCCProfilerRecordFrameRate,
    0,
    RBX::Security::Permissions::None,
    flagsbo,
    RBX::Security::Permissions::None,
    v64,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_rccprofilerRecordFrameRate,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v64) = 31;
  v65.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setRCCProfilerRecordTimeFrame;
  *(_QWORD *)&flagsbp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameBasicSettings::setRCCProfilerRecordTimeFrame;
  RBX::Reflection::PropDescriptor<RBX::GameBasicSettings,int>::PropDescriptor<int (RBX::GameBasicSettings::*)(void)const,void (RBX::GameBasicSettings::*)(int)>(
    &prop_rccprofilerRecordTimeFrame,
    "RCCProfilerRecordTimeFrame",
    &stru_458781.gap0,
    RBX::GameBasicSettings::getRCCProfilerRecordTimeFrame,
    0,
    RBX::Security::Permissions::None,
    flagsbp,
    RBX::Security::Permissions::None,
    v64,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_rccprofilerRecordTimeFrame,
    &dso_handle);
  RBX::GlobalBasicSettings::itemInitFunction = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A3BC14 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton();
  dword_2A3BC18 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ControlMode>::singleton();
  dword_2A3BC1C = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton();
  dword_2A3BC20 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RenderQualitySetting>::singleton();
  dword_2A3BC24 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton();
  dword_2A3BC28 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::CameraMode>::singleton();
  dword_2A3BC2C = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
  dword_2A3BC30 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchCameraMovementMode>::singleton();
  dword_2A3BC34 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
  dword_2A3BC38 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerCameraMovementMode>::singleton();
  dword_2A3BC3C = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
  dword_2A3BC40 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::TouchMovementMode>::singleton();
  dword_2A3BC44 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
  dword_2A3BC48 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::ComputerMovementMode>::singleton();
  dword_2A3BC4C = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton();
  dword_2A3BC50 = 0;
  RBX::Reflection::EnumDesc<RBX::GameBasicSettings::RotationType>::singleton();
}


