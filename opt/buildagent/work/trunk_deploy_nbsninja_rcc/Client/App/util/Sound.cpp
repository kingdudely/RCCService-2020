// Address: 0x131f4e0 | Name: _ZN3RBX15StringConverterINS_10Soundscape7SoundIdEE15convertToStringERKS2_
__int64 __fastcall RBX::StringConverter<RBX::Soundscape::SoundId>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x131f4f0 | Name: _ZN3RBX15StringConverterINS_10Soundscape7SoundIdEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Soundscape::SoundId>::convertToValue(
        const std::string *text,
        RBX::Soundscape::SoundId *value)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]

  std::string::basic_string(&v3, text);
  RBX::ContentId::CorrectBackslash((std::string *)&v3);
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    **((_BYTE **)value + 2) = 0;
    *((_QWORD *)value + 1) = 0;
  }
  else
  {
    *(_WORD *)value = 0;
  }
  std::string::reserve(value, 0);
  *((_QWORD *)value + 2) = v4;
  *(_OWORD *)value = v3;
  return 1;
}


// Address: 0x131f580 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10Soundscape7SoundIdEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Soundscape::SoundId>()
{
  return RBX::Reflection::Type::getSingleton<RBX::ContentId>();
}


// Address: 0x131f590 | Name: _ZN3RBX10Reflection7Variant7convertINS_10Soundscape7SoundIdEEERT_v
RBX::Soundscape::SoundId *__fastcall RBX::Reflection::Variant::convert<RBX::Soundscape::SoundId>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  char *data; // rsi
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    v2 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    std::string::basic_string(v5, data);
    RBX::ContentId::CorrectBackslash((std::string *)v5);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::Soundscape::SoundId,(RBX::Soundscape::SoundId*)0>(
      &this->value,
      (RBX::Soundscape::SoundId *)v5);
    if ( (v5[0] & 1) != 0 )
      operator delete(ptr);
    this->_type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  }
  return RBX::Reflection::Variant::genericConvert<RBX::Soundscape::SoundId>(this);
}


// Address: 0x131f640 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v5; // [rsp+0h] [rbp-48h] BYREF
  void *v6; // [rsp+10h] [rbp-38h]
  _BYTE v7[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v5 = 0;
    v6 = 0;
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, (RBX::ContentId *)&v5) )
    {
      std::string::basic_string(v7, &v5);
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        v7);
      if ( (v7[0] & 1) != 0 )
        operator delete(ptr);
    }
    if ( (v5 & 1) != 0 )
      operator delete(v6);
  }
}


// Address: 0x131f720 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  void *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *v6; // [rsp+10h] [rbp-48h]
  _BYTE v7[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-18h]

  (*((void (__fastcall **)(__int128 *, RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v9,
    this->getset.__ptr_.__value_,
    instance);
  v6 = v10;
  v5 = v9;
  std::string::basic_string(v7, &v5);
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v4 = operator new(0x18u);
  std::string::basic_string(v4, v7);
  element->int64Value = (int64_t)v4;
  *(_DWORD *)element->gap8 = 3;
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v5 & 1) != 0 )
    operator delete(v6);
}


// Address: 0x131f810 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  unsigned __int64 v2; // rbx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+8h] [rbp-20h] BYREF
  int v6; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v5,
    this->getset.__ptr_.__value_,
    instance);
  if ( (v5[0] & 1) != 0 )
    LODWORD(v2) = v6;
  else
    v2 = (unsigned __int64)v5[0] >> 1;
  v3 = v2 + 24;
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return v3;
}


// Address: 0x131f860 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this)
{
  return 1;
}


// Address: 0x131f870 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::getStringValue(
        __int64 a1,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)(a2 + 80) + 32LL))(v3);
  std::string::basic_string(a1, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x131f8d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10Soundscape7SoundIdEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  RBX::StringConverter<RBX::Soundscape::SoundId>::convertToValue(text, (RBX::Soundscape::SoundId *)&v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x131f940 | Name: _ZN3RBX10Soundscape5Sound13isMemNotSoundEN5boost10shared_ptrIKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEE
bool __fastcall RBX::Soundscape::Sound::isMemNotSound(boost::shared_ptr<const std::string > data)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rbx
  const char *v4; // rdi
  const char *v5; // r14

  v1 = *(_QWORD *)data.px;
  v2 = **(unsigned __int8 **)data.px;
  if ( (v2 & 1) != 0 )
  {
    if ( *(_QWORD *)(v1 + 8) < 9u )
      return 0;
  }
  else if ( v2 >> 1 < 9 )
  {
    return 0;
  }
  if ( (v2 & 1) != 0 )
    v4 = *(const char **)(v1 + 16);
  else
    v4 = (const char *)(v1 + 1);
  if ( !strncmp(v4, "<roblox", 7u) )
    return 1;
  if ( (v2 & 1) != 0 )
    v5 = *(const char **)(v1 + 16);
  else
    v5 = (const char *)(v1 + 1);
  return strncmp(v5, "version", 7u) == 0;
}


// Address: 0x131f9d0 | Name: _ZN3RBX10Soundscape5Sound7releaseEv
void __fastcall RBX::Soundscape::Sound::release(RBX::Soundscape::Sound *this)
{
  FMOD::Sound *const *v1; // r14
  FMOD_RESULT_0 v2; // eax

  v1 = (FMOD::Sound *const *)((char *)this + 16);
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "Sound::release(%p) fmod_sound=%p", this, *((const void **)this + 2), 0);
  if ( *v1 )
  {
    v2 = FMOD::Sound::release(*v1);
    RBX::Soundscape::SoundService::checkResultNoThrow(v2, "release", this, *(const void **)v1);
    *((_QWORD *)this + 2) = 0;
  }
}


// Address: 0x131fa40 | Name: _ZN3RBX10Soundscape5Sound7acquireEv
void __fastcall RBX::Soundscape::Sound::acquire(RBX::Soundscape::Sound *this)
{
  ++*((_DWORD *)this + 6);
}


// Address: 0x131fa50 | Name: _ZN3RBX10Soundscape5Sound9unacquireEv
void __fastcall RBX::Soundscape::Sound::unacquire(RBX::Soundscape::Sound *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 6) - 1;
  if ( v1 < 0 )
    v1 = 0;
  *((_DWORD *)this + 6) = v1;
}


// Address: 0x131fa60 | Name: _ZN3RBX10Soundscape5Sound12getSizeBytesEv
int __fastcall RBX::Soundscape::Sound::getSizeBytes(RBX::Soundscape::Sound *this)
{
  FMOD::Sound *v1; // rdi
  FMOD_RESULT_0 v2; // eax
  unsigned int length; // [rsp+0h] [rbp-4h] BYREF

  length = 0;
  v1 = (FMOD::Sound *)*((_QWORD *)this + 2);
  if ( !v1 )
    return 0;
  v2 = FMOD::Sound::getLength(v1, &length, 8u);
  return v2 != FMOD_RESULT::FMOD_OK_0 ? -1 : length;
}


// Address: 0x131fc80 | Name: _GLOBAL__sub_I_Sound.cpp
void __cdecl GLOBAL__sub_I_Sound_cpp()
{
  qword_2A171E0 = (__int64)boost::system::generic_category();
  qword_2A171E8 = (__int64)boost::system::generic_category();
  qword_2A171F0 = (__int64)boost::system::system_category();
  xmmword_2A17200 = 0;
  qword_2A17210 = 0;
  qword_2A17210 = (__int64)operator new(0x30u);
  xmmword_2A17200 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A17210, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A17200, &dso_handle);
  dword_2A17218 = FLog::RegisterInt("MinSoundStreamSizeBytes", &dword_285BAD8, FastVarType::FASTVARTYPE_DYNAMIC);
}


