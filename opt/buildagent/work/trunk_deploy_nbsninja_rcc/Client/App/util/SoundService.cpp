// Address: 0x1332680 | Name: _Z18fmodSystemCallbackP11FMOD_SYSTEMjPvS1_S1_
FMOD_RESULT __fastcall fmodSystemCallback(
        FMOD_SYSTEM *system,
        FMOD_SYSTEM_CALLBACK_TYPE type,
        void *commanddata1,
        void *commanddata2,
        void *userdata)
{
  std::mutex *v8; // r15
  void **v9; // rax
  char *v10; // rdx
  const char *v11; // rcx
  int v13; // edx
  const char *v14; // rcx
  char v15[256]; // [rsp+0h] [rbp-228h] BYREF
  char name[8]; // [rsp+100h] [rbp-128h] BYREF
  unsigned __int64 v17; // [rsp+200h] [rbp-28h]

  v17 = __readfsqword(0x28u);
  if ( (int)type <= 127 )
  {
    switch ( type )
    {
      case 1u:
        if ( byte_2A1A3D4 )
          FLog::FastLogFormatted(byte_2A1A3D4, "FMOD DEVICELISTCHANGED", commanddata1, type, userdata);
        if ( stru_2A1A4B8.value )
          FMOD_System_SetDriver(system, 0);
        break;
      case 2u:
        if ( byte_2A1A3D4 )
          FLog::FastLogFormatted(byte_2A1A3D4, "FMOD DEVICELOST", commanddata1, type, userdata);
        break;
      case 4u:
        if ( byte_2A1A3D4 )
          FLog::FastLogFormatted(byte_2A1A3D4, "FMOD MEMORYALLOCATIONFAILED", commanddata1, type, userdata);
        break;
      case 8u:
        if ( byte_2A1A3D4 )
          FLog::FastLogFormatted(byte_2A1A3D4, "FMOD THREADCREATED", commanddata1, type, userdata);
        break;
      case 0x10u:
        if ( commanddata1 )
          FMOD::DSP::getInfo((FMOD::DSP *const)commanddata1, name, 0, 0, 0, 0);
        if ( commanddata2 )
          FMOD::DSP::getInfo((FMOD::DSP *const)commanddata2, v15, 0, 0, 0, 0);
        if ( byte_2A1A3D4 )
        {
          v10 = name;
          if ( !commanddata1 )
            v10 = "none";
          v11 = v15;
          if ( !commanddata2 )
            v11 = "none";
          FLog::FastLogFormatted(byte_2A1A3D4, "FMOD BADDSPCONNECTION, src:%s dst:%s", v10, v11);
        }
        break;
      case 0x20u:
      case 0x40u:
        return FMOD_RESULT::FMOD_OK;
      default:
        goto LABEL_46;
    }
    return FMOD_RESULT::FMOD_OK;
  }
  if ( (int)type <= 1023 )
  {
    switch ( type )
    {
      case 0x80u:
        v13 = *(_DWORD *)commanddata1;
        if ( v13 != 30 && byte_2A1A3D4 )
        {
          v14 = "?";
          if ( *((_QWORD *)commanddata1 + 2) )
            v14 = (const char *)*((_QWORD *)commanddata1 + 2);
          FLog::FastLogFormatted(byte_2A1A3D4, "FMOD API error, FMOD_RESULT:%d, functionname:%s", v13, v14);
        }
        break;
      case 0x100u:
        return FMOD_RESULT::FMOD_OK;
      case 0x200u:
        if ( byte_2A1A3D4 )
          FLog::FastLogFormatted(byte_2A1A3D4, "FMOD THREADDESTROYED", commanddata1, type, userdata);
        break;
      default:
        goto LABEL_46;
    }
  }
  else
  {
    if ( (int)type <= 4095 )
    {
      if ( type == 1024 || type == 2048 )
        return FMOD_RESULT::FMOD_OK;
      goto LABEL_46;
    }
    if ( type != 4096 )
    {
      if ( type == 0x10000000 )
      {
        if ( userdata )
        {
          *(_QWORD *)name = commanddata1;
          v8 = (std::mutex *)((char *)userdata + 776);
          std::mutex::lock((std::mutex *)((char *)userdata + 776));
          v9 = (void **)*((_QWORD *)userdata + 103);
          if ( v9 == *((void ***)userdata + 104) )
          {
            std::vector<void *>::__push_back_slow_path<void * const&>(
              (std::vector<void *> *)((char *)userdata + 816),
              (void *const *)name);
          }
          else
          {
            *v9 = commanddata1;
            *((_QWORD *)userdata + 103) += 8LL;
          }
          std::mutex::unlock(v8);
        }
        return FMOD_RESULT::FMOD_OK;
      }
LABEL_46:
      if ( byte_2A1A3D4 )
        FLog::FastLogFormatted(byte_2A1A3D4, "FMOD unknown callback type:%d", type);
      return FMOD_RESULT::FMOD_OK;
    }
    if ( byte_2A1A3D4 )
      FLog::FastLogFormatted(byte_2A1A3D4, "FMOD RECORDLISTCHANGED", commanddata1, type, userdata);
  }
  return FMOD_RESULT::FMOD_OK;
}


// Address: 0x1332960 | Name: _ZN3RBX10Soundscape12SoundService20recordParsingAnomalyEPv
void __fastcall RBX::Soundscape::SoundService::recordParsingAnomaly(
        RBX::Soundscape::SoundService *this,
        void *userData)
{
  void **v2; // rax
  void *__x; // [rsp+8h] [rbp-20h] BYREF

  __x = userData;
  std::mutex::lock((std::mutex *)((char *)this + 776));
  v2 = (void **)*((_QWORD *)this + 103);
  if ( v2 == *((void ***)this + 104) )
  {
    std::vector<void *>::__push_back_slow_path<void * const&>(
      (RBX::Soundscape::SoundService *)((char *)this + 816),
      &__x);
  }
  else
  {
    *v2 = userData;
    *((_QWORD *)this + 103) += 8LL;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 776));
}


// Address: 0x13329e0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ReverbType");
  *(_QWORD *)this = &off_28AD208;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28AD240, 24);
}


// Address: 0x1332a30 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ListenerType");
  *(_QWORD *)this = &off_28ADCD0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28AD3C0, 4);
}


// Address: 0x1332a80 | Name: _ZN3RBX10Reflection7Variant7convertINS_10Soundscape12ListenerTypeEEERT_v
RBX::Soundscape::ListenerType *__fastcall RBX::Reflection::Variant::convert<RBX::Soundscape::ListenerType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Soundscape::ListenerType>(this);
}


// Address: 0x1332a90 | Name: _ZN3RBX15StringConverterINS_10Soundscape12ListenerTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Soundscape::ListenerType>::convertToValue(
        const std::string *text,
        RBX::Soundscape::ListenerType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1332ad0 | Name: _ZN3RBX10Soundscape12SoundService16setAmbientReverbERKNS0_10ReverbTypeE
void __fastcall RBX::Soundscape::SoundService::setAmbientReverb(
        RBX::Soundscape::SoundService *this,
        const RBX::Soundscape::ReverbType *value)
{
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::setAmbientReverb(%p)", this);
  if ( *value != *((_DWORD *)this + 88) )
  {
    *((RBX::Soundscape::ReverbType *)this + 88) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Soundscape::SoundService::prop_AmbientReverb);
    RBX::Soundscape::SoundService::updateAmbientReverb(this);
  }
}


// Address: 0x1332b30 | Name: _ZN3RBX10Soundscape12SoundService9playSoundENS_9SoundTypeE
void __fastcall RBX::Soundscape::SoundService::playSound(RBX::Soundscape::SoundService *this, RBX::SoundType soundType)
{
  RBX::StandardOut::printf(MESSAGE_ERROR, "SoundService:PlayStockSound is deprecated.");
}


// Address: 0x1332b50 | Name: _ZN3RBX10Soundscape12SoundService11setListenerENS0_12ListenerTypeEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::Soundscape::SoundService::setListener(
        RBX::Soundscape::SoundService *this,
        RBX::Soundscape::ListenerType listenerType,
        boost::shared_ptr<const RBX::Reflection::Tuple> value)
{
  const std::vector<RBX::Reflection::Variant> *v5; // rsi
  const RBX::Reflection::Type **v6; // rbp
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  char *v10; // rbp
  __int128 v11; // xmm0
  char *v12; // rbp
  char *v13; // rbx
  __int64 v14; // rax
  RBX *exception; // rbp
  const RBX::Reflection::Type **v16; // rbp
  const RBX::Reflection::Type *v17; // rbx
  const RBX::Reflection::Type *v18; // rbx
  const RBX::Reflection::Type *v19; // rax
  char *v20; // rbp
  const void *v21; // rdi
  volatile signed __int32 *v22; // r14
  void *v23; // rax
  char v24; // r12
  volatile signed __int32 *v25; // rcx
  volatile signed __int32 *v26; // rbp
  char *v27; // rbx
  __int64 v28; // rax
  void *v29; // rdi
  RBX *v30; // rbp
  RBX *v31; // rbp
  RBX *v32; // rbp
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  char *v34; // [rsp+8h] [rbp-40h]

  v5 = *(const std::vector<RBX::Reflection::Variant> **)value.px;
  if ( !*(_QWORD *)value.px )
  {
    if ( listenerType == RBX::Soundscape::ListenerType::CameraListener )
      goto LABEL_49;
LABEL_16:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "SoundService:SetListener called with an incorrect argument.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( listenerType && *((_QWORD *)v5 + 1) == *(_QWORD *)v5 )
    goto LABEL_16;
  if ( listenerType == RBX::Soundscape::ListenerType::CFrame )
  {
    std::vector<RBX::Reflection::Variant>::vector((std::vector<RBX::Reflection::Variant> *)&ptr, v5);
    v6 = (const RBX::Reflection::Type **)ptr;
    v7 = *(const RBX::Reflection::Type **)ptr;
    if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v7 )
    {
      v30 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        v30,
        "SoundService:SetListener value given is not a valid CFrame when given Enum.ListenerType.CFrame");
      __cxa_throw(
        v30,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v8 = *v6;
    if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v8 )
      RBX::throw_runtime_error("Variant cast failed");
    v9 = v6[1];
    v10 = (char *)(v6 + 2);
    if ( !v9 )
      v10 = 0;
    *((_DWORD *)this + 60) = *((_DWORD *)v10 + 8);
    v11 = *(_OWORD *)v10;
    *((_OWORD *)this + 14) = *((_OWORD *)v10 + 1);
    *((_OWORD *)this + 13) = v11;
    *((_DWORD *)this + 63) = *((_DWORD *)v10 + 11);
    *(_QWORD *)((char *)this + 244) = *(_QWORD *)(v10 + 36);
    v12 = (char *)ptr;
    if ( ptr )
    {
      v13 = v34;
      if ( v34 != ptr )
      {
        do
        {
          v14 = *((_QWORD *)v13 - 13);
          if ( v14 )
            (*(void (__fastcall **)(char *))(v14 + 16))(v13 - 96);
          v13 -= 112;
        }
        while ( v12 != v13 );
LABEL_46:
        v29 = ptr;
LABEL_48:
        v34 = v12;
        operator delete(v29);
        goto LABEL_49;
      }
      goto LABEL_47;
    }
  }
  else if ( (listenerType | 1) == 3 )
  {
    std::vector<RBX::Reflection::Variant>::vector((std::vector<RBX::Reflection::Variant> *)&ptr, v5);
    v16 = (const RBX::Reflection::Type **)ptr;
    v17 = *(const RBX::Reflection::Type **)ptr;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v17 )
    {
      v32 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v32, "SoundService:SetListener value given is not a valid instance");
      __cxa_throw(
        v32,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v18 = *v16;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v18 )
      RBX::throw_runtime_error("Variant cast failed");
    v19 = v16[1];
    v20 = (char *)(v16 + 2);
    if ( !v19 )
      v20 = 0;
    v21 = *(const void **)v20;
    v22 = (volatile signed __int32 *)*((_QWORD *)v20 + 1);
    if ( v22 )
      _InterlockedAdd(v22 + 2, 1u);
    if ( !v21
      || (v23 = __dynamic_cast(
                  v21,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::IHasLocation,
                  -2)) == 0 )
    {
      v31 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v31, "SoundService:SetListener value given does not have a location");
      __cxa_throw(
        v31,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( v22 )
    {
      _InterlockedAdd(v22 + 2, 1u);
      _InterlockedAdd(v22 + 2, 1u);
      v24 = 0;
      v25 = v22;
    }
    else
    {
      v24 = 1;
      v25 = 0;
    }
    *((_QWORD *)this + 32) = v23;
    v26 = (volatile signed __int32 *)*((_QWORD *)this + 33);
    *((_QWORD *)this + 33) = v25;
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    if ( !v24 && !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    v12 = (char *)ptr;
    if ( ptr )
    {
      v27 = v34;
      if ( v34 != ptr )
      {
        do
        {
          v28 = *((_QWORD *)v27 - 13);
          if ( v28 )
            (*(void (__fastcall **)(char *))(v28 + 16))(v27 - 96);
          v27 -= 112;
        }
        while ( v12 != v27 );
        goto LABEL_46;
      }
LABEL_47:
      v29 = v12;
      goto LABEL_48;
    }
  }
LABEL_49:
  *((_DWORD *)this + 51) = listenerType;
}


// Address: 0x1333020 | Name: _ZN3RBX10Soundscape12SoundService11getListenerEv
boost::shared_ptr<RBX::Reflection::Tuple> *__fastcall RBX::Soundscape::SoundService::getListener(
        boost::shared_ptr<RBX::Reflection::Tuple> *a1,
        RBX::Soundscape::SoundService *this)
{
  std::vector<RBX::Reflection::Variant> *v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // eax
  const void *v7; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v8; // rax
  boost::detail::sp_counted_base *v9; // rax
  __int64 v10; // r12
  const __m128i *v11; // r13
  __int64 v12; // rax
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __int64 v15; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  __m128i v17; // xmm0
  boost::shared_ptr<RBX::Instance> v19; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Reflection::Tuple> v20; // [rsp+10h] [rbp-48h] BYREF

  v3 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v3, 2u);
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v20, v3);
  v4 = *(_QWORD *)v20.px;
  *(_QWORD *)v4 = RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
  if ( !(_BYTE)byte_2A1B4E8 && __cxa_guard_acquire(&byte_2A1B4E8) )
  {
    xmmword_2A1B4D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::moveConstruct_func);
    qword_2A1B4E0 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::destruct_func;
    __cxa_guard_release(&byte_2A1B4E8);
  }
  v5 = *(_QWORD *)(v4 + 8);
  if ( (__int128 *)v5 == &xmmword_2A1B4D0 )
  {
    *(_DWORD *)(v4 + 16) = *((_DWORD *)this + 51);
  }
  else
  {
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(v5 + 16))(v4 + 16);
      *(_QWORD *)(v4 + 8) = 0;
    }
    *(_DWORD *)(v4 + 16) = *((_DWORD *)this + 51);
    *(_QWORD *)(v4 + 8) = &xmmword_2A1B4D0;
  }
  v6 = *((_DWORD *)this + 51);
  if ( (unsigned int)(v6 - 2) >= 2 )
  {
    if ( v6 == 1 )
    {
      v10 = *(_QWORD *)v20.px;
      *(_QWORD *)(v10 + 112) = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
      if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
      {
        xmmword_29FE2F0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
        qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
        __cxa_guard_release(&byte_29FE308);
      }
      v11 = (const __m128i *)((char *)this + 208);
      v12 = *(_QWORD *)(v10 + 120);
      if ( (__int128 *)v12 == &xmmword_29FE2F0 )
      {
        *(_DWORD *)(v10 + 160) = *((_DWORD *)this + 60);
        v17 = _mm_loadu_si128(v11);
        *(__m128i *)(v10 + 144) = _mm_loadu_si128((const __m128i *)this + 14);
        *(__m128i *)(v10 + 128) = v17;
        *(_QWORD *)(v10 + 164) = *(_QWORD *)((char *)this + 244);
        *(_DWORD *)(v10 + 172) = *((_DWORD *)this + 63);
      }
      else
      {
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(v12 + 16))(v10 + 128);
          *(_QWORD *)(v10 + 120) = 0;
        }
        v13 = _mm_loadu_si128(v11);
        v14 = _mm_loadu_si128((const __m128i *)this + 14);
        *(_OWORD *)(v10 + 160) = *((_OWORD *)this + 15);
        *(__m128i *)(v10 + 144) = v14;
        *(__m128i *)(v10 + 128) = v13;
        *(_QWORD *)(v10 + 120) = &xmmword_29FE2F0;
      }
    }
  }
  else
  {
    v7 = (const void *)*((_QWORD *)this + 32);
    if ( v7
      && (v8 = (boost::shared_ptr<RBX::Instance>::element_type *)__dynamic_cast(
                                                                   v7,
                                                                   (const struct __class_type_info *)&`typeinfo for'RBX::IHasLocation,
                                                                   (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                                   -2)) != 0 )
    {
      v19.px = v8;
      v9 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 33);
      v19.pn.pi_ = v9;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
    }
    else
    {
      v19 = 0;
    }
    v15 = *(_QWORD *)v20.px;
    *(_QWORD *)(v15 + 112) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>,(boost::shared_ptr<RBX::Instance>*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v15 + 120),
      &v19);
    pi = v19.pn.pi_;
    if ( v19.pn.pi_ )
    {
      if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  *a1 = v20;
  return a1;
}


// Address: 0x13333a0 | Name: _ZN3RBX10Soundscape12SoundService14beginRecordingEv
bool __fastcall RBX::Soundscape::SoundService::beginRecording(RBX::Soundscape::SoundService *this)
{
  return 0;
}


// Address: 0x13333b0 | Name: _ZN3RBX10Soundscape12SoundService12endRecordingEN5boost8functionIFvNS2_10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEEEENS3_IFvSD_EEE
void __fastcall RBX::Soundscape::SoundService::endRecording(
        RBX::Soundscape::SoundService *this,
        __int64 a2,
        __int64 a3)
{
  boost::detail::function::vtable_base *v4; // rcx
  boost::detail::function::vtable_base *v5; // rax
  char *v6; // r15
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v8; // rax
  char v9; // bp
  volatile signed __int32 *v10; // rdi
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v13; // rbx
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::thread v16; // [rsp+8h] [rbp-C0h] BYREF
  RBX::Soundscape::SoundService *v17; // [rsp+18h] [rbp-B0h]
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 f; // [rsp+20h] [rbp-A8h] BYREF
  boost::function1<void,std::string >_0 v19; // [rsp+40h] [rbp-88h] BYREF
  RBX::Soundscape::SoundService *v20; // [rsp+60h] [rbp-68h]
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 v21; // [rsp+68h] [rbp-60h] BYREF
  boost::function1<void,std::string >_0 v22; // [rsp+88h] [rbp-40h] BYREF

  v17 = this;
  f.vtable = 0;
  v4 = *(boost::detail::function::vtable_base **)a2;
  if ( *(_QWORD *)a2 )
  {
    f.vtable = *(boost::detail::function::vtable_base **)a2;
    if ( ((unsigned __int8)v4 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(a2 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v4
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 8,
        &f.functor,
        0);
  }
  v19.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v19.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      v19.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v19.functor,
        0);
  }
  v20 = v17;
  v21.vtable = 0;
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::move_assign(
    &v21,
    &f);
  v22.vtable = 0;
  boost::function1<void,std::string>::move_assign(&v22, &v19);
  v6 = (char *)operator new(0x1E8u);
  boost::detail::thread_data_base::thread_data_base((boost::detail::thread_data_base *)v6);
  *(_QWORD *)v6 = &off_28AD788;
  *((_QWORD *)v6 + 52) = v20;
  *((_QWORD *)v6 + 53) = 0;
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::move_assign(
    (boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)(v6 + 424),
    &v21);
  *((_QWORD *)v6 + 57) = 0;
  boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v6 + 456), &v22);
  v16.thread_info.px = v6;
  pi = (boost::detail::sp_counted_base *)operator new(0x18u);
  *(_QWORD *)&pi->use_count_ = 0x100000001LL;
  pi->_vptr$sp_counted_base = (int (**)(void))&off_28AD7D8;
  pi[1]._vptr$sp_counted_base = (int (**)(void))v6;
  v16.thread_info.pn.pi_ = pi;
  v8 = *((_QWORD *)v6 + 2);
  if ( !v8 )
    goto LABEL_12;
  if ( *(_DWORD *)(v8 + 8) )
    goto LABEL_24;
  pi = v16.thread_info.pn.pi_;
  if ( !v16.thread_info.pn.pi_ )
  {
    v9 = 1;
    pi = 0;
  }
  else
  {
LABEL_12:
    _InterlockedAdd(&pi->use_count_, 1u);
    v9 = 0;
  }
  *((_QWORD *)v6 + 1) = v6;
  v10 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  if ( pi != (boost::detail::sp_counted_base *)v10 )
  {
    if ( !v9 )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v10 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
    }
    if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    *((_QWORD *)v6 + 2) = pi;
  }
  if ( !v9 && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_24:
  if ( v22.vtable )
  {
    if ( ((__int64)v22.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v22.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v22.functor, &v22.functor, 2);
    }
    v22.vtable = 0;
  }
  if ( v21.vtable )
  {
    if ( ((__int64)v21.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v21.functor, &v21.functor, 2);
    }
    v21.vtable = 0;
  }
  boost::thread::start_thread(&v16);
  boost::thread::detach(&v16);
  boost::thread::detach(&v16);
  v13 = v16.thread_info.pn.pi_;
  if ( v16.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&v16.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( v19.vtable )
  {
    if ( ((__int64)v19.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v19.functor, &v19.functor, 2);
    }
    v19.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
}


// Address: 0x13339d0 | Name: _ZN3RBX10Soundscape12SoundService19getRecordingDevicesEN5boost8functionIFvNS2_10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEEEENS3_IFvSD_EEE
void __fastcall RBX::Soundscape::SoundService::getRecordingDevices(
        RBX::Soundscape::SoundService *this,
        __int64 a2,
        __int64 a3)
{
  boost::detail::function::vtable_base *v4; // rcx
  boost::detail::function::vtable_base *v5; // rax
  char *v6; // r15
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v8; // rax
  char v9; // bp
  volatile signed __int32 *v10; // rdi
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v13; // rbx
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::thread v16; // [rsp+8h] [rbp-C0h] BYREF
  RBX::Soundscape::SoundService *v17; // [rsp+18h] [rbp-B0h]
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 f; // [rsp+20h] [rbp-A8h] BYREF
  boost::function1<void,std::string >_0 v19; // [rsp+40h] [rbp-88h] BYREF
  RBX::Soundscape::SoundService *v20; // [rsp+60h] [rbp-68h]
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 v21; // [rsp+68h] [rbp-60h] BYREF
  boost::function1<void,std::string >_0 v22; // [rsp+88h] [rbp-40h] BYREF

  v17 = this;
  f.vtable = 0;
  v4 = *(boost::detail::function::vtable_base **)a2;
  if ( *(_QWORD *)a2 )
  {
    f.vtable = *(boost::detail::function::vtable_base **)a2;
    if ( ((unsigned __int8)v4 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(a2 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v4
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 8,
        &f.functor,
        0);
  }
  v19.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v19.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      v19.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v19.functor,
        0);
  }
  v20 = v17;
  v21.vtable = 0;
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::move_assign(
    &v21,
    &f);
  v22.vtable = 0;
  boost::function1<void,std::string>::move_assign(&v22, &v19);
  v6 = (char *)operator new(0x1E8u);
  boost::detail::thread_data_base::thread_data_base((boost::detail::thread_data_base *)v6);
  *(_QWORD *)v6 = &off_28AD838;
  *((_QWORD *)v6 + 52) = v20;
  *((_QWORD *)v6 + 53) = 0;
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::move_assign(
    (boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)(v6 + 424),
    &v21);
  *((_QWORD *)v6 + 57) = 0;
  boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v6 + 456), &v22);
  v16.thread_info.px = v6;
  pi = (boost::detail::sp_counted_base *)operator new(0x18u);
  *(_QWORD *)&pi->use_count_ = 0x100000001LL;
  pi->_vptr$sp_counted_base = (int (**)(void))&off_28AD888;
  pi[1]._vptr$sp_counted_base = (int (**)(void))v6;
  v16.thread_info.pn.pi_ = pi;
  v8 = *((_QWORD *)v6 + 2);
  if ( !v8 )
    goto LABEL_12;
  if ( *(_DWORD *)(v8 + 8) )
    goto LABEL_24;
  pi = v16.thread_info.pn.pi_;
  if ( !v16.thread_info.pn.pi_ )
  {
    v9 = 1;
    pi = 0;
  }
  else
  {
LABEL_12:
    _InterlockedAdd(&pi->use_count_, 1u);
    v9 = 0;
  }
  *((_QWORD *)v6 + 1) = v6;
  v10 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  if ( pi != (boost::detail::sp_counted_base *)v10 )
  {
    if ( !v9 )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v10 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
    }
    if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    *((_QWORD *)v6 + 2) = pi;
  }
  if ( !v9 && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_24:
  if ( v22.vtable )
  {
    if ( ((__int64)v22.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v22.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v22.functor, &v22.functor, 2);
    }
    v22.vtable = 0;
  }
  if ( v21.vtable )
  {
    if ( ((__int64)v21.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v21.functor, &v21.functor, 2);
    }
    v21.vtable = 0;
  }
  boost::thread::start_thread(&v16);
  boost::thread::detach(&v16);
  boost::thread::detach(&v16);
  v13 = v16.thread_info.pn.pi_;
  if ( v16.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&v16.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( v19.vtable )
  {
    if ( ((__int64)v19.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v19.functor, &v19.functor, 2);
    }
    v19.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
}


// Address: 0x1333ff0 | Name: _ZN3RBX10Soundscape12SoundService18setRecordingDeviceEi
bool __fastcall RBX::Soundscape::SoundService::setRecordingDevice(RBX::Soundscape::SoundService *this, int deviceInd)
{
  return 0;
}


// Address: 0x1334000 | Name: _ZN3RBX10Soundscape12SoundService14playLocalSoundEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Soundscape::SoundService::playLocalSound(
        RBX::Instance *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  RBX::DataModel *v2; // rax
  int (**v3)(void); // rbx
  int (*v4)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX *exception; // rbx
  boost::shared_ptr<RBX::Soundscape::SoundChannel> v8[2]; // [rsp+0h] [rbp-28h] BYREF

  v2 = RBX::DataModel::get(this);
  if ( !v2 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "SoundService:PlayLocalSound SoundService is not initialized.");
    goto LABEL_13;
  }
  if ( (*((_DWORD *)v2 + 492) | 2) != 3 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "SoundService:PlayLocalSound only works on a client.");
LABEL_13:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = instance.px->_vptr$EventSource;
  if ( !instance.px->_vptr$EventSource
    || (v4 = v3[3],
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "SoundService:PlayLocalSound expects a Sound object.");
    goto LABEL_13;
  }
  RBX::shared_from<RBX::Soundscape::SoundChannel>(v8, (RBX::Soundscape::SoundChannel *)v3);
  RBX::Soundscape::SoundService::addDetachedSoundPlaybackFromSoundChannel((RBX::Soundscape::SoundService *)this, v8);
  pi = v8[0].pn.pi_;
  if ( v8[0].pn.pi_ && !_InterlockedSub(&v8[0].pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1334180 | Name: _ZNK3RBX10Soundscape12SoundService26getRespectFilteringEnabledEv
bool __fastcall RBX::Soundscape::SoundService::getRespectFilteringEnabled(const RBX::Soundscape::SoundService *this)
{
  return *((_BYTE *)this + 200);
}


// Address: 0x1334190 | Name: _ZN3RBX10Soundscape12SoundService26setRespectFilteringEnabledEb
void __fastcall RBX::Soundscape::SoundService::setRespectFilteringEnabled(
        RBX::Soundscape::SoundService *this,
        bool val)
{
  if ( *((_BYTE *)this + 200) != val )
  {
    *((_BYTE *)this + 200) = val;
    RBX::Instance::raisePropertyChanged(
      (RBX::Instance *)this,
      &RBX::Soundscape::SoundService::prop_RespectFilteringEnabled);
  }
}


// Address: 0x13341b0 | Name: _ZN3RBX10Soundscape12SoundService18handleEndRecordingEN5boost8functionIFvNS2_10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEEEENS3_IFvSD_EEE
void __fastcall RBX::Soundscape::SoundService::handleEndRecording(
        RBX::Soundscape::SoundService *this,
        const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a2)
{
  _QWORD *v2; // r15
  __int64 v3; // rax
  char *v4; // r15
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  char v13; // [rsp+0h] [rbp-78h] BYREF
  _BYTE v14[23]; // [rsp+1h] [rbp-77h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v15; // [rsp+20h] [rbp-58h]
  __int128 v16; // [rsp+30h] [rbp-48h] BYREF
  void *v17; // [rsp+40h] [rbp-38h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+48h] [rbp-30h] BYREF

  v16 = 0;
  v17 = 0;
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  *(_OWORD *)&v14[7] = 0;
  v13 = 12;
  strcpy(v14, "Status");
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &v15.px->table_,
         &v13);
  v2[3] = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v3 = v2[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v3 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)v2 + 10) = 2;
    if ( (v13 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD *))(v3 + 16))(v2 + 5);
    v2[4] = 0;
  }
  *((_DWORD *)v2 + 10) = 2;
  v2[4] = &xmmword_29F1EB0;
  if ( (v13 & 1) != 0 )
LABEL_6:
    operator delete(*(void **)&v14[15]);
LABEL_7:
  v14[8] = 0;
  *(_WORD *)&v14[9] = 0;
  *(_DWORD *)&v14[11] = 0;
  *(_QWORD *)&v14[15] = 0;
  v13 = 16;
  strcpy(v14, "Respons");
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v15.px->table_,
                 &v13);
  *((_QWORD *)v4 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v9 = *((_QWORD *)v4 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v9 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v4 + 40), (int)&v16, v5, v6, v7, v8);
    if ( (v13 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(char *))(v9 + 16))(v4 + 40);
    *((_QWORD *)v4 + 4) = 0;
  }
  std::string::basic_string(v4 + 40, &v16);
  *((_QWORD *)v4 + 4) = &xmmword_29F1EE8;
  if ( (v13 & 1) != 0 )
LABEL_16:
    operator delete(*(void **)&v14[15]);
LABEL_17:
  a0 = v15;
  if ( v15.pn.pi_ )
    _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
    a2,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v10, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = v15.pn.pi_;
  if ( v15.pn.pi_ )
  {
    if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  if ( (v16 & 1) != 0 )
    operator delete(v17);
}


// Address: 0x1334540 | Name: _ZN3RBX10Soundscape12SoundService25handleGetRecordingDevicesEN5boost8functionIFvNS2_10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEEEENS3_IFvSD_EEE
void __fastcall RBX::Soundscape::SoundService::handleGetRecordingDevices(
        RBX::Soundscape::SoundService *this,
        __int64 a2,
        _QWORD *a3)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  boost::function1<void,std::string>::operator()(a3, &v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13345a0 | Name: _ZN3RBX10Soundscape12SoundServiceC2Ev
void __fastcall RBX::Soundscape::SoundService::SoundService(RBX::Soundscape::SoundService *this)
{
  char v1; // [rsp+10h] [rbp-98h] BYREF
  char v2[13]; // [rsp+11h] [rbp-97h] BYREF
  __int16 v3; // [rsp+1Eh] [rbp-8Ah]
  void *ptr; // [rsp+20h] [rbp-88h]
  char *v5; // [rsp+38h] [rbp-70h]
  char *v6; // [rsp+60h] [rbp-48h]
  char *v7; // [rsp+68h] [rbp-40h]
  char *v8; // [rsp+70h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28AE478;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28AD410;
  v7 = (char *)this + 136;
  *(_OWORD *)((char *)this + 145) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_DWORD *)this + 46) = 0;
  *(_QWORD *)((char *)this + 188) = 0x40551EB83F800000LL;
  *((_DWORD *)this + 49) = 1065353216;
  *((_BYTE *)this + 200) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_OWORD *)this + 13) = 0x3F800000u;
  *((_OWORD *)this + 14) = 0x3F800000u;
  *((_DWORD *)this + 60) = 1065353216;
  v6 = (char *)this + 288;
  v5 = (char *)this + 360;
  *(_OWORD *)((char *)this + 269) = 0;
  *(_OWORD *)((char *)this + 260) = 0;
  *(_OWORD *)((char *)this + 244) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_DWORD *)this + 88) = 0;
  *(_OWORD *)((char *)this + 449) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 472) = 0x10u;
  *((_DWORD *)this + 122) = 1065353216;
  *((_OWORD *)this + 31) = 0;
  *((_BYTE *)this + 512) = 0;
  *(_OWORD *)((char *)this + 520) = 0x10u;
  *((_DWORD *)this + 134) = 1065353216;
  *((_OWORD *)this + 34) = 0;
  v8 = (char *)this + 560;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 70) = (char *)this + 568;
  *((_BYTE *)this + 584) = 0;
  *((_OWORD *)this + 37) = 0x10u;
  *((_DWORD *)this + 152) = 1065353216;
  *(_OWORD *)((char *)this + 616) = 0;
  *((_BYTE *)this + 632) = 0;
  *((_OWORD *)this + 40) = 0x10u;
  *((_DWORD *)this + 164) = 1065353216;
  *(_OWORD *)((char *)this + 689) = 0;
  *(_OWORD *)((char *)this + 680) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *(_OWORD *)((char *)this + 712) = 0x10u;
  *((_DWORD *)this + 182) = 1065353216;
  *((_OWORD *)this + 52) = 0;
  *((_OWORD *)this + 51) = 0;
  *((_OWORD *)this + 50) = 0;
  *((_OWORD *)this + 49) = 0;
  *((_OWORD *)this + 48) = 0;
  *((_OWORD *)this + 47) = 0;
  *((_OWORD *)this + 46) = 0;
  *((_BYTE *)this + 850) = 0;
  *((_WORD *)this + 424) = 0;
  *((_BYTE *)this + 851) = 1;
  *((_BYTE *)this + 852) = 0;
  *((_BYTE *)this + 853) = 0;
  *(_OWORD *)((char *)this + 865) = 0;
  *(_OWORD *)((char *)this + 856) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "SoundService");
  (*(void (__fastcall **)(RBX::Soundscape::SoundService *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1334dd0 | Name: _ZNK3RBX10Soundscape12SoundService15getfmod_versionEv
unsigned int __fastcall RBX::Soundscape::SoundService::getfmod_version(const RBX::Soundscape::SoundService *this)
{
  FMOD_RESULT_1 Version; // eax
  unsigned int v3[3]; // [rsp+Ch] [rbp-Ch] BYREF

  Version = FMOD::System::getVersion(*((FMOD::System *const *)this + 21), v3);
  RBX::Soundscape::SoundService::checkResult(Version, "getVersion", this, *((const void **)this + 21));
  return v3[0];
}


// Address: 0x1334e10 | Name: _ZN3RBX10Soundscape12SoundService11checkResultEiPKcPKvS5_
void __fastcall RBX::Soundscape::SoundService::checkResult(
        int fmodResult,
        const char *fmodOperation,
        const void *rbxFmodParent,
        const void *fmodObject)
{
  const char *p_message; // rsi
  size_t v8; // rax
  size_t v9; // r13
  char *v10; // rbp
  size_t v11; // r15
  const char *v12; // r8
  void *exception; // rbp
  __int128 dest; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  char v16; // [rsp+28h] [rbp-50h] BYREF
  char message; // [rsp+29h] [rbp-4Fh] BYREF
  void *v18; // [rsp+38h] [rbp-40h]
  const char *v19; // [rsp+40h] [rbp-38h]

  if ( fmodResult )
  {
    if ( byte_2A1A3DC )
      FLog::FastLog(
        byte_2A1A3DC,
        "Result %d operation %s fmodParent %p fmodObject %p",
        (const void *)fmodResult,
        fmodOperation,
        rbxFmodParent,
        fmodObject,
        0);
    v19 = FMOD_ErrorString((FMOD_RESULT)fmodResult);
    RBX::format((RBX *)&v16, "FMOD %d: %s during %s", fmodResult, v19, fmodOperation);
    if ( (v16 & 1) != 0 )
      p_message = (const char *)v18;
    else
      p_message = &message;
    RBX::StandardOut::print(MESSAGE_WARNING, p_message, RBX::StudioGameStateType::NumStudioGameStateTypes);
    dest = 0;
    ptr = 0;
    v8 = strlen(fmodOperation);
    if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
      std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( v8 >= 0x17 )
    {
      v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v10 = (char *)operator new(v11);
      ptr = v10;
      *(_QWORD *)&dest = v11 | 1;
      *((_QWORD *)&dest + 1) = v9;
    }
    else
    {
      LOBYTE(dest) = 2 * v8;
      v10 = (char *)&dest + 1;
      if ( !v8 )
      {
LABEL_14:
        v10[v9] = 0;
        if ( byte_2A1A3BC )
        {
          if ( (dest & 1) != 0 )
            v12 = (const char *)ptr;
          else
            v12 = (char *)&dest + 1;
          FLog::FastLogFormatted(
            byte_2A1A3BC,
            "FMOD object: %p, parent: %p, fmodOperation: %s, error: %s",
            fmodObject,
            rbxFmodParent,
            v12,
            v19);
        }
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        exception = __cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, &v16);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
    memcpy(v10, fmodOperation, v9);
    goto LABEL_14;
  }
}


// Address: 0x1335010 | Name: _Z16ReportDeviceInfoPN4FMOD6SystemENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
unsigned __int64 __fastcall ReportDeviceInfo(FMOD::System *this, __int64 a2)
{
  FMOD_RESULT_1 NumDrivers; // r15d
  FMOD_RESULT_1 v3; // ebp
  const char *v4; // r14
  const char *v5; // rdx
  const char *v6; // rdx
  const char *v7; // rdx
  const char *v8; // rdx
  const char *v9; // r14
  char v11; // [rsp+10h] [rbp-498h] BYREF
  char value[15]; // [rsp+11h] [rbp-497h] BYREF
  void *v13; // [rsp+20h] [rbp-488h]
  int driver; // [rsp+28h] [rbp-480h] BYREF
  int v15; // [rsp+2Ch] [rbp-47Ch] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-478h] BYREF
  void *ptr; // [rsp+40h] [rbp-468h]
  char name[1024]; // [rsp+80h] [rbp-428h] BYREF
  unsigned __int64 v19; // [rsp+480h] [rbp-28h]

  v19 = __readfsqword(0x28u);
  if ( !this )
    return __readfsqword(0x28u);
  NumDrivers = FMOD::System::getNumDrivers(this, &v15);
  v3 = FMOD::System::getDriver(this, &driver);
  if ( FMOD::System::getDriverInfo(this, driver, name, 1024, 0, 0, 0, 0) )
  {
    name[0] = 0;
    if ( (*(_BYTE *)a2 & 1) != 0 )
    {
LABEL_4:
      v4 = *(const char **)(a2 + 16);
      goto LABEL_8;
    }
LABEL_7:
    v4 = (const char *)(a2 + 1);
LABEL_8:
    RBX::format((RBX *)v16, "FMODReportDeviceInfo-%s-Error", v4);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v16, 1, 0);
    if ( (v16[0] & 1) != 0 )
      operator delete(ptr);
    return __readfsqword(0x28u);
  }
  if ( NumDrivers | v3 )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      goto LABEL_4;
    goto LABEL_7;
  }
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v5 = *(const char **)(a2 + 16);
  else
    v5 = (const char *)(a2 + 1);
  RBX::format((RBX *)v16, "FMODReportDeviceInfo-%s-Success", v5);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v16, 1, 0);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v16, -1);
  RBX::format((RBX *)&v11, "%d", v15);
  if ( (v11 & 1) != 0 )
    v6 = (const char *)v13;
  else
    v6 = value;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v16, "numDrivers", v6);
  if ( (v11 & 1) != 0 )
    operator delete(v13);
  RBX::format((RBX *)&v11, "%d", driver);
  if ( (v11 & 1) != 0 )
    v7 = (const char *)v13;
  else
    v7 = value;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v16, "driverIndex", v7);
  if ( (v11 & 1) != 0 )
    operator delete(v13);
  RBX::format((RBX *)&v11, "%s", name);
  if ( (v11 & 1) != 0 )
    v8 = (const char *)v13;
  else
    v8 = value;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v16, "driverName", v8);
  if ( (v11 & 1) != 0 )
    operator delete(v13);
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v9 = *(const char **)(a2 + 16);
  else
    v9 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v11, "FMODReportDeviceInfo-%s", v9);
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v16,
    (const std::string *)&v11,
    dword_2A1A490,
    0);
  if ( (v11 & 1) != 0 )
    operator delete(v13);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v16);
  return __readfsqword(0x28u);
}


// Address: 0x1335300 | Name: _ZN3RBX10Soundscape12SoundService14loadFMODServerEv
void __fastcall RBX::Soundscape::SoundService::loadFMODServer(RBX::Soundscape::SoundService *this)
{
  FMOD_RESULT_0 v2; // ebx
  FMODSystemRelease v3; // dl
  FMOD::System **v4; // r14
  FMOD_RESULT_1 v5; // eax
  unsigned int v6; // ebx
  FMOD::System *v7; // rdi
  FMOD_OUTPUTTYPE_1 v8; // esi
  FMOD_RESULT_1 v9; // ebp
  volatile signed __int32 *v10; // rbx
  void *v11; // rdi
  char v12[24]; // [rsp+0h] [rbp-88h] BYREF
  FMOD_SYSTEM *system; // [rsp+18h] [rbp-70h] BYREF
  unsigned int version; // [rsp+24h] [rbp-64h] BYREF
  char v15; // [rsp+28h] [rbp-60h] BYREF
  char v16[15]; // [rsp+29h] [rbp-5Fh] BYREF
  void *v17; // [rsp+38h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-48h] BYREF
  void *v19; // [rsp+50h] [rbp-38h]

  *((_BYTE *)this + 850) = 0;
  v12[17] = 0;
  *(_WORD *)&v12[18] = 0;
  *(_DWORD *)&v12[20] = 0;
  strcpy(v12, " RCCLoadFMOD-Ini");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
  if ( (v12[0] & 1) != 0 )
    operator delete(*(void **)&v12[16]);
  system = 0;
  if ( stru_2A1A4D0.value )
    RBX::Soundscape::SoundService::reportThreadingInfoDuringFMODInit(2);
  std::mutex::lock(&staticFmodSetupTeardownMutex);
  v2 = FMOD_System_Create(&system);
  std::mutex::unlock(&staticFmodSetupTeardownMutex);
  if ( v2 || !system )
  {
    *(_QWORD *)&v12[16] = operator new(0x20u);
    *(_OWORD *)v12 = xmmword_3E5070;
    strcpy(*(char **)&v12[16], "RCCLoadFMOD-FailSysCreate");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
    if ( (v12[0] & 1) == 0 )
      return;
    v11 = *(void **)&v12[16];
    goto LABEL_41;
  }
  v4 = (FMOD::System **)((char *)this + 168);
  boost::shared_ptr<FMOD::System>::reset<FMOD::System,FMODSystemRelease>(
    (boost::shared_ptr<FMOD::System> *)((char *)this + 168),
    (FMOD::System *)system,
    v3);
  version = 0;
  v5 = FMOD::System::getVersion((FMOD::System *const)system, &version);
  if ( v5 | version ^ 0x20002 && byte_2870CB0 )
    FLog::FastLogFormatted(
      byte_2870CB0,
      "fmod version mismatch. runtime version:%u, headers version:%u",
      version,
      131074);
  FMOD::System::setUserData(*((FMOD::System *const *)this + 21), this);
  FMOD::System::setCallback(
    *((FMOD::System *const *)this + 21),
    (FMOD_SYSTEM_CALLBACK_0)fmodSystemCallback,
    fmodSystemCallbackType);
  if ( dword_285BB60 <= 0 )
  {
LABEL_21:
    RBX::StandardOut::print(
      MESSAGE_ERROR,
      "ERROR: FMOD could not initialize on the server. Sounds may not work properly for this game.",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    *(_QWORD *)&v12[16] = operator new(0x20u);
    *(_OWORD *)v12 = xmmword_3E5420;
    strcpy(*(char **)&v12[16], "RCCLoadFMOD-FMODInitFailure");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
    if ( (v12[0] & 1) != 0 )
      operator delete(*(void **)&v12[16]);
    v17 = 0;
    v15 = 28;
    strcpy(v16, "RCCLoadFailure");
    ReportDeviceInfo((FMOD::System *)system, (__int64)&v15);
    if ( (v15 & 1) != 0 )
      operator delete(v17);
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 22);
    *(_OWORD *)((char *)this + 168) = 0;
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      if ( v6 > 1 )
      {
        v7 = *v4;
        if ( v6 == 2 )
          v8 = FMOD_OUTPUTTYPE::FMOD_OUTPUTTYPE_NOSOUND_NRT_0;
        else
          v8 = FMOD_OUTPUTTYPE::FMOD_OUTPUTTYPE_AUTODETECT_0;
      }
      else
      {
        v7 = *v4;
        v8 = FMOD_OUTPUTTYPE::FMOD_OUTPUTTYPE_NOSOUND_0;
      }
      FMOD::System::setOutput(v7, v8);
      if ( stru_2A1A4D0.value )
        RBX::Soundscape::SoundService::reportThreadingInfoDuringFMODInit(3);
      std::mutex::lock(&staticFmodSetupTeardownMutex);
      *((_DWORD *)this + 46) = 8;
      v9 = FMOD::System::init(*((FMOD::System *const *)this + 21), 8, 0, 0);
      std::mutex::unlock(&staticFmodSetupTeardownMutex);
      if ( v9 == FMOD_RESULT::FMOD_OK_0 )
        break;
      if ( (int)++v6 >= dword_285BB60 )
        goto LABEL_21;
    }
    if ( v6 > 1 )
    {
      if ( v6 == 2 )
        strcpy(v12, ",RCCLoadFMOD-NoSoundNRT");
      else
        strcpy(v12, ",RCCLoadFMOD-AutoDetect");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
    }
    else
    {
      strcpy(&v12[17], "und");
      v12[21] = 0;
      *(_WORD *)&v12[22] = 0;
      strcpy(v12, "&RCCLoadFMOD-NoS");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v12, 1, 0);
    }
    if ( (v12[0] & 1) != 0 )
      operator delete(*(void **)&v12[16]);
    *((_QWORD *)&v18 + 1) = 0;
    v19 = 0;
    LOBYTE(v18) = 14;
    strcpy((char *)&v18 + 1, "RCCLoad");
    ReportDeviceInfo((FMOD::System *)system, (__int64)&v18);
    if ( (v18 & 1) != 0 )
    {
      v11 = v19;
LABEL_41:
      operator delete(v11);
    }
  }
}


// Address: 0x13357c0 | Name: _ZN3RBX10Soundscape12SoundService33reportThreadingInfoDuringFMODInitEi
void __fastcall RBX::Soundscape::SoundService::reportThreadingInfoDuringFMODInit(int callsiteId)
{
  unsigned __int8 v1; // bl
  int v2; // ebp
  int v3; // eax
  int v4; // r15d
  const char *v5; // rdx
  const char *v6; // rdx
  const char *v7; // rdx
  const char *v8; // rdx
  _BYTE value[24]; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v10[112]; // [rsp+18h] [rbp-70h] BYREF

  if ( stru_2A1A4D0.value )
  {
    v1 = std::mutex::try_lock(&staticFmodSetupTeardownMutex) ^ 1;
    std::mutex::unlock(&staticFmodSetupTeardownMutex);
    v2 = dword_285D600;
    v3 = RBX::Thread::currentThreadId();
    v4 = v3;
    if ( v1 || v2 != v3 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v10, -1);
      RBX::format((RBX *)value, "%d", v2);
      if ( (value[0] & 1) != 0 )
        v5 = *(const char **)&value[16];
      else
        v5 = &value[1];
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v10, "mainThreadId", v5);
      if ( (value[0] & 1) != 0 )
        operator delete(*(void **)&value[16]);
      RBX::format((RBX *)value, "%d", v4);
      if ( (value[0] & 1) != 0 )
        v6 = *(const char **)&value[16];
      else
        v6 = &value[1];
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v10, "currentThreadId", v6);
      if ( (value[0] & 1) != 0 )
        operator delete(*(void **)&value[16]);
      RBX::format((RBX *)value, "%d", v1);
      if ( (value[0] & 1) != 0 )
        v7 = *(const char **)&value[16];
      else
        v7 = &value[1];
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v10, "isLocked", v7);
      if ( (value[0] & 1) != 0 )
        operator delete(*(void **)&value[16]);
      RBX::format((RBX *)value, "%d", callsiteId);
      if ( (value[0] & 1) != 0 )
        v8 = *(const char **)&value[16];
      else
        v8 = &value[1];
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v10, "callsiteId", v8);
      if ( (value[0] & 1) != 0 )
        operator delete(*(void **)&value[16]);
      strcpy(&value[17], "g");
      value[19] = 0;
      *(_DWORD *)&value[20] = 0;
      strcpy(value, "\"FMODInitThreadi");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)v10,
        (const std::string *)value,
        dword_2A1A4E4,
        0);
      if ( (value[0] & 1) != 0 )
        operator delete(*(void **)&value[16]);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v10);
    }
  }
}


// Address: 0x13359e0 | Name: _ZN3RBX10Soundscape12SoundService17loadFMODClient_v2Ev
void __fastcall RBX::Soundscape::SoundService::loadFMODClient_v2(RBX::Soundscape::SoundService *this)
{
  float v1; // xmm3_4
  FMOD::System *const *v3; // r14
  FMODSystemRelease v4; // dl
  FMOD_RESULT_1 v5; // ebx
  unsigned int Version0x00020002; // eax
  bool v7; // r13
  FMOD::System *v8; // rbx
  bool v9; // r13
  int v10; // ebp
  int fmodProfiling; // ebp
  FMOD_INITFLAGS v12; // ebp
  int v13; // esi
  char *v14; // rsi
  boost::detail::sp_if_not_array<RBX::Soundscape::FMODPlaybackChannelGroup>::type v15; // rax
  __int128 v16; // xmm0
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  FMOD::ChannelControl *v19; // rbx
  rbx::signals::signal_base *v20; // rbx
  unsigned int v21; // r14d
  void *v22; // rbp
  void *v23; // rdi
  FMOD::System *v24; // rdi
  FMOD_RESULT_1 v25; // eax
  int numdrivers; // [rsp+10h] [rbp-168h] BYREF
  unsigned int version; // [rsp+14h] [rbp-164h] BYREF
  FMOD_SYSTEM *system; // [rsp+18h] [rbp-160h] BYREF
  char v29; // [rsp+20h] [rbp-158h] BYREF
  char v30[11]; // [rsp+21h] [rbp-157h] BYREF
  int v31; // [rsp+2Ch] [rbp-14Ch]
  void *ptr; // [rsp+30h] [rbp-148h]
  char name[16]; // [rsp+40h] [rbp-138h] BYREF
  unsigned __int64 v34; // [rsp+140h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  system = 0;
  if ( stru_2A1A4D0.value )
    RBX::Soundscape::SoundService::reportThreadingInfoDuringFMODInit(4);
  std::mutex::lock(&staticFmodSetupTeardownMutex);
  FMOD_System_Create(&system);
  std::mutex::unlock(&staticFmodSetupTeardownMutex);
  v3 = (FMOD::System *const *)((char *)this + 168);
  boost::shared_ptr<FMOD::System>::reset<FMOD::System,FMODSystemRelease>(
    (boost::shared_ptr<FMOD::System> *)((char *)this + 168),
    (FMOD::System *)system,
    v4);
  if ( *((_QWORD *)this + 21) )
  {
    version = 0;
    v5 = FMOD::System::getVersion((FMOD::System *const)system, &version);
    Version0x00020002 = FMOD_Roblox_getVersion0x00020002();
    if ( byte_2870CB0 && v5 | version ^ 0x20002 | Version0x00020002 ^ 0x20002 )
      FLog::FastLogFormatted(
        byte_2870CB0,
        "fmod version mismatch. runtime version:%u, headers version:%u",
        version,
        131074);
    FMOD::System::setUserData(*((FMOD::System *const *)this + 21), this);
    FMOD::System::setCallback(
      *((FMOD::System *const *)this + 21),
      (FMOD_SYSTEM_CALLBACK_0)fmodSystemCallback,
      fmodSystemCallbackType);
    v7 = !stru_2A1A4A0.value || *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 410) != 0;
    v8 = *v3;
    numdrivers = 0;
    if ( FMOD::System::getNumDrivers(v8, &numdrivers) == FMOD_RESULT::FMOD_OK_0 && numdrivers )
    {
      if ( numdrivers <= 0 )
      {
LABEL_18:
        v10 = 0;
      }
      else
      {
        v9 = !v7;
        v10 = 0;
        while ( v9 | (FMOD::System::getDriverInfo(v8, v10, name, 256, 0, 0, 0, 0) != FMOD_RESULT::FMOD_OK_0)
             || !strstr(name, "Rift Audio") && !strstr(name, "HTC-VIVE") )
        {
          if ( ++v10 >= numdrivers )
            goto LABEL_18;
        }
      }
      FMOD::System::setDriver(*v3, v10);
      FMOD::System::getDriverInfo(
        *v3,
        v10,
        RBX::RbxDbgInfo::s_instance.AudioDeviceName,
        128,
        0,
        &RBX::RbxDbgInfo::s_instance.AudioSystemRate,
        (FMOD_SPEAKERMODE_1 *)&RBX::RbxDbgInfo::s_instance.AudioSpeakerMode,
        &RBX::RbxDbgInfo::s_instance.AudioSpeakerModeChannels);
      RBX::RbxDbgInfo::s_instance.AudioPreferredSoundDeviceIndex = v10;
    }
    fmodProfiling = RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton()->fmodProfiling;
    FMOD::System::setSoftwareFormat(*v3, 48000, FMOD_SPEAKERMODE::FMOD_SPEAKERMODE_DEFAULT_0, 0);
    v31 = 0;
    ptr = 0;
    v29 = 20;
    strcpy(v30, "ClientLoad");
    ReportDeviceInfo((FMOD::System *)system, (__int64)&v29);
    if ( (v29 & 1) != 0 )
      operator delete(ptr);
    v12 = fmodProfiling << 16;
    if ( stru_2A1A4D0.value )
      RBX::Soundscape::SoundService::reportThreadingInfoDuringFMODInit(5);
    std::mutex::lock(&staticFmodSetupTeardownMutex);
    v13 = maxchannels;
    *((_DWORD *)this + 46) = maxchannels;
    if ( FMOD::System::init(*((FMOD::System *const *)this + 21), v13, v12, 0) )
    {
      FMOD::System::setOutput(*v3, FMOD_OUTPUTTYPE::FMOD_OUTPUTTYPE_NOSOUND_0);
      FMOD::System::init(*((FMOD::System *const *)this + 21), *((_DWORD *)this + 46), v12, 0);
    }
    std::mutex::unlock(&staticFmodSetupTeardownMutex);
    FMOD::System::createChannelGroup(*((FMOD::System *const *)this + 21), 0, (FMOD::ChannelGroup **)this + 51);
    v14 = (char *)this + 408;
    v15 = boost::make_shared<RBX::Soundscape::FMODPlaybackChannelGroup,FMOD::ChannelGroup *&>((FMOD::ChannelGroup **)this + 51);
    v16 = *(_OWORD *)name;
    *(_OWORD *)name = 0;
    v17 = (volatile signed __int32 *)*((_QWORD *)this + 53);
    *((_OWORD *)this + 26) = v16;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
          v17,
          v14,
          v15.pn.pi_);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    v18 = *(volatile signed __int32 **)&name[8];
    if ( *(_QWORD *)&name[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&name[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
          v18,
          v14,
          v15.pn.pi_);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    v19 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
    RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
    FMOD::ChannelControl::setVolume(v19, 0.0);
    v20 = (rbx::signals::signal_base *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
    v21 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v22 = operator new(0x30u);
    v20 += 14;
    *(_QWORD *)v22 = 0x100000000LL;
    *((_QWORD *)v22 + 1) = rbx::signals::slot_with_functor<RBX::Soundscape::SoundService::loadFMODClient_v2(void)::$_2,RBX::Reflection::PropertyDescriptor const*>::do_call;
    *((_QWORD *)v22 + 2) = rbx::signals::slot_with_functor<RBX::Soundscape::SoundService::loadFMODClient_v2(void)::$_2,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
    *((_QWORD *)v22 + 3) = 0;
    *((_QWORD *)v22 + 4) = v20;
    *((_QWORD *)v22 + 5) = this;
    rbx::signals::signal_base::insert(v20, (rbx::signals::slot_base *)v22);
    *(_QWORD *)name = v22;
    _InterlockedAdd((volatile signed __int32 *)v22 + 1, 1u);
    RBX::Memory::setCurrentCategory(v21);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 56,
           (const rbx::signals::connection *)name) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 56, (const rbx::signals::connection *)name);
    }
    v23 = *(void **)name;
    if ( *(_QWORD *)name && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)name + 4LL), 1u) )
      operator delete(v23);
    if ( byte_2A1A3D4 )
      FLog::FastLog(byte_2A1A3D4, "SoundService::update3DSettings(%p)", this);
    v24 = (FMOD::System *)*((_QWORD *)this + 21);
    if ( v24 )
    {
      v25 = FMOD::System::set3DSettings(v24, *((float *)this + 48), *((float *)this + 49), v1);
      RBX::Soundscape::SoundService::checkResultNoThrow(v25, "set3DSettings", this, *((const void **)this + 21));
    }
    if ( *((_DWORD *)this + 88) )
      RBX::Soundscape::SoundService::updateAmbientReverb(this);
    *((_BYTE *)this + 850) = 1;
  }
}


// Address: 0x1335f70 | Name: _ZN3RBX10Soundscape12SoundService16update3DSettingsEv
void __fastcall RBX::Soundscape::SoundService::update3DSettings(RBX::Soundscape::SoundService *this)
{
  float v1; // xmm3_4
  FMOD::System *v3; // rdi
  FMOD_RESULT_1 v4; // eax

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::update3DSettings(%p)", this);
  v3 = (FMOD::System *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    v4 = FMOD::System::set3DSettings(v3, *((float *)this + 48), *((float *)this + 49), v1);
    RBX::Soundscape::SoundService::checkResultNoThrow(v4, "set3DSettings", this, *((const void **)this + 21));
  }
}


// Address: 0x1335fe0 | Name: _ZN3RBX10Soundscape12SoundService19updateAmbientReverbEv
void __fastcall RBX::Soundscape::SoundService::updateAmbientReverb(RBX::Soundscape::SoundService *this)
{
  FMOD::ChannelControl *v2; // rdi
  FMOD::System *v3; // rdi
  const FMOD_REVERB_PROPERTIES *v4; // rdx
  FMOD_RESULT_1 v5; // eax
  bool mute; // [rsp+7h] [rbp-11h] BYREF
  FMOD::System *system; // [rsp+8h] [rbp-10h] BYREF

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::updateAmbientReverb(%p)", this);
  if ( *((_QWORD *)this + 21) )
  {
    if ( boost::thread_detail::enter_once_region(&stru_2A1ABCC) )
    {
      reverbs[0] = *(FMOD_REVERB_PROPERTIES *)byte_4C58BC;
      reverbs[1] = *(FMOD_REVERB_PROPERTIES *)byte_4C58EC;
      reverbs[2] = *(FMOD_REVERB_PROPERTIES *)byte_4C591C;
      reverbs[3] = *(FMOD_REVERB_PROPERTIES *)byte_4C591C;
      reverbs[4] = *(FMOD_REVERB_PROPERTIES *)byte_4C594C;
      reverbs[5] = *(FMOD_REVERB_PROPERTIES *)byte_4C597C;
      reverbs[6] = *(FMOD_REVERB_PROPERTIES *)byte_4C59AC;
      reverbs[7] = *(FMOD_REVERB_PROPERTIES *)byte_4C59DC;
      reverbs[8] = *(FMOD_REVERB_PROPERTIES *)byte_4C5A0C;
      reverbs[9] = *(FMOD_REVERB_PROPERTIES *)byte_4C5A3C;
      reverbs[10] = *(FMOD_REVERB_PROPERTIES *)byte_4C5A6C;
      reverbs[11] = *(FMOD_REVERB_PROPERTIES *)byte_4C5A9C;
      reverbs[12] = *(FMOD_REVERB_PROPERTIES *)byte_4C5ACC;
      reverbs[13] = *(FMOD_REVERB_PROPERTIES *)byte_4C5AFC;
      reverbs[14] = *(FMOD_REVERB_PROPERTIES *)byte_4C5B2C;
      reverbs[15] = *(FMOD_REVERB_PROPERTIES *)byte_4C5B5C;
      reverbs[16] = *(FMOD_REVERB_PROPERTIES *)byte_4C5B8C;
      reverbs[17] = *(FMOD_REVERB_PROPERTIES *)byte_4C5BBC;
      reverbs[18] = *(FMOD_REVERB_PROPERTIES *)byte_4C5BEC;
      reverbs[19] = *(FMOD_REVERB_PROPERTIES *)byte_4C5C1C;
      reverbs[20] = *(FMOD_REVERB_PROPERTIES *)byte_4C5C4C;
      reverbs[21] = *(FMOD_REVERB_PROPERTIES *)byte_4C5C7C;
      reverbs[22] = *(FMOD_REVERB_PROPERTIES *)byte_4C5CAC;
      reverbs[23] = *(FMOD_REVERB_PROPERTIES *)byte_4C5CDC;
      boost::thread_detail::commit_once_region(&stru_2A1ABCC);
    }
    v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
    if ( v2
      && (mute = 0, system = 0, FMOD::ChannelControl::getSystemObject(v2, &system) == FMOD_RESULT::FMOD_OK_0)
      && system )
    {
      FMOD::ChannelControl::getMute(*((FMOD::ChannelControl *const *)this + 51), &mute);
      v3 = (FMOD::System *)*((_QWORD *)this + 21);
      if ( mute )
      {
        v4 = reverbs;
LABEL_13:
        v5 = FMOD::System::setReverbProperties(v3, 0, v4);
        RBX::Soundscape::SoundService::checkResultNoThrow(v5, "setReverbProperties", this, *((const void **)this + 21));
        return;
      }
    }
    else
    {
      v3 = (FMOD::System *)*((_QWORD *)this + 21);
    }
    v4 = &reverbs[*((unsigned int *)this + 88)];
    goto LABEL_13;
  }
}


// Address: 0x13364b0 | Name: _ZN3RBX10Soundscape12SoundService8openFmodEv
void __fastcall RBX::Soundscape::SoundService::openFmod(RBX::Soundscape::SoundService *this)
{
  FMOD::System *v2; // rdi
  const void *v3; // r12
  signed __int64 v4; // r13
  char *v5; // r15
  __int64 v6; // r13
  __int64 v7; // rbx
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  FMOD_ADVANCEDSETTINGS_0 ptr; // [rsp+0h] [rbp-98h] BYREF

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::openFmod(%p)", this);
  if ( boost::thread_detail::enter_once_region(&stru_2A1ABC8) )
  {
    FMOD_Debug_Initialize(0x804u, FMOD_DEBUG_MODE::FMOD_DEBUG_MODE_CALLBACK, fmodDebug, 0);
    FMOD_Memory_Initialize(0, 0, fmodMalloc, fmodRealloc, fmodFree, 0xFFFFFFFF);
    boost::thread_detail::commit_once_region(&stru_2A1ABC8);
  }
  if ( *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::singleton() + 240) )
    RBX::Soundscape::SoundService::loadFMODClient_v2(this);
  else
    RBX::Soundscape::SoundService::loadFMODServer(this);
  *((_BYTE *)this + 849) = 1;
  v2 = (FMOD::System *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    memset(&ptr, 0, sizeof(ptr));
    ptr.cbSize = 112;
    FMOD::System::getAdvancedSettings(v2, &ptr);
    ptr.defaultDecodeBufferSize = 500;
    FMOD::System::setAdvancedSettings(*((FMOD::System *const *)this + 21), &ptr);
  }
  *((_BYTE *)this + 160) = 1;
  memset(&ptr, 0, 24);
  v3 = (const void *)*((_QWORD *)this + 17);
  v4 = *((_QWORD *)this + 18) - (_QWORD)v3;
  if ( !v4 )
  {
    *((_BYTE *)this + 160) = 0;
    return;
  }
  if ( (unsigned __int64)(v4 >> 3) >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(&ptr);
    v9 = v8;
    if ( *(_QWORD *)&ptr.cbSize )
    {
      *(_QWORD *)&ptr.maxADPCMCodecs = *(_QWORD *)&ptr.cbSize;
      operator delete(*(void **)&ptr.cbSize);
    }
    _Unwind_Resume(v9);
  }
  v5 = (char *)operator new(v4);
  *(_QWORD *)&ptr.maxADPCMCodecs = v5;
  *(_QWORD *)&ptr.cbSize = v5;
  *(_QWORD *)&ptr.maxVorbisCodecs = &v5[8 * (v4 >> 3)];
  if ( v4 <= 0 )
  {
    *((_BYTE *)this + 160) = 0;
LABEL_18:
    *(_QWORD *)&ptr.maxADPCMCodecs = v5;
    operator delete(v5);
    return;
  }
  memcpy(v5, v3, v4);
  *(_QWORD *)&ptr.maxADPCMCodecs = &v5[v4];
  v6 = v4 & 0x7FFFFFFFFFFFFFF8LL;
  v7 = 0;
  do
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v5[v7] + 16LL))(*(_QWORD *)&v5[v7]);
    v7 += 8;
  }
  while ( v6 != v7 );
  v5 = *(char **)&ptr.cbSize;
  *((_BYTE *)this + 160) = 0;
  if ( v5 )
    goto LABEL_18;
}


// Address: 0x13366f0 | Name: _ZN3RBX10Soundscape12SoundService9createDSPER20FMOD_DSP_DESCRIPTION
FMOD::DSP *__fastcall RBX::Soundscape::SoundService::createDSP(
        RBX::Soundscape::SoundService *this,
        FMOD_DSP_DESCRIPTION *dspdesc)
{
  FMOD_RESULT_1 MasterChannelGroup; // eax
  FMOD_RESULT_1 v3; // eax
  FMOD_RESULT_0 v4; // eax
  FMOD_RESULT_0 v5; // eax
  FMOD_RESULT_1 v6; // eax
  FMOD::DSP *v8; // [rsp+8h] [rbp-20h] BYREF
  FMOD::ChannelGroup *channelgroup; // [rsp+10h] [rbp-18h] BYREF

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::createDSP(%p)", this);
  v8 = 0;
  channelgroup = 0;
  MasterChannelGroup = FMOD::System::getMasterChannelGroup(*((FMOD::System *const *)this + 21), &channelgroup);
  RBX::Soundscape::SoundService::checkResult(
    MasterChannelGroup,
    "getMasterChannelGroup",
    this,
    *((const void **)this + 21));
  v3 = FMOD::System::createDSP(*((FMOD::System *const *)this + 21), dspdesc, &v8);
  RBX::Soundscape::SoundService::checkResult(v3, "createDSP", this, *((const void **)this + 21));
  v4 = FMOD::DSP::setBypass(v8, 0);
  RBX::Soundscape::SoundService::checkResult(v4, "setBypass", this, v8);
  v5 = FMOD::DSP::setChannelFormat(v8, 3u, 2, FMOD_SPEAKERMODE::FMOD_SPEAKERMODE_DEFAULT_0);
  RBX::Soundscape::SoundService::checkResult(v5, "setChannelFormat", this, v8);
  v6 = FMOD::ChannelControl::addDSP((FMOD::ChannelControl *const)channelgroup, 0, v8);
  RBX::Soundscape::SoundService::checkResult(v6, "addDSP", this, *((const void **)this + 21));
  return v8;
}


// Address: 0x1336870 | Name: _ZN3RBX10Soundscape12SoundService9removeDspEPN4FMOD3DSPE
void __fastcall RBX::Soundscape::SoundService::removeDsp(RBX::Soundscape::SoundService *this, FMOD::DSP *dsp)
{
  FMOD::ChannelControl *v2; // rax
  FMOD_RESULT_1 MasterChannelGroup; // eax
  FMOD_RESULT_0 v5; // eax
  FMOD_RESULT_1 v6; // eax
  FMOD::ChannelControl *v7; // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( dsp )
  {
    v7 = 0;
    MasterChannelGroup = FMOD::System::getMasterChannelGroup(
                           *((FMOD::System *const *)this + 21),
                           (FMOD::ChannelGroup **)&v7);
    RBX::Soundscape::SoundService::checkResult(
      MasterChannelGroup,
      "getMasterChannelGroup",
      this,
      *((const void **)this + 21));
    v5 = FMOD::DSP::setBypass(dsp, 1);
    RBX::Soundscape::SoundService::checkResult(v5, "setBypass", this, dsp);
    v6 = FMOD::ChannelControl::removeDSP(v7, dsp);
    RBX::Soundscape::SoundService::checkResult(v6, "removeDSP", this, *((const void **)this + 21));
    FMOD::DSP::release(dsp);
  }
}


// Address: 0x1336960 | Name: _ZN3RBX10Soundscape12SoundService13getSampleRateEv
int __fastcall RBX::Soundscape::SoundService::getSampleRate(RBX::Soundscape::SoundService *this)
{
  int v1; // ecx
  FMOD_RESULT_1 SoftwareFormat; // eax
  int v4; // [rsp+4h] [rbp-14h] BYREF
  int numrawspeakers; // [rsp+8h] [rbp-10h] BYREF
  FMOD_SPEAKERMODE_1 speakermode[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::getSampleRate(%p)", this);
  if ( *((_BYTE *)this + 850) )
    v1 = *((unsigned __int8 *)this + 851);
  else
    v1 = 0;
  RBX::StandardOut::printf(
    MESSAGE_INFO,
    "SoundService::getSampleRate: system value = %p, enabled value = %d",
    *((const void **)this + 21),
    v1);
  SoftwareFormat = FMOD::System::getSoftwareFormat(
                     *((FMOD::System *const *)this + 21),
                     &v4,
                     speakermode,
                     &numrawspeakers);
  RBX::Soundscape::SoundService::checkResult(SoftwareFormat, "getSoftwareFormat", this, *((const void **)this + 21));
  RBX::StandardOut::printf(MESSAGE_INFO, "SoundService::getSampleRate: result = %d", v4);
  return v4;
}


// Address: 0x1336a60 | Name: _ZNK3RBX10Soundscape12SoundService7enabledEv
bool __fastcall RBX::Soundscape::SoundService::enabled(const RBX::Soundscape::SoundService *this)
{
  return *((_BYTE *)this + 850) && *((_BYTE *)this + 851) != 0;
}


// Address: 0x1336a80 | Name: _ZN3RBX10Soundscape12SoundServiceD2Ev
void __fastcall RBX::Soundscape::SoundService::~SoundService(RBX::Soundscape::SoundService *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  void *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r12
  void *v10; // rdi
  _QWORD *v11; // r15
  __int64 v12; // r12
  void **v13; // rbx
  __int64 v14; // r15
  __int64 v15; // rbx
  volatile signed __int32 *v16; // r12
  void *v17; // rdi
  char *v18; // rdi
  bucket *v19; // rbx
  volatile signed __int32 *v20; // rdi
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  __int64 v23; // r15
  __int64 v24; // rbx
  volatile signed __int32 *v25; // r12
  void *v26; // rdi
  __int64 v27; // r15
  __int64 v28; // rbx
  volatile signed __int32 *v29; // r12
  void *v30; // rdi
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  void *v34; // rdi

  *(_QWORD *)this = &off_28AD410;
  v2 = *((_QWORD *)this + 107);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 108);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 107);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 107);
    }
    *((_QWORD *)this + 108) = v2;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 102);
  if ( v6 )
  {
    *((_QWORD *)this + 103) = v6;
    operator delete(v6);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 776));
  v7 = *((_QWORD *)this + 94);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 95);
    if ( v8 == v7 )
    {
      v10 = (void *)*((_QWORD *)this + 94);
    }
    else
    {
      do
      {
        v9 = *(volatile signed __int32 **)(v8 - 8);
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        v8 -= 16;
      }
      while ( v7 != v8 );
      v10 = (void *)*((_QWORD *)this + 94);
    }
    *((_QWORD *)this + 95) = v7;
    operator delete(v10);
  }
  v11 = (_QWORD *)*((_QWORD *)this + 93);
  if ( v11 )
  {
    if ( *((_QWORD *)this + 90) )
    {
      v12 = *((_QWORD *)this + 89);
      v13 = (void **)v11[v12];
      do
      {
        v11[v12] = *v13;
        if ( ((_BYTE)v13[2] & 1) != 0 )
          operator delete(v13[4]);
        operator delete(v13);
        --*((_QWORD *)this + 90);
        v13 = (void **)v11[v12];
      }
      while ( v13 );
      v11 = (_QWORD *)*((_QWORD *)this + 93);
    }
    operator delete(v11);
    *((_OWORD *)this + 46) = 0;
  }
  v14 = *((_QWORD *)this + 85);
  if ( v14 )
  {
    v15 = *((_QWORD *)this + 86);
    if ( v15 == v14 )
    {
      v17 = (void *)*((_QWORD *)this + 85);
    }
    else
    {
      do
      {
        v16 = *(volatile signed __int32 **)(v15 - 8);
        if ( v16 )
        {
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
        v15 -= 16;
      }
      while ( v14 != v15 );
      v17 = (void *)*((_QWORD *)this + 85);
    }
    *((_QWORD *)this + 86) = v14;
    operator delete(v17);
  }
  v18 = (char *)*((_QWORD *)this + 84);
  if ( v18 )
  {
    if ( *((_QWORD *)this + 81) )
    {
      v19 = (bucket *)&v18[8 * *((_QWORD *)this + 80)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
          v19);
      while ( v19->next_ );
      v18 = (char *)*((_QWORD *)this + 84);
    }
    operator delete(v18);
    *(_OWORD *)((char *)this + 664) = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::string>>,RBX::Soundscape::SoundId,std::string,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::string > >,RBX::Soundscape::SoundId,std::string,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 584));
  std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>::destroy(
    (std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>> *)((char *)this + 560),
    *((std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>::__node_pointer *)this + 71));
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 512));
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::Sound>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 464));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 56);
  if ( v20 && !_InterlockedSub(v20 + 1, 1u) )
    operator delete((void *)v20);
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = *((_QWORD *)this + 48);
  if ( v23 )
  {
    v24 = *((_QWORD *)this + 49);
    if ( v24 == v23 )
    {
      v26 = (void *)*((_QWORD *)this + 48);
    }
    else
    {
      do
      {
        v25 = *(volatile signed __int32 **)(v24 - 8);
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v24 -= 16;
      }
      while ( v23 != v24 );
      v26 = (void *)*((_QWORD *)this + 48);
    }
    *((_QWORD *)this + 49) = v23;
    operator delete(v26);
  }
  v27 = *((_QWORD *)this + 45);
  if ( v27 )
  {
    v28 = *((_QWORD *)this + 46);
    if ( v28 == v27 )
    {
      v30 = (void *)*((_QWORD *)this + 45);
    }
    else
    {
      do
      {
        v29 = *(volatile signed __int32 **)(v28 - 8);
        if ( v29 )
        {
          if ( !_InterlockedSub(v29 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
            if ( !_InterlockedSub(v29 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
          }
        }
        v28 -= 16;
      }
      while ( v27 != v28 );
      v30 = (void *)*((_QWORD *)this + 45);
    }
    *((_QWORD *)this + 46) = v27;
    operator delete(v30);
  }
  v31 = (volatile signed __int32 *)*((_QWORD *)this + 43);
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  std::__deque_base<G3D::Vector3>::~__deque_base((std::__deque_base<G3D::Vector3> *)this + 6);
  v32 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = (void *)*((_QWORD *)this + 17);
  if ( v34 )
  {
    *((_QWORD *)this + 18) = v34;
    operator delete(v34);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1336fa0 | Name: _ZN3RBX10Soundscape12SoundServiceD0Ev
void __fastcall RBX::Soundscape::SoundService::~SoundService(RBX::Soundscape::SoundService *this)
{
  RBX::Soundscape::SoundService::~SoundService(this);
  operator delete(this);
}


// Address: 0x1336fc0 | Name: _ZN3RBX10Soundscape12SoundService14registerClientEPNS0_18SoundServiceClientE
void __fastcall RBX::Soundscape::SoundService::registerClient(
        RBX::Soundscape::SoundService *this,
        RBX::Soundscape::SoundServiceClient *client)
{
  RBX::Soundscape::SoundServiceClient **v2; // rax
  RBX::Soundscape::SoundServiceClient *__x; // [rsp+8h] [rbp-10h] BYREF

  __x = client;
  *((_BYTE *)this + 160) = 1;
  v2 = (RBX::Soundscape::SoundServiceClient **)*((_QWORD *)this + 18);
  if ( v2 == *((RBX::Soundscape::SoundServiceClient ***)this + 19) )
  {
    std::vector<RBX::Soundscape::SoundServiceClient *>::__push_back_slow_path<RBX::Soundscape::SoundServiceClient * const&>(
      (RBX::Soundscape::SoundService *)((char *)this + 136),
      &__x);
    if ( !*((_BYTE *)this + 849) )
      goto LABEL_4;
    goto LABEL_3;
  }
  *v2 = client;
  *((_QWORD *)this + 18) += 8LL;
  if ( *((_BYTE *)this + 849) )
LABEL_3:
    (*((void (__fastcall **)(RBX::Soundscape::SoundServiceClient *))__x->_vptr$SoundServiceClient + 2))(__x);
LABEL_4:
  *((_BYTE *)this + 160) = 0;
}


// Address: 0x1337030 | Name: _ZN3RBX10Soundscape12SoundService16unregisterClientEPNS0_18SoundServiceClientE
void __fastcall RBX::Soundscape::SoundService::unregisterClient(
        RBX::Soundscape::SoundService *this,
        RBX::Soundscape::SoundServiceClient *client)
{
  RBX::Soundscape::SoundServiceClient **v2; // rbx
  RBX::Soundscape::SoundServiceClient **v3; // rdx
  signed __int64 v4; // rdx
  __int64 v5; // r15

  *((_BYTE *)this + 160) = 1;
  v2 = (RBX::Soundscape::SoundServiceClient **)*((_QWORD *)this + 17);
  v3 = (RBX::Soundscape::SoundServiceClient **)*((_QWORD *)this + 18);
  if ( v2 != v3 )
  {
    while ( *v2 != client )
    {
      if ( v3 == ++v2 )
        goto LABEL_11;
    }
  }
  if ( v2 != v3 )
  {
    if ( *((_BYTE *)this + 849) )
    {
      (*((void (__fastcall **)(RBX::Soundscape::SoundServiceClient *))client->_vptr$SoundServiceClient + 3))(client);
      v3 = (RBX::Soundscape::SoundServiceClient **)*((_QWORD *)this + 18);
    }
    v4 = (char *)v3 - (char *)(v2 + 1);
    v5 = v4 >> 3;
    if ( v4 )
      memmove(v2, v2 + 1, v4);
    *((_QWORD *)this + 18) = &v2[v5];
  }
LABEL_11:
  *((_BYTE *)this + 160) = 0;
}


// Address: 0x13370d0 | Name: _ZN3RBX10Soundscape12SoundService19cleanupSoundObjectsEv
void __fastcall RBX::Soundscape::SoundService::cleanupSoundObjects(RBX::Soundscape::SoundService *this)
{
  __int64 v2; // r14
  __int64 i; // rbx
  volatile signed __int32 *v4; // r12
  RBX::Soundscape::Sound **v5; // rbx
  RBX::Soundscape::Sound **j; // r12
  __int64 v7; // r12
  __int64 v8; // r13
  void *v9; // rbx
  volatile signed __int32 *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r14
  __int64 k; // rbx
  volatile signed __int32 *v14; // r12
  _QWORD *v15; // rbx
  FMOD::Sound *v16; // rdi
  __int64 v17; // r12
  __int64 v18; // r13
  void *v19; // rbx
  volatile signed __int32 *v20; // r14
  __int64 v21; // rdx
  char *v22; // rbx
  char *v23; // r12
  FMOD::Sound *v24; // rdi
  char *v25; // rcx
  char *v26; // rax
  __int64 v27; // rbx
  bool v28; // zf
  bucket *v29; // rbx
  __int64 v30; // rdx

  v2 = *((_QWORD *)this + 48);
  for ( i = *((_QWORD *)this + 49); v2 != i; i -= 16 )
  {
    v4 = *(volatile signed __int32 **)(i - 8);
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  *((_QWORD *)this + 49) = v2;
  v5 = (RBX::Soundscape::Sound **)*((_QWORD *)this + 85);
  for ( j = (RBX::Soundscape::Sound **)*((_QWORD *)this + 86); j != v5; v5 += 2 )
  {
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::Sound>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 464),
      (char *)*v5 + 32);
    RBX::Soundscape::Sound::release(*v5);
  }
  if ( *((_QWORD *)this + 60) )
  {
    v7 = *((_QWORD *)this + 59);
    v8 = *((_QWORD *)this + 63);
    v9 = *(void **)(v8 + 8 * v7);
    do
    {
      *(_QWORD *)(v8 + 8 * v7) = *(_QWORD *)v9;
      v10 = (volatile signed __int32 *)*((_QWORD *)v9 + 6);
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      if ( (*((_BYTE *)v9 + 16) & 1) != 0 )
        operator delete(*((void **)v9 + 4));
      operator delete(v9);
      --*((_QWORD *)this + 60);
      v9 = *(void **)(v8 + 8 * v7);
    }
    while ( v9 );
    v11 = *((_QWORD *)this + 59);
    if ( v11 )
      memset(*((void **)this + 63), 0, 8 * v11);
  }
  v12 = *((_QWORD *)this + 85);
  for ( k = *((_QWORD *)this + 86); v12 != k; k -= 16 )
  {
    v14 = *(volatile signed __int32 **)(k - 8);
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
  }
  *((_QWORD *)this + 86) = v12;
  if ( *((_QWORD *)this + 66) )
  {
    v15 = *(_QWORD **)(*((_QWORD *)this + 69) + 8LL * *((_QWORD *)this + 65));
    if ( !v15 )
      goto LABEL_32;
    do
    {
      v16 = *(FMOD::Sound **)(v15[5] + 128LL);
      if ( v16 )
        FMOD::Sound::release(v16);
      v15 = (_QWORD *)*v15;
    }
    while ( v15 );
    if ( *((_QWORD *)this + 66) )
    {
LABEL_32:
      v17 = *((_QWORD *)this + 65);
      v18 = *((_QWORD *)this + 69);
      v19 = *(void **)(v18 + 8 * v17);
      do
      {
        *(_QWORD *)(v18 + 8 * v17) = *(_QWORD *)v19;
        v20 = (volatile signed __int32 *)*((_QWORD *)v19 + 6);
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
        if ( (*((_BYTE *)v19 + 16) & 1) != 0 )
          operator delete(*((void **)v19 + 4));
        operator delete(v19);
        --*((_QWORD *)this + 66);
        v19 = *(void **)(v18 + 8 * v17);
      }
      while ( v19 );
      v21 = *((_QWORD *)this + 65);
      if ( v21 )
        memset(*((void **)this + 69), 0, 8 * v21);
    }
  }
  v22 = (char *)*((_QWORD *)this + 70);
  v23 = (char *)this + 568;
  if ( v22 != (char *)this + 568 )
  {
    do
    {
      v24 = *(FMOD::Sound **)(*((_QWORD *)v22 + 4) + 128LL);
      if ( v24 )
        FMOD::Sound::release(v24);
      v25 = (char *)*((_QWORD *)v22 + 1);
      if ( v25 )
      {
        do
        {
          v26 = v25;
          v25 = *(char **)v25;
        }
        while ( v25 );
      }
      else
      {
        v26 = (char *)*((_QWORD *)v22 + 2);
        if ( *(char **)v26 != v22 )
        {
          v27 = (__int64)(v22 + 16);
          do
          {
            v26 = *(char **)(*(_QWORD *)v27 + 16LL);
            v28 = *(_QWORD *)v26 == *(_QWORD *)v27;
            v27 = *(_QWORD *)v27 + 16LL;
          }
          while ( !v28 );
        }
      }
      v22 = v26;
    }
    while ( v26 != v23 );
  }
  std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>::destroy(
    (std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>> *)((char *)this + 560),
    *((std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>::__node_pointer *)this + 71));
  *((_QWORD *)this + 70) = v23;
  *(_OWORD *)((char *)this + 568) = 0;
  if ( *((_QWORD *)this + 81) )
  {
    v29 = (bucket *)(*((_QWORD *)this + 84) + 8LL * *((_QWORD *)this + 80));
    do
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::delete_node(
        (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
        v29);
    while ( v29->next_ );
    v30 = *((_QWORD *)this + 80);
    if ( v30 )
      memset(*((void **)this + 84), 0, 8 * v30);
  }
}


// Address: 0x13374b0 | Name: _ZN3RBX10Soundscape12SoundService17validateCleanedUpEv
bool __fastcall RBX::Soundscape::SoundService::validateCleanedUp(RBX::Soundscape::SoundService *this)
{
  __int64 v1; // r15
  __int64 v2; // r12
  __int64 v3; // r14
  __int64 v4; // r13
  __int64 v5; // rbp
  __int64 v7; // [rsp+8h] [rbp-50h]
  __int64 v8; // [rsp+10h] [rbp-48h]
  __int64 v9; // [rsp+18h] [rbp-40h]
  __int64 v10; // [rsp+20h] [rbp-38h]

  v1 = *((_QWORD *)this + 48);
  v2 = *((_QWORD *)this + 49);
  v8 = *((_QWORD *)this + 94);
  v7 = *((_QWORD *)this + 95);
  v10 = *((_QWORD *)this + 85);
  v9 = *((_QWORD *)this + 86);
  v3 = *((_QWORD *)this + 60) | *((_QWORD *)this + 66);
  v4 = *((_QWORD *)this + 81);
  v5 = *((_QWORD *)this + 72);
  RBX::Soundscape::logFmodSystemState(*((FMOD::System **)this + 21), *((_DWORD *)this + 46));
  return !(v4 | v5)
      && v1 == v2
      && v8 == v7
      && v10 == v9
      && !v3
      && RBX::Soundscape::validateFmodSystemStateCleanedUp(*((FMOD::System **)this + 21), *((_DWORD *)this + 46));
}


// Address: 0x1337590 | Name: _ZN3RBX10Soundscape18logFmodSystemStateEPN4FMOD6SystemEi
void __fastcall RBX::Soundscape::logFmodSystemState(FMOD::System *system, int maxNumChannels)
{
  FMOD_RESULT_1 MasterChannelGroup; // eax
  char *v3; // rbp
  FMOD_RESULT_1 Channel; // eax
  FMOD::Channel *v5; // [rsp+8h] [rbp-40h] BYREF
  FMOD::ChannelGroup *channelgroup; // [rsp+10h] [rbp-38h] BYREF

  if ( system )
  {
    if ( byte_2A1A3C4 )
    {
      FLog::FastLog(byte_2A1A3C4, "FMOD::System %p", system);
      if ( byte_2A1A3C4 )
        FLog::FastLog(byte_2A1A3C4, "\tFMOD::System::getMasterChannelGroup()", 0);
    }
    channelgroup = 0;
    MasterChannelGroup = FMOD::System::getMasterChannelGroup(system, &channelgroup);
    if ( MasterChannelGroup )
    {
      if ( !byte_2A1A3C4 )
      {
LABEL_13:
        if ( maxNumChannels > 0 )
        {
          v3 = 0;
          do
          {
            v5 = 0;
            if ( byte_2A1A3C4 )
              FLog::FastLog(byte_2A1A3C4, "\tFMOD::System::getChannel(), index %d", v3);
            Channel = FMOD::System::getChannel(system, (int)v3, &v5);
            if ( Channel )
            {
              if ( byte_2A1A3C4 )
                FLog::FastLog(byte_2A1A3C4, "\tError %d,", (const void *)(unsigned int)Channel);
            }
            else
            {
              RBX::Soundscape::logFmodChannelState(v5);
            }
            ++v3;
          }
          while ( (char *)(unsigned int)maxNumChannels != v3 );
        }
        if ( byte_2A1A3C4 )
          FLog::FastLog(byte_2A1A3C4, " ", 0);
        return;
      }
      FLog::FastLog(byte_2A1A3C4, "\tError %d", (const void *)(unsigned int)MasterChannelGroup);
    }
    else
    {
      RBX::Soundscape::logFmodChannelGroupState(channelgroup);
    }
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\tmaxNumChannels %d", (const void *)maxNumChannels);
    goto LABEL_13;
  }
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "FMOD::System nullptr", 0);
}


// Address: 0x1337720 | Name: _ZN3RBX10Soundscape32validateFmodSystemStateCleanedUpEPN4FMOD6SystemEi
bool __fastcall RBX::Soundscape::validateFmodSystemStateCleanedUp(FMOD::System *system, int maxNumChannels)
{
  bool v2; // r14
  char *v3; // rbx
  FMOD_RESULT_1 v4; // eax
  bool isplaying; // [rsp+7h] [rbp-41h] BYREF
  FMOD::ChannelControl *v7; // [rsp+8h] [rbp-40h] BYREF
  FMOD::ChannelGroup *channelgroup; // [rsp+10h] [rbp-38h] BYREF

  if ( !system )
    return 1;
  channelgroup = 0;
  if ( FMOD::System::getMasterChannelGroup(system, &channelgroup) )
  {
    if ( byte_2A1A3C4 )
    {
      v2 = 0;
      FLog::FastLog(byte_2A1A3C4, "\tFMOD leak - FMOD::System::getMasterChannelGroup() ERROR", 0);
      if ( !channelgroup )
        goto LABEL_12;
    }
    else
    {
      v2 = 0;
      if ( !channelgroup )
        goto LABEL_12;
    }
  }
  else
  {
    v2 = 1;
    if ( !channelgroup )
      goto LABEL_12;
  }
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "\tFMOD leak - FMOD::System::getMasterChannelGroup()", 0);
LABEL_12:
  if ( maxNumChannels > 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v7 = 0;
      if ( FMOD::System::getChannel(system, (int)v3, (FMOD::Channel **)&v7) )
        goto LABEL_25;
      isplaying = 0;
      v4 = FMOD::ChannelControl::isPlaying(v7, &isplaying);
      if ( v4 == FMOD_RESULT::FMOD_OK_0 || v4 == FMOD_RESULT::FMOD_ERR_INVALID_HANDLE_0 )
        goto LABEL_18;
      if ( byte_2A1A3C4 )
        break;
      v2 = 0;
      if ( isplaying )
      {
LABEL_19:
        v2 = 0;
        if ( byte_2A1A3C4 )
          FLog::FastLog(byte_2A1A3C4, "\tFMOD leak - FMOD::Channel::isPlaying(), index %d, channel %p", v3, v7, 0);
      }
LABEL_25:
      if ( (char *)(unsigned int)maxNumChannels == ++v3 )
        return v2;
    }
    v2 = 0;
    FLog::FastLog(byte_2A1A3C4, "\tFMOD leak - FMOD::Channel::isPlaying() ERROR, index %d, channel %p", v3, v7, 0);
LABEL_18:
    if ( isplaying )
      goto LABEL_19;
    goto LABEL_25;
  }
  return v2;
}


// Address: 0x13378a0 | Name: _ZN3RBX10Soundscape12SoundService9closeFmodEv
void __fastcall RBX::Soundscape::SoundService::closeFmod(RBX::Soundscape::SoundService *this)
{
  const void *v1; // r12
  signed __int64 v2; // rbp
  char *v3; // r15
  __int64 v4; // rbp
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  void *v9; // rax
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v11; // [rsp+10h] [rbp-38h]

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::closeFmod(%p)", this);
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "Closing Fmod.", 0);
  *((_BYTE *)this + 849) = 0;
  *((_BYTE *)this + 160) = 1;
  *(_OWORD *)ptr = 0;
  v11 = 0;
  v1 = (const void *)*((_QWORD *)this + 17);
  v2 = *((_QWORD *)this + 18) - (_QWORD)v1;
  if ( v2 )
  {
    if ( (unsigned __int64)(v2 >> 3) >> 61 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      sub_D9C950(v9);
    }
    v3 = (char *)operator new(v2);
    ptr[1] = v3;
    ptr[0] = v3;
    v11 = &v3[8 * (v2 >> 3)];
    if ( v2 > 0 )
    {
      memcpy(v3, v1, v2);
      ptr[1] = &v3[v2];
      v4 = v2 & 0x7FFFFFFFFFFFFFF8LL;
      v5 = 0;
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v3[v5] + 24LL))(*(_QWORD *)&v3[v5]);
        v5 += 8;
      }
      while ( v4 != v5 );
    }
  }
  *((_BYTE *)this + 160) = 0;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 56);
  RBX::Soundscape::SoundService::reportParsingAnomalies(this);
  RBX::Soundscape::SoundService::cleanupSoundObjects(this);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  *((_OWORD *)this + 26) = 0;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *((_QWORD *)this + 51) = 0;
  if ( *((_QWORD *)this + 21) )
  {
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 22);
    *(_OWORD *)((char *)this + 168) = 0;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  *((_BYTE *)this + 850) = 0;
  std::mutex::lock((std::mutex *)((char *)this + 776));
  v8 = *((_QWORD *)this + 102);
  if ( v8 != *((_QWORD *)this + 103) )
    *((_QWORD *)this + 103) = v8;
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "Fmod Closed.", 0);
  std::mutex::unlock((std::mutex *)((char *)this + 776));
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1337b10 | Name: _ZN3RBX10Soundscape12SoundService22reportParsingAnomaliesEv
void __fastcall RBX::Soundscape::SoundService::reportParsingAnomalies(RBX::Soundscape::SoundService *this)
{
  std::mutex *v2; // rbx
  void **v3; // r13
  RBX::Soundscape::Sound **v4; // rbx
  RBX::Soundscape::Sound **v5; // rbp
  void *v6; // r14
  FMOD::Sound *v7; // rdi
  std::mutex *v8; // [rsp+8h] [rbp-40h]
  void *_userdata; // [rsp+10h] [rbp-38h] BYREF

  v2 = (std::mutex *)((char *)this + 776);
  std::mutex::lock((std::mutex *)((char *)this + 776));
  v3 = (void **)*((_QWORD *)this + 102);
  if ( v3 != *((void ***)this + 103) )
  {
    v8 = (std::mutex *)((char *)this + 776);
    do
    {
      v4 = (RBX::Soundscape::Sound **)*((_QWORD *)this + 85);
      v5 = (RBX::Soundscape::Sound **)*((_QWORD *)this + 86);
      if ( v4 != v5 )
      {
        v6 = *v3;
        while ( 1 )
        {
          v7 = (FMOD::Sound *)*((_QWORD *)*v4 + 2);
          if ( v7 )
          {
            _userdata = 0;
            FMOD::Sound::getUserData(v7, &_userdata);
            if ( v6 == _userdata )
              break;
          }
          v4 += 2;
          if ( v5 == v4 )
            goto LABEL_10;
        }
        RBX::Soundscape::SoundService::reportParsingAnomaly(*v4);
      }
LABEL_10:
      ++v3;
    }
    while ( v3 != *((void ***)this + 103) );
    v3 = (void **)*((_QWORD *)this + 102);
    v2 = v8;
  }
  *((_QWORD *)this + 103) = v3;
  std::mutex::unlock(v2);
}


// Address: 0x1337c00 | Name: _ZN3RBX10Soundscape12SoundService7isMutedEv
bool __fastcall RBX::Soundscape::SoundService::isMuted(RBX::Soundscape::SoundService *this)
{
  FMOD::ChannelControl *v2; // rdi
  FMOD_RESULT_1 SystemObject; // ecx
  bool result; // al
  bool mute; // [rsp+7h] [rbp-11h] BYREF
  FMOD::System *system; // [rsp+8h] [rbp-10h] BYREF

  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( !v2 )
    return 0;
  mute = 0;
  system = 0;
  SystemObject = FMOD::ChannelControl::getSystemObject(v2, &system);
  result = 0;
  if ( SystemObject == FMOD_RESULT::FMOD_OK_0 )
  {
    if ( system )
    {
      FMOD::ChannelControl::getMute(*((FMOD::ChannelControl *const *)this + 51), &mute);
      return mute;
    }
  }
  return result;
}


// Address: 0x1337c70 | Name: _ZN3RBX10Soundscape12SoundService18checkResultNoThrowEiPKcPKvS5_
void __fastcall RBX::Soundscape::SoundService::checkResultNoThrow(
        int fmodResult,
        const char *fmodOperation,
        const void *rbxFmodParent,
        const void *fmodObject)
{
  const char *v6; // rax
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r13
  size_t v10; // rbx
  const char *v11; // r8
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  __int128 v14; // [rsp+10h] [rbp-258h] BYREF
  void *ptr; // [rsp+20h] [rbp-248h]
  char dest[512]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int64 v17; // [rsp+230h] [rbp-38h]

  v17 = __readfsqword(0x28u);
  if ( fmodResult )
  {
    if ( byte_2A1A3DC )
      FLog::FastLog(
        byte_2A1A3DC,
        "Result %d operation %s fmodParent %p fmodObject %p",
        (const void *)fmodResult,
        fmodOperation,
        rbxFmodParent,
        fmodObject,
        0);
    if ( RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton()->soundWarnings | byte_2A1A3BC )
    {
      v6 = FMOD_ErrorString((FMOD_RESULT)fmodResult);
      strncpy(dest, v6, 0x200u);
      if ( RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton()->soundWarnings )
        RBX::StandardOut::printf(MESSAGE_WARNING, "FMOD %d: %s during %s", fmodResult, dest, fmodOperation);
      v14 = 0;
      ptr = 0;
      v7 = strlen(fmodOperation);
      if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&v14);
        v13 = v12;
        if ( (v14 & 1) != 0 )
          operator delete(ptr);
        _Unwind_Resume(v13);
      }
      v8 = v7;
      if ( v7 >= 0x17 )
      {
        v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v9 = (char *)operator new(v10);
        ptr = v9;
        *(_QWORD *)&v14 = v10 | 1;
        *((_QWORD *)&v14 + 1) = v8;
      }
      else
      {
        LOBYTE(v14) = 2 * v7;
        v9 = (char *)&v14 + 1;
        if ( !v7 )
          goto LABEL_13;
      }
      memcpy(v9, fmodOperation, v8);
LABEL_13:
      v9[v8] = 0;
      if ( byte_2A1A3BC )
      {
        if ( (v14 & 1) != 0 )
          v11 = (const char *)ptr;
        else
          v11 = (char *)&v14 + 1;
        FLog::FastLogFormatted(
          byte_2A1A3BC,
          "FMOD object: %p, parent: %p, fmodOperation: %s, error: %s",
          fmodObject,
          rbxFmodParent,
          v11,
          dest);
      }
      if ( (v14 & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x1337e50 | Name: _ZN3RBX10Soundscape12SoundService14setFMODEnabledEb
void __fastcall RBX::Soundscape::SoundService::setFMODEnabled(RBX::Soundscape::SoundService *this, bool enableFlag)
{
  char v2; // al

  *((_BYTE *)this + 848) = enableFlag;
  v2 = *((_BYTE *)this + 849);
  if ( enableFlag )
  {
    if ( !v2 )
      RBX::Soundscape::SoundService::openFmod(this);
  }
  else if ( v2 )
  {
    RBX::Soundscape::SoundService::closeFmod(this);
  }
}


// Address: 0x1337e80 | Name: _ZN3RBX10Soundscape12SoundService20getMemoryUsedInBytesEv
int __cdecl RBX::Soundscape::SoundService::getMemoryUsedInBytes()
{
  __int64 v0; // rax
  FMOD_RESULT_0 Stats; // ecx
  int result; // eax
  __int64 v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = v0;
  Stats = FMOD_Memory_GetStats((int *)&v3, (int *)&v3 + 1, 1);
  result = 0;
  if ( Stats == FMOD_RESULT::FMOD_OK_0 )
    return v3;
  return result;
}


// Address: 0x1337ea0 | Name: _ZN3RBX10Soundscape12SoundService40addDetachedSoundPlaybackFromSoundChannelERKN5boost10shared_ptrINS0_12SoundChannelEEE
void __fastcall RBX::Soundscape::SoundService::addDetachedSoundPlaybackFromSoundChannel(
        RBX::Soundscape::SoundService *this,
        const boost::shared_ptr<RBX::Soundscape::SoundChannel> *channel)
{
  __m128 v2; // xmm0
  double v3; // xmm1_8
  unsigned int v4; // r14d
  bool IsSound3D; // bl
  float Volume; // xmm0_4
  float Pitch; // xmm0_4
  float MinDistance; // xmm0_4
  unsigned __int64 v9; // rdx
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback>::element_type *px; // rbx
  boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback>::element_type **v13; // rax
  boost::detail::sp_counted_base *v14; // rcx
  const RBX::Soundscape::SoundId *SoundId; // rax
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel> v19; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback> __x; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner> v21; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> _channelGroup; // [rsp+30h] [rbp-38h] BYREF
  G3D::Vector3 SoundPosition3D; // 0:kr00_12.12
  RBX::Vector3 v24; // 0:xmm4_8.8,8:xmm5_4.4

  v4 = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  if ( *((_BYTE *)this + 850) && *((_BYTE *)this + 851) )
  {
    boost::make_shared<RBX::Soundscape::FMODPlaybackChannel>();
    *(double *)v2.m128_u64 = RBX::Soundscape::SoundChannel::getTimePosition((const RBX::Soundscape::SoundChannel *)channel->px);
    RBX::Soundscape::FMODPlaybackChannel::setTimePosition(
      (RBX::Soundscape::FMODPlaybackChannel *)v19.px,
      *(double *)v2.m128_u64,
      v3);
    IsSound3D = RBX::Soundscape::SoundChannel::getIsSound3D((const RBX::Soundscape::SoundChannel *)channel->px);
    SoundPosition3D = RBX::Soundscape::SoundChannel::getSoundPosition3D((const RBX::Soundscape::SoundChannel *)channel->px);
    v2.m128_i32[0] = LODWORD(SoundPosition3D.x);
    v2.m128_i32[1] = LODWORD(SoundPosition3D.y);
    *(float *)&v3 = SoundPosition3D.z;
    RBX::Soundscape::FMODPlaybackChannel::set3DParameters(
      (RBX::Soundscape::FMODPlaybackChannel *)v19.px,
      IsSound3D,
      v2,
      SoundPosition3D.z,
      (__m128)0LL,
      0.0,
      v24);
    Volume = RBX::Soundscape::SoundChannel::getVolume((const RBX::Soundscape::SoundChannel *)channel->px);
    RBX::Soundscape::FMODPlaybackChannel::setVolume((RBX::Soundscape::FMODPlaybackChannel *)v19.px, Volume, v3);
    Pitch = RBX::Soundscape::SoundChannel::getPitch((const RBX::Soundscape::SoundChannel *)channel->px);
    RBX::Soundscape::FMODPlaybackChannel::setPitch((RBX::Soundscape::FMODPlaybackChannel *)v19.px, Pitch, v3);
    MinDistance = RBX::Soundscape::SoundChannel::getMinDistance((const RBX::Soundscape::SoundChannel *)channel->px);
    RBX::Soundscape::FMODPlaybackChannel::setMinDistance(
      (RBX::Soundscape::FMODPlaybackChannel *)v19.px,
      MinDistance,
      v3,
      0.0);
    _channelGroup.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup>::element_type *)*((_QWORD *)this + 52);
    v10 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 53);
    _channelGroup.pn.pi_ = v10;
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    RBX::Soundscape::FMODPlaybackChannel::setChannelGroup(
      (RBX::Soundscape::FMODPlaybackChannel *)v19.px,
      (boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup>)__PAIR128__(v9, &_channelGroup));
    pi = _channelGroup.pn.pi_;
    if ( _channelGroup.pn.pi_ )
    {
      if ( !_InterlockedSub(&_channelGroup.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    boost::make_shared<RBX::Soundscape::DetachedSoundPlayback,boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel> &>(&v19);
    px = __x.px;
    RBX::Soundscape::FMODPlaybackChannel::setLooped(
      (RBX::Soundscape::FMODPlaybackChannel *)__x.px->playbackChannel.px,
      0);
    RBX::Soundscape::FMODPlaybackChannel::setPlaying(
      (RBX::Soundscape::FMODPlaybackChannel *)px->playbackChannel.px,
      1,
      (RBX::Instance *)this);
    v13 = (boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback>::element_type **)*((_QWORD *)this + 49);
    if ( v13 == *((boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback>::element_type ***)this + 50) )
    {
      std::vector<boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback>>::__push_back_slow_path<boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback> const&>(
        (RBX::Soundscape::SoundService *)((char *)this + 384),
        &__x);
    }
    else
    {
      *v13 = __x.px;
      v14 = __x.pn.pi_;
      v13[1] = (boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback>::element_type *)__x.pn.pi_;
      if ( v14 )
      {
        _InterlockedAdd(&v14->use_count_, 1u);
        v13 = (boost::shared_ptr<RBX::Soundscape::DetachedSoundPlayback>::element_type **)*((_QWORD *)this + 49);
      }
      *((_QWORD *)this + 49) = v13 + 2;
    }
    SoundId = RBX::Soundscape::SoundChannel::getSoundId((const RBX::Soundscape::SoundChannel *)channel->px);
    v21 = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>)__x;
    if ( __x.pn.pi_ )
      _InterlockedAdd(&__x.pn.pi_->use_count_, 1u);
    RBX::Soundscape::SoundService::loadSoundForChannel(this, SoundId, &v21);
    v16 = v21.pn.pi_;
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    v17 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    v18 = v19.pn.pi_;
    if ( v19.pn.pi_ )
    {
      if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
  }
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1338240 | Name: _ZN3RBX10Soundscape12SoundService17onServiceProviderEPNS_15ServiceProviderES3_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Soundscape::SoundService::onServiceProvider(
        RBX::Soundscape::SoundService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v3; // r12
  void *v4; // rsi
  void *v5; // r13
  RBX::Soundscape::SoundService *v6; // r15
  const char *v7; // rsi
  boost::detail::sp_counted_base *v8; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v9; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v11; // rbx
  RBX::Instance *v12; // rdi
  volatile signed __int32 *v13; // rbx
  __int64 *v14; // r14
  FLog::Channel v15; // r12
  const char *v16; // r15
  const char *v17; // rcx
  __int64 v18; // r14
  __int64 v19; // rbp
  void **v20; // rbx
  __int64 v21; // rdx
  RBX::Soundscape::SoundJob *v22; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v23; // rdi
  __int128 v24; // xmm0
  volatile signed __int32 *v25; // rbx
  boost::detail::sp_counted_base *v26; // rbx
  boost::detail::sp_counted_base *v27; // rax
  boost::detail::sp_counted_base *v28; // rbx
  RBX::Stats::StatsService *v29; // rax
  RBX::Instance *v30; // rbx
  boost::shared_ptr<RBX::Soundscape::SoundServiceStatsItem> v31; // rax
  __int128 v32; // xmm0
  volatile signed __int32 *v33; // rbp
  boost::detail::sp_counted_base *v34; // rbp
  boost::detail::thread_data_base *v35; // rbp
  boost::detail::sp_counted_base *v36; // rbx
  __int64 v37; // rax
  char v38; // r14
  volatile signed __int32 *v39; // rdi
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-A8h] BYREF
  void *v42; // [rsp+10h] [rbp-98h]
  char v43; // [rsp+18h] [rbp-90h] BYREF
  char v44; // [rsp+19h] [rbp-8Fh] BYREF
  void *ptr; // [rsp+28h] [rbp-80h]
  boost::system::error_code ec; // [rsp+30h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v47; // [rsp+40h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+50h] [rbp-58h] BYREF
  void *v49; // [rsp+60h] [rbp-48h]
  RBX::ServiceProvider *v50; // [rsp+68h] [rbp-40h]
  RBX::Soundscape::SoundService *v51; // [rsp+70h] [rbp-38h]

  v3 = newProvider;
  v5 = v4;
  v6 = this;
  if ( byte_2A1A3D4 )
  {
    v7 = "SoundService::onServiceProvider(%p, %p, %p)";
    FLog::FastLog(byte_2A1A3D4, "SoundService::onServiceProvider(%p, %p, %p)", this, v5, newProvider);
  }
  job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 54);
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 55);
  job.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  v9.px = &job;
  RBX::TaskScheduler::removeBlocking(v9);
  pi = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)v6 + 55);
  *((_OWORD *)v6 + 27) = 0;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( !*((_BYTE *)v6 + 853) )
  {
    *((_BYTE *)v6 + 853) = 1;
    v35 = (boost::detail::thread_data_base *)operator new(0x1A0u);
    boost::detail::thread_data_base::thread_data_base(v35);
    *(_QWORD *)v35 = &off_28AD8E8;
    pn[0].pi_ = (boost::detail::sp_counted_base *)v35;
    v36 = (boost::detail::sp_counted_base *)operator new(0x18u);
    *(_QWORD *)&v36->use_count_ = 0x100000001LL;
    v36->_vptr$sp_counted_base = (int (**)(void))&off_28AD938;
    v36[1]._vptr$sp_counted_base = (int (**)(void))v35;
    pn[1].pi_ = v36;
    v37 = *((_QWORD *)v35 + 2);
    if ( !v37 )
      goto LABEL_81;
    if ( *(_DWORD *)(v37 + 8) )
    {
LABEL_93:
      boost::thread::start_thread((boost::thread *)pn);
      boost::thread::detach((boost::thread *)pn);
      boost::thread::detach((boost::thread *)pn);
      v40 = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
          if ( !_InterlockedSub(&v40->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
        }
      }
      goto LABEL_14;
    }
    v36 = pn[1].pi_;
    if ( !pn[1].pi_ )
    {
      v38 = 1;
      v36 = 0;
    }
    else
    {
LABEL_81:
      _InterlockedAdd(&v36->use_count_, 1u);
      v38 = 0;
    }
    *((_QWORD *)v35 + 1) = v35;
    v39 = (volatile signed __int32 *)*((_QWORD *)v35 + 2);
    if ( v36 != (boost::detail::sp_counted_base *)v39 )
    {
      if ( !v38 )
      {
        _InterlockedAdd(&v36->weak_count_, 1u);
        v39 = (volatile signed __int32 *)*((_QWORD *)v35 + 2);
      }
      if ( v39 && !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
      *((_QWORD *)v35 + 2) = v36;
    }
    if ( !v38 && !_InterlockedSub(&v36->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
      if ( !_InterlockedSub(&v36->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    }
    goto LABEL_93;
  }
LABEL_14:
  v12 = (RBX::Instance *)*((_QWORD *)v6 + 42);
  if ( v12 )
  {
    RBX::Instance::setParentInternal(v12, 0, 0);
    v13 = (volatile signed __int32 *)*((_QWORD *)v6 + 43);
    *((_OWORD *)v6 + 21) = 0;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
  }
  if ( v5 )
    RBX::Soundscape::SoundService::closeFmod(v6);
  if ( *((_QWORD *)v6 + 75) )
  {
    v14 = *(__int64 **)(*((_QWORD *)v6 + 78) + 8LL * *((_QWORD *)v6 + 74));
    if ( !v14 )
      goto LABEL_41;
    v49 = v5;
    v50 = v3;
    v51 = v6;
    do
    {
      RBX::utf8_decode(&v43, v14 + 5);
      std::string::basic_string(pn, &v43);
      if ( (v43 & 1) != 0 )
        operator delete(ptr);
      ec.m_val = 0;
      ec.m_cat = boost::system::system_category();
      if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)pn, &ec).m_value >= boost::filesystem::file_type::regular_file
        && !ec.m_val )
      {
        boost::filesystem::detail::remove((const boost::filesystem::path *)pn, &ec);
        if ( ec.m_val )
        {
          v15 = byte_2870CA0;
          if ( byte_2870CA0 )
          {
            if ( (v14[2] & 1) != 0 )
              v16 = (const char *)v14[4];
            else
              v16 = (char *)v14 + 17;
            (*((void (__fastcall **)(char *))ec.m_cat->_vptr$error_category + 3))(&v43);
            v17 = &v44;
            if ( (v43 & 1) != 0 )
              v17 = (const char *)ptr;
            FLog::FastLogFormatted(v15, "Failed to remove stream cache file for sound id %s: %s", v16, v17);
            if ( (v43 & 1) != 0 )
              operator delete(ptr);
          }
        }
      }
      if ( ((__int64)pn[0].pi_ & 1) != 0 )
        operator delete(v42);
      v14 = (__int64 *)*v14;
    }
    while ( v14 );
    v6 = v51;
    v3 = v50;
    v5 = v49;
    if ( *((_QWORD *)v51 + 75) )
    {
LABEL_41:
      v18 = *((_QWORD *)v6 + 74);
      v19 = *((_QWORD *)v6 + 78);
      v20 = *(void ***)(v19 + 8 * v18);
      do
      {
        *(_QWORD *)(v19 + 8 * v18) = *v20;
        if ( ((_BYTE)v20[5] & 1) != 0 )
          operator delete(v20[7]);
        if ( ((_BYTE)v20[2] & 1) != 0 )
          operator delete(v20[4]);
        operator delete(v20);
        --*((_QWORD *)v6 + 75);
        v20 = *(void ***)(v19 + 8 * v18);
      }
      while ( v20 );
      v21 = *((_QWORD *)v6 + 74);
      if ( v21 )
        memset(*((void **)v6 + 78), 0, 8 * v21);
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)v6, (RBX::ServiceProvider *)v5, v3);
  if ( v3 )
  {
    if ( *((_BYTE *)v6 + 848) && !*((_BYTE *)v6 + 849) )
      RBX::Soundscape::SoundService::openFmod(v6);
    v22 = (RBX::Soundscape::SoundJob *)operator new(0x1D8u);
    RBX::Soundscape::SoundJob::SoundJob(v22, v6);
    pn[0].pi_ = (boost::detail::sp_counted_base *)v22;
    pn[1].pi_ = 0;
    v23.pn.pi_ = (boost::detail::sp_counted_base *)v22;
    boost::detail::sp_pointer_construct<RBX::Soundscape::SoundJob,RBX::Soundscape::SoundJob>(
      (boost::shared_ptr<RBX::Soundscape::SoundJob> *)pn,
      v22,
      &pn[1]);
    v24 = *(_OWORD *)&pn[0].pi_;
    *(_OWORD *)&pn[0].pi_ = 0;
    v25 = (volatile signed __int32 *)*((_QWORD *)v6 + 55);
    *((_OWORD *)v6 + 27) = v24;
    if ( v25 )
    {
      if ( !_InterlockedSub(v25 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
    v26 = pn[1].pi_;
    if ( pn[1].pi_ )
    {
      if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
        if ( !_InterlockedSub(&v26->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
      }
    }
    v47.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)v6 + 54);
    v27 = (boost::detail::sp_counted_base *)*((_QWORD *)v6 + 55);
    v47.pn.pi_ = v27;
    if ( v27 )
      _InterlockedAdd(&v27->use_count_, 1u);
    v23.px = &v47;
    RBX::TaskScheduler::add(v23);
    v28 = v47.pn.pi_;
    if ( v47.pn.pi_ )
    {
      if ( !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
        if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
      }
    }
    v29 = RBX::ServiceProvider::create<RBX::Stats::StatsService>(v3);
    if ( v29 )
    {
      v30 = (RBX::Instance *)v29;
      v31 = RBX::Soundscape::SoundServiceStatsItem::create(v6);
      v32 = *(_OWORD *)&pn[0].pi_;
      *(_OWORD *)&pn[0].pi_ = 0;
      v33 = (volatile signed __int32 *)*((_QWORD *)v6 + 43);
      *((_OWORD *)v6 + 21) = v32;
      if ( v33 )
      {
        if ( !_InterlockedSub(v33 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Soundscape::SoundService *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
            v33,
            v6,
            v31.pn.pi_);
          if ( !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
      v34 = pn[1].pi_;
      if ( pn[1].pi_ && !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Soundscape::SoundService *, boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base
         + 2))(
          v34,
          v6,
          v31.pn.pi_);
        if ( !_InterlockedSub(&v34->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
      }
      RBX::Instance::setParentInternal(*((RBX::Instance **)v6 + 42), v30, 0);
    }
  }
}


// Address: 0x1338aa0 | Name: _ZN3RBX10Soundscape28convertG3dVectorToFmodVectorERKN3G3D7Vector3ER11FMOD_VECTOR
bool __fastcall RBX::Soundscape::convertG3dVectorToFmodVector(const G3D::Vector3 *src, FMOD_VECTOR *dst)
{
  float v2; // xmm1_4
  __m128 v4; // xmm0
  float v5; // xmm2_4
  RBX::Vector3 v6[2]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = *src;
  if ( RBX::Math::isDenormal(v6[0].x, v2) )
    v6[0].x = 0.0;
  if ( RBX::Math::isDenormal(v6[0].y, v2) )
    v6[0].y = 0.0;
  if ( RBX::Math::isDenormal(v6[0].z, v2) )
    v6[0].z = 0.0;
  if ( RBX::Math::isNanInfDenormVector3(v6) )
    return 0;
  v4 = _mm_min_ps((__m128)xmmword_3E4D80, _mm_max_ps((__m128)xmmword_3E7640, (__m128)*(unsigned __int64 *)&v6[0].x));
  v5 = fminf(100000.0, fmaxf(-100000.0, v6[0].z));
  _mm_storel_ps((double *)&v6[0].x, v4);
  LODWORD(dst->x) = v4.m128_i32[0];
  LODWORD(dst->y) = _mm_shuffle_ps(v4, v4, 229).m128_u32[0];
  dst->z = v5;
  return 1;
}


// Address: 0x1338b60 | Name: _ZN3RBX10Soundscape12SoundService15getListenCFrameEPNS_6CameraE
RBX::CoordinateFrame *__fastcall RBX::Soundscape::SoundService::getListenCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Soundscape::SoundService *this,
        RBX::Camera *camera)
{
  __int128 v4; // xmm0
  float z; // eax
  __int128 v6; // xmm0
  RBX::CoordinateFrame v8; // [rsp+0h] [rbp-48h] BYREF

  RBX::Camera::getRenderingCoordinateFrame(retstr, camera);
  switch ( *((_DWORD *)this + 51) )
  {
    case 0:
      RBX::Camera::getRenderingCoordinateFrame(&v8, camera);
      goto LABEL_6;
    case 1:
      retstr->rotation.elt[2][2] = *((float *)this + 60);
      v4 = *((_OWORD *)this + 13);
      *(_OWORD *)&retstr->rotation.elt[1][1] = *((_OWORD *)this + 14);
      *(_OWORD *)&retstr->rotation.elt[0][0] = v4;
      *(_QWORD *)&retstr->translation.x = *(_QWORD *)((char *)this + 244);
      z = *((float *)this + 63);
      goto LABEL_7;
    case 2:
      (***((void (__fastcall ****)(RBX::CoordinateFrame *))this + 32))(&v8);
      retstr->translation = v8.translation;
      return retstr;
    case 3:
      (***((void (__fastcall ****)(RBX::CoordinateFrame *))this + 32))(&v8);
LABEL_6:
      retstr->rotation.elt[2][2] = v8.rotation.elt[2][2];
      v6 = *(_OWORD *)&v8.rotation.elt[0][0];
      *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v8.rotation.elt[1][1];
      *(_OWORD *)&retstr->rotation.elt[0][0] = v6;
      *(_QWORD *)&retstr->translation.x = *(_QWORD *)&v8.translation.x;
      z = v8.translation.z;
LABEL_7:
      retstr->translation.z = z;
      break;
    default:
      return retstr;
  }
  return retstr;
}


// Address: 0x1338c50 | Name: _ZNK3RBX10Soundscape12SoundService28getLastListenerFramePositionEv
RBX::Vector3 __fastcall RBX::Soundscape::SoundService::getLastListenerFramePosition(
        const RBX::Soundscape::SoundService *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *((_QWORD *)this + 34);
  result.z = *((float *)this + 70);
  return result;
}


// Address: 0x1338c70 | Name: _ZN3RBX10Soundscape12SoundService19getListenerVelocityERKN3G3D15CoordinateFrameERKNS_4Time8IntervalER11FMOD_VECTOR
void __fastcall RBX::Soundscape::SoundService::getListenerVelocity(
        RBX::Soundscape::SoundService *this,
        const RBX::CoordinateFrame *cf_0,
        const RBX::Time::Interval *timeSinceLastStep,
        FMOD_VECTOR *listener_vel)
{
  __m128 v7; // xmm1
  float v8; // xmm2_4
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __m128 v15; // xmm1
  float v16; // xmm2_4
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  void **v19; // rsi
  __int64 v20; // r9
  unsigned __int64 v21; // r9
  void **v22; // rdi
  void **v23; // rbx
  float *v24; // rcx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // r9
  float v29; // xmm5_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  float v33; // xmm8_4
  __int64 v34; // xmm9_8
  float v35; // xmm10_4
  __m128 v36; // xmm3
  __m128 v37; // xmm4
  float v38; // xmm6_4
  float v39; // xmm2_4
  float v40; // xmm1_4
  float v41; // xmm0_4
  __int64 v42; // r8
  float v43; // xmm3_4
  G3D::Vector3 v44; // [rsp+0h] [rbp-68h] BYREF
  float v45; // [rsp+Ch] [rbp-5Ch]
  __m128 v46; // [rsp+10h] [rbp-58h]
  __m128 v47; // [rsp+20h] [rbp-48h]
  __m128 v48; // [rsp+30h] [rbp-38h]

  if ( !*((_BYTE *)this + 284) )
    goto LABEL_31;
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&cf_0->translation.x, (__m128)*((unsigned __int64 *)this + 34));
  v8 = cf_0->translation.z - *((float *)this + 70);
  v9 = (__m128)0x3FF0000000000000uLL;
  *(double *)v9.m128_u64 = 1.0 / timeSinceLastStep->sec * 0.03333333333333333;
  v9.m128_f32[0] = *(double *)v9.m128_u64;
  v10 = _mm_shuffle_ps(v9, v9, 224);
  v11 = *((_QWORD *)this + 37);
  v12 = *((_QWORD *)this + 38);
  v13 = 341 * ((v12 - v11) >> 3) - 1;
  if ( v12 == v11 )
    v13 = *((_QWORD *)this + 38) - v11;
  v14 = *((_QWORD *)this + 40) + *((_QWORD *)this + 41);
  if ( v13 == v14 )
  {
    v48 = v7;
    v45 = v8;
    v47 = v9;
    v46 = v10;
    std::deque<G3D::Vector3>::__add_back_capacity((std::deque<G3D::Vector3> *)this + 6);
    v11 = *((_QWORD *)this + 37);
    v12 = *((_QWORD *)this + 38);
    v14 = *((_QWORD *)this + 41) + *((_QWORD *)this + 40);
  }
  v15 = _mm_mul_ps(v7, v10);
  v16 = v8 * v9.m128_f32[0];
  if ( v12 == v11 )
    v17 = 0;
  else
    v17 = *(_QWORD *)(v11 + 8 * (v14 / 0x155)) + 12 * (v14 % 0x155);
  _mm_storel_ps((double *)v17, v15);
  *(float *)(v17 + 8) = v16;
  v18 = *((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = v18 + 1;
  if ( (unsigned __int64)(v18 + 1) <= 5 )
  {
    v19 = (void **)*((_QWORD *)this + 37);
    v21 = *((_QWORD *)this + 40);
  }
  else
  {
    v19 = (void **)*((_QWORD *)this + 37);
    v20 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 41) = v18;
    v21 = v20 + 1;
    *((_QWORD *)this + 40) = v21;
    if ( v21 >= 0x2AA )
    {
      operator delete(*v19);
      v19 = (void **)(*((_QWORD *)this + 37) + 8LL);
      *((_QWORD *)this + 37) = v19;
      v21 = *((_QWORD *)this + 40) - 341LL;
      *((_QWORD *)this + 40) = v21;
    }
  }
  *(_QWORD *)&v44.x = 0;
  v44.z = 0.0;
  v22 = &v19[v21 / 0x155];
  v23 = (void **)*((_QWORD *)this + 38);
  if ( v23 == v19 )
    v24 = 0;
  else
    v24 = (float *)((char *)*v22 + 12 * (v21 % 0x155));
  v25 = *((_QWORD *)this + 41);
  v26 = v25 + v21;
  v27 = v26 / 0x155;
  v28 = v26 % 0x155;
  v29 = -1.0;
  v30 = 0.0;
  v31 = 0.0;
  v32 = 0.0;
  v33 = 0.0;
  LODWORD(v34) = 0;
  v35 = 0.0;
  while ( v23 != v19 )
  {
    if ( v24 == (float *)((char *)v19[v27] + 12 * v28) )
      goto LABEL_25;
LABEL_21:
    v32 = v32 + *v24;
    v44.x = v32;
    v31 = v31 + v24[1];
    v44.y = v31;
    v30 = v30 + v24[2];
    v44.z = v30;
    v36 = (__m128)*(unsigned __int64 *)(v24 + 1);
    v37 = _mm_mul_ps(v36, v36);
    v38 = fsqrt(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + (float)((float)(*v24 * *v24) + v37.m128_f32[0]));
    if ( v38 > v29 )
    {
      LODWORD(v35) = _mm_shuffle_ps(v36, v36, 229).m128_u32[0];
      v33 = *v24;
      v34 = *(_QWORD *)(v24 + 1);
      v29 = v38;
    }
    v24 += 3;
    if ( (char *)v24 - (_BYTE *)*v22 == 4092 )
    {
      v24 = (float *)v22[1];
      ++v22;
    }
  }
  if ( v24 )
    goto LABEL_21;
LABEL_25:
  if ( v25 > 1 )
  {
    v39 = v32 - v33;
    v40 = v31 - *(float *)&v34;
    v41 = v30 - v35;
    v42 = v25 - 1;
    if ( v42 < 0 )
      v43 = (float)(int)(((unsigned __int64)v42 >> 1) | v42 & 1) + (float)(int)(((unsigned __int64)v42 >> 1) | v42 & 1);
    else
      v43 = (float)(int)v42;
    v44.x = v39 * (float)(1.0 / v43);
    v44.y = v40 * (float)(1.0 / v43);
    v44.z = (float)(1.0 / v43) * v41;
  }
  RBX::Soundscape::convertG3dVectorToFmodVector(&v44, listener_vel);
LABEL_31:
  *((_DWORD *)this + 70) = LODWORD(cf_0->translation.z);
  *((_QWORD *)this + 34) = *(_QWORD *)&cf_0->translation.x;
  *((_BYTE *)this + 284) = 1;
}


// Address: 0x1339050 | Name: _ZN3RBX10Soundscape12SoundService4stepERKNS_4Time8IntervalE
void __fastcall RBX::Soundscape::SoundService::step(
        RBX::Soundscape::SoundService *this,
        const RBX::Time::Interval *timeSinceLastStep)
{
  __m128 v2; // xmm0
  RBX::Soundscape::SoundService *v4; // rax
  RBX::Soundscape::SoundService *v5; // rbx
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Camera *v9; // rax
  const RBX::Camera *v10; // rbx
  float z; // eax
  FMOD_RESULT_1 v12; // eax
  FMOD_RESULT_1 v13; // eax
  RBX::CoordinateFrame v14; // [rsp+0h] [rbp-B8h] BYREF
  G3D::Vector3 v15; // [rsp+38h] [rbp-80h] BYREF
  G3D::Vector3 v16; // [rsp+48h] [rbp-70h] BYREF
  RBX::CoordinateFrame v17; // [rsp+58h] [rbp-60h] BYREF
  FMOD_VECTOR dst; // [rsp+88h] [rbp-30h] BYREF
  G3D::Vector3 v19; // 0:kr00_12.12
  G3D::Vector3 v20; // 0:kr14_12.12

  if ( *((_BYTE *)this + 850) && *((_BYTE *)this + 851) )
  {
    v4 = (RBX::Soundscape::SoundService *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::Soundscape::SoundService *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v5 )
    {
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v5)->px;
        if ( px )
        {
          v9 = (const RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                     + 49))(px);
          if ( v9 )
          {
            v10 = v9;
            RBX::Camera::getRenderingCoordinateFrame(&v14, v9);
            switch ( *((_DWORD *)this + 51) )
            {
              case 0:
                RBX::Camera::getRenderingCoordinateFrame(&v17, v10);
                goto LABEL_16;
              case 1:
                v14.rotation.elt[2][2] = *((float *)this + 60);
                v2 = *((__m128 *)this + 13);
                *(_OWORD *)&v14.rotation.elt[1][1] = *((_OWORD *)this + 14);
                *(__m128 *)&v14.rotation.elt[0][0] = v2;
                *(_QWORD *)&v14.translation.x = *(_QWORD *)((char *)this + 244);
                z = *((float *)this + 63);
                goto LABEL_17;
              case 2:
                (***((void (__fastcall ****)(RBX::CoordinateFrame *))this + 32))(&v17);
                v14.translation = v17.translation;
                break;
              case 3:
                (***((void (__fastcall ****)(RBX::CoordinateFrame *))this + 32))(&v17);
LABEL_16:
                v14.rotation.elt[2][2] = v17.rotation.elt[2][2];
                v2.m128_u64[1] = *(_QWORD *)&v17.rotation.elt[0][2];
                *(_OWORD *)&v14.rotation.elt[1][1] = *(_OWORD *)&v17.rotation.elt[1][1];
                *(_OWORD *)&v14.rotation.elt[0][0] = *(_OWORD *)&v17.rotation.elt[0][0];
                *(_QWORD *)&v14.translation.x = *(_QWORD *)&v17.translation.x;
                z = v17.translation.z;
LABEL_17:
                v14.translation.z = z;
                break;
              default:
                break;
            }
            if ( RBX::Soundscape::convertG3dVectorToFmodVector(&v14.translation, (FMOD_VECTOR *)&v17) )
            {
              v19 = G3D::Matrix3::column(&v14.rotation, 2);
              v2.m128_i32[0] = LODWORD(v19.x);
              v2.m128_i32[1] = LODWORD(v19.y);
              _mm_storel_ps((double *)&v16.x, v2);
              v16.z = v19.z;
              if ( RBX::Soundscape::convertG3dVectorToFmodVector(&v16, &dst) )
              {
                v20 = G3D::Matrix3::column(&v14.rotation, 1);
                v2.m128_i32[0] = LODWORD(v20.x);
                v2.m128_i32[1] = LODWORD(v20.y);
                _mm_storel_ps((double *)&v15.x, v2);
                v15.z = v20.z;
                if ( RBX::Soundscape::convertG3dVectorToFmodVector(&v15, (FMOD_VECTOR *)&v16) )
                {
                  v15.z = 0.0;
                  *(_QWORD *)&v15.x = 0;
                  RBX::Soundscape::SoundService::getListenerVelocity(this, &v14, timeSinceLastStep, (FMOD_VECTOR *)&v15);
                  v12 = FMOD::System::set3DListenerAttributes(
                          *((FMOD::System *const *)this + 21),
                          0,
                          (const FMOD_VECTOR *)&v17,
                          (const FMOD_VECTOR *)&v15,
                          &dst,
                          (const FMOD_VECTOR *)&v16);
                  if ( v12 )
                    RBX::Soundscape::SoundService::checkResultNoThrow(
                      v12,
                      "set3DListenerAttributes",
                      this,
                      *((const void **)this + 21));
                }
              }
            }
          }
        }
      }
    }
  }
  RBX::Soundscape::SoundService::garbageCollectSounds(this);
  RBX::Soundscape::SoundService::updateMasterChannelGroup(this, timeSinceLastStep);
  RBX::Soundscape::SoundService::updateSoundChannels(this, timeSinceLastStep);
  RBX::Soundscape::SoundService::updateStepForDetachedChannels(this, timeSinceLastStep);
  if ( *((_BYTE *)this + 850) )
  {
    if ( *((_BYTE *)this + 851) )
    {
      v13 = FMOD::System::update(*((FMOD::System *const *)this + 21));
      if ( v13 )
        RBX::Soundscape::SoundService::checkResultNoThrow(v13, "update", this, *((const void **)this + 21));
    }
  }
  RBX::Soundscape::SoundService::reportParsingAnomalies(this);
}


// Address: 0x1339350 | Name: _ZN3RBX10Soundscape12SoundService20garbageCollectSoundsEv
void __fastcall RBX::Soundscape::SoundService::garbageCollectSounds(RBX::Soundscape::SoundService *this)
{
  boost::shared_ptr<RBX::Soundscape::Sound> *i; // r13
  std::vector<boost::shared_ptr<RBX::Soundscape::Sound>>::const_iterator v2; // r15
  __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  int *px; // rsi
  boost::shared_ptr<RBX::Soundscape::Sound> *v6; // rbx
  boost::shared_ptr<RBX::Soundscape::Sound> v7; // xmm0
  boost::shared_ptr<RBX::Soundscape::Sound>::element_type *v8; // rax
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v10; // r12

  i = (boost::shared_ptr<RBX::Soundscape::Sound> *)*((_QWORD *)this + 85);
  v2.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Soundscape::Sound> *>::iterator_type)*((_QWORD *)this + 86);
  if ( v2.__i != i )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      px = (int *)i[v3].px;
      if ( px[6] <= 0 )
      {
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::Sound>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::erase_key(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 464),
          px + 8);
        RBX::Soundscape::Sound::release((RBX::Soundscape::Sound *)i[v3].px);
        i = (boost::shared_ptr<RBX::Soundscape::Sound> *)*((_QWORD *)this + 85);
        v2.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Soundscape::Sound> *>::iterator_type)*((_QWORD *)this + 86);
      }
      ++v4;
      ++v3;
    }
    while ( v4 < v2.__i - i );
  }
  if ( v2.__i == i )
  {
LABEL_9:
    i = (boost::shared_ptr<RBX::Soundscape::Sound> *)v2.__i;
  }
  else
  {
    while ( *((int *)i->px + 6) > 0 )
    {
      if ( v2.__i == ++i )
        goto LABEL_9;
    }
    if ( v2.__i != i && &v2.__i[-1] != i )
    {
      v6 = i + 1;
      v7 = 0;
      do
      {
        v8 = v6->px;
        if ( *((int *)v6->px + 6) > 0 )
        {
          pi = v6->pn.pi_;
          *v6 = v7;
          i->px = v8;
          v10 = (volatile signed __int32 *)i->pn.pi_;
          i->pn.pi_ = pi;
          if ( v10 )
          {
            if ( !_InterlockedSub(v10 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
              v7 = 0;
              if ( !_InterlockedSub(v10 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v10 + 24LL))(v10, 0.0);
                v7 = 0;
              }
            }
          }
          ++i;
        }
        ++v6;
      }
      while ( v2.__i != v6 );
      v2.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Soundscape::Sound> *>::iterator_type)*((_QWORD *)this + 86);
    }
  }
  std::vector<boost::shared_ptr<RBX::Soundscape::Sound>>::erase(
    (RBX::Soundscape::SoundService *)((char *)this + 680),
    (std::vector<boost::shared_ptr<RBX::Soundscape::Sound>>::const_iterator)i,
    v2);
}


// Address: 0x13394a0 | Name: _ZN3RBX10Soundscape12SoundService24updateMasterChannelGroupERKNS_4Time8IntervalE
void __fastcall RBX::Soundscape::SoundService::updateMasterChannelGroup(
        RBX::Soundscape::SoundService *this,
        const RBX::Time::Interval *timeSinceLastStep)
{
  FMOD::ChannelControl *v3; // rdi
  int v4; // ebp
  float v5; // xmm0_4
  float v6; // xmm0_4
  double v7; // xmm1_8
  __int128 v8; // xmm0
  FMOD::ChannelControl *v9; // rdi
  FMOD::ChannelControl *v10; // rdi
  float v11; // xmm0_4
  float v12; // xmm1_4
  FMOD::ChannelControl *v13; // rdi
  float v14; // xmm0_4
  float v15; // xmm3_4
  FMOD::ChannelControl *v16; // rdi
  FMOD::ChannelControl *v17; // rdi
  FMOD::ChannelControl *v18; // rdi
  FMOD::ChannelControl *v19; // rdi
  float volume; // [rsp+8h] [rbp-30h] BYREF
  float v21; // [rsp+Ch] [rbp-2Ch]
  float v22[10]; // [rsp+10h] [rbp-28h]

  v3 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( !v3 )
    return;
  v4 = *((_DWORD *)this + 211);
  if ( !v4 )
    return;
  if ( v4 == 2 )
  {
    volume = -1.0;
    FMOD::ChannelControl::getVolume(v3, &volume);
    v5 = volume;
  }
  else
  {
    v5 = *((float *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 70);
  }
  v21 = v5;
  v6 = *((float *)this + 210);
  if ( v6 <= 0.0 )
  {
    volume = -1.0;
    v9 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
    if ( v9 )
    {
      FMOD::ChannelControl::getVolume(v9, &volume);
      v8 = LODWORD(volume);
    }
    else
    {
      v8 = 0xBF800000;
    }
    *(float *)&v8 = *(float *)&v8 * flt_4900F0[v4 == 2];
  }
  else
  {
    v7 = v21 * (v6 / (timeSinceLastStep->sec * 1000.0)) / v6 * dbl_3E8CD0[v4 == 2];
    v8 = 0;
    *(float *)&v8 = v7;
  }
  *(_OWORD *)v22 = v8;
  if ( v4 != 2 )
    RBX::Soundscape::SoundService::muteAllChannels(this, 0);
  volume = -1.0;
  v10 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( v10 )
  {
    FMOD::ChannelControl::getVolume(v10, &volume);
    v11 = volume;
    if ( v4 == 2 )
      goto LABEL_16;
LABEL_19:
    v12 = v21;
    if ( v21 <= v11 )
      goto LABEL_29;
    goto LABEL_20;
  }
  v11 = -1.0;
  if ( v4 != 2 )
    goto LABEL_19;
LABEL_16:
  v12 = 0.0;
  if ( v11 <= 0.0 )
    goto LABEL_29;
LABEL_20:
  volume = -1.0;
  v13 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( v13 )
  {
    FMOD::ChannelControl::getVolume(v13, &volume);
    v14 = volume;
  }
  else
  {
    v14 = -1.0;
  }
  v15 = 0.0;
  v12 = 0.0099999998;
  if ( fabs(v22[0] + v14) > 0.0099999998 )
  {
    v15 = v22[0] + v14;
    if ( (float)(v22[0] + v14) >= 0.99000001 )
      v15 = 1.0;
  }
  v16 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( !v16 )
  {
    volume = -1.0;
    goto LABEL_31;
  }
  v22[0] = v15;
  LOBYTE(volume) = 0;
  FMOD::ChannelControl::getMute(v16, (bool *)&volume);
  if ( !LOBYTE(volume) )
    FMOD::ChannelControl::setVolume(*((FMOD::ChannelControl *const *)this + 51), 0.0099999998);
LABEL_29:
  v17 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  volume = -1.0;
  if ( !v17 || (FMOD::ChannelControl::getVolume(v17, &volume), volume <= 0.0) )
  {
LABEL_31:
    if ( v4 == 2 )
    {
      RBX::Soundscape::SoundService::muteAllChannels(this, 1);
LABEL_33:
      *((_DWORD *)this + 211) = 0;
      return;
    }
  }
  if ( v4 == 2 )
    return;
  volume = -1.0;
  v18 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( v18 )
  {
    FMOD::ChannelControl::getVolume(v18, &volume);
    if ( volume < v21 )
      return;
LABEL_41:
    v19 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
    if ( v19 )
    {
      LOBYTE(volume) = 0;
      FMOD::ChannelControl::getMute(v19, (bool *)&volume);
      if ( !LOBYTE(volume) )
        FMOD::ChannelControl::setVolume(*((FMOD::ChannelControl *const *)this + 51), v12);
    }
    goto LABEL_33;
  }
  if ( v21 <= -1.0 )
    goto LABEL_41;
}


// Address: 0x1339780 | Name: _ZN3RBX10Soundscape12SoundService19updateSoundChannelsERKNS_4Time8IntervalE
void __fastcall RBX::Soundscape::SoundService::updateSoundChannels(
        RBX::Soundscape::SoundService *this,
        const RBX::Time::Interval *timeSinceLastStep)
{
  RBX::Soundscape::SoundChannel **v2; // rbx
  RBX::Soundscape::SoundChannel **v3; // r12
  RBX::Soundscape::SoundChannel **v4; // r15
  volatile signed __int32 *v5; // r14
  void *v6; // rdi
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  RBX::Soundscape::SoundChannel **v8; // [rsp+8h] [rbp-30h]

  if ( byte_2A1A3CC )
    FLog::FastLog(
      byte_2A1A3CC,
      "Number of channels = %d",
      (const void *)((__int64)(*((_QWORD *)this + 46) - *((_QWORD *)this + 45)) >> 4));
  if ( RBX::Soundscape::IsRunning((const RBX::Instance *)this) )
  {
    std::vector<boost::shared_ptr<RBX::Soundscape::SoundChannel>>::vector(
      (std::vector<boost::shared_ptr<RBX::Soundscape::SoundChannel>> *)&ptr,
      (RBX::Soundscape::SoundService *)((char *)this + 360));
    v2 = (RBX::Soundscape::SoundChannel **)ptr;
    v3 = v8;
    if ( ptr != v8 )
    {
      do
      {
        RBX::Soundscape::SoundChannel::updateStep(*v2, timeSinceLastStep, (const RBX::Vector3 *)((char *)this + 272));
        v2 += 2;
      }
      while ( v3 != v2 );
      v2 = (RBX::Soundscape::SoundChannel **)ptr;
    }
    if ( v2 )
    {
      v4 = v8;
      if ( v8 == v2 )
      {
        v6 = v2;
      }
      else
      {
        do
        {
          v5 = (volatile signed __int32 *)*(v4 - 1);
          if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
          v4 -= 2;
        }
        while ( v2 != v4 );
        v6 = ptr;
      }
      v8 = v2;
      operator delete(v6);
    }
  }
}


// Address: 0x1339900 | Name: _ZN3RBX10Soundscape12SoundService29updateStepForDetachedChannelsERKNS_4Time8IntervalE
void __fastcall RBX::Soundscape::SoundService::updateStepForDetachedChannels(
        RBX::Soundscape::SoundService *this,
        const RBX::Time::Interval *timeSinceLastStep)
{
  int (**v2)(void); // rax
  int v3; // ecx
  RBX::Instance *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // r13
  int (*v7)(void); // rbp
  __int64 v8; // rax
  bool v9; // zf
  int (**v10)(void); // rbp
  int (**v11)(void); // r12
  int (**v12)(void); // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // r14
  int (**v14)(void); // rbp
  int (**v15)(void); // r14
  __int128 v16; // xmm0
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  __int64 v19; // [rsp+10h] [rbp-58h]
  __int64 v20; // [rsp+18h] [rbp-50h]
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+30h] [rbp-38h]

  v2 = (int (**)(void))*((_QWORD *)this + 48);
  v3 = ((*((_QWORD *)this + 49) - (_QWORD)v2) >> 4) - 1;
  if ( v3 >= 0 )
  {
    v4 = (RBX::Instance *)this;
    v5 = v3;
    v6 = 2LL * v3;
    v20 = 0x1FFFFFFFFFFFFFFELL * v3;
    v19 = 0;
    v21 = 16 * ~(__int64)v3;
    while ( 1 )
    {
      v7 = v2[2 * v5];
      if ( *((_BYTE *)v7 + 25) )
      {
        RBX::Soundscape::FMODPlaybackChannel::updateStep(
          *((RBX::Soundscape::FMODPlaybackChannel **)v7 + 1),
          timeSinceLastStep,
          v4);
        v8 = *((_QWORD *)v7 + 1);
        v9 = *(_BYTE *)(v8 + 124) == 0;
        *(_BYTE *)(v8 + 124) = 0;
        if ( !v9 )
          *((_BYTE *)v7 + 24) = 1;
      }
      v10 = v4[3]._vptr$EventSource;
      if ( *((_BYTE *)v10[2 * v5] + 24) )
      {
        v22 = v5;
        v11 = &v10[2 * v5];
        v12 = v11 + 2;
        px = v4[3].weak_this_.px;
        if ( v11 + 2 == (int (**)(void))px )
          goto LABEL_25;
        v14 = &v10[2 * v19];
        v15 = (int (**)(void))((char *)px + v21);
        do
        {
          v16 = *(_OWORD *)&v14[v6 + 2];
          *(_OWORD *)&v14[v6 + 2] = 0;
          v17 = (volatile signed __int32 *)v14[v6 + 1];
          *(_OWORD *)&v14[v6] = v16;
          if ( v17 )
          {
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
          v14 += 2;
        }
        while ( v15 != v14 );
        v12 = (int (**)(void))*((_QWORD *)this + 49);
        v11 = &v14[v6];
        if ( &v12[v20] != v14 )
        {
LABEL_25:
          do
          {
            v18 = (volatile signed __int32 *)*(v12 - 1);
            if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
              if ( !_InterlockedSub(v18 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
            }
            v12 -= 2;
          }
          while ( v11 != v12 );
        }
        v4 = (RBX::Instance *)this;
        *((_QWORD *)this + 49) = v11;
        v5 = v22;
      }
      if ( (int)--v5 < 0 )
        break;
      v2 = v4[3]._vptr$EventSource;
      --v19;
    }
  }
}


// Address: 0x1339af0 | Name: _ZN3RBX10Soundscape12SoundService15getMasterVolumeEv
float __fastcall RBX::Soundscape::SoundService::getMasterVolume(RBX::Soundscape::SoundService *this)
{
  FMOD::ChannelControl *v1; // rdi
  float v3; // [rsp+0h] [rbp-4h] BYREF

  v3 = -1.0;
  v1 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( !v1 )
    return -1.0;
  FMOD::ChannelControl::getVolume(v1, &v3);
  return v3;
}


// Address: 0x1339b30 | Name: _ZN3RBX10Soundscape12SoundService15muteAllChannelsEb
void __fastcall RBX::Soundscape::SoundService::muteAllChannels(RBX::Soundscape::SoundService *this, bool mute)
{
  FMOD::System *v2; // rax
  FMOD::ChannelControl *v4; // rdi
  FMOD_RESULT_1 v5; // eax
  FMOD_RESULT_1 v6; // eax
  FMOD::System *v7; // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::muteAllChannels(%p)", this);
  v4 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( v4 )
  {
    if ( stru_2A1A4F0.value )
    {
      v5 = FMOD::ChannelControl::setMute(v4, mute);
      RBX::Soundscape::SoundService::checkResult(v5, "setMute", this, *((const void **)this + 51));
      RBX::Soundscape::SoundService::updateAmbientReverb(this);
    }
    else
    {
      v7 = 0;
      if ( FMOD::ChannelControl::getSystemObject(v4, &v7) == FMOD_RESULT::FMOD_OK_0 )
      {
        if ( v7 )
        {
          v6 = FMOD::ChannelControl::setMute(*((FMOD::ChannelControl *const *)this + 51), mute);
          RBX::Soundscape::SoundService::checkResult(v6, "setMute", this, *((const void **)this + 51));
          RBX::Soundscape::SoundService::updateAmbientReverb(this);
        }
      }
    }
  }
}


// Address: 0x1339bf0 | Name: _ZN3RBX10Soundscape12SoundService15setMasterVolumeEf
void __fastcall RBX::Soundscape::SoundService::setMasterVolume(
        RBX::Soundscape::SoundService *this,
        float a2,
        float value)
{
  FMOD::ChannelControl *v4; // rdi
  bool mute; // [rsp+Bh] [rbp-Dh] BYREF
  float v6; // [rsp+Ch] [rbp-Ch]

  v4 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( v4 )
  {
    v6 = a2;
    mute = 0;
    FMOD::ChannelControl::getMute(v4, &mute);
    if ( !mute )
      FMOD::ChannelControl::setVolume(*((FMOD::ChannelControl *const *)this + 51), value);
  }
}


// Address: 0x1339c40 | Name: _ZNK3RBX10Soundscape12SoundService11getCpuStatsERNS1_8CpuStatsE
void __fastcall RBX::Soundscape::SoundService::getCpuStats(
        const RBX::Soundscape::SoundService *this,
        RBX::Soundscape::SoundService::CpuStats *stats)
{
  FMOD::System *v2; // rdi
  __m128 v3; // xmm0
  float v4; // xmm1_4
  __m128 v5; // [rsp+0h] [rbp-28h] BYREF
  float update[6]; // [rsp+10h] [rbp-18h] BYREF

  v2 = (FMOD::System *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    FMOD::System::getCPUUsage(v2, &v5.m128_f32[1], &v5.m128_f32[2], &v5.m128_f32[3], update, v5.m128_f32);
    v3 = _mm_mul_ps(v5, (__m128)xmmword_3E5EA0);
    v4 = update[0] * 0.0099999998;
  }
  else
  {
    v3 = 0;
    v4 = 0.0;
  }
  *(__m128 *)&stats->total = v3;
  stats->update = v4;
}


// Address: 0x1339ca0 | Name: _ZNK3RBX10Soundscape12SoundService13getSoundStatsERjS2_
void __fastcall RBX::Soundscape::SoundService::getSoundStats(
        const RBX::Soundscape::SoundService *this,
        unsigned int *numSounds,
        unsigned int *numUnusedSounds)
{
  char *v3; // r8
  char *v4; // rax
  unsigned __int64 v5; // rcx
  char *v6; // rdi

  *numUnusedSounds = 0;
  *numSounds = 0;
  v3 = (char *)*((_QWORD *)this + 85);
  v4 = (char *)*((_QWORD *)this + 86);
  if ( v3 != v4 )
  {
    v5 = v4 - 16 - v3;
    v6 = (char *)*((_QWORD *)this + 85);
    if ( (v5 & 0x10) == 0 )
    {
      if ( *(int *)(*(_QWORD *)v3 + 24LL) <= 0 )
        ++*numUnusedSounds;
      v6 = v3 + 16;
    }
    if ( v5 >= 0x10 )
    {
      do
      {
        if ( *(int *)(*(_QWORD *)v6 + 24LL) <= 0 )
          ++*numUnusedSounds;
        if ( *(int *)(*((_QWORD *)v6 + 2) + 24LL) <= 0 )
          ++*numUnusedSounds;
        v6 += 32;
      }
      while ( v6 != v4 );
    }
  }
  *numSounds = (unsigned __int64)(v4 - v3) >> 4;
}


// Address: 0x1339d20 | Name: _ZN3RBX10Soundscape12SoundService18getSoundMemoryDataEv
_OWORD *__fastcall RBX::Soundscape::SoundService::getSoundMemoryData(_OWORD *a1, RBX::Soundscape::SoundService *this)
{
  RBX::Soundscape::Sound **v2; // rbx
  int SizeBytes; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v4; // r13
  const char *p_s; // r14
  size_t v6; // rax
  size_t v7; // r12
  char *v8; // rbp
  size_t v9; // r15
  _QWORD *v10; // rbp
  __int64 v11; // rax
  __int64 (__fastcall **v12)(_QWORD, _QWORD); // rax
  _OWORD *result; // rax
  __int128 dest; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  char v16; // [rsp+18h] [rbp-F0h] BYREF
  char s; // [rsp+19h] [rbp-EFh] BYREF
  void *v18; // [rsp+28h] [rbp-E0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v19[2]; // [rsp+30h] [rbp-D8h]
  _OWORD *v20; // [rsp+40h] [rbp-C8h]
  RBX::Soundscape::SoundService *v21; // [rsp+48h] [rbp-C0h]
  __m128i v22; // [rsp+50h] [rbp-B8h]
  const RBX::Reflection::Type *v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall **v24)(_QWORD, _QWORD); // [rsp+68h] [rbp-A0h]
  float v25[24]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+D0h] [rbp-38h]

  v20 = a1;
  v26 = __readfsqword(0x28u);
  v2 = (RBX::Soundscape::Sound **)*((_QWORD *)this + 85);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v21 = this;
  if ( v2 != *((RBX::Soundscape::Sound ***)this + 86) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    do
    {
      std::string::basic_string(&v16, (char *)*v2 + 32);
      SizeBytes = RBX::Soundscape::Sound::getSizeBytes(*v2);
      v23 = RBX::Reflection::Type::getSingleton<float>();
      v24 = 0;
      v25[0] = (float)SizeBytes / 1000000.0;
      if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
      {
        *(__m128i *)&xmmword_29FB6B8 = v22;
        qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
        __cxa_guard_release(&byte_29FB6D0);
      }
      v24 = &xmmword_29FB6B8;
      v4 = v19[0];
      p_s = &s;
      if ( (v16 & 1) != 0 )
        p_s = (const char *)v18;
      dest = 0;
      ptr = 0;
      v6 = strlen(p_s);
      if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
        std::__basic_string_common<true>::__throw_length_error(&dest);
      v7 = v6;
      if ( v6 >= 0x17 )
      {
        v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v8 = (char *)operator new(v9);
        ptr = v8;
        *(_QWORD *)&dest = v9 | 1;
        *((_QWORD *)&dest + 1) = v7;
      }
      else
      {
        LOBYTE(dest) = 2 * v6;
        v8 = (char *)&dest + 1;
        if ( !v6 )
          goto LABEL_14;
      }
      memcpy(v8, p_s, v7);
LABEL_14:
      v8[v7] = 0;
      v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              v4,
              &dest);
      v10[3] = v23;
      if ( &v23 != v10 + 3 )
      {
        v11 = v10[4];
        if ( v11 )
        {
          (*(void (__fastcall **)(_QWORD *))(v11 + 16))(v10 + 5);
          v10[4] = 0;
        }
        if ( v24 )
        {
          ((__int64 (__fastcall **)(float *, _QWORD *))v24)[1](v25, v10 + 5);
          v12 = v24;
          v10[4] = v24;
          if ( v12 )
          {
            ((void (__fastcall *)(float *))v12[2])(v25);
            v24 = 0;
          }
        }
      }
      v23 = RBX::Reflection::Type::getSingleton<void>();
      if ( v24 )
      {
        ((void (__fastcall *)(float *))v24[2])(v25);
        v24 = 0;
      }
      if ( (dest & 1) != 0 )
      {
        operator delete(ptr);
        if ( v24 )
          ((void (__fastcall *)(float *))v24[2])(v25);
      }
      if ( (v16 & 1) != 0 )
        operator delete(v18);
      v2 += 2;
    }
    while ( v2 != *((RBX::Soundscape::Sound ***)v21 + 86) );
  }
  result = v20;
  *v20 = *(_OWORD *)v19;
  return result;
}


// Address: 0x133a090 | Name: _ZNK3RBX10Soundscape12SoundService18getChannelsPlayingERi
void __fastcall RBX::Soundscape::SoundService::getChannelsPlaying(
        const RBX::Soundscape::SoundService *this,
        int *value)
{
  FMOD::System *v3; // rdi
  FMOD_RESULT_1 ChannelsPlaying; // eax

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::getChannelsPlaying(%p)", this);
  *value = 0;
  v3 = (FMOD::System *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    ChannelsPlaying = FMOD::System::getChannelsPlaying(v3, value, 0);
    RBX::Soundscape::SoundService::checkResultNoThrow(
      ChannelsPlaying,
      "getChannelIsPlaying",
      this,
      *((const void **)this + 21));
  }
}


// Address: 0x133a100 | Name: _ZN3RBX10Soundscape12SoundService12setSuspendedEb
void __fastcall RBX::Soundscape::SoundService::setSuspended(RBX::Soundscape::SoundService *this, bool suspended)
{
  FMOD::ChannelControl *v2; // rdi
  FMOD::System *system; // [rsp+8h] [rbp-10h] BYREF

  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
  if ( v2 )
  {
    system = 0;
    if ( FMOD::ChannelControl::getSystemObject(v2, &system) == FMOD_RESULT::FMOD_OK_0 )
    {
      if ( system )
      {
        if ( suspended )
          FMOD::System::mixerSuspend(system);
        else
          FMOD::System::mixerResume(system);
      }
    }
  }
}


// Address: 0x133a150 | Name: _ZN3RBX10Soundscape12SoundService19gameSettingsChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Soundscape::SoundService::gameSettingsChanged(
        RBX::Soundscape::SoundService *this,
        const RBX::Reflection::PropertyDescriptor *propertyDescriptor)
{
  __int64 v2; // rax
  float v3; // xmm1_4
  RBX::GameBasicSettings *v5; // rax
  FMOD::ChannelControl *v6; // rdi
  __int64 v7; // [rsp-2h] [rbp-18h] BYREF

  v7 = v2;
  RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  if ( propertyDescriptor == &RBX::GameBasicSettings::prop_masterVolume )
  {
    v5 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
    v6 = (FMOD::ChannelControl *)*((_QWORD *)this + 51);
    if ( v6 )
    {
      HIDWORD(v7) = *((_DWORD *)v5 + 70);
      BYTE3(v7) = 0;
      FMOD::ChannelControl::getMute(v6, (bool *)&v7 + 3);
      if ( !BYTE3(v7) )
        FMOD::ChannelControl::setVolume(*((FMOD::ChannelControl *const *)this + 51), v3);
    }
  }
}


// Address: 0x133a1c0 | Name: _ZN3RBX10Soundscape12SoundService21setMasterVolumeFadeInEf
void __fastcall RBX::Soundscape::SoundService::setMasterVolumeFadeIn(
        RBX::Soundscape::SoundService *this,
        float a2,
        float timeToFadeMsec)
{
  *((float *)this + 210) = fminf(100000.0, fmaxf(0.0, a2));
  *((_DWORD *)this + 211) = 1;
}


// Address: 0x133a1f0 | Name: _ZN3RBX10Soundscape12SoundService22setMasterVolumeFadeOutEf
void __fastcall RBX::Soundscape::SoundService::setMasterVolumeFadeOut(
        RBX::Soundscape::SoundService *this,
        float a2,
        float timeToFadeMsec)
{
  *((float *)this + 210) = fminf(100000.0, fmaxf(0.0, a2));
  *((_DWORD *)this + 211) = 2;
}


// Address: 0x133a220 | Name: _ZN3RBX10Soundscape12SoundService20registerSoundChannelERKN5boost10shared_ptrINS0_12SoundChannelEEE
void __fastcall RBX::Soundscape::SoundService::registerSoundChannel(
        RBX::Soundscape::SoundService *this,
        const boost::shared_ptr<RBX::Soundscape::SoundChannel> *soundChannel)
{
  FLog::Channel v2; // bl
  boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type *px; // r15
  const RBX::Soundscape::SoundId *SoundId; // rax
  const char *v5; // rcx
  boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type **v6; // rax
  boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type **v7; // rcx
  boost::detail::sp_counted_base *pi; // rcx

  v2 = byte_2A1A3D4;
  if ( byte_2A1A3D4 )
  {
    px = soundChannel->px;
    SoundId = RBX::Soundscape::SoundChannel::getSoundId((const RBX::Soundscape::SoundChannel *)soundChannel->px);
    if ( (*(_BYTE *)SoundId & 1) != 0 )
      v5 = (const char *)*((_QWORD *)SoundId + 2);
    else
      v5 = (char *)SoundId + 1;
    FLog::FastLogFormatted(v2, "Registering with SoundService: soundChannel = %p, soundId = %s", px, v5);
  }
  v6 = (boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type **)*((_QWORD *)this + 45);
  v7 = (boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type **)*((_QWORD *)this + 46);
  if ( v6 == v7 )
  {
LABEL_10:
    if ( v6 == *((boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type ***)this + 47) )
    {
      std::vector<boost::shared_ptr<RBX::Soundscape::SoundChannel>>::__push_back_slow_path<boost::shared_ptr<RBX::Soundscape::SoundChannel> const&>(
        (RBX::Soundscape::SoundService *)((char *)this + 360),
        soundChannel);
    }
    else
    {
      *v6 = soundChannel->px;
      pi = soundChannel->pn.pi_;
      v6[1] = pi;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        v6 = (boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type **)*((_QWORD *)this + 46);
      }
      *((_QWORD *)this + 46) = v6 + 2;
    }
  }
  else
  {
    while ( *v6 != soundChannel->px )
    {
      v6 += 2;
      if ( v7 == v6 )
      {
        v6 = (boost::shared_ptr<RBX::Soundscape::SoundChannel>::element_type **)*((_QWORD *)this + 46);
        goto LABEL_10;
      }
    }
  }
}


// Address: 0x133a300 | Name: _ZN3RBX10Soundscape12SoundService22unregisterSoundChannelERKN5boost10shared_ptrINS0_12SoundChannelEEE
void __fastcall RBX::Soundscape::SoundService::unregisterSoundChannel(
        RBX::Soundscape::SoundService *this,
        const boost::shared_ptr<RBX::Soundscape::SoundChannel> *soundChannel)
{
  __int64 v2; // r14
  __int64 v3; // r12
  int v4; // eax
  __int64 v5; // r15
  __int64 v6; // rbp
  __int64 v7; // r13
  const RBX::Soundscape::SoundChannel *v8; // rbx
  __int64 v9; // r13
  FLog::Channel v10; // r14
  const RBX::Soundscape::SoundId *SoundId; // rax
  const char *v12; // rcx
  __int64 v13; // r14
  __int64 v14; // r12
  __int128 v15; // xmm0
  volatile signed __int32 *v16; // rbx
  bool v17; // zf
  __int64 v18; // r14
  volatile signed __int32 *v19; // rbx
  __int64 i; // [rsp+8h] [rbp-50h]
  __int64 v21; // [rsp+10h] [rbp-48h]
  __int64 v22; // [rsp+18h] [rbp-40h]

  v2 = *((_QWORD *)this + 45);
  v3 = *((_QWORD *)this + 46);
  v4 = ((unsigned __int64)(v3 - v2) >> 4) - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    v6 = 16LL * v4;
    v21 = -16LL * v4;
    v22 = 16 * ~(__int64)v4;
    for ( i = 0; ; i = v9 - 1 )
    {
      v7 = 16 * v5;
      v8 = *(const RBX::Soundscape::SoundChannel **)(v2 + 16 * v5);
      if ( v8 != soundChannel->px )
      {
        v9 = i;
        goto LABEL_27;
      }
      if ( byte_2A1A3D4 )
      {
        v10 = byte_2A1A3D4;
        SoundId = RBX::Soundscape::SoundChannel::getSoundId(v8);
        if ( (*(_BYTE *)SoundId & 1) != 0 )
          v12 = (const char *)*((_QWORD *)SoundId + 2);
        else
          v12 = (char *)SoundId + 1;
        FLog::FastLogFormatted(v10, "Unregistering with SoundService: soundChannel = %p, soundId = %s", v8, v12);
        v2 = *((_QWORD *)this + 45);
        v3 = *((_QWORD *)this + 46);
      }
      if ( v2 + v7 + 16 == v3 )
      {
        v18 = v7 + v2;
        v9 = i;
      }
      else
      {
        v9 = i;
        v13 = 16 * i + v2;
        v14 = v22 + v3;
        do
        {
          v15 = *(_OWORD *)(v13 + v6 + 16);
          *(_OWORD *)(v13 + v6 + 16) = 0;
          v16 = *(volatile signed __int32 **)(v13 + v6 + 8);
          *(_OWORD *)(v13 + v6) = v15;
          if ( v16 )
          {
            if ( !_InterlockedSub(v16 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
              if ( !_InterlockedSub(v16 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
            }
          }
          v13 += 16;
        }
        while ( v14 != v13 );
        v3 = *((_QWORD *)this + 46);
        v17 = v3 + v21 == v13;
        v18 = v13 + v6;
        if ( v17 )
          goto LABEL_26;
      }
      do
      {
        v19 = *(volatile signed __int32 **)(v3 - 8);
        if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
        v3 -= 16;
      }
      while ( v18 != v3 );
LABEL_26:
      *((_QWORD *)this + 46) = v18;
      v3 = v18;
LABEL_27:
      if ( (int)--v5 < 0 )
        return;
      v2 = *((_QWORD *)this + 45);
    }
  }
}


// Address: 0x133a530 | Name: _ZN3RBX10Soundscape21DetachedSoundPlayback4playEPNS_8InstanceE
void __fastcall RBX::Soundscape::DetachedSoundPlayback::play(
        RBX::Soundscape::DetachedSoundPlayback *this,
        RBX::Instance *instance)
{
  RBX::Soundscape::FMODPlaybackChannel::setLooped((RBX::Soundscape::FMODPlaybackChannel *)this->playbackChannel.px, 0);
  RBX::Soundscape::FMODPlaybackChannel::setPlaying(
    (RBX::Soundscape::FMODPlaybackChannel *)this->playbackChannel.px,
    1,
    instance);
}


// Address: 0x133a560 | Name: _ZN3RBX10Soundscape12SoundService19loadSoundForChannelERKNS0_7SoundIdERKN5boost10shared_ptrINS0_20PlaybackChannelOwnerEEE
void __fastcall RBX::Soundscape::SoundService::loadSoundForChannel(
        RBX::Soundscape::SoundService *this,
        const RBX::Soundscape::SoundId *soundId,
        const boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner> *channel)
{
  unsigned int px_high; // r14d
  RBX::Soundscape::SoundService *v7; // rax
  RBX::Soundscape::SoundService *v8; // rbx
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  size_t v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbp
  __int64 v14; // r14
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  size_t v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  __int64 v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rbp
  __int64 v24; // rax
  size_t v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rbx
  __int64 v28; // rbp
  _QWORD *v29; // rax
  _QWORD *v30; // r14
  __int64 v31; // rax
  RBX::Soundscape::SoundService *v32; // rdi
  size_t v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rbp
  __int64 v36; // r14
  _QWORD *v37; // rax
  _QWORD *v38; // rbx
  __int64 v39; // rax
  _QWORD *v40; // rax
  boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **v41; // rcx
  boost::detail::sp_counted_base *v42; // rdx
  RBX::DataModel *v43; // rax
  _QWORD *v44; // rbp
  volatile signed __int32 *v45; // rax
  volatile signed __int32 *v46; // rdi
  volatile signed __int32 *v47; // rdi
  volatile signed __int32 *v48; // rdi
  volatile signed __int32 *v49; // rdi
  const std::string *AssetTypeSound; // rax
  void (__fastcall *v51)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v52; // rdi
  _QWORD *v53; // rdi
  boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **v54; // rax
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v56; // rax
  const RBX::Soundscape::SoundId *v57; // r14
  boost::detail::sp_counted_base *v58; // rax
  boost::shared_ptr<FMOD::System> v59; // rdi
  boost::weak_ptr<RBX::DataModel> v60; // rdx
  boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> v61; // rax
  boost::detail::sp_counted_base *v62; // rdi
  boost::detail::sp_counted_base *v63; // rdi
  volatile signed __int32 *v64; // rbx
  boost::detail::sp_counted_base *v65; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *> *v66; // rbx
  std::__tree_node_base<void *> **p_left; // r12
  unsigned __int64 left; // rcx
  _QWORD *v69; // rcx
  boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **v70; // rax
  boost::detail::sp_counted_base *v71; // rcx
  std::__tree_node_base<void *> *v72; // rax
  volatile signed __int32 *v73; // rcx
  __int64 v74; // rcx
  volatile signed __int32 *v75; // rbx
  boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner> v76; // [rsp+0h] [rbp-188h] BYREF
  volatile signed __int32 *v77; // [rsp+10h] [rbp-178h]
  _BYTE v78[16]; // [rsp+18h] [rbp-170h] BYREF
  void *ptr; // [rsp+28h] [rbp-160h]
  boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type *v80; // [rsp+30h] [rbp-158h] BYREF
  boost::detail::sp_counted_base *v81; // [rsp+38h] [rbp-150h]
  __int64 system; // [rsp+40h] [rbp-148h] BYREF
  volatile signed __int32 *v83; // [rsp+48h] [rbp-140h]
  boost::detail::sp_counted_base *v84; // [rsp+50h] [rbp-138h]
  volatile signed __int32 *v85; // [rsp+58h] [rbp-130h]
  _BYTE v86[16]; // [rsp+60h] [rbp-128h] BYREF
  void *v87; // [rsp+70h] [rbp-118h]
  boost::detail::sp_counted_base *v88; // [rsp+78h] [rbp-110h]
  volatile signed __int32 *v89; // [rsp+80h] [rbp-108h]
  _BYTE v90[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v91; // [rsp+98h] [rbp-F0h]
  boost::detail::sp_counted_base *v92; // [rsp+A0h] [rbp-E8h]
  volatile signed __int32 *v93; // [rsp+A8h] [rbp-E0h]
  _BYTE v94[16]; // [rsp+B0h] [rbp-D8h] BYREF
  void *v95; // [rsp+C0h] [rbp-C8h]
  boost::detail::sp_counted_base *v96; // [rsp+C8h] [rbp-C0h]
  volatile signed __int32 *v97; // [rsp+D0h] [rbp-B8h]
  _BYTE v98[16]; // [rsp+D8h] [rbp-B0h] BYREF
  void *v99; // [rsp+E8h] [rbp-A0h]
  RBX::HttpRequestCallback callback; // [rsp+F0h] [rbp-98h] BYREF
  boost::detail::sp_counted_base *v101; // [rsp+110h] [rbp-78h] BYREF
  volatile signed __int32 *v102; // [rsp+118h] [rbp-70h]
  _BYTE v103[16]; // [rsp+120h] [rbp-68h] BYREF
  void *v104; // [rsp+130h] [rbp-58h]
  RBX::DataModel *r; // [rsp+138h] [rbp-50h]
  RBX::ContentProvider *px; // [rsp+140h] [rbp-48h]
  boost::weak_ptr<RBX::DataModel> dm; // [rsp+148h] [rbp-40h] BYREF

  px_high = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  if ( stru_2A1A508.value && !channel->px )
    goto LABEL_145;
  if ( !this )
    goto LABEL_145;
  v7 = (RBX::Soundscape::SoundService *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    do
    {
      v8 = v7;
      v7 = (RBX::Soundscape::SoundService *)*((_QWORD *)v7 + 11);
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
    goto LABEL_145;
  px = (RBX::ContentProvider *)RBX::ServiceProvider::refByClass<RBX::ContentProvider>(v8)->px;
  if ( !px )
    goto LABEL_145;
  r = RBX::DataModel::get((RBX::Instance *)this);
  if ( !r )
    goto LABEL_145;
  HIDWORD(v76.px) = px_high;
  v11 = RBX::hash_value(soundId);
  if ( *((_QWORD *)this + 60) )
  {
    v12 = 265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24));
    v13 = 2147483649u * ((21 * (v12 ^ (v12 >> 14))) ^ ((21 * (v12 ^ (v12 >> 14))) >> 28));
    v14 = v13 & (*((_QWORD *)this + 59) - 1LL);
    v15 = *(_QWORD **)(*((_QWORD *)this + 63) + 8 * v14);
    if ( v15 )
    {
      v16 = (_QWORD *)*v15;
      if ( *v15 )
      {
        do
        {
          v17 = v16[1];
          if ( v17 == v13 )
          {
            if ( RBX::operator==(soundId, (const RBX::ContentId *)(v16 + 2)) )
            {
              px_high = HIDWORD(v76.px);
              (*((void (__fastcall **)(boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type *, RBX::Soundscape::SoundService *, const RBX::Soundscape::SoundId *, _QWORD *))channel->px->_vptr$PlaybackChannelOwner
               + 2))(
                channel->px,
                this,
                soundId,
                v16 + 5);
              goto LABEL_145;
            }
          }
          else if ( (v17 & (*((_QWORD *)this + 59) - 1LL)) != v14 )
          {
            break;
          }
          v16 = (_QWORD *)*v16;
        }
        while ( v16 );
      }
    }
  }
  v18 = RBX::hash_value(soundId);
  if ( *((_QWORD *)this + 66) )
  {
    v19 = 265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24));
    v20 = 2147483649u * ((21 * (v19 ^ (v19 >> 14))) ^ ((21 * (v19 ^ (v19 >> 14))) >> 28));
    v21 = v20 & (*((_QWORD *)this + 65) - 1LL);
    v22 = *(_QWORD **)(*((_QWORD *)this + 69) + 8 * v21);
    if ( v22 )
    {
      v23 = (_QWORD *)*v22;
      if ( *v22 )
      {
        do
        {
          v24 = v23[1];
          if ( v24 == v20 )
          {
            if ( RBX::operator==(soundId, (const RBX::ContentId *)(v23 + 2)) )
            {
              v53 = (_QWORD *)v23[5];
              v54 = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)v53[14];
              if ( (unsigned __int64)v54 >= v53[15] )
              {
                px_high = HIDWORD(v76.px);
                std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>::__emplace_back_slow_path<boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner> const&>(
                  (std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> *)(v53 + 13),
                  channel);
              }
              else
              {
                *v54 = channel->px;
                pi = channel->pn.pi_;
                v54[1] = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type *)pi;
                px_high = HIDWORD(v76.px);
                if ( pi )
                {
                  _InterlockedAdd(&pi->weak_count_, 1u);
                  v54 = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)v53[14];
                }
                v53[14] = v54 + 2;
              }
              goto LABEL_145;
            }
          }
          else if ( (v24 & (*((_QWORD *)this + 65) - 1LL)) != v21 )
          {
            break;
          }
          v23 = (_QWORD *)*v23;
        }
        while ( v23 );
      }
    }
  }
  v25 = RBX::hash_value(soundId);
  if ( *((_QWORD *)this + 75) )
  {
    v26 = 265 * ((~v25 + (v25 << 21)) ^ ((~v25 + (v25 << 21)) >> 24));
    v27 = 2147483649u * ((21 * (v26 ^ (v26 >> 14))) ^ ((21 * (v26 ^ (v26 >> 14))) >> 28));
    v28 = v27 & (*((_QWORD *)this + 74) - 1LL);
    v29 = *(_QWORD **)(*((_QWORD *)this + 78) + 8 * v28);
    if ( v29 )
    {
      v30 = (_QWORD *)*v29;
      if ( *v29 )
      {
        do
        {
          v31 = v30[1];
          if ( v31 == v27 )
          {
            if ( RBX::operator==(soundId, (const RBX::ContentId *)(v30 + 2)) )
            {
              system = *((_QWORD *)this + 21);
              v56 = (volatile signed __int32 *)*((_QWORD *)this + 22);
              v83 = v56;
              if ( v56 )
                _InterlockedAdd(v56 + 2, 1u);
              RBX::weak_from<RBX::DataModel>(&dm, r);
              v57 = (const RBX::Soundscape::SoundId *)(v30 + 5);
              v80 = channel->px;
              v58 = channel->pn.pi_;
              v81 = v58;
              if ( v58 )
                _InterlockedAdd(&v58->weak_count_, 1u);
              v59.px = (boost::shared_ptr<FMOD::System>::element_type *)&v76.pn;
              v59.pn.pi_ = (boost::detail::sp_counted_base *)&system;
              v60.px = &dm;
              v60.pn.pi_ = (boost::detail::sp_counted_base *)soundId;
              v61 = RBX::Soundscape::NonBlockingFmodSoundLoader::fromDiskData(
                      v59,
                      v60,
                      v57,
                      (const std::string *)&v80,
                      v76);
              v62 = v81;
              if ( v81 && !_InterlockedSub(&v81->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64 *, boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base
                 + 3))(
                  v62,
                  &system,
                  v61.pn.pi_);
              v63 = dm.pn.pi_;
              if ( dm.pn.pi_ && !_InterlockedSub(&dm.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64 *, boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base
                 + 3))(
                  v63,
                  &system,
                  v61.pn.pi_);
              v64 = v83;
              if ( v83 )
              {
                if ( !_InterlockedSub(v83 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v64 + 16LL))(
                    v64,
                    &system,
                    v61.pn.pi_);
                  if ( !_InterlockedSub(v64 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
                }
              }
              v65 = v76.pn.pi_;
              if ( v76.pn.pi_ )
              {
                v66 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 71);
                if ( v66 )
                {
                  p_left = (std::__tree_node_base<void *> **)((char *)this + 568);
                  while ( 1 )
                  {
                    left = (unsigned __int64)v66[5].__left_;
                    if ( (unsigned __int64)v77 >= left )
                    {
                      if ( left >= (unsigned __int64)v77 )
                        goto LABEL_134;
                      p_left = &v66[1].__left_;
                      v69 = &v66[1].__left_->__left_;
                      if ( !v69 )
                        goto LABEL_134;
                    }
                    else
                    {
                      v69 = &v66->__left_->__left_;
                      p_left = &v66->__left_;
                      if ( !v66->__left_ )
                        goto LABEL_133;
                    }
                    v66 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v69;
                  }
                }
                v66 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 568);
LABEL_133:
                p_left = &v66->__left_;
LABEL_134:
                if ( !*p_left )
                {
                  v72 = (std::__tree_node_base<void *> *)operator new(0x30u);
                  v72[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v65;
                  v73 = v77;
                  v72[1].__right_ = (std::__tree_node_base<void *>::pointer)v77;
                  if ( v73 )
                    _InterlockedAdd(v73 + 2, 1u);
                  *(_OWORD *)&v72->__left_ = 0;
                  v72->__parent_ = v66;
                  *p_left = v72;
                  v74 = **((_QWORD **)this + 70);
                  if ( v74 )
                  {
                    *((_QWORD *)this + 70) = v74;
                    v72 = *p_left;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
                    *((std::__tree_node_base<void *> **)this + 71),
                    v72);
                  ++*((_QWORD *)this + 72);
                }
              }
              else
              {
                (*((void (__fastcall **)(boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type *, const RBX::Soundscape::SoundId *, const char *))channel->px->_vptr$PlaybackChannelOwner
                 + 3))(
                  channel->px,
                  soundId,
                  "Unable to start loading sound in to fmod");
              }
              v75 = v77;
              if ( v77 )
              {
                if ( !_InterlockedSub(v77 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
                  if ( !_InterlockedSub(v75 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
                }
              }
              px_high = HIDWORD(v76.px);
              goto LABEL_145;
            }
          }
          else if ( (v31 & (*((_QWORD *)this + 74) - 1LL)) != v28 )
          {
            break;
          }
          v30 = (_QWORD *)*v30;
        }
        while ( v30 );
      }
    }
  }
  v32 = soundId;
  v33 = RBX::hash_value(soundId);
  if ( *((_QWORD *)this + 81) )
  {
    v34 = 265 * ((~v33 + (v33 << 21)) ^ ((~v33 + (v33 << 21)) >> 24));
    v35 = 2147483649u * ((21 * (v34 ^ (v34 >> 14))) ^ ((21 * (v34 ^ (v34 >> 14))) >> 28));
    v36 = v35 & (*((_QWORD *)this + 80) - 1LL);
    v37 = *(_QWORD **)(*((_QWORD *)this + 84) + 8 * v36);
    if ( v37 )
    {
      v38 = (_QWORD *)*v37;
      if ( *v37 )
      {
        do
        {
          v39 = v38[1];
          if ( v39 == v35 )
          {
            v32 = soundId;
            if ( RBX::operator==(soundId, (const RBX::ContentId *)(v38 + 2)) )
            {
              v70 = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)v38[6];
              if ( (unsigned __int64)v70 >= v38[7] )
              {
                px_high = HIDWORD(v76.px);
                std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>::__emplace_back_slow_path<boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner> const&>(
                  (std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> *)(v38 + 5),
                  channel);
              }
              else
              {
                *v70 = channel->px;
                v71 = channel->pn.pi_;
                v70[1] = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type *)v71;
                px_high = HIDWORD(v76.px);
                if ( v71 )
                {
                  _InterlockedAdd(&v71->weak_count_, 1u);
                  v70 = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)v38[6];
                }
                v38[6] = v70 + 2;
              }
              goto LABEL_145;
            }
          }
          else if ( (v39 & (*((_QWORD *)this + 80) - 1LL)) != v36 )
          {
            break;
          }
          v38 = (_QWORD *)*v38;
        }
        while ( v38 );
      }
    }
  }
  px_high = HIDWORD(v76.px);
  if ( stru_2A1A438.value || stru_2A1A450.value )
    RBX::Soundscape::SoundService::reportSoundAssets(v32, soundId);
  v40 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
          soundId);
  v41 = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)v40[4];
  if ( (unsigned __int64)v41 >= v40[5] )
  {
    std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>::__emplace_back_slow_path<boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner> const&>(
      (std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> *)(v40 + 3),
      channel);
  }
  else
  {
    *v41 = channel->px;
    v42 = channel->pn.pi_;
    v41[1] = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type *)v42;
    if ( v42 )
    {
      _InterlockedAdd(&v42->weak_count_, 1u);
      v41 = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)v40[4];
    }
    v40[4] = v41 + 2;
  }
  v43 = RBX::DataModel::get((RBX::Instance *)this);
  RBX::weak_from<RBX::DataModel>(&v101, v43);
  std::string::basic_string(v103, soundId);
  v84 = v101;
  v85 = v102;
  if ( v102 )
    _InterlockedAdd(v102 + 3, 1u);
  std::string::basic_string(v86, v103);
  callback.vtable = 0;
  v88 = v84;
  v89 = v85;
  if ( v85 )
    _InterlockedAdd(v85 + 3, 1u);
  std::string::basic_string(v90, v86);
  v92 = v88;
  v93 = v89;
  if ( v89 )
    _InterlockedAdd(v89 + 3, 1u);
  std::string::basic_string(v94, v90);
  v96 = v92;
  v97 = v93;
  if ( v93 )
    _InterlockedAdd(v93 + 3, 1u);
  std::string::basic_string(v98, v94);
  v76.pn.pi_ = v96;
  v77 = v97;
  if ( v97 )
    _InterlockedAdd(v97 + 3, 1u);
  std::string::basic_string(v78, v98);
  v44 = operator new(0x28u);
  *v44 = v76.pn.pi_;
  v45 = v77;
  v44[1] = v77;
  if ( v45 )
    _InterlockedAdd(v45 + 3, 1u);
  std::string::basic_string(v44 + 2, v78);
  callback.functor.obj_ptr = v44;
  if ( (v78[0] & 1) != 0 )
    operator delete(ptr);
  if ( v77 && !_InterlockedSub(v77 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
  if ( (v98[0] & 1) != 0 )
    operator delete(v99);
  v46 = v97;
  if ( v97 && !_InterlockedSub(v97 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
  if ( (v94[0] & 1) != 0 )
    operator delete(v95);
  v47 = v93;
  if ( v93 && !_InterlockedSub(v93 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
  callback.vtable = (boost::detail::function::vtable_base *)&off_28AD988;
  if ( (v90[0] & 1) != 0 )
    operator delete(v91);
  v48 = v89;
  if ( v89 && !_InterlockedSub(v89 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
  if ( (v86[0] & 1) != 0 )
    operator delete(v87);
  v49 = v85;
  if ( v85 && !_InterlockedSub(v85 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
  AssetTypeSound = RBX::ContentProvider::getAssetTypeSound();
  RBX::ContentProvider::getContent(
    (RBX::Instance *)px,
    soundId,
    80.0,
    &callback,
    AssetTypeSound,
    (const std::string *)&xmmword_2A11CA0,
    RBX::HttpResultJob::Http_AsyncInline,
    1,
    !stru_2A11470.value);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v51 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v51 )
        v51(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( (v103[0] & 1) != 0 )
    operator delete(v104);
  v52 = v102;
  if ( v102 && !_InterlockedSub(v102 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
LABEL_145:
  RBX::Memory::setCurrentCategory(px_high);
}


// Address: 0x133b3f0 | Name: _ZN3RBX10Soundscape21DetachedSoundPlayback10updateStepERKNS_4Time8IntervalEPNS_8InstanceE
void __fastcall RBX::Soundscape::DetachedSoundPlayback::updateStep(
        RBX::Soundscape::DetachedSoundPlayback *this,
        const RBX::Time::Interval *timeSinceLastStep,
        RBX::Instance *instance)
{
  _BYTE *px; // rax
  bool v4; // zf

  if ( this->hasLoaded )
  {
    RBX::Soundscape::FMODPlaybackChannel::updateStep(
      (RBX::Soundscape::FMODPlaybackChannel *)this->playbackChannel.px,
      timeSinceLastStep,
      instance);
    px = this->playbackChannel.px;
    v4 = px[124] == 0;
    px[124] = 0;
    if ( !v4 )
      this->playbackHasEnded = 1;
  }
}


// Address: 0x133b420 | Name: _ZN3RBX10Soundscape21DetachedSoundPlayback12shouldRemoveEv
bool __fastcall RBX::Soundscape::DetachedSoundPlayback::shouldRemove(RBX::Soundscape::DetachedSoundPlayback *this)
{
  return this->playbackHasEnded;
}


// Address: 0x133b430 | Name: _ZN3RBX10Soundscape12SoundService15createDSPByTypeEi
boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> *__fastcall RBX::Soundscape::SoundService::createDSPByType(
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> *a1,
        FMOD::System **this,
        FMOD_DSP_TYPE type)
{
  FMOD::System *v4; // rdi
  int DSPByType; // eax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **v6; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> __x; // [rsp+8h] [rbp-30h] BYREF
  FMOD::DSP *args[4]; // [rsp+18h] [rbp-20h] BYREF

  if ( type && (v4 = *(this + 21)) != 0 )
  {
    args[0] = 0;
    DSPByType = FMOD::System::createDSPByType(v4, type, args);
    RBX::Soundscape::SoundService::checkResultNoThrow(DSPByType, "createDSPByType", 0, this);
    boost::make_shared<RBX::Soundscape::FMODPlaybackDSP,FMOD::DSP *&>(args);
    v6 = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)*(this + 95);
    if ( v6 == (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)*(this + 96) )
    {
      std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>>::__push_back_slow_path<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> const&>(
        (std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> *)(this + 94),
        &__x);
    }
    else
    {
      *v6 = __x.px;
      pi = __x.pn.pi_;
      v6[1] = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)__x.pn.pi_;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        v6 = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)*(this + 95);
      }
      *(this + 95) = (FMOD::System *)(v6 + 2);
    }
    *a1 = __x;
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}


// Address: 0x133b550 | Name: _ZN3RBX10Soundscape12SoundService13unregisterDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::SoundService::unregisterDSP(
        RBX::Soundscape::SoundService *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp)
{
  __int64 v2; // r13
  __int64 v3; // r12
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // r12
  __int128 v12; // xmm0
  volatile signed __int32 *v13; // rbx
  bool v14; // zf
  __int64 v15; // r13
  volatile signed __int32 *v16; // rbx
  RBX::Soundscape::SoundService *v17; // [rsp+8h] [rbp-50h]
  __int64 v18; // [rsp+10h] [rbp-48h]
  __int64 v19; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // [rsp+20h] [rbp-38h]

  v2 = *((_QWORD *)this + 94);
  v3 = *((_QWORD *)this + 95);
  if ( v3 - v2 > 0 )
  {
    v4 = (*((_QWORD *)this + 95) - v2) >> 4;
    v5 = v4 - 1;
    v6 = 16 * v4;
    v18 = -16 * v4;
    v7 = 0;
    v19 = -16 * v4;
    v17 = this;
    px = dsp.px;
    while ( 1 )
    {
      v8 = v5;
      v9 = 16 * v5;
      if ( *(boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)(v2 + v9) != dsp.px->weak_this_.px )
        goto LABEL_22;
      if ( v2 + 16 * v4 == v3 )
      {
        v15 = v9 + v2;
      }
      else
      {
        v10 = 16 * v7 + v2;
        v11 = v19 + v3;
        do
        {
          v12 = *(_OWORD *)(v10 + v6);
          *(_OWORD *)(v10 + v6) = 0;
          v13 = *(volatile signed __int32 **)(v10 + v6 - 8);
          *(_OWORD *)(v10 + v6 - 16) = v12;
          if ( v13 )
          {
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
          v10 += 16;
        }
        while ( v11 != v10 );
        this = v17;
        v3 = *((_QWORD *)v17 + 95);
        v14 = v3 + v18 + 16 == v10;
        v15 = v10 + v6 - 16;
        if ( v14 )
          goto LABEL_21;
      }
      do
      {
        v16 = *(volatile signed __int32 **)(v3 - 8);
        if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
        v3 -= 16;
      }
      while ( v15 != v3 );
      this = v17;
LABEL_21:
      *((_QWORD *)this + 95) = v15;
      v3 = v15;
      dsp.px = px;
LABEL_22:
      v5 = v8 - 1;
      if ( v8 - 1 < 0 )
        return;
      v2 = *((_QWORD *)this + 94);
      --v7;
      v4 = v8;
    }
  }
}


// Address: 0x133b720 | Name: _ZN3RBX10Soundscape12SoundService18createChannelGroupENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
_OWORD *__fastcall RBX::Soundscape::SoundService::createChannelGroup(_OWORD *a1, __int64 a2, __int64 a3)
{
  FMOD::System *v4; // rdi
  int v5; // r15d
  const char *v6; // rdx
  FMOD::System *v7; // rdi
  const char *v8; // rdx
  const char *v9; // rbx
  FMOD_RESULT_1 ChannelGroup; // eax
  FMOD::ChannelGroup *v11; // rdi
  __int64 v12; // kr00_8
  __int128 v13; // xmm0
  FMOD::ChannelGroup *v14; // rdi
  FMOD::ChannelGroup *group[4]; // [rsp+0h] [rbp-98h] BYREF
  _OWORD v17[7]; // [rsp+20h] [rbp-78h] BYREF

  if ( stru_2A1A400.value )
  {
    *a1 = 0;
    v4 = *(FMOD::System **)(a2 + 168);
    v5 = 0;
    if ( !v4 )
    {
      v9 = "null_system";
LABEL_12:
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v17, -1);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "Which", v9);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "Result", v5);
      BYTE1(group[2]) = 117;
      WORD1(group[2]) = 112;
      HIDWORD(group[2]) = 0;
      strcpy((char *)group, "$CreateChannelGr");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)v17,
        (const std::string *)group,
        dword_2A1A42C,
        0);
      if ( ((__int64)group[0] & 1) != 0 )
        operator delete(group[2]);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v17);
      return a1;
    }
    if ( (*(_BYTE *)a3 & 1) != 0 )
      v6 = *(const char **)(a3 + 16);
    else
      v6 = (const char *)(a3 + 1);
    ChannelGroup = FMOD::System::createChannelGroup(v4, v6, group);
    if ( ChannelGroup )
    {
      v9 = "fmod_error";
      v5 = ChannelGroup;
      goto LABEL_12;
    }
    v11 = *(FMOD::ChannelGroup **)(a2 + 408);
    if ( v11 )
      FMOD::ChannelGroup::addGroup(v11, group[0], 1, 0);
    boost::make_shared<RBX::Soundscape::FMODPlaybackChannelGroup,FMOD::ChannelGroup *&>(group);
    v12 = *(_QWORD *)&v17[0];
    *a1 = v17[0];
    v9 = "success";
    if ( !v12 || stru_2A1A418.value )
      goto LABEL_12;
  }
  else
  {
    v7 = *(FMOD::System **)(a2 + 168);
    if ( v7
      && ((*(_BYTE *)a3 & 1) != 0 ? (v8 = *(const char **)(a3 + 16)) : (v8 = (const char *)(a3 + 1)),
          FMOD::System::createChannelGroup(v7, v8, group) == FMOD_RESULT::FMOD_OK_0) )
    {
      v14 = *(FMOD::ChannelGroup **)(a2 + 408);
      if ( v14 )
        FMOD::ChannelGroup::addGroup(v14, group[0], 1, 0);
      boost::make_shared<RBX::Soundscape::FMODPlaybackChannelGroup,FMOD::ChannelGroup *&>(group);
      v13 = v17[0];
    }
    else
    {
      v13 = 0;
    }
    *a1 = v13;
  }
  return a1;
}


// Address: 0x133b970 | Name: _ZN3RBX10Soundscape12SoundService17reportSoundAssetsERKNS0_7SoundIdE
void __fastcall RBX::Soundscape::SoundService::reportSoundAssets(
        RBX::Soundscape::SoundService *this,
        const RBX::Soundscape::SoundId *soundId)
{
  unsigned __int64 v3; // rbp
  __int64 v4; // rax
  __int64 v5; // rbx
  size_t v6; // rdx
  char v7; // bp
  _BYTE *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  char v13; // cl
  unsigned __int64 v14; // rax
  size_t v15; // rdx
  char v16; // bl
  _BYTE *v17; // rsi
  bool v18; // zf
  __int64 v19; // rcx
  unsigned __int8 v20; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v21[7]; // [rsp+9h] [rbp-4Fh] BYREF
  __int64 v22; // [rsp+10h] [rbp-48h]
  void *s2; // [rsp+18h] [rbp-40h]
  void *s1; // [rsp+20h] [rbp-38h]

  if ( !stru_2A1A438.value )
  {
    if ( stru_2A1A450.value )
      RBX::Soundscape::SoundService::reportSoundAsset(soundId);
    return;
  }
  if ( (xmmword_2A1A470 & 1) != 0 )
  {
    if ( !*(&xmmword_2A1A470 + 1) )
      return;
  }
  else if ( !((unsigned __int64)xmmword_2A1A470 >> 1) )
  {
    return;
  }
  s1 = (char *)soundId + 1;
  v3 = 0;
  while ( 1 )
  {
    v4 = std::string::find(&xmmword_2A1A470, 44, v3);
    v5 = v4 << 32;
    if ( v4 << 32 == 0xFFFFFFFF00000000LL )
      break;
    std::string::basic_string(&v20, &xmmword_2A1A470, v3, (int)v4 - v3, &xmmword_2A1A470);
    v6 = (unsigned __int64)*(unsigned __int8 *)soundId >> 1;
    if ( (*(_BYTE *)soundId & 1) != 0 )
      v6 = *((_QWORD *)soundId + 1);
    v7 = v20 & 1;
    if ( (v20 & 1) != 0 )
    {
      if ( v6 != v22 )
        goto LABEL_27;
    }
    else if ( v6 != (unsigned __int64)v20 >> 1 )
    {
      goto LABEL_27;
    }
    v8 = v21;
    if ( v7 )
      v8 = s2;
    if ( (*(_BYTE *)soundId & 1) != 0 )
    {
      if ( v6 && memcmp(*((const void **)soundId + 2), v8, v6) )
        goto LABEL_27;
    }
    else if ( v6 )
    {
      v9 = 0;
      while ( *((_BYTE *)soundId + v9 + 1) == v8[v9] )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)soundId >> 1 == ++v9 )
          goto LABEL_26;
      }
      goto LABEL_27;
    }
LABEL_26:
    RBX::Soundscape::SoundService::reportSoundAsset(soundId);
    v7 = v20 & 1;
LABEL_27:
    v10 = v5 + 0x100000000LL;
    if ( v7 )
      operator delete(s2);
    v11 = v10 >> 32;
    if ( (xmmword_2A1A470 & 1) != 0 )
      v12 = *(&xmmword_2A1A470 + 1);
    else
      v12 = (unsigned __int64)xmmword_2A1A470 >> 1;
    v3 = v11;
    if ( v11 >= v12 )
      return;
  }
  std::string::basic_string(&v20, &xmmword_2A1A470, v3, -1, &xmmword_2A1A470);
  v13 = *(_BYTE *)soundId;
  v14 = (unsigned __int64)*(unsigned __int8 *)soundId >> 1;
  v15 = v14;
  if ( (*(_BYTE *)soundId & 1) != 0 )
    v15 = *((_QWORD *)soundId + 1);
  v16 = v20 & 1;
  if ( (v20 & 1) == 0 )
  {
    if ( v15 != (unsigned __int64)v20 >> 1 )
      goto LABEL_54;
LABEL_38:
    if ( v16 )
    {
      v17 = s2;
      v18 = (v13 & 1) == 0;
      if ( (v13 & 1) == 0 )
      {
LABEL_45:
        if ( v18 )
        {
          if ( v15 )
          {
            v19 = 0;
            while ( *((_BYTE *)soundId + v19 + 1) == v17[v19] )
            {
              if ( v14 == ++v19 )
                goto LABEL_53;
            }
            goto LABEL_54;
          }
        }
        else if ( v15 && memcmp(s1, v17, v15) )
        {
          goto LABEL_54;
        }
LABEL_53:
        RBX::Soundscape::SoundService::reportSoundAsset(soundId);
        v16 = v20 & 1;
        goto LABEL_54;
      }
    }
    else
    {
      v17 = v21;
      v18 = (v13 & 1) == 0;
      if ( (v13 & 1) == 0 )
        goto LABEL_45;
    }
    s1 = (void *)*((_QWORD *)soundId + 2);
    goto LABEL_45;
  }
  if ( v15 == v22 )
    goto LABEL_38;
LABEL_54:
  if ( v16 )
    operator delete(s2);
}


// Address: 0x133bc40 | Name: _ZN3RBX10Soundscape12SoundService23soundDownloadedCallbackEN5boost8weak_ptrINS_9DataModelEEERKNS0_7SoundIdENS_17HttpRequestResultEPNSt3__113basic_istreamIcNSA_11char_traitsIcEEEENS2_10shared_ptrIKNSA_12basic_stringIcSD_NSA_9allocatorIcEEEEEENSG_ISt9exceptionEE
void __fastcall RBX::Soundscape::SoundService::soundDownloadedCallback(
        boost::weak_ptr<RBX::DataModel> weakDm,
        const RBX::Soundscape::SoundId *requestedId,
        _QWORD *resultStatus,
        std::istream *resultStream)
{
  int v6; // r13d
  boost::detail::sp_counted_base *pi; // r12
  volatile signed __int32 *v8; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  RBX::DataModel *v11; // rax
  boost::detail::sp_if_not_array<const std::string >::type v12; // rax
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbp
  boost::detail::sp_counted_base *v16; // rax
  bool isMemNotSound; // r15
  boost::detail::sp_counted_base *v18; // rbp
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  void *v20; // rdi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  boost::filesystem::path *v23; // rax
  FILE *v24; // rax
  FILE *v25; // r13
  size_t *v26; // rdi
  unsigned __int64 v27; // rdx
  const void *v28; // rdi
  size_t v29; // rdx
  volatile signed __int32 *v30; // rax
  _QWORD *v31; // rbp
  volatile signed __int32 *v32; // rax
  volatile signed __int32 *v33; // r14
  volatile signed __int32 *v34; // rbp
  volatile signed __int32 *v35; // rbp
  volatile signed __int32 *v36; // rbp
  volatile signed __int32 *v37; // rbp
  void (__fastcall *v38)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v39; // rbp
  size_t v40; // r15
  unsigned __int64 v41; // rbp
  __int64 v42; // rbp
  char *v43; // rbp
  void (__fastcall *v44)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v45)(_BYTE *, _BYTE *, __int64); // rax
  void *v46; // rdi
  RBX::DataModel::Task v47; // [rsp+0h] [rbp-398h] BYREF
  void *ptr; // [rsp+20h] [rbp-378h]
  __int64 v49; // [rsp+28h] [rbp-370h] BYREF
  volatile signed __int32 *v50; // [rsp+30h] [rbp-368h]
  void *v51; // [rsp+38h] [rbp-360h]
  __int128 v52; // [rsp+40h] [rbp-358h] BYREF
  void *v53; // [rsp+50h] [rbp-348h]
  __int64 v54; // [rsp+58h] [rbp-340h] BYREF
  volatile signed __int32 *v55; // [rsp+60h] [rbp-338h]
  void *v56; // [rsp+68h] [rbp-330h]
  _BYTE v57[16]; // [rsp+78h] [rbp-320h] BYREF
  void *v58; // [rsp+88h] [rbp-310h]
  __int64 v59; // [rsp+90h] [rbp-308h] BYREF
  volatile signed __int32 *v60; // [rsp+98h] [rbp-300h]
  void *v61; // [rsp+A0h] [rbp-2F8h]
  _BYTE v62[16]; // [rsp+A8h] [rbp-2F0h] BYREF
  void *v63; // [rsp+B8h] [rbp-2E0h]
  __int64 v64; // [rsp+C0h] [rbp-2D8h] BYREF
  volatile signed __int32 *v65; // [rsp+C8h] [rbp-2D0h]
  void *v66; // [rsp+D0h] [rbp-2C8h]
  RBX::DataModel *v67; // [rsp+D8h] [rbp-2C0h]
  __int128 v68; // [rsp+E0h] [rbp-2B8h] BYREF
  void *v69; // [rsp+F0h] [rbp-2A8h]
  RBX::DataModelJob::TaskType v70[2]; // [rsp+100h] [rbp-298h] BYREF
  _QWORD v71[3]; // [rsp+108h] [rbp-290h] BYREF
  boost::shared_ptr<const std::string > v72; // [rsp+120h] [rbp-278h] BYREF
  _BYTE v73[16]; // [rsp+130h] [rbp-268h] BYREF
  void *v74; // [rsp+140h] [rbp-258h]
  unsigned __int8 *v75; // [rsp+148h] [rbp-250h]
  volatile signed __int32 *v76; // [rsp+150h] [rbp-248h]
  _BYTE v77[16]; // [rsp+158h] [rbp-240h] BYREF
  void *v78; // [rsp+168h] [rbp-230h]
  __int64 (__fastcall **v79)(); // [rsp+170h] [rbp-228h] BYREF
  int *v80; // [rsp+178h] [rbp-220h] BYREF
  void *v81; // [rsp+180h] [rbp-218h]
  __int64 v82; // [rsp+188h] [rbp-210h] BYREF
  volatile signed __int32 *v83; // [rsp+190h] [rbp-208h]
  void *v84; // [rsp+198h] [rbp-200h]
  __int128 v85; // [rsp+1B8h] [rbp-1E0h]
  void *v86[2]; // [rsp+1C8h] [rbp-1D0h]
  int v87; // [rsp+1D8h] [rbp-1C0h]
  _QWORD v88[18]; // [rsp+1E0h] [rbp-1B8h] BYREF
  int v89; // [rsp+270h] [rbp-128h]
  RBX::DataModelJob::TaskType v90[2]; // [rsp+278h] [rbp-120h] BYREF
  _QWORD v91[3]; // [rsp+280h] [rbp-118h] BYREF
  _BYTE v92[16]; // [rsp+298h] [rbp-100h] BYREF
  void *v93; // [rsp+2A8h] [rbp-F0h]
  _BYTE v94[16]; // [rsp+2B0h] [rbp-E8h] BYREF
  void *v95; // [rsp+2C0h] [rbp-D8h]
  _BYTE v96[16]; // [rsp+2C8h] [rbp-D0h] BYREF
  void *v97; // [rsp+2D8h] [rbp-C0h]
  RBX::DataModelJob::TaskType v98[2]; // [rsp+2E0h] [rbp-B8h] BYREF
  _BYTE v99[24]; // [rsp+2E8h] [rbp-B0h] BYREF
  _BYTE v100[16]; // [rsp+300h] [rbp-98h] BYREF
  void *v101; // [rsp+310h] [rbp-88h]
  _BYTE v102[16]; // [rsp+318h] [rbp-80h] BYREF
  void *v103; // [rsp+328h] [rbp-70h]
  _BYTE v104[16]; // [rsp+330h] [rbp-68h] BYREF
  void *v105; // [rsp+340h] [rbp-58h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+348h] [rbp-50h] BYREF
  _BYTE v107[72]; // [rsp+350h] [rbp-48h] BYREF

  v6 = (int)requestedId;
  pi = weakDm.pn.pi_;
  weakDm.pn.pi_ = (boost::detail::sp_counted_base *)RBX::Memory::setCurrentCategory(dword_2A1A51C);
  v8 = (volatile signed __int32 *)*((_QWORD *)weakDm.px + 1);
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 2);
    do
    {
      if ( !v9 )
        goto LABEL_50;
      v10 = v9;
      v9 = _InterlockedCompareExchange(v8 + 2, v9 + 1, v9);
    }
    while ( v10 != v9 );
    v11 = *(RBX::DataModel **)weakDm.px;
    HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr) = weakDm.pn.pi_;
    if ( !*(_QWORD *)weakDm.px )
    {
LABEL_47:
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        LODWORD(weakDm.pn.pi_) = HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
        if ( !_InterlockedSub(v8 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v8 + 24LL))(
            v8,
            HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr));
          LODWORD(weakDm.pn.pi_) = HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
        }
      }
      goto LABEL_50;
    }
    v67 = v11;
    if ( resultStatus && !*(_QWORD *)resultStream )
    {
      v88[0] = &off_2876B60;
      std::ios_base::init((std::ios_base *)v88, &v80);
      v88[17] = 0;
      v89 = -1;
      v79 = &off_2876AC8;
      v88[0] = off_2876AF0;
      std::streambuf::basic_streambuf(&v80);
      v80 = &off_28753A8;
      *(_OWORD *)v86 = 0;
      v85 = 0;
      v87 = 16;
      std::ostream::operator<<(&v79, *(_QWORD *)((char *)resultStatus + *(_QWORD *)(*resultStatus - 24LL) + 40));
      std::stringbuf::str((__int64)(&v47.functor.data + 8), (__int64)&v80);
      v12 = boost::make_shared<std::string const,std::string>((std::string *)(&v47.functor.data + 8));
      v13 = v52;
      v52 = 0;
      v14 = (volatile signed __int32 *)*((_QWORD *)resultStream + 1);
      *(_OWORD *)resultStream = v13;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, bool *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
            v14,
            &v47.functor.type.const_qualified,
            v12.pn.pi_);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      v15 = (volatile signed __int32 *)*((_QWORD *)&v52 + 1);
      if ( *((_QWORD *)&v52 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, bool *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
            v15,
            &v47.functor.type.const_qualified,
            v12.pn.pi_);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      if ( v47.functor.type.const_qualified )
        operator delete(ptr);
      v79 = &off_2876AC8;
      v88[0] = off_2876AF0;
      v80 = &off_28753A8;
      if ( (v85 & 1) != 0 )
        operator delete(v86[0]);
      std::streambuf::~streambuf(&v80);
      weakDm.pn.pi_ = (boost::detail::sp_counted_base *)data;
      std::ostream::~ostream(&v79, data);
      std::ios::~ios(v88);
    }
    if ( v6 != 1 || !*(_QWORD *)resultStream )
      goto LABEL_30;
    v72.px = *(boost::shared_ptr<const std::string >::element_type **)resultStream;
    v16 = (boost::detail::sp_counted_base *)*((_QWORD *)resultStream + 1);
    v72.pn.pi_ = v16;
    if ( v16 )
      _InterlockedAdd(&v16->use_count_, 1u);
    weakDm.px = &v72;
    isMemNotSound = RBX::Soundscape::Sound::isMemNotSound((boost::shared_ptr<const std::string >)weakDm);
    v18 = v72.pn.pi_;
    if ( v72.pn.pi_ )
    {
      if ( !_InterlockedSub(&v72.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    if ( isMemNotSound )
    {
LABEL_30:
      std::string::basic_string(v104, pi);
      std::string::basic_string(v57, v104);
      *(_QWORD *)taskType = 0;
      std::string::basic_string(v62, v57);
      std::string::basic_string(&v52, v62);
      std::string::basic_string(&v47.functor.data + 8, &v52);
      std::string::basic_string(&v79, &v47.functor.data + 8);
      std::string::basic_string(v107, &v79);
      if ( ((unsigned __int8)v79 & 1) != 0 )
      {
        operator delete(v81);
        if ( !v47.functor.type.const_qualified )
        {
LABEL_32:
          if ( (v52 & 1) == 0 )
          {
LABEL_34:
            *(_QWORD *)taskType = off_28AD9A8;
            if ( (v62[0] & 1) != 0 )
              operator delete(v63);
            if ( (v57[0] & 1) != 0 )
              operator delete(v58);
            RBX::DataModel::submitTask(v67, v47, (RBX::DataModelJob::TaskType)taskType);
            LODWORD(weakDm.pn.pi_) = HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v19 )
                {
                  v19(v107, v107, 2);
                  LODWORD(weakDm.pn.pi_) = HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
                }
              }
              *(_QWORD *)taskType = 0;
            }
            if ( (v104[0] & 1) == 0 )
              goto LABEL_47;
            v20 = v105;
            goto LABEL_45;
          }
LABEL_33:
          operator delete(v53);
          goto LABEL_34;
        }
      }
      else if ( !v47.functor.type.const_qualified )
      {
        goto LABEL_32;
      }
      operator delete(ptr);
      if ( (v52 & 1) == 0 )
        goto LABEL_34;
      goto LABEL_33;
    }
    v21 = **(unsigned __int8 **)resultStream;
    if ( (v21 & 1) != 0 )
      v22 = *(_QWORD *)(*(_QWORD *)resultStream + 8LL);
    else
      v22 = v21 >> 1;
    if ( dword_285BAD8 >= (int)v22 )
    {
      std::string::basic_string(v73, pi);
      v75 = *(unsigned __int8 **)resultStream;
      v30 = (volatile signed __int32 *)*((_QWORD *)resultStream + 1);
      v76 = v30;
      if ( v30 )
        _InterlockedAdd(v30 + 2, 1u);
      std::string::basic_string(v57, v73);
      v59 = (__int64)v75;
      v60 = v76;
      if ( v76 )
        _InterlockedAdd(v76 + 2, 1u);
      *(_QWORD *)v70 = 0;
      std::string::basic_string(v62, v57);
      v64 = v59;
      v65 = v60;
      if ( v60 )
        _InterlockedAdd(v60 + 2, 1u);
      std::string::basic_string(&v52, v62);
      v54 = v64;
      v55 = v65;
      if ( v65 )
        _InterlockedAdd(v65 + 2, 1u);
      std::string::basic_string(&v47.functor.data + 8, &v52);
      v49 = v54;
      v50 = v55;
      if ( v55 )
        _InterlockedAdd(v55 + 2, 1u);
      std::string::basic_string(&v79, &v47.functor.data + 8);
      v82 = v49;
      v83 = v50;
      if ( v50 )
        _InterlockedAdd(v50 + 2, 1u);
      v31 = operator new(0x28u);
      std::string::basic_string(v31, &v79);
      v31[3] = v82;
      v32 = v83;
      v31[4] = v83;
      if ( v32 )
      {
        _InterlockedAdd(v32 + 2, 1u);
        v33 = v83;
        v71[0] = v31;
        if ( v83 )
        {
          if ( !_InterlockedSub(v83 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
      }
      else
      {
        v71[0] = v31;
      }
      if ( ((unsigned __int8)v79 & 1) != 0 )
        operator delete(v81);
      v34 = v50;
      if ( v50 )
      {
        if ( !_InterlockedSub(v50 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
          if ( !_InterlockedSub(v34 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
        }
      }
      if ( v47.functor.type.const_qualified )
        operator delete(ptr);
      v35 = v55;
      if ( v55 )
      {
        if ( !_InterlockedSub(v55 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
          if ( !_InterlockedSub(v35 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
        }
      }
      if ( (v52 & 1) != 0 )
        operator delete(v53);
      *(_QWORD *)v70 = off_28ADA08;
      v36 = v65;
      if ( v65 )
      {
        if ( !_InterlockedSub(v65 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
      if ( (v62[0] & 1) != 0 )
        operator delete(v63);
      v37 = v60;
      if ( v60 )
      {
        if ( !_InterlockedSub(v60 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      if ( (v57[0] & 1) != 0 )
        operator delete(v58);
      RBX::DataModel::submitTask(v67, v47, (RBX::DataModelJob::TaskType)v70);
      weakDm.pn.pi_ = (boost::detail::sp_counted_base *)HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
      if ( *(_QWORD *)v70 )
      {
        if ( (v70[0] & 1) == 0 )
        {
          v38 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v70 & 0xFFFFFFFFFFFFFFFELL);
          if ( v38 )
          {
            v38(v71, v71, 2);
            weakDm.pn.pi_ = (boost::detail::sp_counted_base *)HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
          }
        }
        *(_QWORD *)v70 = 0;
      }
      v39 = v76;
      if ( v76 )
      {
        if ( !_InterlockedSub(v76 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v39 + 16LL))(
            v39,
            weakDm.pn.pi_);
          LODWORD(weakDm.pn.pi_) = HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
          if ( !_InterlockedSub(v39 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v39 + 24LL))(
              v39,
              HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr));
            LODWORD(weakDm.pn.pi_) = HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
          }
        }
      }
      if ( (v73[0] & 1) == 0 )
        goto LABEL_47;
      v20 = v74;
      goto LABEL_45;
    }
    RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)v102, 1, "sounds");
    v68 = 0;
    v69 = 0;
    RBX::Guid::generateRBXGUID((std::string *)&v68);
    std::string::basic_string(&v47.functor.data + 8, &v68);
    std::string::basic_string(&v79, v102);
    v23 = boost::filesystem::path::operator/=(
            (boost::filesystem::path *)&v79,
            (const boost::filesystem::path *)(&v47.functor.data + 8));
    std::string::basic_string(v77, v23);
    if ( ((unsigned __int8)v79 & 1) != 0 )
      operator delete(v81);
    if ( v47.functor.type.const_qualified )
      operator delete(ptr);
    v24 = RBX::FileSystem::openFileWrite((const boost::filesystem::path *)v77);
    v25 = v24;
    if ( v24 )
    {
      v26 = *(size_t **)resultStream;
      v27 = **(unsigned __int8 **)resultStream;
      if ( (v27 & 1) != 0 )
      {
        v29 = v26[1];
        v28 = (const void *)v26[2];
      }
      else
      {
        v28 = (char *)v26 + 1;
        v29 = v27 >> 1;
      }
      v40 = fwrite(v28, 1u, v29, v24);
      v41 = **(unsigned __int8 **)resultStream;
      v42 = (v41 & 1) != 0 ? *(_QWORD *)(*(_QWORD *)resultStream + 8LL) : v41 >> 1;
      fclose(v25);
      if ( v40 == v42 )
      {
        std::string::basic_string(v100, v77);
        std::string::basic_string(v92, pi);
        std::string::basic_string(v94, v100);
        std::string::basic_string(v57, v92);
        std::string::basic_string(&v59, v94);
        *(_QWORD *)v90 = 0;
        std::string::basic_string(v62, v57);
        std::string::basic_string(&v64, &v59);
        std::string::basic_string(&v52, v62);
        std::string::basic_string(&v54, &v64);
        std::string::basic_string(&v47.functor.data + 8, &v52);
        std::string::basic_string(&v49, &v54);
        std::string::basic_string(&v79, &v47.functor.data + 8);
        std::string::basic_string(&v82, &v49);
        v43 = (char *)operator new(0x30u);
        std::string::basic_string(v43, &v79);
        std::string::basic_string(v43 + 24, &v82);
        v91[0] = v43;
        if ( (v82 & 1) != 0 )
        {
          operator delete(v84);
          if ( ((unsigned __int8)v79 & 1) == 0 )
          {
LABEL_127:
            if ( (v49 & 1) == 0 )
              goto LABEL_128;
            goto LABEL_166;
          }
        }
        else if ( ((unsigned __int8)v79 & 1) == 0 )
        {
          goto LABEL_127;
        }
        operator delete(v81);
        if ( (v49 & 1) == 0 )
        {
LABEL_128:
          if ( !v47.functor.type.const_qualified )
            goto LABEL_129;
          goto LABEL_167;
        }
LABEL_166:
        operator delete(v51);
        if ( !v47.functor.type.const_qualified )
        {
LABEL_129:
          if ( (v54 & 1) == 0 )
            goto LABEL_130;
          goto LABEL_168;
        }
LABEL_167:
        operator delete(ptr);
        if ( (v54 & 1) == 0 )
        {
LABEL_130:
          if ( (v52 & 1) == 0 )
            goto LABEL_132;
          goto LABEL_131;
        }
LABEL_168:
        operator delete(v56);
        if ( (v52 & 1) == 0 )
        {
LABEL_132:
          *(_QWORD *)v90 = off_28AD9C8;
          if ( (v64 & 1) != 0 )
          {
            operator delete(v66);
            if ( (v62[0] & 1) == 0 )
            {
LABEL_134:
              if ( (v59 & 1) == 0 )
                goto LABEL_135;
              goto LABEL_172;
            }
          }
          else if ( (v62[0] & 1) == 0 )
          {
            goto LABEL_134;
          }
          operator delete(v63);
          if ( (v59 & 1) == 0 )
          {
LABEL_135:
            if ( (v57[0] & 1) == 0 )
              goto LABEL_137;
            goto LABEL_136;
          }
LABEL_172:
          operator delete(v61);
          if ( (v57[0] & 1) == 0 )
          {
LABEL_137:
            RBX::DataModel::submitTask(v67, v47, (RBX::DataModelJob::TaskType)v90);
            if ( *(_QWORD *)v90 )
            {
              if ( (v90[0] & 1) == 0 )
              {
                v44 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v90 & 0xFFFFFFFFFFFFFFFELL);
                if ( v44 )
                  v44(v91, v91, 2);
              }
              *(_QWORD *)v90 = 0;
            }
            if ( (v94[0] & 1) != 0 )
            {
              operator delete(v95);
              if ( (v92[0] & 1) == 0 )
              {
LABEL_144:
                if ( (v100[0] & 1) == 0 )
                  goto LABEL_178;
                goto LABEL_176;
              }
            }
            else if ( (v92[0] & 1) == 0 )
            {
              goto LABEL_144;
            }
            operator delete(v93);
            if ( (v100[0] & 1) == 0 )
              goto LABEL_178;
LABEL_176:
            v46 = v101;
            goto LABEL_177;
          }
LABEL_136:
          operator delete(v58);
          goto LABEL_137;
        }
LABEL_131:
        operator delete(v53);
        goto LABEL_132;
      }
    }
    std::string::basic_string(v96, pi);
    std::string::basic_string(v57, v96);
    *(_QWORD *)v98 = 0;
    std::string::basic_string(v62, v57);
    std::string::basic_string(&v52, v62);
    std::string::basic_string(&v47.functor.data + 8, &v52);
    std::string::basic_string(&v79, &v47.functor.data + 8);
    std::string::basic_string(v99, &v79);
    if ( ((unsigned __int8)v79 & 1) != 0 )
    {
      operator delete(v81);
      if ( !v47.functor.type.const_qualified )
      {
LABEL_148:
        if ( (v52 & 1) == 0 )
        {
LABEL_150:
          *(_QWORD *)v98 = off_28AD9E8;
          if ( (v62[0] & 1) != 0 )
            operator delete(v63);
          if ( (v57[0] & 1) != 0 )
            operator delete(v58);
          RBX::DataModel::submitTask(v67, v47, (RBX::DataModelJob::TaskType)v98);
          if ( *(_QWORD *)v98 )
          {
            if ( (v98[0] & 1) == 0 )
            {
              v45 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v98 & 0xFFFFFFFFFFFFFFFELL);
              if ( v45 )
                v45(v99, v99, 2);
            }
            *(_QWORD *)v98 = 0;
          }
          if ( (v96[0] & 1) == 0 )
          {
LABEL_178:
            if ( (v77[0] & 1) != 0 )
            {
              operator delete(v78);
              if ( (v68 & 1) == 0 )
              {
LABEL_180:
                if ( (v102[0] & 1) == 0 )
                  goto LABEL_46;
                goto LABEL_184;
              }
            }
            else if ( (v68 & 1) == 0 )
            {
              goto LABEL_180;
            }
            operator delete(v69);
            if ( (v102[0] & 1) == 0 )
              goto LABEL_46;
LABEL_184:
            v20 = v103;
LABEL_45:
            operator delete(v20);
LABEL_46:
            LODWORD(weakDm.pn.pi_) = HIDWORD(v47.functor.bound_memfunc_ptr.memfunc_ptr);
            goto LABEL_47;
          }
          v46 = v97;
LABEL_177:
          operator delete(v46);
          goto LABEL_178;
        }
LABEL_149:
        operator delete(v53);
        goto LABEL_150;
      }
    }
    else if ( !v47.functor.type.const_qualified )
    {
      goto LABEL_148;
    }
    operator delete(ptr);
    if ( (v52 & 1) == 0 )
      goto LABEL_150;
    goto LABEL_149;
  }
LABEL_50:
  RBX::Memory::setCurrentCategory((unsigned int)weakDm.pn.pi_);
}


// Address: 0x133d590 | Name: _ZN3RBX10Soundscape12SoundService36markSoundsWaitingForDownloadAsFailedERKNS0_7SoundIdE
void __fastcall RBX::Soundscape::SoundService::markSoundsWaitingForDownloadAsFailed(
        RBX::Soundscape::SoundService *this,
        const RBX::Soundscape::SoundId *requestedSoundId)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  _QWORD *v5; // r13
  volatile signed __int32 *v6; // rbp
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  volatile signed __int32 *v9; // rdi
  unsigned int category; // [rsp+0h] [rbp-34h]

  category = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
         requestedSoundId);
  v3 = (_QWORD *)v2[3];
  v4 = (_QWORD *)v2[4];
  *(_OWORD *)(v2 + 3) = 0;
  v2[5] = 0;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
    requestedSoundId);
  if ( v3 != v4 )
  {
    v5 = v3;
    do
    {
      v6 = (volatile signed __int32 *)v5[1];
      if ( v6 )
      {
        v7 = *((_DWORD *)v6 + 2);
        while ( v7 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
          if ( v8 == v7 )
          {
            if ( *v5 )
              (*(void (__fastcall **)(_QWORD, const RBX::Soundscape::SoundId *, const char *))(*(_QWORD *)*v5 + 24LL))(
                *v5,
                requestedSoundId,
                "Unable to download sound data");
            if ( !_InterlockedSub(v6 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
            break;
          }
        }
      }
      v5 += 2;
    }
    while ( v5 != v4 );
  }
  if ( v3 )
  {
    while ( v3 != v4 )
    {
      v9 = (volatile signed __int32 *)*(v4 - 1);
      if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      v4 -= 2;
    }
    operator delete(v3);
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x133d760 | Name: _ZN3RBX10Soundscape12SoundService27soundStreamDownloadFinishedERKNS0_7SoundIdERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::Soundscape::SoundService::soundStreamDownloadFinished(
        RBX::Soundscape::SoundService *this,
        const RBX::Soundscape::SoundId *requestedSoundId,
        const std::string *utf8Filename)
{
  boost::detail::sp_counted_base *v3; // rbp
  _QWORD *v4; // rax
  __int64 *v5; // r14
  __int64 *v6; // r13
  char *v7; // rax
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  __int64 *v12; // r12
  volatile signed __int32 *v13; // r14
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v16; // rbx
  int (**v17)(void); // rax
  RBX::DataModel *v18; // rax
  boost::shared_ptr<FMOD::System> *v19; // rdi
  boost::weak_ptr<RBX::DataModel> v20; // rdx
  boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> v21; // rax
  boost::shared_ptr<FMOD::System> v22; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  volatile signed __int32 *v24; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v25; // rbp
  boost::shared_ptr<FMOD::System>::element_type *px; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rbx
  boost::detail::sp_counted_base *v28; // rcx
  _QWORD *p_left; // rcx
  std::__tree_node_base<void *> *v30; // rax
  boost::detail::sp_counted_base *v31; // rcx
  int (**v32)(void); // rcx
  boost::detail::sp_counted_base *v33; // rbx
  volatile signed __int32 *v34; // rdi
  boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner> v35; // [rsp+0h] [rbp-A8h]
  unsigned int category; // [rsp+14h] [rbp-94h]
  __int64 *ptr; // [rsp+18h] [rbp-90h]
  boost::shared_ptr<FMOD::System> v40; // [rsp+30h] [rbp-78h] BYREF
  __int64 v41; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 *v42; // [rsp+48h] [rbp-60h]
  __int64 system; // [rsp+50h] [rbp-58h] BYREF
  volatile signed __int32 *v44; // [rsp+58h] [rbp-50h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *v45; // [rsp+60h] [rbp-48h]
  boost::weak_ptr<RBX::DataModel> dm; // [rsp+68h] [rbp-40h] BYREF

  v3 = (boost::detail::sp_counted_base *)requestedSoundId;
  category = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  v35.pn.pi_ = (boost::detail::sp_counted_base *)this;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
         requestedSoundId);
  v5 = (__int64 *)v4[3];
  v6 = (__int64 *)v4[4];
  *(_OWORD *)(v4 + 3) = 0;
  v4[5] = 0;
  ptr = v5;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
    requestedSoundId);
  v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::string>>,RBX::Soundscape::SoundId,std::string,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::string > >,RBX::Soundscape::SoundId,std::string,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 584),
                 requestedSoundId);
  std::string::operator=((soap *)(v7 + 24), (int)utf8Filename, v8, v9, v10, v11);
  if ( v5 == v6 )
    goto LABEL_48;
  v45 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 568);
  v12 = v5;
  do
  {
    v13 = (volatile signed __int32 *)v12[1];
    if ( !v13 )
      goto LABEL_47;
    v14 = *((_DWORD *)v13 + 2);
    do
    {
      if ( !v14 )
        goto LABEL_47;
      v15 = v14;
      v14 = _InterlockedCompareExchange(v13 + 2, v14 + 1, v14);
    }
    while ( v15 != v14 );
    v16 = *v12;
    if ( !*v12 )
      goto LABEL_44;
    system = *(_QWORD *)&v35.pn.pi_[10].use_count_;
    v17 = v35.pn.pi_[11]._vptr$sp_counted_base;
    v44 = (volatile signed __int32 *)v17;
    if ( v17 )
      _InterlockedAdd((volatile signed __int32 *)v17 + 2, 1u);
    v18 = RBX::DataModel::get((RBX::Instance *)v35.pn.pi_);
    RBX::weak_from<RBX::DataModel>(&dm, v18);
    v41 = v16;
    v42 = v13;
    _InterlockedAdd(v13 + 3, 1u);
    v19 = &v40;
    v22.pn.pi_ = (boost::detail::sp_counted_base *)&system;
    v20.px = &dm;
    v20.pn.pi_ = v3;
    v21 = RBX::Soundscape::NonBlockingFmodSoundLoader::fromDiskData(
            v22,
            v20,
            utf8Filename,
            (const std::string *)&v41,
            v35);
    v22.px = (boost::shared_ptr<FMOD::System>::element_type *)v42;
    if ( v42 && !_InterlockedSub(v42 + 3, 1u) )
      (*(void (__fastcall **)(boost::shared_ptr<FMOD::System>::element_type *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v22.px + 24LL))(
        v22.px,
        &system,
        v21.pn.pi_);
    pi = dm.pn.pi_;
    if ( dm.pn.pi_ && !_InterlockedSub(&dm.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64 *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        &system,
        v21.pn.pi_);
    v24 = v44;
    v25 = v45;
    if ( v44 )
    {
      if ( !_InterlockedSub(v44 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          &system,
          v21.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    px = v40.px;
    if ( !v40.px )
    {
      v22.pn.pi_ = (boost::detail::sp_counted_base *)requestedSoundId;
      (*(void (__fastcall **)(__int64, const RBX::Soundscape::SoundId *, const char *))(*(_QWORD *)v16 + 24LL))(
        v16,
        requestedSoundId,
        "Unable to start loading sound in to fmod");
      goto LABEL_39;
    }
    left = v25->__left_;
    if ( !v25->__left_ )
    {
      left = v25;
      goto LABEL_34;
    }
    while ( 1 )
    {
      v28 = (boost::detail::sp_counted_base *)left[5].__left_;
      if ( v40.pn.pi_ < v28 )
        break;
      if ( v28 >= v40.pn.pi_ || (v25 = left + 1, (p_left = &left[1].__left_->__left_) == 0) )
      {
        if ( v25->__left_ )
          goto LABEL_39;
        goto LABEL_34;
      }
LABEL_23:
      left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
    }
    p_left = &left->__left_->__left_;
    v25 = left;
    if ( left->__left_ )
      goto LABEL_23;
    v25 = left;
    if ( left->__left_ )
      goto LABEL_39;
LABEL_34:
    v30 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v30[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px;
    v31 = v40.pn.pi_;
    v30[1].__right_ = (std::__tree_node_base<void *>::pointer)v40.pn.pi_;
    if ( v31 )
      _InterlockedAdd(&v31->use_count_, 1u);
    *(_OWORD *)&v30->__left_ = 0;
    v30->__parent_ = left;
    v25->__left_ = v30;
    v32 = (int (**)(void))*v35.pn.pi_[35]._vptr$sp_counted_base;
    if ( v32 )
    {
      v35.pn.pi_[35]._vptr$sp_counted_base = v32;
      v30 = v25->__left_;
    }
    v22.pn.pi_ = (boost::detail::sp_counted_base *)v30;
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *(std::__tree_node_base<void *> **)&v35.pn.pi_[35].use_count_,
      v30);
    ++v35.pn.pi_[36]._vptr$sp_counted_base;
LABEL_39:
    v33 = v40.pn.pi_;
    if ( v40.pn.pi_ )
    {
      if ( !_InterlockedSub(&v40.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base
         + 2))(
          v33,
          v22.pn.pi_,
          v21.pn.pi_);
        if ( !_InterlockedSub(&v33->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
      }
    }
    v3 = (boost::detail::sp_counted_base *)requestedSoundId;
LABEL_44:
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
LABEL_47:
    v12 += 2;
  }
  while ( v12 != v6 );
LABEL_48:
  if ( ptr )
  {
    while ( ptr != v6 )
    {
      v34 = (volatile signed __int32 *)*(v6 - 1);
      if ( v34 && !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      v6 -= 2;
    }
    operator delete(ptr);
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x133dc80 | Name: _ZN3RBX10Soundscape12SoundService29soundInMemoryDownloadFinishedERKNS0_7SoundIdERKN5boost10shared_ptrIKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEE
void __fastcall RBX::Soundscape::SoundService::soundInMemoryDownloadFinished(
        RBX::Soundscape::SoundService *this,
        const RBX::Soundscape::SoundId *requestedSoundId,
        const boost::shared_ptr<const std::string > *data)
{
  unsigned int v6; // r14d
  char *v7; // rax
  volatile signed __int32 *v8; // rax
  RBX::DataModel *v9; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<FMOD::System> v11; // rdi
  boost::weak_ptr<RBX::DataModel> v12; // rdx
  boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> v13; // rax
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *v15; // rdi
  volatile signed __int32 *v16; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > >::value_type *v17; // rax
  boost::shared_ptr<FMOD::System>::element_type *v18; // rdx
  boost::detail::sp_counted_base *v19; // rcx
  volatile signed __int32 *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *i; // r13
  volatile signed __int32 *v23; // rbp
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  boost::detail::sp_counted_base *v26; // rbx
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbp
  volatile signed __int32 *v29; // rdi
  void *v30; // rdi
  boost::shared_ptr<const std::string > v31; // [rsp+0h] [rbp-88h] BYREF
  __int64 v32; // [rsp+10h] [rbp-78h]
  boost::shared_ptr<FMOD::System> v33; // [rsp+18h] [rbp-70h] BYREF
  boost::shared_ptr<const std::string >::element_type *px; // [rsp+28h] [rbp-60h] BYREF
  volatile signed __int32 *v35; // [rsp+30h] [rbp-58h]
  __int64 system; // [rsp+38h] [rbp-50h] BYREF
  volatile signed __int32 *v37; // [rsp+40h] [rbp-48h]
  boost::weak_ptr<RBX::DataModel> dm; // [rsp+48h] [rbp-40h] BYREF

  v6 = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
                 requestedSoundId);
  v31 = *(boost::shared_ptr<const std::string > *)(v7 + 24);
  v32 = *((_QWORD *)v7 + 5);
  *(_OWORD *)(v7 + 24) = 0;
  *((_QWORD *)v7 + 5) = 0;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>>>,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> > >,RBX::Soundscape::SoundId,std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 632),
    requestedSoundId);
  system = *((_QWORD *)this + 21);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  v37 = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  v9 = RBX::DataModel::get((RBX::Instance *)this);
  RBX::weak_from<RBX::DataModel>(&dm, v9);
  px = data->px;
  pi = data->pn.pi_;
  v35 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v11.px = (boost::shared_ptr<FMOD::System>::element_type *)&v33;
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&system;
  v12.px = &dm;
  v12.pn.pi_ = (boost::detail::sp_counted_base *)requestedSoundId;
  v13 = RBX::Soundscape::NonBlockingFmodSoundLoader::fromMemoryData(
          v11,
          v12,
          (const RBX::Soundscape::SoundId *)&px,
          v31,
          (std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> *)&v31);
  v14 = v35;
  if ( v35 )
  {
    if ( !_InterlockedSub(v35 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        &system,
        v13.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = dm.pn.pi_;
  if ( dm.pn.pi_ && !_InterlockedSub(&dm.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64 *, boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base
     + 3))(
      v15,
      &system,
      v13.pn.pi_);
  v16 = v37;
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        &system,
        v13.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( v33.px )
  {
    v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 512),
            requestedSoundId);
    v18 = v33.px;
    v19 = v33.pn.pi_;
    if ( v33.pn.pi_ )
      _InterlockedAdd(&v33.pn.pi_->use_count_, 1u);
    *((_QWORD *)v17 + 3) = v18;
    v20 = (volatile signed __int32 *)*((_QWORD *)v17 + 4);
    *((_QWORD *)v17 + 4) = v19;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
  }
  else
  {
    v21 = (boost::detail::sp_counted_base *)v31.px;
    for ( i = v31.pn.pi_; v21 != i; ++v21 )
    {
      v23 = *(volatile signed __int32 **)&v21->use_count_;
      if ( v23 )
      {
        v24 = *((_DWORD *)v23 + 2);
        while ( v24 )
        {
          v25 = v24;
          v24 = _InterlockedCompareExchange(v23 + 2, v24 + 1, v24);
          if ( v25 == v24 )
          {
            if ( v21->_vptr$sp_counted_base )
            {
              v11.pn.pi_ = (boost::detail::sp_counted_base *)requestedSoundId;
              (*((void (__fastcall **)(int (**)(void), const RBX::Soundscape::SoundId *, const char *))*v21->_vptr$sp_counted_base
               + 3))(
                v21->_vptr$sp_counted_base,
                requestedSoundId,
                "Unable to start loading sound in to fmod");
            }
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
                v23,
                v11.pn.pi_,
                v13.pn.pi_);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
            break;
          }
        }
      }
    }
  }
  v26 = v33.pn.pi_;
  if ( v33.pn.pi_ )
  {
    if ( !_InterlockedSub(&v33.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  v27 = (boost::detail::sp_counted_base *)v31.px;
  if ( v31.px )
  {
    v28 = v31.pn.pi_;
    if ( v31.pn.pi_ == v31.px )
    {
      v30 = v31.px;
    }
    else
    {
      do
      {
        v29 = *(volatile signed __int32 **)&v28[-1].use_count_;
        if ( v29 && !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        --v28;
      }
      while ( v27 != v28 );
      v30 = v31.px;
    }
    v31.pn.pi_ = v27;
    operator delete(v30);
  }
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0x133e110 | Name: _ZN3RBX10Soundscape12SoundService20reportParsingAnomalyEPNS0_5SoundE
void __fastcall RBX::Soundscape::SoundService::reportParsingAnomaly(RBX::Soundscape::Sound *sound)
{
  const char *v1; // rbx
  int value; // [rsp+0h] [rbp-88h] BYREF
  int bits; // [rsp+4h] [rbp-84h] BYREF
  int channels; // [rsp+8h] [rbp-80h] BYREF
  FMOD_SOUND_FORMAT_1 format; // [rsp+Ch] [rbp-7Ch] BYREF
  void *v6[4]; // [rsp+10h] [rbp-78h] BYREF
  char v7; // [rsp+30h] [rbp-58h] BYREF
  char v8[15]; // [rsp+31h] [rbp-57h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]

  ptr = 0;
  v7 = 28;
  strcpy(v8, "FMODParseError");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v7, 1, 0);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  value = 0;
  format = FMOD_SOUND_FORMAT::FMOD_SOUND_FORMAT_NONE_0;
  channels = 0;
  bits = 0;
  FMOD::Sound::getFormat(*((FMOD::Sound *const *)sound + 2), (FMOD_SOUND_TYPE_1 *)&value, &format, &channels, &bits);
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v7, -1);
  if ( (*((_BYTE *)sound + 32) & 1) != 0 )
    v1 = (const char *)*((_QWORD *)sound + 6);
  else
    v1 = (char *)sound + 33;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v7, "assetId", v1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v7, "fmodSoundType", value);
  strcpy((char *)&v6[2] + 1, "fo");
  HIDWORD(v6[2]) = 0;
  strcpy((char *)v6, "$FMODParseErrorI");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)&v7,
    (const std::string *)v6,
    dword_2A1A498,
    0);
  if ( ((__int64)v6[0] & 1) != 0 )
    operator delete(v6[2]);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v7);
}


// Address: 0x133e2b0 | Name: _ZN3RBX10Soundscape12SoundService16reportSoundAssetERKNS0_7SoundIdE
void __fastcall RBX::Soundscape::SoundService::reportSoundAsset(const RBX::Soundscape::SoundId *soundId)
{
  const char *v1; // rbx
  void *v2[3]; // [rsp+0h] [rbp-78h] BYREF
  _BYTE v3[96]; // [rsp+18h] [rbp-60h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v3, -1);
  if ( (*(_BYTE *)soundId & 1) != 0 )
    v1 = (const char *)*((_QWORD *)soundId + 2);
  else
    v1 = (char *)soundId + 1;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v3, "assetId", v1);
  HIBYTE(v2[2]) = 0;
  strcpy((char *)v2, "*SoundAssetsOfInterest");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v3,
    (const std::string *)v2,
    dword_2A1A464,
    0);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v3);
}


// Address: 0x133e390 | Name: _ZN3RBX10Soundscape12SoundService27fmodFinishedNonBlockingLoadERKN5boost10shared_ptrINS0_26NonBlockingFmodSoundLoaderEEEi
void __fastcall RBX::Soundscape::SoundService::fmodFinishedNonBlockingLoad(
        RBX::Soundscape::SoundService *this,
        const boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> *loader,
        int result)
{
  unsigned int v6; // r14d
  char *px; // rsi
  char *v8; // rax
  char *v9; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  _QWORD *v11; // rsi
  unsigned __int64 v12; // rdi
  boost::shared_ptr<RBX::Soundscape::Sound>::element_type **v13; // rax
  boost::detail::sp_counted_base *v14; // rcx
  char *v15; // rsi
  _QWORD *v16; // rbx
  _QWORD *i; // r12
  volatile signed __int32 *v18; // rbp
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  char *v21; // rdx
  _QWORD *v22; // rbp
  _QWORD *j; // r12
  volatile signed __int32 *v24; // rbx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  boost::detail::sp_counted_base *v27; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > >::value_type *v28; // rax
  boost::shared_ptr<RBX::Soundscape::Sound> v29; // kr00_16
  volatile signed __int32 *v30; // rbx
  boost::shared_ptr<RBX::Soundscape::Sound> v31; // [rsp+0h] [rbp-88h] BYREF
  void *v32; // [rsp+10h] [rbp-78h]
  double SoundLengthInSeconds; // [rsp+20h] [rbp-68h]
  _BYTE k[16]; // [rsp+28h] [rbp-60h] BYREF
  void *ptr; // [rsp+38h] [rbp-50h]
  boost::shared_ptr<RBX::Soundscape::Sound> v36; // [rsp+40h] [rbp-48h] BYREF
  void *v37; // [rsp+50h] [rbp-38h]

  v6 = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  px = (char *)loader->px;
  if ( loader->px )
  {
    if ( px[56] )
    {
      v8 = (char *)*((_QWORD *)this + 71);
      if ( v8 )
      {
        v9 = (char *)this + 568;
        pi = loader->pn.pi_;
        v11 = (_QWORD *)*((_QWORD *)this + 71);
        do
        {
          v12 = v11[5];
          if ( (unsigned __int64)pi >= v12 )
          {
            if ( v12 >= (unsigned __int64)pi )
            {
              v15 = (char *)this + 568;
              do
              {
                if ( *((_QWORD *)v8 + 5) >= (unsigned __int64)pi )
                  v15 = v8;
                v8 = *(char **)&v8[8 * (*((_QWORD *)v8 + 5) < (unsigned __int64)pi)];
              }
              while ( v8 );
              if ( v15 != v9 && (unsigned __int64)pi >= *((_QWORD *)v15 + 5) )
                std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>::erase(
                  (std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>> *)((char *)this + 560),
                  (std::__tree<boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>::const_iterator)v15);
              goto LABEL_12;
            }
            ++v11;
          }
          v11 = (_QWORD *)*v11;
        }
        while ( v11 );
      }
    }
    else if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::count(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 512),
                px + 32) )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 512),
        (char *)loader->px + 32);
LABEL_12:
      if ( result )
      {
        v31 = 0;
        v32 = 0;
        if ( result == 19 )
        {
          std::string::assign(&v31, "unsupported file format");
        }
        else if ( result == 18 )
        {
          std::string::assign(&v31, "file not found");
        }
        else
        {
          RBX::format((RBX *)&v36, "error code %d", result);
          if ( ((__int64)v31.px & 1) != 0 )
          {
            *(_BYTE *)v32 = 0;
            v31.pn.pi_ = 0;
          }
          else
          {
            LOWORD(v31.px) = 0;
          }
          std::string::reserve(&v31, 0);
          v32 = v37;
          v31 = v36;
        }
        v16 = (_QWORD *)*((_QWORD *)loader->px + 13);
        for ( i = (_QWORD *)*((_QWORD *)loader->px + 14); v16 != i; v16 += 2 )
        {
          v18 = (volatile signed __int32 *)v16[1];
          if ( v18 )
          {
            v19 = *((_DWORD *)v18 + 2);
            while ( v19 )
            {
              v20 = v19;
              v19 = _InterlockedCompareExchange(v18 + 2, v19 + 1, v19);
              if ( v20 == v19 )
              {
                if ( *v16 )
                {
                  v21 = (char *)&v31.px + 1;
                  if ( ((__int64)v31.px & 1) != 0 )
                    v21 = (char *)v32;
                  (*(void (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v16 + 24LL))(
                    *v16,
                    (char *)loader->px + 32,
                    v21);
                }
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
        }
        if ( ((__int64)v31.px & 1) != 0 )
          operator delete(v32);
      }
      else
      {
        boost::make_shared<RBX::Soundscape::Sound,RBX::Soundscape::SoundId &,FMOD::Sound *&>(
          (RBX::Soundscape::SoundId *)((char *)loader->px + 32),
          (FMOD::Sound **)loader->px + 16);
        std::string::basic_string(k, (char *)v31.px + 32);
        SoundLengthInSeconds = RBX::Soundscape::GetSoundLengthInSeconds(*((FMOD::Sound **)v31.px + 2));
        *((double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,double>>,RBX::Soundscape::SoundId,double,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,double> >,RBX::Soundscape::SoundId,double,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 704),
                      k)
        + 3) = SoundLengthInSeconds;
        if ( (k[0] & 1) != 0 )
          operator delete(ptr);
        if ( *((_BYTE *)this + 850) && *((_BYTE *)this + 851) )
        {
          v13 = (boost::shared_ptr<RBX::Soundscape::Sound>::element_type **)*((_QWORD *)this + 86);
          if ( (unsigned __int64)v13 >= *((_QWORD *)this + 87) )
          {
            std::vector<boost::shared_ptr<RBX::Soundscape::Sound>>::__emplace_back_slow_path<boost::shared_ptr<RBX::Soundscape::Sound>&>(
              (RBX::Soundscape::SoundService *)((char *)this + 680),
              &v31);
          }
          else
          {
            *v13 = v31.px;
            v14 = v31.pn.pi_;
            v13[1] = v31.pn.pi_;
            if ( v14 )
            {
              _InterlockedAdd(&v14->use_count_, 1u);
              v13 = (boost::shared_ptr<RBX::Soundscape::Sound>::element_type **)*((_QWORD *)this + 86);
            }
            *((_QWORD *)this + 86) = v13 + 2;
          }
          if ( !*((_BYTE *)loader->px + 56) )
          {
            v28 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,boost::shared_ptr<RBX::Soundscape::Sound>>>,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound> > >,RBX::Soundscape::SoundId,boost::shared_ptr<RBX::Soundscape::Sound>,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)((char *)this + 464),
                    (char *)loader->px + 32);
            v29 = v31;
            if ( v31.pn.pi_ )
              _InterlockedAdd(&v31.pn.pi_->use_count_, 1u);
            *((_QWORD *)v28 + 3) = v29.px;
            v30 = (volatile signed __int32 *)*((_QWORD *)v28 + 4);
            *((_QWORD *)v28 + 4) = v29.pn.pi_;
            if ( v30 )
            {
              if ( !_InterlockedSub(v30 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
                if ( !_InterlockedSub(v30 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
              }
            }
          }
        }
        v22 = (_QWORD *)*((_QWORD *)loader->px + 13);
        for ( j = (_QWORD *)*((_QWORD *)loader->px + 14); v22 != j; v22 += 2 )
        {
          v24 = (volatile signed __int32 *)v22[1];
          if ( v24 )
          {
            v25 = *((_DWORD *)v24 + 2);
            while ( v25 )
            {
              v26 = v25;
              v25 = _InterlockedCompareExchange(v24 + 2, v25 + 1, v25);
              if ( v26 == v25 )
              {
                if ( *v22 )
                  (*(void (__fastcall **)(_QWORD, RBX::Soundscape::SoundService *, char *, boost::shared_ptr<RBX::Soundscape::Sound> *))(*(_QWORD *)*v22 + 16LL))(
                    *v22,
                    this,
                    (char *)loader->px + 32,
                    &v31);
                if ( !_InterlockedSub(v24 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
                  if ( !_InterlockedSub(v24 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
                }
                break;
              }
            }
          }
        }
        v27 = v31.pn.pi_;
        if ( v31.pn.pi_ )
        {
          if ( !_InterlockedSub(&v31.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
            if ( !_InterlockedSub(&v27->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
          }
        }
      }
    }
  }
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0x133e8f0 | Name: _ZN3RBX10Soundscape12SoundService23setSoundLengthInSecondsENS0_7SoundIdEd
__int64 __fastcall RBX::Soundscape::SoundService::setSoundLengthInSeconds(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,double> >,RBX::Soundscape::SoundId,double,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > >::key_type *a2,
        double a3)
{
  *((double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Soundscape::SoundId const,double>>,RBX::Soundscape::SoundId,double,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId>>>::operator[](
                (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Soundscape::SoundId,double> >,RBX::Soundscape::SoundId,double,boost::hash<RBX::Soundscape::SoundId>,std::equal_to<RBX::Soundscape::SoundId> > > *)(a1 + 704),
                a2)
  + 3) = a3;
  return *(_QWORD *)&a3;
}


// Address: 0x133e910 | Name: _ZNK3RBX10Soundscape12SoundService23getSoundLengthInSecondsENS0_7SoundIdE
double __fastcall RBX::Soundscape::SoundService::getSoundLengthInSeconds(_QWORD *a1, const RBX::ContentId *a2)
{
  size_t v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r13
  __int64 v5; // r12
  double **v6; // rax
  double *i; // rbx
  __int64 v8; // rax
  double v10; // [rsp+8h] [rbp-30h]

  v2 = RBX::hash_value(a2);
  v10 = 0.0;
  if ( a1[90] )
  {
    v3 = 265 * ((~v2 + (v2 << 21)) ^ ((~v2 + (v2 << 21)) >> 24));
    v4 = 2147483649u * ((21 * (v3 ^ (v3 >> 14))) ^ ((21 * (v3 ^ (v3 >> 14))) >> 28));
    v5 = v4 & (a1[89] - 1LL);
    v6 = *(double ***)(a1[93] + 8 * v5);
    if ( v6 )
    {
      for ( i = *v6; i; i = *(double **)i )
      {
        v8 = *((_QWORD *)i + 1);
        if ( v8 == v4 )
        {
          if ( RBX::operator==(a2, (const RBX::ContentId *)(i + 2)) )
            return i[5];
        }
        else if ( (v8 & (a1[89] - 1LL)) != v5 )
        {
          return v10;
        }
      }
    }
  }
  return v10;
}


// Address: 0x133ea20 | Name: _ZNK3RBX10Soundscape12SoundService15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Soundscape::SoundService::verifySetParent(
        const RBX::Soundscape::SoundService *this,
        const RBX::Instance *instance)
{
  ;
}


// Address: 0x133ea30 | Name: _ZN3RBX10Soundscape21DetachedSoundPlaybackC2ERKN5boost10shared_ptrINS0_19FMODPlaybackChannelEEE
void __fastcall RBX::Soundscape::DetachedSoundPlayback::DetachedSoundPlayback(
        RBX::Soundscape::DetachedSoundPlayback *this,
        const boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel> *_playbackChannel)
{
  boost::detail::sp_counted_base *pi; // rax

  this->_vptr$PlaybackChannelOwner = (int (**)(void))off_28AD550;
  this->playbackChannel.px = _playbackChannel->px;
  pi = _playbackChannel->pn.pi_;
  this->playbackChannel.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_WORD *)&this->playbackHasEnded = 0;
}


// Address: 0x133ea60 | Name: _ZN3RBX10Soundscape21DetachedSoundPlaybackD2Ev
void __fastcall RBX::Soundscape::DetachedSoundPlayback::~DetachedSoundPlayback(
        RBX::Soundscape::DetachedSoundPlayback *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$PlaybackChannelOwner = (int (**)(void))off_28AD550;
  pi = this->playbackChannel.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x133eaa0 | Name: _ZN3RBX10Soundscape21DetachedSoundPlaybackD0Ev
void __fastcall RBX::Soundscape::DetachedSoundPlayback::~DetachedSoundPlayback(
        RBX::Soundscape::DetachedSoundPlayback *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$PlaybackChannelOwner = (int (**)(void))off_28AD550;
  pi = this->playbackChannel.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x133eb00 | Name: _ZN3RBX10Soundscape21DetachedSoundPlayback26setSuccessfullyLoadedSoundEPNS0_12SoundServiceERKNS0_7SoundIdERKN5boost10shared_ptrINS0_5SoundEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Soundscape::DetachedSoundPlayback::setSuccessfullyLoadedSound(
        RBX::Soundscape::DetachedSoundPlayback *this,
        RBX::Soundscape::SoundService *soundService,
        const RBX::Soundscape::SoundId *soundId,
        const boost::shared_ptr<RBX::Soundscape::Sound> *sound)
{
  RBX::Soundscape::Sound **px; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Soundscape::Sound> *v7; // rdx
  boost::detail::sp_counted_base *v8; // rbx
  boost::shared_ptr<RBX::Soundscape::Sound> v9; // [rsp+8h] [rbp-20h] BYREF

  px = (RBX::Soundscape::Sound **)this->playbackChannel.px;
  v9.px = sound->px;
  pi = sound->pn.pi_;
  v9.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v7 = &v9;
  RBX::Soundscape::FMODPlaybackChannel::setLoadedSound(
    px,
    soundService,
    *(boost::shared_ptr<RBX::Soundscape::Sound> *)(&sound - 1));
  v8 = v9.pn.pi_;
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  this->hasLoaded = 1;
}


// Address: 0x133ebb0 | Name: _ZN3RBX10Soundscape21DetachedSoundPlayback20setSoundFailedToLoadERKNS0_7SoundIdEPKc
void __fastcall RBX::Soundscape::DetachedSoundPlayback::setSoundFailedToLoad(
        RBX::Soundscape::DetachedSoundPlayback *this,
        const RBX::Soundscape::SoundId *soundId,
        const char *error)
{
  const char *v4; // rdx

  if ( (*(_BYTE *)soundId & 1) != 0 )
    v4 = (const char *)*((_QWORD *)soundId + 2);
  else
    v4 = (char *)soundId + 1;
  RBX::StandardOut::printf(MESSAGE_ERROR, "Failed to load SoundId %s: %s", v4, error);
  this->playbackHasEnded = 1;
}


// Address: 0x133ebf0 | Name: _ZN3RBX10Soundscape21SoundServiceStatsItem6updateEv
void __fastcall RBX::Soundscape::SoundServiceStatsItem::update(RBX::Soundscape::SoundServiceStatsItem *this)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  __int64 v6; // rbx
  FMOD_RESULT_1 Version; // eax
  FMOD::System *const *v8; // rbx
  FMOD_RESULT_1 v9; // eax
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  int v16; // esi
  _QWORD *v17; // rdi
  FMOD::System *v18; // rdi
  FMOD_RESULT_1 ChannelsPlaying; // eax
  FMOD::System *v20; // rdi
  __m128 v21; // xmm0
  float v22; // xmm1_4
  __m128 geometry; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h] BYREF
  int maxalloced; // [rsp+18h] [rbp-30h] BYREF
  int currentalloced; // [rsp+1Ch] [rbp-2Ch] BYREF
  double val; // [rsp+20h] [rbp-28h]

  v6 = *((_QWORD *)this + 20);
  if ( *(_BYTE *)(v6 + 850) && *(_BYTE *)(v6 + 851) )
  {
    Version = FMOD::System::getVersion(*(FMOD::System *const *)(v6 + 168), (unsigned int *)&geometry);
    RBX::Soundscape::SoundService::checkResult(Version, "getVersion", (const void *)v6, *(const void **)(v6 + 168));
    val = (double)geometry.m128_i32[0];
    v8 = (FMOD::System *const *)*((_QWORD *)this + 20);
    v9 = FMOD::System::getVersion(v8[21], (unsigned int *)&geometry);
    RBX::Soundscape::SoundService::checkResult(v9, "getVersion", v8, *((const void **)v8 + 21));
    RBX::Stats::Item::formatValue(this, val, "fmod %08x", geometry.m128_i32[0]);
    if ( FMOD_Memory_GetStats(&currentalloced, &maxalloced, 1) == FMOD_RESULT::FMOD_OK_0 )
    {
      *((_QWORD *)this + 21) = currentalloced;
      *((_QWORD *)this + 22) = maxalloced;
    }
    v10 = *((_QWORD *)this + 20);
    *((_QWORD *)this + 23) = 0;
    v11 = *(_QWORD *)(v10 + 680);
    v12 = *(_QWORD *)(v10 + 688);
    if ( v11 == v12 )
      goto LABEL_20;
    v13 = (unsigned __int64)(v12 - 16 - v11) >> 4;
    v14 = ((_BYTE)v13 + 1) & 1;
    if ( v13 )
    {
      v15 = v14 - 1 - v13;
      v16 = 0;
      v17 = *(_QWORD **)(v10 + 680);
      do
      {
        if ( *(int *)(*v17 + 24LL) <= 0 )
          *((_DWORD *)this + 47) = ++v16;
        if ( *(int *)(v17[2] + 24LL) <= 0 )
          *((_DWORD *)this + 47) = ++v16;
        v17 += 4;
        v15 += 2LL;
      }
      while ( v15 );
      if ( !v14 )
        goto LABEL_20;
    }
    else
    {
      v16 = 0;
      v17 = *(_QWORD **)(v10 + 680);
      if ( !v14 )
      {
LABEL_20:
        *((_DWORD *)this + 46) = (unsigned __int64)(v12 - v11) >> 4;
        if ( byte_2A1A3D4 )
          FLog::FastLog(byte_2A1A3D4, "SoundService::getChannelsPlaying(%p)", (const void *)v10);
        *((_DWORD *)this + 48) = 0;
        v18 = *(FMOD::System **)(v10 + 168);
        if ( v18 )
        {
          ChannelsPlaying = FMOD::System::getChannelsPlaying(v18, (int *)this + 48, 0);
          RBX::Soundscape::SoundService::checkResultNoThrow(
            ChannelsPlaying,
            "getChannelIsPlaying",
            (const void *)v10,
            *(const void **)(v10 + 168));
        }
        v20 = *(FMOD::System **)(*((_QWORD *)this + 20) + 168LL);
        if ( v20 )
        {
          FMOD::System::getCPUUsage(
            v20,
            &geometry.m128_f32[1],
            &geometry.m128_f32[2],
            &geometry.m128_f32[3],
            (float *)&ptr,
            geometry.m128_f32);
          v21 = _mm_mul_ps(geometry, (__m128)xmmword_3E5EA0);
          v22 = *(float *)&ptr * 0.0099999998;
        }
        else
        {
          v21 = 0;
          v22 = 0.0;
        }
        *(__m128 *)((char *)this + 196) = v21;
        *((float *)this + 53) = v22;
        return;
      }
    }
    if ( *(int *)(*v17 + 24LL) <= 0 )
      *((_DWORD *)this + 47) = v16 + 1;
    goto LABEL_20;
  }
  geometry.m128_i32[3] = 0;
  ptr = 0;
  geometry.m128_i8[0] = 20;
  strcpy(&geometry.m128_i8[1], "-disabled-");
  *((_QWORD *)this + 16) = 0;
  std::string::operator=((soap *)((char *)this + 136), (int)&geometry, v1, v2, v3, v4);
  if ( (geometry.m128_i8[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x133eef0 | Name: _ZN3RBX10Soundscape24logFmodChannelGroupStateEPN4FMOD12ChannelGroupE
void __fastcall RBX::Soundscape::logFmodChannelGroupState(FMOD::ChannelGroup *channelGroup)
{
  FMOD_RESULT_0 ParentGroup; // eax
  unsigned __int64 v3; // rdx
  FLog::Channel v4; // di
  const char *v5; // rsi
  FMOD_RESULT_0 v6; // eax
  int v7; // ebx
  FMOD_RESULT_0 v8; // eax
  FMOD::ChannelGroup *v9; // rdx
  FLog::Channel v10; // di
  const char *v11; // rsi
  FMOD_RESULT_0 v12; // eax
  unsigned __int64 v13; // rdx
  FLog::Channel v14; // di
  const char *v15; // rsi
  FMOD_RESULT_1 v16; // eax
  char *i; // rbx
  FMOD_RESULT_1 DSP; // eax
  int numdsps; // [rsp+8h] [rbp-50h] BYREF
  int numgroups; // [rsp+Ch] [rbp-4Ch] BYREF
  FMOD::ChannelGroup *group; // [rsp+10h] [rbp-48h] BYREF
  int numchannels; // [rsp+1Ch] [rbp-3Ch] BYREF
  void *arg0; // [rsp+20h] [rbp-38h] BYREF

  if ( !channelGroup )
  {
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\tFMOD::ChannelGroup nullptr", 0);
    return;
  }
  if ( byte_2A1A3C4 )
  {
    FLog::FastLog(byte_2A1A3C4, "\tFMOD::ChannelGroup %p", channelGroup);
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::ChannelGroup::getParentGroup()", 0);
  }
  arg0 = 0;
  ParentGroup = FMOD::ChannelGroup::getParentGroup(channelGroup, (FMOD::ChannelGroup **)&arg0);
  if ( ParentGroup )
  {
    if ( !byte_2A1A3C4 )
      goto LABEL_16;
    v3 = (unsigned int)ParentGroup;
    v4 = byte_2A1A3C4;
    v5 = "\t\tError %d";
    goto LABEL_14;
  }
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "\t\t[", 0);
  RBX::Soundscape::logFmodChannelGroupState((FMOD::ChannelGroup *)arg0);
  if ( byte_2A1A3C4 )
  {
    v4 = byte_2A1A3C4;
    v5 = "\t\t]";
    v3 = 0;
LABEL_14:
    FLog::FastLog(v4, v5, (const void *)v3);
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::ChannelGroup::getNumGroups()", 0);
  }
LABEL_16:
  numgroups = 0;
  v6 = FMOD::ChannelGroup::getNumGroups(channelGroup, &numgroups);
  if ( v6 == FMOD_RESULT::FMOD_OK_0 )
  {
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tnumGroups %d", (const void *)numgroups);
    if ( numgroups <= 0 )
      goto LABEL_32;
    v7 = 0;
    while ( 1 )
    {
      if ( byte_2A1A3C4 )
        FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::ChannelGroup::getGroups()", 0);
      group = 0;
      v8 = FMOD::ChannelGroup::getGroup(channelGroup, v7, &group);
      if ( v8 )
      {
        if ( byte_2A1A3C4 )
        {
          v9 = (FMOD::ChannelGroup *)(unsigned int)v8;
          v10 = byte_2A1A3C4;
          v11 = "\t\tError %d";
LABEL_30:
          FLog::FastLog(v10, v11, v9);
        }
      }
      else if ( byte_2A1A3C4 )
      {
        v9 = group;
        v10 = byte_2A1A3C4;
        v11 = "\t\tchildGroup %p";
        goto LABEL_30;
      }
      if ( ++v7 >= numgroups )
        goto LABEL_32;
    }
  }
  if ( !byte_2A1A3C4 )
    goto LABEL_34;
  FLog::FastLog(byte_2A1A3C4, "\t\tError %d", (const void *)(unsigned int)v6);
LABEL_32:
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::ChannelGroup::getNumChannels()", 0);
LABEL_34:
  numchannels = 0;
  v12 = FMOD::ChannelGroup::getNumChannels(channelGroup, &numchannels);
  if ( v12 )
  {
    if ( byte_2A1A3C4 )
    {
      v13 = (unsigned int)v12;
      v14 = byte_2A1A3C4;
      v15 = "\t\tError %d";
      goto LABEL_39;
    }
  }
  else if ( byte_2A1A3C4 )
  {
    v13 = numchannels;
    v14 = byte_2A1A3C4;
    v15 = "\t\tnumChannels %d";
LABEL_39:
    FLog::FastLog(v14, v15, (const void *)v13);
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::ChannelGroup::getNumDSPs()", 0);
  }
  numdsps = 0;
  v16 = FMOD::ChannelControl::getNumDSPs((FMOD::ChannelControl *const)channelGroup, &numdsps);
  if ( v16 )
  {
    if ( !byte_2A1A3C4 )
      return;
    FLog::FastLog(byte_2A1A3C4, "\t\tError %d", (const void *)(unsigned int)v16);
  }
  else
  {
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tnumDSPs %d", (const void *)numdsps);
    if ( numdsps > 0 )
    {
      for ( i = 0; (__int64)i < numdsps; ++i )
      {
        if ( byte_2A1A3C4 )
          FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::ChannelGroup::getDSP(), index %d", i);
        group = 0;
        DSP = FMOD::ChannelControl::getDSP((FMOD::ChannelControl *const)channelGroup, (int)i, (FMOD::DSP **)&group);
        if ( DSP )
        {
          if ( byte_2A1A3C4 )
            FLog::FastLog(byte_2A1A3C4, "\t\tError %d", (const void *)(unsigned int)DSP);
        }
        else
        {
          RBX::Soundscape::logFmodDSPState((FMOD::DSP *)group);
        }
      }
    }
  }
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, " ", 0);
}


// Address: 0x133f280 | Name: _ZN3RBX10Soundscape19logFmodChannelStateEPN4FMOD7ChannelE
void __fastcall RBX::Soundscape::logFmodChannelState(FMOD::Channel *channel)
{
  FMOD_RESULT_0 ChannelGroup; // eax
  FMOD_RESULT_1 v2; // eax
  char *i; // rbx
  FMOD_RESULT_1 DSP; // eax
  int numdsps; // [rsp+4h] [rbp-44h] BYREF
  FMOD::DSP *v6; // [rsp+8h] [rbp-40h] BYREF
  FMOD::Sound *v7; // [rsp+10h] [rbp-38h] BYREF
  FMOD::ChannelGroup *v8; // [rsp+18h] [rbp-30h] BYREF

  if ( !channel )
  {
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\tFMOD::Channel nullptr", 0);
    return;
  }
  if ( byte_2A1A3C4 )
  {
    FLog::FastLog(byte_2A1A3C4, "\tFMOD::Channel %p", channel);
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::Channel::getChannelGroup()", 0);
  }
  v8 = 0;
  ChannelGroup = FMOD::Channel::getChannelGroup(channel, &v8);
  if ( ChannelGroup == FMOD_RESULT::FMOD_OK_0 )
  {
    RBX::Soundscape::logFmodChannelGroupState(v8);
LABEL_11:
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::Channel::getCurrentSound()", 0);
    goto LABEL_13;
  }
  if ( byte_2A1A3C4 )
  {
    FLog::FastLog(byte_2A1A3C4, "\t\tError %d", (const void *)(unsigned int)ChannelGroup);
    goto LABEL_11;
  }
LABEL_13:
  v7 = 0;
  if ( FMOD::Channel::getCurrentSound(channel, &v7) == FMOD_RESULT::FMOD_OK_0 )
    RBX::Soundscape::logFmodSoundState(v7);
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::Channel::getNumDSPs()", 0);
  numdsps = 0;
  v2 = FMOD::ChannelControl::getNumDSPs((FMOD::ChannelControl *const)channel, &numdsps);
  if ( v2 )
  {
    if ( !byte_2A1A3C4 )
      return;
    FLog::FastLog(byte_2A1A3C4, "\t\tError %d", (const void *)(unsigned int)v2);
  }
  else
  {
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tnumDSPs %d", (const void *)numdsps);
    if ( numdsps > 0 )
    {
      for ( i = 0; (__int64)i < numdsps; ++i )
      {
        if ( byte_2A1A3C4 )
          FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::Channel::getDSP(), index %d", i);
        v6 = 0;
        DSP = FMOD::ChannelControl::getDSP((FMOD::ChannelControl *const)channel, (int)i, &v6);
        if ( DSP )
        {
          if ( byte_2A1A3C4 )
            FLog::FastLog(byte_2A1A3C4, "\t\tError %d", (const void *)(unsigned int)DSP);
        }
        else
        {
          RBX::Soundscape::logFmodDSPState(v6);
        }
      }
    }
  }
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, " ", 0);
}


// Address: 0x133f4a0 | Name: _ZN3RBX10Soundscape17logFmodSoundStateEPN4FMOD5SoundE
void __fastcall RBX::Soundscape::logFmodSoundState(FMOD::Sound *sound)
{
  FMOD_RESULT_0 Name; // eax
  char *v3; // rdx
  FLog::Channel v4; // di
  const char *v5; // rsi
  FLog::Channel v6; // di
  const char *v7; // rsi
  FMOD_RESULT_0 v8; // eax
  unsigned __int64 v9; // rdx
  FLog::Channel v10; // di
  const char *v11; // rsi
  unsigned int length; // [rsp+Ch] [rbp-41Ch] BYREF
  char arg0[1032]; // [rsp+10h] [rbp-418h] BYREF
  unsigned __int64 v14; // [rsp+418h] [rbp-10h]

  v14 = __readfsqword(0x28u);
  if ( !sound )
  {
    if ( !byte_2A1A3C4 )
      return;
    v6 = byte_2A1A3C4;
    v7 = "\t\tFMOD::Sound nullptr";
    goto LABEL_19;
  }
  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::Sound %p", sound);
  Name = FMOD::Sound::getName(sound, arg0, 1024);
  arg0[1023] = 0;
  if ( Name )
  {
    if ( !byte_2A1A3C4 )
      goto LABEL_12;
    v3 = (char *)(unsigned int)Name;
    v4 = byte_2A1A3C4;
    v5 = "\t\t\tError %d";
  }
  else
  {
    if ( !byte_2A1A3C4 )
      goto LABEL_12;
    v4 = byte_2A1A3C4;
    v5 = "\t\t\tFMOD::Sound::getName() %s";
    v3 = arg0;
  }
  FLog::FastLog(v4, v5, v3);
LABEL_12:
  length = 0;
  v8 = FMOD::Sound::getLength(sound, &length, 1u);
  if ( v8 )
  {
    if ( !byte_2A1A3C4 )
      return;
    v9 = (unsigned int)v8;
    v10 = byte_2A1A3C4;
    v11 = "\t\t\tError %d";
  }
  else
  {
    if ( !byte_2A1A3C4 )
      return;
    v9 = length;
    v10 = byte_2A1A3C4;
    v11 = "\t\t\tFMOD::Sound::getLength() %d ms";
  }
  FLog::FastLog(v10, v11, (const void *)v9);
  if ( byte_2A1A3C4 )
  {
    v6 = byte_2A1A3C4;
    v7 = " ";
LABEL_19:
    FLog::FastLog(v6, v7, 0);
  }
}


// Address: 0x133f5d0 | Name: _ZN3RBX10Soundscape15logFmodDSPStateEPN4FMOD3DSPE
void __fastcall RBX::Soundscape::logFmodDSPState(FMOD::DSP *dsp)
{
  unsigned int Type; // eax
  unsigned __int64 v2; // rdx
  FLog::Channel v3; // di
  const char *v4; // rsi
  FMOD_DSP_TYPE v5[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( dsp )
  {
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::DSP %p", dsp);
    Type = FMOD::DSP::getType(dsp, v5);
    if ( Type )
    {
      if ( !byte_2A1A3C4 )
        return;
      v2 = Type;
      v3 = byte_2A1A3C4;
      v4 = "\t\t\tError %d";
    }
    else
    {
      if ( !byte_2A1A3C4 )
        return;
      v2 = v5[0];
      v3 = byte_2A1A3C4;
      v4 = "\t\t\tFMOD::DSP::getType() %d";
    }
    FLog::FastLog(v3, v4, (const void *)v2);
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, " ", 0);
  }
  else if ( byte_2A1A3C4 )
  {
    FLog::FastLog(byte_2A1A3C4, "\t\tFMOD::DSP nullptr", 0);
  }
}


// Address: 0x133f680 | Name: _ZN3RBX10Soundscape33validateFmodChannelStateCleanedUpEPN4FMOD7ChannelE
bool __fastcall RBX::Soundscape::validateFmodChannelStateCleanedUp(FMOD::Channel *channel)
{
  bool v1; // r14
  FLog::Channel v2; // di
  const char *v3; // rsi
  int numdsps; // [rsp+4h] [rbp-24h] BYREF
  FMOD::ChannelGroup *channelgroup; // [rsp+8h] [rbp-20h] BYREF
  FMOD::Sound *sound; // [rsp+10h] [rbp-18h] BYREF

  if ( !channel )
    return 1;
  channelgroup = 0;
  if ( FMOD::Channel::getChannelGroup(channel, &channelgroup) )
  {
    if ( byte_2A1A3C4 )
    {
      v1 = 0;
      FLog::FastLog(byte_2A1A3C4, "\tFMOD leak - FMOD::Channel::getChannelGroup() ERROR", 0);
      if ( !channelgroup )
        goto LABEL_12;
    }
    else
    {
      v1 = 0;
      if ( !channelgroup )
        goto LABEL_12;
    }
LABEL_10:
    v1 = 0;
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\tFMOD leak - FMOD::Channel::getChannelGroup()", 0);
    goto LABEL_12;
  }
  v1 = 1;
  if ( channelgroup )
    goto LABEL_10;
LABEL_12:
  sound = 0;
  if ( FMOD::Channel::getCurrentSound(channel, &sound) == FMOD_RESULT::FMOD_OK_0 )
  {
    v1 = 0;
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "\tFMOD leak - FMOD::Channel::getCurrentSound()", 0);
  }
  numdsps = 0;
  if ( FMOD::ChannelControl::getNumDSPs((FMOD::ChannelControl *const)channel, &numdsps) )
  {
    if ( byte_2A1A3C4 )
    {
      v2 = byte_2A1A3C4;
      v3 = "\tFMOD leak - FMOD::Channel::getNumDSPs() ERROR";
LABEL_21:
      v1 = 0;
      FLog::FastLog(v2, v3, 0);
      return v1;
    }
    return 0;
  }
  if ( numdsps )
  {
    if ( byte_2A1A3C4 )
    {
      v2 = byte_2A1A3C4;
      v3 = "\tFMOD leak - FMOD::Channel::getNumDSPs()";
      goto LABEL_21;
    }
    return 0;
  }
  return v1;
}


// Address: 0x133f7c0 | Name: _ZN3RBX10Soundscape38validateFmodChannelGroupStateCleanedUpEPN4FMOD12ChannelGroupE
bool __fastcall RBX::Soundscape::validateFmodChannelGroupStateCleanedUp(FMOD::ChannelGroup *channelGroup)
{
  bool v2; // r14
  FLog::Channel v4; // di
  const char *v5; // rsi
  FLog::Channel v6; // di
  const char *v7; // rsi
  int numdsps; // [rsp+4h] [rbp-24h] BYREF
  int numchannels; // [rsp+8h] [rbp-20h] BYREF
  int numgroups; // [rsp+Ch] [rbp-1Ch] BYREF
  FMOD::ChannelGroup *group; // [rsp+10h] [rbp-18h] BYREF

  if ( !channelGroup )
    return 1;
  group = 0;
  if ( FMOD::ChannelGroup::getParentGroup(channelGroup, &group) )
  {
    v2 = 0;
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "FMOD leak - FMOD::ChannelGroup::getParentGroup() ERROR", 0);
  }
  else
  {
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "FMOD leak - FMOD::ChannelGroup::getParentGroup()", 0);
    v2 = group == 0;
  }
  numgroups = 0;
  if ( FMOD::ChannelGroup::getNumGroups(channelGroup, &numgroups) )
  {
    if ( !byte_2A1A3C4 )
      goto LABEL_16;
    v4 = byte_2A1A3C4;
    v5 = "FMOD leak - FMOD::ChannelGroup::getNumGroups() ERROR";
    goto LABEL_15;
  }
  if ( !numgroups )
    goto LABEL_16;
  if ( byte_2A1A3C4 )
  {
    v4 = byte_2A1A3C4;
    v5 = "FMOD leak - FMOD::ChannelGroup::getNumGroups()";
    v2 = 0;
LABEL_15:
    FLog::FastLog(v4, v5, 0);
    goto LABEL_16;
  }
  v2 = 0;
LABEL_16:
  numchannels = 0;
  if ( FMOD::ChannelGroup::getNumChannels(channelGroup, &numchannels) )
  {
    if ( byte_2A1A3C4 )
    {
      v6 = byte_2A1A3C4;
      v7 = "FMOD leak - FMOD::ChannelGroup::getNumChannels() ERROR";
LABEL_22:
      v2 = 0;
      FLog::FastLog(v6, v7, 0);
      goto LABEL_24;
    }
  }
  else
  {
    if ( !numchannels )
      goto LABEL_24;
    if ( byte_2A1A3C4 )
    {
      v6 = byte_2A1A3C4;
      v7 = "FMOD leak - FMOD::ChannelGroup::getNumChannels()";
      goto LABEL_22;
    }
  }
  v2 = 0;
LABEL_24:
  numdsps = 0;
  if ( FMOD::ChannelControl::getNumDSPs((FMOD::ChannelControl *const)channelGroup, &numdsps) || numdsps )
  {
    v2 = 0;
    if ( byte_2A1A3C4 )
      FLog::FastLog(byte_2A1A3C4, "FMOD leak - FMOD::ChannelGroup::getNumDSPs() ERROR", 0);
  }
  return v2;
}


// Address: 0x133f940 | Name: _ZN3RBX10Soundscape8SoundJobC2EPNS0_12SoundServiceE
void __fastcall RBX::Soundscape::SoundJob::SoundJob(
        RBX::Soundscape::SoundJob *this,
        RBX::Soundscape::SoundService *soundService)
{
  RBX::DataModel *v3; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v4; // rsi
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v5; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  v3 = RBX::DataModel::get((RBX::Instance *)soundService);
  v4 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)((char *)v3 + 144);
  if ( !v3 )
    v4 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>((__int64)priority, v4);
  v5 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v5 = 0;
  arbiter.px = v5;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "Sound", Write, 0, v6, RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *(_QWORD *)this = off_28AD580;
  *((_QWORD *)this + 58) = soundService;
}


// Address: 0x133fab0 | Name: _ZN3RBX10Soundscape8SoundJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Soundscape::SoundJob::stepDataModelJob(
        RBX::Soundscape::SoundJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  unsigned int v2; // r14d
  RBX::DataModel::scoped_write_request v4; // [rsp+8h] [rbp-20h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  RBX::DataModel::scoped_write_request::scoped_write_request(&v4, *((RBX::Instance **)this + 58));
  RBX::Soundscape::SoundService::step(*((RBX::Soundscape::SoundService **)this + 58), &stats->timespanSinceLastStep);
  RBX::DataModel::scoped_write_request::~scoped_write_request(&v4);
  RBX::Memory::setCurrentCategory(v2);
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x133fb50 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape12SoundServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::SoundService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1B050;
  if ( !qword_2A1B050 )
  {
    if ( !(_BYTE)byte_2A1B398 )
    {
      if ( __cxa_guard_acquire(&byte_2A1B398) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A1B058,
          v2,
          "SoundService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1B390._vptr$ICreator = (int (**)(void))&off_28AE0E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1B060, &stru_2A1B390);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::SoundService,true>::~ClassRegistrar,
          &unk_2A1B058,
          &dso_handle);
        __cxa_guard_release(&byte_2A1B398);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1B058;
    qword_2A1B050 = (RBX::Reflection::ClassDescriptor *)&unk_2A1B058;
  }
  return result;
}


// Address: 0x133fcb0 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape12SoundServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::SoundService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1B3A0;
  if ( !qword_2A1B3A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1B3A0 = result;
  }
  return result;
}


// Address: 0x133fce0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10Soundscape10ReverbTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Soundscape::ReverbType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton();
}


// Address: 0x133fcf0 | Name: j__ZN3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10Soundscape10ReverbTypeEE9singletonEv();
}


// Address: 0x133fd00 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10Soundscape12ListenerTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Soundscape::ListenerType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
}


// Address: 0x133fd10 | Name: j__ZN3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10Soundscape12ListenerTypeEE9singletonEv();
}


// Address: 0x133fd20 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10Soundscape11RollOffModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Soundscape::RollOffMode>()
{
  if ( !(_BYTE)byte_2A17190 && __cxa_guard_acquire(&byte_2A17190) )
  {
    RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *)qword_2A170D8);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc,
      qword_2A170D8,
      &dso_handle);
    __cxa_guard_release(&byte_2A17190);
  }
  return (const RBX::Reflection::Type *)qword_2A170D8;
}


// Address: 0x133fd90 | Name: _Z37_EnumRegistrar_Soundscape_RollOffModev
void __cdecl _EnumRegistrar_Soundscape_RollOffMode()
{
  if ( !(_BYTE)byte_2A17190 )
  {
    if ( __cxa_guard_acquire(&byte_2A17190) )
    {
      RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *)qword_2A170D8);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc,
        qword_2A170D8,
        &dso_handle);
      __cxa_guard_release(&byte_2A17190);
    }
  }
}


// Address: 0x13406c0 | Name: _ZL9fmodDebugjPKciS0_S0_
FMOD_RESULT __fastcall fmodDebug(
        FMOD_DEBUG_FLAGS flags,
        const char *file,
        int line,
        const char *func,
        const char *message)
{
  if ( byte_2A1A3D4 )
    FLog::FastLogS(byte_2A1A3D4, "FMOD: %s", message);
  return FMOD_RESULT::FMOD_OK;
}


// Address: 0x13406f0 | Name: _ZL10fmodMallocjjPKc
void *__fastcall fmodMalloc(unsigned int size, FMOD_MEMORY_TYPE type, const char *sourcestr)
{
  unsigned int v3; // ebp
  void *v4; // rbx

  v3 = RBX::Memory::setCurrentCategory(dword_2A1A520);
  v4 = RBX::Memory::allocate(size);
  RBX::Memory::setCurrentCategory(v3);
  return v4;
}


// Address: 0x1340740 | Name: _ZL11fmodReallocPvjjPKc
void *__fastcall fmodRealloc(void *ptr, unsigned int size, FMOD_MEMORY_TYPE type, const char *sourcestr)
{
  unsigned int v4; // r14d
  void *v5; // rbx

  v4 = RBX::Memory::setCurrentCategory(dword_2A1A520);
  v5 = RBX::Memory::reallocate(ptr, size);
  RBX::Memory::setCurrentCategory(v4);
  return v5;
}


// Address: 0x13407a0 | Name: _ZL8fmodFreePvjPKc
// attributes: thunk
void __fastcall fmodFree(void *ptr, FMOD_MEMORY_TYPE type, const char *sourcestr)
{
  RBX::Memory::deallocate(ptr);
}


// Address: 0x1342490 | Name: _ZN3RBX10Soundscape26NonBlockingFmodSoundLoader12fromDiskDataEN5boost10shared_ptrIN4FMOD6SystemEEENS2_8weak_ptrINS_9DataModelEEERKNS0_7SoundIdERKNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEENS7_INS0_20PlaybackChannelOwnerEEE
boost::shared_ptr<FMOD::System>::element_type *__fastcall RBX::Soundscape::NonBlockingFmodSoundLoader::fromDiskData(
        boost::shared_ptr<FMOD::System> system,
        boost::weak_ptr<RBX::DataModel> dm,
        const RBX::Soundscape::SoundId *requestedSoundId,
        const boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner> *filename)
{
  int v5; // r13d
  int pi; // r12d
  _QWORD *px; // r15
  _OWORD *v8; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  char *v13; // r14
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rdi
  char *v16; // rdi
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  _QWORD *v21; // rdi
  boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **v22; // rax
  boost::detail::sp_counted_base *v23; // rcx
  boost::shared_ptr<FMOD::System>::element_type *v24; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type v25; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::value_type *v26; // rax
  void *v27; // rdx
  boost::detail::sp_counted_base *v28; // rcx
  volatile signed __int32 *v29; // rbx
  const char *v30; // rsi
  FMOD_RESULT_1 v31; // ebx
  volatile signed __int32 *v32; // rbx
  __int128 v33; // xmm0
  void *arg1[2]; // [rsp+0h] [rbp-148h] BYREF
  unsigned int category; // [rsp+14h] [rbp-134h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type k; // [rsp+18h] [rbp-130h] BYREF
  boost::shared_ptr<FMOD::System> v38; // [rsp+20h] [rbp-128h]
  FMOD_CREATESOUNDEXINFO_1 exinfo; // [rsp+30h] [rbp-118h] BYREF

  v5 = (int)requestedSoundId;
  pi = (int)dm.pn.pi_;
  px = dm.px;
  v38 = system;
  category = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  v8 = operator new(0x88u);
  v8[7] = 0;
  v8[6] = 0;
  v8[5] = 0;
  v8[4] = 0;
  v8[3] = 0;
  v8[2] = 0;
  v8[1] = 0;
  *v8 = 0;
  *((_QWORD *)v8 + 16) = 0;
  boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>(
    (boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> *)arg1,
    (RBX::Soundscape::NonBlockingFmodSoundLoader *)v8);
  v13 = (char *)arg1[0];
  *((_QWORD *)arg1[0] + 2) = *px;
  v14 = (volatile signed __int32 *)px[1];
  v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 3);
  if ( v14 != v15 )
  {
    if ( v14 )
    {
      _InterlockedAdd(v14 + 3, 1u);
      v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 3);
    }
    if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    *((_QWORD *)v13 + 3) = v14;
    v13 = (char *)arg1[0];
  }
  std::string::operator=((soap *)(v13 + 32), pi, v9, v10, v11, v12);
  v16 = (char *)arg1[0];
  *((_BYTE *)arg1[0] + 56) = 1;
  std::string::operator=((soap *)(v16 + 80), v5, v17, v18, v19, v20);
  v21 = arg1[0];
  v22 = (boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)*((_QWORD *)arg1[0] + 14);
  if ( v22 == *((boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type ***)arg1[0] + 15) )
  {
    std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>>::__push_back_slow_path<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner> const&>(
      (std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> *)((char *)arg1[0] + 104),
      filename);
    v21 = arg1[0];
  }
  else
  {
    *v22 = filename->px;
    v23 = filename->pn.pi_;
    v22[1] = (boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type *)v23;
    if ( v23 )
    {
      _InterlockedAdd(&v23->weak_count_, 1u);
      v22 = (boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>::element_type **)v21[14];
    }
    v21[14] = v22 + 2;
  }
  v24 = v38.px;
  v21[16] = 0;
  k = 0;
  std::mutex::lock(&staticSoundLoadDataMutex);
  v25 = staticSoundLoadIdCounter++;
  k = v25;
  v26 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
          &staticValidLoaders.table_,
          &k);
  v27 = arg1[0];
  v28 = (boost::detail::sp_counted_base *)arg1[1];
  if ( arg1[1] )
    _InterlockedAdd((volatile signed __int32 *)arg1[1] + 2, 1u);
  v26->second.px = v27;
  v29 = (volatile signed __int32 *)v26->second.pn.pi_;
  v26->second.pn.pi_ = v28;
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  std::mutex::unlock(&staticSoundLoadDataMutex);
  memset(&exinfo, 0, 72);
  memset(&exinfo.suggestedsoundtype, 0, 112);
  memset(&exinfo.dlsname, 0, 24);
  exinfo.cbsize = 224;
  exinfo.nonblockcallback = (FMOD_SOUND_NONBLOCK_CALLBACK_0)RBX::Soundscape::NonBlockingFmodSoundLoader::fmodCallback;
  exinfo.userdata = (void *)k;
  if ( (*((_BYTE *)arg1[0] + 80) & 1) != 0 )
    v30 = (const char *)*((_QWORD *)arg1[0] + 12);
  else
    v30 = (char *)arg1[0] + 81;
  v31 = FMOD::System::createSound(
          (FMOD::System *const)v38.pn.pi_->_vptr$sp_counted_base,
          v30,
          0x14090u,
          &exinfo,
          (FMOD::Sound **)arg1[0] + 16);
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "NonBlockingFmodSoundLoader created fromDiskData sound=%p loader=%p",
      *((const void **)arg1[0] + 16),
      arg1[0],
      0);
  if ( v31 )
  {
    std::mutex::lock(&staticSoundLoadDataMutex);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_key(
      &staticValidLoaders.table_,
      &k);
    std::mutex::unlock(&staticSoundLoadDataMutex);
    *(_OWORD *)&v24->gap0 = 0;
    v32 = (volatile signed __int32 *)arg1[1];
    if ( arg1[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)arg1[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
  }
  else
  {
    v33 = *(_OWORD *)arg1;
    arg1[1] = 0;
    *(_OWORD *)&v24->gap0 = v33;
    arg1[0] = 0;
  }
  RBX::Memory::setCurrentCategory(category);
  return v24;
}


// Address: 0x13429e0 | Name: _ZN3RBX10Soundscape26NonBlockingFmodSoundLoader14fromMemoryDataEN5boost10shared_ptrIN4FMOD6SystemEEENS2_8weak_ptrINS_9DataModelEEERKNS0_7SoundIdENS3_IKNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEEEERNSD_6vectorINS7_INS0_20PlaybackChannelOwnerEEENSH_ISO_EEEE
boost::shared_ptr<FMOD::System>::element_type *__fastcall RBX::Soundscape::NonBlockingFmodSoundLoader::fromMemoryData(
        boost::shared_ptr<FMOD::System> system,
        boost::weak_ptr<RBX::DataModel> dm,
        const RBX::Soundscape::SoundId *requestedSoundId,
        std::vector<boost::weak_ptr<RBX::Soundscape::PlaybackChannelOwner>> *waiters)
{
  int pi; // r13d
  _QWORD *px; // r15
  _OWORD *v8; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  char *v13; // r14
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rdi
  void *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rbx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type v24; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::value_type *v25; // rax
  boost::shared_ptr<FMOD::System>::element_type *v26; // rbp
  void *v27; // rdx
  boost::detail::sp_counted_base *v28; // rcx
  volatile signed __int32 *v29; // rbx
  unsigned __int8 *v30; // rsi
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  const char *v33; // rsi
  FMOD_RESULT_1 v34; // ebx
  volatile signed __int32 *v35; // rbx
  __int128 v36; // xmm0
  void *arg1[2]; // [rsp+0h] [rbp-148h] BYREF
  unsigned int category; // [rsp+14h] [rbp-134h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::key_type k; // [rsp+18h] [rbp-130h] BYREF
  boost::detail::sp_counted_base *v41; // [rsp+20h] [rbp-128h]
  boost::shared_ptr<FMOD::System>::element_type *v42; // [rsp+28h] [rbp-120h]
  FMOD_CREATESOUNDEXINFO_1 exinfo; // [rsp+30h] [rbp-118h] BYREF

  pi = (int)dm.pn.pi_;
  px = dm.px;
  v41 = system.pn.pi_;
  v42 = system.px;
  category = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  v8 = operator new(0x88u);
  v8[7] = 0;
  v8[6] = 0;
  v8[5] = 0;
  v8[4] = 0;
  v8[3] = 0;
  v8[2] = 0;
  v8[1] = 0;
  *v8 = 0;
  *((_QWORD *)v8 + 16) = 0;
  boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>(
    (boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> *)arg1,
    (RBX::Soundscape::NonBlockingFmodSoundLoader *)v8);
  v13 = (char *)arg1[0];
  *((_QWORD *)arg1[0] + 2) = *px;
  v14 = (volatile signed __int32 *)px[1];
  v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 3);
  if ( v14 != v15 )
  {
    if ( v14 )
    {
      _InterlockedAdd(v14 + 3, 1u);
      v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 3);
    }
    if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    *((_QWORD *)v13 + 3) = v14;
    v13 = (char *)arg1[0];
  }
  std::string::operator=((soap *)(v13 + 32), pi, v9, v10, v11, v12);
  v16 = arg1[0];
  *((_BYTE *)arg1[0] + 56) = 0;
  v17 = *(_QWORD *)requestedSoundId;
  v18 = *((_QWORD *)requestedSoundId + 1);
  if ( v18 )
    _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
  *((_QWORD *)v16 + 8) = v17;
  v19 = (volatile signed __int32 *)*((_QWORD *)v16 + 9);
  *((_QWORD *)v16 + 9) = v18;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = arg1[0];
  *((_QWORD *)arg1[0] + 16) = 0;
  v21 = v20[13];
  v20[13] = *(_QWORD *)waiters;
  *(_QWORD *)waiters = v21;
  v22 = v20[14];
  v20[14] = *((_QWORD *)waiters + 1);
  *((_QWORD *)waiters + 1) = v22;
  v23 = v20[15];
  v20[15] = *((_QWORD *)waiters + 2);
  *((_QWORD *)waiters + 2) = v23;
  k = 0;
  std::mutex::lock(&staticSoundLoadDataMutex);
  v24 = staticSoundLoadIdCounter++;
  k = v24;
  v25 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::operator[](
          &staticValidLoaders.table_,
          &k);
  v26 = v42;
  v27 = arg1[0];
  v28 = (boost::detail::sp_counted_base *)arg1[1];
  if ( arg1[1] )
    _InterlockedAdd((volatile signed __int32 *)arg1[1] + 2, 1u);
  v25->second.px = v27;
  v29 = (volatile signed __int32 *)v25->second.pn.pi_;
  v25->second.pn.pi_ = v28;
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  std::mutex::unlock(&staticSoundLoadDataMutex);
  memset(&exinfo, 0, 72);
  memset(&exinfo.suggestedsoundtype, 0, 112);
  memset(&exinfo.dlsname, 0, 24);
  exinfo.cbsize = 224;
  exinfo.nonblockcallback = (FMOD_SOUND_NONBLOCK_CALLBACK_0)RBX::Soundscape::NonBlockingFmodSoundLoader::fmodCallback;
  exinfo.userdata = (void *)k;
  v30 = (unsigned __int8 *)*((_QWORD *)arg1[0] + 8);
  v31 = *v30;
  if ( (v31 & 1) != 0 )
    v32 = *((_QWORD *)v30 + 1);
  else
    v32 = v31 >> 1;
  exinfo.length = v32;
  if ( (*v30 & 1) != 0 )
    v33 = (const char *)*((_QWORD *)v30 + 2);
  else
    v33 = (const char *)(v30 + 1);
  v34 = FMOD::System::createSound(
          (FMOD::System *const)v41->_vptr$sp_counted_base,
          v33,
          (FMOD_MODE)&stru_14910,
          &exinfo,
          (FMOD::Sound **)arg1[0] + 16);
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "NonBlockingFmodSoundLoader created fromMemoryData sound=%p loader=%p",
      *((const void **)arg1[0] + 16),
      arg1[0],
      0);
  if ( v34 )
  {
    std::mutex::lock(&staticSoundLoadDataMutex);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_key(
      &staticValidLoaders.table_,
      &k);
    std::mutex::unlock(&staticSoundLoadDataMutex);
    *(_OWORD *)&v26->gap0 = 0;
    v35 = (volatile signed __int32 *)arg1[1];
    if ( arg1[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)arg1[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
  }
  else
  {
    v36 = *(_OWORD *)arg1;
    arg1[1] = 0;
    *(_OWORD *)&v26->gap0 = v36;
    arg1[0] = 0;
  }
  RBX::Memory::setCurrentCategory(category);
  return v26;
}


// Address: 0x1344900 | Name: _ZN3RBX10Soundscape26NonBlockingFmodSoundLoader12fmodCallbackEP10FMOD_SOUND11FMOD_RESULT
FMOD_RESULT __fastcall RBX::Soundscape::NonBlockingFmodSoundLoader::fmodCallback(
        FMOD_SOUND *fmod_sound,
        FMOD_RESULT result)
{
  unsigned int v3; // r12d
  FMOD_RESULT_0 v4; // eax
  FMOD_RESULT_0 OpenState; // eax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rsi
  _QWORD *p_next; // rbp
  volatile signed __int32 *v10; // r14
  volatile signed __int32 *v11; // r15
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  RBX::DataModel *v14; // rbx
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v16; // rbx
  RBX::DataModel::Task arg4; // [rsp+0h] [rbp-88h] BYREF
  volatile signed __int32 *v18; // [rsp+20h] [rbp-68h]
  FMOD_RESULT v19; // [rsp+28h] [rbp-60h]
  boost::function<void (RBX::DataModel *)>_0 v20; // [rsp+30h] [rbp-58h] BYREF
  void *userdata; // [rsp+50h] [rbp-38h] BYREF

  v3 = RBX::Memory::setCurrentCategory(dword_2A1A51C);
  if ( !fmod_sound )
  {
    if ( byte_2A1A3D4 )
      FLog::FastLog(byte_2A1A3D4, "NBFSL::fmodCallback received null sound", 0);
    goto LABEL_23;
  }
  *((_DWORD *)&arg4.functor.data + 3) = 0;
  if ( result == FMOD_RESULT::FMOD_OK )
  {
    OpenState = FMOD_Sound_GetOpenState(fmod_sound, (FMOD_OPENSTATE_0 *)&arg4.functor.data + 3, 0, 0, 0);
    if ( OpenState | *((_DWORD *)&arg4.functor.data + 3) )
    {
      if ( byte_2A1A3D4 )
        FLog::FastLog(
          byte_2A1A3D4,
          "NBFSL::fmodCallback bad open state sound=%p openState=%d, openStateResult=%d",
          fmod_sound,
          (const void *)*((int *)&arg4.functor.data + 3),
          (const void *)(int)OpenState);
      goto LABEL_23;
    }
  }
  v4 = FMOD_Sound_GetUserData(fmod_sound, &userdata);
  if ( v4 )
  {
    if ( byte_2A1A3D4 )
      FLog::FastLog(
        byte_2A1A3D4,
        "NBFSL::fmodCallback Unable to get loader sound=%p getUserDataResult=%d",
        fmod_sound,
        (const void *)(int)v4,
        0);
    goto LABEL_23;
  }
  std::mutex::lock(&staticSoundLoadDataMutex);
  if ( !staticValidLoaders.table_.size_
    || (next = staticValidLoaders.table_.buckets_[(unsigned __int64)userdata % staticValidLoaders.table_.bucket_count_].next_) == 0
    || (v7 = next->next_) == 0 )
  {
LABEL_20:
    if ( byte_2A1A3D4 )
      FLog::FastLog(byte_2A1A3D4, "NBFSL::fmodCallback loader already used, returning. sound=%p", fmod_sound);
    std::mutex::unlock(&staticSoundLoadDataMutex);
    goto LABEL_23;
  }
  while ( v7[1].next_ != userdata )
  {
    if ( (unsigned __int64)v7[1].next_ % staticValidLoaders.table_.bucket_count_ != (unsigned __int64)userdata
                                                                                  % staticValidLoaders.table_.bucket_count_ )
      goto LABEL_20;
LABEL_15:
    v7 = v7->next_;
    if ( !v7 )
      goto LABEL_20;
  }
  if ( userdata != v7[2].next_ )
    goto LABEL_15;
  p_next = &v7[3].next_->next_;
  v10 = (volatile signed __int32 *)v7[4].next_;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned long const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long>>>::erase_nodes(
    &staticValidLoaders.table_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)v7,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader> > >,unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long> > >::node_pointer)v7->next_);
  std::mutex::unlock(&staticSoundLoadDataMutex);
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "NBFSL::fmodCallback returning to dm sound=%p result=%d openState=%d loader=%p",
      fmod_sound,
      (const void *)(int)result,
      (const void *)*((int *)&arg4.functor.data + 3),
      p_next,
      0);
  v11 = (volatile signed __int32 *)p_next[3];
  if ( v11 )
  {
    v12 = *((_DWORD *)v11 + 2);
    while ( v12 )
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(v11 + 2, v12 + 1, v12);
      if ( v13 == v12 )
      {
        v14 = (RBX::DataModel *)p_next[2];
        if ( v14 )
        {
          arg4.functor.bound_memfunc_ptr.obj_ptr = p_next;
          v18 = v10;
          if ( v10 )
            _InterlockedAdd(v10 + 2, 1u);
          v19 = result;
          boost::function<void ()(RBX::DataModel *)>::function<RBX::Soundscape::NonBlockingFmodSoundLoader::fmodCallback(FMOD_SOUND *,FMOD_RESULT)::{lambda(RBX::DataModel *)#1}>(*($0F5DF4FCFE8FC105049E68E332283486 *)&arg4.vtable);
          RBX::DataModel::submitTask(v14, arg4, (RBX::DataModelJob::TaskType)&v20);
          if ( v20.vtable )
          {
            if ( ((__int64)v20.vtable & 1) == 0 )
            {
              v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v20.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v15 )
                v15(&v20.functor, &v20.functor, 2);
            }
            v20.vtable = 0;
          }
          v16 = v18;
          if ( v18 )
          {
            if ( !_InterlockedSub(v18 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
              if ( !_InterlockedSub(v16 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
            }
          }
        }
        if ( !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
        break;
      }
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
LABEL_23:
  RBX::Memory::setCurrentCategory(v3);
  return FMOD_RESULT::FMOD_OK;
}


// Address: 0x1344e60 | Name: _ZN3RBX10Soundscape26NonBlockingFmodSoundLoaderD2Ev
void __fastcall RBX::Soundscape::NonBlockingFmodSoundLoader::~NonBlockingFmodSoundLoader(
        RBX::Soundscape::NonBlockingFmodSoundLoader *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdi

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "~NonBlockingFmodSoundLoader %p", this);
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 14);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 13);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 13);
    }
    *((_QWORD *)this + 14) = v2;
    operator delete(v5);
  }
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x1347b70 | Name: _ZN17FMODSystemReleaseclEPN4FMOD6SystemE
void __fastcall FMODSystemRelease::operator()(FMODSystemRelease *this, FMOD::System *system)
{
  FMOD_RESULT_1 v2; // eax

  if ( byte_2A1A3C4 )
    FLog::FastLog(byte_2A1A3C4, "Releasing FMOD.", 0);
  if ( stru_2A1A4D0.value )
    RBX::Soundscape::SoundService::reportThreadingInfoDuringFMODInit(1);
  std::mutex::lock(&staticFmodSetupTeardownMutex);
  v2 = FMOD::System::release(system);
  RBX::Soundscape::SoundService::checkResultNoThrow(v2, "release", 0, system);
  std::mutex::unlock(&staticFmodSetupTeardownMutex);
}


// Address: 0x134cf50 | Name: _GLOBAL__sub_I_SoundService.cpp
void __cdecl GLOBAL__sub_I_SoundService_cpp()
{
  const boost::unordered::detail::false_type *v0; // rax
  __int64 v1; // rcx
  const boost::unordered::detail::false_type *v2; // rdx
  __int64 v3; // rsi
  size_t *v4; // rdx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v6; // rax
  __m128i *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Reflection::ClassDescriptor *v21; // r14
  char *v22; // rbx
  const RBX::Reflection::Type *v23; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes v29; // [rsp+28h] [rbp-60h] BYREF
  __m128d v30; // [rsp+40h] [rbp-48h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v32; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v33; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v34; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v35; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v36; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v38; // 0:r8.1,8:r9.8

  qword_2A1A380 = (__int64)boost::system::generic_category();
  qword_2A1A388 = (__int64)boost::system::generic_category();
  qword_2A1A390 = (__int64)boost::system::system_category();
  xmmword_2A1A3A0 = 0;
  qword_2A1A3B0 = 0;
  qword_2A1A3B0 = (__int64)operator new(0x30u);
  xmmword_2A1A3A0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A1A3B0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1A3A0, &dso_handle);
  dword_2A1A3B8 = FLog::RegisterInt("FMODSoundChannels", &maxchannels, FastVarType::FASTVARTYPE_STATIC);
  dword_2A1A3C0 = FLog::RegisterLogGroup("FMOD", &byte_2A1A3BC, FastVarType::FASTVARTYPE_STATIC);
  dword_2A1A3C8 = FLog::RegisterLogGroup("Sound", &byte_2A1A3C4, FastVarType::FASTVARTYPE_STATIC);
  dword_2A1A3D0 = FLog::RegisterLogGroup("SoundTiming", &byte_2A1A3CC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A3D8 = FLog::RegisterLogGroup("SoundTrace", &byte_2A1A3D4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A3E0 = FLog::RegisterLogGroup("SoundCheckResult", &byte_2A1A3DC, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A3E8.value = 1;
  stru_2A1A3E8.name = "DebugBreakOnFMODErrors";
  dword_2A1A3F8 = FLog::RegisterFlag("DebugBreakOnFMODErrors", &stru_2A1A3E8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A1A400.value = 0;
  stru_2A1A400.name = "DebugAnalyticsForXBoxCrash";
  dword_2A1A410 = FLog::RegisterFlag("DebugAnalyticsForXBoxCrash", &stru_2A1A400, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A418.value = 0;
  stru_2A1A418.name = "DebugAnalyticsForXBoxCrashOnSuccessAlso";
  dword_2A1A428 = FLog::RegisterFlag(
                    "DebugAnalyticsForXBoxCrashOnSuccessAlso",
                    &stru_2A1A418,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A430 = FLog::RegisterInt(
                    "AnalyticsForXBoxCrash_JoinInfluxHundredthsPercentage",
                    &dword_2A1A42C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A438.value = 0;
  stru_2A1A438.name = "DebugReportSoundAssetsFromList";
  dword_2A1A448 = FLog::RegisterFlag("DebugReportSoundAssetsFromList", &stru_2A1A438, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A450.value = 0;
  stru_2A1A450.name = "DebugReportAllSoundAssets";
  dword_2A1A460 = FLog::RegisterFlag("DebugReportAllSoundAssets", &stru_2A1A450, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A468 = FLog::RegisterInt("ReportSoundAssetsRate", &dword_2A1A464, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A1A470 = 0;
  qword_2A1A480 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1A470, &dso_handle);
  dword_2A1A488 = FLog::RegisterString(
                    "ReportSoundAssetsAssetList",
                    (std::string *)&xmmword_2A1A470,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A48C = FLog::RegisterInt("AdvancedRCCLoadFMODRetryCount", &dword_285BB60, FastVarType::FASTVARTYPE_STATIC);
  dword_2A1A494 = FLog::RegisterInt("ReportDeviceInfoRate", &dword_2A1A490, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A49C = FLog::RegisterInt("ReportParsingAnomalyRate", &dword_2A1A498, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A4A0.value = 0;
  stru_2A1A4A0.name = "FixPreferredSoundDeviceVR";
  dword_2A1A4B0 = FLog::RegisterFlag("FixPreferredSoundDeviceVR", &stru_2A1A4A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A1A4B8.value = 0;
  stru_2A1A4B8.name = "SupportSwitchingDefaultAudioDevice";
  dword_2A1A4C8 = FLog::RegisterFlag(
                    "SupportSwitchingDefaultAudioDevice",
                    &stru_2A1A4B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A4D0.value = 0;
  stru_2A1A4D0.name = "CheckFMODInitThreading2";
  dword_2A1A4E0 = FLog::RegisterFlag("CheckFMODInitThreading2", &stru_2A1A4D0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A4E8 = FLog::RegisterInt("ReportFMODInitThreadingRate", &dword_2A1A4E4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A4EC = FLog::RegisterInt(
                    "SoundServiceCacheCleanupMaxAgeDays",
                    &maxAgeToKeepInDays,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A4F0.value = 0;
  stru_2A1A4F0.name = "GetRidOfPointlessSytemCheck";
  dword_2A1A500 = FLog::RegisterFlag("GetRidOfPointlessSytemCheck", &stru_2A1A4F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1A508.value = 0;
  stru_2A1A508.name = "ParameterValidationForLoadSoundForChannel";
  dword_2A1A518 = FLog::RegisterFlag(
                    "ParameterValidationForLoadSoundForChannel",
                    &stru_2A1A508,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1A51C = RBX::Memory::registerCategory("sound/default", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2A1A520 = RBX::Memory::registerCategory("sound/buffer", RBX::Memory::DeveloperTag::DeveloperTag_Sounds);
  dword_2A1A524 = RBX::Memory::registerCategory("sound/stream", RBX::Memory::DeveloperTag::DeveloperTag_StreamingSounds);
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &staticSoundLoadDataMutex, &dso_handle);
  staticValidLoaders.table_.current_ = 0;
  v0 = &stru_495510;
  v1 = 38;
  do
  {
    v2 = v0;
    v3 = v1 + ~(v1 / 2);
    if ( *(_QWORD *)&v0[8 * (v1 / 2)].gap0 >= 0xBu )
      v3 = v1 / 2;
    v0 += 8 * (v1 / 2) + 8;
    if ( *(_QWORD *)&v2[8 * (v1 / 2)].gap0 >= 0xBu )
      v0 = v2;
    v1 = v3;
  }
  while ( v3 );
  v4 = (size_t *)&v0[-8];
  if ( v0 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v4 = (size_t *)v0;
  staticValidLoaders.table_.bucket_count_ = *v4;
  staticValidLoaders.table_.size_ = 0;
  staticValidLoaders.table_.mlf_ = 1.0;
  *(_OWORD *)&staticValidLoaders.table_.max_load_ = 0;
  __cxa_atexit(
    (void (*)(void *))boost::unordered::unordered_map<unsigned long,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>,boost::hash<unsigned long>,std::equal_to<unsigned long>,std::allocator<std::pair<unsigned long const,boost::shared_ptr<RBX::Soundscape::NonBlockingFmodSoundLoader>>>>::~unordered_map,
    &staticValidLoaders,
    &dso_handle);
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &staticFmodSetupTeardownMutex, &dso_handle);
  *(const RBX::Time::Interval *)&gcTime.sec = (const RBX::Time::Interval)0x4014000000000000LL;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)&std::mutex::~mutex);
  v29.isDeprecated = 0;
  v29.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v29.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v29.isDeprecated;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Soundscape::SoundService::prop_dopplerscale,
    DescriptorPtr,
    v6,
    "DopplerScale",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  RBX::Soundscape::SoundService::prop_dopplerscale.getset.__ptr_.__value_ = 0;
  RBX::Soundscape::SoundService::prop_dopplerscale._vptr$Descriptor = (int (**)(void))&off_2883018;
  v7 = (__m128i *)operator new(0x28u);
  v7->m128i_i64[0] = (__int64)&off_28AE118;
  v7->m128i_i64[1] = (__int64)&RBX::Soundscape::SoundService::prop_dopplerscale;
  v30 = (__m128d)(unsigned __int64)RBX::Soundscape::SoundService::on3DSettingChanged;
  v7[1] = _mm_unpacklo_epi64(
            _mm_load_si128((const __m128i *)&xmmword_3EA4D0),
            (__m128i)(unsigned __int64)RBX::Soundscape::SoundService::on3DSettingChanged);
  v7[2].m128i_i64[0] = 0;
  RBX::Soundscape::SoundService::prop_dopplerscale.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v7;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Soundscape::SoundService::prop_dopplerscale,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  v29.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v29.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v29);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Soundscape::SoundService::prop_distancefactor,
    v8,
    v9,
    "DistanceFactor",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  RBX::Soundscape::SoundService::prop_distancefactor.getset.__ptr_.__value_ = 0;
  RBX::Soundscape::SoundService::prop_distancefactor._vptr$Descriptor = (int (**)(void))&off_2883018;
  v10 = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)operator new(0x28u);
  v10->_vptr$GetSet = (int (**)(void))&off_28AE118;
  v10[1]._vptr$GetSet = (int (**)(void))&RBX::Soundscape::SoundService::prop_distancefactor;
  *(__m128d *)&v10[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3EAE00, v30);
  v10[4]._vptr$GetSet = 0;
  RBX::Soundscape::SoundService::prop_distancefactor.getset.__ptr_.__value_ = v10;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Soundscape::SoundService::prop_distancefactor,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  v29.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Soundscape::SoundService::prop_rolloffscale,
    v11,
    v12,
    "RolloffScale",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    v29,
    RBX::Security::Permissions::None,
    0);
  RBX::Soundscape::SoundService::prop_rolloffscale.getset.__ptr_.__value_ = 0;
  RBX::Soundscape::SoundService::prop_rolloffscale._vptr$Descriptor = (int (**)(void))&off_2883018;
  v13 = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)operator new(0x28u);
  v13->_vptr$GetSet = (int (**)(void))&off_28AE118;
  v13[1]._vptr$GetSet = (int (**)(void))&RBX::Soundscape::SoundService::prop_rolloffscale;
  *(__m128d *)&v13[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3EB1F0, v30);
  v13[4]._vptr$GetSet = 0;
  RBX::Soundscape::SoundService::prop_rolloffscale.getset.__ptr_.__value_ = v13;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Soundscape::SoundService::prop_rolloffscale,
    &dso_handle);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  v29.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundService::setAmbientReverb;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v29.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundService::setAmbientReverb;
  RBX::Reflection::EnumPropDescriptor<RBX::Soundscape::SoundService,RBX::Soundscape::ReverbType>::EnumPropDescriptor<RBX::Soundscape::ReverbType (RBX::Soundscape::SoundService::*)(void)const,void (RBX::Soundscape::SoundService::*)(RBX::Soundscape::ReverbType const&)>(
    &RBX::Soundscape::SoundService::prop_AmbientReverb,
    "AmbientReverb",
    &stru_458781.gap0,
    RBX::Soundscape::SoundService::getAmbientReverb,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v29.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Soundscape::SoundService,RBX::Soundscape::ReverbType>::~EnumPropDescriptor,
    &RBX::Soundscape::SoundService::prop_AmbientReverb,
    &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::EnumPropDescriptor<RBX::Soundscape::SoundService,RBX::Soundscape::ReverbType>::~EnumPropDescriptor);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_playSound,
    v14,
    "PlayStockSound",
    RBX::Security::Permissions::RobloxScript,
    v32);
  func_playSound[0] = &off_28ADE48;
  qword_2A1A788 = (__int64)RBX::Soundscape::SoundService::playSound;
  xmmword_2A1A790 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(RBX::SoundType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void (RBX::SoundType),1> *)func_playSound,
    "sound");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(RBX::SoundType),1>::~BoundFuncDesc,
    func_playSound,
    &dso_handle);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  attributesc.preferred = *(const RBX::Reflection::Descriptor **)&v29.isDeprecated;
  *(_DWORD *)&attributesc.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(RBX::Soundscape::ListenerType,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void (RBX::Soundscape::ListenerType,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *)&func_setListener,
    RBX::Soundscape::SoundService::setListener,
    0,
    "SetListener",
    "listenerType",
    "listener",
    attributesc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(RBX::Soundscape::ListenerType,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundFuncDesc,
    &func_setListener,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(RBX::Soundscape::ListenerType,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundFuncDesc);
  v33.isDeprecated = 0;
  v33.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getListener,
    v15,
    "GetListener",
    RBX::Security::Permissions::None,
    v33);
  func_getListener[0] = &off_28AE1E8;
  xmmword_2A1A890 = (unsigned __int64)RBX::Soundscape::SoundService::getListener;
  qword_2A1A868 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getListener,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v34.isDeprecated = 0;
  v34.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_beginRecording,
    v16,
    "BeginRecording",
    RBX::Security::Permissions::RobloxScript,
    v34);
  func_beginRecording[0] = &off_28AE238;
  xmmword_2A1A908 = (unsigned __int64)RBX::Soundscape::SoundService::beginRecording;
  qword_2A1A8E0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_beginRecording,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v35.isDeprecated = 0;
  v35.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_endRecording,
    v17,
    "EndRecording",
    RBX::Security::Permissions::RobloxScript,
    v35);
  func_endRecording[0] = &off_28AE288;
  xmmword_2A1A978 = (unsigned __int64)RBX::Soundscape::SoundService::endRecording;
  qword_2A1A958 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    func_endRecording,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_getRecordingDevices,
    v18,
    "GetRecordingDevices",
    RBX::Security::Permissions::RobloxScript,
    v36);
  func_getRecordingDevices[0] = &off_28AE288;
  xmmword_2A1A9E8 = (unsigned __int64)RBX::Soundscape::SoundService::getRecordingDevices;
  qword_2A1A9C8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    func_getRecordingDevices,
    &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_setRecordingDevice,
    v19,
    "SetRecordingDevice",
    RBX::Security::Permissions::RobloxScript,
    v37);
  func_setRecordingDevice[0] = &off_28ADF68;
  qword_2A1AA60 = (__int64)RBX::Soundscape::SoundService::setRecordingDevice;
  xmmword_2A1AA68 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,bool ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,bool (int),1> *)func_setRecordingDevice,
    "deviceIndex");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,bool ()(int),1>::~BoundFuncDesc,
    func_setRecordingDevice,
    &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,bool ()(int),1>::~BoundFuncDesc);
  v38.isDeprecated = 0;
  v38.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getSoundMemoryData,
    v20,
    "GetSoundMemoryData",
    RBX::Security::Permissions::RobloxScript,
    v38);
  func_getSoundMemoryData[0] = &off_28AE308;
  xmmword_2A1AAE0 = (unsigned __int64)RBX::Soundscape::SoundService::getSoundMemoryData;
  qword_2A1AAB8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getSoundMemoryData,
    &dso_handle);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void (boost::shared_ptr<RBX::Instance>),1> *)&func_playLocalSound,
    (RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Soundscape::SoundService::playLocalSound,
    0,
    "PlayLocalSound",
    (RBX::Security::Permissions)"sound",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v29.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_playLocalSound,
    &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::Soundscape::SoundService *)RBX::Reflection::BoundFuncDesc<RBX::Soundscape::SoundService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v22 = (char *)operator new(0x28u);
  *(_QWORD *)v22 = &off_28AE418;
  *(_OWORD *)(v22 + 8) = (unsigned __int64)RBX::Soundscape::SoundService::getRespectFilteringEnabled;
  *(_OWORD *)(v22 + 24) = (unsigned __int64)RBX::Soundscape::SoundService::setRespectFilteringEnabled;
  v29.isDeprecated = 0;
  v29.preferred = 0;
  v29.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v23 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v29.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v29);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Soundscape::SoundService::prop_RespectFilteringEnabled,
    v21,
    v23,
    "RespectFilteringEnabled",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  RBX::Soundscape::SoundService::prop_RespectFilteringEnabled._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  RBX::Soundscape::SoundService::prop_RespectFilteringEnabled.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v22;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v22 + 24LL))(v22) )
    *((_BYTE *)&RBX::Soundscape::SoundService::prop_RespectFilteringEnabled.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundService,bool> *))RBX::Soundscape::SoundService::prop_RespectFilteringEnabled._vptr$Descriptor
        + 3))(&RBX::Soundscape::SoundService::prop_RespectFilteringEnabled) )
    *((_BYTE *)&RBX::Soundscape::SoundService::prop_RespectFilteringEnabled.security + 4) &= 0xF3u;
  RBX::Soundscape::SoundService::prop_RespectFilteringEnabled._vptr$Descriptor = (int (**)(void))&off_28AE358;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Soundscape::SoundService::prop_RespectFilteringEnabled,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A1B3AC = 0;
  RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton();
  dword_2A1B3B0 = 0;
  RBX::Reflection::EnumDesc<RBX::Soundscape::ReverbType>::singleton();
  dword_2A1B3B4 = 0;
  RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
  dword_2A1B3B8 = 0;
  RBX::Reflection::EnumDesc<RBX::Soundscape::ListenerType>::singleton();
  dword_2A1B3BC = 0;
  if ( !(_BYTE)byte_2A17190 && __cxa_guard_acquire(&byte_2A17190) )
  {
    RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *)qword_2A170D8);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc,
      qword_2A170D8,
      &dso_handle);
    __cxa_guard_release(&byte_2A17190);
  }
  dword_2A1B3C0 = 0;
  if ( !(_BYTE)byte_2A17190 )
  {
    if ( __cxa_guard_acquire(&byte_2A17190) )
    {
      RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *)qword_2A170D8);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::~EnumDesc,
        qword_2A170D8,
        &dso_handle);
      __cxa_guard_release(&byte_2A17190);
    }
  }
}


