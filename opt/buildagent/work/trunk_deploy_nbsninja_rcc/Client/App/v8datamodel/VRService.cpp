// Address: 0x1c34f40 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "UserCFrame");
  *(_QWORD *)this = &off_2965308;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_296F5E0, 3);
}


// Address: 0x1c34f90 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "VRTouchpad");
  *(_QWORD *)this = &off_296F7C8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_296F610, 2);
}


// Address: 0x1c34fe0 | Name: _ZN3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "VRTouchpadMode");
  *(_QWORD *)this = &off_296F808;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_296F630, 3);
}


// Address: 0x1c35030 | Name: _ZN3RBX10Reflection7Variant7convertINS_9VRService10UserCFrameEEERT_v
RBX::VRService::UserCFrame *__fastcall RBX::Reflection::Variant::convert<RBX::VRService::UserCFrame>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::VRService::UserCFrame>(this);
}


// Address: 0x1c35040 | Name: _ZN3RBX10Reflection7Variant7convertINS_9VRService10VRTouchpadEEERT_v
RBX::VRService::VRTouchpad *__fastcall RBX::Reflection::Variant::convert<RBX::VRService::VRTouchpad>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::VRService::VRTouchpad>(this);
}


// Address: 0x1c35050 | Name: _ZN3RBX10Reflection7Variant7convertINS_9VRService14VRTouchpadModeEEERT_v
RBX::VRService::VRTouchpadMode *__fastcall RBX::Reflection::Variant::convert<RBX::VRService::VRTouchpadMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::VRService::VRTouchpadMode>(this);
}


// Address: 0x1c35060 | Name: _ZN3RBX15StringConverterINS_9VRService10UserCFrameEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::VRService::UserCFrame>::convertToValue(
        const std::string *text,
        RBX::VRService::UserCFrame *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1c350a0 | Name: _ZN3RBX15StringConverterINS_9VRService10VRTouchpadEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::VRService::VRTouchpad>::convertToValue(
        const std::string *text,
        RBX::VRService::VRTouchpad *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1c350e0 | Name: _ZN3RBX15StringConverterINS_9VRService14VRTouchpadModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::VRService::VRTouchpadMode>::convertToValue(
        const std::string *text,
        RBX::VRService::VRTouchpadMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1c35120 | Name: _ZN3RBX9VRService22recenterUserHeadCFrameEv
void __fastcall RBX::VRService::recenterUserHeadCFrame(RBX::VRService *this)
{
  *((_BYTE *)this + 177) = 1;
}


// Address: 0x1c35130 | Name: _ZNK3RBX9VRService25getGuiInputUserCFrameTypeEv
RBX::VRService::UserCFrame __fastcall RBX::VRService::getGuiInputUserCFrameType(const RBX::VRService *this)
{
  return *((_DWORD *)this + 82);
}


// Address: 0x1c35140 | Name: _ZN3RBX9VRService25setGuiInputUserCFrameTypeENS0_10UserCFrameE
void __fastcall RBX::VRService::setGuiInputUserCFrameType(RBX::VRService *this, RBX::VRService::UserCFrame value)
{
  if ( *((_DWORD *)this + 82) != value )
  {
    *((_DWORD *)this + 82) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A92DF8);
  }
}


// Address: 0x1c35160 | Name: _ZN3RBX9VRService17requestNavigationEN3G3D15CoordinateFrameENS0_10UserCFrameE
void __fastcall RBX::VRService::requestNavigation(
        rbx::signal<void (G3D::CoordinateFrame,RBX::VRService::UserCFrame)> *this,
        RBX::VRService::UserCFrame inputUserCFrame,
        RBX::CoordinateFrame cframe)
{
  rbx::signal<void ()(G3D::CoordinateFrame,RBX::VRService::UserCFrame)>::operator()(this + 20, cframe, inputUserCFrame);
}


// Address: 0x1c351a0 | Name: _ZN3RBX9VRService17setVRTouchpadModeENS0_10VRTouchpadENS0_14VRTouchpadModeE
void __fastcall RBX::VRService::setVRTouchpadMode(
        RBX::VRService *this,
        RBX::VRService::VRTouchpad pad,
        RBX::VRService::VRTouchpadMode mode)
{
  if ( *((_DWORD *)this + (unsigned int)pad + 83) != mode )
  {
    *((_DWORD *)this + (unsigned int)pad + 83) = mode;
    rbx::signal<void ()(RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode)>::operator()(
      (rbx::signal<void (RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode)> *)this + 21,
      pad,
      mode);
  }
}


// Address: 0x1c351c0 | Name: _ZN3RBX9VRService17getVRTouchpadModeENS0_10VRTouchpadE
RBX::VRService::VRTouchpadMode __fastcall RBX::VRService::getVRTouchpadMode(
        RBX::VRService *this,
        RBX::VRService::VRTouchpad pad)
{
  return *((_DWORD *)this + (unsigned int)pad + 83);
}


// Address: 0x1c351d0 | Name: _ZN3RBX9VRServiceC2Ev
void __fastcall RBX::VRService::VRService(RBX::VRService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[8]; // [rsp+1h] [rbp-37h] BYREF
  char v3[3]; // [rsp+9h] [rbp-2Fh] BYREF
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_2970078;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_296F670;
  *(_OWORD *)((char *)this + 162) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 180) = 0x3F800000u;
  *(_OWORD *)((char *)this + 196) = 0x3F800000u;
  *((_DWORD *)this + 53) = 1065353216;
  _mm_storel_ps((double *)this + 27, (__m128)0LL);
  *((_OWORD *)this + 14) = *(_OWORD *)&up.x;
  *((_DWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 244) = 0x3F800000u;
  *((_DWORD *)this + 65) = 1065353216;
  _mm_storel_ps((double *)this + 33, (__m128)0LL);
  *((_OWORD *)this + 17) = *(_OWORD *)&up.x;
  *((_OWORD *)this + 18) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 38) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)this + 39, (__m128)0LL);
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 82) = 0;
  *(_OWORD *)((char *)this + 348) = 0;
  *(_QWORD *)((char *)this + 364) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_BYTE *)this + 377) = 0;
  strcpy(v3, "e");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "VRServi");
  (*(void (__fastcall **)(RBX::VRService *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  *((_BYTE *)this + 326) = 0;
  *((_WORD *)this + 162) = 0;
  *(_QWORD *)((char *)this + 332) = 0x100000001LL;
}


// Address: 0x1c353d0 | Name: _ZN3RBX9VRService15setVRDeviceNameENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::VRService::setVRDeviceName(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi
  _BYTE v14[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v8 = *((unsigned __int8 *)this + 376);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 48);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 377);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 49), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 376), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A93070);
    std::string::basic_string(v14, (char *)this + 376);
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 19, (__int64)v14);
    if ( (v14[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1c354f0 | Name: _ZN3RBX9VRService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::VRService::onServiceProvider(
        RBX::VRService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::DataModel *v4; // rax
  double GameTime; // xmm0_8

  if ( oldProvider )
  {
    if ( *((_BYTE *)this + 176) )
    {
      v4 = RBX::DataModel::get((RBX::Instance *)oldProvider);
      if ( v4 )
      {
        GameTime = RBX::DataModel::getGameTime(v4);
        RBX::Analytics::Event::trackUserTiming("Game", "VRTimeMS", (int)(GameTime * 1000.0), "none", 0);
      }
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
}


// Address: 0x1c35560 | Name: _ZN3RBX9VRService12setVREnabledEb
void __fastcall RBX::VRService::setVREnabled(RBX::VRService *this, bool value)
{
  RBX::VRService *v3; // rax
  RBX::VRService *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( *((_BYTE *)this + 176) != value )
  {
    *((_BYTE *)this + 176) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A92CA8);
    v3 = (RBX::VRService *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::VRService *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4 )
    {
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4)->px;
        if ( px )
          RBX::UserInputService::raiseVREnabledChanged((RBX::UserInputService *)px);
      }
    }
    if ( !*((_BYTE *)this + 176) )
      std::string::assign((char *)this + 376, &uri_string);
  }
}


// Address: 0x1c35620 | Name: _ZN3RBX9VRService13setUserCFrameENS0_10UserCFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::VRService::setUserCFrame(
        RBX::VRService *this,
        RBX::VRService::UserCFrame type,
        const RBX::CoordinateFrame *value)
{
  RBX::VRService *v4; // rbp
  __int64 v5; // rbx
  __int128 v6; // xmm0
  RBX::VRService *i; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  v4 = this;
  v5 = 48LL * (unsigned int)type;
  if ( *(float *)((char *)this + v5 + 216) != value->translation.x
    || *(float *)((char *)this + v5 + 220) != value->translation.y
    || *(float *)((char *)this + v5 + 224) != value->translation.z
    || !G3D::Matrix3::operator==((const G3D::Matrix3 *)((char *)this + v5 + 180), &value->rotation) )
  {
    *(float *)((char *)this + v5 + 212) = value->rotation.elt[2][2];
    v6 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + v5 + 196) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)((char *)this + v5 + 180) = v6;
    *(float *)((char *)this + v5 + 224) = value->translation.z;
    *(_QWORD *)((char *)this + v5 + 216) = *(_QWORD *)&value->translation.x;
    rbx::signal<void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame)>::operator()(
      (rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)> *)this + 17,
      type,
      *value);
    for ( i = (RBX::VRService *)*((_QWORD *)this + 11); i; i = (RBX::VRService *)*((_QWORD *)i + 11) )
      v4 = i;
    v8 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4
      && *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4)->px;
      if ( px )
        rbx::signal<void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame)>::operator()(
          (rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)> *)&px[3].parent,
          type,
          *value);
    }
  }
}


// Address: 0x1c357e0 | Name: _ZN3RBX9VRService20setUserCFrameEnabledENS0_10UserCFrameEb
void __fastcall RBX::VRService::setUserCFrameEnabled(RBX::VRService *this, RBX::VRService::UserCFrame type, bool value)
{
  if ( *((_BYTE *)this + (unsigned int)type + 324) != value )
  {
    *((_BYTE *)this + (unsigned int)type + 324) = value;
    rbx::signal<void ()(RBX::VRService::UserCFrame,bool)>::operator()(
      (rbx::signal<void (RBX::VRService::UserCFrame,bool)> *)this + 18,
      type,
      value);
  }
}


// Address: 0x1c35890 | Name: _ZN3RBX9VRService42checkAndClearRecenterUserHeadCFrameRequestEv
bool __fastcall RBX::VRService::checkAndClearRecenterUserHeadCFrameRequest(RBX::VRService *this)
{
  bool result; // al

  result = *((_BYTE *)this + 177);
  *((_BYTE *)this + 177) = 0;
  return result;
}


// Address: 0x1c358b0 | Name: _ZN3RBX9VRService16updateGazeSelectEv
void __fastcall RBX::VRService::updateGazeSelect(RBX::VRService *this)
{
  RBX::VRService *v1; // r15
  RBX::VRService *v2; // rax
  RBX::VRService *v3; // rbx
  __int64 v4; // r12
  RBX::GuiService *v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::VRService *i; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::CoreGuiService *v10; // rax
  RBX::Instance *v11; // r13
  RBX::GuiObject *SelectedGuiObject; // rax
  RBX::GuiObject *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *v15; // rax
  volatile signed __int32 *v16; // r15
  signed __int32 v17; // eax
  RBX::GuiObject *v18; // r12
  signed __int32 v19; // ett
  __int64 v20; // rdi
  const RBX::Reflection::ClassDescriptor *v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::GuiObject *v23; // rax
  RBX::GuiObject *v24; // rax
  RBX::GuiObject *value; // [rsp+0h] [rbp-38h] BYREF
  __int64 v26; // [rsp+8h] [rbp-30h]

  if ( !*((_BYTE *)this + 176) )
    return;
  v1 = this;
  v2 = (RBX::VRService *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (RBX::VRService *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v3
    && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v5 = RBX::ServiceProvider::create<RBX::GuiService>(v3);
  }
  for ( i = (RBX::VRService *)*((_QWORD *)this + 11); i; i = (RBX::VRService *)*((_QWORD *)i + 11) )
    v1 = i;
  v8 = *((_QWORD *)v1 + 3);
  v9 = Class_getDescriptorPtr(0);
  if ( !v1 )
    return;
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
    return;
  v10 = RBX::ServiceProvider::create<RBX::CoreGuiService>(v1);
  if ( !v5 )
    return;
  v11 = (RBX::Instance *)v10;
  if ( !v10 )
    return;
  SelectedGuiObject = RBX::GuiService::getSelectedGuiObject(v5);
  if ( SelectedGuiObject )
  {
    parent = SelectedGuiObject;
    while ( 1 )
    {
      parent = (RBX::GuiObject *)parent->parent;
      if ( !parent )
        break;
      descriptor = parent->descriptor;
      v15 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15 + 364) )
      {
        if ( !RBX::ScreenGui::isUserGuiRenderIn3dEnabled((const RBX::ScreenGui *)parent) )
          return;
        break;
      }
    }
  }
  RBX::GuiService::getGuiUnderMouse(&value, (RBX::Instance *)v5);
  v16 = (volatile signed __int32 *)v26;
  if ( v26 )
  {
    v17 = *(_DWORD *)(v26 + 8);
    v18 = 0;
    while ( v17 )
    {
      v19 = v17;
      v17 = _InterlockedCompareExchange(v16 + 2, v17 + 1, v17);
      if ( v19 == v17 )
      {
        v18 = value;
        goto LABEL_26;
      }
    }
    v16 = 0;
LABEL_26:
    v20 = v26;
    if ( v26 && !_InterlockedSub((volatile signed __int32 *)(v26 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
    if ( v18 )
    {
      v21 = v18->descriptor;
      v22 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22
                                                                                                + 364)
        && v18->selectable )
      {
        v23 = v18;
        do
        {
          v23 = (RBX::GuiObject *)v23->parent;
          if ( v23 == v11 )
          {
            RBX::GuiService::setSelectedGuiObject(v5, v18, v11);
            if ( v16 )
            {
              if ( !_InterlockedSub(v16 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                if ( !_InterlockedSub(v16 + 3, 1u) )
                  goto LABEL_53;
              }
            }
            return;
          }
        }
        while ( v23 );
        RBX::GuiService::setSelectedGuiObject(v5, v18, 0);
        if ( v16 )
        {
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
            {
LABEL_53:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              return;
            }
          }
        }
        return;
      }
    }
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  v24 = RBX::GuiService::getSelectedGuiObject(v5);
  while ( v24 )
  {
    v24 = (RBX::GuiObject *)v24->parent;
    if ( v24 == v11 )
      goto LABEL_48;
  }
  v11 = 0;
LABEL_48:
  RBX::GuiService::setSelectedGuiObject(v5, 0, v11);
}


// Address: 0x1c35bc0 | Name: _ZN3RBX9VRService20isLocalPlayerUnder13Ev
bool __fastcall RBX::VRService::isLocalPlayerUnder13(RBX::VRService *this)
{
  RBX::Player *LocalPlayer; // rax

  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  return !LocalPlayer || RBX::Player::getUnder13(LocalPlayer);
}


// Address: 0x1c35be0 | Name: _ZN3RBX26getABXYKeyCodeFromPositionEff
__int64 __fastcall RBX::getABXYKeyCodeFromPosition(float a1, float x, float y)
{
  __int64 result; // rax

  result = (unsigned int)(x < 0.0) + 1001;
  if ( fabs(a1) > fabs(x) )
    return (3 * (a1 > 0.0)) | 0x3E8u;
  return result;
}


// Address: 0x1c35c20 | Name: _ZN3RBX9VRService21updateVRTouchpadInputENS0_10VRTouchpadERN5boost9unordered13unordered_mapINS_7KeyCodeENS2_10shared_ptrINS_11InputObjectEEENS2_4hashIS5_EENSt3__18equal_toIS5_EENSB_9allocatorINSB_4pairIKS5_S8_EEEEEERKNS0_15VRTouchpadInputE
void __fastcall RBX::VRService::updateVRTouchpadInput(
        RBX::VRService *this,
        RBX::VRService::VRTouchpad pad,
        boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > *gamepadState,
        const RBX::VRService::VRTouchpadInput *input)
{
  RBX::VRService *v7; // rax
  RBX::VRService *v8; // rbx
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  unsigned int v13; // ebx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v14; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v15; // rdi
  boost::detail::sp_counted_base *v16; // rax
  __m128 v17; // xmm0
  RBX::InputObject::UserInputState v18; // esi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type v19; // eax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type v20; // ecx
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v23; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v25; // rax
  boost::detail::sp_counted_base *v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v29; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v30; // rdi
  boost::detail::sp_counted_base *v31; // rax
  boost::detail::sp_counted_base *v32; // rbx
  float v33; // xmm5_4
  __int64 v34; // rax
  __m128 v35; // xmm1
  float v36; // xmm2_4
  __m128 v37; // xmm1
  float v38; // xmm1_4
  __m128 v39; // xmm2
  boost::detail::sp_counted_base *v40; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v41; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v42; // rdi
  boost::detail::sp_counted_base *v43; // rax
  boost::detail::sp_counted_base *v44; // rbx
  boost::shared_ptr<RBX::InputObject> v45; // [rsp+0h] [rbp-78h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type v46; // [rsp+14h] [rbp-64h] BYREF
  float newPosition; // [rsp+18h] [rbp-60h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type k; // [rsp+1Ch] [rbp-5Ch] BYREF
  boost::shared_ptr<RBX::InputObject> inputObject; // [rsp+20h] [rbp-58h] BYREF
  __m128 v50; // [rsp+30h] [rbp-48h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12
  G3D::Vector3 v52; // 0:kr14_12.12
  G3D::Vector3 v53; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !this )
    return;
  v7 = (RBX::VRService *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    do
    {
      v8 = v7;
      v7 = (RBX::VRService *)*((_QWORD *)v7 + 11);
    }
    while ( v7 );
  }
  else
  {
    v8 = this;
  }
  v9 = *((_QWORD *)v8 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v8)->px;
  if ( !px )
    return;
  v13 = *((_DWORD *)this + (unsigned int)pad + 83);
  if ( v13 >= 2 )
  {
    if ( v13 != 2 )
      return;
    v19 = *((_DWORD *)this + (unsigned int)pad + 85);
    v46 = v19;
    v20 = v19;
    if ( input->touched )
    {
      v21 = _mm_loadl_epi64((const __m128i *)&input->x);
      v22 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E5B40), v21);
      v20 = (*(float *)_mm_shuffle_epi32(v21, 229).m128i_i32 < 0.0) + 1001;
      if ( *(float *)v22.m128i_i32 > *(float *)_mm_shuffle_epi32(v22, 229).m128i_i32 )
        v20 = (3 * (*(float *)v21.m128i_i32 > 0.0)) | 0x3E8;
      v46 = v20;
    }
    k = v19;
    if ( input->buttonState && v19 != v20 )
    {
      if ( input->buttonStateChanged )
        goto LABEL_35;
      v23 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
              &gamepadState->table_,
              &k);
      v45.px = v23->second.px;
      pi = v23->second.pn.pi_;
      v45.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v25 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
              &gamepadState->table_,
              &v46);
      inputObject.px = v25->second.px;
      v26 = v25->second.pn.pi_;
      inputObject.pn.pi_ = v26;
      if ( v26 )
        _InterlockedAdd(&v26->use_count_, 1u);
      RBX::InputObject::setInputState((RBX::InputObject *)v45.px, RBX::InputObject::UserInputState::INPUT_STATE_END, 1);
      RBX::InputObject::setInputState(
        (RBX::InputObject *)inputObject.px,
        RBX::InputObject::UserInputState::INPUT_STATE_BEGIN,
        1);
      RBX::UserInputService::fireInputEventNoDMLock((RBX::UserInputService *)px, &v45, 0);
      RBX::UserInputService::fireInputEventNoDMLock((RBX::UserInputService *)px, &inputObject, 0);
      v27 = inputObject.pn.pi_;
      if ( inputObject.pn.pi_ )
      {
        if ( !_InterlockedSub(&inputObject.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
          if ( !_InterlockedSub(&v27->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
        }
      }
      v28 = v45.pn.pi_;
      if ( v45.pn.pi_ )
      {
        if ( !_InterlockedSub(&v45.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
          if ( !_InterlockedSub(&v28->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
        }
      }
    }
    if ( !input->buttonStateChanged )
    {
LABEL_41:
      *((_DWORD *)this + (unsigned int)pad + 85) = v46;
      return;
    }
LABEL_35:
    v29 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
            &gamepadState->table_,
            &v46);
    v30 = v29->second.px;
    v45.px = v30;
    v31 = v29->second.pn.pi_;
    v45.pn.pi_ = v31;
    if ( v31 )
      _InterlockedAdd(&v31->use_count_, 1u);
    RBX::InputObject::setInputState(
      (RBX::InputObject *)v30,
      (RBX::InputObject::UserInputState)(2 * !input->buttonState),
      1);
    RBX::UserInputService::fireInputEventNoDMLock((RBX::UserInputService *)px, &v45, 0);
    v32 = v45.pn.pi_;
    if ( v45.pn.pi_ )
    {
      if ( !_InterlockedSub(&v45.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
        if ( !_InterlockedSub(&v32->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
      }
    }
    goto LABEL_41;
  }
  if ( input->positionChanged )
  {
    v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
            &gamepadState->table_,
            &dword_2867A30[pad]);
    v15 = v14->second.px;
    v45.px = v15;
    v16 = v14->second.pn.pi_;
    v45.pn.pi_ = v16;
    if ( v16 )
      _InterlockedAdd(&v16->use_count_, 1u);
    v17 = (__m128)*(unsigned __int64 *)&input->x;
    if ( input->touchedChanged )
    {
      v18 = 2 * !input->touched;
      _mm_storel_ps((double *)((char *)this + 12 * (unsigned int)pad + 348), v17);
      *((_DWORD *)this + 3 * (unsigned int)pad + 89) = 0;
    }
    else
    {
      v18 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
    }
    v33 = 0.0;
    if ( v13 )
    {
      v34 = 3LL * (unsigned int)pad;
      v35 = (__m128)*(unsigned __int64 *)((char *)this + 12 * (unsigned int)pad + 348);
      v17 = _mm_sub_ps(v17, v35);
      v36 = *((float *)this + 3 * (unsigned int)pad + 89);
      v33 = 0.0 - v36;
      *((float *)this + v34 + 87) = v35.m128_f32[0] * 0.94999999;
      *((float *)this + v34 + 88) = *(float *)_mm_shuffle_epi32((__m128i)v35, 229).m128i_i32 * 0.94999999;
      *((float *)this + v34 + 89) = v36 * 0.94999999;
      v37 = _mm_mul_ps(v17, v17);
      v38 = fsqrt((float)(v33 * v33) + (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0]));
      if ( v38 > 1.0 )
      {
        v39 = (__m128)0x3F800000u;
        v39.m128_f32[0] = 1.0 / v38;
        v33 = v33 * (float)(1.0 / v38);
        v17 = _mm_mul_ps(v17, _mm_shuffle_ps(v39, v39, 224));
      }
    }
    v50 = v17;
    newPosition = v33;
    RBX::InputObject::setInputState((RBX::InputObject *)v15, v18, 1);
    RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)v45.px);
    v17.m128_i32[0] = LODWORD(RawPosition.x);
    v17.m128_i32[1] = LODWORD(RawPosition.y);
    if ( RawPosition.x != v50.m128_f32[0]
      || RawPosition.z != newPosition
      || (v17 = _mm_shuffle_ps(v17, v17, 229), v17.m128_f32[0] != _mm_shuffle_ps(v50, v50, 229).m128_f32[0])
      || input->touchedChanged )
    {
      v52 = RBX::InputObject::getRawPosition((const RBX::InputObject *)v45.px);
      v17.m128_i32[0] = LODWORD(v52.x);
      v17.m128_i32[1] = LODWORD(v52.y);
      *(_QWORD *)&v53.x = _mm_sub_ps(v50, v17).m128_u64[0];
      v53.z = newPosition - v52.z;
      RBX::InputObject::setDelta((RBX::InputObject *)v45.px, v53);
      *(_QWORD *)&v53.x = v50.m128_u64[0];
      v53.z = newPosition;
      RBX::InputObject::setPosition((RBX::InputObject *)v45.px, v53);
      RBX::UserInputService::fireInputEventNoDMLock((RBX::UserInputService *)px, &v45, 0);
    }
    v40 = v45.pn.pi_;
    if ( v45.pn.pi_ )
    {
      if ( !_InterlockedSub(&v45.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
        if ( !_InterlockedSub(&v40->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
      }
    }
  }
  if ( input->buttonStateChanged )
  {
    v41 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
            &gamepadState->table_,
            &dword_2867A38[pad]);
    v42 = v41->second.px;
    v45.px = v42;
    v43 = v41->second.pn.pi_;
    v45.pn.pi_ = v43;
    if ( v43 )
      _InterlockedAdd(&v43->use_count_, 1u);
    RBX::InputObject::setInputState(
      (RBX::InputObject *)v42,
      (RBX::InputObject::UserInputState)(2 * !input->buttonState),
      1);
    RBX::UserInputService::fireInputEventNoDMLock((RBX::UserInputService *)px, &v45, 0);
    v44 = v45.pn.pi_;
    if ( v45.pn.pi_ && !_InterlockedSub(&v45.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
      if ( !_InterlockedSub(&v44->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
    }
  }
}


// Address: 0x1c362c0 | Name: _Z22Class_getDescriptorPtrPN3RBX9VRServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::VRService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A930C8;
  if ( !qword_2A930C8 )
  {
    if ( !(_BYTE)byte_2A93408 )
    {
      if ( __cxa_guard_acquire(&byte_2A93408) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A930D0,
          v2,
          "VRService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::VRService,false>::~ClassRegistrar,
          &unk_2A930D0,
          &dso_handle);
        __cxa_guard_release(&byte_2A93408);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A930D0;
    qword_2A930C8 = (RBX::Reflection::ClassDescriptor *)&unk_2A930D0;
  }
  return result;
}


// Address: 0x1c363b0 | Name: _Z16Class_getNamePtrPN3RBX9VRServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::VRService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A93410;
  if ( !qword_2A93410 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A93410 = result;
  }
  return result;
}


// Address: 0x1c363e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9VRService10UserCFrameEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::VRService::UserCFrame>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton();
}


// Address: 0x1c363f0 | Name: j__ZN3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9VRService10UserCFrameEE9singletonEv();
}


// Address: 0x1c36400 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9VRService10VRTouchpadEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::VRService::VRTouchpad>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
}


// Address: 0x1c36410 | Name: j__ZN3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9VRService10VRTouchpadEE9singletonEv();
}


// Address: 0x1c36420 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9VRService14VRTouchpadModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::VRService::VRTouchpadMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
}


// Address: 0x1c36430 | Name: j__ZN3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9VRService14VRTouchpadModeEE9singletonEv();
}


// Address: 0x1c3b360 | Name: _GLOBAL__sub_I_VRService.cpp
void __cdecl GLOBAL__sub_I_VRService_cpp()
{
  RBX::VRService *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v16; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8

  qword_2A92C90 = (__int64)boost::system::generic_category();
  qword_2A92C98 = (__int64)boost::system::generic_category();
  qword_2A92CA0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_296FBF8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::VRService::getVREnabled;
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v16.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v16);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A92CA8,
    DescriptorPtr,
    v3,
    "VREnabled",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A92CA8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A92CF8 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A92CA8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A92CA8._vptr$Descriptor + 3))(&stru_2A92CA8) )
    *((_BYTE *)&stru_2A92CA8.security + 4) &= 0xF3u;
  stru_2A92CA8._vptr$Descriptor = (int (**)(void))&off_296FB38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A92CA8,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::VRService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A92D00,
    v4,
    "RecenterUserHeadCFrame",
    RBX::Security::Permissions::None,
    v18);
  qword_2A92D00 = &off_296FC58;
  xmmword_2A92D68 = (unsigned __int64)RBX::VRService::recenterUserHeadCFrame;
  qword_2A92D40 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A92D00, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::VRService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A92D78,
    v5,
    "GetUserCFrame",
    RBX::Security::Permissions::None,
    v19);
  qword_2A92D78[0] = &off_296F8A8;
  qword_2A92DE0 = (__int64)RBX::VRService::getUserCFrameLua;
  xmmword_2A92DE8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::VRService,G3D::CoordinateFrame ()(RBX::VRService::UserCFrame),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::VRService,G3D::CoordinateFrame (RBX::VRService::UserCFrame),1> *)qword_2A92D78,
    "type");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VRService,G3D::CoordinateFrame ()(RBX::VRService::UserCFrame),1>::~BoundFuncDesc,
    qword_2A92D78,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VRService,void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame),rbx::signal<void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame)>,rbx::signal<void ()(RBX::VRService::UserCFrame,G3D::CoordinateFrame)> RBX::VRService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VRService,void (RBX::VRService::UserCFrame,G3D::CoordinateFrame),rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)>,rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)> RBX::VRService::*> *)&unk_2867890,
    (rbx::signal<void (RBX::VRService::UserCFrame,G3D::CoordinateFrame)> *)&inputbuff.encodingTable[6],
    "UserCFrameChanged",
    "type",
    "value",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v16.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867890, &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VRService::setGuiInputUserCFrameType;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v16.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&flags);
  RBX::Reflection::EnumPropDescriptor<RBX::VRService,RBX::VRService::UserCFrame>::EnumPropDescriptor<RBX::VRService::UserCFrame (RBX::VRService::*)(void)const,void (RBX::VRService::*)(RBX::VRService::UserCFrame)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::VRService,RBX::VRService::UserCFrame> *)&stru_2A92DF8,
    "GuiInputUserCFrame",
    &stru_458781.gap0,
    RBX::VRService::getGuiInputUserCFrameType,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v16.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::VRService,RBX::VRService::UserCFrame>::~EnumPropDescriptor,
    &stru_2A92DF8,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::VRService *)RBX::Reflection::EnumPropDescriptor<RBX::VRService,RBX::VRService::UserCFrame>::~EnumPropDescriptor);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A92E60,
    v6,
    "GetUserCFrameEnabled",
    RBX::Security::Permissions::None,
    v20);
  qword_2A92E60[0] = &off_296F9F8;
  qword_2A92EC8 = (__int64)RBX::VRService::getUserCFrameEnabled;
  xmmword_2A92ED0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::VRService,bool ()(RBX::VRService::UserCFrame),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::VRService,bool (RBX::VRService::UserCFrame),1> *)qword_2A92E60,
    "type");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VRService,bool ()(RBX::VRService::UserCFrame),1>::~BoundFuncDesc,
    qword_2A92E60,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VRService,void ()(RBX::VRService::UserCFrame,bool),rbx::signal<void ()(RBX::VRService::UserCFrame,bool)>,rbx::signal<void ()(RBX::VRService::UserCFrame,bool)> RBX::VRService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VRService,void (RBX::VRService::UserCFrame,bool),rbx::signal<void (RBX::VRService::UserCFrame,bool)>,rbx::signal<void (RBX::VRService::UserCFrame,bool)> RBX::VRService::*> *)&unk_28678F8,
    (rbx::signal<void (RBX::VRService::UserCFrame,bool)> *)&inputbuff.encodingTable[6].bitLength,
    "UserCFrameEnabled",
    "type",
    "enabled",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v16));
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28678F8, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::VRService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A92EE0,
    v7,
    "RequestNavigation",
    RBX::Security::Permissions::None,
    v21);
  qword_2A92EE0[0] = &off_296FA48;
  qword_2A92F48 = (__int64)RBX::VRService::requestNavigation;
  xmmword_2A92F50 = 0;
  qword_2A92F60 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::VRService,void ()(G3D::CoordinateFrame,RBX::VRService::UserCFrame),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::VRService,void (G3D::CoordinateFrame,RBX::VRService::UserCFrame),2> *)qword_2A92EE0,
    "cframe",
    "inputUserCFrame");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VRService,void ()(G3D::CoordinateFrame,RBX::VRService::UserCFrame),2>::~BoundFuncDesc,
    qword_2A92EE0,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VRService,void ()(G3D::CoordinateFrame,RBX::VRService::UserCFrame),rbx::signal<void ()(G3D::CoordinateFrame,RBX::VRService::UserCFrame)>,rbx::signal<void ()(G3D::CoordinateFrame,RBX::VRService::UserCFrame)> RBX::VRService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VRService,void (G3D::CoordinateFrame,RBX::VRService::UserCFrame),rbx::signal<void (G3D::CoordinateFrame,RBX::VRService::UserCFrame)>,rbx::signal<void (G3D::CoordinateFrame,RBX::VRService::UserCFrame)> RBX::VRService::*> *)&unk_2867960,
    (rbx::signal<void (G3D::CoordinateFrame,RBX::VRService::UserCFrame)> *)&inputbuff.encodingTable[7].bitLength,
    "NavigationRequested",
    "cframe",
    "inputUserCFrame",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v16));
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867960, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::VRService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A92F68,
    v8,
    "SetTouchpadMode",
    RBX::Security::Permissions::None,
    v22);
  qword_2A92F68[0] = &off_296FA98;
  qword_2A92FD0 = (__int64)RBX::VRService::setVRTouchpadMode;
  xmmword_2A92FD8 = 0;
  qword_2A92FE8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::VRService,void ()(RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::VRService,void (RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode),2> *)qword_2A92F68,
    "pad",
    (const char *)&stru_402EBB);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VRService,void ()(RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode),2>::~BoundFuncDesc,
    qword_2A92F68,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::VRService *)RBX::Reflection::BoundFuncDesc<RBX::VRService,void ()(RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode),2>::~BoundFuncDesc);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A92FF0,
    v9,
    "GetTouchpadMode",
    RBX::Security::Permissions::None,
    v23);
  qword_2A92FF0[0] = &off_296FAE8;
  qword_2A93058 = (__int64)RBX::VRService::getVRTouchpadMode;
  xmmword_2A93060 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::VRService,RBX::VRService::VRTouchpadMode ()(RBX::VRService::VRTouchpad),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::VRService,RBX::VRService::VRTouchpadMode (RBX::VRService::VRTouchpad),1> *)qword_2A92FF0,
    "pad");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::VRService,RBX::VRService::VRTouchpadMode ()(RBX::VRService::VRTouchpad),1>::~BoundFuncDesc,
    qword_2A92FF0,
    &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VRService,void ()(RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode),rbx::signal<void ()(RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode)>,rbx::signal<void ()(RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode)> RBX::VRService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VRService,void (RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode),rbx::signal<void (RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode)>,rbx::signal<void (RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode)> RBX::VRService::*> *)&unk_28679C8,
    (rbx::signal<void (RBX::VRService::VRTouchpad,RBX::VRService::VRTouchpadMode)> *)&inputbuff.encodingTable[8],
    "TouchpadModeChanged",
    "pad",
    (RBX::map_parameter_pack<const char *,RBX::VRService::VRTouchpadMode>)&stru_402EBB,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v16.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28679C8, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::VRService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v11 = (char *)operator new(0x18u);
  *(_QWORD *)v11 = &off_2970018;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::VRService::getVRDeviceName;
  v16.isDeprecated = 0;
  v16.preferred = 0;
  v16.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v12 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v16.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v16);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A93070,
    v10,
    v12,
    "VRDeviceName",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    attributesb,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A93070._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A930C0 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A93070.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A93070._vptr$Descriptor + 3))(&stru_2A93070) )
    *((_BYTE *)&stru_2A93070.security + 4) &= 0xF3u;
  stru_2A93070._vptr$Descriptor = (int (**)(void))&off_296FF58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A93070,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A9341C = 0;
  RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton();
  dword_2A93420 = 0;
  RBX::Reflection::EnumDesc<RBX::VRService::UserCFrame>::singleton();
  dword_2A93424 = 0;
  RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
  dword_2A93428 = 0;
  RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpad>::singleton();
  dword_2A9342C = 0;
  RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
  dword_2A93430 = 0;
  RBX::Reflection::EnumDesc<RBX::VRService::VRTouchpadMode>::singleton();
}


