// Address: 0xf2fc60 | Name: _ZN3RBX10Reflection8EnumDescI14PacketPriorityEC2Ev
void __fastcall RBX::Reflection::EnumDesc<PacketPriority>::EnumDesc(RBX::Reflection::EnumDesc<PacketPriority> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PacketPriority");
  *(_QWORD *)this = &off_287F628;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2882920, 4);
}


// Address: 0xf2fcb0 | Name: _ZN3RBX15NetworkSettings15setDataSendRateEf
void __fastcall RBX::NetworkSettings::setDataSendRate(RBX::NetworkSettings *this, float a2, float value)
{
  __m128i v3; // xmm1

  v3 = (__m128i)0x42F00000u;
  *(float *)v3.m128i_i32 = fmaxf(fminf(120.0, a2), 5.0);
  if ( *(float *)v3.m128i_i32 != COERCE_FLOAT(*((_DWORD *)this + 71) - ((_DWORD)this + 284)) )
  {
    *((_DWORD *)this + 71) = (_DWORD)this + 284 + _mm_cvtsi128_si32(v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &descriptor);
  }
}


// Address: 0xf2fd00 | Name: _ZN3RBX15NetworkSettings13setDataGCRateEf
void __fastcall RBX::NetworkSettings::setDataGCRate(RBX::NetworkSettings *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fmaxf(fminf(60.0, a2), 2.0);
  if ( v3 != *((float *)this + 74) )
  {
    *((float *)this + 74) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FC840);
  }
}


// Address: 0xf2fd40 | Name: _ZN3RBX15NetworkSettings18setPhysicsSendRateEf
void __fastcall RBX::NetworkSettings::setPhysicsSendRate(RBX::NetworkSettings *this, float a2, float value)
{
  __m128i v3; // xmm1

  v3 = (__m128i)0x42F00000u;
  *(float *)v3.m128i_i32 = fmaxf(fminf(120.0, a2), 0.1);
  if ( *(float *)v3.m128i_i32 != COERCE_FLOAT(*((_DWORD *)this + 72) - ((_DWORD)this + 288)) )
  {
    *((_DWORD *)this + 72) = (_DWORD)this + 288 + _mm_cvtsi128_si32(v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FC898);
  }
}


// Address: 0xf2fd90 | Name: _ZN3RBX15NetworkSettings24setClientPhysicsSendRateEf
void __fastcall RBX::NetworkSettings::setClientPhysicsSendRate(RBX::NetworkSettings *this, float a2, float value)
{
  __m128i v3; // xmm1

  v3 = (__m128i)0x42F00000u;
  *(float *)v3.m128i_i32 = fmaxf(fminf(120.0, a2), 0.1);
  if ( *(float *)v3.m128i_i32 != COERCE_FLOAT(*((_DWORD *)this + 73) - ((_DWORD)this + 292)) )
  {
    *((_DWORD *)this + 73) = (_DWORD)this + 292 + _mm_cvtsi128_si32(v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FC8F0);
  }
}


// Address: 0xf2fde0 | Name: _ZN3RBX15NetworkSettings16setTouchSendRateEf
void __fastcall RBX::NetworkSettings::setTouchSendRate(RBX::NetworkSettings *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fmaxf(fminf(120.0, a2), 1.0);
  if ( v3 != *((float *)this + 67) )
  {
    *((float *)this + 67) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FC9A0);
  }
}


// Address: 0xf2fe20 | Name: _ZN3RBX15NetworkSettings14setReceiveRateEd
void __fastcall RBX::NetworkSettings::setReceiveRate(RBX::NetworkSettings *this, double a2, double value)
{
  double v3; // xmm1_8
  int v4; // eax

  v3 = fmax(fmin(120.0, a2), 5.0);
  v4 = (_DWORD)this + 304;
  if ( v3 != COERCE_DOUBLE(
               (unsigned int)(*((_DWORD *)this + 76) - ((_DWORD)this + 304))
             | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 77) - ((_DWORD)this + 304)) << 32)) )
  {
    *((_DWORD *)this + 76) = LODWORD(v3) + v4;
    *((_DWORD *)this + 77) = v4 + HIDWORD(v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FC9F8);
  }
}


// Address: 0xf2fe90 | Name: _ZN3RBX15NetworkSettings22setPhysicsSendPriorityERK14PacketPriority
void __fastcall RBX::NetworkSettings::setPhysicsSendPriority(RBX::NetworkSettings *this, const PacketPriority *value)
{
  if ( *value != *((_DWORD *)this + 64) )
  {
    *((PacketPriority *)this + 64) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FCFD0);
  }
}


// Address: 0xf2ff10 | Name: _ZN3RBX15NetworkSettings19setDataSendPriorityERK14PacketPriority
void __fastcall RBX::NetworkSettings::setDataSendPriority(RBX::NetworkSettings *this, const PacketPriority *value)
{
  if ( *value != *((_DWORD *)this + 65) )
  {
    *((PacketPriority *)this + 65) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FD0E8);
  }
}


// Address: 0xf2ff30 | Name: _ZN3RBX15NetworkSettings22setExtraMemoryUsedInMBEi
void __fastcall RBX::NetworkSettings::setExtraMemoryUsedInMB(RBX::NetworkSettings *this, int value)
{
  int v2; // eax

  v2 = 0;
  if ( value >= 0 )
    v2 = value;
  if ( v2 != *((_DWORD *)this + 78) )
  {
    *((_DWORD *)this + 78) = v2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FD150);
  }
}


// Address: 0xf2ff60 | Name: _ZNK3RBX15NetworkSettings19getFreeMemoryMBytesEv
float __fastcall RBX::NetworkSettings::getFreeMemoryMBytes(const RBX::NetworkSettings *this)
{
  RBX::MemoryStats::memsize_t v1; // rax
  float v2; // xmm0_4

  v1 = RBX::MemoryStats::freeMemoryBytes();
  if ( (v1 & 0x8000000000000000LL) != 0LL )
    v2 = (float)(int)((v1 >> 1) | v1 & 1) + (float)(int)((v1 >> 1) | v1 & 1);
  else
    v2 = (float)(int)v1;
  return (float)(v2 * 0.0009765625) * 0.0009765625;
}


// Address: 0xf2ffa0 | Name: _ZNK3RBX15NetworkSettings24getRenderStreamedRegionsEv
bool __fastcall RBX::NetworkSettings::getRenderStreamedRegions(const RBX::NetworkSettings *this)
{
  return unk_2A9446E;
}


// Address: 0xf2ffb0 | Name: _ZN3RBX15NetworkSettings24setRenderStreamedRegionsEb
void __fastcall RBX::NetworkSettings::setRenderStreamedRegions(RBX::NetworkSettings *this, bool value)
{
  if ( value != unk_2A9446E )
  {
    unk_2A9446E = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_29FD200);
  }
}


// Address: 0xf2ffd0 | Name: _ZNK3RBX15NetworkSettings27getShowActiveAnimationAssetEv
bool __fastcall RBX::NetworkSettings::getShowActiveAnimationAsset(const RBX::NetworkSettings *this)
{
  return unk_2A9446F;
}


// Address: 0xf2ffe0 | Name: _ZN3RBX15NetworkSettings27setShowActiveAnimationAssetEb
void __fastcall RBX::NetworkSettings::setShowActiveAnimationAsset(RBX::NetworkSettings *this, bool value)
{
  if ( value != unk_2A9446F )
    unk_2A9446F = value;
}


// Address: 0xf30030 | Name: _ZN3RBX15NetworkSettings15setHttpProxyURLENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::NetworkSettings::setHttpProxyURL(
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
  __int64 v12; // rdi
  char *v13; // rsi

  if ( stru_2A13430.value )
  {
    v8 = *a2;
    v9 = (void *)(v8 >> 1);
    v10 = v8 >> 1;
    if ( (v8 & 1) != 0 )
      v10 = *((_QWORD *)a2 + 1);
    v11 = *((unsigned __int8 *)this + 232);
    v12 = (v11 & 1) != 0 ? *((_QWORD *)this + 30) : v11 >> 1;
    if ( v10 != v12 )
      goto LABEL_19;
    if ( (v11 & 1) != 0 )
      v13 = (char *)*((_QWORD *)this + 31);
    else
      v13 = (char *)this + 233;
    if ( (v8 & 1) == 0 )
    {
      if ( !v10 )
        return;
      v8 = 0;
      while ( 1 )
      {
        LODWORD(v10) = a2[v8 + 1];
        if ( (_BYTE)v10 != v13[v8] )
          break;
        if ( v9 == (void *)++v8 )
          return;
      }
      goto LABEL_19;
    }
    if ( v10 && memcmp(*((const void **)a2 + 2), v13, v10) )
    {
LABEL_19:
      std::string::operator=((soap *)((char *)this + 232), (int)a2, v10, (void *)v8, a5, a6);
      RBX::Instance::raisePropertyChanged(this, &stru_29FD308);
    }
  }
}


// Address: 0xf30110 | Name: _ZN3RBX15NetworkSettingsC2Ev
void __fastcall RBX::NetworkSettings::NetworkSettings(RBX::NetworkSettings *this)
{
  __int128 v1; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::GlobalAdvancedSettingsItem(
    (RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings> *)this,
    "NetworkSettings");
  *(_QWORD *)this = &off_2882970;
  *((_QWORD *)this + 18) = 0;
  *(_QWORD *)((char *)this + 134) = 0;
  *(_QWORD *)((char *)this + 129) = 0;
  *((_BYTE *)this + 152) = 1;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 22) = 0;
  *(_DWORD *)((char *)this + 153) = 0;
  *((_BYTE *)this + 160) = 18;
  strcpy((char *)this + 161, "127.0.0.1");
  *((_DWORD *)this + 46) = 38123;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_BYTE *)this + 193) = 0;
  *((_BYTE *)this + 224) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 233) = 0;
  *((_DWORD *)this + 64) = 1;
  *((_DWORD *)this + 65) = 2;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 1092616192;
  *((_DWORD *)this + 68) = 1092616192;
  *((_DWORD *)this + 69) = -200;
  *((_DWORD *)this + 70) = -200;
  *((_DWORD *)this + 71) = (_DWORD)this + 1106247964;
  *((_DWORD *)this + 72) = (_DWORD)this + 1101005088;
  *((_DWORD *)this + 73) = (_DWORD)this + 1101005092;
  *((_DWORD *)this + 74) = 1101004800;
  *((_DWORD *)this + 76) = (_DWORD)this + 304;
  *((_DWORD *)this + 77) = (_DWORD)this + 1078853936;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)&v1 + 1) = 0;
  ptr = 0;
  LOBYTE(v1) = 14;
  strcpy((char *)&v1 + 1, "Network");
  (*(void (__fastcall **)(RBX::NetworkSettings *, __int128 *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xf30370 | Name: _ZN3RBX15NetworkSettingsD2Ev
void __fastcall RBX::NetworkSettings::~NetworkSettings(RBX::NetworkSettings *this)
{
  *(_QWORD *)this = &off_2882970;
  if ( (*((_BYTE *)this + 232) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 192) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 26));
    if ( (*((_BYTE *)this + 160) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 31));
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 22));
LABEL_5:
  *(_QWORD *)this = &off_28838E8;
  qword_29FB238 = 0;
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0xf303f0 | Name: _ZN3RBX15NetworkSettingsD0Ev
void __fastcall RBX::NetworkSettings::~NetworkSettings(RBX::NetworkSettings *this)
{
  *(_QWORD *)this = &off_2882970;
  if ( (*((_BYTE *)this + 232) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 192) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 26));
    if ( (*((_BYTE *)this + 160) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 31));
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 22));
LABEL_5:
  *(_QWORD *)this = &off_28838E8;
  qword_29FB238 = 0;
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0xf30480 | Name: _ZN3RBX15NetworkSettings7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::NetworkSettings::setName(RBX::NetworkSettings *this, const std::string *newName)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_QWORD *)&v2 + 1) = 0;
  ptr = 0;
  LOBYTE(v2) = 14;
  strcpy((char *)&v2 + 1, "Network");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xf304f0 | Name: _ZN3RBX15NetworkSettings14getWebServerIPEv
RBX::NetworkSettings *__fastcall RBX::NetworkSettings::getWebServerIP(RBX::NetworkSettings *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::string::assign(this, "Please use iOS or Android to use this feature.");
  return this;
}


// Address: 0xf30540 | Name: _ZN3RBX15NetworkSettings16getWebServerPortEv
// attributes: thunk
int __cdecl RBX::NetworkSettings::getWebServerPort()
{
  return RBX::Profiler::getWebServerPort();
}


// Address: 0xf30550 | Name: _ZNK3RBX15NetworkSettings24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::NetworkSettings::isPropertyHiddenInStudio(
        const RBX::NetworkSettings *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  bool result; // al

  result = 1;
  if ( (p != &stru_29FCF20 || stru_29FC760.value) && (!stru_29FC778.value || p != &stru_29FD2B0 && p != &stru_29FD308) )
    return 0;
  return result;
}


// Address: 0xf32e30 | Name: _GLOBAL__sub_I_NetworkSettings.cpp
void __cdecl GLOBAL__sub_I_NetworkSettings_cpp()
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
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagss; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagst; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsu; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsv; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsw; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsx; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsy; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsz; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsba; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbe; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v47; // [rsp+40h] [rbp-38h]

  qword_29FC700 = (__int64)boost::system::generic_category();
  qword_29FC708 = (__int64)boost::system::generic_category();
  qword_29FC710 = (__int64)boost::system::system_category();
  qword_29FC718 = 0x400000004LL;
  dword_29FC720 = 4;
  qword_29FC724 = 0x600000006LL;
  dword_29FC72C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FC730);
  qword_29FC750 = -1;
  word_29FC758 = -1;
  stru_29FC760.value = 0;
  stru_29FC760.name = "EnablePrintJoinSizeBreakdown";
  dword_29FC770 = FLog::RegisterFlag("EnablePrintJoinSizeBreakdown", &stru_29FC760, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC778.value = 0;
  stru_29FC778.name = "HideProxySettings";
  dword_29FC788 = FLog::RegisterFlag("HideProxySettings", &stru_29FC778, FastVarType::FASTVARTYPE_DYNAMIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FC790,
    "PreferredClientPort",
    "Network",
    (int *)&inputbuff.encodingTable[14],
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_29FC790,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setDataSendRate;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float>::PropDescriptor<float (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float> *)&descriptor,
    "DataSendRate",
    "Network",
    RBX::NetworkSettings::getDataSendRate,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &descriptor,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setDataGCRate;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float>::PropDescriptor<float (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float> *)&stru_29FC840,
    "DataGCRate",
    "Network",
    RBX::NetworkSettings::getDataGCRate,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_29FC840,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setPhysicsSendRate;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float>::PropDescriptor<float (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float> *)&stru_29FC898,
    "PhysicsSendRate",
    "Network",
    RBX::NetworkSettings::getPhysicsSendRate,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_29FC898,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setClientPhysicsSendRate;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float>::PropDescriptor<float (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float> *)&stru_29FC8F0,
    "ClientPhysicsSendRate",
    "Network",
    RBX::NetworkSettings::getClientPhysicsSendRate,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_29FC8F0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.flags;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FC948,
    "NetworkOwnerRate",
    "Network",
    (float *)&inputbuff.encodingTable[14].bitLength,
    RBX::Security::Permissions::None,
    flagse);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_29FC948,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setTouchSendRate;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setTouchSendRate;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float>::PropDescriptor<float (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,float> *)&stru_29FC9A0,
    "TouchSendRate",
    "Network",
    RBX::NetworkSettings::getTouchSendRate,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_29FC9A0,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28831F8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::NetworkSettings::getReceiveRate;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::NetworkSettings::setReceiveRate;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.flags;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_29FC9F8,
    DescriptorPtr,
    v2,
    "ReceiveRate",
    "Network",
    flagsg,
    RBX::Security::Permissions::None,
    RBX::Security::Permissions::None,
    0);
  stru_29FC9F8._vptr$Descriptor = (int (**)(void))&off_2882C08;
  qword_29FCA48 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_29FC9F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_29FC9F8._vptr$Descriptor + 3))(&stru_29FC9F8) )
    *((_BYTE *)&stru_29FC9F8.security + 4) &= 0xF3u;
  stru_29FC9F8._vptr$Descriptor = (int (**)(void))&off_2883138;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_29FC9F8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.flags;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCA50,
    "UsePhysicsPacketCache",
    "Network",
    (bool *)&inputbuff.encodingTable[7].encoding + 1,
    RBX::Security::Permissions::None,
    flagsh);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCA50,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.flags;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCAA8,
    "IsQueueErrorComputed",
    "Network",
    (bool *)&inputbuff.encodingTable[7],
    RBX::Security::Permissions::None,
    flagsi);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCAA8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.flags;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCB00,
    "TrackDataTypes",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[6].encoding + 4,
    RBX::Security::Permissions::None,
    flagsj);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCB00,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.flags;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCB58,
    "TrackPhysicsDetails",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[6].encoding + 5,
    RBX::Security::Permissions::None,
    flagsk);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCB58,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.flags;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCBB0,
    "PrintSplitMessage",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[5].bitLength + 1,
    RBX::Security::Permissions::None,
    flagsl);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCBB0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.flags;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCC08,
    "PrintTouches",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[5].bitLength + 5,
    RBX::Security::Permissions::None,
    flagsm);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCC08,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.flags;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCC60,
    "PrintInstances",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[5].bitLength + 3,
    RBX::Security::Permissions::None,
    flagsn);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCC60,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.flags;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCCB8,
    "PrintStreamInstanceQuota",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[5].bitLength + 4,
    RBX::Security::Permissions::None,
    flagso);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCCB8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.flags;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCD10,
    "PrintProperties",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[5].bitLength + 6,
    RBX::Security::Permissions::None,
    flagsp);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCD10,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.flags;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCD68,
    "PrintPhysicsErrors",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[5].bitLength + 2,
    RBX::Security::Permissions::None,
    flagsq);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCD68,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsr.flags = *(_QWORD *)&attributes.flags;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCDC0,
    "PrintFilters",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[6].encoding + 1,
    RBX::Security::Permissions::None,
    flagsr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCDC0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagss.flags = *(_QWORD *)&attributes.flags;
  flagss.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCE18,
    "ArePhysicsRejectionsReported",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    flagss);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCE18,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagst.flags = *(_QWORD *)&attributes.flags;
  flagst.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCE70,
    "PrintEvents",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[5].bitLength + 7,
    RBX::Security::Permissions::None,
    flagst);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCE70,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsu.flags = *(_QWORD *)&attributes.flags;
  flagsu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCEC8,
    "PrintBits",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[6].encoding + 2,
    RBX::Security::Permissions::None,
    flagsu);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCEC8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsv.flags = *(_QWORD *)&attributes.flags;
  flagsv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCF20,
    "PrintJoinSizeBreakdown",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[6].encoding + 3,
    RBX::Security::Permissions::None,
    flagsv);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FCF20,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsw.flags = *(_QWORD *)&attributes.flags;
  flagsw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::NetworkSettings>(
    &stru_29FCF78,
    "IncommingReplicationLag",
    "Diagnostics",
    (double *)&inputbuff.encodingTable[6].bitLength,
    RBX::Security::Permissions::None,
    flagsw);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_29FCF78,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setPhysicsSendPriority;
  *(_QWORD *)&flagsx.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setPhysicsSendPriority;
  RBX::Reflection::EnumPropDescriptor<RBX::NetworkSettings,PacketPriority>::EnumPropDescriptor<PacketPriority (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(PacketPriority const&)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::NetworkSettings,PacketPriority> *)&stru_29FCFD0,
    "PhysicsSendPriority",
    "Physics",
    RBX::NetworkSettings::getPhysicsSendPriority,
    0,
    RBX::Security::Permissions::None,
    flagsx,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::NetworkSettings,PacketPriority>::~EnumPropDescriptor,
    &stru_29FCFD0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setPhysicsMtuAdjust;
  *(_QWORD *)&flagsy.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setPhysicsMtuAdjust;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,int>::PropDescriptor<int (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,int> *)&stru_29FD038,
    "PhysicsMtuAdjust",
    "Physics",
    RBX::NetworkSettings::getPhysicsMtuAdjust,
    0,
    RBX::Security::Permissions::None,
    flagsy,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_29FD038,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setReplicationMtuAdjust;
  *(_QWORD *)&flagsz.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setReplicationMtuAdjust;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,int>::PropDescriptor<int (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,int> *)&stru_29FD090,
    "DataMtuAdjust",
    &stru_458781.gap0,
    RBX::NetworkSettings::getReplicationMtuAdjust,
    0,
    RBX::Security::Permissions::None,
    flagsz,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_29FD090,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setDataSendPriority;
  *(_QWORD *)&flagsba.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setDataSendPriority;
  RBX::Reflection::EnumPropDescriptor<RBX::NetworkSettings,PacketPriority>::EnumPropDescriptor<PacketPriority (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(PacketPriority const&)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::NetworkSettings,PacketPriority> *)&stru_29FD0E8,
    "DataSendPriority",
    &stru_458781.gap0,
    RBX::NetworkSettings::getDataSendPriority,
    0,
    RBX::Security::Permissions::None,
    flagsba,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::NetworkSettings,PacketPriority>::~EnumPropDescriptor,
    &stru_29FD0E8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setExtraMemoryUsedInMB;
  *(_QWORD *)&flagsbb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setExtraMemoryUsedInMB;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,int>::PropDescriptor<int (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,int> *)&stru_29FD150,
    "ExtraMemoryUsed",
    &stru_458781.gap0,
    RBX::NetworkSettings::getExtraMemoryUsedInMB,
    0,
    RBX::Security::Permissions::Plugin,
    flagsbb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_29FD150,
    &dso_handle);
  v3 = Class_getDescriptorPtr(0);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_2883648;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::NetworkSettings::getFreeMemoryMBytes;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v5 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsbc.flags = *(_QWORD *)&attributes.flags;
  flagsbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_29FD1A8,
    v3,
    v5,
    "FreeMemoryMBytes",
    &stru_458781.gap0,
    flagsbc,
    RBX::Security::Permissions::Plugin,
    RBX::Security::Permissions::Plugin,
    0);
  stru_29FD1A8._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_29FD1F8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_29FD1A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_29FD1A8._vptr$Descriptor + 3))(&stru_29FD1A8) )
    *((_BYTE *)&stru_29FD1A8.security + 4) &= 0xF3u;
  stru_29FD1A8._vptr$Descriptor = (int (**)(void))&off_2882EE8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_29FD1A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setRenderStreamedRegions;
  *(_QWORD *)&flagsbd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setRenderStreamedRegions;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,bool>::PropDescriptor<bool (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::NetworkSettings,bool> *)&stru_29FD200,
    "RenderStreamedRegions",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::NetworkSettings::getRenderStreamedRegions,
    0,
    RBX::Security::Permissions::None,
    flagsbd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FD200,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v47.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setShowActiveAnimationAsset;
  *(_QWORD *)&flagsbe.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbe.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::NetworkSettings::setShowActiveAnimationAsset;
  RBX::Reflection::PropDescriptor<RBX::NetworkSettings,bool>::PropDescriptor<bool (RBX::NetworkSettings::*)(void)const,void (RBX::NetworkSettings::*)(bool)>(
    &stru_29FD258,
    "ShowActiveAnimationAsset",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::NetworkSettings::getShowActiveAnimationAsset,
    0,
    RBX::Security::Permissions::None,
    flagsbe,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FD258,
    &dso_handle);
  v6 = Class_getDescriptorPtr(0);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_2883768;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::NetworkSettings::getEnableHttpProxy;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::NetworkSettings::setEnableHttpProxy;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsbf.flags = *(_QWORD *)&attributes.flags;
  flagsbf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_29FD2B0,
    v6,
    v8,
    "HttpProxyEnabled",
    "Proxy Settings",
    flagsbf,
    RBX::Security::Permissions::None,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_29FD2B0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_29FD300 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_29FD2B0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_29FD2B0._vptr$Descriptor + 3))(&stru_29FD2B0) )
    *((_BYTE *)&stru_29FD2B0.security + 4) &= 0xF3u;
  stru_29FD2B0._vptr$Descriptor = (int (**)(void))&off_28836A8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_29FD2B0,
    &dso_handle);
  v9 = Class_getDescriptorPtr(0);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_2883888;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::NetworkSettings::getHttpProxyURL;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::NetworkSettings::setHttpProxyURL;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flagsbg.flags = *(_QWORD *)&attributes.flags;
  flagsbg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_29FD308,
    v9,
    v11,
    "HttpProxyURL",
    "Proxy Settings",
    flagsbg,
    RBX::Security::Permissions::None,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_29FD308._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_29FD358 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_29FD308.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_29FD308._vptr$Descriptor + 3))(&stru_29FD308) )
    *((_BYTE *)&stru_29FD308.security + 4) &= 0xF3u;
  stru_29FD308._vptr$Descriptor = (int (**)(void))&off_28837C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_29FD308,
    &dso_handle);
  RBX::GlobalAdvancedSettings::itemInitFunctions[5] = RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton;
}


