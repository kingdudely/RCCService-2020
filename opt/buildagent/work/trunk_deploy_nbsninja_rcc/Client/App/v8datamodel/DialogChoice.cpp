// Address: 0x17e95a0 | Name: _ZN3RBX12DialogChoice13setUserDialogENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DialogChoice::setUserDialog(
        RBX::Instance *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void *a6)
{
  unsigned int v6; // ebx
  unsigned __int64 v9; // rcx
  size_t v10; // r8
  size_t v11; // rdx
  __int64 v12; // rsi
  _BYTE *v13; // rsi
  const void *v14; // rdi
  __int128 v15; // [rsp+8h] [rbp-30h] BYREF
  __int64 v16; // [rsp+18h] [rbp-20h]

  LOBYTE(v6) = *(_BYTE *)a2;
  v9 = v6;
  LOBYTE(v9) = *(_BYTE *)a2 & 1;
  if ( !(_BYTE)v9 )
  {
    if ( (unsigned __int64)(unsigned __int8)v6 >> 1 < 0x31 )
      goto LABEL_9;
LABEL_5:
    std::string::basic_string(&v15, a2, 0, 48, a2);
    if ( (*(_BYTE *)a2 & 1) != 0 )
    {
      **(_BYTE **)(a2 + 16) = 0;
      *(_QWORD *)(a2 + 8) = 0;
    }
    else
    {
      *(_WORD *)a2 = 0;
    }
    std::string::reserve(a2, 0);
    *(_OWORD *)a2 = v15;
    *(_QWORD *)(a2 + 16) = v16;
    LOBYTE(v6) = *(_BYTE *)a2;
    v9 = v6;
    LOBYTE(v9) = *(_BYTE *)a2 & 1;
    goto LABEL_9;
  }
  if ( *(_QWORD *)(a2 + 8) >= 0x31u )
    goto LABEL_5;
LABEL_9:
  v10 = *((unsigned __int8 *)this + 128);
  v11 = v10 >> 1;
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)this + 17);
  if ( (_BYTE)v9 )
    v12 = *(_QWORD *)(a2 + 8);
  else
    v12 = (unsigned __int8)v6 >> 1;
  if ( v11 != v12 )
    goto LABEL_27;
  if ( (_BYTE)v9 )
    v13 = *(_BYTE **)(a2 + 16);
  else
    v13 = (_BYTE *)(a2 + 1);
  if ( (v10 & 1) == 0 )
  {
    if ( !v11 )
      return;
    v9 = 0;
    while ( 1 )
    {
      LODWORD(v11) = *((unsigned __int8 *)this + v9 + 129);
      if ( (_BYTE)v11 != v13[v9] )
        break;
      if ( (unsigned __int64)*((unsigned __int8 *)this + 128) >> 1 == ++v9 )
        return;
    }
    goto LABEL_27;
  }
  v14 = (const void *)*((_QWORD *)this + 18);
  if ( v11 && memcmp(v14, v13, v11) )
  {
LABEL_27:
    std::string::operator=((soap *)(this + 1), a2, v11, (void *)v9, v10, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A46F40);
  }
}


// Address: 0x17e96f0 | Name: _ZN3RBX12DialogChoice17setResponseDialogENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DialogChoice::setResponseDialog(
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

  v8 = *((unsigned __int8 *)this + 152);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 20);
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
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 153);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 21), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 152), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A46F98);
  }
}


// Address: 0x17e97c0 | Name: _ZN3RBX12DialogChoice16setGoodbyeDialogENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DialogChoice::setGoodbyeDialog(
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

  v8 = *((unsigned __int8 *)this + 176);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 23);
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
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 177);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 24), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 176), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A46FF0);
  }
}


// Address: 0x17e9890 | Name: _ZN3RBX12DialogChoice22setGoodbyeChoiceActiveEb
void __fastcall RBX::DialogChoice::setGoodbyeChoiceActive(RBX::DialogChoice *this, bool value)
{
  if ( *((_BYTE *)this + 200) != value )
  {
    *((_BYTE *)this + 200) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A47048);
  }
}


// Address: 0x17e98b0 | Name: _ZN3RBX12DialogChoiceC2Ev
void __fastcall RBX::DialogChoice::DialogChoice(RBX::DialogChoice *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[13]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-2Ah]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28E82B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28E7E70;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 1;
  *((_QWORD *)this + 26) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "DialogChoice");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x17e9a00 | Name: _ZNK3RBX12DialogChoice12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::DialogChoice::askSetParent(const RBX::DialogChoice *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(this);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = instance->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x17e9a70 | Name: _Z22Class_getDescriptorPtrPN3RBX12DialogChoiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DialogChoice *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A470A0;
  if ( !qword_2A470A0 )
  {
    if ( !(_BYTE)byte_2A473E8 )
    {
      if ( __cxa_guard_acquire(&byte_2A473E8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A470A8,
          v2,
          "DialogChoice",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A473E0._vptr$ICreator = (int (**)(void))&off_28E7FE8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A470B0, &stru_2A473E0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::DialogChoice,true>::~ClassRegistrar,
          &unk_2A470A8,
          &dso_handle);
        __cxa_guard_release(&byte_2A473E8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A470A8;
    qword_2A470A0 = (RBX::Reflection::ClassDescriptor *)&unk_2A470A8;
  }
  return result;
}


// Address: 0x17e9bc0 | Name: _Z16Class_getNamePtrPN3RBX12DialogChoiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DialogChoice *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A473F0;
  if ( !qword_2A473F0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A473F0 = result;
  }
  return result;
}


// Address: 0x17ea510 | Name: _GLOBAL__sub_I_DialogChoice.cpp
void __cdecl GLOBAL__sub_I_DialogChoice_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+40h] [rbp-38h]

  qword_2A46F10 = (__int64)boost::system::generic_category();
  qword_2A46F18 = (__int64)boost::system::generic_category();
  qword_2A46F20 = (__int64)boost::system::system_category();
  stru_2A46F28.value = 0;
  stru_2A46F28.name = "GoodbyeChoiceActiveProperty";
  dword_2A46F38 = FLog::RegisterFlag("GoodbyeChoiceActiveProperty", &stru_2A46F28, FastVarType::FASTVARTYPE_DYNAMIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogChoice::setUserDialog;
  RBX::Reflection::PropDescriptor<RBX::DialogChoice,std::string>::PropDescriptor<std::string (RBX::DialogChoice::*)(void)const,void (RBX::DialogChoice::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogChoice,std::string > *)&stru_2A46F40,
    "UserDialog",
    &stru_458781.gap0,
    (std::string (*)(const RBX::DialogChoice *))RBX::DialogChoice::getUserDialog,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A46F40,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogChoice::setResponseDialog;
  RBX::Reflection::PropDescriptor<RBX::DialogChoice,std::string>::PropDescriptor<std::string (RBX::DialogChoice::*)(void)const,void (RBX::DialogChoice::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogChoice,std::string > *)&stru_2A46F98,
    "ResponseDialog",
    &stru_458781.gap0,
    (std::string (*)(const RBX::DialogChoice *))RBX::DialogChoice::getResponseDialog,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A46F98,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogChoice::setGoodbyeDialog;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogChoice::setGoodbyeDialog;
  RBX::Reflection::PropDescriptor<RBX::DialogChoice,std::string>::PropDescriptor<std::string (RBX::DialogChoice::*)(void)const,void (RBX::DialogChoice::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogChoice,std::string > *)&stru_2A46FF0,
    "GoodbyeDialog",
    &stru_458781.gap0,
    (std::string (*)(const RBX::DialogChoice *))RBX::DialogChoice::getGoodbyeDialog,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A46FF0,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::DialogChoice *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28E8258;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::DialogChoice::getGoodbyeChoiceActive;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::DialogChoice::setGoodbyeChoiceActive;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A47048,
    DescriptorPtr,
    v2,
    "GoodbyeChoiceActive",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  stru_2A47048._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A47098 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A47048.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A47048._vptr$Descriptor + 3))(&stru_2A47048) )
    *((_BYTE *)&stru_2A47048.security + 4) &= 0xF3u;
  stru_2A47048._vptr$Descriptor = (int (**)(void))&off_28E8198;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A47048,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


