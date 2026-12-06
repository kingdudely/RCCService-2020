// Address: 0x1c40c80 | Name: _ZN3RBX9Workspace22setDistributedGameTimeEd
void __fastcall RBX::Workspace::setDistributedGameTime(RBX::Workspace *this, double a2, double value)
{
  if ( *((double *)this + 129) != a2 )
  {
    *((double *)this + 129) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A93E50);
  }
}


// Address: 0x1c40cb0 | Name: _ZN3RBX9Workspace26setNetworkStreamingEnabledEb
void __fastcall RBX::Workspace::setNetworkStreamingEnabled(RBX::Workspace *this, bool value)
{
  int v2; // r15d
  RBX::DataModel *v3; // r14

  v2 = *((unsigned __int8 *)this + 1064);
  *((_BYTE *)this + 1064) = value;
  if ( stru_2A93E38.value )
  {
    v3 = RBX::DataModel::get((RBX::Instance *)this);
    if ( value == v2 )
      return;
  }
  else
  {
    v3 = 0;
    if ( value == v2 )
      return;
  }
  if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) || v3 && RBX::DataModel::isEditModeDmInStudio(v3) )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A93EA8);
}


// Address: 0x1c40db0 | Name: _ZN3RBX9Workspace21setStreamingPauseModeENS0_18StreamingPauseModeE
void __fastcall RBX::Workspace::setStreamingPauseMode(RBX::Workspace *this, RBX::Workspace::StreamingPauseMode value)
{
  if ( *((_DWORD *)this + 269) != value )
  {
    *((_DWORD *)this + 269) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A93FB0);
  }
}


// Address: 0x1c40dd0 | Name: _ZN3RBX9Workspace48setTemporaryLegacyPhysicsSolverOverrideStreamingEb
void __fastcall RBX::Workspace::setTemporaryLegacyPhysicsSolverOverrideStreaming(RBX::Workspace *this, bool value)
{
  int v2; // eax
  char v3; // cl
  char v4; // al
  const char *v5; // rdx

  *((_BYTE *)this + 1081) = 1;
  if ( *((_BYTE *)this + 1080) != value )
  {
    *((_BYTE *)this + 1080) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94018);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94070);
  }
  v2 = *((unsigned __int8 *)this + 1083);
  if ( v2 != !value )
  {
    *((_BYTE *)this + 1083) = !value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A940C8);
    LOBYTE(v2) = *((_BYTE *)this + 1083);
  }
  v3 = *((_BYTE *)this + 1080);
  v4 = v2 ^ 1;
  if ( v3 != v4 )
  {
    *((_BYTE *)this + 1080) = v4;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94018);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94070);
    v3 = *((_BYTE *)this + 1080);
  }
  if ( v3 && RBX::DataModel::get((RBX::Instance *)this) && boost::thread_detail::enter_once_region(&stru_2A94B04) )
  {
    if ( (xmmword_2AB7600 & 1) != 0 )
      v5 = (const char *)qword_2AB7610;
    else
      v5 = (char *)&xmmword_2AB7600 + 1;
    RBX::Analytics::Event::trackEvent("Game", (const char *)&stru_41415F.bucket + 1, v5, 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A94B04);
  }
}


// Address: 0x1c40f10 | Name: _ZN3RBX9Workspace39setTemporaryLegacyPhysicsSolverOverrideEb
void __fastcall RBX::Workspace::setTemporaryLegacyPhysicsSolverOverride(RBX::Workspace *this, bool value)
{
  const char *v2; // rdx

  if ( *((_BYTE *)this + 1080) != value
    && value
    && RBX::DataModel::get((RBX::Instance *)this)
    && boost::thread_detail::enter_once_region(&stru_2A94B00) )
  {
    if ( (xmmword_2AB7600 & 1) != 0 )
      v2 = (const char *)qword_2AB7610;
    else
      v2 = (char *)&xmmword_2AB7600 + 1;
    RBX::Analytics::Event::trackEventWithoutThrottling("Game", "LegacySolverOverrideUi", v2, 0, 0, 3);
    boost::thread_detail::commit_once_region(&stru_2A94B00);
  }
  RBX::Workspace::setTemporaryLegacyPhysicsSolverOverrideStreaming(this, value);
}


// Address: 0x1c40fd0 | Name: _ZN3RBX9Workspace29setExpSolverEnabled_ReplicateEb
void __fastcall RBX::Workspace::setExpSolverEnabled_Replicate(RBX::Workspace *this, bool value)
{
  int v2; // eax
  char v3; // al

  v2 = *((unsigned __int8 *)this + 1083);
  if ( v2 != value )
  {
    *((_BYTE *)this + 1083) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A940C8);
    LOBYTE(v2) = *((_BYTE *)this + 1083);
  }
  v3 = v2 ^ 1;
  if ( *((_BYTE *)this + 1080) != v3 )
  {
    *((_BYTE *)this + 1080) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94018);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94070);
  }
}


// Address: 0x1c410a0 | Name: _ZN3RBX9Workspace26setNetworkFilteringEnabledEb
void __fastcall RBX::Workspace::setNetworkFilteringEnabled(RBX::Workspace *this, bool value)
{
  int v2; // eax

  if ( value
    && RBX::Network::Server::serverIsPresent((const RBX::Instance *)this, 0)
    && boost::thread_detail::enter_once_region(&stru_2A94A94) )
  {
    RBX::Analytics::Event::trackEvent("Game", "NetworkFilteringEnabled", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A94A94);
  }
  v2 = *((unsigned __int8 *)this + 1084);
  *((_BYTE *)this + 1084) = value;
  if ( v2 != value && RBX::Players::isCloudEdit((const RBX::Instance *)this) )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A941D0);
}


// Address: 0x1c41190 | Name: _ZN3RBX9Workspace26setFallenPartDestroyHeightEf
void __fastcall RBX::Workspace::setFallenPartDestroyHeight(RBX::Instance *this, float a2, float value)
{
  float v3; // xmm1_4
  __m128i v4; // xmm0
  _DWORD *v5; // rax

  v3 = fmaxf(-50000.0, a2);
  v4 = (__m128i)0x47435000u;
  *(float *)v4.m128i_i32 = fminf(50000.0, v3);
  v5 = *(_DWORD **)(*((_QWORD *)this + 59) + 168LL);
  if ( *(float *)v4.m128i_i32 != COERCE_FLOAT(*v5 - (_DWORD)v5) )
  {
    *v5 = (_DWORD)v5 + _mm_cvtsi128_si32(v4);
    RBX::Instance::raisePropertyChanged(this, &stru_2A94228);
  }
}


// Address: 0x1c411f0 | Name: _ZN3RBX9Workspace10setGravityEf
void __fastcall RBX::Workspace::setGravity(RBX::Instance *this, float a2, float value)
{
  float v3; // xmm0_4
  float *v5; // rdi
  float v6; // xmm1_4

  v3 = fminf(1000.0, fmaxf(0.0, a2));
  if ( fabs(v3) != INFINITY )
  {
    v5 = (float *)*((_QWORD *)this + 59);
    v6 = v5[44];
    if ( v6 != v3 )
    {
      RBX::World::setGravity((RBX::World *)v5, v6);
      **((_DWORD **)this + 138) = *((_QWORD *)this + 138) + *(_DWORD *)(*((_QWORD *)this + 59) + 176LL);
      RBX::Instance::raisePropertyChanged(this, &stru_2A94280);
    }
  }
}


// Address: 0x1c41260 | Name: _ZN3RBX9Workspace23setAllowThirdPartySalesEb
void __fastcall RBX::Workspace::setAllowThirdPartySales(RBX::Workspace *this, bool value)
{
  int v2; // eax

  v2 = *((unsigned __int8 *)this + 1085);
  *((_BYTE *)this + 1085) = value;
  if ( v2 != value && RBX::Players::isCloudEdit((const RBX::Instance *)this) )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A942D8);
}


// Address: 0x1c412a0 | Name: _ZNK3RBX9Workspace24getDataModelPlaceVersionEv
int __fastcall RBX::Workspace::getDataModelPlaceVersion(const RBX::Workspace *this)
{
  const RBX::DataModel *v1; // rax

  v1 = RBX::DataModel::get((const RBX::Instance *)this);
  if ( v1 )
    return *((_DWORD *)v1 + 466);
  else
    return 0;
}


// Address: 0x1c412c0 | Name: _ZN3RBX9Workspace24setDataModelPlaceVersionEi
void __fastcall RBX::Workspace::setDataModelPlaceVersion(RBX::Workspace *this, int value)
{
  RBX::DataModel *v2; // rax
  RBX::DataModel *v3; // rbp

  if ( stru_2A2C868.value )
  {
    v2 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v2 )
    {
      v3 = v2;
      if ( *((_DWORD *)v2 + 466) != value )
      {
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94330);
        RBX::DataModel::setPlaceVersion(v3, value);
      }
    }
  }
}


// Address: 0x1c41310 | Name: _ZNK3RBX9Workspace21getCollisionGroupDataEv
RBX::Workspace *__fastcall RBX::Workspace::getCollisionGroupData(RBX::Workspace *this, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 *v3; // r13
  int v4; // r15d
  unsigned int v5; // r12d
  const char *p_str; // rsi
  size_t v7; // rdx
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  RBX::Workspace *v12; // rbp
  unsigned __int8 v15; // [rsp+10h] [rbp-168h] BYREF
  char __str; // [rsp+11h] [rbp-167h] BYREF
  size_t v17; // [rsp+18h] [rbp-160h]
  void *ptr; // [rsp+20h] [rbp-158h]
  RBX::Workspace *v19; // [rsp+28h] [rbp-150h]
  __int128 v20; // [rsp+30h] [rbp-148h] BYREF
  int *v21; // [rsp+40h] [rbp-138h] BYREF
  _QWORD v22[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v23; // [rsp+88h] [rbp-F0h]
  void *v24[2]; // [rsp+98h] [rbp-E0h]
  int v25; // [rsp+A8h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v27; // [rsp+140h] [rbp-38h]

  v26[0] = &off_2875320;
  v20 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v26, v22);
  v19 = this;
  v26[17] = 0;
  v27 = -1;
  *(_QWORD *)&v20 = &off_28751B0;
  v26[0] = off_2875200;
  v21 = &off_28751D8;
  std::streambuf::basic_streambuf(v22);
  v22[0] = &off_28753A8;
  *(_OWORD *)v24 = 0;
  v23 = 0;
  v25 = 24;
  v2 = *(_QWORD **)(a2 + 472);
  if ( v2[69] )
  {
    v3 = *(__int64 **)(v2[72] + 8LL * v2[68]);
    while ( v3 )
    {
      std::string::basic_string(&v15, v3 + 2);
      v4 = *((char *)v3 + 40);
      v5 = -1;
      if ( v4 <= 31 )
        v5 = *(_DWORD *)(*(_QWORD *)(a2 + 472) + 8LL * *((char *)v3 + 40) + 284);
      if ( (v15 & 1) != 0 )
      {
        p_str = (const char *)ptr;
        v7 = v17;
      }
      else
      {
        v7 = (unsigned __int64)v15 >> 1;
        p_str = &__str;
      }
      v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v21, p_str, v7);
      v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, "^", 1u);
      v10 = (std::ostream *)std::ostream::operator<<(v9, (unsigned int)v4);
      v11 = std::__put_character_sequence<char,std::char_traits<char>>(v10, "^", 1u);
      std::ostream::operator<<(v11, v5);
      v3 = (__int64 *)*v3;
      if ( v3 )
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v21, "\\", 1u);
      if ( (v15 & 1) != 0 )
        operator delete(ptr);
    }
  }
  v12 = v19;
  std::stringbuf::str((__int64)v19, (__int64)v22);
  *(_QWORD *)&v20 = &off_28751B0;
  v26[0] = off_2875200;
  v21 = &off_28751D8;
  v22[0] = &off_28753A8;
  if ( (v23 & 1) != 0 )
    operator delete(v24[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v20, off_2875218);
  std::ios::~ios();
  return v12;
}


// Address: 0x1c41640 | Name: _ZN3RBX9Workspace21setCollisionGroupDataENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Workspace::setCollisionGroupData(__int64 a1, const std::stringbuf::string_type *a2)
{
  std::istream *v2; // rax
  int v3; // ebp
  __int64 v4; // rbp
  __int64 v5; // r13
  int v7; // [rsp+8h] [rbp-1E0h] BYREF
  int value; // [rsp+Ch] [rbp-1DCh] BYREF
  __m128i v9; // [rsp+10h] [rbp-1D8h] BYREF
  void *v10; // [rsp+20h] [rbp-1C8h]
  __m128i v11; // [rsp+30h] [rbp-1B8h] BYREF
  void *v12; // [rsp+40h] [rbp-1A8h]
  __m128i v13; // [rsp+50h] [rbp-198h] BYREF
  void *v14; // [rsp+60h] [rbp-188h]
  RBX::Instance *v15; // [rsp+68h] [rbp-180h]
  __int128 v16; // [rsp+70h] [rbp-178h] BYREF
  void *ptr; // [rsp+80h] [rbp-168h]
  __m128i v18; // [rsp+88h] [rbp-160h] BYREF
  void *v19; // [rsp+98h] [rbp-150h]
  __int128 v20; // [rsp+A0h] [rbp-148h] BYREF
  int *v21; // [rsp+B0h] [rbp-138h]
  _QWORD v22[8]; // [rsp+B8h] [rbp-130h] BYREF
  __int128 v23; // [rsp+F8h] [rbp-F0h]
  void *v24[2]; // [rsp+108h] [rbp-E0h]
  int v25; // [rsp+118h] [rbp-D0h]
  _QWORD v26[18]; // [rsp+120h] [rbp-C8h] BYREF
  int v27; // [rsp+1B0h] [rbp-38h]

  v15 = (RBX::Instance *)a1;
  v26[0] = &off_2875320;
  v20 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v26, v22);
  v26[17] = 0;
  v27 = -1;
  *(_QWORD *)&v20 = &off_28751B0;
  v26[0] = off_2875200;
  v21 = &off_28751D8;
  std::streambuf::basic_streambuf(v22);
  v22[0] = &off_28753A8;
  *(_OWORD *)v24 = 0;
  v23 = 0;
  v25 = 24;
  std::stringbuf::str((std::stringbuf *)v22, a2);
  value = -1;
  v7 = 0;
  v16 = 0;
  ptr = 0;
  v9 = 0;
  v10 = 0;
  v13 = 0;
  v14 = 0;
  v11 = 0;
  v12 = 0;
  RBX::World::clearCollisionGroups(*(RBX::World **)(a1 + 472));
  while ( 1 )
  {
    v2 = std::getline<char,std::char_traits<char>,std::allocator<char>>((std::istream *)&v20, (std::string *)&v16, 92);
    if ( (*((_BYTE *)v2 + *(_QWORD *)(*(_QWORD *)v2 - 24LL) + 32) & 5) != 0 )
      break;
    v3 = std::string::find(&v16, 94, 0);
    std::string::basic_string(&v18, &v16, 0, v3, &v16);
    if ( (v9.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)v10 = 0;
      v9.m128i_i64[1] = 0;
    }
    else
    {
      v9.m128i_i16[0] = 0;
    }
    std::string::reserve(&v9, 0);
    v10 = v19;
    v9 = v18;
    v4 = v3 + 1;
    v5 = std::string::find(&v16, 94, v4);
    std::string::basic_string(&v18, &v16, v4, (int)v5 - (int)v4, &v16);
    if ( (v13.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)v14 = 0;
      v13.m128i_i64[1] = 0;
    }
    else
    {
      v13.m128i_i16[0] = 0;
    }
    std::string::reserve(&v13, 0);
    v14 = v19;
    v13 = v18;
    RBX::StringConverter<int>::convertToValue((const std::string *)&v13, &value);
    std::string::basic_string(&v18, &v16, ((v5 << 32) + 0x100000000LL) >> 32, -1, &v16);
    if ( (v11.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)v12 = 0;
      v11.m128i_i64[1] = 0;
    }
    else
    {
      v11.m128i_i16[0] = 0;
    }
    std::string::reserve(&v11, 0);
    v12 = v19;
    v11 = _mm_loadu_si128(&v18);
    RBX::StringConverter<int>::convertToValue((const std::string *)&v11, &v7);
    RBX::World::createGroupsFromStreamData((RBX::World *)v15[3].parent, (const std::string *)&v9, value, v7);
  }
  RBX::Instance::raisePropertyChanged(v15, &stru_2A94388);
  if ( (v11.m128i_i8[0] & 1) != 0 )
  {
    operator delete(v12);
    if ( (v13.m128i_i8[0] & 1) == 0 )
    {
LABEL_15:
      if ( (v9.m128i_i8[0] & 1) == 0 )
        goto LABEL_16;
      goto LABEL_23;
    }
  }
  else if ( (v13.m128i_i8[0] & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v14);
  if ( (v9.m128i_i8[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v16 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_17;
  }
LABEL_23:
  operator delete(v10);
  if ( (v16 & 1) != 0 )
LABEL_17:
    operator delete(ptr);
LABEL_18:
  *(_QWORD *)&v20 = &off_28751B0;
  v26[0] = off_2875200;
  v21 = &off_28751D8;
  v22[0] = &off_28753A8;
  if ( (v23 & 1) != 0 )
    operator delete(v24[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v20, off_2875218);
  return std::ios::~ios();
}


// Address: 0x1c41c30 | Name: j__ZN3RBX8Humanoid18calculateJumpPowerEff
// attributes: thunk
float __fastcall RBX::Humanoid::calculateJumpPower(RBX::Workspace *this, float a1, float gravity, float jumpHeight)
{
  return _ZN3RBX8Humanoid18calculateJumpPowerEff(a1, gravity, jumpHeight);
}


// Address: 0x1c41c40 | Name: _ZN3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "StreamingPauseMode");
  *(_QWORD *)this = &off_29708D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2970910, 3);
}


// Address: 0x1c41c90 | Name: _ZN3RBX10Reflection7Variant7convertINS_9Workspace18StreamingPauseModeEEERT_v
RBX::Workspace::StreamingPauseMode *__fastcall RBX::Reflection::Variant::convert<RBX::Workspace::StreamingPauseMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Workspace::StreamingPauseMode>(this);
}


// Address: 0x1c41ca0 | Name: _ZN3RBX15StringConverterINS_9Workspace18StreamingPauseModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Workspace::StreamingPauseMode>::convertToValue(
        const std::string *text,
        RBX::Workspace::StreamingPauseMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1c41ce0 | Name: _ZN3RBX9Workspace15serverIsPresentEPKNS_8InstanceE
bool __fastcall RBX::Workspace::serverIsPresent(const RBX::Instance *context)
{
  return RBX::Network::Server::serverIsPresent(context, 0);
}


// Address: 0x1c41cf0 | Name: _ZN3RBX9Workspace15clientIsPresentEPKNS_8InstanceE
bool __fastcall RBX::Workspace::clientIsPresent(const RBX::Instance *context)
{
  return RBX::Network::Client::clientIsPresent(context, 0);
}


// Address: 0x1c41d00 | Name: _ZN3RBX9Workspace25findWorkspaceNotWorldRootEPNS_8InstanceE
RBX::Workspace *__fastcall RBX::Workspace::findWorkspaceNotWorldRoot(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Workspace *v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = context;
  if ( RBX::WorldRoot::IsWorldModelRefactorEnabled() )
    return RBX::Workspace::findConstWorkspaceNotWorldRoot(context);
  if ( !context )
    return 0;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v1 )
  {
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v1)->px;
  }
  return v5;
}


// Address: 0x1c41d90 | Name: _ZN3RBX9Workspace30findConstWorkspaceNotWorldRootEPKNS_8InstanceE
const RBX::Workspace *__fastcall RBX::Workspace::findConstWorkspaceNotWorldRoot(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::WorldRoot *v2; // rax
  const RBX::Workspace *v3; // r15
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Workspace *v6; // r14
  RBX::Instance *j; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax

  v1 = context;
  if ( RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(context);
    if ( v2 )
    {
      v3 = v2;
      v4 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
      v6 = 0;
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return v3;
      return v6;
    }
    if ( context )
    {
      for ( i = context->parent; i; i = i->parent )
        v1 = i;
      goto LABEL_14;
    }
    return 0;
  }
  if ( !context )
    return 0;
  for ( j = context->parent; j; j = j->parent )
    v1 = j;
LABEL_14:
  descriptor = v1->descriptor;
  v6 = 0;
  v10 = Class_getDescriptorPtr(0);
  if ( v1
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
  {
    return (const RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v1)->px;
  }
  return v6;
}


// Address: 0x1c41e70 | Name: _ZN3RBX9Workspace42getConstWorkspaceIfInWorkspaceNotWorldRootEPKNS_8InstanceE
const RBX::Workspace *__fastcall RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(
        const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::WorldRoot *v2; // rax
  const RBX::Workspace *v3; // rbx
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  const RBX::Workspace *result; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *v10; // rax

  v1 = context;
  if ( RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(context);
    if ( v2 )
    {
      v3 = v2;
      v4 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
      v6 = *(unsigned __int16 *)(v4 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v7 = *((unsigned __int16 *)DescriptorPtr + 364);
      result = 0;
      if ( v6 <= v7 )
        return v3;
      return result;
    }
    return 0;
  }
  if ( !context )
    return 0;
  while ( 1 )
  {
    descriptor = v1->descriptor;
    v10 = Class_getDescriptorPtr((RBX::Workspace *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
    {
      result = (const RBX::Workspace *)v1;
      if ( v1 )
        break;
    }
    v1 = v1->parent;
    if ( !v1 )
      return 0;
  }
  return result;
}


// Address: 0x1c41f10 | Name: _ZN3RBX9Workspace30getConstWorkspaceIfInWorkspaceEPKNS_8InstanceE
const RBX::Workspace *__fastcall RBX::Workspace::getConstWorkspaceIfInWorkspace(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !context )
    return 0;
  v1 = context;
  while ( 1 )
  {
    descriptor = v1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      break;
    v1 = v1->parent;
    if ( !v1 )
      return 0;
  }
  return (const RBX::Workspace *)v1;
}


// Address: 0x1c41f70 | Name: _ZN3RBX9Workspace33getWorldIfInWorkspaceNotWorldRootEPNS_8InstanceE
RBX::World *__fastcall RBX::Workspace::getWorldIfInWorkspaceNotWorldRoot(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  const RBX::WorldRoot *v2; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::World *v5; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r15
  RBX::Reflection::ClassDescriptor *v9; // rax

  v1 = context;
  if ( !RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    v5 = 0;
    if ( !context )
      return v5;
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
      if ( v1 )
      {
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v1 = v1->parent;
      if ( !v1 )
        return v5;
    }
    return (RBX::World *)v1[3].parent;
  }
  if ( !RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    v5 = 0;
    if ( !context )
      return v5;
    while ( 1 )
    {
      v8 = v1->descriptor;
      v9 = Class_getDescriptorPtr((RBX::Workspace *)context);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
      {
        if ( v1 )
          break;
      }
      v1 = v1->parent;
      if ( !v1 )
        return v5;
    }
    return (RBX::World *)v1[3].parent;
  }
  v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(context);
  if ( v2 )
  {
    v1 = (RBX::Instance *)v2;
    v3 = *((_QWORD *)v2 + 3);
    v4 = Class_getDescriptorPtr((RBX::Workspace *)context);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)v4 + 363) <= *((unsigned __int16 *)v4
                                                                                            + 364) )
      return (RBX::World *)v1[3].parent;
  }
  return 0;
}


// Address: 0x1c42070 | Name: _ZN3RBX9Workspace21getWorldIfInWorkspaceEPNS_8InstanceE
RBX::World *__fastcall RBX::Workspace::getWorldIfInWorkspace(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::World *v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !context )
    return 0;
  v1 = context;
  v2 = 0;
  while ( 1 )
  {
    descriptor = v1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      break;
    v1 = v1->parent;
    if ( !v1 )
      return v2;
  }
  return (RBX::World *)v1[3].parent;
}


// Address: 0x1c420d0 | Name: _ZN3RBX9Workspace42getContactManagerIfInWorkspaceNotWorldRootEPNS_8InstanceE
RBX::ContactManager *__fastcall RBX::Workspace::getContactManagerIfInWorkspaceNotWorldRoot(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::World *WorldIfInWorkspaceNotWorldRoot; // rax
  RBX::ContactManager *v3; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = context;
  if ( RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    WorldIfInWorkspaceNotWorldRoot = RBX::Workspace::getWorldIfInWorkspaceNotWorldRoot(context);
    if ( WorldIfInWorkspaceNotWorldRoot )
      return (RBX::ContactManager *)*((_QWORD *)WorldIfInWorkspaceNotWorldRoot + 98);
    return 0;
  }
  v3 = 0;
  if ( !context )
    return v3;
  while ( 1 )
  {
    descriptor = v1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
    if ( v1 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v1 = v1->parent;
    if ( !v1 )
      return v3;
  }
  WorldIfInWorkspaceNotWorldRoot = (RBX::World *)v1[3].parent;
  if ( !WorldIfInWorkspaceNotWorldRoot )
    return 0;
  return (RBX::ContactManager *)*((_QWORD *)WorldIfInWorkspaceNotWorldRoot + 98);
}


// Address: 0x1c42150 | Name: _ZN3RBX9Workspace30getContactManagerIfInWorkspaceEPNS_8InstanceE
RBX::ContactManager *__fastcall RBX::Workspace::getContactManagerIfInWorkspace(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  __int64 v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax

  if ( !context )
    return 0;
  v1 = context;
  v2 = 0;
  do
  {
    descriptor = v1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      break;
    v1 = v1->parent;
  }
  while ( v1 );
  parent = v1[3].parent;
  if ( parent )
    return (RBX::ContactManager *)parent[6].weak_this_.pn.pi_;
  else
    return 0;
}


// Address: 0x1c421c0 | Name: _ZN3RBX9Workspace30contextInWorkspaceNotWorldRootEPKNS_8InstanceE
bool __fastcall RBX::Workspace::contextInWorkspaceNotWorldRoot(const RBX::Instance *context)
{
  const RBX::WorldRoot *v1; // rax
  const RBX::Instance *v2; // r14
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  const RBX::Instance *v7; // rax
  const RBX::Instance *v8; // rbx
  const RBX::Reflection::ClassDescriptor *v9; // r14
  RBX::Reflection::ClassDescriptor *v10; // rax
  const RBX::Instance *v11; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *v13; // rax

  if ( RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    if ( RBX::WorldRoot::IsWorldModelRefactorEnabled() )
    {
      v1 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(context);
      if ( v1 )
      {
        v2 = (const RBX::Instance *)v1;
        v3 = *((_QWORD *)v1 + 3);
        DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
        v5 = *(unsigned __int16 *)(v3 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
        v6 = *((unsigned __int16 *)DescriptorPtr + 364);
        v7 = 0;
        if ( v5 <= v6 )
          v7 = v2;
        return v7 != 0 && v7 != context;
      }
LABEL_18:
      v7 = 0;
      return v7 != 0 && v7 != context;
    }
    if ( !context )
      goto LABEL_18;
    v11 = context;
    while ( 1 )
    {
      descriptor = v11->descriptor;
      v13 = Class_getDescriptorPtr((RBX::Workspace *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
        break;
      v11 = v11->parent;
      if ( !v11 )
        goto LABEL_18;
    }
    v7 = v11;
  }
  else
  {
    if ( !context )
      goto LABEL_18;
    v8 = context;
    while ( 1 )
    {
      v9 = v8->descriptor;
      v10 = Class_getDescriptorPtr((RBX::Workspace *)context);
      if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                               + 364) )
        break;
      v8 = v8->parent;
      if ( !v8 )
        goto LABEL_18;
    }
    v7 = v8;
  }
  return v7 != 0 && v7 != context;
}


// Address: 0x1c422e0 | Name: _ZN3RBX9Workspace18contextInWorkspaceEPKNS_8InstanceE
bool __fastcall RBX::Workspace::contextInWorkspace(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance *v4; // rax

  if ( context )
  {
    v1 = context;
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v1 = v1->parent;
      if ( !v1 )
        goto LABEL_7;
    }
    v4 = v1;
  }
  else
  {
LABEL_7:
    v4 = 0;
  }
  return v4 != 0 && v4 != context;
}


// Address: 0x1c42350 | Name: _ZN3RBX9Workspace10makeJointsEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
void __fastcall RBX::Workspace::makeJoints(
        RBX::Workspace *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>); // rax
  __int64 v3; // rbx
  __int64 i; // r13
  const RBX::Instance *v5; // r12
  volatile signed __int32 *v6; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  void (*v9)(boost::shared_ptr<RBX::Instance>); // [rsp+0h] [rbp-38h] BYREF

  v9 = v2;
  v3 = **(_QWORD **)instances.px;
  for ( i = *(_QWORD *)(*(_QWORD *)instances.px + 8LL); v3 != i; v3 += 16 )
  {
    v5 = *(const RBX::Instance **)v3;
    v6 = *(volatile signed __int32 **)(v3 + 8);
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    if ( v5
      && (descriptor = v5->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      (*((void (__fastcall **)(const RBX::Instance *, __int64))v5->_vptr$EventSource + 71))(v5, 1);
    }
    else
    {
      v9 = RBX::wrapper<true>;
      RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(v5, &v9);
    }
    if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
}


// Address: 0x1c42480 | Name: _ZN3RBX9Workspace11breakJointsEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
void __fastcall RBX::Workspace::breakJoints(
        RBX::Workspace *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>); // rax
  __int64 v3; // rbx
  __int64 i; // r13
  const RBX::Instance *v5; // r12
  volatile signed __int32 *v6; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  void (*v9)(boost::shared_ptr<RBX::Instance>); // [rsp+0h] [rbp-38h] BYREF

  v9 = v2;
  v3 = **(_QWORD **)instances.px;
  for ( i = *(_QWORD *)(*(_QWORD *)instances.px + 8LL); v3 != i; v3 += 16 )
  {
    v5 = *(const RBX::Instance **)v3;
    v6 = *(volatile signed __int32 **)(v3 + 8);
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    if ( v5
      && (descriptor = v5->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      (*((void (__fastcall **)(const RBX::Instance *))v5->_vptr$EventSource + 73))(v5);
    }
    else
    {
      v9 = RBX::wrapper<false>;
      RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(v5, &v9);
    }
    if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
}


// Address: 0x1c425a0 | Name: _ZN3RBX9Workspace13zoomToExtentsEv
void __fastcall RBX::Workspace::zoomToExtents(RBX::Workspace *this)
{
  RBX::Camera *v1; // rdi

  v1 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 392LL))(this);
  RBX::Camera::zoomExtents(v1);
}


// Address: 0x1c425d0 | Name: _ZN3RBX9Workspace16setCurrentCameraEPNS_6CameraE
void __fastcall RBX::Workspace::setCurrentCamera(RBX::Workspace *this, RBX::Camera *value)
{
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const RBX::Camera *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<RBX::Camera *> > > v2; // xmm0
  volatile signed __int32 *v3; // r15
  volatile signed __int32 *t; // r15
  unsigned __int64 v5; // rdx
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const RBX::Camera *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<RBX::Camera *> > > v8; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Camera> args; // [rsp+10h] [rbp-28h] BYREF

  if ( *((RBX::Camera **)this + 113) != value )
  {
    RBX::shared_from<RBX::Camera>(&v8, value);
    v2 = v8;
    v8 = 0;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 114);
    *(boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const RBX::Camera *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<RBX::Camera *> > > *)((char *)this + 904) = v2;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    t = (volatile signed __int32 *)v8.l_.a2_.t_;
    if ( v8.l_.a2_.t_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v8.l_.a2_.t_ + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 16LL))(t);
        if ( !_InterlockedSub(t + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 24LL))(t);
      }
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A946D0);
    if ( value )
    {
      v8.f_ = RBX::destroyIfNotCurrent;
      v8.l_.a2_.t_ = value;
      RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Camera const*),boost::_bi::list2<boost::arg<1>,boost::_bi::value<RBX::Camera*>>>>(
        (const RBX::Instance *)this,
        &v8);
    }
    args.px = (boost::shared_ptr<RBX::Camera>::element_type *)*((_QWORD *)this + 113);
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 114);
    args.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Camera>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Camera>)> *)this + 140,
      (boost::shared_ptr<RBX::Camera>)__PAIR128__(v5, &args));
    pi = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1c42750 | Name: _ZN3RBX9Workspace17getRealPhysicsFPSEv
double __fastcall RBX::Workspace::getRealPhysicsFPS(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rax
  RBX::Workspace *v2; // rbx
  RBX::RunService *v3; // r15
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  double v6; // xmm1_8
  __int64 v7; // xmm0_8
  RBX::DataModel *v8; // rax
  char v9; // bp
  const char *v10; // rbx
  boost::once_flag *v11; // rdi
  char v13; // bp
  const char *v14; // rbx
  char v15; // bp
  const char *v16; // rbx
  char v17; // bp
  const char *v18; // rbx
  char v19; // bp
  const char *v20; // rbx
  char v21; // bp
  const char *v22; // rbx
  char v23; // [rsp+8h] [rbp-50h] BYREF
  char label[15]; // [rsp+9h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  double v26; // [rsp+20h] [rbp-38h]
  unsigned __int64 v27; // [rsp+28h] [rbp-30h] BYREF
  double v28; // [rsp+30h] [rbp-28h]

  if ( this )
  {
    v1 = (RBX::Workspace *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::Workspace *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v4 = *((_QWORD *)v2 + 3);
    v3 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v3 = RBX::ServiceProvider::create<RBX::RunService>(v2);
  }
  else
  {
    v3 = 0;
  }
  v26 = RBX::RunService::smoothFps(v3);
  v6 = RBX::EThrottle::getEnvironmentSpeed((const RBX::EThrottle *)(*((_QWORD *)this + 59) + 40LL)) * v26;
  if ( !stru_2A93DA0.value || v6 <= (double)dword_2867AE8 / 10.0 )
    return v6;
  v28 = v6;
  v7 = *(_QWORD *)&v6;
  if ( stru_2A93D88.value )
    v7 = 0x404E000000000000LL;
  v26 = *(double *)&v7;
  v8 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v8 )
  {
    v27 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v8 + 230) + 4LL) - (unsigned int)*((_QWORD *)v8 + 230)) << 32)
        | (**((_DWORD **)v8 + 230) - (unsigned int)*((_QWORD *)v8 + 230));
    if ( v28 <= 100.0 )
    {
      if ( v28 <= 90.0 )
      {
        if ( v28 <= 80.0 )
        {
          if ( v28 <= 70.0 )
          {
            if ( v28 <= 65.0 )
            {
              boost::lexical_cast<std::string,long>(&v23, &v27);
              v21 = v23;
              v22 = (const char *)ptr;
              if ( !boost::thread_detail::enter_once_region(&stru_2A94ADC) )
                goto LABEL_45;
              if ( (v21 & 1) == 0 )
                v22 = label;
              RBX::Analytics::Event::trackEvent("Game", (const char *)&stru_41415F.stepsToSleep + 3, v22, 0, 0);
              v11 = &stru_2A94ADC;
            }
            else
            {
              boost::lexical_cast<std::string,long>(&v23, &v27);
              v19 = v23;
              v20 = (const char *)ptr;
              if ( !boost::thread_detail::enter_once_region(&stru_2A94AD8) )
                goto LABEL_45;
              if ( (v19 & 1) == 0 )
                v20 = label;
              RBX::Analytics::Event::trackEvent("Game", "ElevatedPhysicsFPSDetected_65", v20, 0, 0);
              v11 = &stru_2A94AD8;
            }
          }
          else
          {
            boost::lexical_cast<std::string,long>(&v23, &v27);
            v17 = v23;
            v18 = (const char *)ptr;
            if ( !boost::thread_detail::enter_once_region(&stru_2A94AD4) )
              goto LABEL_45;
            if ( (v17 & 1) == 0 )
              v18 = label;
            RBX::Analytics::Event::trackEvent("Game", "ElevatedPhysicsFPSDetected_70", v18, 0, 0);
            v11 = &stru_2A94AD4;
          }
        }
        else
        {
          boost::lexical_cast<std::string,long>(&v23, &v27);
          v15 = v23;
          v16 = (const char *)ptr;
          if ( !boost::thread_detail::enter_once_region(&stru_2A94AD0) )
            goto LABEL_45;
          if ( (v15 & 1) == 0 )
            v16 = label;
          RBX::Analytics::Event::trackEvent("Game", "ElevatedPhysicsFPSDetected_80", v16, 0, 0);
          v11 = &stru_2A94AD0;
        }
      }
      else
      {
        boost::lexical_cast<std::string,long>(&v23, &v27);
        v13 = v23;
        v14 = (const char *)ptr;
        if ( !boost::thread_detail::enter_once_region(&stru_2A94ACC) )
          goto LABEL_45;
        if ( (v13 & 1) == 0 )
          v14 = label;
        RBX::Analytics::Event::trackEvent("Game", (const char *)&stru_41415F.combinedSignal.head.px + 5, v14, 0, 0);
        v11 = &stru_2A94ACC;
      }
    }
    else
    {
      boost::lexical_cast<std::string,long>(&v23, &v27);
      v9 = v23;
      v10 = (const char *)ptr;
      if ( !boost::thread_detail::enter_once_region(&stru_2A94AC8) )
        goto LABEL_45;
      if ( (v9 & 1) == 0 )
        v10 = label;
      RBX::Analytics::Event::trackEvent("Game", "ElevatedPhysicsFPSDetected_100", v10, 0, 0);
      v11 = &stru_2A94AC8;
    }
    boost::thread_detail::commit_once_region(v11);
LABEL_45:
    if ( (v23 & 1) != 0 )
      operator delete(ptr);
  }
  return v26;
}


// Address: 0x1c42bf0 | Name: _ZN3RBX9Workspace20getPhysicsThrottlingEv
int __fastcall RBX::Workspace::getPhysicsThrottling(RBX::Workspace *this)
{
  return (int)(float)(RBX::EThrottle::getEnvironmentSpeed((const RBX::EThrottle *)(*((_QWORD *)this + 59) + 40LL))
                    * 100.0);
}


// Address: 0x1c42c30 | Name: _ZN3RBX9Workspace27experimentalSolverIsEnabledEv
bool __fastcall RBX::Workspace::experimentalSolverIsEnabled(RBX::Workspace *this)
{
  return 1;
}


// Address: 0x1c42c40 | Name: _ZN3RBX9Workspace15joinToOutsidersEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS_29AdvArrowToolJointCreationModeE
void __fastcall RBX::Workspace::joinToOutsiders(
        RBX::Workspace *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > items,
        RBX::AdvArrowToolJointCreationMode joinType)
{
  int pi; // r12d
  char v4; // r13
  const char *v5; // rbx
  char *v6; // rbx
  char *v7; // rbp
  volatile signed __int32 *v8; // rdi
  void *v9; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+10h] [rbp-A8h]
  _BYTE v12[160]; // [rsp+18h] [rbp-A0h] BYREF

  pi = (int)items.pn.pi_;
  if ( stru_2A93D70.value )
  {
    v4 = xmmword_2AB7600;
    v5 = (const char *)qword_2AB7610;
    if ( boost::thread_detail::enter_once_region(&stru_2A94A90) )
    {
      if ( (v4 & 1) == 0 )
        v5 = (char *)&xmmword_2AB7600 + 1;
      RBX::Analytics::Event::trackEvent("Game", (const char *)&stru_41415F.onDemandPtr.px + 1, v5, 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A94A90);
    }
  }
  RBX::WorldRoot::reEnableWeldConstraints(this);
  if ( pi != 2 )
  {
    *(_OWORD *)ptr = 0;
    v11 = 0;
    RBX::DragUtilities::instancesToParts(*(const RBX::Instances **)items.px, ptr);
    RBX::DragUtilities::joinToOutsiders(ptr, RBX::AutoJoinContext::ExplicitApi);
    if ( !pi && !stru_2A57098.value )
    {
      RBX::ManualJointHelper::ManualJointHelper((RBX::ManualJointHelper *)v12);
      RBX::ManualJointHelper::setSelectedPrimitives((RBX::ManualJointHelper *)v12, *(const RBX::Instances **)items.px);
      RBX::ManualJointHelper::setWorkspace((RBX::ManualJointHelper *)v12, this);
      RBX::ManualJointHelper::findPermissibleJointSurfacePairs((RBX::ManualJointHelper *)v12);
      RBX::ManualJointHelper::createJoints((RBX::ManualJointHelper *)v12);
      RBX::ManualJointHelper::~ManualJointHelper((RBX::ManualJointHelper *)v12);
    }
    v6 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v7 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v9 = ptr[0];
      }
      else
      {
        do
        {
          v8 = (volatile signed __int32 *)*((_QWORD *)v7 - 1);
          if ( v8 )
          {
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
          v7 -= 16;
        }
        while ( v6 != v7 );
        v9 = ptr[0];
      }
      ptr[1] = v6;
      operator delete(v9);
    }
  }
}


// Address: 0x1c42e50 | Name: _ZN3RBX9Workspace19unjoinFromOutsidersEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
void __fastcall RBX::Workspace::unjoinFromOutsiders(
        RBX::Workspace *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > items)
{
  char *v2; // r14
  char *v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v7; // [rsp+10h] [rbp-28h]

  *(_OWORD *)ptr = 0;
  v7 = 0;
  RBX::DragUtilities::instancesToParts(*(const RBX::Instances **)items.px, ptr);
  RBX::DragUtilities::unJoinFromOutsiders(ptr);
  v2 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v3 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v5 = ptr[0];
    }
    else
    {
      do
      {
        v4 = (volatile signed __int32 *)*((_QWORD *)v3 - 1);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = ptr[0];
    }
    ptr[1] = v2;
    operator delete(v5);
  }
}


// Address: 0x1c42f40 | Name: _ZN3RBX9WorkspaceC2EPNS_10IDataStateE
void __fastcall RBX::Workspace::Workspace(RBX::Workspace *this, void **vtt, RBX::IDataState *dataState)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  RBX::IAdornableCollector *v7; // rax
  _DWORD *v8; // rax
  rbx::signal<void (RBX::ExplicitWeldJoint *)> *v9; // rsi
  rbx::signals::slot_base *p; // rdi
  RBX::Constraints::WidgetManager *v11; // rbx
  __int128 v12; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  rbx::signals::connection other; // [rsp+28h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::WorldRoot,RBX::ExplicitWeldJoint *>,boost::_bi::list2<boost::_bi::value<RBX::Workspace *>,boost::arg<1> > > function; // [rsp+30h] [rbp-48h] BYREF

  RBX::WorldRoot::WorldRoot(
    this,
    vtt + 2,
    dword_2868F30,
    bulletAlgorithmPoolSize,
    gridHierarchyLowestLevelInitBinCount,
    solverCollisionPoolBucketSize);
  v5 = vtt[1];
  *(_QWORD *)this = v5;
  *(_QWORD *)((char *)this + *(v5 - 3)) = vtt[17];
  *((_QWORD *)this + 16) = &off_29722D8;
  *((_QWORD *)this + 21) = vtt[18];
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2972398,
                                       (__m128i)(unsigned __int64)off_29723D0);
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_BYTE *)this + 552) = 1;
  RBX::VerbContainer::VerbContainer((RBX::VerbContainer *)this + 5, 0);
  *((_QWORD *)this + 84) = &off_2971E08;
  v6 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v6 - 3)) = vtt[19];
  *((_QWORD *)this + 16) = &off_2970B18;
  *((_QWORD *)this + 21) = vtt[20];
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2970BD8,
                                       (__m128i)(unsigned __int64)off_2970C10);
  *((_QWORD *)this + 70) = off_2970C30;
  *((_QWORD *)this + 84) = &off_2970C50;
  *(_OWORD *)((char *)this + 680) = 0;
  *((_QWORD *)this + 87) = RBX::NetworkPhysicsData::createNetworkInterpolator();
  v7 = (RBX::IAdornableCollector *)operator new(0x30u);
  v7->renderableAll = 0;
  v7->renderable3ds = 0;
  v7->renderable2ds = 0;
  boost::shared_ptr<RBX::IAdornableCollector>::shared_ptr<RBX::IAdornableCollector>(
    (boost::shared_ptr<RBX::IAdornableCollector> *)this + 44,
    v7);
  *((_OWORD *)this + 48) = 0;
  *((_OWORD *)this + 47) = 0;
  *((_OWORD *)this + 46) = 0;
  *((_OWORD *)this + 45) = 0;
  *((_QWORD *)this + 98) = 0xFFEFFFFFFFFFFFFFLL;
  *(_OWORD *)((char *)this + 792) = 0;
  *((_QWORD *)this + 101) = dataState;
  *((_BYTE *)this + 816) = 0;
  *(_OWORD *)((char *)this + 865) = 0;
  *(_OWORD *)((char *)this + 856) = 0;
  *(_OWORD *)((char *)this + 840) = 0;
  *(_OWORD *)((char *)this + 824) = 0;
  *(_OWORD *)((char *)this + 900) = 0;
  *(_OWORD *)((char *)this + 884) = 0;
  *((_DWORD *)this + 229) = 0;
  RBX::Creatable<RBX::Instance>::create<RBX::Camera>();
  *(_OWORD *)((char *)this + 968) = 0;
  *(_OWORD *)((char *)this + 952) = 0;
  *(_OWORD *)((char *)this + 936) = 0;
  *((_BYTE *)this + 984) = 0;
  *((_OWORD *)this + 62) = 0x10u;
  *((_DWORD *)this + 252) = 1065353216;
  *(_OWORD *)((char *)this + 1048) = 0;
  *(_OWORD *)((char *)this + 1032) = 0;
  *(_OWORD *)((char *)this + 1016) = 0;
  *((_BYTE *)this + 1064) = 0;
  *(_QWORD *)((char *)this + 1068) = 0x4000000400LL;
  *(_QWORD *)((char *)this + 1076) = 0x101000000000000LL;
  *((_WORD *)this + 542) = 0;
  *((_OWORD *)this + 68) = 0;
  v8 = operator new(4u);
  *v8 = (_DWORD)v8;
  *((_QWORD *)this + 138) = v8;
  *((_QWORD *)this + 144) = 0;
  *(_OWORD *)((char *)this + 1128) = 0;
  *(_OWORD *)((char *)this + 1112) = 0;
  *((_DWORD *)this + 286) = 0;
  BYTE9(v12) = 101;
  WORD5(v12) = 0;
  HIDWORD(v12) = 0;
  ptr = 0;
  LOBYTE(v12) = 18;
  strcpy((char *)&v12 + 1, "Workspa");
  (*(void (__fastcall **)(RBX::Workspace *, __int128 *))(*(_QWORD *)this + 112LL))(this, &v12);
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
  if ( byte_2A349E0 )
    FLog::FastLog(byte_2A349E0, "Workspace created: %p", this);
  *((_BYTE *)this + 480) = 0;
  if ( !RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    *((_QWORD *)&v12 + 1) = 0;
    ptr = 0;
    LOBYTE(v12) = 14;
    strcpy((char *)&v12 + 1, "Default");
    RBX::World::createCollisionGroup(*((RBX::World **)this + 59), (const std::string *)&v12);
    v9 = (rbx::signal<void (RBX::ExplicitWeldJoint *)> *)*((_QWORD *)this + 59);
    function.f_ = (boost::_mfi::mf1<void,RBX::WorldRoot,RBX::ExplicitWeldJoint *>)_mm_loadl_epi64((const __m128i *)&off_29D28B0);
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::ExplicitWeldJoint *)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::WorldRoot,RBX::ExplicitWeldJoint *>,boost::_bi::list2<boost::_bi::value<RBX::Workspace *>,boost::arg<1>>>>(
      v9 + 4,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 144, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 144);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 144, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
  }
  **((_DWORD **)this + 138) = *((_QWORD *)this + 138) + *(_DWORD *)(*((_QWORD *)this + 59) + 176LL);
  v11 = (RBX::Constraints::WidgetManager *)operator new(0xD8u);
  RBX::Constraints::WidgetManager::WidgetManager(v11, this);
  *((_QWORD *)this + 122) = v11;
}


// Address: 0x1c437f0 | Name: _ZN3RBX9WorkspaceC1EPNS_10IDataStateE
void __fastcall RBX::Workspace::Workspace(RBX::Workspace *this, RBX::IDataState *dataState)
{
  RBX::IAdornableCollector *v3; // rax
  _DWORD *v4; // rax
  rbx::signal<void (RBX::ExplicitWeldJoint *)> *v5; // rsi
  rbx::signals::slot_base *p; // rdi
  RBX::Constraints::WidgetManager *v7; // rbx
  __int128 v8; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  rbx::signals::connection other; // [rsp+28h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::WorldRoot,RBX::ExplicitWeldJoint *>,boost::_bi::list2<boost::_bi::value<RBX::Workspace *>,boost::arg<1> > > function; // [rsp+30h] [rbp-48h] BYREF

  *((_QWORD *)this + 21) = &off_2893238;
  RBX::WorldRoot::WorldRoot(
    this,
    &off_2970C70,
    dword_2868F30,
    bulletAlgorithmPoolSize,
    gridHierarchyLowestLevelInitBinCount,
    solverCollisionPoolBucketSize);
  *(_QWORD *)this = &off_2970D28;
  *((_QWORD *)this + 16) = &off_29722D8;
  *((_QWORD *)this + 21) = &off_2970EE8;
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2972398,
                                       (__m128i)(unsigned __int64)off_29723D0);
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_BYTE *)this + 552) = 1;
  RBX::VerbContainer::VerbContainer((RBX::VerbContainer *)this + 5, 0);
  *(_QWORD *)this = off_2970958;
  *((_QWORD *)this + 16) = &off_2970B18;
  *((_QWORD *)this + 21) = &off_2970B80;
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2970BD8,
                                       (__m128i)(unsigned __int64)off_2970C10);
  *((_QWORD *)this + 70) = off_2970C30;
  *((_QWORD *)this + 84) = &off_2970C50;
  *(_OWORD *)((char *)this + 680) = 0;
  *((_QWORD *)this + 87) = RBX::NetworkPhysicsData::createNetworkInterpolator();
  v3 = (RBX::IAdornableCollector *)operator new(0x30u);
  v3->renderableAll = 0;
  v3->renderable3ds = 0;
  v3->renderable2ds = 0;
  boost::shared_ptr<RBX::IAdornableCollector>::shared_ptr<RBX::IAdornableCollector>(
    (boost::shared_ptr<RBX::IAdornableCollector> *)this + 44,
    v3);
  *((_OWORD *)this + 48) = 0;
  *((_OWORD *)this + 47) = 0;
  *((_OWORD *)this + 46) = 0;
  *((_OWORD *)this + 45) = 0;
  *((_QWORD *)this + 98) = 0xFFEFFFFFFFFFFFFFLL;
  *(_OWORD *)((char *)this + 792) = 0;
  *((_QWORD *)this + 101) = dataState;
  *((_BYTE *)this + 816) = 0;
  *(_OWORD *)((char *)this + 865) = 0;
  *(_OWORD *)((char *)this + 856) = 0;
  *(_OWORD *)((char *)this + 840) = 0;
  *(_OWORD *)((char *)this + 824) = 0;
  *(_OWORD *)((char *)this + 900) = 0;
  *(_OWORD *)((char *)this + 884) = 0;
  *((_DWORD *)this + 229) = 0;
  RBX::Creatable<RBX::Instance>::create<RBX::Camera>();
  *(_OWORD *)((char *)this + 968) = 0;
  *(_OWORD *)((char *)this + 952) = 0;
  *(_OWORD *)((char *)this + 936) = 0;
  *((_BYTE *)this + 984) = 0;
  *((_OWORD *)this + 62) = 0x10u;
  *((_DWORD *)this + 252) = 1065353216;
  *(_OWORD *)((char *)this + 1048) = 0;
  *(_OWORD *)((char *)this + 1032) = 0;
  *(_OWORD *)((char *)this + 1016) = 0;
  *((_BYTE *)this + 1064) = 0;
  *(_QWORD *)((char *)this + 1068) = 0x4000000400LL;
  *(_QWORD *)((char *)this + 1076) = 0x101000000000000LL;
  *((_WORD *)this + 542) = 0;
  *((_OWORD *)this + 68) = 0;
  v4 = operator new(4u);
  *v4 = (_DWORD)v4;
  *((_QWORD *)this + 138) = v4;
  *((_QWORD *)this + 144) = 0;
  *(_OWORD *)((char *)this + 1128) = 0;
  *(_OWORD *)((char *)this + 1112) = 0;
  *((_DWORD *)this + 286) = 0;
  BYTE9(v8) = 101;
  WORD5(v8) = 0;
  HIDWORD(v8) = 0;
  ptr = 0;
  LOBYTE(v8) = 18;
  strcpy((char *)&v8 + 1, "Workspa");
  (*(void (__fastcall **)(RBX::Workspace *, __int128 *))(*(_QWORD *)this + 112LL))(this, &v8);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  if ( byte_2A349E0 )
    FLog::FastLog(byte_2A349E0, "Workspace created: %p", this);
  *((_BYTE *)this + 480) = 0;
  if ( !RBX::WorldRoot::IsWorldModelRefactorEnabled() )
  {
    *((_QWORD *)&v8 + 1) = 0;
    ptr = 0;
    LOBYTE(v8) = 14;
    strcpy((char *)&v8 + 1, "Default");
    RBX::World::createCollisionGroup(*((RBX::World **)this + 59), (const std::string *)&v8);
    v5 = (rbx::signal<void (RBX::ExplicitWeldJoint *)> *)*((_QWORD *)this + 59);
    function.f_ = (boost::_mfi::mf1<void,RBX::WorldRoot,RBX::ExplicitWeldJoint *>)_mm_loadl_epi64((const __m128i *)&off_29D28B0);
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::ExplicitWeldJoint *)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::WorldRoot,RBX::ExplicitWeldJoint *>,boost::_bi::list2<boost::_bi::value<RBX::Workspace *>,boost::arg<1>>>>(
      v5 + 4,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 144, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 144);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 144, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
  }
  **((_DWORD **)this + 138) = *((_QWORD *)this + 138) + *(_DWORD *)(*((_QWORD *)this + 59) + 176LL);
  v7 = (RBX::Constraints::WidgetManager *)operator new(0xD8u);
  RBX::Constraints::WidgetManager::WidgetManager(v7, this);
  *((_QWORD *)this + 122) = v7;
}


// Address: 0x1c44070 | Name: _ZN3RBX9WorkspaceD2Ev
void __fastcall RBX::Workspace::~Workspace(RBX::Workspace *this, void **vtt)
{
  _QWORD *v3; // rax
  void *v4; // rbx
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  void *v7; // rdi
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r12
  __int64 v10; // rbp
  volatile signed __int32 *v11; // rbx
  void *v12; // rdi
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  void *v20; // rdi
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rdi

  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[19];
  *((_QWORD *)this + 16) = &off_2970B18;
  *((_QWORD *)this + 21) = vtt[20];
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2970BD8,
                                       (__m128i)(unsigned __int64)off_2970C10);
  *((_QWORD *)this + 70) = off_2970C30;
  *((_QWORD *)this + 84) = &off_2970C50;
  v4 = (void *)*((_QWORD *)this + 122);
  if ( v4 )
  {
    RBX::Constraints::WidgetManager::~WidgetManager(*((RBX::Constraints::WidgetManager **)this + 122));
    operator delete(v4);
  }
  if ( byte_2A349E0 )
    FLog::FastLog(byte_2A349E0, "Workspace destroyed: %p", this);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 144);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 144);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 142);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 142);
  if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 141);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 140);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 139);
  v7 = (void *)*((_QWORD *)this + 138);
  if ( v7 )
    operator delete(v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 137);
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::TriangleMeshPart>>,boost::shared_ptr<RBX::TriangleMeshPart>,boost::hash<boost::shared_ptr<RBX::TriangleMeshPart>>,std::equal_to<boost::shared_ptr<RBX::TriangleMeshPart>>>>::~table((boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::TriangleMeshPart> >,boost::shared_ptr<RBX::TriangleMeshPart>,boost::hash<boost::shared_ptr<RBX::TriangleMeshPart> >,std::equal_to<boost::shared_ptr<RBX::TriangleMeshPart> > > > *)((char *)this + 984));
  RBX::Memory::deallocate(*((void **)this + 120));
  *((_OWORD *)this + 60) = 0;
  v9 = *((_QWORD *)this + 117);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 118);
    if ( v10 == v9 )
    {
      v12 = (void *)*((_QWORD *)this + 117);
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
      v12 = (void *)*((_QWORD *)this + 117);
    }
    *((_QWORD *)this + 118) = v9;
    operator delete(v12);
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 116);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 114);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 112);
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 108);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 106);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 104);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 100);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = (void *)*((_QWORD *)this + 92);
  if ( v20 )
  {
    *((_QWORD *)this + 93) = v20;
    operator delete(v20);
  }
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 89);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = *((_QWORD *)this + 87);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
  RBX::Memory::deallocate(*((void **)this + 85));
  *(_OWORD *)((char *)this + 680) = 0;
  RBX::VerbContainer::~VerbContainer((RBX::VerbContainer *)this + 5);
  RBX::WorldRoot::~WorldRoot(this, vtt + 2);
}


// Address: 0x1c445c0 | Name: _ZN3RBX9WorkspaceD1Ev
void __fastcall RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace(this, &off_2970C60);
}


// Address: 0x1c445d0 | Name: _ZTv0_n32_N3RBX9WorkspaceD1Ev
void __fastcall `virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL)), &off_2970C60);
}


// Address: 0x1c445f0 | Name: _ZThn168_N3RBX9WorkspaceD1Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 168), &off_2970C60);
}


// Address: 0x1c44610 | Name: _ZThn344_N3RBX9WorkspaceD1Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 344), &off_2970C60);
}


// Address: 0x1c44630 | Name: _ZThn352_N3RBX9WorkspaceD1Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 352), &off_2970C60);
}


// Address: 0x1c44650 | Name: _ZThn560_N3RBX9WorkspaceD1Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 560), &off_2970C60);
}


// Address: 0x1c44670 | Name: _ZN3RBX9WorkspaceD0Ev
void __fastcall RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace(this, &off_2970C60);
  operator delete(this);
}


// Address: 0x1c44690 | Name: _ZTv0_n32_N3RBX9WorkspaceD0Ev
void __fastcall `virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rbx

  v1 = (RBX::Workspace *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL));
  RBX::Workspace::~Workspace(v1, &off_2970C60);
  operator delete(v1);
}


// Address: 0x1c446c0 | Name: _ZThn168_N3RBX9WorkspaceD0Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 168), &off_2970C60);
  operator delete((char *)this - 168);
}


// Address: 0x1c446f0 | Name: _ZThn344_N3RBX9WorkspaceD0Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 344), &off_2970C60);
  operator delete((char *)this - 344);
}


// Address: 0x1c44720 | Name: _ZThn352_N3RBX9WorkspaceD0Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 352), &off_2970C60);
  operator delete((char *)this - 352);
}


// Address: 0x1c44750 | Name: _ZThn560_N3RBX9WorkspaceD0Ev
void __fastcall `non-virtual thunk to'RBX::Workspace::~Workspace(RBX::Workspace *this)
{
  RBX::Workspace::~Workspace((RBX::Workspace *)((char *)this - 560), &off_2970C60);
  operator delete((char *)this - 560);
}


// Address: 0x1c44780 | Name: _ZNK3RBX9Workspace25computeExtentsWorldApproxEv
RBX::Extents *__fastcall RBX::Workspace::computeExtentsWorldApprox(
        RBX::Extents *__return_ptr retstr,
        const RBX::Workspace *this)
{
  _QWORD *v2; // r14
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float z; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  unsigned __int64 v9; // [rsp+8h] [rbp-30h] BYREF
  float v10; // [rsp+10h] [rbp-28h]
  unsigned __int64 v11; // [rsp+14h] [rbp-24h]
  float v12; // [rsp+1Ch] [rbp-1Ch]

  (*(void (**)(void))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 59) + 784LL) + 352LL) + 176LL))();
  v2 = (_QWORD *)*((_QWORD *)this + 63);
  if ( v2 )
  {
    v3 = v2[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      (*(void (__fastcall **)(unsigned __int64 *, _QWORD *))(*v2 + 304LL))(&v9, v2);
      z = retstr->high.z;
      v6 = fminf(retstr->low.z, v10);
      _mm_storel_ps((double *)&retstr->low.x, _mm_min_ps((__m128)*(unsigned __int64 *)&retstr->low.x, (__m128)v9));
      retstr->low.z = v6;
      v7 = fmaxf(z, v12);
      _mm_storel_ps((double *)&retstr->high.x, _mm_max_ps((__m128)*(unsigned __int64 *)&retstr->high.x, (__m128)v11));
      retstr->high.z = v7;
    }
  }
  if ( retstr->high.x < retstr->low.x || retstr->high.y < retstr->low.y || retstr->high.z < retstr->low.z )
    *retstr = *(RBX::Extents *)byte_29FC388;
  return retstr;
}


// Address: 0x1c44880 | Name: _ZN3RBX9Workspace25computeExtentsWorldCachedEb
RBX::Extents *__fastcall RBX::Workspace::computeExtentsWorldCached(
        RBX::Extents *__return_ptr retstr,
        RBX::Workspace *this,
        bool force)
{
  double v3; // xmm0_8
  RBX::Extents *v4; // rbx
  RBX::Extents v6; // [rsp+0h] [rbp-28h] BYREF

  if ( force || (v3 = *((double *)this + 98), v3 == 0.0) || *((double *)this + 129) - v3 > 2.0 )
  {
    RBX::Workspace::computeExtentsWorldApprox(&v6, this);
    *(RBX::Extents *)((char *)this + 760) = v6;
    *((_QWORD *)this + 98) = *((_QWORD *)this + 129);
    v4 = (RBX::Extents *)((char *)this + 760);
  }
  else
  {
    v4 = (RBX::Extents *)((char *)this + 760);
  }
  *retstr = *v4;
  return retstr;
}


// Address: 0x1c44920 | Name: _ZN3RBX9Workspace32setDistributedGameTimeNoTransmitEd
void __fastcall RBX::Workspace::setDistributedGameTimeNoTransmit(RBX::Workspace *this, double a2, double value)
{
  *((double *)this + 129) = a2;
}


// Address: 0x1c44930 | Name: _ZN3RBX9Workspace27applyDeferredTerrainChangesEv
void __fastcall RBX::Workspace::applyDeferredTerrainChanges(RBX::Workspace *this)
{
  RBX::DataModel *v1; // rax

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  RBX::ContactManager::applyDeferredTerrainChanges(
    *(RBX::ContactManager **)(*((_QWORD *)this + 59) + 784LL),
    (*((_DWORD *)v1 + 492) | 1) == 3);
}


// Address: 0x1c44960 | Name: _ZN3RBX9Workspace11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::Workspace::onHeartbeat(RBX::Workspace *this, const RBX::Heartbeat *heartbeat)
{
  unsigned int v3; // r15d
  __int64 v4; // rdi
  RBX::DataModel *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  RBX::Player *LocalPlayer; // rax
  rbx::signal<void ()> *v9; // rdi
  volatile signed __int32 *v10; // r14
  RBX::DataModel *v11; // rsi
  RBX::Plugin *ActivePlugin; // rbx
  rbx::signal<void ()> *v13; // rdi
  RBX::PluginManager *v14; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v15; // [rsp+10h] [rbp-28h]

  v3 = RBX::Memory::setCurrentCategory(dword_2A93D84);
  RBX::IMovingManager::onMovingHeartbeat((RBX::IMovingManager *)((char *)this + 352));
  RBX::Workspace::replenishCamera(this);
  v4 = *((_QWORD *)this + 63);
  if ( v4 && *(RBX::Workspace **)(v4 + 88) != this )
    RBX::Instance::setAndLockParent((RBX::Instance *)v4, (RBX::Instance *)this);
  v5 = RBX::DataModel::get((RBX::Instance *)this);
  RBX::ContactManager::applyDeferredTerrainChanges(
    *(RBX::ContactManager **)(*((_QWORD *)this + 59) + 784LL),
    (*((_DWORD *)v5 + 492) | 1) == 3);
  v6 = *((_QWORD *)this + 103);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 107);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 128) == 5 )
      {
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 88LL))(v6, (char *)this + 856);
        if ( RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
        {
          LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
          if ( LocalPlayer )
          {
            v9 = (rbx::signal<void ()> *)*((_QWORD *)LocalPlayer + 186);
            v10 = (volatile signed __int32 *)*((_QWORD *)LocalPlayer + 187);
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            if ( v9 )
              rbx::signal<void ()(void)>::operator()(v9 + 17);
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
          }
        }
        RBX::PluginManager::singleton();
        v11 = RBX::DataModel::get((RBX::Instance *)this);
        ActivePlugin = RBX::PluginManager::getActivePlugin(v14, v11);
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)())(*(_QWORD *)v15 + 16LL))();
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)())(*(_QWORD *)v15 + 24LL))();
          }
        }
        if ( ActivePlugin )
        {
          v13 = (rbx::signal<void ()> *)*((_QWORD *)ActivePlugin + 23);
          if ( v13 )
            rbx::signal<void ()(void)>::operator()(v13 + 17);
        }
      }
    }
  }
  RBX::Memory::setCurrentCategory(v3);
}


// Address: 0x1c44bb0 | Name: _ZN3RBX9Workspace15replenishCameraEv
void __fastcall RBX::Workspace::replenishCamera(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rax
  RBX::Camera ***v2; // rax
  RBX::Camera **v3; // rbx
  RBX::Camera **v4; // r12
  RBX::Camera *v5; // r15
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rsi
  RBX::Instance *v9; // rsi
  RBX::Instance *v10; // rcx
  boost::shared_ptr<RBX::Instance> v11; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  RBX::Vector2int16 *v14; // rax
  volatile signed __int32 *v15; // rbx
  RBX::Instance *v16; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *px; // [rsp+8h] [rbp-40h]
  RBX::Instance *v18; // [rsp+10h] [rbp-38h]
  __int64 v19; // [rsp+18h] [rbp-30h]

  v1 = (RBX::Workspace *)*((_QWORD *)this + 113);
  if ( v1 )
  {
    while ( v1 )
    {
      v1 = (RBX::Workspace *)*((_QWORD *)v1 + 11);
      if ( v1 == this )
        return;
    }
  }
  v2 = (RBX::Camera ***)*((_QWORD *)this + 9);
  if ( !v2 || (v3 = *v2, v4 = v2[1], *v2 == v4) )
  {
LABEL_10:
    v5 = 0;
  }
  else
  {
    while ( 1 )
    {
      v5 = *v3;
      if ( *v3 )
      {
        v6 = *((_QWORD *)v5 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v3 += 2;
      if ( v4 == v3 )
        goto LABEL_10;
    }
  }
  RBX::shared_from<RBX::Camera>(&v16, v5);
  v8 = v16;
  if ( !v16 )
  {
    v9 = (RBX::Instance *)*((_QWORD *)this + 115);
    v11 = RBX::Instance::clone(v9, RBX::CreatorRole::EngineCreator);
    v10 = v18;
    v11.px = (boost::shared_ptr<RBX::Instance>::element_type *)v19;
    if ( v19 )
      _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
    v16 = v10;
    v12 = px;
    px = (volatile signed __int32 *)v11.px;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
          v12,
          v9,
          v11.pn.pi_);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v13 = (volatile signed __int32 *)v19;
    if ( v19 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v19 + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
          v13,
          v9,
          v11.pn.pi_);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    RBX::Instance::setCanDirtyDataModel(v16, 0);
    v14 = (RBX::Vector2int16 *)*((_QWORD *)this + 113);
    if ( v14 )
      RBX::Camera::setViewport((RBX::Vector2int16 *)v16, v14[130]);
    RBX::Instance::setParentInternal(v16, (RBX::Instance *)this, 0);
    v8 = v16;
  }
  RBX::Workspace::setCurrentCamera(this, (RBX::Camera *)v8);
  v15 = px;
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x1c44db0 | Name: _ZNK3RBX9Workspace11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Workspace::askAddChild(const RBX::Workspace *this, const RBX::Instance *instance)
{
  return instance
      && __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
           -2) != 0;
}


// Address: 0x1c44df0 | Name: _ZN3RBX9Workspace20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Workspace::onDescendantRemoving(
        RBX::Workspace *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rbx
  RBX::IAdornable *v6; // rax

  if ( stru_2A93DC8.value )
  {
    px = instance->px;
    if ( !instance->px )
      goto LABEL_10;
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource + 40))(px);
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5)
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) - 1 <= 3 )
      {
        --*((_DWORD *)this + 221);
      }
    }
  }
  if ( instance->px )
  {
    v6 = (RBX::IAdornable *)__dynamic_cast(
                              instance->px,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                              -2);
    if ( v6 )
      RBX::IAdornableCollector::onRenderableDescendantRemoving(*((RBX::IAdornableCollector **)this + 88), v6);
  }
LABEL_10:
  RBX::ModelInstance::onDescendantRemoving(this, instance);
}


// Address: 0x1c44ec0 | Name: _ZN3RBX9Workspace17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::Workspace::onDescendantAdded(RBX::Workspace *this, RBX::Instance *instance)
{
  RBX::IAdornable *v2; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rbx

  RBX::ModelInstance::onDescendantAdded(this, instance);
  if ( instance )
  {
    v2 = (RBX::IAdornable *)__dynamic_cast(
                              instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                              -2);
    if ( v2 )
      RBX::IAdornableCollector::onRenderableDescendantAdded(*((RBX::IAdornableCollector **)this + 88), v2);
    if ( stru_2A93DC8.value )
    {
      descriptor = instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = (*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 40))(instance);
        if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5)
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) - 1 <= 3 )
        {
          ++*((_DWORD *)this + 221);
        }
      }
    }
  }
}


// Address: 0x1c44f80 | Name: _ZN3RBX9Workspace14startDecalDragEPNS_5DecalENS_10InsertModeE
bool __fastcall RBX::Workspace::startDecalDrag(RBX::Workspace *this, RBX::Decal *decal, RBX::InsertMode insertMode)
{
  RBX::Selection *v3; // rax
  bool v4; // cl
  boost::shared_ptr<RBX::MouseCommand>::element_type *px; // r14
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  RBX::InsertMode args; // [rsp+4h] [rbp-64h] BYREF
  RBX::Instance *instance; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::MouseCommand> newMouseCommand; // [rsp+10h] [rbp-58h] BYREF
  RBX::Workspace *v13; // [rsp+20h] [rbp-48h] BYREF
  RBX::ServiceClient<RBX::Selection> v14; // [rsp+28h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::MouseCommand> v15; // [rsp+40h] [rbp-28h]

  instance = (RBX::Instance *)decal;
  args = insertMode;
  v14.context = (RBX::Instance *)this;
  v14.service = 0;
  if ( decal )
  {
    v3 = RBX::ServiceClient<RBX::Selection>::createService(&v14);
    RBX::Selection::setSelection(v3, instance);
  }
  v13 = this;
  RBX::Creatable<RBX::MouseCommand>::create<RBX::DecalTool,RBX::Workspace *,RBX::Decal *&,RBX::InsertMode &>(
    &v13,
    (RBX::Decal **)&instance,
    &args);
  px = v15.px;
  pi = v15.pn.pi_;
  newMouseCommand = v15;
  if ( v15.pn.pi_ )
    _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
  RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&newMouseCommand, v4);
  v7 = newMouseCommand.pn.pi_;
  if ( newMouseCommand.pn.pi_ )
  {
    if ( !_InterlockedSub(&newMouseCommand.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = v14.service.pn.pi_;
  if ( v14.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v14.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  return px != 0;
}


// Address: 0x1c45160 | Name: _ZN3RBX9Workspace15setMouseCommandEN5boost10shared_ptrINS_12MouseCommandEEEb
void __fastcall RBX::Workspace::setMouseCommand(
        RBX::Workspace *this,
        boost::shared_ptr<RBX::MouseCommand> newMouseCommand,
        bool allowPluginOverride)
{
  char pi; // r13
  boost::shared_ptr<RBX::MouseCommand>::element_type *px; // r14
  RBX::Workspace *v6; // rax
  RBX::Workspace *i; // rbp
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v10; // r15
  RBX::Plugin *ActivePlugin; // rbx
  FLog::Channel v12; // di
  const char *v13; // rsi
  RBX::Plugin *v14; // rdx
  __int64 v15; // rsi
  __int128 v16; // xmm0
  volatile signed __int32 *v17; // rbp
  volatile signed __int32 *v18; // rbp
  boost::shared_ptr<RBX::NewNullTool> v19; // rax
  __int128 v20; // xmm0
  volatile signed __int32 *v21; // rbp
  volatile signed __int32 *v22; // rbp
  __int128 v23; // xmm0
  volatile signed __int32 *v24; // rbp
  volatile signed __int32 *v25; // rbp
  int (**v26)(void); // rdx
  FLog::Channel v27; // di
  const char *v28; // rsi
  boost::shared_ptr<RBX::NewNullTool> v29; // rax
  __int128 v30; // xmm0
  volatile signed __int32 *v31; // rbp
  int (**v32)(void); // rdi
  volatile signed __int32 *v33; // rbp
  __int64 v34; // rsi
  bool v35; // r15
  volatile signed __int32 *v36; // rbp
  int (**v37)(void); // rcx
  __int64 v38; // rax
  volatile signed __int32 *v39; // rbp
  RBX::PluginManager *v40; // rdx
  RBX::PluginManager *v41; // rax
  volatile signed __int32 *v42; // rbp
  volatile signed __int32 *v43; // rbx
  RBX::PluginManager *v44[2]; // [rsp+0h] [rbp-48h] BYREF
  RBX::Workspace *args; // [rsp+10h] [rbp-38h] BYREF

  pi = (char)newMouseCommand.pn.pi_;
  px = newMouseCommand.px;
  if ( byte_2A34B08 )
  {
    FLog::FastLog(
      byte_2A34B08,
      "Set mouse command: %p, old command: %p",
      newMouseCommand.px->_vptr$Selectable,
      *((const void **)this + 103),
      0);
  }
  else if ( !this )
  {
LABEL_9:
    i = 0;
    goto LABEL_10;
  }
  v6 = (RBX::Workspace *)*((_QWORD *)this + 11);
  for ( i = this; v6; v6 = (RBX::Workspace *)*((_QWORD *)v6 + 11) )
    i = v6;
  v8 = *((_QWORD *)i + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    i = 0;
  if ( !i )
    goto LABEL_9;
LABEL_10:
  v10 = (RBX::Workspace *)((char *)i - 136);
  if ( !i )
    v10 = 0;
  RBX::PluginManager::singleton();
  ActivePlugin = RBX::PluginManager::getActivePlugin(v44[0], v10);
  if ( v44[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*((void (__fastcall **)(RBX::PluginManager *))v44[1]->_vptr$EventSource + 2))(v44[1]);
      if ( !_InterlockedSub((volatile signed __int32 *)&v44[1]->weak_this_.px + 1, 1u) )
        (*((void (__fastcall **)(RBX::PluginManager *))v44[1]->_vptr$EventSource + 3))(v44[1]);
    }
  }
  if ( newMouseCommand.px->_vptr$Selectable )
  {
    if ( !ActivePlugin || !pi )
      goto LABEL_69;
  }
  else if ( !ActivePlugin )
  {
LABEL_25:
    v15 = *((_QWORD *)this + 105);
    if ( v15 )
    {
      (*(void (__fastcall **)(RBX::PluginManager **))(*(_QWORD *)v15 + 232LL))(v44);
      v16 = *(_OWORD *)v44;
      *(_OWORD *)v44 = 0;
      v17 = *(volatile signed __int32 **)&px->index2d;
      *(_OWORD *)&px->_vptr$Selectable = v16;
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v18 = (volatile signed __int32 *)v44[1];
      if ( v44[1] )
      {
        if ( !_InterlockedSub(
                (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      if ( byte_2A34B08 )
        FLog::FastLog(
          byte_2A34B08,
          "Have sticky command %p, generating new mouse command: %p",
          *((const void **)this + 105),
          px->_vptr$Selectable,
          0);
    }
    goto LABEL_36;
  }
  if ( *((_BYTE *)ActivePlugin + 193) )
  {
    if ( !byte_2A34B08 )
      return;
    v12 = byte_2A34B08;
    v13 = "Rejecting because of plugin override, plugin: %p";
    v14 = ActivePlugin;
    goto LABEL_109;
  }
  if ( !newMouseCommand.px->_vptr$Selectable )
    goto LABEL_25;
LABEL_36:
  if ( px->_vptr$Selectable )
    goto LABEL_69;
  if ( stru_2A93D20.value )
  {
    v19 = RBX::newNullTool(this);
    v20 = *(_OWORD *)v44;
    *(_OWORD *)v44 = 0;
    v21 = *(volatile signed __int32 **)&px->index2d;
    *(_OWORD *)&px->_vptr$Selectable = v20;
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
          v21,
          this,
          v19.pn.pi_);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v22 = (volatile signed __int32 *)v44[1];
    if ( !v44[1] )
      goto LABEL_66;
    if ( _InterlockedSub(
           (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
           1u) )
    {
      goto LABEL_66;
    }
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
      v22,
      this,
      v19.pn.pi_);
    if ( _InterlockedSub(v22 + 3, 1u) )
      goto LABEL_66;
    goto LABEL_65;
  }
  if ( RBX::Players::findLocalPlayer((RBX::Instance *)this) && !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
  {
    v29 = RBX::newNullTool(this);
    v30 = *(_OWORD *)v44;
    *(_OWORD *)v44 = 0;
    v31 = *(volatile signed __int32 **)&px->index2d;
    *(_OWORD *)&px->_vptr$Selectable = v30;
    if ( v31 )
    {
      if ( !_InterlockedSub(v31 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v31 + 16LL))(
          v31,
          this,
          v29.pn.pi_);
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
      }
    }
    v22 = (volatile signed __int32 *)v44[1];
    if ( !v44[1] )
      goto LABEL_66;
    if ( _InterlockedSub(
           (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
           1u) )
    {
      goto LABEL_66;
    }
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
      v22,
      this,
      v29.pn.pi_);
    if ( _InterlockedSub(v22 + 3, 1u) )
      goto LABEL_66;
LABEL_65:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
LABEL_66:
    if ( !byte_2A34B08 )
      goto LABEL_69;
    v26 = px->_vptr$Selectable;
    v27 = byte_2A34B08;
    v28 = "Setting as null tool: %p";
    goto LABEL_68;
  }
  args = this;
  RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace *>(
    (boost::shared_ptr<RBX::AdvArrowTool> *)v44,
    &args);
  v23 = *(_OWORD *)v44;
  *(_OWORD *)v44 = 0;
  v24 = *(volatile signed __int32 **)&px->index2d;
  *(_OWORD *)&px->_vptr$Selectable = v23;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  v25 = (volatile signed __int32 *)v44[1];
  if ( v44[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( byte_2A34B08 )
  {
    v26 = px->_vptr$Selectable;
    v27 = byte_2A34B08;
    v28 = "Generating new arrow tool: %p";
LABEL_68:
    FLog::FastLog(v27, v28, v26);
  }
LABEL_69:
  v32 = (int (**)(void))*((_QWORD *)this + 103);
  if ( px->_vptr$Selectable != v32 )
  {
    if ( v32 )
      (*((void (__fastcall **)(int (**)(void)))*v32 + 25))(v32);
    if ( ActivePlugin )
    {
      if ( *((_BYTE *)ActivePlugin + 193) )
      {
        RBX::PluginManager::singleton();
        RBX::PluginManager::toolPluginReplacedByDifferentMouseCommand(v44[0], v10);
        v33 = (volatile signed __int32 *)v44[1];
        if ( v44[1] )
        {
          if ( !_InterlockedSub(
                  (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                  1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
      }
    }
    if ( byte_2A34B08 )
      FLog::FastLog(
        byte_2A34B08,
        "Current command update, new: %p, old: %p",
        px->_vptr$Selectable,
        *((const void **)this + 103),
        0);
    v34 = *((_QWORD *)this + 103);
    if ( v34 )
    {
      (*(void (__fastcall **)(RBX::PluginManager **))(*(_QWORD *)v34 + 232LL))(v44);
      v35 = v44[0] == 0;
      v36 = (volatile signed __int32 *)v44[1];
      if ( v44[1] )
      {
        if ( !_InterlockedSub(
                (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
    }
    else
    {
      v35 = 1;
    }
    v37 = px->_vptr$Selectable;
    v38 = *(_QWORD *)&px->index2d;
    if ( v38 )
      _InterlockedAdd((volatile signed __int32 *)(v38 + 8), 1u);
    *((_QWORD *)this + 103) = v37;
    v39 = (volatile signed __int32 *)*((_QWORD *)this + 104);
    *((_QWORD *)this + 104) = v38;
    if ( v39 )
    {
      if ( !_InterlockedSub(v39 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
        if ( !_InterlockedSub(v39 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
      }
    }
    (*((void (__fastcall **)(RBX::PluginManager **))*px->_vptr$Selectable + 29))(v44);
    v40 = v44[0];
    if ( v44[0] )
    {
      if ( byte_2A34B08 )
      {
        FLog::FastLog(byte_2A34B08, "Sticky command replaced too: %p, old: %p", v44[0], *((const void **)this + 105), 0);
        v40 = v44[0];
      }
      v41 = v44[1];
      if ( v44[1] )
        _InterlockedAdd(
          (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          1u);
      *((_QWORD *)this + 105) = v40;
      v42 = (volatile signed __int32 *)*((_QWORD *)this + 106);
      *((_QWORD *)this + 106) = v41;
      if ( v42 )
      {
        if ( !_InterlockedSub(v42 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
          if ( !_InterlockedSub(v42 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
        }
      }
    }
    if ( v44[0] != 0 && !v35 )
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 141);
    RBX::Workspace::updatePlayerMouseCommand(this);
    v43 = (volatile signed __int32 *)v44[1];
    if ( v44[1]
      && !_InterlockedSub(
            (volatile signed __int32 *)&v44[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
      if ( !_InterlockedSub(v43 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  if ( byte_2A34B08 )
  {
    v12 = byte_2A34B08;
    v13 = "Set mouse command: Done";
    v14 = 0;
LABEL_109:
    FLog::FastLog(v12, v13, v14);
  }
}


// Address: 0x1c458b0 | Name: _ZN3RBX9Workspace17startPartDropDragERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEEb
bool __fastcall RBX::Workspace::startPartDropDrag(
        RBX::Workspace *this,
        const RBX::Instances *instances,
        bool suppressPartsAlign)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rax
  boost::shared_ptr<RBX::MouseCommand>::element_type **v6; // rcx
  boost::shared_ptr<RBX::MouseCommand>::element_type *v7; // rdx
  boost::shared_ptr<RBX::MouseCommand> DropTool; // rax
  volatile signed __int32 *v9; // rbx
  char px; // cl
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::MouseCommand>::element_type *v12; // rbp
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::MouseCommand> allowPluginOverride; // [rsp+0h] [rbp-98h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-88h] BYREF
  unsigned __int64 v17; // [rsp+20h] [rbp-78h]
  boost::shared_ptr<RBX::MouseCommand> newMouseCommand; // [rsp+30h] [rbp-68h] BYREF
  __int128 selectIfNoDrag; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h] BYREF
  int v21; // [rsp+60h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v17 = 0;
  if ( *(_QWORD *)instances != *((_QWORD *)instances + 1) )
  {
    v4 = *(_QWORD *)instances + 16LL;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *(boost::shared_ptr<RBX::MouseCommand>::element_type **)(v4 - 16);
      allowPluginOverride.px = v7;
      if ( (unsigned __int64)v6 >= v5 )
      {
        std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(
          (std::vector<RBX::Instance *> *)ptr,
          (RBX::Instance **)&allowPluginOverride);
        if ( v4 == *((_QWORD *)instances + 1) )
          break;
      }
      else
      {
        *v6 = v7;
        ptr[1] = (char *)ptr[1] + 8;
        if ( v4 == *((_QWORD *)instances + 1) )
          break;
      }
      v6 = (boost::shared_ptr<RBX::MouseCommand>::element_type **)ptr[1];
      v5 = v17;
      v4 += 16;
    }
  }
  v20 = 0;
  v21 = 0;
  selectIfNoDrag = 0;
  DropTool = RBX::DropTool::createDropTool(
               (const RBX::Vector3 *)&allowPluginOverride,
               (const std::vector<RBX::Instance *> *)&v20,
               (RBX::Workspace *)ptr,
               (boost::shared_ptr<RBX::Instance>)__PAIR128__(&selectIfNoDrag, (unsigned __int64)this),
               suppressPartsAlign);
  v9 = (volatile signed __int32 *)*((_QWORD *)&selectIfNoDrag + 1);
  if ( *((_QWORD *)&selectIfNoDrag + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&selectIfNoDrag + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        &v20,
        DropTool.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  px = (char)allowPluginOverride.px;
  newMouseCommand = allowPluginOverride;
  if ( allowPluginOverride.pn.pi_ )
    _InterlockedAdd(&allowPluginOverride.pn.pi_->use_count_, 1u);
  RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)__PAIR128__(1, &newMouseCommand), px);
  pi = newMouseCommand.pn.pi_;
  if ( newMouseCommand.pn.pi_ )
  {
    if ( !_InterlockedSub(&newMouseCommand.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = allowPluginOverride.px;
  v13 = allowPluginOverride.pn.pi_;
  if ( allowPluginOverride.pn.pi_ )
  {
    if ( !_InterlockedSub(&allowPluginOverride.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v12 != 0;
}


// Address: 0x1c45b30 | Name: _ZN3RBX9Workspace9getCameraEv
RBX::Camera *__fastcall RBX::Workspace::getCamera(RBX::Workspace *this)
{
  return (*(RBX::Camera *(__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 400LL))(this);
}


// Address: 0x1c45b40 | Name: _ZThn344_N3RBX9Workspace9getCameraEv
void __fastcall `non-virtual thunk to'RBX::Workspace::getCamera(RBX::Workspace *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 43) + 400LL))((char *)this - 344);
}


// Address: 0x1c45bc0 | Name: _ZN3RBX9Workspace17swapCurrentCameraEN5boost10shared_ptrINS_6CameraEEE
void __fastcall RBX::Workspace::swapCurrentCamera(RBX::Instance *this, boost::shared_ptr<RBX::Camera> newCamera)
{
  RBX::Vector2int16 *v2; // rax

  if ( *(_QWORD *)newCamera.px )
  {
    RBX::Instance::setCanDirtyDataModel(*(RBX::Instance **)newCamera.px, 0);
    v2 = (RBX::Vector2int16 *)*((_QWORD *)this + 113);
    if ( v2 )
    {
      RBX::Camera::setViewport(*(RBX::Vector2int16 **)newCamera.px, v2[130]);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 113) + 88LL))(*((_QWORD *)this + 113));
    }
    RBX::Instance::setParentInternal(*(RBX::Instance **)newCamera.px, this, 0);
    RBX::Workspace::setCurrentCamera((RBX::Workspace *)this, *(RBX::Camera **)newCamera.px);
  }
}


// Address: 0x1c45c30 | Name: _ZN3RBX19destroyIfNotCurrentEN5boost10shared_ptrINS_8InstanceEEEPKNS_6CameraE
void __fastcall RBX::destroyIfNotCurrent(boost::shared_ptr<RBX::Instance> destroy, const RBX::Camera *current)
{
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( destroy.px->_vptr$EventSource )
  {
    v2 = *((_QWORD *)destroy.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && destroy.px->_vptr$EventSource != (int (**)(void))destroy.pn.pi_ )
    {
      RBX::Instance::setParentInternal((RBX::Instance *)destroy.px->_vptr$EventSource, 0, 0);
    }
  }
}


// Address: 0x1c45ca0 | Name: _ZN3RBX9Workspace17setOverrideCameraEPNS_6CameraE
void __fastcall RBX::Workspace::setOverrideCamera(RBX::Workspace *this, RBX::Camera *value)
{
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF

  if ( *((RBX::Camera **)this + 111) != value )
  {
    RBX::shared_from<RBX::Camera>(&v5, value);
    v2 = v5;
    v5 = 0;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 112);
    *(_OWORD *)((char *)this + 888) = v2;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    v4 = (volatile signed __int32 *)*((_QWORD *)&v5 + 1);
    if ( *((_QWORD *)&v5 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v5 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
}


// Address: 0x1c45d40 | Name: _ZN3RBX9Workspace10setTerrainEPNS_8InstanceE
void __fastcall RBX::Workspace::setTerrain(RBX::Workspace *this, RBX::Instance *terrain)
{
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  RBX::Instance *v6; // rdi
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_285E118 )
    FLog::FastLog(byte_285E118, "Setting terrain on workspace, %p", terrain);
  RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v7, terrain);
  v3 = v7;
  v7 = 0;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  *(_OWORD *)((char *)this + 504) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v7 + 1);
  if ( *((_QWORD *)&v7 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94578);
  if ( terrain )
  {
    v6 = (RBX::Instance *)*((_QWORD *)this + 63);
    v6->isParentLocked = 1;
    RBX::Instance::setParentInternal(v6, (RBX::Instance *)this, 1);
  }
}


// Address: 0x1c45e30 | Name: _ZN3RBX9Workspace13createTerrainEv
void __fastcall RBX::Workspace::createTerrain(RBX::Workspace *this)
{
  RBX::PartInstance *v1; // rbx
  volatile signed __int32 *v2; // r14
  float v3; // xmm0_4
  RBX::PartInstance *v4[2]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v5; // [rsp+10h] [rbp-38h]
  unsigned __int64 v6; // [rsp+20h] [rbp-28h]
  float v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]

  if ( !*((_QWORD *)this + 63) )
  {
    if ( byte_285E118 )
      FLog::FastLog(byte_285E118, "Terrain doesn't exist - creating terrain instance explicitly", 0);
    RBX::Creatable<RBX::Instance>::create<RBX::MegaClusterInstance>();
    v1 = v4[0];
    v2 = (volatile signed __int32 *)v4[1];
    v3 = RBX::PartInstance::getPartSizeXml(v4[0])->y * 0.5;
    *(_OWORD *)v4 = 0x3F800000u;
    v5 = 0x3F800000u;
    v6 = 0xC00000003F800000LL;
    v7 = v3;
    v8 = -1073741824;
    (*((void (__fastcall **)(RBX::PartInstance *, RBX::PartInstance **))v1->_vptr$EventSource + 62))(v1, v4);
    RBX::Instance::setAndLockParent(v1, (RBX::Instance *)this);
    if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
}


// Address: 0x1c45f60 | Name: _ZN3RBX9Workspace12clearTerrainEv
void __fastcall RBX::Workspace::clearTerrain(RBX::Workspace *this)
{
  RBX::Instance *v2; // rdi
  volatile signed __int32 *v3; // r14

  v2 = (RBX::Instance *)*((_QWORD *)this + 63);
  if ( v2 )
  {
    if ( byte_285E118 )
    {
      FLog::FastLog(byte_285E118, "Clearing terrain (from client replicator?)", 0);
      v2 = (RBX::Instance *)*((_QWORD *)this + 63);
    }
    v2->isParentLocked = 0;
    RBX::Instance::setParentInternal(v2, 0, 0);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 64);
    *(_OWORD *)((char *)this + 504) = 0;
    if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
}


// Address: 0x1c45ff0 | Name: _ZN3RBX9Workspace18setImageServerViewEbRKNS_7ExtentsE
bool __fastcall RBX::Workspace::setImageServerView(RBX::Workspace *this, bool bIsPlace, const RBX::Extents *extents)
{
  RBX::Workspace *v4; // r15
  __int64 v5; // rax
  RBX::Instance **v6; // rcx
  RBX::Instance *v7; // rbx
  const RBX::Instance *ConstFirstChildByName; // rax
  RBX::Camera *v9; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *FirstChildByNameRecursive; // rsi
  __int64 v13; // rbp
  __int64 v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  volatile signed __int32 *v16; // rbx
  const RBX::PartInstance *v17; // rbx
  const RBX::Reflection::ClassDescriptor *v18; // r14
  RBX::Reflection::ClassDescriptor *v19; // rax
  __int64 v20; // rbx
  unsigned __int64 i; // r12
  RBX::Instance *v22; // rax
  _QWORD *v23; // rax
  const void *v24; // r14
  RBX::Instance *v25; // rbp
  void (__fastcall ***v26)(RBX::CoordinateFrame *, void *); // r13
  void *v27; // rax
  RBX::Camera *v28; // rax
  RBX::Workspace *j; // rax
  __int64 v30; // rbx
  RBX::StarterPackService *v31; // r14
  RBX::Reflection::ClassDescriptor *v32; // rax
  RBX::Camera *v33; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 v35; // xmm2
  __m128 v36; // xmm1
  __m128 v37; // xmm0
  __m128 v38; // xmm3
  RBX::Instance *v39; // [rsp+8h] [rbp-A0h]
  RBX::CoordinateFrame modelCoord; // [rsp+10h] [rbp-98h] BYREF
  __int64 v41; // [rsp+40h] [rbp-68h]
  RBX::Extents *v42; // [rsp+48h] [rbp-60h]
  G3D::Matrix3 v43; // [rsp+50h] [rbp-58h] BYREF

  v42 = (RBX::Extents *)extents;
  if ( bIsPlace )
    return 0;
  v4 = this;
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    v6 = *(RBX::Instance ***)v5;
    if ( *(_QWORD *)(v5 + 8) != *(_QWORD *)v5 )
    {
      v7 = *v6;
      if ( *v6 )
      {
        LOBYTE(modelCoord.rotation.elt[0][0]) = 30;
        *(_OWORD *)&modelCoord.rotation.elt[0][2] = 0x6172656D61436C69uLL;
        *(_QWORD *)((char *)&modelCoord.rotation.elt[0][0] + 1) = 0x69616E626D756854LL;
        ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v7, (const std::string *)&modelCoord);
        v9 = (RBX::Camera *)ConstFirstChildByName;
        if ( ConstFirstChildByName )
        {
          descriptor = ConstFirstChildByName->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            v9 = 0;
        }
        else
        {
          v9 = 0;
        }
        v4 = this;
        if ( (LOBYTE(modelCoord.rotation.elt[0][0]) & 1) != 0 )
          operator delete(*(void **)&modelCoord.rotation.elt[1][1]);
        if ( v9 )
        {
          RBX::Workspace::setCurrentCamera(this, v9);
          return 0;
        }
        if ( stru_2A93E08.value )
        {
          strcpy((char *)&modelCoord.rotation.elt[1][1] + 1, "alue");
          HIWORD(modelCoord.rotation.elt[1][2]) = 0;
          strcpy((char *)&modelCoord, "(ThumbnailCamera");
          FirstChildByNameRecursive = RBX::Instance::findFirstChildByNameRecursive(v7, (const std::string *)&modelCoord);
          RBX::shared_from<RBX::Instance>(
            (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v43,
            FirstChildByNameRecursive);
          v13 = *(_QWORD *)&v43.elt[0][0];
          if ( *(_QWORD *)&v43.elt[0][0] )
          {
            v14 = *(_QWORD *)(*(_QWORD *)&v43.elt[0][0] + 24LL);
            v15 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15 + 364) )
              v13 = 0;
          }
          else
          {
            v13 = 0;
          }
          v16 = *(volatile signed __int32 **)&v43.elt[0][2];
          if ( *(_QWORD *)&v43.elt[0][2] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43.elt[0][2] + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
              if ( !_InterlockedSub(v16 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
            }
          }
          if ( (LOBYTE(modelCoord.rotation.elt[0][0]) & 1) != 0 )
            operator delete(*(void **)&modelCoord.rotation.elt[1][1]);
          if ( v13 )
          {
            v17 = *(const RBX::PartInstance **)(v13 + 88);
            if ( v17 )
            {
              v18 = v17->descriptor;
              v19 = Class_getDescriptorPtr(0);
              v4 = this;
              if ( *((unsigned __int16 *)v18 + 363) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19 + 364) )
              {
                RBX::Workspace::replenishCamera(this);
                v33 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 392LL))(this);
                CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v17);
                G3D::Matrix3::operator*(&v43, &CoordinateFrame->rotation, (const G3D::Matrix3 *)(v13 + 128));
                v35 = (__m128)*(unsigned int *)(v13 + 164);
                v36 = (__m128)*(unsigned int *)(v13 + 168);
                v37 = (__m128)*(unsigned int *)(v13 + 172);
                v38 = _mm_add_ps(
                        (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v37, v37, 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps(v36, v36, 224),
                              _mm_unpacklo_ps(
                                (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                                (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
                            _mm_mul_ps(
                              _mm_shuffle_ps(v35, v35, 224),
                              _mm_unpacklo_ps(
                                (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                                (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
                v37.m128_f32[0] = (float)((float)(v37.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                                        + (float)((float)(v36.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                                                + (float)(v35.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
                                + CoordinateFrame->translation.z;
                modelCoord.rotation = v43;
                _mm_storel_ps((double *)&modelCoord.translation.x, v38);
                LODWORD(modelCoord.translation.z) = v37.m128_i32[0];
                RBX::Camera::setCameraCoordinateFrame(v33, &modelCoord);
                return 0;
              }
            }
          }
        }
      }
    }
  }
  RBX::Workspace::replenishCamera(v4);
  v20 = 0;
  v39 = 0;
  for ( i = 0; ; ++i )
  {
    v23 = (_QWORD *)*((_QWORD *)v4 + 9);
    if ( !v23 || i >= (__int64)(v23[1] - *v23) >> 4 )
      break;
    v24 = *(const void **)(*v23 + (v20 >> 28));
    if ( v24 )
    {
      v41 = v20;
      v25 = (RBX::Instance *)__dynamic_cast(
                               v24,
                               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                               (const struct __class_type_info *)&`typeinfo for'RBX::HopperBin,
                               0);
      v26 = (void (__fastcall ***)(RBX::CoordinateFrame *, void *))__dynamic_cast(
                                                                     v24,
                                                                     (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                                     (const struct __class_type_info *)&`typeinfo for'RBX::IHasLocation,
                                                                     -2);
      v27 = __dynamic_cast(
              v24,
              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
              -2);
      if ( v26 )
      {
        v4 = this;
        v20 = v41;
        if ( v27 )
        {
          (**v26)(&modelCoord, v26);
          v28 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 392LL))(this);
          RBX::Camera::setImageServerViewNoLerp(v28, &modelCoord, v42);
        }
      }
      else
      {
        v4 = this;
        v20 = v41;
      }
    }
    else
    {
      v25 = 0;
      v4 = this;
    }
    v22 = v39;
    if ( v25 )
      v22 = v25;
    v39 = v22;
    v20 += 0x100000000LL;
  }
  if ( v39 )
  {
    for ( j = (RBX::Workspace *)*((_QWORD *)v4 + 11); j; j = (RBX::Workspace *)*((_QWORD *)j + 11) )
      v4 = j;
    v30 = *((_QWORD *)v4 + 3);
    v31 = 0;
    v32 = Class_getDescriptorPtr(0);
    if ( v4 )
    {
      if ( *(unsigned __int16 *)(v30 + 726) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32
                                                                                                + 364) )
        v31 = RBX::ServiceProvider::create<RBX::StarterPackService>(v4);
    }
    RBX::Instance::setParentInternal(v39, v31, 0);
    v4 = this;
  }
  *((_DWORD *)v4 + 286) = *((_DWORD *)v4 + 286) <= 0;
  return 1;
}


// Address: 0x1c46520 | Name: _ZN3RBX9Workspace27selectAllTopLevelRenderableEv
void __fastcall RBX::Workspace::selectAllTopLevelRenderable(RBX::Workspace *this)
{
  RBX::Workspace *v1; // r13
  RBX::Selection *v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // r12
  const struct __class_type_info *v5; // rbp
  unsigned __int64 v6; // r14
  __int64 *v7; // rax
  __int64 v8; // rax
  RBX::Instance *v9; // rbx
  const struct __class_type_info *v10; // r13
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // rbp
  boost::shared_ptr<RBX::Instance> *v12; // rax
  boost::shared_ptr<RBX::Instance> v13; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Selection *v15; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  RBX::Selection *v20; // rax
  __int64 v21; // rbp
  unsigned __int64 i; // r12
  __int64 *v23; // rax
  __int64 v24; // rax
  RBX::Instance *v25; // rbx
  RBX::Selection *v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > ppx; // [rsp+8h] [rbp-80h] BYREF
  RBX::ServiceClient<RBX::Selection> v29; // [rsp+18h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Instance> __x; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+40h] [rbp-48h] BYREF
  RBX::Workspace *v32; // [rsp+50h] [rbp-38h]

  v1 = this;
  if ( stru_2A93D58.value )
  {
    v29.context = (RBX::Instance *)this;
    v29.service = 0;
    v2 = RBX::ServiceClient<RBX::Selection>::createService(&v29);
    RBX::Selection::clearSelection(v2);
    v3 = operator new(0x18u);
    *(_OWORD *)v3 = 0;
    v3[2] = 0;
    ppx.px = v3;
    ppx.pn.pi_ = 0;
    boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
      &ppx,
      (std::vector<boost::shared_ptr<RBX::Instance>> *)v3,
      &ppx.pn);
    v4 = 0;
    v5 = (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable;
    v6 = 0;
    v32 = this;
    while ( 1 )
    {
      v7 = (__int64 *)*((_QWORD *)v1 + 9);
      if ( !v7 || v6 >= (v7[1] - *v7) >> 4 )
        break;
      v8 = *v7;
      v9 = *(RBX::Instance **)(v8 + v4);
      if ( v9
        && __dynamic_cast(
             *(const void **)(v8 + v4),
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             v5,
             -2)
        && !RBX::PartInstance::getLocked(v9) )
      {
        v10 = v5;
        px = (std::vector<boost::shared_ptr<RBX::Instance>> *)ppx.px;
        RBX::shared_from<RBX::Instance>(&__x.px, v9);
        v12 = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)px + 1);
        if ( (unsigned __int64)v12 >= *((_QWORD *)px + 2) )
        {
          std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
            px,
            &__x);
        }
        else
        {
          v12->pn.pi_ = 0;
          v13 = __x;
          __x.pn.pi_ = 0;
          *v12 = v13;
          __x.px = 0;
          *((_QWORD *)px + 1) = v12 + 1;
        }
        pi = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v5 = v10;
        v1 = v32;
      }
      ++v6;
      v4 += 16;
    }
    v15 = RBX::ServiceClient<RBX::Selection>::createService(&v29);
    v16 = ppx.px;
    instances = (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)ppx;
    if ( ppx.pn.pi_ )
      _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
    RBX::Selection::setSelection(
      v15,
      (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                 (unsigned __int64)v16,
                                                                                 &instances));
    v17 = instances.pn.pi_;
    if ( instances.pn.pi_ )
    {
      if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    v18 = ppx.pn.pi_;
    if ( ppx.pn.pi_ )
    {
      if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    v19 = v29.service.pn.pi_;
    if ( v29.service.pn.pi_ && !_InterlockedSub(&v29.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  else
  {
    v29.context = (RBX::Instance *)this;
    v29.service = 0;
    v20 = RBX::ServiceClient<RBX::Selection>::createService(&v29);
    RBX::Selection::clearSelection(v20);
    v21 = 0;
    for ( i = 0; ; ++i )
    {
      v23 = (__int64 *)*((_QWORD *)this + 9);
      if ( !v23 || i >= (v23[1] - *v23) >> 4 )
        break;
      v24 = *v23;
      v25 = *(RBX::Instance **)(v24 + v21);
      if ( v25
        && __dynamic_cast(
             *(const void **)(v24 + v21),
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
             -2)
        && !RBX::PartInstance::getLocked(v25) )
      {
        v26 = RBX::ServiceClient<RBX::Selection>::createService(&v29);
        RBX::Selection::addToSelection(v26, v25);
      }
      v21 += 16;
    }
    v27 = v29.service.pn.pi_;
    if ( v29.service.pn.pi_ )
    {
      if ( !_InterlockedSub(&v29.service.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
        if ( !_InterlockedSub(&v27->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
      }
    }
  }
}


// Address: 0x1c46a20 | Name: _ZN3RBXL7wrapperILb1EEEvN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::wrapper<true>(boost::shared_ptr<RBX::Instance> instance)
{
  int (**v1)(void); // rbx
  int (*v2)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // rdi
  void (*func)(boost::shared_ptr<RBX::Instance>); // [rsp+8h] [rbp-20h] BYREF

  v1 = instance.px->_vptr$EventSource;
  if ( !instance.px->_vptr$EventSource )
  {
    v4 = 0;
    goto LABEL_5;
  }
  v2 = v1[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v4 = instance.px->_vptr$EventSource;
LABEL_5:
    func = RBX::wrapper<true>;
    RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>((const RBX::Instance *)v4, &func);
    return;
  }
  (*((void (__fastcall **)(int (**)(void), __int64))*v1 + 71))(v1, 1);
}


// Address: 0x1c46aa0 | Name: _ZN3RBXL7wrapperILb0EEEvN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::wrapper<false>(boost::shared_ptr<RBX::Instance> instance)
{
  int (**v1)(void); // rbx
  int (*v2)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // rdi
  void (*func)(boost::shared_ptr<RBX::Instance>); // [rsp+8h] [rbp-20h] BYREF

  v1 = instance.px->_vptr$EventSource;
  if ( !instance.px->_vptr$EventSource )
  {
    v4 = 0;
    goto LABEL_5;
  }
  v2 = v1[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v4 = instance.px->_vptr$EventSource;
LABEL_5:
    func = RBX::wrapper<false>;
    RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>((const RBX::Instance *)v4, &func);
    return;
  }
  (*((void (__fastcall **)(int (**)(void), boost::detail::sp_counted_base *))*v1 + 73))(v1, instance.pn.pi_);
}


// Address: 0x1c46b20 | Name: _ZN3RBX9Workspace5startEv
void __fastcall RBX::Workspace::start(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  RBX::Workspace *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *FirstChildByNameRecursive; // rsi
  RBX::GuiObject *v7; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  __int128 v12; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::GuiObject *v14; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-30h]
  RBX::Instance *v16; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-20h]

  v1 = this;
  px = 0;
  RBX::Constraints::WidgetManager::setShowConstraintDetails(*((RBX::Constraints::WidgetManager **)this + 122), 0);
  RBX::World::assemble(*((RBX::World **)this + 59));
  if ( this )
  {
    for ( i = (RBX::Workspace *)*((_QWORD *)this + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
      v1 = i;
    v4 = *((_QWORD *)v1 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v1)->px;
  }
  RBX::shared_from<RBX::CoreGuiService>(&v16, (RBX::CoreGuiService *)px);
  if ( v16 )
  {
    v12 = 0;
    ptr = 0;
    strcpy((char *)&v12, "\nFrame");
    FirstChildByNameRecursive = RBX::Instance::findFirstChildByNameRecursive(v16, (const std::string *)&v12);
    RBX::shared_from<RBX::Instance>(&v14, FirstChildByNameRecursive);
    v7 = v14;
    if ( v14 )
    {
      descriptor = v14->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
        v7 = 0;
    }
    else
    {
      v7 = 0;
    }
    v10 = v15;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
    if ( v7 )
      RBX::GuiObject::setZIndex(v7, 1);
  }
  v11 = v17;
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x1c46d60 | Name: _ZN3RBX9Workspace4stopEv
void __fastcall RBX::Workspace::stop(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rax
  RBX::Workspace *v2; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *FirstChildByNameRecursive; // rsi
  RBX::GuiObject *v7; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  __int128 v12; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::GuiObject *v14; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v15; // [rsp+20h] [rbp-38h]
  RBX::Instance *v16; // [rsp+28h] [rbp-30h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-28h]

  if ( this )
  {
    v1 = (RBX::Workspace *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::Workspace *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v4 = *((_QWORD *)v2 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v2)->px;
  }
  else
  {
    px = 0;
  }
  RBX::shared_from<RBX::CoreGuiService>(&v16, (RBX::CoreGuiService *)px);
  if ( v16 )
  {
    v12 = 0;
    ptr = 0;
    strcpy((char *)&v12, "\nFrame");
    FirstChildByNameRecursive = RBX::Instance::findFirstChildByNameRecursive(v16, (const std::string *)&v12);
    RBX::shared_from<RBX::Instance>(&v14, FirstChildByNameRecursive);
    v7 = v14;
    if ( v14 )
    {
      descriptor = v14->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
        v7 = 0;
    }
    else
    {
      v7 = 0;
    }
    v10 = v15;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
    if ( v7 )
      RBX::GuiObject::setZIndex(v7, 10);
  }
  RBX::Workspace::updateDistributedGameTime(this);
  v11 = v17;
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x1c46f90 | Name: _ZN3RBX9Workspace25updateDistributedGameTimeEv
void __fastcall RBX::Workspace::updateDistributedGameTime(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rax
  RBX::Workspace *v2; // rbx
  RBX::RunService *v3; // r14
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool IsPresent; // al
  double totalGameTime; // xmm0_8

  if ( this )
  {
    v1 = (RBX::Workspace *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::Workspace *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v4 = *((_QWORD *)v2 + 3);
    v3 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v3 = RBX::ServiceProvider::create<RBX::RunService>(v2);
  }
  else
  {
    v3 = 0;
  }
  IsPresent = RBX::Network::Server::serverIsPresent((const RBX::Instance *)this, 0);
  totalGameTime = v3->totalGameTime;
  if ( IsPresent )
  {
    if ( *((double *)this + 129) != totalGameTime )
    {
      *((double *)this + 129) = totalGameTime;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A93E50);
    }
  }
  else
  {
    *((double *)this + 129) = totalGameTime;
  }
}


// Address: 0x1c47070 | Name: _ZN3RBX9Workspace5resetEv
void __fastcall RBX::Workspace::reset(RBX::Workspace *this)
{
  RBX::Workspace::stop(this);
  *(_DWORD *)(*((_QWORD *)this + 59) + 96LL) = 0;
}


// Address: 0x1c47090 | Name: _ZN3RBX9Workspace12detachParentEPNS_8InstanceE
void __fastcall RBX::Workspace::detachParent(RBX::Workspace *this, RBX::Instance *test)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v3; // [rsp+8h] [rbp-20h] BYREF

  RBX::shared_from<RBX::Instance>(&v3.px, test->parent);
  RBX::Instance::setParentInternal(test, 0, 0);
  RBX::Workspace::clearEmptiedModels(this, &v3);
  pi = v3.pn.pi_;
  if ( v3.pn.pi_ && !_InterlockedSub(&v3.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1c47140 | Name: _ZN3RBX9Workspace18clearEmptiedModelsERN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Workspace::clearEmptiedModels(RBX::Workspace *this, boost::shared_ptr<RBX::Instance> *test)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r13
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Player *PlayerFromCharacter; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v15; // r12
  const RBX::Reflection::ClassDescriptor *v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // r13
  __int64 v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v23; // r15
  const RBX::Reflection::ClassDescriptor *v24; // rbx
  RBX::Reflection::ClassDescriptor *v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // r12
  __int64 v29; // rbp
  RBX::Reflection::ClassDescriptor *v30; // rax

  px = test->px;
  if ( (RBX::Workspace *)test->px == this || !px )
    return;
  descriptor = px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && !RBX::Humanoid::modelIsCharacter(px) )
  {
    v5 = (__int64 *)px->children.object.px;
    if ( !v5 )
      goto LABEL_15;
    v6 = *v5;
    v7 = v5[1];
    if ( *v5 != v7 )
    {
      while ( 1 )
      {
        if ( *(_QWORD *)v6 )
        {
          v8 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
          v9 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                                  + 364) )
            goto LABEL_18;
        }
        v6 += 16;
        if ( v7 == v6 )
        {
          v5 = (__int64 *)px->children.object.px;
          if ( !v5 )
            goto LABEL_15;
          break;
        }
      }
    }
    v10 = *v5;
    v11 = v5[1];
    if ( *v5 == v11 )
    {
LABEL_15:
      PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(px);
      if ( PlayerFromCharacter )
        RBX::Player::onCharacterDied(PlayerFromCharacter);
      RBX::Workspace::detachParent(this, px);
    }
    else
    {
      while ( 1 )
      {
        if ( *(_QWORD *)v10 )
        {
          v12 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          v13 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
            break;
        }
        v10 += 16;
        if ( v11 == v10 )
          goto LABEL_15;
      }
    }
  }
LABEL_18:
  v15 = test->px;
  if ( test->px )
  {
    v16 = v15->descriptor;
    v17 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                              + 364) )
    {
      v18 = (__int64 *)v15->children.object.px;
      if ( !v18 || (v19 = *v18, v20 = v18[1], *v18 == v20) )
      {
LABEL_25:
        RBX::Workspace::detachParent(this, v15);
      }
      else
      {
        while ( 1 )
        {
          if ( *(_QWORD *)v19 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)v19 + 24LL);
            v22 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22 + 364) )
              break;
          }
          v19 += 16;
          if ( v20 == v19 )
            goto LABEL_25;
        }
      }
    }
    v23 = test->px;
    if ( test->px )
    {
      v24 = v23->descriptor;
      v25 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v24 + 363) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25
                                                                                                + 364) )
      {
        v26 = (__int64 *)v23->children.object.px;
        if ( !v26 || (v27 = *v26, v28 = v26[1], *v26 == v28) )
        {
LABEL_34:
          RBX::Workspace::detachParent(this, v23);
        }
        else
        {
          while ( 1 )
          {
            if ( *(_QWORD *)v27 )
            {
              v29 = *(_QWORD *)(*(_QWORD *)v27 + 24LL);
              v30 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v29 + 726) - (unsigned int)*((unsigned __int16 *)v30 + 363) <= *((unsigned __int16 *)v30 + 364) )
                break;
            }
            v27 += 16;
            if ( v28 == v27 )
              goto LABEL_34;
          }
        }
      }
    }
  }
}


// Address: 0x1c473a0 | Name: _ZN3RBX9Workspace17handleFallenPartsEv
void __fastcall RBX::Workspace::handleFallenParts(RBX::Workspace *this)
{
  RBX::Workspace *v1; // r14
  RBX::Profiler::Token v2; // r15
  uint64_t v3; // r12
  RBX::Network::GameMode GameMode; // eax
  __int64 v5; // r13
  __int64 v6; // rcx
  unsigned __int64 v7; // r15
  __int64 v8; // r12
  unsigned __int64 v9; // r12
  __int64 v10; // r15
  RBX::Instance *v11; // rbp
  volatile signed __int32 *v12; // r13
  boost::detail::sp_counted_base *pi; // r14
  __int64 v14; // rbp
  RBX::PartInstance *v15; // r14
  volatile signed __int32 *v16; // rbx
  RBX::SystemAddress v17; // rsi
  volatile signed __int32 *v18; // r14
  uint64_t enterTimestamp; // [rsp+8h] [rbp-60h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-58h]
  G3D::Array<RBX::Primitive *,10,32> *v21; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> test; // [rsp+28h] [rbp-40h] BYREF

  v1 = this;
  if ( !(_BYTE)byte_2A94AA0 && __cxa_guard_acquire(&byte_2A94AA0) )
  {
    qword_2A94A98 = RBX::Profiler::getToken("Physics", (const char *)&stru_456A13.xmlId.px + 3, -1);
    __cxa_guard_release(&byte_2A94AA0);
    v1 = this;
  }
  v2 = qword_2A94A98;
  v3 = RBX::Profiler::enterRegion(qword_2A94A98);
  RBX::World::computeFallen(*((const RBX::World **)v1 + 59), (G3D::Array<RBX::Primitive *,10,32> *)v1 + 60);
  RBX::PartInstance::primitivesToParts(
    (const G3D::Array<RBX::Primitive *,10,32> *)v1 + 60,
    (RBX::Workspace *)((char *)v1 + 936));
  GameMode = RBX::Players::getGameMode((const RBX::Instance *)v1);
  v21 = (G3D::Array<RBX::Primitive *,10,32> *)((char *)v1 + 960);
  v5 = *((_QWORD *)v1 + 117);
  v6 = *((_QWORD *)v1 + 118);
  if ( GameMode == RBX::Network::GameMode::DPHYS_CLIENT )
  {
    if ( v6 == v5 )
      goto LABEL_38;
    enterTimestamp = v3;
    token = v2;
    v7 = 0;
    v8 = 8;
    do
    {
      v15 = *(RBX::PartInstance **)(v5 + v8 - 8);
      v16 = *(volatile signed __int32 **)(v5 + v8);
      if ( v16 )
        _InterlockedAdd(v16 + 2, 1u);
      if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
      {
        stru_29FFCE0.binaryAddress = 1;
        stru_29FFCE0.port = 0;
        __cxa_guard_release(&byte_29FFCE8);
      }
      v17 = stru_29FFCE0;
      RBX::PartInstance::setNetworkOwnerAndNotify(v15, v17);
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      ++v7;
      v5 = *((_QWORD *)this + 117);
      v14 = *((_QWORD *)this + 118);
      v8 += 16;
    }
    while ( v7 < (v14 - v5) >> 4 );
  }
  else
  {
    if ( v6 == v5 )
      goto LABEL_38;
    enterTimestamp = v3;
    token = v2;
    v9 = 0;
    v10 = 8;
    do
    {
      v11 = *(RBX::Instance **)(v5 + v10 - 8);
      v12 = *(volatile signed __int32 **)(v5 + v10);
      if ( v12 )
        _InterlockedAdd(v12 + 2, 1u);
      RBX::shared_from<RBX::Instance>(&test.px, v11->parent);
      RBX::Instance::setParentInternal(v11, 0, 0);
      RBX::Workspace::clearEmptiedModels(v1, &test);
      pi = test.pn.pi_;
      if ( test.pn.pi_ )
      {
        if ( !_InterlockedSub(&test.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      ++v9;
      v1 = this;
      v5 = *((_QWORD *)this + 117);
      v14 = *((_QWORD *)this + 118);
      v10 += 16;
    }
    while ( v9 < (v14 - v5) >> 4 );
  }
  v2 = token;
  v3 = enterTimestamp;
  if ( v14 != v5 )
  {
    while ( v5 != v14 )
    {
      v18 = *(volatile signed __int32 **)(v14 - 8);
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      v14 -= 16;
    }
    *((_QWORD *)this + 118) = v5;
  }
LABEL_38:
  G3D::Array<RBX::Primitive *,10,32ul>::resize(v21, 0, 0);
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1c477e0 | Name: _ZN3RBX9Workspace22updateNetworkedObjectsEv
int __fastcall RBX::Workspace::updateNetworkedObjects(RBX::Workspace *this)
{
  int v1; // ebx
  unsigned __int64 i; // rbp
  __int64 v3; // rax
  _QWORD *v4; // r13
  __int64 v5; // r14
  int v6; // r12d
  RBX::Assembly *v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r13
  bool v11; // zf
  uint64_t enterTimestamp; // [rsp+8h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-48h]
  RBX::Time now; // [rsp+18h] [rbp-40h] BYREF
  RBX::RemoteTime targetTime; // [rsp+20h] [rbp-38h] BYREF

  if ( !(_BYTE)byte_2A94AB0 && __cxa_guard_acquire(&byte_2A94AB0) )
  {
    qword_2A94AA8 = RBX::Profiler::getToken("Physics", "interpolateNetworkedAssemblies", -1);
    __cxa_guard_release(&byte_2A94AB0);
  }
  token = qword_2A94AA8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A94AA8);
  now.sec = RBX::Primitive::getLastEngineFrameTimestamp().sec;
  v1 = 0;
  for ( i = 2; i < 8; ++i )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 59) + 856LL);
    v4 = *(_QWORD **)(v3 + 24 * i + 104);
    v5 = v3 + 24 * i + 112;
    v6 = 0;
    if ( v4 != (_QWORD *)v5 )
    {
      v6 = 0;
      do
      {
        v7 = (RBX::Assembly *)v4[4];
        *(RBX::RemoteTime *)&targetTime.sec = 0;
        RBX::Workspace::updateNetworkedObjectsAssemblyAndChildren(this, i, v7, v7, &now, 1.0, &targetTime, 0);
        v8 = (_QWORD *)v4[1];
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
          v9 = (_QWORD *)v4[2];
          if ( (_QWORD *)*v9 != v4 )
          {
            v10 = (__int64)(v4 + 2);
            do
            {
              v9 = *(_QWORD **)(*(_QWORD *)v10 + 16LL);
              v11 = *v9 == *(_QWORD *)v10;
              v10 = *(_QWORD *)v10 + 16LL;
            }
            while ( !v11 );
          }
        }
        ++v6;
        v4 = v9;
      }
      while ( v9 != (_QWORD *)v5 );
    }
    v1 += v6;
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v1;
}


// Address: 0x1c479b0 | Name: _ZN3RBX9Workspace37updateNetworkedObjectsFromFilterPhaseEjRKNS_4TimeE
int __fastcall RBX::Workspace::updateNetworkedObjectsFromFilterPhase(
        RBX::Workspace *this,
        unsigned int phase,
        const RBX::Time *now)
{
  __int64 v3; // rax
  _QWORD *v4; // r12
  __int64 v5; // rbx
  int v7; // ebp
  RBX::Assembly *v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r12
  bool v12; // zf
  RBX::RemoteTime targetTime; // [rsp+10h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(*((_QWORD *)this + 59) + 856LL);
  v4 = *(_QWORD **)(v3 + 24LL * phase + 104);
  v5 = v3 + 24LL * phase + 112;
  if ( v4 == (_QWORD *)v5 )
    return 0;
  v7 = 0;
  do
  {
    v8 = (RBX::Assembly *)v4[4];
    *(RBX::RemoteTime *)&targetTime.sec = 0;
    RBX::Workspace::updateNetworkedObjectsAssemblyAndChildren(this, phase, v8, v8, now, 1.0, &targetTime, 0);
    v9 = (_QWORD *)v4[1];
    if ( v9 )
    {
      do
      {
        v10 = v9;
        v9 = (_QWORD *)*v9;
      }
      while ( v9 );
    }
    else
    {
      v10 = (_QWORD *)v4[2];
      if ( (_QWORD *)*v10 != v4 )
      {
        v11 = (__int64)(v4 + 2);
        do
        {
          v10 = *(_QWORD **)(*(_QWORD *)v11 + 16LL);
          v12 = *v10 == *(_QWORD *)v11;
          v11 = *(_QWORD *)v11 + 16LL;
        }
        while ( !v12 );
      }
    }
    ++v7;
    v4 = v10;
  }
  while ( v10 != (_QWORD *)v5 );
  return v7;
}


// Address: 0x1c47aa0 | Name: _ZN3RBX9Workspace41updateNetworkedObjectsAssemblyAndChildrenEjPNS_8AssemblyES2_RKNS_4TimeEfRNS_10RemoteTimeEb
void __fastcall RBX::Workspace::updateNetworkedObjectsAssemblyAndChildren(
        RBX::World **this,
        unsigned int phase,
        RBX::Assembly *assembly,
        RBX::Assembly *rootMovingAssembly,
        const RBX::Time *now,
        float throttleDtFactor,
        RBX::RemoteTime *targetTime,
        bool parentBlocksInterpolation)
{
  RBX::Primitive *AssemblyPrimitive; // r15
  RBX::Primitive *v13; // rax
  RBX::Assembly *v14; // rdx
  RBX::Primitive *v15; // rbp
  float v16; // xmm2_4
  RBX::Assembly *v17; // r14
  float InterpolationPredictedThrottleDt; // xmm0_4
  bool v19; // al
  RBX::Assembly *v20; // r14
  RBX::RemoteTime *v21; // rbx
  __int64 v22; // rax
  RBX::Primitive *v23; // rbp
  RBX::Assembly *v24; // r12
  RBX::Clump *PrimitiveClump; // rbp
  RBX::Clump *AssemblyClump; // rax
  __int64 v27; // r15
  RBX::IndexedTree *v28; // rax
  RBX::Assembly *p_children; // rdx
  RBX::Primitive *v30; // rbp
  __int64 v31; // rax
  int v32; // ecx
  RBX::World *v33; // rdi
  bool v34; // [rsp+Bh] [rbp-ADh]
  float throttlePredictionFactor; // [rsp+Ch] [rbp-ACh]
  RBX::Assembly *PrimitiveAssembly; // [rsp+18h] [rbp-A0h]
  bool v37; // [rsp+18h] [rbp-A0h]
  RBX::Primitive *prim; // [rsp+28h] [rbp-90h]
  RBX::Primitive *ancesPrim; // [rsp+30h] [rbp-88h]
  RBX::Assembly *v40; // [rsp+38h] [rbp-80h]
  RBX::PV newPv; // [rsp+40h] [rbp-78h] BYREF

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(assembly);
  v13 = RBX::Assembly::getAssemblyPrimitive(rootMovingAssembly);
  v14 = assembly;
  v15 = v13;
  if ( v14 == rootMovingAssembly )
  {
    v16 = throttleDtFactor;
    if ( v13 )
    {
      v17 = v14;
      targetTime->sec = RBX::Primitive::computeInterpolationTargetTime(v13, *(const RBX::Time *)&now->sec).sec;
      InterpolationPredictedThrottleDt = RBX::Primitive::getInterpolationPredictedThrottleDt(v15, targetTime);
      v14 = v17;
      v16 = InterpolationPredictedThrottleDt;
    }
  }
  else
  {
    v16 = throttleDtFactor;
  }
  v19 = parentBlocksInterpolation;
  throttlePredictionFactor = v16;
  ancesPrim = v15;
  if ( AssemblyPrimitive == v15 || !v15 )
  {
    v20 = rootMovingAssembly;
    v21 = targetTime;
  }
  else
  {
    v20 = rootMovingAssembly;
    v21 = targetTime;
    if ( !parentBlocksInterpolation )
    {
      v22 = *((_QWORD *)AssemblyPrimitive + 3);
      v23 = (RBX::Primitive *)(v22 - 16);
      if ( !v22 )
        v23 = 0;
      v24 = v14;
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(v23);
      PrimitiveClump = RBX::Clump::getPrimitiveClump(v23);
      AssemblyClump = RBX::Assembly::getAssemblyClump(PrimitiveAssembly);
      v14 = v24;
      v19 = PrimitiveClump != AssemblyClump;
    }
  }
  v34 = v19;
  prim = AssemblyPrimitive;
  if ( v14->children.array.num > 0 )
  {
    v27 = 0;
    v37 = v19;
    v40 = v14;
    do
    {
      v28 = v14->children.array.data[v27];
      p_children = (RBX::Assembly *)&v28[-1].children;
      if ( !v28 )
        p_children = 0;
      RBX::Workspace::updateNetworkedObjectsAssemblyAndChildren(
        (RBX::Workspace *)this,
        phase,
        p_children,
        v20,
        now,
        v16,
        v21,
        v37);
      v14 = v40;
      v16 = throttlePredictionFactor;
      ++v27;
    }
    while ( v27 < v40->children.array.num );
  }
  if ( v34 )
  {
    v30 = prim;
    RBX::Primitive::computeNetworkDiscretePVFromAncesPrim(
      &newPv,
      prim,
      ancesPrim,
      *(const RBX::Time *)&now->sec,
      *(RBX::RemoteTime *)&v21->sec,
      v16);
    if ( RBX::Primitive::getPhysicsNeedsUpdate(ancesPrim) )
      RBX::Primitive::setPVInterpolated(prim, &newPv);
  }
  else
  {
    v30 = prim;
    RBX::Primitive::computeNetworkSmoothedPV(
      &newPv,
      prim,
      *(const RBX::Time *)&now->sec,
      *(RBX::RemoteTime *)&v21->sec,
      v16);
    RBX::Primitive::setPVInterpolated(prim, &newPv);
  }
  v31 = *((_QWORD *)v30 + 16);
  if ( v31 )
    v32 = *(_DWORD *)(v31 + 4);
  else
    v32 = 0;
  v33 = *(this + 59);
  if ( v33 && *((_QWORD *)v33 + 34) )
  {
    if ( v31 )
      RBX::World::addPrimAndDescendentsSampleToDebugTracker(v33, v30, 0, v32);
    else
      RBX::World::addPrimSampleToDebugTracker(v33, v30, v32);
  }
}


// Address: 0x1c47d10 | Name: _ZN3RBX31updateExponentialAvgUsingFactorEddRNS_22ExponentialAverageStatE
void __fastcall RBX::updateExponentialAvgUsingFactor(
        double a1,
        double exponentialFactor,
        double sampleValue,
        RBX::ExponentialAverageStat *storageValue)
{
  storageValue->average = exponentialFactor * a1 + (1.0 - a1) * storageValue->average;
  ++storageValue->count;
}


// Address: 0x1c47d40 | Name: _ZN3RBX27updateExponentialAvgBucketsEddiRNSt3__16vectorINS_22ExponentialAverageStatENS0_9allocatorIS2_EEEEii
void __fastcall RBX::updateExponentialAvgBuckets(
        double exponentialFactor,
        double sampleValue,
        int numObjLast,
        std::vector<RBX::ExponentialAverageStat> *buckets,
        int bucketWidth,
        int bucketCount)
{
  std::vector<RBX::ExponentialAverageStat>::size_type v9; // rsi
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rax

  v9 = bucketCount;
  v10 = *(_QWORD *)buckets;
  if ( (__int64)(*((_QWORD *)buckets + 1) - *(_QWORD *)buckets) >> 4 != v9 )
  {
    *((_QWORD *)buckets + 1) = v10;
    if ( bucketCount )
    {
      std::vector<RBX::ExponentialAverageStat>::__append(buckets, v9);
      v10 = *(_QWORD *)buckets;
    }
  }
  v11 = bucketCount - 1;
  if ( numObjLast / bucketWidth <= v11 )
    v11 = numObjLast / bucketWidth;
  v12 = 16LL * v11;
  *(double *)(v10 + v12) = sampleValue * exponentialFactor + (1.0 - exponentialFactor) * *(double *)(v10 + v12);
  ++*(_QWORD *)(v10 + v12 + 8);
}


// Address: 0x1c47de0 | Name: _ZN3RBX9Workspace8addWorldEPNS_10WorldModelE
void __fastcall RBX::Workspace::addWorld(RBX::Workspace *this, RBX::WorldModel *worldModel)
{
  RBX::WorldModel *v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = worldModel;
  *((_DWORD *)worldModel + 138) = *((_DWORD *)this + 172);
  G3D::Array<RBX::WorldModel *,10,32ul>::append((G3D::Array<RBX::WorldModel *,10,32> *)((char *)this + 680), &v2);
}


// Address: 0x1c47e10 | Name: _ZN3RBX9Workspace11removeWorldEPNS_10WorldModelE
void __fastcall RBX::Workspace::removeWorld(RBX::Workspace *this, RBX::WorldModel *worldModel)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx

  v2 = *((int *)worldModel + 138);
  v3 = *((_QWORD *)this + 85);
  v4 = *(_QWORD *)(v3 + 8LL * *((int *)this + 172) - 8);
  *(_QWORD *)(v3 + 8 * v2) = v4;
  *(_DWORD *)(v4 + 552) = v2;
  G3D::Array<RBX::WorldModel *,10,32ul>::resize(
    (G3D::Array<RBX::WorldModel *,10,32> *)((char *)this + 680),
    *((_DWORD *)this + 172) - 1,
    0);
  *((_DWORD *)worldModel + 138) = -1;
}


// Address: 0x1c47e60 | Name: _ZN3RBX9Workspace11physicsStepEbf
float __fastcall RBX::Workspace::physicsStep(
        RBX::Instance *this,
        bool longStep,
        float a3,
        float timeInterval,
        float a5)
{
  RBX::Instance *v6; // r13
  RBX::DataModel *v7; // rbx
  RBX::DataModel *v8; // rax
  RBX::DataModel *v9; // rax
  RBX::Instance *v10; // rdi
  RBX::Player *LocalPlayer; // rax
  int64_t UserID; // rsi
  bool v13; // r14
  RBX::GuidItem<RBX::Instance>::Registry *px; // r15
  __int64 v15; // rbp
  __int64 v16; // rbx
  RBX::Profiler::Token v17; // r12
  uint64_t v18; // r15
  RBX::Instance *parent; // rbx
  __int64 v20; // rbp
  int v21; // r13d
  double v22; // xmm3_8
  double v23; // xmm0_8
  int v24; // ebp
  std::vector<RBX::ExponentialAverageStat>::size_type v25; // rbx
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rax
  int updated; // r15d
  double v30; // xmm0_8
  int v31; // ebx
  std::vector<RBX::ExponentialAverageStat>::size_type v32; // rbp
  rbx::signals::slot_base *v33; // rcx
  int v34; // ebp
  __int64 v35; // rax
  signed __int64 h_low; // rbx
  signed __int64 v37; // r12
  __int64 v38; // rbp
  __int64 v39; // r14
  __int64 v40; // r15
  __int64 v41; // r13
  __int64 v42; // rcx
  __int64 v43; // rax
  volatile signed __int32 *v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rax
  volatile signed __int32 *v47; // rbx
  __int64 v48; // r15
  signed __int64 i; // r12
  __int64 v50; // rbp
  const RBX::TouchPair *v51; // r13
  RBX::PartInstance *v52; // rdi
  const boost::shared_ptr<RBX::PartInstance> *v53; // rsi
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v54; // rax
  unsigned __int64 v55; // rdx
  boost::detail::sp_counted_base *v56; // rcx
  boost::detail::sp_counted_base *pi; // rbp
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v58; // rax
  unsigned __int64 v59; // rdx
  boost::detail::sp_counted_base *v60; // rcx
  double distributedGameTimeb; // [rsp+8h] [rbp-90h]
  double distributedGameTimec; // [rsp+8h] [rbp-90h]
  RBX::Instance *distributedGameTimea; // [rsp+8h] [rbp-90h]
  double v66; // [rsp+10h] [rbp-88h]
  signed __int64 v67; // [rsp+10h] [rbp-88h]
  RBX::Workspace *v68; // [rsp+18h] [rbp-80h]
  unsigned int args[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v70; // [rsp+30h] [rbp-68h]
  float v71; // [rsp+44h] [rbp-54h]
  boost::shared_ptr<RBX::Instance> v72; // [rsp+48h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v73; // [rsp+58h] [rbp-40h] BYREF

  v6 = this;
  if ( *(float *)(*((_QWORD *)this + 59) + 176LL) != COERCE_FLOAT(**((_DWORD **)this + 138) - *((_QWORD *)this + 138)) )
  {
    v7 = RBX::DataModel::get(this);
    args[0] = 128;
    std::mutex::lock((std::mutex *)((char *)v7 + 856));
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::emplace_impl<unsigned int const&>(
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int> > > *)((char *)v7 + 896),
      args,
      args);
    unk_2A2C87C |= args[0];
    std::mutex::unlock((std::mutex *)((char *)v7 + 856));
  }
  if ( longStep )
  {
    RBX::Workspace::updateDistributedGameTime((RBX::Workspace *)this);
    v8 = RBX::DataModel::get(this);
    RBX::ContactManager::applyDeferredTerrainChanges(
      *(RBX::ContactManager **)(*((_QWORD *)this + 59) + 784LL),
      (*((_DWORD *)v8 + 492) | 1) == 3);
  }
  if ( stru_2A370B8.value )
  {
    v9 = RBX::DataModel::get(this);
    v10 = (RBX::Instance *)((char *)v9 + 136);
    if ( !v9 )
      v10 = 0;
    LocalPlayer = RBX::Players::findLocalPlayer(v10);
    if ( LocalPlayer )
      UserID = RBX::Player::getUserID(LocalPlayer);
    else
      UserID = 0;
    RBX::World::setUserId((RBX::World *)v6[3].parent, UserID);
  }
  v13 = longStep;
  v71 = RBX::World::step((RBX::World *)v6[3].parent, longStep, COERCE_DOUBLE((unsigned __int64)LODWORD(a3)), a5);
  if ( RBX::WorldRoot::IsWorldModelEnabled() && v6[5].guid.scope.peerId.peerId )
  {
    px = v6[5].registry.px;
    v15 = 8LL * (int)v6[5].guid.scope.peerId.peerId;
    v16 = 0;
    do
    {
      RBX::WorldModel::onStepped(
        *(RBX::WorldModel **)((char *)&px->refs.v + v16),
        v13,
        COERCE_DOUBLE((unsigned __int64)LODWORD(a3)));
      v16 += 8;
    }
    while ( v15 != v16 );
  }
  v68 = (RBX::Workspace *)v6;
  if ( RBX::NetworkPhysicsData::getMTInterpolationFlagsEnabled() )
  {
    if ( !(_BYTE)byte_2A94AC0 && __cxa_guard_acquire(&byte_2A94AC0) )
    {
      qword_2A94AB8 = RBX::Profiler::getToken("Physics", "interpolateNetworkedAssemblies", -1);
      __cxa_guard_release(&byte_2A94AC0);
    }
    v17 = qword_2A94AB8;
    v18 = RBX::Profiler::enterRegion(qword_2A94AB8);
    distributedGameTimeb = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    parent = v6[3].parent;
    v20 = *(_QWORD *)&v6[5].archivable;
    *(RBX::Time *)args = RBX::Primitive::getLastEngineFrameTimestamp();
    v21 = (*(__int64 (__fastcall **)(__int64, RBX::Instance *, unsigned int *))(*(_QWORD *)v20 + 16LL))(
            v20,
            parent,
            args);
    v22 = (double)dword_2867B18 / 1000.0;
    v23 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - distributedGameTimeb) * 1000.0 * v22;
    *((double *)v68 + 90) = *((double *)v68 + 90) * (1.0 - v22) + v23;
    ++*((_QWORD *)v68 + 91);
    v24 = dword_2867AF8;
    v25 = dword_2867B08;
    v26 = *((_QWORD *)v68 + 92);
    if ( (*((_QWORD *)v68 + 93) - v26) >> 4 != dword_2867B08 )
    {
      *((_QWORD *)v68 + 93) = v26;
      if ( (_DWORD)v25 )
      {
        std::vector<RBX::ExponentialAverageStat>::__append((RBX::Workspace *)((char *)v68 + 736), v25);
        v26 = *((_QWORD *)v68 + 92);
      }
    }
    v27 = v25 - 1;
    if ( v21 / v24 <= v27 )
      v27 = v21 / v24;
    v28 = 16LL * v27;
    *(double *)(v26 + v28) = v23 + (1.0 - v22) * *(double *)(v26 + v28);
    ++*(_QWORD *)(v26 + v28 + 8);
    RBX::Profiler::leaveRegion(v17, v18);
    v6 = (RBX::Instance *)v68;
  }
  else
  {
    distributedGameTimec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    updated = RBX::Workspace::updateNetworkedObjects((RBX::Workspace *)v6);
    v66 = (double)dword_2867B18 / 1000.0;
    v30 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - distributedGameTimec) * 1000.0 * v66;
    *(double *)&v6[5].children.object.pn.pi_ = *(double *)&v6[5].children.object.pn.pi_ * (1.0 - v66) + v30;
    ++v6[5].parent;
    v31 = dword_2867AF8;
    v32 = dword_2867B08;
    v33 = (rbx::signals::slot_base *)v6[5].onDemandPtr.px;
    if ( ((char *)v6[5].ancestryChangedSignal.head.px - (char *)v33) >> 4 != dword_2867B08 )
    {
      v6[5].ancestryChangedSignal.head.px = v33;
      if ( (_DWORD)v32 )
      {
        std::vector<RBX::ExponentialAverageStat>::__append(
          (std::vector<RBX::ExponentialAverageStat> *)&v6[5].onDemandPtr,
          v32);
        v33 = (rbx::signals::slot_base *)v6[5].onDemandPtr.px;
      }
    }
    v34 = v32 - 1;
    if ( updated / v31 <= v34 )
      v34 = updated / v31;
    v35 = 16LL * v34;
    *(double *)((char *)&v33->rbx::intrusive_ptr_target<rbx::signals::slot_base> + v35) = v30
                                                                                        + (1.0 - v66)
                                                                                        * *(double *)((char *)&v33->rbx::intrusive_ptr_target<rbx::signals::slot_base> + v35);
    ++*(rbx::signals::slot_base::delegate_func *)((char *)&v33->call + v35);
  }
  *(_OWORD *)args = 0;
  v70 = 0;
  distributedGameTimea = v6[3].parent;
  h_low = SLODWORD(distributedGameTimea->name.h.h);
  std::vector<RBX::TouchPair>::resize((std::vector<RBX::TouchPair> *)args, h_low);
  if ( (int)h_low > 0 )
  {
    v37 = 0;
    v38 = 32;
    v39 = 48;
    v67 = h_low;
    do
    {
      v40 = *(_QWORD *)&distributedGameTimea->archivable;
      v41 = *(_QWORD *)args;
      v42 = *(_QWORD *)(v40 + v39 - 32);
      v43 = *(_QWORD *)(v40 + v39 - 24);
      if ( v43 )
        _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
      *(_QWORD *)(v41 + v38 - 32) = v42;
      v44 = *(volatile signed __int32 **)(v41 + v38 - 24);
      *(_QWORD *)(v41 + v38 - 24) = v43;
      if ( v44 )
      {
        if ( !_InterlockedSub(v44 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
          if ( !_InterlockedSub(v44 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
        }
      }
      v45 = *(_QWORD *)(v40 + v39 - 16);
      v46 = *(_QWORD *)(v40 + v39 - 8);
      if ( v46 )
        _InterlockedAdd((volatile signed __int32 *)(v46 + 8), 1u);
      *(_QWORD *)(v41 + v38 - 16) = v45;
      v47 = *(volatile signed __int32 **)(v41 + v38 - 8);
      *(_QWORD *)(v41 + v38 - 8) = v46;
      if ( v47 )
      {
        if ( !_InterlockedSub(v47 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
          if ( !_InterlockedSub(v47 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
        }
      }
      *(_DWORD *)(v41 + v38) = *(_DWORD *)(v40 + v39) != 0;
      ++v37;
      v38 += 48;
      v39 += 56;
      h_low = v67;
    }
    while ( v37 < v67 );
  }
  G3D::Array<RBX::World::TouchInfo,10,32ul>::resize(
    (G3D::Array<RBX::World::TouchInfo,10,32> *)(*((_QWORD *)v68 + 59) + 56LL),
    0,
    0);
  RBX::Workspace::handleFallenParts(v68);
  if ( (int)h_low > 0 )
  {
    v48 = 0;
    for ( i = 0; i < h_low; ++i )
    {
      v50 = *(_QWORD *)args;
      v51 = (const RBX::TouchPair *)(v48 + *(_QWORD *)args);
      v52 = *(RBX::PartInstance **)(v48 + *(_QWORD *)args);
      v53 = (const boost::shared_ptr<RBX::PartInstance> *)(v48 + *(_QWORD *)args + 16);
      if ( *(_DWORD *)(v48 + *(_QWORD *)args + 32) )
      {
        RBX::PartInstance::reportUntouch(v52, v53);
        if ( !RBX::Instance::onDemandRead(v51->p1.px) )
          goto LABEL_62;
        v54 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)RBX::Instance::onDemandWrite(v51->p1.px)
                                                                     + 296);
        v72.px = *(boost::shared_ptr<RBX::Instance>::element_type **)(v50 + v48 + 16);
        v56 = *(boost::detail::sp_counted_base **)(v50 + v48 + 24);
        v72.pn.pi_ = v56;
        if ( v56 )
          _InterlockedAdd(&v56->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          v54,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v55, &v72));
        pi = v72.pn.pi_;
        if ( !v72.pn.pi_ )
          goto LABEL_62;
        if ( _InterlockedSub(&v72.pn.pi_->use_count_, 1u) )
          goto LABEL_62;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( _InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_62;
      }
      else
      {
        RBX::PartInstance::reportTouch(v52, v53);
        if ( !RBX::Instance::onDemandRead(v51->p1.px) )
          goto LABEL_62;
        v58 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)RBX::Instance::onDemandWrite(v51->p1.px)
                                                                     + 312);
        v73.px = *(boost::shared_ptr<RBX::Instance>::element_type **)(v50 + v48 + 16);
        v60 = *(boost::detail::sp_counted_base **)(v50 + v48 + 24);
        v73.pn.pi_ = v60;
        if ( v60 )
          _InterlockedAdd(&v60->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          v58,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v59, &v73));
        pi = v73.pn.pi_;
        if ( !v73.pn.pi_ )
          goto LABEL_62;
        if ( _InterlockedSub(&v73.pn.pi_->use_count_, 1u) )
          goto LABEL_62;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( _InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_62;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_62:
      rbx::signal<void ()(RBX::TouchPair const&)>::operator()(
        (rbx::signal<void (const RBX::TouchPair &)> *)v68 + 139,
        v51);
      v48 += 48;
    }
  }
  std::__vector_base<RBX::TouchPair>::~__vector_base((std::__vector_base<RBX::TouchPair> *)args);
  return v71;
}


// Address: 0x1c48670 | Name: _ZN3RBX9Workspace22setDefaultMouseCommandEv
void __fastcall RBX::Workspace::setDefaultMouseCommand(RBX::Workspace *this)
{
  bool v1; // cl
  volatile signed __int32 *v2; // rbx
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 106);
  v3 = 0;
  *(_OWORD *)((char *)this + 840) = 0;
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      v3 = 0;
      if ( !_InterlockedSub(v2 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v2 + 24LL))(v2, 0.0);
        v3 = 0;
      }
    }
  }
  v5 = v3;
  RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v1);
  v4 = (volatile signed __int32 *)*((_QWORD *)&v5 + 1);
  if ( *((_QWORD *)&v5 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v5 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1c48750 | Name: _ZN3RBX11newNullToolEPNS_9WorkspaceE
boost::shared_ptr<RBX::NewNullTool> *__fastcall RBX::newNullTool(
        boost::shared_ptr<RBX::NewNullTool> *a1,
        RBX::Workspace *workspace)
{
  char *v2; // r14
  boost::detail::sp_counted_base *v3; // rax

  v2 = (char *)operator new(0xA8u);
  RBX::NewNullTool::NewNullTool((RBX::NewNullTool *)v2, workspace);
  a1->px = v2;
  a1->pn.pi_ = 0;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_2973718;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  a1->pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::NewNullTool,RBX::NewNullTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    a1,
    (RBX::NewNullTool *)v2);
  return a1;
}


// Address: 0x1c48810 | Name: _ZN3RBX9Workspace19setNullMouseCommandEv
void __fastcall RBX::Workspace::setNullMouseCommand(RBX::Workspace *this)
{
  volatile signed __int32 *v1; // rbx
  boost::shared_ptr<RBX::NewNullTool> v2; // xmm0
  volatile signed __int32 *v3; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::NewNullTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 106);
  *(_OWORD *)((char *)this + 840) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::newNullTool(&v5, this);
  v2 = v5;
  v5 = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 104);
  *(boost::shared_ptr<RBX::NewNullTool> *)((char *)this + 824) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  pi = v5.pn.pi_;
  if ( v5.pn.pi_ )
  {
    if ( !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Workspace::updatePlayerMouseCommand(this);
}


// Address: 0x1c488f0 | Name: _ZN3RBX9Workspace24updatePlayerMouseCommandEv
void __fastcall RBX::Workspace::updatePlayerMouseCommand(RBX::Workspace *this)
{
  RBX::Player *LocalPlayer; // rax
  RBX::Mouse *v3; // rdi
  volatile signed __int32 *v4; // r15

  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  if ( LocalPlayer )
  {
    v3 = (RBX::Mouse *)*((_QWORD *)LocalPlayer + 186);
    v4 = (volatile signed __int32 *)*((_QWORD *)LocalPlayer + 187);
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    if ( v3 )
      RBX::Mouse::setWorkspace(v3, this);
    if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
}


// Address: 0x1c489a0 | Name: _ZN3RBX9Workspace8render2dEPNS_5AdornE
void __fastcall RBX::Workspace::render2d(RBX::Workspace *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 103) + 32LL))(*((_QWORD *)this + 103));
  RBX::IAdornableCollector::render2dItems(*((RBX::IAdornableCollector **)this + 88), adorn);
}


// Address: 0x1c489d0 | Name: _ZThn128_N3RBX9Workspace8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Workspace::render2d(RBX::Workspace *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 87) + 32LL))(*((_QWORD *)this + 87));
  RBX::IAdornableCollector::render2dItems(*((RBX::IAdornableCollector **)this + 72), adorn);
}


// Address: 0x1c48a00 | Name: _ZN3RBX9Workspace9getCursorEv
RBX::Workspace *__fastcall RBX::Workspace::getCursor(RBX::Workspace *this, __int64 a2)
{
  const RBX::ServiceProvider *v2; // rax
  const RBX::ServiceProvider *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v6; // bl
  __int64 v7; // rax
  void *v8; // r15
  unsigned __int64 v9; // rcx
  int v11; // [rsp+8h] [rbp-40h]
  __int16 v12; // [rsp+Ch] [rbp-3Ch]
  char v13; // [rsp+Eh] [rbp-3Ah]
  __int128 v14; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !a2 )
    goto LABEL_12;
  v2 = *(const RBX::ServiceProvider **)(a2 + 88);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = (const RBX::ServiceProvider *)a2;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && RBX::ServiceProvider::refByClass<RBX::MouseService>(v3)->px )
  {
    RBX::MouseService::getCurrentMouseIcon((RBX::MouseService *)&v14);
    v6 = v14;
    v11 = *(_DWORD *)((char *)&v14 + 1);
    v12 = *(_WORD *)((char *)&v14 + 5);
    v13 = BYTE7(v14);
    v7 = *((_QWORD *)&v14 + 1);
    v8 = ptr;
    v9 = (unsigned __int64)(unsigned __int8)v14 >> 1;
    if ( (v14 & 1) != 0 )
      v9 = *((_QWORD *)&v14 + 1);
    if ( v9 )
    {
      *(_BYTE *)this = v14;
      *((_BYTE *)this + 7) = v13;
      *(_WORD *)((char *)this + 5) = v12;
      *(_DWORD *)((char *)this + 1) = v11;
      *((_QWORD *)this + 1) = v7;
      *((_QWORD *)this + 2) = v8;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *))(**(_QWORD **)(a2 + 824) + 240LL))(&v14);
      *((_QWORD *)this + 2) = ptr;
      *(_OWORD *)this = v14;
      if ( (v6 & 1) != 0 )
        operator delete(v8);
    }
  }
  else
  {
LABEL_12:
    (*(void (__fastcall **)(__int128 *))(**(_QWORD **)(a2 + 824) + 240LL))(&v14);
    *((_QWORD *)this + 2) = ptr;
    *(_OWORD *)this = v14;
  }
  return this;
}


// Address: 0x1c48b90 | Name: _ZN3RBX9Workspace13render3dAdornEPNS_5AdornE
void __fastcall RBX::Workspace::render3dAdorn(RBX::Workspace *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Adorn *v4; // rbx
  RBX::Profiler::Token v5; // r12
  uint64_t v6; // r14
  boost::detail::sp_counted_base *pi; // rax
  const RBX::Voxel2::Region *v8; // rbp
  const RBX::Voxel2::Region *v9; // rbx
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  float v12; // xmm3_4
  float cos; // xmm4_4
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v14; // xmm5_4
  const G3D::Color3 *v15; // rax
  const RBX::Voxel2::Region *v16; // rbp
  int (**i)(void); // rbx
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  float v20; // xmm3_4
  float v21; // xmm4_4
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v22; // xmm5_4
  const G3D::Color3 *v23; // rax
  RBX::Adorn *v24; // r15
  RBX::Instance *v25; // rbp
  RBX::Instance *parent; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  int v28; // esi
  _QWORD *p_next; // r12
  _QWORD *v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  _QWORD *v34; // rdi
  int v35; // eax
  int v36; // ecx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  _QWORD *v40; // rsi
  unsigned __int64 v41; // rbx
  RBX::Assembly *v42; // rdi
  RBX::Primitive *AssemblyPrimitive; // rax
  __int64 v44; // rdi
  unsigned __int64 v45; // r13
  __int64 v46; // r12
  RBX::PartInstance *v47; // rax
  __m128 v48; // xmm0
  const RBX::Camera *v49; // rbx
  G3D::Vector3 *p_translation; // rsi
  RBX::Adorn *v51; // rbx
  const RBX::Camera *v52; // rax
  const RBX::CoordinateFrame *v53; // r15
  const RBX::PV *PV; // rax
  float v55; // xmm1_4
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  const G3D::Color3 *v58; // rax
  int v59; // ecx
  __int64 j; // rbx
  __int64 v61; // rdx
  __int64 v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // rsi
  __int64 *v65; // rdx
  __int64 v66; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > >::bucket_pointer buckets; // rbp
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v69; // rdi
  const G3D::Color3 *v70; // rax
  RBX::Player *LocalPlayer; // rax
  const RBX::Camera *v72; // rax
  uint64_t enterTimestamp; // [rsp+0h] [rbp-1C8h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-1C0h]
  __int128 min; // [rsp+10h] [rbp-1B8h] BYREF
  unsigned __int64 v76; // [rsp+20h] [rbp-1A8h]
  RBX::Adorn *v77; // [rsp+28h] [rbp-1A0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > > selectColor; // [rsp+30h] [rbp-198h] BYREF
  RBX::Rotation2D max; // [rsp+60h] [rbp-168h] BYREF
  RBX::Instance *context; // [rsp+80h] [rbp-148h]
  G3D::Color4 gridSize; // [rsp+88h] [rbp-140h] BYREF
  int v82; // [rsp+98h] [rbp-130h]
  int v83; // [rsp+9Ch] [rbp-12Ch]
  RBX::Part cframe; // [rsp+A0h] [rbp-128h] BYREF
  _QWORD *v85; // [rsp+108h] [rbp-C0h]
  const RBX::PV *v86; // [rsp+110h] [rbp-B8h]
  RBX::Vector2 position; // [rsp+118h] [rbp-B0h] BYREF
  RBX::Color4 outline; // [rsp+120h] [rbp-A8h] BYREF
  boost::unordered::detail::ptr_bucket *v89; // [rsp+130h] [rbp-98h]
  _QWORD *v90; // [rsp+138h] [rbp-90h]
  __int64 v91; // [rsp+140h] [rbp-88h]
  unsigned __int64 v92; // [rsp+148h] [rbp-80h]
  RBX::Vector2 availableSpace; // [rsp+150h] [rbp-78h] BYREF
  RBX::Primitive *__x; // [rsp+158h] [rbp-70h] BYREF
  __m128 v95; // [rsp+160h] [rbp-68h]
  RBX::Rect2D clippingRect; // [rsp+178h] [rbp-50h] BYREF
  RBX::Vector3 v97; // 0:kr00_12.12

  v4 = adorn;
  *(double *)v2.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
  *(__m128 *)((char *)this + 456) = _mm_movelh_ps(v2, v3);
  v77 = adorn;
  if ( !(_BYTE)byte_2A94AE8 && __cxa_guard_acquire(&byte_2A94AE8) )
  {
    qword_2A94AE0 = RBX::Profiler::getToken("Render", "StandardAdorns", -1);
    __cxa_guard_release(&byte_2A94AE8);
    v4 = v77;
  }
  v5 = qword_2A94AE0;
  v6 = RBX::Profiler::enterRegion(qword_2A94AE0);
  context = (RBX::Instance *)this;
  RBX::IAdornableCollector::render3dAdornItems(*((RBX::IAdornableCollector **)this + 88), v4);
  RBX::Profiler::leaveRegion(v5, v6);
  if ( !(_BYTE)byte_2A94AF8 && __cxa_guard_acquire(&byte_2A94AF8) )
  {
    qword_2A94AF0 = RBX::Profiler::getToken("Render", "DebugAndEditAdorns", -1);
    __cxa_guard_release(&byte_2A94AF8);
  }
  token = qword_2A94AF0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A94AF0);
  if ( byte_2A9446B )
  {
    pi = context[3].parent[6].weak_this_.pn.pi_;
    v8 = (const RBX::Voxel2::Region *)pi[8]._vptr$sp_counted_base;
    v9 = *(const RBX::Voxel2::Region **)&pi[8].use_count_;
    if ( v8 != v9 )
    {
      do
      {
        *(_QWORD *)&min = 0;
        DWORD2(min) = 0;
        *(_QWORD *)&max.angle.value = 0;
        max.angle.cos = 0.0;
        RBX::Voxel2::Region::toExtents(v8, (RBX::Vector3 *)&min, (RBX::Vector3 *)&max);
        v10 = (__m128)(unsigned __int64)min;
        v11 = (__m128)*(unsigned __int64 *)&max.angle.value;
        v12 = *((float *)&min + 2);
        cos = max.angle.cos;
        *(float *)&v14 = (float)(*((float *)&min + 2) + max.angle.cos) * 0.5;
        *(_OWORD *)&cframe.type = 0x3F800000u;
        cframe.color = (G3D::Color4)0x3F800000u;
        cframe.surfaceType.data[0] = 1065353216;
        _mm_storel_ps(
          (double *)&cframe.surfaceType.data[1],
          _mm_mul_ps(
            _mm_add_ps((__m128)(unsigned __int64)min, (__m128)*(unsigned __int64 *)&max.angle.value),
            *(__m128 *)&stru_3EB1B0.x));
        cframe.surfaceType.data[3] = v14;
        _mm_storel_ps((double *)&gridSize.r, _mm_sub_ps(v11, v10));
        gridSize.b = cos - v12;
        v15 = G3D::Color3::red();
        *(float *)&selectColor.current_ = v15->r;
        *(float *)(&selectColor.allocators_ + 1) = v15->g;
        *(float *)&selectColor.bucket_count_ = v15->b;
        HIDWORD(selectColor.bucket_count_) = 1065353216;
        RBX::Draw::selectionBox(
          (const RBX::CoordinateFrame *)&cframe,
          (const RBX::Vector3 *)&gridSize,
          v77,
          (const G3D::Color4 *)&selectColor,
          0.5);
        ++v8;
      }
      while ( v9 != v8 );
      pi = context[3].parent[6].weak_this_.pn.pi_;
    }
    v16 = *(const RBX::Voxel2::Region **)&pi[6].use_count_;
    for ( i = pi[7]._vptr$sp_counted_base; i != (int (**)(void))v16; ++v16 )
    {
      *(_QWORD *)&min = 0;
      DWORD2(min) = 0;
      *(_QWORD *)&max.angle.value = 0;
      max.angle.cos = 0.0;
      RBX::Voxel2::Region::toExtents(v16, (RBX::Vector3 *)&min, (RBX::Vector3 *)&max);
      v18 = (__m128)(unsigned __int64)min;
      v19 = (__m128)*(unsigned __int64 *)&max.angle.value;
      v20 = *((float *)&min + 2);
      v21 = max.angle.cos;
      *(float *)&v22 = (float)(*((float *)&min + 2) + max.angle.cos) * 0.5;
      *(_OWORD *)&cframe.type = 0x3F800000u;
      cframe.color = (G3D::Color4)0x3F800000u;
      cframe.surfaceType.data[0] = 1065353216;
      _mm_storel_ps(
        (double *)&cframe.surfaceType.data[1],
        _mm_mul_ps(
          _mm_add_ps((__m128)(unsigned __int64)min, (__m128)*(unsigned __int64 *)&max.angle.value),
          *(__m128 *)&stru_3EB1B0.x));
      cframe.surfaceType.data[3] = v22;
      _mm_storel_ps((double *)&gridSize.r, _mm_sub_ps(v19, v18));
      gridSize.b = v21 - v20;
      v23 = G3D::Color3::green();
      *(float *)&selectColor.current_ = v23->r;
      *(float *)(&selectColor.allocators_ + 1) = v23->g;
      *(float *)&selectColor.bucket_count_ = v23->b;
      HIDWORD(selectColor.bucket_count_) = 1065353216;
      RBX::Draw::selectionBox(
        (const RBX::CoordinateFrame *)&cframe,
        (const RBX::Vector3 *)&gridSize,
        v77,
        (const G3D::Color4 *)&selectColor,
        0.5);
    }
  }
  v24 = v77;
  v25 = context;
  if ( byte_2A94468 )
  {
    parent = context[3].parent;
    if ( parent )
    {
      if ( parent[6].parent )
      {
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *>>>::table_impl(
          &selectColor,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > > *)&parent[6].weak_this_.pn.pi_[43].use_count_);
        if ( selectColor.size_ )
        {
          next = selectColor.buckets_[selectColor.bucket_count_].next_;
          if ( next )
          {
            v28 = 1337;
            v85 = 0;
            do
            {
              p_next = &next[2].next_->next_;
              if ( p_next[3] )
              {
                v89 = next;
                if ( ((unsigned __int8)v85 & 1) == 0 )
                {
                  v30 = (_QWORD *)*p_next;
                  v31 = p_next[1] - *p_next;
                  if ( v31 )
                  {
                    v33 = v31 >> 4;
                    v34 = (_QWORD *)*p_next;
                    v32 = 0;
                    do
                    {
                      if ( *v34 != p_next[4] )
                        break;
                      ++v32;
                      v34 += 2;
                    }
                    while ( v32 < v33 );
                  }
                  else
                  {
                    v32 = 0;
                  }
                  v28 = v30[2 * v32];
                  LOBYTE(v30) = 1;
                  v85 = v30;
                }
                v35 = 214013 * v28 + 2531011;
                v36 = 214013 * v35 + 2531011;
                v82 = 214013 * v36 + 2531011;
                LOBYTE(cframe.type) = BYTE2(v35) + (HIWORD(v35) & 0x7FFFu) / 0xFF;
                BYTE1(cframe.type) = BYTE2(v36) + (HIWORD(v36) & 0x7FFFu) / 0xFF;
                BYTE2(cframe.type) = BYTE2(v82) + (HIWORD(v82) & 0x7FFFu) / 0xFF;
                HIBYTE(cframe.type) = -1;
                G3D::Color4::Color4(&gridSize, (const G3D::Color4uint8 *)&cframe);
                v37 = (_QWORD *)*p_next;
                v38 = p_next[1] - *p_next;
                if ( v38 )
                {
                  v39 = v38 >> 4;
                  v40 = (_QWORD *)*p_next;
                  v41 = 0;
                  do
                  {
                    if ( *v40 != p_next[4] )
                      break;
                    ++v41;
                    v40 += 2;
                  }
                  while ( v41 < v39 );
                  if ( v41 != v39 )
                  {
                    v90 = p_next;
                    do
                    {
                      v42 = (RBX::Assembly *)v37[2 * v41];
                      v83 = v37[2 * v41 + 1];
                      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v42);
                      v91 = 16 * v41;
                      v92 = v41;
                      __x = AssemblyPrimitive;
                      min = 0;
                      v76 = 0;
                      std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
                        (std::vector<RBX::Primitive *> *)&min,
                        &__x);
                      v44 = min;
                      v86 = 0;
                      v45 = 0;
                      do
                      {
                        v46 = *(_QWORD *)(v44 + 8 * v45);
                        v47 = RBX::PartInstance::fromPrimitive((RBX::Primitive *)v46);
                        RBX::PartInstance::getPart(&cframe, v47);
                        v48 = (__m128)0x3E19999Au;
                        RBX::Draw::selectionBox(&cframe, v24, &gridSize, 0.15000001);
                        if ( ((unsigned __int8)v86 & 1) == 0 )
                        {
                          v49 = (const RBX::Camera *)(**(__int64 (__fastcall ***)(RBX::Adorn *))v24)(v24);
                          p_translation = &RBX::Primitive::getPV((const RBX::Primitive *)v46)->position.translation;
                          v97 = RBX::Camera::project(v49, p_translation);
                          v48.m128_i32[0] = LODWORD(v97.x);
                          v48.m128_i32[1] = LODWORD(v97.y);
                          v95 = v48;
                          v51 = v77;
                          v52 = (const RBX::Camera *)(**(__int64 (__fastcall ***)(RBX::Adorn *, G3D::Vector3 *, double, float))v77)(
                                                       v77,
                                                       p_translation,
                                                       *(double *)v48.m128_u64,
                                                       v97.z);
                          v53 = RBX::Camera::coordinateFrame(v52);
                          PV = RBX::Primitive::getPV((const RBX::Primitive *)v46);
                          v55 = v53->translation.y - PV->position.translation.y;
                          v56 = _mm_sub_ps(
                                  _mm_unpacklo_ps(
                                    (__m128)LODWORD(v53->translation.x),
                                    (__m128)LODWORD(v53->translation.z)),
                                  _mm_unpacklo_ps(
                                    (__m128)LODWORD(PV->position.translation.x),
                                    (__m128)LODWORD(PV->position.translation.z)));
                          v57 = _mm_mul_ps(v56, v56);
                          LOBYTE(PV) = 1;
                          v86 = PV;
                          if ( (float)(_mm_shuffle_ps(v57, v57, 229).m128_f32[0]
                                     + (float)((float)(v55 * v55) + v57.m128_f32[0])) < 625.0 )
                          {
                            RBX::format((RBX *)&cframe, "%d", v83);
                            LODWORD(position.x) = v95.m128_i32[0];
                            LODWORD(position.y) = _mm_shuffle_ps(v95, v95, 229).m128_u32[0];
                            v58 = G3D::Color3::black();
                            outline.r = v58->r;
                            outline.g = v58->g;
                            outline.b = v58->b;
                            outline.a = 1.0;
                            _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
                            clippingRect = (RBX::Rect2D)xmmword_3E7230;
                            *(_OWORD *)&max.angle.value = xmmword_3E4990;
                            max.center.y = 0.0;
                            RBX::Adorn::drawFont2D(
                              v51,
                              (const std::string *)&cframe,
                              &position,
                              16.0,
                              0,
                              &gridSize,
                              &outline,
                              RBX::Text::Font::FONT_LEGACY,
                              RBX::Text::XAlign::XALIGN_LEFT,
                              RBX::Text::YAlign::YALIGN_TOP,
                              &availableSpace,
                              &clippingRect,
                              &max,
                              1);
                            if ( (cframe.type & 1) != 0 )
                              operator delete(*(void **)&cframe.color.r);
                          }
                        }
                        v59 = *(_DWORD *)(v46 + 48);
                        if ( v59 > 0 )
                        {
                          for ( j = 0; j < v59; ++j )
                          {
                            v61 = *(_QWORD *)(*(_QWORD *)(v46 + 40) + 8 * j);
                            v62 = v61 - 16;
                            if ( !v61 )
                              v62 = 0;
                            *(_QWORD *)&cframe.type = v62;
                            if ( *((_QWORD *)&min + 1) >= v76 )
                            {
                              std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive *>(
                                (std::vector<RBX::Primitive *> *)&min,
                                (RBX::Primitive **)&cframe);
                              v59 = *(_DWORD *)(v46 + 48);
                            }
                            else
                            {
                              **((_QWORD **)&min + 1) = v62;
                              *((_QWORD *)&min + 1) += 8LL;
                            }
                          }
                        }
                        ++v45;
                        v44 = min;
                        v24 = v77;
                      }
                      while ( (__int64)(*((_QWORD *)&min + 1) - min) >> 3 > v45 );
                      if ( (_QWORD)min )
                      {
                        *((_QWORD *)&min + 1) = min;
                        operator delete((void *)min);
                      }
                      v37 = (_QWORD *)*v90;
                      v63 = (__int64)(v90[1] - *v90) >> 4;
                      v64 = v92 + 1;
                      v65 = (__int64 *)(*v90 + v91 + 16);
                      do
                      {
                        v41 = v64;
                        if ( v64 >= v63 )
                          break;
                        v66 = *v65;
                        ++v64;
                        v65 += 2;
                      }
                      while ( v66 == v90[4] );
                    }
                    while ( v63 != v41 );
                  }
                }
                next = v89;
                v28 = v82;
              }
              next = next->next_;
            }
            while ( next );
          }
        }
        buckets = selectColor.buckets_;
        if ( selectColor.buckets_ )
        {
          if ( selectColor.size_ )
          {
            bucket_count = selectColor.bucket_count_;
            v69 = selectColor.buckets_[selectColor.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v69->next_;
              operator delete(v69);
              --selectColor.size_;
              v69 = buckets[bucket_count].next_;
            }
            while ( v69 );
            buckets = selectColor.buckets_;
            v24 = v77;
          }
          operator delete(buckets);
          *(_OWORD *)&selectColor.max_load_ = 0;
        }
        v25 = context;
      }
    }
  }
  if ( byte_2A94469 )
  {
    *(_OWORD *)&cframe.type = 0x3F800000u;
    cframe.color = (G3D::Color4)0x3F800000u;
    cframe.surfaceType.data[0] = 1065353216;
    _mm_storel_ps((double *)&cframe.surfaceType.data[1], (__m128)0LL);
    cframe.surfaceType.data[3] = NO_SURFACE;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v24 + 176LL))(v24, &cframe);
    *(G3D::Color3 *)&cframe.type = *G3D::Color3::red();
    cframe.gridSize.z = 1.0;
    v70 = G3D::Color3::green();
    *(float *)&selectColor.current_ = v70->r;
    *(float *)(&selectColor.allocators_ + 1) = v70->g;
    *(float *)&selectColor.bucket_count_ = v70->b;
    HIDWORD(selectColor.bucket_count_) = 1065353216;
    *(G3D::Color3 *)&min = *G3D::Color3::blue();
    HIDWORD(min) = 1065353216;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > > *, __int128 *, float))(*(_QWORD *)v24 + 264LL))(
      v24,
      &cframe,
      &selectColor,
      &min,
      50.0);
  }
  if ( byte_2A9446A )
  {
    *(_OWORD *)&cframe.type = 0x3F800000u;
    cframe.color = (G3D::Color4)0x3F800000u;
    cframe.surfaceType.data[0] = 1065353216;
    _mm_storel_ps((double *)&cframe.surfaceType.data[1], (__m128)0LL);
    cframe.surfaceType.data[3] = NO_SURFACE;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v24 + 176LL))(v24, &cframe);
    *(_QWORD *)&cframe.type = 0x4080000041E00000LL;
    cframe.gridSize.y = 12.0;
    *(_QWORD *)&cframe.gridSize.z = 0x4100000042000000LL;
    cframe.color.g = 16.0;
    *(_OWORD *)&selectColor.current_ = xmmword_3E8560;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > > *))(*(_QWORD *)v24 + 184LL))(
      v24,
      &cframe,
      &selectColor);
  }
  LocalPlayer = RBX::Players::findLocalPlayer(v25);
  if ( HIBYTE(v25[6].ancestryChangedSignal.head.px) && (!LocalPlayer || RBX::Players::isCloudEdit(v25)) )
  {
    v72 = (const RBX::Camera *)(*((__int64 (__fastcall **)(RBX::Instance *))v25->_vptr$EventSource + 49))(v25);
    *(_OWORD *)&cframe.type = xmmword_3E5150;
    *(_OWORD *)&selectColor.current_ = xmmword_3E58E0;
    RBX::DrawAdorn::zeroPlaneGrid(
      v24,
      v72,
      (int)*(float *)&dword_2867BA0,
      0,
      (const G3D::Color4 *)&cframe,
      (const G3D::Color4 *)&selectColor);
  }
  RBX::Constraints::WidgetManager::render3dAdorn((RBX::Constraints::WidgetManager *)v25[7].children.object.pn.pi_, v24);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1c498c0 | Name: _ZThn128_N3RBX9Workspace13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Workspace::render3dAdorn(RBX::Workspace *this, RBX::Adorn *adorn)
{
  RBX::Workspace::render3dAdorn((RBX::Workspace *)((char *)this - 128), adorn);
}


// Address: 0x1c498d0 | Name: _ZN3RBX9Workspace18hasModalGuiObjectsEv
bool __fastcall RBX::Workspace::hasModalGuiObjects(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rbx
  RBX::Player *LocalPlayer; // rax
  RBX::BasePlayerGui ***v3; // rax
  RBX::BasePlayerGui **v4; // rbp
  RBX::BasePlayerGui **v5; // r15
  RBX::BasePlayerGui *v6; // r14
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char ModalGuiObject; // bp
  RBX::Workspace *i; // rax
  __int64 v11; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  volatile signed __int32 *v14; // rbx
  RBX::BasePlayerGui *v16; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v17; // [rsp+8h] [rbp-30h]

  v1 = this;
  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  if ( !LocalPlayer )
    goto LABEL_9;
  v3 = (RBX::BasePlayerGui ***)*((_QWORD *)LocalPlayer + 9);
  if ( !v3 )
    goto LABEL_9;
  v4 = *v3;
  v5 = v3[1];
  if ( *v3 == v5 )
    goto LABEL_9;
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 )
    {
      v7 = *((_QWORD *)v6 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v4 += 2;
    if ( v5 == v4 )
      goto LABEL_9;
  }
  ModalGuiObject = 1;
  if ( !RBX::BasePlayerGui::findModalGuiObject(v6) )
  {
LABEL_9:
    if ( this )
    {
      for ( i = (RBX::Workspace *)*((_QWORD *)this + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
        v1 = i;
      v11 = *((_QWORD *)v1 + 3);
      px = 0;
      v13 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                                + 364) )
        px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v1)->px;
    }
    else
    {
      px = 0;
    }
    RBX::shared_from<RBX::CoreGuiService>(&v16, (RBX::CoreGuiService *)px);
    if ( v16 )
      ModalGuiObject = RBX::BasePlayerGui::findModalGuiObject(v16);
    else
      ModalGuiObject = 0;
    v14 = v17;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
  }
  return ModalGuiObject;
}


// Address: 0x1c49a50 | Name: _ZN3RBX9Workspace16setRightMousePanEv
void __fastcall RBX::Workspace::setRightMousePan(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rbx
  RBX::Workspace *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  v1 = this;
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 400LL))(this) + 492) != 6 )
  {
    *((_BYTE *)this + 877) = 1;
    for ( i = (RBX::Workspace *)*((_QWORD *)this + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v1
      && *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v1)->px;
      if ( px )
        LODWORD(px[1].weak_this_.pn.pi_) = 1;
    }
  }
}


// Address: 0x1c49ae0 | Name: _ZN3RBX9Workspace19cancelRightMousePanEv
void __fastcall RBX::Workspace::cancelRightMousePan(RBX::Workspace *this)
{
  RBX::Workspace *v1; // rax
  RBX::Workspace *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  *((_BYTE *)this + 877) = 0;
  if ( this )
  {
    v1 = (RBX::Workspace *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::Workspace *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v2)->px;
      if ( px )
      {
        if ( !*((_BYTE *)this + 876) )
          LODWORD(px[1].weak_this_.pn.pi_) = 0;
      }
    }
  }
}


// Address: 0x1c49b70 | Name: _ZN3RBX9Workspace16handleSurfaceGuiERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::Workspace::handleSurfaceGui(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::Workspace *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::Instance *v4; // r14
  RBX::GuiResponse *v5; // r15
  __int64 v6; // rsi
  RBX::Instance *parent; // rax
  RBX::Instance *v8; // r12
  __int64 v9; // r14
  RBX::Instance *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v13; // rax
  const RBX::ServiceProvider *v14; // rbx
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  volatile signed __int32 *v18; // rbp
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  RBX::Instance *v21; // rbp
  unsigned int v22; // eax
  RBX::Player *LocalPlayer; // rax
  RBX::Player *v24; // r12
  __int64 v25; // rax
  __int64 **v26; // rax
  __int64 *v27; // rbx
  __int64 *v28; // r13
  __int64 v29; // r15
  __int64 v30; // rbp
  RBX::Reflection::ClassDescriptor *v31; // rax
  volatile signed __int32 *guid; // rbx
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  __m128 v35; // xmm0
  RBX::Player *v36; // rbp
  RBX::Instance *v37; // r12
  const RBX::Reflection::ClassDescriptor *v38; // rbx
  RBX::Reflection::ClassDescriptor *v39; // rax
  RBX::Instance *v40; // rsi
  __m128 *v41; // rax
  volatile signed __int32 *v42; // rbx
  RBX::Player *v43; // r13
  RBX::Instance *v44; // rbp
  int v45; // r12d
  __int64 v46; // rbx
  RBX::Instance *v47; // r15
  RBX::Reflection::ClassDescriptor *v48; // rax
  __m128 *v49; // rax
  volatile signed __int32 *v50; // rbx
  RBX::Instance *Terrain; // rax
  __m128 *v52; // rax
  volatile signed __int32 *v53; // rbx
  RBX::ModelInstance *v54; // rsi
  _QWORD *v55; // rax
  __int64 v56; // rcx
  volatile signed __int32 *v57; // rbx
  volatile signed __int32 *v58; // rbx
  __int64 v59; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v60; // r15
  __int64 v61; // rbx
  __m128 v62; // xmm2
  __m128 v63; // xmm1
  __m128 v64; // xmm0
  __m128 v65; // xmm3
  double v66; // xmm2_8
  double v67; // xmm1_8
  __int128 v68; // xmm0
  __int64 v69; // rsi
  RBX::SurfaceGui *SurfaceGui; // r12
  const boost::shared_ptr<RBX::InputObject> *v71; // rbx
  volatile signed __int32 *v72; // rbp
  signed __int32 v73; // eax
  signed __int32 v74; // ett
  RBX::SurfaceGui *h; // r13
  volatile signed __int32 *v76; // rbp
  volatile signed __int32 *v77; // rdi
  char v78; // r14
  volatile signed __int32 *v79; // rbx
  char *v80; // r12
  char *v81; // rbp
  volatile signed __int32 *v82; // rbx
  void *v83; // rdi
  char *v84; // r12
  char *v85; // rbp
  volatile signed __int32 *v86; // rbx
  void *v87; // rdi
  const boost::shared_ptr<RBX::InputObject> *v89; // [rsp+30h] [rbp-148h]
  const boost::shared_ptr<RBX::InputObject> *v90; // [rsp+30h] [rbp-148h]
  const boost::shared_ptr<RBX::InputObject> *v91; // [rsp+30h] [rbp-148h]
  G3D::Matrix3 __x; // [rsp+40h] [rbp-138h] BYREF
  __int64 v94; // [rsp+64h] [rbp-114h] BYREF
  float v95; // [rsp+6Ch] [rbp-10Ch]
  void *v96[2]; // [rsp+70h] [rbp-108h] BYREF
  void *v97; // [rsp+80h] [rbp-F8h]
  RBX::Instance *r; // [rsp+90h] [rbp-E8h]
  boost::shared_ptr<RBX::Instance>::element_type *point3d; // [rsp+98h] [rbp-E0h]
  RBX::RbxRay ray; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v101; // [rsp+C0h] [rbp-B8h]
  void *ptr[2]; // [rsp+D0h] [rbp-A8h] BYREF
  void *v103; // [rsp+E0h] [rbp-98h]
  int v104; // [rsp+F4h] [rbp-84h]
  int v105; // [rsp+F8h] [rbp-80h] BYREF
  RBX::PartMaterial surfaceNormal[13]; // [rsp+FCh] [rbp-7Ch] BYREF
  __int64 v107; // [rsp+130h] [rbp-48h]
  boost::shared_ptr<RBX::PartInstance> result; // [rsp+138h] [rbp-40h] BYREF
  G3D::Vector3 v109; // 0:kr00_12.12
  RBX::Vector3 v110; // 0:xmm0_8.8,8:xmm1_4.4

  v4 = (RBX::Instance *)this;
  v5 = retstr;
  v6 = (*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 392LL))(this);
  if ( !v4 )
  {
    point3d = 0;
    *(_QWORD *)&v101 = 0;
LABEL_25:
    v21 = 0;
    goto LABEL_26;
  }
  parent = v4->parent;
  v8 = v4;
  if ( parent )
  {
    v9 = v6;
    do
    {
      v10 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v10 = v4;
    v9 = v6;
  }
  descriptor = v10->descriptor;
  point3d = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    point3d = RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)v10)->px;
  v13 = v8->parent;
  if ( v13 )
  {
    do
    {
      v14 = (const RBX::ServiceProvider *)v13;
      v13 = v13->parent;
    }
    while ( v13 );
  }
  else
  {
    v14 = (const RBX::ServiceProvider *)v8;
  }
  v15 = *((_QWORD *)v14 + 3);
  *(_QWORD *)&v101 = 0;
  v16 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) > *((unsigned __int16 *)v16
                                                                                           + 364) )
  {
LABEL_24:
    v6 = v9;
    v4 = v8;
    goto LABEL_25;
  }
  v89 = event;
  px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v14)->px;
  if ( !px )
  {
    *(_QWORD *)&v101 = 0;
    event = v89;
    goto LABEL_24;
  }
  v18 = (volatile signed __int32 *)px[5].xmlId.px;
  v6 = v9;
  if ( v18 )
  {
    v19 = *((_DWORD *)v18 + 2);
    r = 0;
    v4 = v8;
    while ( v19 )
    {
      v20 = v19;
      v19 = _InterlockedCompareExchange(v18 + 2, v19 + 1, v19);
      if ( v20 == v19 )
      {
        r = (RBX::Instance *)px[5].descriptor;
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
        break;
      }
    }
  }
  else
  {
    r = 0;
    v4 = v8;
  }
  guid = (volatile signed __int32 *)px[5].guid;
  if ( guid )
  {
    v33 = *((_DWORD *)guid + 2);
    *(_QWORD *)&v101 = 0;
    v21 = r;
    do
    {
      if ( !v33 )
        goto LABEL_51;
      v34 = v33;
      v33 = _InterlockedCompareExchange(guid + 2, v33 + 1, v33);
    }
    while ( v34 != v33 );
    *(_QWORD *)&v101 = px[5].registry.px;
    if ( _InterlockedSub(guid + 2, 1u) )
    {
LABEL_51:
      event = v89;
      goto LABEL_26;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 16LL))(guid);
    event = v89;
    if ( !_InterlockedSub(guid + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 24LL))(guid);
  }
  else
  {
    *(_QWORD *)&v101 = 0;
    event = v89;
    v21 = r;
  }
LABEL_26:
  if ( !dword_2A8007C )
  {
LABEL_159:
    *(_QWORD *)&v5->response = 0;
    v5->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    v5->target = 0;
    return v5;
  }
  v22 = *((_DWORD *)event->px + 32);
  if ( v22 >= 5 )
  {
    if ( !v6 || v22 != 7 )
      goto LABEL_159;
  }
  else if ( !v6 )
  {
    goto LABEL_159;
  }
  r = v21;
  v107 = v6;
  LocalPlayer = RBX::Players::findLocalPlayer(v4);
  if ( !LocalPlayer )
  {
    v24 = 0;
    goto LABEL_42;
  }
  v24 = LocalPlayer;
  v25 = *((_QWORD *)LocalPlayer + 20);
  if ( !v25 )
  {
LABEL_42:
    LODWORD(v29) = 0;
    goto LABEL_55;
  }
  v26 = *(__int64 ***)(v25 + 72);
  if ( v26 )
  {
    v90 = event;
    v27 = *v26;
    v28 = v26[1];
    if ( *v26 == v28 )
    {
LABEL_39:
      v29 = 0;
    }
    else
    {
      while ( 1 )
      {
        v29 = *v27;
        if ( *v27 )
        {
          v30 = *(_QWORD *)(v29 + 24);
          v31 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v30 + 726) - (unsigned int)*((unsigned __int16 *)v31 + 363) <= *((unsigned __int16 *)v31 + 364) )
            break;
        }
        v27 += 2;
        if ( v28 == v27 )
          goto LABEL_39;
      }
    }
    event = v90;
  }
  else
  {
    v29 = 0;
  }
  LOBYTE(v29) = v29 != 0;
LABEL_55:
  v35 = 0;
  *(_OWORD *)v96 = 0;
  v97 = 0;
  *(_OWORD *)ptr = 0;
  v103 = 0;
  v36 = v24;
  v37 = r;
  if ( r )
  {
    v38 = r->descriptor;
    v39 = RBX::Instance::classDescriptor();
    v40 = 0;
    if ( *((unsigned __int16 *)v38 + 363) - (unsigned int)*((unsigned __int16 *)v39 + 363) <= *((unsigned __int16 *)v39
                                                                                              + 364) )
      v40 = r;
    RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&__x, v40);
    v41 = (__m128 *)ptr[1];
    if ( ptr[1] >= v103 )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
        (boost::shared_ptr<RBX::Instance> *)&__x);
    }
    else
    {
      *((_QWORD *)ptr[1] + 1) = 0;
      v35 = *(__m128 *)&__x.elt[0][0];
      *(_QWORD *)&__x.elt[0][2] = 0;
      *v41 = v35;
      *(_QWORD *)&__x.elt[0][0] = 0;
      ptr[1] = &v41[1];
    }
    v42 = *(volatile signed __int32 **)&__x.elt[0][2];
    if ( *(_QWORD *)&__x.elt[0][2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__x.elt[0][2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
  }
  if ( (_QWORD)v101 )
  {
    v91 = event;
    v43 = v36;
    v44 = v37;
    v45 = v29;
    v46 = *(_QWORD *)(v101 + 24);
    v47 = (RBX::Instance *)v101;
    v48 = RBX::Instance::classDescriptor();
    if ( *(unsigned __int16 *)(v46 + 726) - (unsigned int)*((unsigned __int16 *)v48 + 363) > *((unsigned __int16 *)v48
                                                                                             + 364) )
      v47 = 0;
    RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&__x, v47);
    v49 = (__m128 *)v96[1];
    if ( v96[1] >= v97 )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)v96,
        (boost::shared_ptr<RBX::Instance> *)&__x);
    }
    else
    {
      *((_QWORD *)v96[1] + 1) = 0;
      v35 = *(__m128 *)&__x.elt[0][0];
      *(_QWORD *)&__x.elt[0][2] = 0;
      *v49 = v35;
      *(_QWORD *)&__x.elt[0][0] = 0;
      v96[1] = &v49[1];
    }
    LODWORD(v29) = v45;
    v50 = *(volatile signed __int32 **)&__x.elt[0][2];
    v37 = v44;
    if ( *(_QWORD *)&__x.elt[0][2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__x.elt[0][2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
        if ( !_InterlockedSub(v50 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
      }
    }
    v36 = v43;
    event = v91;
  }
  Terrain = RBX::WorldRoot::getTerrain((const RBX::WorldRoot *)v4);
  if ( Terrain )
  {
    RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&__x, Terrain);
    v52 = (__m128 *)v96[1];
    if ( v96[1] >= v97 )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)v96,
        (boost::shared_ptr<RBX::Instance> *)&__x);
    }
    else
    {
      *((_QWORD *)v96[1] + 1) = 0;
      v35 = *(__m128 *)&__x.elt[0][0];
      *(_QWORD *)&__x.elt[0][2] = 0;
      *v52 = v35;
      *(_QWORD *)&__x.elt[0][0] = 0;
      v96[1] = &v52[1];
    }
    v53 = *(volatile signed __int32 **)&__x.elt[0][2];
    if ( *(_QWORD *)&__x.elt[0][2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__x.elt[0][2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
        if ( !_InterlockedSub(v53 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
      }
    }
  }
  if ( v36 )
  {
    v54 = (RBX::ModelInstance *)*((_QWORD *)v36 + 20);
    if ( v54 )
    {
      RBX::shared_from<RBX::ModelInstance>(&surfaceNormal[1], v54);
      v35 = *(__m128 *)&surfaceNormal[1];
      *(_OWORD *)&__x.elt[0][0] = *(_OWORD *)&surfaceNormal[1];
      *(_OWORD *)&surfaceNormal[1] = 0;
      v55 = v96[1];
      if ( v96[1] >= v97 )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
          (std::vector<boost::shared_ptr<RBX::Instance>> *)v96,
          (boost::shared_ptr<RBX::Instance> *)&__x);
      }
      else
      {
        _mm_storel_ps((double *)v96[1], v35);
        v55[1] = 0;
        v56 = *(_QWORD *)&__x.elt[0][2];
        *(_QWORD *)&__x.elt[0][2] = 0;
        v55[1] = v56;
        *(_QWORD *)&__x.elt[0][0] = 0;
        v96[1] = v55 + 2;
      }
      v57 = *(volatile signed __int32 **)&__x.elt[0][2];
      if ( *(_QWORD *)&__x.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__x.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
          if ( !_InterlockedSub(v57 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
        }
      }
      v58 = *(volatile signed __int32 **)&surfaceNormal[3];
      if ( *(_QWORD *)&surfaceNormal[3] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&surfaceNormal[3] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
          if ( !_InterlockedSub(v58 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
        }
      }
    }
  }
  *(G3D::Vector2 *)v35.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  memset(&ray, 0, sizeof(ray));
  v104 = v29;
  if ( point3d && LOBYTE(point3d[1].guid.scope.peerId.peerId) )
  {
    v59 = v107;
    v60 = point3d;
    v61 = 48LL * LODWORD(point3d[2].children.object.px);
    G3D::Matrix3::operator*(
      (G3D::Matrix3 *)&surfaceNormal[1],
      (const G3D::Matrix3 *)(v107 + 172),
      (const G3D::Matrix3 *)((char *)&point3d[1].guid.index + v61));
    v62 = (__m128)*(unsigned int *)((char *)&v60[1].parent + v61);
    v63 = (__m128)*(unsigned int *)((char *)&v60[1].parent + v61 + 4);
    v64 = (__m128)*(unsigned int *)((char *)&v60[1].onDemandPtr.px + v61);
    v65 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)(v59 + 208),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v64, v64, 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)(v59 + 180), (__m128)*(unsigned int *)(v59 + 192))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v63, v63, 224),
                  _mm_unpacklo_ps((__m128)*(unsigned int *)(v59 + 176), (__m128)*(unsigned int *)(v59 + 188))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v62, v62, 224),
                  _mm_unpacklo_ps((__m128)*(unsigned int *)(v59 + 172), (__m128)*(unsigned int *)(v59 + 184))))));
    v64.m128_f32[0] = (float)((float)(v64.m128_f32[0] * *(float *)(v59 + 204))
                            + (float)((float)(v63.m128_f32[0] * *(float *)(v59 + 200))
                                    + (float)(v62.m128_f32[0] * *(float *)(v59 + 196))))
                    + *(float *)(v59 + 216);
    __x = *(G3D::Matrix3 *)&surfaceNormal[1];
    SHIDWORD(v67) = surfaceNormal[2];
    v66 = *(double *)&surfaceNormal[5];
    _mm_storel_ps((double *)&v94, v65);
    v95 = v64.m128_f32[0];
    v109 = G3D::Matrix3::column(&__x, 2);
    v64.m128_i32[0] = LODWORD(v109.x);
    v64.m128_i32[1] = LODWORD(v109.y);
    *(float *)&v67 = v109.z * -1000.0;
    ray.m_origin.z = v95;
    *(_QWORD *)&ray.m_origin.x = v94;
    _mm_storel_ps((double *)&ray.m_direction.x, _mm_mul_ps(v64, (__m128)xmmword_3EB270));
    ray.m_direction.z = v109.z * -1000.0;
  }
  else
  {
    v66 = 0.0;
    RBX::Camera::worldRay((RBX::Camera *)&__x, v35, _mm_shuffle_ps(v35, v35, 229), (__m128)0LL, v107);
    *(_OWORD *)&ray.m_origin.x = *(_OWORD *)&__x.elt[0][0];
    ray.m_direction.x = __x.elt[1][0] * 1000.0;
    *(_QWORD *)&v67 = LODWORD(__x.elt[1][1]);
    *(float *)&v67 = __x.elt[1][1] * 1000.0;
    ray.m_direction.y = __x.elt[1][1] * 1000.0;
    ray.m_direction.z = 1000.0 * __x.elt[1][2];
  }
  *(_OWORD *)&__x.elt[0][0] = 0;
  result.px = 0;
  LODWORD(result.pn.pi_) = 0;
  if ( v37 )
  {
    v68 = RBX::WorldRoot::getHitLocationPartFilterDescendents<std::vector<boost::shared_ptr<RBX::Instance>> const>(
            (RBX::Vector3 *)v4,
            (RBX::WorldRoot *)ptr,
            (const std::vector<boost::shared_ptr<RBX::Instance>> *)&__x,
            (RBX::Vector3 *)&result,
            surfaceNormal,
            0,
            ray,
            0,
            1);
    v101 = v68;
    LODWORD(point3d) = LODWORD(v67);
    v69 = *(_QWORD *)&__x.elt[0][0];
    if ( *(_QWORD *)&__x.elt[0][0] )
      goto LABEL_104;
  }
  v68 = RBX::WorldRoot::getHitLocationPartFilterDescendents<std::vector<boost::shared_ptr<RBX::Instance>> const>(
          (RBX::Vector3 *)v4,
          (RBX::WorldRoot *)v96,
          (const std::vector<boost::shared_ptr<RBX::Instance>> *)&__x,
          (RBX::Vector3 *)&result,
          surfaceNormal,
          0,
          ray,
          0,
          0);
  v101 = v68;
  LODWORD(point3d) = LODWORD(v67);
  v69 = *(_QWORD *)&__x.elt[0][0];
  if ( *(_QWORD *)&__x.elt[0][0] )
  {
LABEL_104:
    v105 = 0;
    (*(void (__fastcall **)(RBX::PartMaterial *, __int64, RBX::RbxRay *, int *, double, double, double))(*(_QWORD *)v69 + 544LL))(
      &surfaceNormal[1],
      v69,
      &ray,
      &v105,
      *(double *)&v68,
      v67,
      v66);
    if ( *(_QWORD *)&surfaceNormal[1] )
      SurfaceGui = RBX::SurfaceGui::findSurfaceGui(
                     *(RBX::PartInstance **)&__x.elt[0][0],
                     (RBX::NormalId)surfaceNormal[3]);
    else
      SurfaceGui = 0;
    v71 = event;
  }
  else
  {
    v71 = event;
    SurfaceGui = 0;
  }
  v72 = (volatile signed __int32 *)v4[8].children.object.px;
  v5 = retstr;
  if ( v72 )
  {
    v73 = *((_DWORD *)v72 + 2);
    while ( v73 )
    {
      v74 = v73;
      v73 = _InterlockedCompareExchange(v72 + 2, v73 + 1, v73);
      if ( v74 == v73 )
      {
        h = v4[8].name.h.h;
        if ( !_InterlockedSub(v72 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
          if ( !_InterlockedSub(v72 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
        }
        if ( h && SurfaceGui != h && RBX::DataModel::get((RBX::Instance *)h) )
          RBX::SurfaceGui::unProcess(h, v71);
        break;
      }
    }
  }
  RBX::shared_from<RBX::SurfaceGui>(&surfaceNormal[1], SurfaceGui);
  v4[8].name.h.h = *(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **)&surfaceNormal[1];
  v76 = *(volatile signed __int32 **)&surfaceNormal[3];
  v77 = (volatile signed __int32 *)v4[8].children.object.px;
  if ( *(volatile signed __int32 **)&surfaceNormal[3] != v77 )
  {
    if ( *(_QWORD *)&surfaceNormal[3] )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&surfaceNormal[3] + 12LL), 1u);
      v77 = (volatile signed __int32 *)v4[8].children.object.px;
    }
    if ( v77 && !_InterlockedSub(v77 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
    v4[8].children.object.px = (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)v76;
    v76 = *(volatile signed __int32 **)&surfaceNormal[3];
  }
  if ( v76 )
  {
    if ( !_InterlockedSub(v76 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 16LL))(v76);
      if ( !_InterlockedSub(v76 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
    }
  }
  if ( SurfaceGui )
  {
    *(_QWORD *)&v110.x = v101;
    LODWORD(v110.z) = (_DWORD)point3d;
    RBX::SurfaceGui::process3d(retstr, SurfaceGui, v71, v110, (unsigned __int8)v104 != 1);
    v78 = 0;
  }
  else
  {
    v78 = 1;
  }
  v79 = *(volatile signed __int32 **)&__x.elt[0][2];
  if ( *(_QWORD *)&__x.elt[0][2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__x.elt[0][2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
      if ( !_InterlockedSub(v79 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
    }
  }
  v80 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v81 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v83 = ptr[0];
    }
    else
    {
      do
      {
        v82 = (volatile signed __int32 *)*((_QWORD *)v81 - 1);
        if ( v82 )
        {
          if ( !_InterlockedSub(v82 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
            if ( !_InterlockedSub(v82 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
          }
        }
        v81 -= 16;
      }
      while ( v80 != v81 );
      v83 = ptr[0];
    }
    ptr[1] = v80;
    operator delete(v83);
  }
  v84 = (char *)v96[0];
  if ( v96[0] )
  {
    v85 = (char *)v96[1];
    if ( v96[1] == v96[0] )
    {
      v87 = v96[0];
    }
    else
    {
      do
      {
        v86 = (volatile signed __int32 *)*((_QWORD *)v85 - 1);
        if ( v86 )
        {
          if ( !_InterlockedSub(v86 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
            if ( !_InterlockedSub(v86 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
          }
        }
        v85 -= 16;
      }
      while ( v84 != v85 );
      v87 = v96[0];
    }
    v96[1] = v84;
    operator delete(v87);
  }
  if ( v78 )
    goto LABEL_159;
  return v5;
}


// Address: 0x1c4ab30 | Name: _ZN3RBX9Workspace17handleScreenGui3dERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::Workspace::handleScreenGui3d(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::Workspace *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __int64 v5; // r14
  RBX::Workspace *v6; // rax
  RBX::Workspace *v7; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v9; // r12
  __int64 v10; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *v12; // rax
  RBX::Workspace *v13; // rbp
  __int64 v14; // r13
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Player *LocalPlayer; // rax
  RBX::Instance *v17; // r13
  RBX::PartInstance *v18; // rbp
  volatile signed __int32 *v19; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *v21; // rax
  RBX::Plane PlaneByFaceNormal; // kr20_16
  G3D::Plane v23; // xmm0
  __int64 v24; // rbx
  __m128 v25; // xmm2
  __m128 v26; // xmm1
  __m128 v27; // xmm0
  __m128 v28; // xmm3
  __m128 v29; // xmm0
  G3D::Plane *p_plane; // rsi
  __int64 v31; // rax
  _QWORD *v32; // rbp
  _QWORD *v33; // r14
  _QWORD *v34; // r15
  __int64 v35; // rbx
  RBX::Reflection::ClassDescriptor *v36; // rax
  double v37; // xmm0_8
  __int64 *v38; // rax
  volatile signed __int32 *v39; // rcx
  RBX::GuiResponse *v40; // rbp
  __int64 v41; // rbx
  char v42; // r12
  G3D::Plane *v43; // r15
  __int64 v44; // r14
  RBX::Reflection::ClassDescriptor *v45; // rax
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 use_count; // eax
  signed __int32 v48; // ett
  boost::detail::sp_counted_base *v49; // rdi
  int v50; // r14d
  RBX::GuiResponse::MouseOverType v51; // ebx
  boost::weak_ptr<RBX::Instance> v52; // xmm0
  volatile signed __int32 *v54; // [rsp+0h] [rbp-E8h]
  RBX::Player *v56; // [rsp+18h] [rbp-D0h]
  __int64 v57; // [rsp+18h] [rbp-D0h]
  RBX::RbxRay v58; // [rsp+20h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::InputObject> *v59; // [rsp+38h] [rbp-B0h]
  G3D::Matrix3 v60; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+64h] [rbp-84h] BYREF
  float v62; // [rsp+6Ch] [rbp-7Ch]
  __m128 v63; // [rsp+70h] [rbp-78h]
  G3D::Plane plane; // [rsp+80h] [rbp-68h] BYREF
  G3D::Matrix3 v65; // [rsp+90h] [rbp-58h] BYREF
  G3D::Vector3 v66; // 0:kr00_12.12
  G3D::Vector3 v67; // 0:kr14_12.12

  v59 = (boost::shared_ptr<RBX::InputObject> *)event;
  v5 = (*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 400LL))(this);
  if ( this )
  {
    v6 = (RBX::Workspace *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::Workspace *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v10 = *((_QWORD *)v7 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::VRService>(v7)->px;
    v12 = (RBX::Workspace *)*((_QWORD *)this + 11);
    if ( v12 )
    {
      do
      {
        v13 = v12;
        v12 = (RBX::Workspace *)*((_QWORD *)v12 + 11);
      }
      while ( v12 );
    }
    else
    {
      v13 = this;
    }
    v14 = *((_QWORD *)v13 + 3);
    v9 = 0;
    v15 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                              + 364) )
      v9 = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v13)->px;
  }
  else
  {
    px = 0;
    v9 = 0;
  }
  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  v17 = 0;
  if ( !v5 || !v9 || !LocalPlayer )
    goto LABEL_67;
  v56 = LocalPlayer;
  v18 = (RBX::PartInstance *)v9[2]._vptr$EventSource;
  v19 = (volatile signed __int32 *)v9[2].weak_this_.px;
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  if ( v18 )
  {
    descriptor = v18->descriptor;
    v21 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v21 + 363) > *((unsigned __int16 *)v21 + 364) )
      v18 = 0;
    if ( !v19 )
      goto LABEL_28;
    goto LABEL_24;
  }
  v18 = 0;
  if ( v19 )
  {
LABEL_24:
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
LABEL_28:
  if ( !v18 )
    goto LABEL_66;
  PlaneByFaceNormal = RBX::PartInstance::getPlaneByFaceNormal(v18, (RBX::NormalId)LODWORD(v9[2].weak_this_.pn.pi_), 1);
  v4.m128_u64[0] = *(_QWORD *)&PlaneByFaceNormal._normal.z;
  v3.m128_u64[0] = *(_QWORD *)&PlaneByFaceNormal._normal.x;
  v23 = (G3D::Plane)_mm_movelh_ps(v3, v4);
  plane = v23;
  *(G3D::Vector2 *)&v23._normal.x = RBX::InputObject::get2DPosition((const RBX::InputObject *)v59->px);
  memset(&v58, 0, sizeof(v58));
  if ( px && LOBYTE(px[1].guid.scope.peerId.peerId) )
  {
    v24 = 48LL * LODWORD(px[2].children.object.px);
    G3D::Matrix3::operator*(
      &v65,
      (const G3D::Matrix3 *)(v5 + 172),
      (const G3D::Matrix3 *)((char *)&px[1].guid.index + v24));
    v25 = (__m128)*(unsigned int *)((char *)&px[1].parent + v24);
    v26 = (__m128)*(unsigned int *)((char *)&px[1].parent + v24 + 4);
    v27 = (__m128)*(unsigned int *)((char *)&px[1].onDemandPtr.px + v24);
    v28 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)(v5 + 208),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v27, v27, 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)(v5 + 180), (__m128)*(unsigned int *)(v5 + 192))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v26, v26, 224),
                  _mm_unpacklo_ps((__m128)*(unsigned int *)(v5 + 176), (__m128)*(unsigned int *)(v5 + 188))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v25, v25, 224),
                  _mm_unpacklo_ps((__m128)*(unsigned int *)(v5 + 172), (__m128)*(unsigned int *)(v5 + 184))))));
    v27.m128_f32[0] = (float)((float)(v27.m128_f32[0] * *(float *)(v5 + 204))
                            + (float)((float)(v26.m128_f32[0] * *(float *)(v5 + 200))
                                    + (float)(v25.m128_f32[0] * *(float *)(v5 + 196))))
                    + *(float *)(v5 + 216);
    v60 = v65;
    _mm_storel_ps((double *)&v61, v28);
    v62 = v27.m128_f32[0];
    v66 = G3D::Matrix3::column(&v60, 2);
    v27.m128_i32[0] = LODWORD(v66.x);
    v27.m128_i32[1] = LODWORD(v66.y);
    v29 = _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x);
    *(_QWORD *)&v58.m_origin.x = v61;
    v58.m_origin.z = v62;
    _mm_storel_ps((double *)&v58.m_direction.x, v29);
    v58.m_direction.z = -v66.z;
  }
  else
  {
    RBX::Camera::worldRay(
      (RBX::Camera *)&v60,
      (__m128)v23,
      _mm_shuffle_ps((__m128)v23, (__m128)v23, 229),
      (__m128)0LL,
      v5);
    v58 = *(RBX::RbxRay *)&v60.elt[0][0];
    v29.m128_u64[1] = *(_QWORD *)&v60.elt[0][2];
  }
  p_plane = &plane;
  v67 = RBX::RbxRay::intersectionPlane(&v58, &plane);
  v29.m128_i32[0] = LODWORD(v67.x);
  v29.m128_i32[1] = LODWORD(v67.y);
  v63 = v29;
  v31 = *((_QWORD *)v56 + 9);
  if ( !v31 )
    goto LABEL_66;
  v32 = *(_QWORD **)v31;
  v33 = *(_QWORD **)(v31 + 8);
  if ( *(_QWORD **)v31 == v33 )
    goto LABEL_66;
  while ( 1 )
  {
    v34 = (_QWORD *)*v32;
    if ( *v32 )
    {
      v35 = v34[3];
      v36 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v35 + 726) - (unsigned int)*((unsigned __int16 *)v36 + 363) <= *((unsigned __int16 *)v36
                                                                                                + 364) )
        break;
    }
    v32 += 2;
    if ( v33 == v32 )
      goto LABEL_66;
  }
  if ( !G3D::isFinite(v67.z) || !G3D::isFinite(v67.z) || (*(_QWORD *)&v37 = LODWORD(v67.z), !G3D::isFinite(v67.z)) )
  {
LABEL_66:
    v17 = 0;
LABEL_67:
    v51 = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
LABEL_68:
    RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v60, v17);
    v52 = *(boost::weak_ptr<RBX::Instance> *)&v60.elt[0][0];
    v40 = retstr;
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = v51;
    retstr->target = v52;
    return v40;
  }
  v38 = (__int64 *)v34[9];
  v39 = (volatile signed __int32 *)v34[10];
  if ( v39 )
    _InterlockedAdd(v39 + 2, 1u);
  v40 = retstr;
  v54 = v39;
  if ( v38 )
  {
    v41 = v38[1];
    v57 = *v38;
    if ( v41 != *v38 )
    {
      v42 = 0;
      v17 = 0;
      while ( 1 )
      {
        v43 = *(G3D::Plane **)(v41 - 16);
        if ( v43 )
        {
          v44 = *(_QWORD *)&v43[1]._normal.z;
          v45 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v44 + 726) - (unsigned int)*((unsigned __int16 *)v45 + 363) <= *((unsigned __int16 *)v45 + 364) )
          {
            p_plane = v43;
            v37 = *(double *)v63.m128_u64;
            RBX::ScreenGui::process3d(retstr, (RBX::GuiLayerCollector *)v43, v59, v63, v67.z);
            v40 = retstr;
            if ( retstr->response == RBX::GuiResponse::ResponseType::SUNK )
            {
              retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::MOUSE_OVER;
              v50 = 1;
              goto LABEL_71;
            }
            if ( retstr->mouseWasOver != RBX::GuiResponse::MouseOverType::MOUSE_OVER )
              goto LABEL_61;
            pi = retstr->target.pn.pi_;
            if ( pi )
            {
              use_count = pi->use_count_;
              do
              {
                v42 = 1;
                if ( !use_count )
                {
                  v17 = 0;
                  goto LABEL_61;
                }
                v48 = use_count;
                use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
              }
              while ( v48 != use_count );
              v17 = retstr->target.px;
              if ( !_InterlockedSub(&pi->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
LABEL_61:
              v49 = retstr->target.pn.pi_;
              if ( v49 && !_InterlockedSub(&v49->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
              goto LABEL_64;
            }
            v42 = 1;
            v17 = 0;
          }
          else
          {
            v40 = retstr;
          }
        }
LABEL_64:
        v41 -= 16;
        if ( v41 == v57 )
        {
          v50 = 0;
          goto LABEL_71;
        }
      }
    }
  }
  v50 = 0;
  v17 = 0;
  v42 = 0;
LABEL_71:
  if ( v54 )
  {
    if ( !_InterlockedSub(v54 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, G3D::Plane *, double))(*(_QWORD *)v54 + 16LL))(
        v54,
        p_plane,
        v37);
      if ( !_InterlockedSub(v54 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
    }
  }
  if ( !v50 )
  {
    v51 = RBX::GuiResponse::MouseOverType::MOUSE_OVER;
    if ( (v42 & 1) != 0 )
      goto LABEL_68;
    goto LABEL_67;
  }
  return v40;
}


// Address: 0x1c4b1c0 | Name: _ZN3RBX9Workspace7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::Workspace::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::Workspace *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::Workspace *v5; // rax
  RBX::Workspace *v6; // rbp
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v9; // rbx
  RBX::Plugin *ActivePlugin; // rbp
  unsigned __int64 v11; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v13; // r13
  boost::detail::sp_counted_base *v14; // rbx
  volatile signed __int32 *v15; // rbx
  RBX::GuiResponse *v16; // rbp
  volatile signed __int32 *v17; // r12
  _BYTE *v18; // rbp
  boost::detail::sp_counted_base *v19; // rcx
  float *px; // rsi
  unsigned int v21; // eax
  __int128 v22; // xmm0
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rbx
  int v25; // eax
  bool v26; // cl
  RBX::PluginMouse *t; // rsi
  RBX::Instance *v28; // r14
  int v29; // eax
  volatile signed __int32 *v30; // rbx
  bool v31; // cl
  volatile signed __int32 *v32; // rbx
  int v33; // eax
  RBX::Workspace *v34; // rax
  RBX::Workspace *v35; // r13
  RBX::Workspace *v36; // rax
  RBX::Workspace *v37; // rbx
  float v38; // xmm0_4
  __int64 v39; // r14
  RBX::Reflection::ClassDescriptor *v40; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v41; // rax
  volatile signed __int32 *v42; // rbx
  bool v43; // cl
  RBX::Workspace *v44; // rax
  RBX::Workspace *v45; // rbx
  char v46; // cl
  boost::detail::sp_counted_base *v47; // rbx
  __int64 v48; // r13
  RBX::Reflection::ClassDescriptor *v49; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v50; // rax
  RBX::Camera *v51; // rbx
  bool v52; // cl
  boost::detail::sp_counted_base *v53; // rbx
  volatile signed __int32 *v54; // rbx
  __int64 v55; // rbx
  RBX::Reflection::ClassDescriptor *v56; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v57; // rax
  boost::detail::sp_counted_base *v58; // rbx
  signed __int32 v59; // et0
  boost::detail::sp_counted_base *v60; // rdi
  bool v62; // cl
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Mouse,const boost::shared_ptr<RBX::InputObject> &>,boost::_bi::list2<boost::_bi::value<RBX::PluginMouse *>,boost::_bi::value<boost::shared_ptr<RBX::InputObject> > > > v63; // [rsp+0h] [rbp-168h] BYREF
  volatile signed __int32 *v64; // [rsp+28h] [rbp-140h]
  RBX::GuiResponse v65; // [rsp+30h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::MouseCommand> v66; // [rsp+50h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::MouseCommand> v67; // [rsp+60h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::InputObject>::element_type *a2; // [rsp+70h] [rbp-F8h] BYREF
  volatile signed __int32 *v69; // [rsp+78h] [rbp-F0h]
  boost::shared_ptr<RBX::MouseCommand> v70; // [rsp+80h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::MouseCommand> v71; // [rsp+90h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::MouseCommand> v72; // [rsp+A0h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::MouseCommand> newMouseCommand; // [rsp+B0h] [rbp-B8h] BYREF
  boost::weak_ptr<RBX::Instance>::element_type *v74[2]; // [rsp+C0h] [rbp-A8h] BYREF
  char v75[8]; // [rsp+D0h] [rbp-98h] BYREF
  volatile signed __int32 *v76; // [rsp+D8h] [rbp-90h]
  char v77[8]; // [rsp+E0h] [rbp-88h] BYREF
  volatile signed __int32 *v78; // [rsp+E8h] [rbp-80h]
  char v79[8]; // [rsp+F0h] [rbp-78h] BYREF
  volatile signed __int32 *v80; // [rsp+F8h] [rbp-70h]
  char v81[8]; // [rsp+100h] [rbp-68h] BYREF
  volatile signed __int32 *v82; // [rsp+108h] [rbp-60h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Mouse,const boost::shared_ptr<RBX::InputObject> &>,boost::_bi::list2<boost::_bi::value<RBX::PluginMouse *>,boost::_bi::value<boost::shared_ptr<RBX::InputObject> > > > v83; // [rsp+110h] [rbp-58h] BYREF

  *((_QWORD *)&v63.f_.f_ + 1) = retstr;
  if ( byte_2A34B08 )
    FLog::FastLog(byte_2A34B08, "Workspace::Process, eventType: %u", (const void *)*((unsigned int *)event->px + 32));
  if ( !this )
    goto LABEL_11;
  v5 = (RBX::Workspace *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = (RBX::Workspace *)*((_QWORD *)v5 + 11);
    }
    while ( v5 );
  }
  else
  {
    v6 = this;
  }
  v7 = *((_QWORD *)v6 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v6 = 0;
  if ( !v6 )
LABEL_11:
    v6 = 0;
  v9 = (RBX::Workspace *)((char *)v6 - 136);
  if ( !v6 )
    v9 = 0;
  RBX::PluginManager::singleton();
  ActivePlugin = RBX::PluginManager::getActivePlugin(*(RBX::PluginManager **)&v65.response, v9);
  if ( *(_QWORD *)&v65.mouseWasOver )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v65.mouseWasOver + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v65.mouseWasOver + 16LL))(*(_QWORD *)&v65.mouseWasOver);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v65.mouseWasOver + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v65.mouseWasOver + 24LL))(*(_QWORD *)&v65.mouseWasOver);
    }
  }
  if ( ActivePlugin )
  {
    v11 = *((_QWORD *)ActivePlugin + 23);
    a2 = event->px;
    pi = event->pn.pi_;
    v69 = (volatile signed __int32 *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    boost::bind<void,RBX::Mouse,boost::shared_ptr<RBX::InputObject> const&,RBX::PluginMouse *,boost::shared_ptr<RBX::InputObject>>(
      &v83,
      (void (*)(RBX::Mouse *, const boost::shared_ptr<RBX::InputObject> *))((char *)&inputbuff.encodingTable[16].bitLength
                                                                          + 1),
      0,
      (boost::shared_ptr<RBX::InputObject>)__PAIR128__(&a2, v11));
    boost::shared_ptr<bool>::shared_ptr<bool,boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Mouse,boost::shared_ptr<RBX::InputObject> const&>,boost::_bi::list2<boost::_bi::value<RBX::PluginMouse *>,boost::_bi::value<boost::shared_ptr<RBX::InputObject>>>>>(
      (boost::shared_ptr<bool> *)&v65,
      0,
      v63);
    v13 = *(volatile signed __int32 **)&v65.mouseWasOver;
    *(_OWORD *)&v65.response = 0;
    v14 = v83.l_.a2_.t_.pn.pi_;
    if ( v83.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v83.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = v69;
    if ( v69 )
    {
      if ( !_InterlockedSub(v69 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
  }
  else
  {
    v13 = 0;
  }
  RBX::Workspace::handleSurfaceGui(&v65, this, event);
  if ( v65.response == RBX::GuiResponse::ResponseType::SUNK )
  {
    v16 = (RBX::GuiResponse *)*((_QWORD *)&v63.f_.f_ + 1);
    *(_DWORD *)(*((_QWORD *)&v63.f_.f_ + 1) + 8LL) = v65.mouseWasOver;
    **((_QWORD **)&v63.f_.f_ + 1) = *(_QWORD *)&v65.response;
    *(boost::weak_ptr<RBX::Instance> *)(*((_QWORD *)&v63.f_.f_ + 1) + 16LL) = v65.target;
    v65.target = 0;
    v17 = 0;
    goto LABEL_179;
  }
  v18 = (_BYTE *)*((_QWORD *)this + 103);
  v19 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 104);
  if ( v19 )
    _InterlockedAdd(&v19->use_count_, 1u);
  px = (float *)event->px;
  v21 = *((_DWORD *)event->px + 32);
  v63.l_.a2_.t_.pn.pi_ = v19;
  v64 = v13;
  if ( v21 <= 4 )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject&>(
      (boost::shared_ptr<RBX::InputObject> *)&v63.l_,
      (RBX::InputObject *)px);
    v22 = *(_OWORD *)&v63.l_.a1_.t_;
    *(_OWORD *)&v63.l_.a1_.t_ = 0;
    v23 = (volatile signed __int32 *)*((_QWORD *)this + 108);
    *(_OWORD *)((char *)this + 856) = v22;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v24 = (volatile signed __int32 *)v63.l_.a2_.t_.px;
    if ( v63.l_.a2_.t_.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v63.l_.a2_.t_.px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    RBX::InputObject::setInputType(*((RBX::InputObject **)this + 107), RBX::InputObject::UserInputType::TYPE_MOUSEIDLE);
    px = (float *)event->px;
    v21 = *((_DWORD *)event->px + 32);
  }
  switch ( v21 )
  {
    case 0u:
      v25 = *((_DWORD *)px + 34);
      if ( v25 != 2 )
      {
        if ( v25 )
          goto LABEL_163;
        *((_BYTE *)this + 878) = 1;
        if ( v18[56] )
          goto LABEL_163;
        if ( byte_2A34B08 )
          FLog::FastLog(byte_2A34B08, "Processing Mouse down on %p:", v18);
        (*(void (__fastcall **)(boost::_bi::list2<boost::_bi::value<RBX::PluginMouse *>,boost::_bi::value<boost::shared_ptr<RBX::InputObject> > > *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 72LL))(
          &v63.l_,
          v18,
          event);
        t = v63.l_.a1_.t_;
        if ( v63.l_.a1_.t_ && *((_DWORD *)event->px + 33) == 7 )
        {
          RBX::MouseCommand::getThenClearInstance(v74, (RBX::MouseCommand *)v63.l_.a1_.t_);
          v28 = v74[0];
          v17 = (volatile signed __int32 *)v74[1];
          t = v63.l_.a1_.t_;
        }
        else
        {
          v28 = 0;
          v17 = 0;
        }
        v67.px = (boost::shared_ptr<RBX::MouseCommand>::element_type *)t;
        v67.pn.pi_ = (boost::detail::sp_counted_base *)v63.l_.a2_.t_.px;
        if ( v63.l_.a2_.t_.px )
          _InterlockedAdd((volatile signed __int32 *)v63.l_.a2_.t_.px + 2, 1u);
        RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v67, v26);
        v53 = v67.pn.pi_;
        if ( v67.pn.pi_ )
        {
          if ( !_InterlockedSub(&v67.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
            if ( !_InterlockedSub(&v53->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
          }
        }
        v54 = (volatile signed __int32 *)v63.l_.a2_.t_.px;
        if ( v63.l_.a2_.t_.px )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v63.l_.a2_.t_.px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
            if ( !_InterlockedSub(v54 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
          }
        }
        goto LABEL_164;
      }
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, (const char *)&stru_456A13.guid.index + 1, v18);
      *((_BYTE *)this + 878) = 0;
      if ( byte_2A34B08 )
        FLog::FastLog(byte_2A34B08, "Processing Mouse up on %p:", v18);
      (*(void (__fastcall **)(boost::_bi::list2<boost::_bi::value<RBX::PluginMouse *>,boost::_bi::value<boost::shared_ptr<RBX::InputObject> > > *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 152LL))(
        &v63.l_,
        v18,
        event);
      v46 = (char)v63.l_.a1_.t_;
      v66.px = (boost::shared_ptr<RBX::MouseCommand>::element_type *)v63.l_.a1_.t_;
      v66.pn.pi_ = (boost::detail::sp_counted_base *)v63.l_.a2_.t_.px;
      if ( v63.l_.a2_.t_.px )
        _InterlockedAdd((volatile signed __int32 *)v63.l_.a2_.t_.px + 2, 1u);
      RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v66, v46);
      v47 = v66.pn.pi_;
      if ( v66.pn.pi_ )
      {
        if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
          if ( !_InterlockedSub(&v47->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
        }
      }
      v32 = (volatile signed __int32 *)v63.l_.a2_.t_.px;
      if ( !v63.l_.a2_.t_.px )
        goto LABEL_163;
      if ( _InterlockedSub((volatile signed __int32 *)v63.l_.a2_.t_.px + 2, 1u) )
        goto LABEL_163;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( _InterlockedSub(v32 + 3, 1u) )
        goto LABEL_163;
      goto LABEL_194;
    case 1u:
      v33 = *((_DWORD *)px + 34);
      if ( v33 == 2 )
      {
        if ( byte_2A349D0 )
          FLog::FastLog(byte_2A349D0, "Canceling Right Mouse pan", 0);
        *((_BYTE *)this + 877) = 0;
        v44 = (RBX::Workspace *)*((_QWORD *)this + 11);
        if ( v44 )
        {
          do
          {
            v45 = v44;
            v44 = (RBX::Workspace *)*((_QWORD *)v44 + 11);
          }
          while ( v44 );
        }
        else
        {
          v45 = this;
        }
        v48 = *((_QWORD *)v45 + 3);
        v49 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v48 + 726) - (unsigned int)*((unsigned __int16 *)v49 + 363) <= *((unsigned __int16 *)v49
                                                                                                  + 364) )
        {
          v50 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v45)->px;
          if ( v50 )
          {
            if ( !*((_BYTE *)this + 876) )
              LODWORD(v50[1].weak_this_.pn.pi_) = 0;
          }
        }
        v51 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 392LL))(this);
        if ( v51 )
        {
          if ( byte_2A349D0 )
            FLog::FastLog(byte_2A349D0, "Pushing camera history", 0);
          RBX::Camera::pushCameraHistoryStack(v51);
        }
        if ( byte_2A349D0 )
          FLog::FastLog(byte_2A349D0, "Passing right up to processing command: %p", v18);
        (*(void (__fastcall **)(boost::shared_ptr<RBX::MouseCommand> *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 160LL))(
          &v70,
          v18,
          event);
        RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v70, v52);
        v32 = (volatile signed __int32 *)v70.pn.pi_;
        if ( !v70.pn.pi_ )
          goto LABEL_163;
        if ( _InterlockedSub(&v70.pn.pi_->use_count_, 1u) )
          goto LABEL_163;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( _InterlockedSub(v32 + 3, 1u) )
          goto LABEL_163;
      }
      else
      {
        if ( v33 )
          goto LABEL_163;
        if ( *(_DWORD *)((*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this + 400LL))(this) + 492) != 6 )
        {
          *((_BYTE *)this + 877) = 1;
          v34 = (RBX::Workspace *)*((_QWORD *)this + 11);
          if ( v34 )
          {
            do
            {
              v35 = v34;
              v34 = (RBX::Workspace *)*((_QWORD *)v34 + 11);
            }
            while ( v34 );
          }
          else
          {
            v35 = this;
          }
          v55 = *((_QWORD *)v35 + 3);
          v56 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v55 + 726) - (unsigned int)*((unsigned __int16 *)v56 + 363) <= *((unsigned __int16 *)v56 + 364) )
          {
            v57 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v35)->px;
            if ( v57 )
              LODWORD(v57[1].weak_this_.pn.pi_) = 1;
          }
        }
        if ( v18[56] )
          goto LABEL_163;
        (*(void (__fastcall **)(boost::shared_ptr<RBX::MouseCommand> *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 80LL))(
          &v71,
          v18,
          event);
        RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v71, v62);
        v32 = (volatile signed __int32 *)v71.pn.pi_;
        if ( !v71.pn.pi_ )
          goto LABEL_163;
        if ( _InterlockedSub(&v71.pn.pi_->use_count_, 1u) )
          goto LABEL_163;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( _InterlockedSub(v32 + 3, 1u) )
          goto LABEL_163;
      }
      goto LABEL_194;
    case 3u:
      v38 = px[37];
      if ( v38 <= 0.0 )
      {
        if ( v38 >= 0.0 )
          goto LABEL_163;
        (*(void (__fastcall **)(char *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 176LL))(
          v75,
          v18,
          event);
        v32 = v76;
        if ( !v76 )
          goto LABEL_163;
        if ( _InterlockedSub(v76 + 2, 1u) )
          goto LABEL_163;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( _InterlockedSub(v32 + 3, 1u) )
          goto LABEL_163;
      }
      else
      {
        (*(void (__fastcall **)(char *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 168LL))(
          v77,
          v18,
          event);
        v32 = v78;
        if ( !v78 )
          goto LABEL_163;
        if ( _InterlockedSub(v78 + 2, 1u) )
          goto LABEL_163;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( _InterlockedSub(v32 + 3, 1u) )
          goto LABEL_163;
      }
      goto LABEL_194;
    case 4u:
      if ( v18[56] )
      {
        if ( byte_2A349D0 )
          FLog::FastLog(byte_2A349D0, "Passing mouse move to processing command: %p", v18);
        v17 = 0;
        (*(void (__fastcall **)(_BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 136LL))(
          v18,
          event);
        v28 = 0;
      }
      else
      {
        if ( byte_2A349D0 )
          FLog::FastLog(byte_2A349D0, "Passing mouse hover to processing command: %p", v18);
        v17 = 0;
        (*(void (__fastcall **)(_BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 96LL))(
          v18,
          event);
        v28 = 0;
      }
      goto LABEL_164;
    case 6u:
      if ( !v18[56] )
        goto LABEL_163;
      v17 = 0;
      (*(void (__fastcall **)(_BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 144LL))(
        v18,
        event);
      v28 = 0;
      goto LABEL_164;
    case 8u:
      v29 = *((_DWORD *)px + 34);
      if ( v29 == 2 )
      {
        if ( byte_2A34B08 )
          FLog::FastLog(byte_2A34B08, "Handling Key up", 0);
        (*(void (__fastcall **)(char *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 128LL))(
          v79,
          v18,
          event);
        v42 = v80;
        if ( v80 )
        {
          if ( !_InterlockedSub(v80 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
            if ( !_InterlockedSub(v42 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
          }
        }
        if ( v18[56] )
        {
          (*(void (__fastcall **)(boost::shared_ptr<RBX::MouseCommand> *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 112LL))(
            &v72,
            v18,
            event);
          RBX::Workspace::setMouseCommand(this, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v72, v43);
          v32 = (volatile signed __int32 *)v72.pn.pi_;
          if ( v72.pn.pi_ )
          {
            if ( !_InterlockedSub(&v72.pn.pi_->use_count_, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
              if ( !_InterlockedSub(v32 + 3, 1u) )
                goto LABEL_194;
            }
          }
          goto LABEL_163;
        }
LABEL_55:
        **((_QWORD **)&v63.f_.f_ + 1) = 0;
        *(_DWORD *)(*((_QWORD *)&v63.f_.f_ + 1) + 8LL) = 0;
        *(_OWORD *)(*((_QWORD *)&v63.f_.f_ + 1) + 16LL) = 0;
        v17 = 0;
        goto LABEL_173;
      }
      if ( v29 == 4 )
        goto LABEL_163;
      if ( byte_2A34B08 )
        FLog::FastLog(byte_2A34B08, "Handling Key up", 0);
      (*(void (__fastcall **)(char *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 120LL))(
        v81,
        v18,
        event);
      v30 = v82;
      if ( v82 )
      {
        if ( !_InterlockedSub(v82 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
      }
      if ( !v18[56] )
        goto LABEL_55;
      (*(void (__fastcall **)(boost::shared_ptr<RBX::MouseCommand> *, _BYTE *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v18 + 104LL))(
        &newMouseCommand,
        v18,
        event);
      RBX::Workspace::setMouseCommand(
        this,
        (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&newMouseCommand,
        v31);
      v32 = (volatile signed __int32 *)newMouseCommand.pn.pi_;
      if ( newMouseCommand.pn.pi_ )
      {
        if ( !_InterlockedSub(&newMouseCommand.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
          if ( !_InterlockedSub(v32 + 3, 1u) )
LABEL_194:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
      }
LABEL_163:
      v28 = 0;
      v17 = 0;
LABEL_164:
      if ( byte_2A349D0 )
        FLog::FastLog(byte_2A349D0, "Done with workspace process", 0);
      if ( byte_2A34B08 )
        FLog::FastLog(byte_2A34B08, "Workspace::Process finish, captured: %u", (const void *)(unsigned __int8)v18[56]);
      if ( v18[56] )
      {
        **((_QWORD **)&v63.f_.f_ + 1) = 1;
        *(_DWORD *)(*((_QWORD *)&v63.f_.f_ + 1) + 8LL) = 0;
        RBX::weak_from<RBX::Instance>(
          (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)(*((_QWORD *)&v63.f_.f_ + 1) + 16LL),
          (RBX::Instance *)this);
      }
      else if ( v28 )
      {
        **((_QWORD **)&v63.f_.f_ + 1) = 1;
        *(_DWORD *)(*((_QWORD *)&v63.f_.f_ + 1) + 8LL) = 0;
        RBX::weak_from<RBX::Instance>(
          (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)(*((_QWORD *)&v63.f_.f_ + 1) + 16LL),
          v28);
      }
      else
      {
        **((_QWORD **)&v63.f_.f_ + 1) = 0;
        *(_DWORD *)(*((_QWORD *)&v63.f_.f_ + 1) + 8LL) = 0;
        *(_OWORD *)(*((_QWORD *)&v63.f_.f_ + 1) + 16LL) = 0;
      }
LABEL_173:
      v58 = v63.l_.a2_.t_.pn.pi_;
      if ( !v63.l_.a2_.t_.pn.pi_ )
      {
        v13 = v64;
        goto LABEL_178;
      }
      v59 = _InterlockedSub(&v63.l_.a2_.t_.pn.pi_->use_count_, 1u);
      v13 = v64;
      if ( v59 )
      {
LABEL_178:
        v16 = (RBX::GuiResponse *)*((_QWORD *)&v63.f_.f_ + 1);
        goto LABEL_179;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 2))(v58);
      v16 = (RBX::GuiResponse *)*((_QWORD *)&v63.f_.f_ + 1);
      if ( !_InterlockedSub(&v58->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 3))(v58);
LABEL_179:
      v60 = v65.target.pn.pi_;
      if ( v65.target.pn.pi_ && !_InterlockedSub(&v65.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      return v16;
    case 9u:
      *((_BYTE *)this + 877) = 0;
      v36 = (RBX::Workspace *)*((_QWORD *)this + 11);
      if ( v36 )
      {
        do
        {
          v37 = v36;
          v36 = (RBX::Workspace *)*((_QWORD *)v36 + 11);
        }
        while ( v36 );
      }
      else
      {
        v37 = this;
      }
      v39 = *((_QWORD *)v37 + 3);
      v40 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v39 + 726) - (unsigned int)*((unsigned __int16 *)v40 + 363) <= *((unsigned __int16 *)v40
                                                                                                + 364) )
      {
        v41 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v37)->px;
        if ( v41 )
        {
          if ( !*((_BYTE *)this + 876) )
            LODWORD(v41[1].weak_this_.pn.pi_) = 0;
        }
      }
      goto LABEL_163;
    default:
      if ( byte_2A34B08 )
        FLog::FastLog(byte_2A34B08, "Return GuiResponse::notSunk", 0);
      goto LABEL_55;
  }
}


// Address: 0x1c4c350 | Name: _ZN3RBX9Workspace30shouldUpdateExplicitAutoJointsEv
bool __fastcall RBX::Workspace::shouldUpdateExplicitAutoJoints(RBX::Workspace *this)
{
  RBX::DataModel *v1; // rax
  RBX::DataModel *v2; // rbx
  bool result; // al

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  result = v1
        && ((v2 = v1, RBX::DataModel::isEditModeDmInStudio(v1))
         || RBX::Players::isCloudEdit((const RBX::Instance *)((char *)v2 + 136)))
        && (*((_DWORD *)v2 + 492) | 1) == 3;
  return result;
}


// Address: 0x1c4c3a0 | Name: _ZN3RBX9Workspace7joinAllEl
void __fastcall RBX::Workspace::joinAll(RBX::Workspace *this, int64_t placeId)
{
  char v3; // al
  RBX::DataModel *v4; // rax
  char v5; // bp
  const char *v6; // rbx
  char v7; // r13
  const char *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r14
  int64_t v11; // rbx
  char *v12; // r14
  char v13; // bl
  const char *v14; // rsi
  const char *v15; // rdx
  __int64 v16; // r15
  __int64 v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // rdi
  char v20; // al
  char v21; // al
  char v22; // al
  char v23; // al
  char v24; // al
  char v25; // al
  RBX::PartInstance *v26; // rsi
  __int64 v27; // r13
  __int64 i; // rbp
  RBX::PartInstance *v29; // rax
  RBX::PartInstance *v30; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::SharedString *PhysicalConfigData; // rax
  const std::string *Contents; // rax
  unsigned __int64 v35; // rcx
  const RBX::Reflection::ClassDescriptor *v36; // rbx
  RBX::Reflection::ClassDescriptor *v37; // rax
  const RBX::Reflection::ClassDescriptor *v38; // rbx
  RBX::Reflection::ClassDescriptor *v39; // rax
  RBX::DataModel *v40; // rbx
  RBX::Instance *v41; // rdi
  RBX::DataModel *v42; // rax
  RBX::CSGDictionaryService *v43; // r15
  char v44; // bp
  const char *v45; // rbx
  int v46; // eax
  int v47; // ecx
  char v48; // bp
  const char *p_action; // r13
  char v50; // r14
  const char *v51; // rbx
  _QWORD *j; // rbp
  RBX::TriangleMeshPart *v53; // rdi
  volatile signed __int32 *v54; // rbx
  __int64 v55; // r13
  __int64 v56; // rbp
  _QWORD *v57; // rbx
  volatile signed __int32 *v58; // r15
  __int64 v59; // rdx
  char *v60; // rbx
  int64_t v61; // rcx
  int v62; // [rsp+4h] [rbp-B4h] BYREF
  char *v63; // [rsp+8h] [rbp-B0h]
  __int128 v64; // [rsp+10h] [rbp-A8h] BYREF
  void *v65; // [rsp+20h] [rbp-98h]
  char v66; // [rsp+28h] [rbp-90h] BYREF
  char action; // [rsp+29h] [rbp-8Fh] BYREF
  void *v68; // [rsp+38h] [rbp-80h]
  int64_t v69; // [rsp+40h] [rbp-78h]
  unsigned __int8 v70[16]; // [rsp+48h] [rbp-70h] BYREF
  void *v71; // [rsp+58h] [rbp-60h]
  char s; // [rsp+60h] [rbp-58h] BYREF
  char label[15]; // [rsp+61h] [rbp-57h] BYREF
  void *ptr; // [rsp+70h] [rbp-48h]
  unsigned __int64 v75; // [rsp+80h] [rbp-38h]

  v69 = placeId;
  v75 = __readfsqword(0x28u);
  v3 = 1;
  if ( *((_BYTE *)this + 1083) != 1 )
  {
    *((_BYTE *)this + 1083) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A940C8);
    v3 = *((_BYTE *)this + 1083);
  }
  if ( *((_BYTE *)this + 1080) != ((unsigned __int8)v3 ^ 1) )
  {
    *((_BYTE *)this + 1080) = v3 ^ 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94018);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94070);
    v3 = *((_BYTE *)this + 1083);
  }
  if ( v3 )
  {
    v4 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v4 )
    {
      *(_QWORD *)&v64 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 230) + 4LL)
                                          - (unsigned int)*((_QWORD *)v4 + 230)) << 32)
                      | (**((_DWORD **)v4 + 230) - (unsigned int)*((_QWORD *)v4 + 230));
      boost::lexical_cast<std::string,long>(&s, &v64);
      v5 = s;
      v6 = (const char *)ptr;
      if ( boost::thread_detail::enter_once_region(&stru_2A94B08) )
      {
        if ( (v5 & 1) == 0 )
          v6 = label;
        RBX::Analytics::Event::trackEvent("Game", "PGSSolverActivated", v6, 0, 0);
        boost::thread_detail::commit_once_region(&stru_2A94B08);
      }
      if ( (s & 1) != 0 )
        operator delete(ptr);
    }
  }
  if ( stru_2A93DE0.value )
  {
    v7 = xmmword_2AB7600;
    v8 = (const char *)qword_2AB7610;
    v9 = *((int *)this + 221);
    v63 = (char *)this + 472;
    v10 = *(int *)(*((_QWORD *)this + 59) + 612LL);
    if ( boost::thread_detail::enter_once_region(&stru_2A94B0C) )
    {
      v11 = v9 - v10;
      if ( (v7 & 1) == 0 )
        v8 = (char *)&xmmword_2AB7600 + 1;
      RBX::Analytics::Event::trackEvent("Game", "NumRigidJointsNotInWorld", v8, v11, 0);
      boost::thread_detail::commit_once_region(&stru_2A94B0C);
    }
    v12 = v63;
  }
  else
  {
    v12 = (char *)this + 472;
  }
  v13 = *(_BYTE *)(*(_QWORD *)v12 + 232LL);
  if ( !v13 )
  {
    *(_BYTE *)(*(_QWORD *)v12 + 232LL) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94120);
  }
  if ( stru_2A93CD8.value )
  {
    v14 = "JoinAllImplicitAutoJoints";
    if ( v13 )
      v14 = "JoinAllExplicitAutoJoints";
    if ( (xmmword_2AB7600 & 1) != 0 )
      v15 = (const char *)qword_2AB7610;
    else
      v15 = (char *)&xmmword_2AB7600 + 1;
    RBX::Analytics::Event::trackEvent("Game", v14, v15, 0, 0);
  }
  if ( !v13 )
  {
    v16 = *(_QWORD *)v12;
    if ( *(int *)(*(_QWORD *)v12 + 192LL) > 0 )
    {
      v17 = 0;
      do
      {
        v18 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8 * v17);
        v19 = *(_QWORD *)(v18 + 144);
        if ( !v19 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) != 10 )
        {
          if ( (v20 = *(_BYTE *)(v18 + 604), v20 != 10) && v20
            || (v21 = *(_BYTE *)(v18 + 605), v21 != 10) && v21
            || (v22 = *(_BYTE *)(v18 + 606), v22 != 10) && v22
            || (v23 = *(_BYTE *)(v18 + 607), v23 != 10) && v23
            || (v24 = *(_BYTE *)(v18 + 608), v24 != 10) && v24
            || (v25 = *(_BYTE *)(v18 + 609)) != 0 && v25 != 10 )
          {
            v26 = RBX::PartInstance::fromPrimitive((RBX::Primitive *)v18);
            RBX::WorldRoot::createAutoJoints(this, v26, 0, 0, RBX::AutoJoinContext::JoinAll);
          }
        }
        ++v17;
      }
      while ( v17 < *(int *)(v16 + 192) );
    }
  }
  v63 = v12;
  v27 = *(_QWORD *)v12;
  if ( *(int *)(*(_QWORD *)v12 + 192LL) > 0 )
  {
    for ( i = 0; i < *(int *)(v27 + 192); ++i )
    {
      v29 = RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(*(_QWORD *)(v27 + 184) + 8 * i));
      if ( v29 )
      {
        v30 = v29;
        descriptor = v29->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          PhysicalConfigData = RBX::TriangleMeshPart::getPhysicalConfigData((const RBX::TriangleMeshPart *)v30);
          Contents = RBX::SharedString::getContents(PhysicalConfigData);
          v35 = *(unsigned __int8 *)Contents;
          if ( (v35 & 1) != 0 )
          {
            if ( !*((_QWORD *)Contents + 1) )
              goto LABEL_56;
          }
          else if ( !(v35 >> 1) )
          {
LABEL_56:
            if ( !(unsigned int)std::string::compare(Contents, 0, -1, &uri_string, 0) )
            {
              v36 = v30->descriptor;
              v37 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v36 + 363) - (unsigned int)*((unsigned __int16 *)v37 + 363) <= *((unsigned __int16 *)v37 + 364) )
              {
                RBX::PartOperation::requestLegacyPhysicsDataMigration((RBX::PartOperation *)v30);
              }
              else
              {
                v38 = v30->descriptor;
                v39 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v38 + 363) - (unsigned int)*((unsigned __int16 *)v39 + 363) <= *((unsigned __int16 *)v39 + 364) )
                  RBX::MeshPart::requestLegacyPhysicsDataMigration((RBX::MeshPart *)v30);
              }
            }
          }
        }
      }
    }
  }
  if ( *((_QWORD *)this + 125) )
  {
    v40 = RBX::DataModel::get((RBX::Instance *)this);
    v41 = (RBX::Instance *)((char *)v40 + 136);
    if ( !v40 )
      v41 = 0;
    v42 = RBX::DataModel::get(v41);
    if ( v42 )
    {
      v43 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v42 + 136));
      if ( !stru_2A93D38.value )
        goto LABEL_88;
    }
    else
    {
      v43 = 0;
      if ( !stru_2A93D38.value )
        goto LABEL_88;
    }
    *(_QWORD *)&v64 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v40 + 230) + 4LL)
                                        - (unsigned int)*((_QWORD *)v40 + 230)) << 32)
                    | (**((_DWORD **)v40 + 230) - (unsigned int)*((_QWORD *)v40 + 230));
    RBX::StringConverter<long>::convertToString((RBX *)&s, &v64);
    v44 = s;
    v45 = (const char *)ptr;
    if ( boost::thread_detail::enter_once_region(&stru_2A94B10) )
    {
      if ( (v44 & 1) == 0 )
        v45 = label;
      RBX::Analytics::Event::trackEvent("Action", "MigrateTriangleMeshData_PLACE", v45, 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A94B10);
    }
    v64 = 0;
    v65 = 0;
    v65 = operator new(0x20u);
    v64 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)v65, "MigrateTriangleMeshData_COUNT_");
    v62 = 0;
    v46 = *((_DWORD *)this + 250);
    v47 = dword_2867AB8;
    if ( dword_2867AB8 < v46 || (v47 = dword_2867AA8, dword_2867AA8 < v46) || (v47 = dword_2867A98, dword_2867A98 < v46) )
      v62 = v47;
    RBX::StringConverter<int>::convertToString((__int64)v70, &v62);
    std::operator+<char>((__int64)&v66, (unsigned __int8 *)&v64, v70);
    v48 = v66;
    p_action = (const char *)v68;
    v50 = s;
    v51 = (const char *)ptr;
    if ( boost::thread_detail::enter_once_region(&stru_2A94B14) )
    {
      if ( (v50 & 1) == 0 )
        v51 = label;
      if ( (v48 & 1) == 0 )
        p_action = &action;
      RBX::Analytics::Event::trackEvent("Action", p_action, v51, 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A94B14);
    }
    if ( (v66 & 1) != 0 )
    {
      operator delete(v68);
      if ( (v70[0] & 1) == 0 )
      {
LABEL_85:
        if ( (v64 & 1) == 0 )
          goto LABEL_86;
        goto LABEL_116;
      }
    }
    else if ( (v70[0] & 1) == 0 )
    {
      goto LABEL_85;
    }
    operator delete(v71);
    if ( (v64 & 1) == 0 )
    {
LABEL_86:
      if ( (s & 1) == 0 )
        goto LABEL_88;
      goto LABEL_87;
    }
LABEL_116:
    operator delete(v65);
    if ( (s & 1) == 0 )
    {
LABEL_88:
      if ( *((_QWORD *)this + 125) )
      {
        for ( j = *(_QWORD **)(*((_QWORD *)this + 128) + 8LL * *((_QWORD *)this + 124)); j; j = (_QWORD *)*j )
        {
          v53 = (RBX::TriangleMeshPart *)j[2];
          v54 = (volatile signed __int32 *)j[3];
          if ( v54 )
            _InterlockedAdd(v54 + 2, 1u);
          RBX::TriangleMeshPart::migrateLegacyPhysicalConfigData(v53, v43);
          if ( v54 )
          {
            if ( !_InterlockedSub(v54 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
              if ( !_InterlockedSub(v54 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
            }
          }
        }
      }
      (*((void (__fastcall **)(RBX::CSGDictionaryService *))v43->_vptr$EventSource + 39))(v43);
      if ( *((_QWORD *)this + 125) )
      {
        v55 = *((_QWORD *)this + 124);
        v56 = *((_QWORD *)this + 128);
        v57 = *(_QWORD **)(v56 + 8 * v55);
        do
        {
          *(_QWORD *)(v56 + 8 * v55) = *v57;
          v58 = (volatile signed __int32 *)v57[3];
          if ( v58 )
          {
            if ( !_InterlockedSub(v58 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
              if ( !_InterlockedSub(v58 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
            }
          }
          operator delete(v57);
          --*((_QWORD *)this + 125);
          v57 = *(_QWORD **)(v56 + 8 * v55);
        }
        while ( v57 );
        v59 = *((_QWORD *)this + 124);
        if ( v59 )
          memset(*((void **)this + 128), 0, 8 * v59);
      }
      goto LABEL_107;
    }
LABEL_87:
    operator delete(ptr);
    goto LABEL_88;
  }
LABEL_107:
  RBX::World::joinAll(*((RBX::World **)this + 59));
  if ( !*((_BYTE *)this + 480) )
  {
    *((_BYTE *)this + 480) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94178);
  }
  v60 = v63;
  if ( v69 > 0 && stru_2A93CF0.value )
  {
    sprintf(&s, "%lld", v69);
    v61 = *(int *)(*(_QWORD *)v60 + 932LL);
    if ( v61 > 0 )
      RBX::Analytics::Event::trackEvent("Game", "AutoJoinJoinAll", &s, v61, 0);
  }
}


// Address: 0x1c4cda0 | Name: _ZNK3RBX9Workspace27getNumRigidJointsNotInWorldEv
int __fastcall RBX::Workspace::getNumRigidJointsNotInWorld(const RBX::Workspace *this)
{
  return *((_DWORD *)this + 221) - *(_DWORD *)(*((_QWORD *)this + 59) + 612LL);
}


// Address: 0x1c4cdc0 | Name: _ZN3RBX9Workspace20reportAutoJoinCountsEl
void __fastcall RBX::Workspace::reportAutoJoinCounts(RBX::Workspace *this, int64_t placeId)
{
  int *v2; // rax
  int64_t v3; // rcx
  int64_t v4; // rcx
  int64_t v5; // rcx
  int64_t v6; // rcx
  char v7[40]; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-10h]

  v8 = __readfsqword(0x28u);
  if ( stru_2A93D08.value && placeId > 0 && *((_QWORD *)this + 59) )
  {
    sprintf(v7, "%lld", placeId);
    v2 = (int *)*((_QWORD *)this + 59);
    v3 = v2[234];
    if ( v3 > 0 )
    {
      RBX::Analytics::Event::trackEvent("Game", "AutoJoinExplicitApi", v7, v3, 0);
      v2 = (int *)*((_QWORD *)this + 59);
    }
    v4 = v2[235];
    if ( v4 > 0 )
    {
      RBX::Analytics::Event::trackEvent("Game", (const char *)&stru_456A13.parent + 7, v7, v4, 0);
      v2 = (int *)*((_QWORD *)this + 59);
    }
    v5 = v2[236];
    if ( v5 > 0 )
    {
      RBX::Analytics::Event::trackEvent("Game", "AutoJoinDragger", v7, v5, 0);
      v2 = (int *)*((_QWORD *)this + 59);
    }
    v6 = v2[237];
    if ( v6 > 0 )
      RBX::Analytics::Event::trackEvent("Game", "AutoJoinInsert", v7, v6, 0);
  }
}


// Address: 0x1c4cee0 | Name: _ZN3RBX9Workspace17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Workspace::onServiceProvider(
        RBX::Workspace *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance *v5; // rdi
  volatile signed __int32 *v6; // r15
  RBX::RunService *v7; // r15
  rbx::signals::slot_base *p; // rdi
  RBX::Stats::StatsService *v9; // rax
  RBX::Instance *v10; // r14
  boost::shared_ptr<RBX::WorkspaceStatsItem> v11; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Workspace,const RBX::Heartbeat &>,boost::_bi::list2<boost::_bi::value<RBX::Workspace *>,boost::arg<1> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 142);
    v5 = (RBX::Instance *)*((_QWORD *)this + 99);
    if ( v5 )
    {
      RBX::Instance::setParentInternal(v5, 0, 0);
      v6 = (volatile signed __int32 *)*((_QWORD *)this + 100);
      *(_OWORD *)((char *)this + 792) = 0;
      if ( v6 )
      {
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v7 = RBX::ServiceProvider::create<RBX::RunService>(newProvider);
    function.f_ = (boost::_mfi::mf1<void,RBX::Workspace,const RBX::Heartbeat &>)(unsigned __int64)RBX::Workspace::onHeartbeat;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::Heartbeat const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Workspace,RBX::Heartbeat const&>,boost::_bi::list2<boost::_bi::value<RBX::Workspace*>,boost::arg<1>>>>(
      &v7->heartbeatSignal,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 142, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 142);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 142, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    v9 = RBX::ServiceProvider::create<RBX::Stats::StatsService>(newProvider);
    if ( v9 )
    {
      v10 = (RBX::Instance *)v9;
      v11 = RBX::WorkspaceStatsItem::create(this, (const RBX::World *)*((_QWORD *)this + 59), v7);
      si128 = _mm_load_si128((const __m128i *)&function);
      function.f_ = 0;
      v13 = (volatile signed __int32 *)*((_QWORD *)this + 100);
      *(__m128i *)((char *)this + 792) = si128;
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
            v13,
            this,
            v11.pn.pi_);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      v14 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
      if ( *((_QWORD *)&function.f_.f_ + 1)
        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          this,
          v11.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
      RBX::Instance::setParentInternal(*((RBX::Instance **)this + 99), v10, 0);
    }
  }
}


// Address: 0x1c4d0f0 | Name: _ZN3RBX9Workspace15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::Workspace::scriptShouldRun(RBX::Workspace *this, RBX::BaseScript *script)
{
  RBX::BaseScript *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ModelInstance *LocalCharacter; // rax

  v2 = script;
  v3 = *((_QWORD *)script + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !script
    || *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return RBX::Players::backendProcessing((const RBX::Instance *)this, 1);
  }
  LocalCharacter = RBX::Players::findLocalCharacter((RBX::Instance *)this);
  if ( !LocalCharacter )
    return 0;
  while ( 1 )
  {
    v2 = (RBX::BaseScript *)*((_QWORD *)v2 + 11);
    if ( v2 == LocalCharacter )
      break;
    if ( !v2 )
      return 0;
  }
  return 1;
}


// Address: 0x1c4d170 | Name: _ZThn672_N3RBX9Workspace15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::Workspace::scriptShouldRun(RBX::Workspace *this, RBX::BaseScript *script)
{
  RBX::BaseScript *v2; // rbx
  RBX::Instance *v3; // r14
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ModelInstance *LocalCharacter; // rax

  v2 = script;
  v3 = (RBX::Instance *)((char *)this - 672);
  v4 = *((_QWORD *)script + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( script
    && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    LocalCharacter = RBX::Players::findLocalCharacter(v3);
    if ( LocalCharacter )
    {
      do
        v2 = (RBX::BaseScript *)*((_QWORD *)v2 + 11);
      while ( v2 != LocalCharacter && v2 );
    }
  }
  else
  {
    RBX::Players::backendProcessing(v3, 1);
  }
}


// Address: 0x1c4d250 | Name: _ZN3RBX9Workspace19setGridSizeModifierEf
void __fastcall RBX::Workspace::setGridSizeModifier(float a1, float value)
{
  if ( *(float *)&dword_2867BA0 != a1 )
  {
    dword_2867BA0 = LODWORD(a1);
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&qword_2A94470);
  }
}


// Address: 0x1c4d280 | Name: _ZN3RBX9Workspace26getConstraintWidgetManagerEv
RBX::Constraints::WidgetManager *__fastcall RBX::Workspace::getConstraintWidgetManager(RBX::Workspace *this)
{
  return (RBX::Constraints::WidgetManager *)*((_QWORD *)this + 122);
}


// Address: 0x1c4d290 | Name: _ZN3RBX9Workspace19setShowGridMaterialEb
void __fastcall RBX::Workspace::setShowGridMaterial(RBX::Workspace *this, bool value)
{
  if ( value != *((_BYTE *)this + 880) )
  {
    *((_BYTE *)this + 880) = value;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&qword_2A94470);
  }
}


// Address: 0x1c4d2b0 | Name: _ZNK3RBX9Workspace24getShowConstraintDetailsEv
bool __fastcall RBX::Workspace::getShowConstraintDetails(const RBX::Workspace *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 122) + 200LL);
}


// Address: 0x1c4d2c0 | Name: _ZN3RBX9Workspace26raiseCollisionGroupChangedEv
void __fastcall RBX::Workspace::raiseCollisionGroupChanged(RBX::Workspace *this)
{
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94388);
}


// Address: 0x1c4d2e0 | Name: _ZNK3RBX9Workspace24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Workspace::isPropertyHiddenInStudio(
        const RBX::Workspace *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  bool result; // al

  result = 1;
  if ( p != &stru_2A94388
    && p != &stru_2A94070
    && (!stru_2A93E38.value || *((_BYTE *)this + 1064) || p != &stru_2A93FB0 && p != &stru_2A93F58 && p != &stru_2A93F00) )
  {
    return 0;
  }
  return result;
}


// Address: 0x1c4d340 | Name: _ZNK3RBX9Workspace12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Workspace::askSetParent(const RBX::Workspace *this, const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::ModelInstance::askSetParent(this, instance);
}


// Address: 0x1c4d380 | Name: _ZNK3RBX9Workspace15verifySetParentEPKNS_8InstanceE
// attributes: thunk
void __fastcall RBX::Workspace::verifySetParent(const RBX::Workspace *this, const RBX::Instance *instance)
{
  RBX::Service::verifySetParent2((const RBX::Instance *)this, instance);
}


// Address: 0x1c4d390 | Name: _Z22Class_getDescriptorPtrPN3RBX9WorkspaceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Workspace *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A94B18;
  if ( !qword_2A94B18 )
  {
    if ( !(_BYTE)byte_2A94E58 )
    {
      if ( __cxa_guard_acquire(&byte_2A94E58) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A94B20,
          DescriptorPtr,
          "Workspace",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Workspace,false>::~ClassRegistrar,
          &unk_2A94B20,
          &dso_handle);
        __cxa_guard_release(&byte_2A94E58);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A94B20;
    qword_2A94B18 = (RBX::Reflection::ClassDescriptor *)&unk_2A94B20;
  }
  return result;
}


// Address: 0x1c4d480 | Name: _Z16Class_getNamePtrPN3RBX9WorkspaceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Workspace *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A94E60;
  if ( !qword_2A94E60 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A94E60 = result;
  }
  return result;
}


// Address: 0x1c4d4b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9Workspace18StreamingPauseModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Workspace::StreamingPauseMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton();
}


// Address: 0x1c4d4c0 | Name: j__ZN3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9Workspace18StreamingPauseModeEE9singletonEv();
}


// Address: 0x1c4ec50 | Name: _ZN3RBX18WorkspaceStatsItem6createEPKNS_9WorkspaceEPKNS_5WorldEPKNS_10RunServiceE
RBX::Instance **__fastcall RBX::WorkspaceStatsItem::create(
        RBX::Instance **a1,
        const RBX::Workspace *workspace,
        const RBX::World *world,
        const RBX::RunService *runService)
{
  RBX::Instance *v7; // rsi
  boost::shared_ptr<RBX::Stats::Item> Child; // rax
  volatile signed __int32 *v9; // rbx
  void (__fastcall *v10)(__m128i *, __m128i *, __int64); // rax
  const char *v11; // rsi
  boost::shared_ptr<RBX::Stats::Item> v12; // rax
  volatile signed __int32 *v13; // rbx
  void (__fastcall *v14)(__m128i *, __m128i *, __int64); // rax
  const char *v15; // rsi
  boost::shared_ptr<RBX::Stats::Item> v16; // rax
  volatile signed __int32 *v17; // rbx
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v19; // rbx
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v23; // rbx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v25; // rbx
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v29; // rbx
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  void (__fastcall *v32)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Instance *vtable; // rbx
  __m128i *v34; // rax
  volatile signed __int32 *v35; // rbx
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Instance *v37; // rbx
  __m128i *v38; // rax
  volatile signed __int32 *v39; // rbx
  void (__fastcall *v40)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Instance *v41; // rbx
  __m128i *v42; // rax
  volatile signed __int32 *v43; // rbx
  void (__fastcall *v44)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Instance *v45; // rbx
  __m128i *v46; // rax
  volatile signed __int32 *v47; // rbx
  void (__fastcall *v48)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v49; // rbx
  void (__fastcall *v50)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v51; // rbx
  void (__fastcall *v52)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v53; // rbx
  void (__fastcall *v54)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void *v55; // r14
  volatile signed __int32 *v56; // rbx
  void (__fastcall *v57)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v58; // rbx
  const RBX::Workspace *v59; // r14
  void (__fastcall *v60)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  char *v61; // rsi
  boost::shared_ptr<RBX::Stats::Item> v62; // rax
  volatile signed __int32 *v63; // rbx
  void (__fastcall *v64)(__int128 *, __int128 *, __int64); // rax
  char *v65; // rsi
  boost::shared_ptr<RBX::Stats::Item> v66; // rax
  volatile signed __int32 *v67; // rbx
  void (__fastcall *v68)(__int128 *, __int128 *, __int64); // rax
  char *v69; // rsi
  boost::shared_ptr<RBX::Stats::Item> v70; // rax
  volatile signed __int32 *v71; // rbx
  void (__fastcall *v72)(__int128 *, __int128 *, __int64); // rax
  char *v73; // rsi
  boost::shared_ptr<RBX::Stats::Item> v74; // rax
  volatile signed __int32 *v75; // rbx
  void (__fastcall *v76)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v77; // rbx
  volatile signed __int32 *v78; // rbx
  volatile signed __int32 *obj_ptr; // rbx
  volatile signed __int32 *v80; // rbx
  boost::function0<double> v82; // [rsp+0h] [rbp-4D8h] BYREF
  char *v83; // [rsp+20h] [rbp-4B8h] BYREF
  volatile signed __int32 *v84; // [rsp+28h] [rbp-4B0h]
  unsigned __int64 v85; // [rsp+30h] [rbp-4A8h]
  __int128 v86; // [rsp+38h] [rbp-4A0h] BYREF
  const RBX::Workspace *v87; // [rsp+48h] [rbp-490h]
  unsigned __int64 v88; // [rsp+50h] [rbp-488h]
  __int128 v89; // [rsp+58h] [rbp-480h] BYREF
  const RBX::Workspace *v90; // [rsp+68h] [rbp-470h]
  unsigned __int64 v91; // [rsp+70h] [rbp-468h]
  __int128 v92; // [rsp+78h] [rbp-460h] BYREF
  const RBX::Workspace *v93; // [rsp+88h] [rbp-450h]
  unsigned __int64 v94; // [rsp+90h] [rbp-448h]
  __int128 v95; // [rsp+98h] [rbp-440h] BYREF
  const RBX::Workspace *v96; // [rsp+A8h] [rbp-430h]
  boost::function0<int> v97; // [rsp+B0h] [rbp-428h] BYREF
  boost::function0<int> v98; // [rsp+D0h] [rbp-408h] BYREF
  char *v99; // [rsp+F0h] [rbp-3E8h] BYREF
  volatile signed __int32 *v100; // [rsp+F8h] [rbp-3E0h]
  boost::function0<int> v101; // [rsp+100h] [rbp-3D8h] BYREF
  boost::function0<int> v102; // [rsp+120h] [rbp-3B8h] BYREF
  boost::function0<int> v103; // [rsp+140h] [rbp-398h] BYREF
  boost::function0<int> v104; // [rsp+160h] [rbp-378h] BYREF
  boost::function0<int> v105; // [rsp+180h] [rbp-358h] BYREF
  boost::function0<int> v106; // [rsp+1A0h] [rbp-338h] BYREF
  unsigned __int64 v107; // [rsp+1C0h] [rbp-318h]
  __int128 v108; // [rsp+1C8h] [rbp-310h] BYREF
  const RBX::World *v109; // [rsp+1D8h] [rbp-300h]
  unsigned __int64 v110; // [rsp+1E0h] [rbp-2F8h]
  __m128i v111; // [rsp+1E8h] [rbp-2F0h] BYREF
  const RBX::RunService *v112; // [rsp+1F8h] [rbp-2E0h]
  unsigned __int64 v113; // [rsp+200h] [rbp-2D8h]
  __m128i v114; // [rsp+208h] [rbp-2D0h] BYREF
  const RBX::RunService *v115; // [rsp+218h] [rbp-2C0h]
  boost::function0<int> v116; // [rsp+220h] [rbp-2B8h] BYREF
  boost::function0<int> v117; // [rsp+240h] [rbp-298h] BYREF
  boost::function0<int> v118; // [rsp+260h] [rbp-278h] BYREF
  boost::function0<int> v119; // [rsp+280h] [rbp-258h] BYREF
  __m128i v120; // [rsp+2A0h] [rbp-238h] BYREF
  const RBX::Workspace *v121; // [rsp+2B0h] [rbp-228h]
  boost::function0<int> v122; // [rsp+2B8h] [rbp-220h] BYREF
  boost::function0<int> v123; // [rsp+2D8h] [rbp-200h] BYREF
  boost::function0<int> v124; // [rsp+2F8h] [rbp-1E0h] BYREF
  boost::function0<int> v125; // [rsp+318h] [rbp-1C0h] BYREF
  char v126[8]; // [rsp+338h] [rbp-1A0h] BYREF
  volatile signed __int32 *v127; // [rsp+340h] [rbp-198h]
  char v128[8]; // [rsp+348h] [rbp-190h] BYREF
  volatile signed __int32 *v129; // [rsp+350h] [rbp-188h]
  char v130[8]; // [rsp+358h] [rbp-180h] BYREF
  volatile signed __int32 *v131; // [rsp+360h] [rbp-178h]
  char v132[8]; // [rsp+368h] [rbp-170h] BYREF
  volatile signed __int32 *v133; // [rsp+370h] [rbp-168h]
  char v134[8]; // [rsp+378h] [rbp-160h] BYREF
  volatile signed __int32 *v135; // [rsp+380h] [rbp-158h]
  char v136[8]; // [rsp+388h] [rbp-150h] BYREF
  volatile signed __int32 *v137; // [rsp+390h] [rbp-148h]
  char v138[8]; // [rsp+398h] [rbp-140h] BYREF
  volatile signed __int32 *v139; // [rsp+3A0h] [rbp-138h]
  char v140[8]; // [rsp+3A8h] [rbp-130h] BYREF
  volatile signed __int32 *v141; // [rsp+3B0h] [rbp-128h]
  char v142[8]; // [rsp+3B8h] [rbp-120h] BYREF
  volatile signed __int32 *v143; // [rsp+3C0h] [rbp-118h]
  char v144[8]; // [rsp+3C8h] [rbp-110h] BYREF
  volatile signed __int32 *v145; // [rsp+3D0h] [rbp-108h]
  char v146[8]; // [rsp+3D8h] [rbp-100h] BYREF
  volatile signed __int32 *v147; // [rsp+3E0h] [rbp-F8h]
  char v148[8]; // [rsp+3E8h] [rbp-F0h] BYREF
  volatile signed __int32 *v149; // [rsp+3F0h] [rbp-E8h]
  char v150[8]; // [rsp+3F8h] [rbp-E0h] BYREF
  volatile signed __int32 *v151; // [rsp+400h] [rbp-D8h]
  char v152[8]; // [rsp+408h] [rbp-D0h] BYREF
  volatile signed __int32 *v153; // [rsp+410h] [rbp-C8h]
  char v154[8]; // [rsp+418h] [rbp-C0h] BYREF
  volatile signed __int32 *v155; // [rsp+420h] [rbp-B8h]
  char v156[8]; // [rsp+428h] [rbp-B0h] BYREF
  volatile signed __int32 *v157; // [rsp+430h] [rbp-A8h]
  char v158[8]; // [rsp+438h] [rbp-A0h] BYREF
  volatile signed __int32 *v159; // [rsp+440h] [rbp-98h]
  char v160[8]; // [rsp+448h] [rbp-90h] BYREF
  volatile signed __int32 *v161; // [rsp+450h] [rbp-88h]
  char v162[8]; // [rsp+458h] [rbp-80h] BYREF
  volatile signed __int32 *v163; // [rsp+460h] [rbp-78h]
  char v164[8]; // [rsp+468h] [rbp-70h] BYREF
  volatile signed __int32 *v165; // [rsp+470h] [rbp-68h]
  char v166[8]; // [rsp+478h] [rbp-60h] BYREF
  volatile signed __int32 *v167; // [rsp+480h] [rbp-58h]
  char v168[8]; // [rsp+488h] [rbp-50h] BYREF
  volatile signed __int32 *v169; // [rsp+490h] [rbp-48h]
  char v170[8]; // [rsp+498h] [rbp-40h] BYREF
  volatile signed __int32 *v171; // [rsp+4A0h] [rbp-38h]

  RBX::Creatable<RBX::Instance>::create<RBX::WorkspaceStatsItem>();
  v7 = *a1;
  v114 = _mm_loadl_epi64((const __m128i *)off_29D28D0);
  v115 = runService;
  v113 = (unsigned __int64)&off_2971FD8 + 1;
  Child = RBX::Stats::Item::createChildItem<double>((RBX::Stats::Item *)v170, (const char *)v7, v82);
  v9 = v171;
  if ( v171 )
  {
    if ( !_InterlockedSub(v171 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        v7,
        Child.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v113 )
  {
    if ( (v113 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v114, &v114, 2);
    }
    v113 = 0;
  }
  v11 = (const char *)*a1;
  v111 = _mm_loadl_epi64((const __m128i *)&off_29D28D8);
  v112 = runService;
  v110 = (unsigned __int64)&off_2971FD8 + 1;
  v12 = RBX::Stats::Item::createChildItem<double>((RBX::Stats::Item *)v168, v11, v82);
  v13 = v169;
  if ( v169 )
  {
    if ( !_InterlockedSub(v169 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v11,
        v12.pn.pi_);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( v110 )
  {
    if ( (v110 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v110 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v111, &v111, 2);
    }
    v110 = 0;
  }
  v15 = (const char *)*a1;
  v108 = (unsigned __int64)RBX::World::getEnvironmentSpeedPercent;
  v109 = world;
  v107 = (unsigned __int64)&off_2971FF8 + 1;
  v16 = RBX::Stats::Item::createChildItem<float>((RBX::Stats::Item *)v166, v15, (boost::function0<float>)v82);
  v17 = v167;
  if ( v167 )
  {
    if ( !_InterlockedSub(v167 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v15,
        v16.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( v107 )
  {
    if ( (v107 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v107 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v108, &v108, 2);
    }
    v107 = 0;
  }
  RBX::Stats::Item::createChildItem((__int64)(&v82.functor.data + 8), *a1, "World");
  *(_OWORD *)&v106.functor.obj_ptr = (unsigned __int64)RBX::World::getNumPrimitives;
  v106.functor.bound_memfunc_ptr.obj_ptr = world;
  v106.vtable = (boost::detail::function::vtable_base *)((char *)off_2972018 + 1);
  RBX::Stats::Item::createChildItem<int>(
    (RBX::Stats::Item *)v164,
    *((RBX::Instance **)&v82.functor.data + 1),
    "Primitives",
    &v106);
  v19 = v165;
  if ( v165 )
  {
    if ( !_InterlockedSub(v165 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( v106.vtable )
  {
    if ( ((__int64)v106.vtable & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v106.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v106.functor, &v106.functor, 2);
    }
    v106.vtable = 0;
  }
  *(_OWORD *)&v105.functor.obj_ptr = (unsigned __int64)RBX::World::getNumJoints;
  v105.functor.bound_memfunc_ptr.obj_ptr = world;
  v105.vtable = (boost::detail::function::vtable_base *)((char *)off_2972018 + 1);
  RBX::Stats::Item::createChildItem<int>(
    (RBX::Stats::Item *)v162,
    *((RBX::Instance **)&v82.functor.data + 1),
    "Joints",
    &v105);
  v21 = v163;
  if ( v163 )
  {
    if ( !_InterlockedSub(v163 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( v105.vtable )
  {
    if ( ((__int64)v105.vtable & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v105.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v105.functor, &v105.functor, 2);
    }
    v105.vtable = 0;
  }
  *(__m128i *)&v104.functor.obj_ptr = _mm_loadl_epi64((const __m128i *)&off_29D28E0);
  v104.functor.bound_memfunc_ptr.obj_ptr = world;
  v104.vtable = (boost::detail::function::vtable_base *)((char *)off_2972018 + 1);
  RBX::Stats::Item::createChildItem<int>(
    (RBX::Stats::Item *)v160,
    *((RBX::Instance **)&v82.functor.data + 1),
    "Contacts",
    &v104);
  v23 = v161;
  if ( v161 )
  {
    if ( !_InterlockedSub(v161 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( v104.vtable )
  {
    if ( ((__int64)v104.vtable & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v104.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v104.functor, &v104.functor, 2);
    }
    v104.vtable = 0;
  }
  if ( stru_2A93E20.value )
  {
    v125.functor.obj_ptr = world;
    v125.vtable = (boost::detail::function::vtable_base *)((char *)off_2972038 + 1);
    RBX::Stats::Item::createChildItem<int>(
      (RBX::Stats::Item *)v158,
      *((RBX::Instance **)&v82.functor.data + 1),
      "Non-Anchored Assemblies",
      &v125);
    v25 = v159;
    if ( v159 )
    {
      if ( !_InterlockedSub(v159 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
    if ( v125.vtable )
    {
      if ( ((__int64)v125.vtable & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v125.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&v125.functor, &v125.functor, 2);
      }
      v125.vtable = 0;
    }
    v124.functor.obj_ptr = world;
    v124.vtable = (boost::detail::function::vtable_base *)((char *)off_2972058 + 1);
    RBX::Stats::Item::createChildItem<int>(
      (RBX::Stats::Item *)v156,
      *((RBX::Instance **)&v82.functor.data + 1),
      xmmword_467405.m128i_i8,
      &v124);
    v27 = v157;
    if ( v157 )
    {
      if ( !_InterlockedSub(v157 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    if ( v124.vtable )
    {
      if ( ((__int64)v124.vtable & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v124.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v124.functor, &v124.functor, 2);
      }
      v124.vtable = 0;
    }
    v123.functor.obj_ptr = world;
    v123.vtable = (boost::detail::function::vtable_base *)((char *)off_2972078 + 1);
    RBX::Stats::Item::createChildItem<int>(
      (RBX::Stats::Item *)v154,
      *((RBX::Instance **)&v82.functor.data + 1),
      (const char *)&xmmword_4586CA,
      &v123);
    v29 = v155;
    if ( v155 )
    {
      if ( !_InterlockedSub(v155 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    if ( v123.vtable )
    {
      if ( ((__int64)v123.vtable & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v123.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v123.functor, &v123.functor, 2);
      }
      v123.vtable = 0;
    }
    v122.functor.obj_ptr = world;
    v122.vtable = (boost::detail::function::vtable_base *)((char *)off_2972098 + 1);
    RBX::Stats::Item::createChildItem<int>(
      (RBX::Stats::Item *)v152,
      *((RBX::Instance **)&v82.functor.data + 1),
      (const char *)&xmmword_410D5F,
      &v122);
    v31 = v153;
    if ( v153 )
    {
      if ( !_InterlockedSub(v153 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
      }
    }
    if ( v122.vtable )
    {
      if ( ((__int64)v122.vtable & 1) == 0 )
      {
        v32 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v122.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v32 )
          v32(&v122.functor, &v122.functor, 2);
      }
      v122.vtable = 0;
    }
  }
  v121 = workspace;
  RBX::Stats::Item::createChildItem((__int64)&v82, *a1, "Contacts");
  vtable = (RBX::Instance *)v82.vtable;
  v119.vtable = 0;
  v34 = (__m128i *)operator new(0x20u);
  v120 = _mm_loadl_epi64((const __m128i *)&off_29D28E8);
  *v34 = v120;
  v34[1].m128i_i64[0] = (__int64)world;
  v34[1].m128i_i32[2] = 0;
  v119.functor.obj_ptr = v34;
  v119.vtable = (boost::detail::function::vtable_base *)off_29720B8;
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v150, vtable, "CtctStageCtcts", &v119);
  v35 = v151;
  if ( v151 )
  {
    if ( !_InterlockedSub(v151 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  if ( v119.vtable )
  {
    if ( ((__int64)v119.vtable & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v119.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v119.functor, &v119.functor, 2);
    }
    v119.vtable = 0;
  }
  v37 = (RBX::Instance *)v82.vtable;
  v118.vtable = 0;
  v38 = (__m128i *)operator new(0x20u);
  *v38 = _mm_load_si128(&v120);
  v38[1].m128i_i64[0] = (__int64)world;
  v38[1].m128i_i32[2] = 1;
  v118.functor.obj_ptr = v38;
  v118.vtable = (boost::detail::function::vtable_base *)off_29720B8;
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v148, v37, "SteppingCtcts", &v118);
  v39 = v149;
  if ( v149 )
  {
    if ( !_InterlockedSub(v149 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  if ( v118.vtable )
  {
    if ( ((__int64)v118.vtable & 1) == 0 )
    {
      v40 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v118.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v40 )
        v40(&v118.functor, &v118.functor, 2);
    }
    v118.vtable = 0;
  }
  v41 = (RBX::Instance *)v82.vtable;
  v117.vtable = 0;
  v42 = (__m128i *)operator new(0x20u);
  *v42 = _mm_load_si128(&v120);
  v42[1].m128i_i64[0] = (__int64)world;
  v42[1].m128i_i32[2] = 2;
  v117.functor.obj_ptr = v42;
  v117.vtable = (boost::detail::function::vtable_base *)off_29720B8;
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v146, v41, "TouchingCtcts", &v117);
  v43 = v147;
  if ( v147 )
  {
    if ( !_InterlockedSub(v147 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
      if ( !_InterlockedSub(v43 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  if ( v117.vtable )
  {
    if ( ((__int64)v117.vtable & 1) == 0 )
    {
      v44 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v117.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v44 )
        v44(&v117.functor, &v117.functor, 2);
    }
    v117.vtable = 0;
  }
  v45 = (RBX::Instance *)v82.vtable;
  v116.vtable = 0;
  v46 = (__m128i *)operator new(0x20u);
  *v46 = _mm_load_si128(&v120);
  v46[1].m128i_i64[0] = (__int64)world;
  v46[1].m128i_i32[2] = 3;
  v116.functor.obj_ptr = v46;
  v116.vtable = (boost::detail::function::vtable_base *)off_29720B8;
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v144, v45, "MaxTreeDepth", &v116);
  v47 = v145;
  if ( v145 )
  {
    if ( !_InterlockedSub(v145 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
  if ( v116.vtable )
  {
    if ( ((__int64)v116.vtable & 1) == 0 )
    {
      v48 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v116.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v48 )
        v48(&v116.functor, &v116.functor, 2);
    }
    v116.vtable = 0;
  }
  *(_OWORD *)&v103.functor.obj_ptr = (unsigned __int64)RBX::World::getNumLinkCalls;
  v103.functor.bound_memfunc_ptr.obj_ptr = world;
  v103.vtable = (boost::detail::function::vtable_base *)((char *)off_2972018 + 1);
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v142, (RBX::Instance *)v82.vtable, "# link(p)", &v103);
  v49 = v143;
  if ( v143 )
  {
    if ( !_InterlockedSub(v143 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
  }
  if ( v103.vtable )
  {
    if ( ((__int64)v103.vtable & 1) == 0 )
    {
      v50 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v103.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v50 )
        v50(&v103.functor, &v103.functor, 2);
    }
    v103.vtable = 0;
  }
  *(__m128i *)&v102.functor.obj_ptr = _mm_loadl_epi64((const __m128i *)off_29D28F0);
  v102.functor.bound_memfunc_ptr.obj_ptr = world;
  v102.vtable = (boost::detail::function::vtable_base *)((char *)off_2972018 + 1);
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v140, (RBX::Instance *)v82.vtable, "Hash Nodes Out", &v102);
  v51 = v141;
  if ( v141 )
  {
    if ( !_InterlockedSub(v141 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  if ( v102.vtable )
  {
    if ( ((__int64)v102.vtable & 1) == 0 )
    {
      v52 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v102.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v52 )
        v52(&v102.functor, &v102.functor, 2);
    }
    v102.vtable = 0;
  }
  *(__m128i *)&v101.functor.obj_ptr = _mm_loadl_epi64((const __m128i *)&off_29D28F8);
  v101.functor.bound_memfunc_ptr.obj_ptr = world;
  v101.vtable = (boost::detail::function::vtable_base *)((char *)off_2972018 + 1);
  RBX::Stats::Item::createChildItem<int>(
    (RBX::Stats::Item *)v138,
    (RBX::Instance *)v82.vtable,
    "Max Bucket Size",
    &v101);
  v53 = v139;
  if ( v139 )
  {
    if ( !_InterlockedSub(v139 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  if ( v101.vtable )
  {
    if ( ((__int64)v101.vtable & 1) == 0 )
    {
      v54 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v101.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v54 )
        v54(&v101.functor, &v101.functor, 2);
    }
    v101.vtable = 0;
  }
  RBX::Stats::Item::createChildItem((__int64)&v99, *a1, "Kernel");
  v55 = (void *)*((_QWORD *)world + 115);
  *(_OWORD *)&v98.functor.obj_ptr = (unsigned __int64)RBX::Kernel::numBodies;
  v98.functor.bound_memfunc_ptr.obj_ptr = v55;
  v98.vtable = (boost::detail::function::vtable_base *)((char *)off_29720D8 + 1);
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v136, (RBX::Instance *)v99, "Bodies", &v98);
  v56 = v137;
  if ( v137 )
  {
    if ( !_InterlockedSub(v137 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
      if ( !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
    }
  }
  if ( v98.vtable )
  {
    if ( ((__int64)v98.vtable & 1) == 0 )
    {
      v57 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v98.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v57 )
        v57(&v98.functor, &v98.functor, 2);
    }
    v98.vtable = 0;
  }
  *(__m128i *)&v97.functor.obj_ptr = _mm_loadl_epi64((const __m128i *)&off_29D2900);
  v97.functor.bound_memfunc_ptr.obj_ptr = v55;
  v97.vtable = (boost::detail::function::vtable_base *)((char *)off_29720D8 + 1);
  RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v134, (RBX::Instance *)v99, "Constraints", &v97);
  v58 = v135;
  v59 = v121;
  if ( v135 )
  {
    if ( !_InterlockedSub(v135 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
      if ( !_InterlockedSub(v58 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
    }
  }
  if ( v97.vtable )
  {
    if ( ((__int64)v97.vtable & 1) == 0 )
    {
      v60 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v97.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v60 )
        v60(&v97.functor, &v97.functor, 2);
    }
    v97.vtable = 0;
  }
  RBX::Stats::Item::createChildItem((__int64)&v83, *a1, "File Operations");
  v61 = v83;
  v95 = (unsigned __int64)RBX::Workspace::getStatsFileTimeTotal;
  v96 = v59;
  v94 = (unsigned __int64)&off_29720F8 + 1;
  v62 = RBX::Stats::Item::createChildItem<double>((RBX::Stats::Item *)v132, v83, v82);
  v63 = v133;
  if ( v133 )
  {
    if ( !_InterlockedSub(v133 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v63 + 16LL))(
        v63,
        v61,
        v62.pn.pi_);
      if ( !_InterlockedSub(v63 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
    }
  }
  if ( v94 )
  {
    if ( (v94 & 1) == 0 )
    {
      v64 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v94 & 0xFFFFFFFFFFFFFFFELL);
      if ( v64 )
        v64(&v95, &v95, 2);
    }
    v94 = 0;
  }
  v65 = v83;
  v92 = (unsigned __int64)RBX::Workspace::getStatsSyncHttpGetTime;
  v93 = v59;
  v91 = (unsigned __int64)&off_29720F8 + 1;
  v66 = RBX::Stats::Item::createChildItem<double>((RBX::Stats::Item *)v130, v83, v82);
  v67 = v131;
  if ( v131 )
  {
    if ( !_InterlockedSub(v131 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v67 + 16LL))(
        v67,
        v65,
        v66.pn.pi_);
      if ( !_InterlockedSub(v67 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
    }
  }
  if ( v91 )
  {
    if ( (v91 & 1) == 0 )
    {
      v68 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v91 & 0xFFFFFFFFFFFFFFFELL);
      if ( v68 )
        v68(&v92, &v92, 2);
    }
    v91 = 0;
  }
  v69 = v83;
  v89 = (unsigned __int64)RBX::Workspace::getStatsXMLLoadTime;
  v90 = v59;
  v88 = (unsigned __int64)&off_29720F8 + 1;
  v70 = RBX::Stats::Item::createChildItem<double>((RBX::Stats::Item *)v128, v83, v82);
  v71 = v129;
  if ( v129 )
  {
    if ( !_InterlockedSub(v129 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v71 + 16LL))(
        v71,
        v69,
        v70.pn.pi_);
      if ( !_InterlockedSub(v71 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
    }
  }
  if ( v88 )
  {
    if ( (v88 & 1) == 0 )
    {
      v72 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
      if ( v72 )
        v72(&v89, &v89, 2);
    }
    v88 = 0;
  }
  v73 = v83;
  v86 = (unsigned __int64)RBX::Workspace::getStatsJoinAllTime;
  v87 = v59;
  v85 = (unsigned __int64)&off_29720F8 + 1;
  v74 = RBX::Stats::Item::createChildItem<double>((RBX::Stats::Item *)v126, v83, v82);
  v75 = v127;
  if ( v127 )
  {
    if ( !_InterlockedSub(v127 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v75 + 16LL))(
        v75,
        v73,
        v74.pn.pi_);
      if ( !_InterlockedSub(v75 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
    }
  }
  if ( v85 )
  {
    if ( (v85 & 1) == 0 )
    {
      v76 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
      if ( v76 )
      {
        v73 = (char *)&v86;
        v76(&v86, &v86, 2);
      }
    }
    v85 = 0;
  }
  v77 = v84;
  if ( v84 )
  {
    if ( !_InterlockedSub(v84 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v77 + 16LL))(
        v77,
        v73,
        v74.pn.pi_);
      if ( !_InterlockedSub(v77 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
    }
  }
  v78 = v100;
  if ( v100 )
  {
    if ( !_InterlockedSub(v100 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v78 + 16LL))(
        v78,
        v73,
        v74.pn.pi_);
      if ( !_InterlockedSub(v78 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
    }
  }
  obj_ptr = (volatile signed __int32 *)v82.functor.obj_ptr;
  if ( v82.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v82.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)obj_ptr
                                                                                                  + 16LL))(
        obj_ptr,
        v73,
        v74.pn.pi_);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
  }
  v80 = (volatile signed __int32 *)v82.functor.bound_memfunc_ptr.obj_ptr;
  if ( v82.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v82.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v80 + 16LL))(
        v80,
        v73,
        v74.pn.pi_);
      if ( !_InterlockedSub(v80 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
    }
  }
  return a1;
}


// Address: 0x1c53000 | Name: _ZN3RBX18WorkspaceStatsItemC2Ev
void __fastcall RBX::WorkspaceStatsItem::WorkspaceStatsItem(RBX::WorkspaceStatsItem *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[8]; // [rsp+1h] [rbp-27h] BYREF
  char v3[3]; // [rsp+9h] [rbp-1Fh] BYREF
  int v4; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_2971E20;
  strcpy(v3, "e");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "Workspa");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c530e0 | Name: _ZN3RBX18WorkspaceStatsItemD0Ev
void __fastcall RBX::WorkspaceStatsItem::~WorkspaceStatsItem(RBX::WorkspaceStatsItem *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1c53960 | Name: _ZN5boost6detail8function21function_obj_invoker0IZN3RBX18WorkspaceStatsItem6createEPKNS3_9WorkspaceEPKNS3_5WorldEPKNS3_10RunServiceEEUlvE_iE6invokeERNS1_15function_bufferE
int __fastcall boost::detail::function::function_obj_invoker0<RBX::WorkspaceStatsItem::create(RBX::Workspace const*,RBX::World const*,RBX::RunService const*)::{lambda(void)#1},int>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  return RBX::World::getMetric((const RBX::World *)function_obj_ptr->obj_ptr, NUM_SLEEPSTAGE_ASSEMBLIES);
}


// Address: 0x1c539e0 | Name: _ZN5boost6detail8function21function_obj_invoker0IZN3RBX18WorkspaceStatsItem6createEPKNS3_9WorkspaceEPKNS3_5WorldEPKNS3_10RunServiceEEUlvE0_iE6invokeERNS1_15function_bufferE
int __fastcall boost::detail::function::function_obj_invoker0<RBX::WorkspaceStatsItem::create(RBX::Workspace const*,RBX::World const*,RBX::RunService const*)::{lambda(void)#2},int>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  return RBX::World::getMetric((const RBX::World *)function_obj_ptr->obj_ptr, NUM_SLEEPING_ASSEMBLIES);
}


// Address: 0x1c53a60 | Name: _ZN5boost6detail8function21function_obj_invoker0IZN3RBX18WorkspaceStatsItem6createEPKNS3_9WorkspaceEPKNS3_5WorldEPKNS3_10RunServiceEEUlvE1_iE6invokeERNS1_15function_bufferE
int __fastcall boost::detail::function::function_obj_invoker0<RBX::WorkspaceStatsItem::create(RBX::Workspace const*,RBX::World const*,RBX::RunService const*)::{lambda(void)#3},int>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  return RBX::World::getMetric((const RBX::World *)function_obj_ptr->obj_ptr, NUM_SLEEPING_CHECKING_ASSEMBLIES);
}


// Address: 0x1c53ae0 | Name: _ZN5boost6detail8function21function_obj_invoker0IZN3RBX18WorkspaceStatsItem6createEPKNS3_9WorkspaceEPKNS3_5WorldEPKNS3_10RunServiceEEUlvE2_iE6invokeERNS1_15function_bufferE
int __fastcall boost::detail::function::function_obj_invoker0<RBX::WorkspaceStatsItem::create(RBX::Workspace const*,RBX::World const*,RBX::RunService const*)::{lambda(void)#4},int>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  return RBX::World::getMetric((const RBX::World *)function_obj_ptr->obj_ptr, NUM_AWAKE_ASSEMBLIES);
}


// Address: 0x1c56490 | Name: _GLOBAL__sub_I_Workspace.cpp
void __cdecl GLOBAL__sub_I_Workspace_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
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
  RBX::Reflection::ClassDescriptor *v19; // rbx
  const RBX::Reflection::Type *v20; // rax
  char *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Reflection::ClassDescriptor *v24; // rbx
  const RBX::Reflection::Type *v25; // rax
  char *v26; // rax
  RBX::Reflection::ClassDescriptor *v27; // rax
  RBX::Reflection::ClassDescriptor *v28; // rax
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::Reflection::ClassDescriptor *v30; // rax
  RBX::Reflection::ClassDescriptor *v31; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesr; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes v51; // [rsp+28h] [rbp-60h] BYREF
  _OWORD flags[4]; // [rsp+40h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v53; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v54; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v55; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v56; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v57; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v58; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v59; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v60; // 0:r8.1,8:r9.8

  qword_2A93C70 = (__int64)boost::system::generic_category();
  qword_2A93C78 = (__int64)boost::system::generic_category();
  qword_2A93C80 = (__int64)boost::system::system_category();
  xmmword_2A93C90 = 0;
  qword_2A93CA0 = 0;
  qword_2A93CA0 = (__int64)operator new(0x30u);
  xmmword_2A93C90 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A93CA0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A93C90, &dso_handle);
  qword_2A93CA8 = 0x400000004LL;
  dword_2A93CB0 = 4;
  qword_2A93CB4 = 0x600000006LL;
  dword_2A93CBC = 6;
  stru_2A93CC0.value = 0;
  stru_2A93CC0.name = "ReportLegacySolverRccJoinAllUnthrottled";
  dword_2A93CD0 = FLog::RegisterFlag(
                    "ReportLegacySolverRccJoinAllUnthrottled",
                    &stru_2A93CC0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A93CD8.value = 0;
  stru_2A93CD8.name = "ReportExplicitAutoJointsJoinAll";
  dword_2A93CE8 = FLog::RegisterFlag("ReportExplicitAutoJointsJoinAll", &stru_2A93CD8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A93CF0.value = 0;
  stru_2A93CF0.name = "ReportJoinAllCount";
  dword_2A93D00 = FLog::RegisterFlag("ReportJoinAllCount", &stru_2A93CF0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A93D08.value = 0;
  stru_2A93D08.name = "ReportRuntimeJoinCount";
  dword_2A93D18 = FLog::RegisterFlag("ReportRuntimeJoinCount", &stru_2A93D08, FastVarType::FASTVARTYPE_STATIC);
  stru_2A93D20.value = 0;
  stru_2A93D20.name = "FixLuaAppAvatarDraggable";
  dword_2A93D30 = FLog::RegisterFlag("FixLuaAppAvatarDraggable", &stru_2A93D20, FastVarType::FASTVARTYPE_STATIC);
  stru_2A93D38.value = 0;
  stru_2A93D38.name = "ReportTriangleMeshPartMigrationData";
  dword_2A93D48 = FLog::RegisterFlag(
                    "ReportTriangleMeshPartMigrationData",
                    &stru_2A93D38,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93D4C = FLog::RegisterInt(
                    "ReportTriangleMeshPartMigrationThreshold0",
                    &dword_2867A98,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93D50 = FLog::RegisterInt(
                    "ReportTriangleMeshPartMigrationThreshold1",
                    &dword_2867AA8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93D54 = FLog::RegisterInt(
                    "ReportTriangleMeshPartMigrationThreshold2",
                    &dword_2867AB8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A93D58.value = 0;
  stru_2A93D58.name = "StudioFixSelectAll";
  dword_2A93D68 = FLog::RegisterFlag("StudioFixSelectAll", &stru_2A93D58, FastVarType::FASTVARTYPE_STATIC);
  stru_2A93D70.value = 0;
  stru_2A93D70.name = "MeasureJoinToOutsidersUse";
  dword_2A93D80 = FLog::RegisterFlag("MeasureJoinToOutsidersUse", &stru_2A93D70, FastVarType::FASTVARTYPE_STATIC);
  dword_2A93D84 = RBX::Memory::registerCategory("internal/Workspace", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_2A93D88.value = 0;
  stru_2A93D88.name = "PreventReturnOfElevatedPhysicsFPS";
  dword_2A93D98 = FLog::RegisterFlag(
                    "PreventReturnOfElevatedPhysicsFPS",
                    &stru_2A93D88,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A93DA0.value = 1;
  stru_2A93DA0.name = "DebugReportElevatedPhysicsFPSToGA";
  dword_2A93DB0 = FLog::RegisterFlag(
                    "DebugReportElevatedPhysicsFPSToGA",
                    &stru_2A93DA0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93DB4 = FLog::RegisterInt(
                    "ElevatedPhysicsFPSReportThresholdTenths",
                    &dword_2867AE8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93DB8 = FLog::RegisterInt(
                    "ReportInterpolationPerformanceNWideBuckets",
                    &dword_2867AF8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93DBC = FLog::RegisterInt(
                    "ReportInterpolationPerformanceNumBuckets",
                    &dword_2867B08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93DC0 = FLog::RegisterInt(
                    "ReportInterpolationPerformanceExponentialAvgFactorThousandth",
                    &dword_2867B18,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A93DC4 = FLog::RegisterInt(
                    "ReportInterpolationPerformanceMinSampleCount",
                    &dword_2867B28,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A93DC8.value = 0;
  stru_2A93DC8.name = "StudioMeasureRigidJointsNotInWorld";
  dword_2A93DD8 = FLog::RegisterFlag(
                    "StudioMeasureRigidJointsNotInWorld",
                    &stru_2A93DC8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A93DE0.value = 0;
  stru_2A93DE0.name = "MeasureRigidJointsNotInWorld";
  dword_2A93DF0 = FLog::RegisterFlag("MeasureRigidJointsNotInWorld", &stru_2A93DE0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A93DF4 = FLog::RegisterInt("DeltaRigidJointsOffset", &dword_2867B48, FastVarType::FASTVARTYPE_STATIC);
  dword_2A93DF8 = FLog::RegisterInt(
                    "PhysicsBulletAlgorithmPoolSize",
                    &bulletAlgorithmPoolSize,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A93DFC = FLog::RegisterInt(
                    "PhysicsGridHierarchyLowestLevelInitBinCount",
                    &gridHierarchyLowestLevelInitBinCount,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A93E00 = FLog::RegisterInt(
                    "PhysicsSolverCollisionPoolBucketSize",
                    &solverCollisionPoolBucketSize,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A93E08.value = 0;
  stru_2A93E08.name = "EnableThumbnailCameraValue";
  dword_2A93E18 = FLog::RegisterFlag("EnableThumbnailCameraValue", &stru_2A93E08, FastVarType::FASTVARTYPE_STATIC);
  stru_2A93E20.value = 0;
  stru_2A93E20.name = "MeasureSleepAssemblies";
  dword_2A93E30 = FLog::RegisterFlag("MeasureSleepAssemblies", &stru_2A93E20, FastVarType::FASTVARTYPE_STATIC);
  stru_2A93E38.value = 0;
  stru_2A93E38.name = "HideStreamingPropsWhenNotStreaming";
  dword_2A93E48 = FLog::RegisterFlag(
                    "HideStreamingPropsWhenNotStreaming",
                    &stru_2A93E38,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Workspace *)"HideStreamingPropsWhenNotStreaming");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2972F08;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Workspace::getDistributedGameTime;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Workspace::setDistributedGameTime;
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  v2 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v51.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A93E50,
    DescriptorPtr,
    v2,
    "DistributedGameTime",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A93E50._vptr$Descriptor = (int (**)(void))&off_2882C08;
  qword_2A93EA0 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A93E50.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A93E50._vptr$Descriptor + 3))(&stru_2A93E50) )
    *((_BYTE *)&stru_2A93E50.security + 4) &= 0xF3u;
  stru_2A93E50._vptr$Descriptor = (int (**)(void))&off_2972E50;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A93E50,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::Workspace::setNetworkStreamingEnabled;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v51.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setNetworkStreamingEnabled;
  RBX::Reflection::PropDescriptor<RBX::Workspace,bool>::PropDescriptor<bool (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,bool> *)&stru_2A93EA8,
    "StreamingEnabled",
    "Behavior",
    RBX::Workspace::getNetworkStreamingEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A93EA8,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  flags[0] = (unsigned __int64)RBX::Workspace::setStreamingTargetRadius;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v51.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setStreamingTargetRadius;
  RBX::Reflection::PropDescriptor<RBX::Workspace,int>::PropDescriptor<int (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,int> *)&stru_2A93F00,
    "StreamingTargetRadius",
    "Behavior",
    RBX::Workspace::getStreamingTargetRadius,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A93F00,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  flags[0] = (unsigned __int64)RBX::Workspace::setStreamingMinRadius;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v51.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setStreamingMinRadius;
  RBX::Reflection::PropDescriptor<RBX::Workspace,int>::PropDescriptor<int (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,int> *)&stru_2A93F58,
    "StreamingMinRadius",
    "Behavior",
    RBX::Workspace::getStreamingMinRadius,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A93F58,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  flags[0] = (unsigned __int64)RBX::Workspace::setStreamingPauseMode;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v51.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setStreamingPauseMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Workspace,RBX::Workspace::StreamingPauseMode>::EnumPropDescriptor<RBX::Workspace::StreamingPauseMode (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(RBX::Workspace::StreamingPauseMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Workspace,RBX::Workspace::StreamingPauseMode> *)&stru_2A93FB0,
    "StreamingPauseMode",
    "Behavior",
    RBX::Workspace::getStreamingPauseMode,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Workspace,RBX::Workspace::StreamingPauseMode>::~EnumPropDescriptor,
    &stru_2A93FB0,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::CLUSTER;
  flags[0] = (unsigned __int64)RBX::Workspace::setTemporaryLegacyPhysicsSolverOverrideStreaming;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v51.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setTemporaryLegacyPhysicsSolverOverrideStreaming;
  RBX::Reflection::PropDescriptor<RBX::Workspace,bool>::PropDescriptor<bool (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,bool> *)&stru_2A94018,
    "TemporaryLegacyPhysicsSolverOverrideStreaming",
    "Behavior",
    RBX::Workspace::getTemporaryLegacyPhysicsSolverOverride,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A94018,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  flags[0] = (unsigned __int64)RBX::Workspace::setTemporaryLegacyPhysicsSolverOverride;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v51.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setTemporaryLegacyPhysicsSolverOverride;
  RBX::Reflection::PropDescriptor<RBX::Workspace,bool>::PropDescriptor<bool (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,bool> *)&stru_2A94070,
    "TemporaryLegacyPhysicsSolverOverride",
    "Behavior",
    RBX::Workspace::getTemporaryLegacyPhysicsSolverOverride,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A94070,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  flags[0] = (unsigned __int64)RBX::Workspace::setExpSolverEnabled_Replicate;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v51.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setExpSolverEnabled_Replicate;
  RBX::Reflection::PropDescriptor<RBX::Workspace,bool>::PropDescriptor<bool (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,bool> *)&stru_2A940C8,
    "ExpSolverEnabled_Replicate",
    "Behavior",
    RBX::Workspace::getExpSolverEnabled_Replicate,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A940C8,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  flags[0] = (unsigned __int64)RBX::Workspace::setExplicitAutoJoints;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v51.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setExplicitAutoJoints;
  RBX::Reflection::PropDescriptor<RBX::Workspace,bool>::PropDescriptor<bool (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,bool> *)&stru_2A94120,
    xmmword_4093E4,
    "Behavior",
    RBX::Workspace::getExplicitAutoJoints,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A94120,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2973218;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::WorldRoot::getTerrainWeldsFixed;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::Workspace::setTerrainWeldsFixed;
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v5 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v51.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A94178,
    v3,
    v5,
    "TerrainWeldsFixed",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  stru_2A94178._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A941C8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A94178.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A94178._vptr$Descriptor + 3))(&stru_2A94178) )
    *((_BYTE *)&stru_2A94178.security + 4) &= 0xF3u;
  stru_2A94178._vptr$Descriptor = (int (**)(void))&off_2972F68;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A94178,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_2973028;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::Workspace::getNetworkFilteringEnabled;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::Workspace::setNetworkFilteringEnabled;
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v51.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A941D0,
    v6,
    v8,
    "FilteringEnabled",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesj,
    RBX::Security::Permissions::Plugin,
    0);
  stru_2A941D0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A94220 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A941D0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A941D0._vptr$Descriptor + 3))(&stru_2A941D0) )
    *((_BYTE *)&stru_2A941D0.security + 4) &= 0xF3u;
  stru_2A941D0._vptr$Descriptor = (int (**)(void))&off_2972F68;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A941D0,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_2973338;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::Workspace::getFallenPartDestroyHeight;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::Workspace::setFallenPartDestroyHeight;
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v51.flags;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A94228,
    v9,
    v11,
    "FallenPartsDestroyHeight",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesk,
    RBX::Security::Permissions::Plugin,
    0);
  stru_2A94228._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A94278 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A94228.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A94228._vptr$Descriptor + 3))(&stru_2A94228) )
    *((_BYTE *)&stru_2A94228.security + 4) &= 0xF3u;
  stru_2A94228._vptr$Descriptor = (int (**)(void))&off_2973278;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A94228,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x28u);
  *(_QWORD *)v13 = &off_2973338;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::Workspace::getGravity;
  *(_OWORD *)(v13 + 24) = (unsigned __int64)RBX::Workspace::setGravity;
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v14 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v51.flags;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A94280,
    v12,
    v14,
    "Gravity",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesl,
    RBX::Security::Permissions::None,
    0);
  stru_2A94280._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A942D0 = (__int64)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&stru_2A94280.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A94280._vptr$Descriptor + 3))(&stru_2A94280) )
    *((_BYTE *)&stru_2A94280.security + 4) &= 0xF3u;
  stru_2A94280._vptr$Descriptor = (int (**)(void))&off_2973278;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A94280,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  flags[0] = (unsigned __int64)RBX::Workspace::setAllowThirdPartySales;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v51.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setAllowThirdPartySales;
  RBX::Reflection::PropDescriptor<RBX::Workspace,bool>::PropDescriptor<bool (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,bool> *)&stru_2A942D8,
    "AllowThirdPartySales",
    "Behavior",
    RBX::Workspace::getAllowThirdPartySales,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A942D8,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  flags[0] = (unsigned __int64)RBX::Workspace::setDataModelPlaceVersion;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v51.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Workspace::setDataModelPlaceVersion;
  RBX::Reflection::PropDescriptor<RBX::Workspace,int>::PropDescriptor<int (RBX::Workspace::*)(void)const,void (RBX::Workspace::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::Workspace,int> *)&stru_2A94330,
    (const char *)&stru_41415F.archivable,
    "Behavior",
    RBX::Workspace::getDataModelPlaceVersion,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v51.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A94330,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v16 = (char *)operator new(0x28u);
  *(_QWORD *)v16 = &off_2973458;
  *(_OWORD *)(v16 + 8) = (unsigned __int64)RBX::Workspace::getCollisionGroupData;
  *(_OWORD *)(v16 + 24) = (unsigned __int64)RBX::Workspace::setCollisionGroupData;
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v17 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v51.flags;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A94388,
    v15,
    v17,
    "CollisionGroups",
    "Behavior",
    RBX::Security::Permissions::None,
    attributeso,
    RBX::Security::Permissions::None,
    0);
  stru_2A94388._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A943D8 = (__int64)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&stru_2A94388.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A94388._vptr$Descriptor + 3))(&stru_2A94388) )
    *((_BYTE *)&stru_2A94388.security + 4) &= 0xF3u;
  stru_2A94388._vptr$Descriptor = (int (**)(void))&off_2973398;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A94388,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v53.isDeprecated = 0;
  v53.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A943E0,
    v18,
    (const char *)&stru_41415F.children.object.px + 6,
    RBX::Security::Permissions::RobloxScript,
    v53);
  qword_2A943E0[0] = &off_2971A88;
  qword_2A94448 = (__int64)RBX::Humanoid::calculateJumpPower;
  xmmword_2A94450 = 0;
  qword_2A94460 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Workspace,float ()(float,float),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Workspace,float (float,float),2> *)qword_2A943E0,
    "gravity",
    "jumpHeight");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Workspace,float ()(float,float),2>::~BoundFuncDesc,
    qword_2A943E0,
    &dso_handle);
  qword_2A94470 = 0;
  __cxa_atexit((void (*)(void *))rbx::signals::signal_base::~signal_base, &qword_2A94470, &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Workspace,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&unk_2A94478,
    RBX::Workspace::makeJoints,
    0,
    "MakeJoints",
    (RBX::Security::Permissions)"objects",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v51.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &unk_2A94478,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Workspace,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&unk_2A944F8,
    RBX::Workspace::breakJoints,
    0,
    "BreakJoints",
    (RBX::Security::Permissions)"objects",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v51.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &unk_2A944F8,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v19 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc);
  v20 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v51.flags;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A94578,
    v19,
    v20,
    "Terrain",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesp,
    RBX::Security::Permissions::None,
    0);
  stru_2A94578._vptr$Descriptor = (int (**)(void))&off_2971B48;
  qword_2A945C8 = (__int64)&off_2971C08;
  v21 = (char *)operator new(0x18u);
  *(_QWORD *)v21 = &off_29734B8;
  *(_OWORD *)(v21 + 8) = (unsigned __int64)RBX::WorldRoot::getTerrain;
  qword_2A945D0 = (__int64)v21;
  *((_BYTE *)&stru_2A94578.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Workspace,RBX::Instance>::~RefPropDescriptor,
    &stru_2A94578,
    &dso_handle);
  v22 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::RefPropDescriptor<RBX::Workspace,RBX::Instance>::~RefPropDescriptor);
  v54.isDeprecated = 0;
  v54.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A945D8,
    v22,
    "SetPhysicsThrottleEnabled",
    RBX::Security::Permissions::LocalUser,
    v54);
  qword_2A945D8[0] = &off_2971C58;
  qword_2A94640 = (__int64)RBX::Workspace::doNothing;
  xmmword_2A94648 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Workspace,void (bool),1> *)qword_2A945D8,
    "value");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(bool),1>::~BoundFuncDesc,
    qword_2A945D8,
    &dso_handle);
  v23 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(bool),1>::~BoundFuncDesc);
  v55.isDeprecated = 0;
  v55.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A94658,
    v23,
    "ZoomToExtents",
    RBX::Security::Permissions::Plugin,
    v55);
  qword_2A94658[0] = &off_2973518;
  xmmword_2A946C0 = (unsigned __int64)RBX::Workspace::zoomToExtents;
  qword_2A94698 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A94658, &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  v51.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  v24 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v25 = RBX::Reflection::RefType<RBX::Camera *>::singleton();
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v51.flags;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v51);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A946D0,
    v24,
    v25,
    "CurrentCamera",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesq,
    RBX::Security::Permissions::None,
    0);
  stru_2A946D0._vptr$Descriptor = (int (**)(void))&off_2971CA8;
  qword_2A94720 = (__int64)&off_2971D68;
  v26 = (char *)operator new(0x28u);
  *(_QWORD *)v26 = &off_2973568;
  *(_OWORD *)(v26 + 8) = (unsigned __int64)RBX::Workspace::getCurrentCameraDangerous;
  *(_OWORD *)(v26 + 24) = (unsigned __int64)RBX::Workspace::setCurrentCamera;
  qword_2A94728 = (__int64)v26;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Workspace,RBX::Camera>::~RefPropDescriptor,
    &stru_2A946D0,
    &dso_handle);
  v27 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::RefPropDescriptor<RBX::Workspace,RBX::Camera>::~RefPropDescriptor);
  v56.isDeprecated = 0;
  v56.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A94730,
    v27,
    "GetRealPhysicsFPS",
    RBX::Security::Permissions::None,
    v56);
  qword_2A94730[0] = &off_29735C8;
  xmmword_2A94798 = (unsigned __int64)RBX::Workspace::getRealPhysicsFPS;
  qword_2A94770 = (__int64)RBX::Reflection::Type::getSingleton<double>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A94730, &dso_handle);
  v28 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v57.isDeprecated = 0;
  v57.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A947A8,
    v28,
    "GetPhysicsThrottling",
    RBX::Security::Permissions::None,
    v57);
  qword_2A947A8[0] = &off_2973618;
  xmmword_2A94810 = (unsigned __int64)RBX::Workspace::getPhysicsThrottling;
  qword_2A947E8 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A947A8, &dso_handle);
  v29 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A94820,
    v29,
    "GetNumAwakeParts",
    RBX::Security::Permissions::None,
    v58);
  qword_2A94820[0] = &off_2973618;
  xmmword_2A94888 = (unsigned __int64)RBX::Workspace::getNumAwakeParts;
  qword_2A94860 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A94820, &dso_handle);
  v30 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v59.isDeprecated = 0;
  v59.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A94898,
    v30,
    "ExperimentalSolverIsEnabled",
    RBX::Security::Permissions::LocalUser,
    v59);
  qword_2A94898[0] = &off_2973668;
  flags[1] = (unsigned __int64)RBX::Workspace::experimentalSolverIsEnabled;
  xmmword_2A94900 = (unsigned __int64)RBX::Workspace::experimentalSolverIsEnabled;
  qword_2A948D8 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A94898, &dso_handle);
  v31 = Class_getDescriptorPtr((RBX::Workspace *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v60.isDeprecated = 0;
  v60.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A94910,
    v31,
    "PGSIsEnabled",
    RBX::Security::Permissions::None,
    v60);
  qword_2A94910[0] = &off_2973668;
  xmmword_2A94978 = flags[1];
  qword_2A94950 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A94910, &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  attributesr.preferred = *(const RBX::Reflection::Descriptor **)&v51.isDeprecated;
  *(_DWORD *)&attributesr.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::AdvArrowToolJointCreationMode),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Workspace,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,RBX::AdvArrowToolJointCreationMode),2> *)&unk_2A94988,
    RBX::Workspace::joinToOutsiders,
    0,
    "JoinToOutsiders",
    "objects",
    "jointType",
    attributesr,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::AdvArrowToolJointCreationMode),2>::~BoundFuncDesc,
    &unk_2A94988,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Workspace,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&unk_2A94A10,
    RBX::Workspace::unjoinFromOutsiders,
    0,
    "UnjoinFromOutsiders",
    (RBX::Security::Permissions)"objects",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v51.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Workspace,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &unk_2A94A10,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A94E6C = 0;
  RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton();
  dword_2A94E70 = 0;
  RBX::Reflection::EnumDesc<RBX::Workspace::StreamingPauseMode>::singleton();
}


