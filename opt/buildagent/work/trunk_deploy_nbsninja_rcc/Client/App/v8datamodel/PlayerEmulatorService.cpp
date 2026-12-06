// Address: 0x1afac20 | Name: _ZNK3RBX21PlayerEmulatorService25getPlayerEmulationEnabledEv
bool __fastcall RBX::PlayerEmulatorService::getPlayerEmulationEnabled(const RBX::PlayerEmulatorService *this)
{
  return *((_BYTE *)this + 129);
}


// Address: 0x1afac30 | Name: _ZN3RBX21PlayerEmulatorService25setPlayerEmulationEnabledEb
void __fastcall RBX::PlayerEmulatorService::setPlayerEmulationEnabled(RBX::PlayerEmulatorService *this, bool val)
{
  *((_BYTE *)this + 129) = val;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7F010);
}


// Address: 0x1afac50 | Name: _ZNK3RBX21PlayerEmulatorService28getEmulatedCountryRegionCodeEv
RBX::PlayerEmulatorService *__fastcall RBX::PlayerEmulatorService::getEmulatedCountryRegionCode(
        RBX::PlayerEmulatorService *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 136);
  return this;
}


// Address: 0x1afac70 | Name: _ZN3RBX21PlayerEmulatorService28setEmulatedCountryRegionCodeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PlayerEmulatorService::setEmulatedCountryRegionCode(
        RBX::PlayerEmulatorService *this,
        const std::string *val)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 136), (int)val, v2, v3, v4, v5);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7F068);
}


// Address: 0x1afacc0 | Name: _ZN3RBX21PlayerEmulatorService21setEmulatedPolicyInfoEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::PlayerEmulatorService::setEmulatedPolicyInfo(
        RBX::PlayerEmulatorService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > val)
{
  __int64 v2; // rcx
  size_t bucket_count; // rax
  volatile signed __int32 *v4; // rbx

  v2 = *(_QWORD *)&val.px->table_.current_;
  bucket_count = val.px->table_.bucket_count_;
  if ( bucket_count )
    _InterlockedAdd((volatile signed __int32 *)(bucket_count + 8), 1u);
  *((_QWORD *)this + 20) = v2;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = bucket_count;
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      val.px,
      val.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1afad20 | Name: _ZN3RBX21PlayerEmulatorServiceC2Ev
void __fastcall RBX::PlayerEmulatorService::PlayerEmulatorService(RBX::PlayerEmulatorService *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_2951458;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2950F48;
  *((_BYTE *)this + 129) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 21) = 0;
  HIBYTE(v1[2]) = 0;
  strcpy((char *)v1, "*PlayerEmulatorService");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1afae50 | Name: _ZN3RBX21PlayerEmulatorService35getEmulatedPolicyInfoForPlayerAsyncEN5boost8functionIFvNS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEEEEENS2_IFvSC_EEE
void __fastcall RBX::PlayerEmulatorService::getEmulatedPolicyInfoForPlayerAsync(
        RBX::PlayerEmulatorService *this,
        const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a2,
        _QWORD *a3)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v6; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v7; // [rsp+8h] [rbp-30h]
  __int128 v8; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  if ( *((_QWORD *)this + 20) )
  {
    v6 = *((_QWORD *)this + 20);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 21);
    v7 = v3;
    if ( v3 )
      _InterlockedAdd(v3 + 2, 1u);
    boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
      a2,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)a3, &v6));
    v4 = v7;
    if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  else
  {
    ptr = operator new(0x20u);
    v8 = xmmword_3E9C50;
    strcpy((char *)ptr, "Emulated policy info is empty");
    boost::function1<void,std::string>::operator()(a3, &v8);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1afaf80 | Name: _Z22Class_getDescriptorPtrPN3RBX21PlayerEmulatorServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PlayerEmulatorService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A7F1B8;
  if ( !qword_2A7F1B8 )
  {
    if ( !(_BYTE)byte_2A7F500 )
    {
      if ( __cxa_guard_acquire(&byte_2A7F500) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A7F1C0,
          v2,
          "PlayerEmulatorService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        stru_2A7F4F8._vptr$ICreator = (int (**)(void))&off_2951138;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A7F1C8, &stru_2A7F4F8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PlayerEmulatorService,true>::~ClassRegistrar,
          &unk_2A7F1C0,
          &dso_handle);
        __cxa_guard_release(&byte_2A7F500);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7F1C0;
    qword_2A7F1B8 = (RBX::Reflection::ClassDescriptor *)&unk_2A7F1C0;
  }
  return result;
}


// Address: 0x1afb0e0 | Name: _Z16Class_getNamePtrPN3RBX21PlayerEmulatorServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PlayerEmulatorService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7F508;
  if ( !qword_2A7F508 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7F508 = result;
  }
  return result;
}


// Address: 0x1afbde0 | Name: _GLOBAL__sub_I_PlayerEmulatorService.cpp
void __cdecl GLOBAL__sub_I_PlayerEmulatorService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v9; // [rsp+30h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  qword_2A7EFE0 = (__int64)boost::system::generic_category();
  qword_2A7EFE8 = (__int64)boost::system::generic_category();
  qword_2A7EFF0 = (__int64)boost::system::system_category();
  stru_2A7EFF8.value = 0;
  stru_2A7EFF8.name = "PlayerEmulatorServiceEnabled";
  dword_2A7F008 = FLog::RegisterFlag("PlayerEmulatorServiceEnabled", &stru_2A7EFF8, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PlayerEmulatorService *)"PlayerEmulatorServiceEnabled");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2951288;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::PlayerEmulatorService::getPlayerEmulationEnabled;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::PlayerEmulatorService::setPlayerEmulationEnabled;
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v9.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v9);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A7F010,
    DescriptorPtr,
    v2,
    "PlayerEmulationEnabled",
    "Behavior",
    RBX::Security::Permissions::RobloxScript,
    attributes,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A7F010._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A7F060 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A7F010.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A7F010._vptr$Descriptor + 3))(&stru_2A7F010) )
    *((_BYTE *)&stru_2A7F010.security + 4) &= 0xF3u;
  stru_2A7F010._vptr$Descriptor = (int (**)(void))&off_29511C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7F010,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::PlayerEmulatorService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_29513A8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::PlayerEmulatorService::getEmulatedCountryRegionCode;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::PlayerEmulatorService::setEmulatedCountryRegionCode;
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v9.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v9);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A7F068,
    v3,
    v5,
    "StudioEmulatedCountryRegionCode",
    "Behavior",
    RBX::Security::Permissions::RobloxScript,
    attributesa,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A7F068._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A7F0B8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A7F068.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A7F068._vptr$Descriptor + 3))(&stru_2A7F068) )
    *((_BYTE *)&stru_2A7F068.security + 4) &= 0xF3u;
  stru_2A7F068._vptr$Descriptor = (int (**)(void))&off_29512E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A7F068,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::PlayerEmulatorService *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A7F0C0,
    v6,
    "GetEmulatedPolicyInfo",
    RBX::Security::Permissions::RobloxScript,
    v10);
  qword_2A7F0C0 = &off_2951408;
  xmmword_2A7F128 = (unsigned __int64)RBX::PlayerEmulatorService::getEmulatedPolicyInfo;
  qword_2A7F100 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A7F0C0, &dso_handle);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PlayerEmulatorService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PlayerEmulatorService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *)&unk_2A7F138,
    RBX::PlayerEmulatorService::setEmulatedPolicyInfo,
    0,
    "SetEmulatedPolicyInfo",
    (RBX::Security::Permissions)"emulatedPolicyInfo",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v9.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PlayerEmulatorService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundFuncDesc,
    &unk_2A7F138,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


