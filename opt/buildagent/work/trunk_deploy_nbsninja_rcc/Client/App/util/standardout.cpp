// Address: 0x1362970 | Name: _ZN3RBX11StandardOut37printAssetLoadErrorWithIdentifierLinkERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_18InstanceIdentifierES9_S9_
void __fastcall RBX::StandardOut::printAssetLoadErrorWithIdentifierLink(
        const std::string *assetType,
        const RBX::InstanceIdentifier *instanceIdentifier,
        const std::string *assetId,
        const std::string *errorDetails)
{
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  bool v9; // al
  const char *v10; // r12
  const char *v11; // r15
  const char *v12; // r14
  const char *v13; // r13
  const char *v14; // r14
  unsigned __int64 v15; // rax
  const char *p_message; // rsi
  char v17; // [rsp+0h] [rbp-58h] BYREF
  char message; // [rsp+1h] [rbp-57h] BYREF
  void *v19; // [rsp+10h] [rbp-48h]
  RBX::CustomUrl v20; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  v7 = *((unsigned __int8 *)instanceIdentifier + 24);
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)instanceIdentifier + 4);
  else
    v8 = v7 >> 1;
  v9 = 1;
  if ( v8 )
  {
    if ( (*(_BYTE *)assetType & 1) != 0 )
      goto LABEL_6;
  }
  else
  {
    v9 = (unsigned int)std::string::compare((char *)instanceIdentifier + 24, 0, -1, &uri_string, 0) != 0;
    if ( (*(_BYTE *)assetType & 1) != 0 )
    {
LABEL_6:
      v10 = (const char *)*((_QWORD *)assetType + 2);
      if ( (*(_BYTE *)assetId & 1) == 0 )
        goto LABEL_7;
LABEL_12:
      v11 = (const char *)*((_QWORD *)assetId + 2);
      if ( !v9 )
        goto LABEL_8;
LABEL_13:
      if ( (*((_BYTE *)instanceIdentifier + 24) & 1) != 0 )
      {
        v13 = (const char *)*((_QWORD *)instanceIdentifier + 5);
        if ( (*(_BYTE *)errorDetails & 1) == 0 )
          goto LABEL_15;
      }
      else
      {
        v13 = (char *)instanceIdentifier + 25;
        if ( (*(_BYTE *)errorDetails & 1) == 0 )
        {
LABEL_15:
          v14 = (char *)errorDetails + 1;
LABEL_20:
          RBX::format((RBX *)&v17, "%s \"%s\" failed to load in \"%s\": %s", v10, v11, v13, v14);
          goto LABEL_21;
        }
      }
      v14 = (const char *)*((_QWORD *)errorDetails + 2);
      goto LABEL_20;
    }
  }
  v10 = (char *)assetType + 1;
  if ( (*(_BYTE *)assetId & 1) != 0 )
    goto LABEL_12;
LABEL_7:
  v11 = (char *)assetId + 1;
  if ( v9 )
    goto LABEL_13;
LABEL_8:
  if ( (*(_BYTE *)errorDetails & 1) != 0 )
    v12 = (const char *)*((_QWORD *)errorDetails + 2);
  else
    v12 = (char *)errorDetails + 1;
  RBX::format((RBX *)&v17, "%s \"%s\" failed to load: %s", v10, v11, v12);
LABEL_21:
  v15 = *(unsigned __int8 *)instanceIdentifier;
  if ( (v15 & 1) != 0 )
  {
    if ( *((_QWORD *)instanceIdentifier + 1) )
      goto LABEL_26;
  }
  else if ( v15 >> 1 )
  {
    goto LABEL_26;
  }
  if ( !(unsigned int)std::string::compare(instanceIdentifier, 0, -1, &uri_string, 0) )
  {
    if ( (v17 & 1) != 0 )
      p_message = (const char *)v19;
    else
      p_message = &message;
    RBX::StandardOut::print(MESSAGE_ERROR, p_message, *((RBX::StudioGameStateType *)instanceIdentifier + 18));
LABEL_33:
    if ( (v17 & 1) == 0 )
      return;
    goto LABEL_34;
  }
LABEL_26:
  RBX::CustomUrl::serializePropertyLink(&v20, instanceIdentifier);
  RBX::StandardOut::printWithLink(
    MESSAGE_ERROR,
    (const std::string *)&v17,
    (const std::string *)&v20,
    *((RBX::StudioGameStateType *)instanceIdentifier + 18));
  if ( (v20.gap0 & 1) == 0 )
    goto LABEL_33;
  operator delete(ptr);
  if ( (v17 & 1) != 0 )
LABEL_34:
    operator delete(v19);
}


// Address: 0x1362b70 | Name: _ZN3RBX11StandardOut13printWithLinkENS_11MessageTypeERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_NS_19StudioGameStateTypeE
void __fastcall RBX::StandardOut::printWithLink(
        RBX::MessageType type,
        const std::string *message,
        const std::string *link,
        RBX::StudioGameStateType originGameStateType)
{
  const char *v8; // rdx
  FLog::Channel v9; // di
  const char *v10; // rsi
  boost::unique_lock<boost::mutex> v11; // [rsp+8h] [rbp-70h] BYREF
  _DWORD v12[2]; // [rsp+18h] [rbp-60h] BYREF
  _BYTE v13[16]; // [rsp+20h] [rbp-58h] BYREF
  void *v14; // [rsp+30h] [rbp-48h]
  _BYTE v15[16]; // [rsp+38h] [rbp-40h] BYREF
  void *ptr; // [rsp+48h] [rbp-30h]
  time_t timer; // [rsp+50h] [rbp-28h] BYREF

  switch ( type )
  {
    case MESSAGE_OUTPUT:
    case MESSAGE_SENSITIVE:
      if ( !byte_2870CA0 )
        goto LABEL_16;
      if ( (*(_BYTE *)message & 1) != 0 )
        v8 = (const char *)*((_QWORD *)message + 2);
      else
        v8 = (char *)message + 1;
      v9 = byte_2870CA0;
      v10 = "%s";
      goto LABEL_26;
    case MESSAGE_INFO:
      if ( !byte_2870CA0 )
        goto LABEL_16;
      if ( (*(_BYTE *)message & 1) != 0 )
        v8 = (const char *)*((_QWORD *)message + 2);
      else
        v8 = (char *)message + 1;
      v9 = byte_2870CA0;
      v10 = "Info: %s";
      goto LABEL_26;
    case MESSAGE_WARNING:
      if ( !byte_2870CC0 )
        goto LABEL_16;
      if ( (*(_BYTE *)message & 1) != 0 )
        v8 = (const char *)*((_QWORD *)message + 2);
      else
        v8 = (char *)message + 1;
      v9 = byte_2870CC0;
      v10 = "Warning: %s";
      goto LABEL_26;
    case MESSAGE_ERROR:
      if ( !byte_2870CB0 )
        goto LABEL_16;
      if ( (*(_BYTE *)message & 1) != 0 )
        v8 = (const char *)*((_QWORD *)message + 2);
      else
        v8 = (char *)message + 1;
      v9 = byte_2870CB0;
      v10 = "Error: %s";
LABEL_26:
      FLog::FastLogS(v9, v10, v8);
      if ( stru_2A1BB40.head.px )
        goto LABEL_27;
      return;
    default:
      if ( byte_2870CA0 )
        FLog::FastLog(
          byte_2870CA0,
          "Error: Standard Message Out set with incorrect MessageType %d",
          (const void *)(unsigned int)type);
LABEL_16:
      if ( !stru_2A1BB40.head.px )
        return;
LABEL_27:
      v12[0] = type;
      v12[1] = originGameStateType;
      std::string::basic_string(v13, message);
      std::string::basic_string(v15, link);
      time(&timer);
      v11.m = &stru_2A1BB18;
      v11.is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(&v11);
      rbx::signal<void ()(RBX::StandardOutMessage const&)>::operator()(
        &stru_2A1BB40,
        (const RBX::StandardOutMessage *)v12);
      if ( v11.is_locked )
        boost::mutex::unlock(v11.m);
      if ( (v15[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v13[0] & 1) != 0 )
        operator delete(v14);
      return;
  }
}


// Address: 0x1362d80 | Name: _ZN3RBX11StandardOut5printENS_11MessageTypeEPKcNS_19StudioGameStateTypeE
void __fastcall RBX::StandardOut::print(
        RBX::MessageType type,
        const char *message,
        RBX::StudioGameStateType originGameStateType)
{
  size_t v4; // rax
  size_t v5; // rbp
  char *v6; // r13
  size_t v7; // rbx
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *v11; // [rsp+10h] [rbp-58h]
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  dest = 0;
  v11 = 0;
  v4 = strlen(message);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v12 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (dest & 1) == 0 )
LABEL_14:
        _Unwind_Resume(v9);
    }
    else if ( (dest & 1) == 0 )
    {
      goto LABEL_14;
    }
    operator delete(v11);
    _Unwind_Resume(v9);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    v11 = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_6:
    memcpy(v6, message, v5);
  v6[v5] = 0;
  v12 = 0;
  ptr = 0;
  RBX::StandardOut::printWithLink(type, (const std::string *)&dest, (const std::string *)&v12, originGameStateType);
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v11);
}


// Address: 0x1362eb0 | Name: _ZN3RBX11StandardOut24printAssetCopyrightErrorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_19StudioGameStateTypeE
void __fastcall RBX::StandardOut::printAssetCopyrightError(
        const std::string *assetUrl,
        RBX::StudioGameStateType originGameStateType)
{
  const char *v2; // rdx
  _BYTE v3[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+30h] [rbp-18h]

  if ( (*(_BYTE *)assetUrl & 1) != 0 )
    v2 = (const char *)*((_QWORD *)assetUrl + 2);
  else
    v2 = (char *)assetUrl + 1;
  RBX::format((RBX *)v5, "Asset \"%s\" contains content protected by copyright.  Please use a different asset.", v2);
  RBX::CustomUrl::serializeCopyrightAssetLink((RBX *)v3);
  RBX::StandardOut::printWithLink(MESSAGE_ERROR, (const std::string *)v5, (const std::string *)v3, originGameStateType);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
}


// Address: 0x1362f80 | Name: _ZN3RBX11StandardOut6printfENS_11MessageTypeEPKcz
void RBX::StandardOut::printf(RBX::MessageType type, const char *format, ...)
{
  __int128 v2; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  _BYTE v4[16]; // [rsp+18h] [rbp-100h] BYREF
  void *v5; // [rsp+28h] [rbp-F0h]
  va_list va; // [rsp+30h] [rbp-E8h] BYREF

  va_start(va, format);
  RBX::vformat((RBX *)v4, format, va);
  v2 = 0;
  ptr = 0;
  RBX::StandardOut::printWithLink(
    type,
    (const std::string *)v4,
    (const std::string *)&v2,
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
}


// Address: 0x13630b0 | Name: _ZN3RBX11StandardOut5printENS_11MessageTypeERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_19StudioGameStateTypeE
void __fastcall RBX::StandardOut::print(
        RBX::MessageType type,
        const std::string *message,
        RBX::StudioGameStateType originGameStateType)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  RBX::StandardOut::printWithLink(type, message, (const std::string *)&v3, originGameStateType);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1363110 | Name: _ZN3RBX11StandardOut6printfENS_11MessageTypeENS_19StudioGameStateTypeEPKcz
void RBX::StandardOut::printf(
        RBX::MessageType type,
        RBX::StudioGameStateType originGameStateType,
        const char *format,
        ...)
{
  __int128 v3; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  _BYTE v5[16]; // [rsp+18h] [rbp-100h] BYREF
  void *v6; // [rsp+28h] [rbp-F0h]
  va_list va; // [rsp+30h] [rbp-E8h] BYREF

  va_start(va, format);
  RBX::vformat((RBX *)v5, format, va);
  v3 = 0;
  ptr = 0;
  RBX::StandardOut::printWithLink(type, (const std::string *)v5, (const std::string *)&v3, originGameStateType);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
}


// Address: 0x1363240 | Name: _ZN3RBX11StandardOut14printExceptionENS_11MessageTypeERKSt9exceptionNS_19StudioGameStateTypeE
void __fastcall RBX::StandardOut::printException(
        RBX::MessageType type,
        const std::exception *e,
        RBX::StudioGameStateType originGameStateType)
{
  const char *v4; // rax

  v4 = (const char *)(*(__int64 (__fastcall **)(const std::exception *))(*(_QWORD *)e + 16LL))(e);
  RBX::StandardOut::print(type, v4, originGameStateType);
}


// Address: 0x1363270 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11MessageTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MessageType>()
{
  if ( !(_BYTE)byte_2A1BC08 && __cxa_guard_acquire(&byte_2A1BC08) )
  {
    RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
    __cxa_guard_release(&byte_2A1BC08);
  }
  return (const RBX::Reflection::Type *)qword_2A1BB50;
}


// Address: 0x13632e0 | Name: _Z27_EnumRegistrar__MessageTypev
void __cdecl _EnumRegistrar__MessageType()
{
  if ( !(_BYTE)byte_2A1BC08 )
  {
    if ( __cxa_guard_acquire(&byte_2A1BC08) )
    {
      RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50);
      __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
      __cxa_guard_release(&byte_2A1BC08);
    }
  }
}


// Address: 0x13637a0 | Name: _GLOBAL__sub_I_standardout.cpp
void __cdecl GLOBAL__sub_I_standardout_cpp()
{
  qword_2A1BB00 = (__int64)boost::system::generic_category();
  qword_2A1BB08 = (__int64)boost::system::generic_category();
  qword_2A1BB10 = (__int64)boost::system::system_category();
  boost::mutex::mutex(&stru_2A1BB18);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &stru_2A1BB18, &dso_handle);
  stru_2A1BB40.head.px = 0;
  __cxa_atexit((void (*)(void *))rbx::signals::signal_base::~signal_base, &stru_2A1BB40, &dso_handle);
  dword_2A1BB48 = 0;
  if ( !(_BYTE)byte_2A1BC08 && __cxa_guard_acquire(&byte_2A1BC08) )
  {
    RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
    __cxa_guard_release(&byte_2A1BC08);
  }
  dword_2A1BB4C = 0;
  if ( !(_BYTE)byte_2A1BC08 )
  {
    if ( __cxa_guard_acquire(&byte_2A1BC08) )
    {
      RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MessageType> *)qword_2A1BB50);
      __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MessageType>::~EnumDesc, qword_2A1BB50, &dso_handle);
      __cxa_guard_release(&byte_2A1BC08);
    }
  }
}


