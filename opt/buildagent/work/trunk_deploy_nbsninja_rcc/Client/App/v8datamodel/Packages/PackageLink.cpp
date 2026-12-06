// Address: 0x1b0abb0 | Name: _ZNK3RBX11PackageLink12getVersionIdEv
int64_t __fastcall RBX::PackageLink::getVersionId(const RBX::PackageLink *this)
{
  return *((_QWORD *)this + 19);
}


// Address: 0x1b0abc0 | Name: _ZN3RBX11PackageLink17setVersionIdDummyEl
void __fastcall RBX::PackageLink::setVersionIdDummy(RBX::PackageLink *this, int64_t value)
{
  ;
}


// Address: 0x1b0abd0 | Name: _ZNK3RBX11PackageLink12getPackageIdEv
RBX::PackageLink *__fastcall RBX::PackageLink::getPackageId(RBX::PackageLink *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 128);
  return this;
}


// Address: 0x1b0abf0 | Name: _ZN3RBX11PackageLink12setPackageIdENS_9ContentIdE
void __fastcall RBX::PackageLink::setPackageId(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((const RBX::ContentId *)(a1 + 128), a2) )
  {
    std::string::operator=((soap *)(a1 + 128), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A80D68);
  }
}


// Address: 0x1b0ac40 | Name: _ZN3RBX11PackageLink12setVersionIdEl
void __fastcall RBX::PackageLink::setVersionId(RBX::PackageLink *this, int64_t value)
{
  if ( *((_QWORD *)this + 19) != value )
  {
    *((_QWORD *)this + 19) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80DC0);
  }
}


// Address: 0x1b0ac60 | Name: _ZNK3RBX11PackageLink15getSymbolicLinkEv
RBX::PackageLink *__fastcall RBX::PackageLink::getSymbolicLink(RBX::PackageLink *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 160);
  return this;
}


// Address: 0x1b0ac80 | Name: _ZN3RBX11PackageLink15setSymbolicLinkERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PackageLink::setSymbolicLink(RBX::PackageLink *this, const std::string *value)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *((unsigned __int8 *)this + 160);
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)this + 21);
  v9 = *(unsigned __int8 *)value;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)value + 1);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)value + 2);
  else
    v11 = (char *)value + 1;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)this + v6 + 161);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)this + 22), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 160), (int)value, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80E18);
  }
}


// Address: 0x1b0ad50 | Name: _ZNK3RBX11PackageLink13getAutoUpdateEv
bool __fastcall RBX::PackageLink::getAutoUpdate(const RBX::PackageLink *this)
{
  return *((_BYTE *)this + 188);
}


// Address: 0x1b0ad60 | Name: _ZN3RBX11PackageLink13setAutoUpdateEb
void __fastcall RBX::PackageLink::setAutoUpdate(RBX::PackageLink *this, bool value)
{
  *((_BYTE *)this + 188) = value;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80E70);
}


// Address: 0x1b0ad80 | Name: _ZNK3RBX11PackageLink16getModifiedStateEv
int32_t __fastcall RBX::PackageLink::getModifiedState(const RBX::PackageLink *this)
{
  return *((_DWORD *)this + 46);
}


// Address: 0x1b0ad90 | Name: _ZN3RBX11PackageLink16setModifiedStateEi
void __fastcall RBX::PackageLink::setModifiedState(RBX::PackageLink *this, int32_t value)
{
  if ( *((_DWORD *)this + 46) != value )
  {
    *((_DWORD *)this + 46) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80EC8);
  }
}


// Address: 0x1b0adb0 | Name: _ZN3RBX11PackageLinkC2Ev
void __fastcall RBX::PackageLink::PackageLink(RBX::PackageLink *this)
{
  RBX::Instance::Instance((RBX::Instance *)this, "PackageLink");
  *(_QWORD *)this = &off_2954AD8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2954210;
  *(_OWORD *)((char *)this + 173) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
}


// Address: 0x1b0ae20 | Name: _ZNK3RBX11PackageLink12hasPackageIdEv
bool __fastcall RBX::PackageLink::hasPackageId(const RBX::PackageLink *this)
{
  bool v1; // bl
  _BYTE v3[8]; // [rsp+8h] [rbp-20h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  RBX::ContentId::getAssetId((RBX::ContentId *)v3, (__int64)this + 128);
  if ( (v3[0] & 1) == 0 )
    return v3[0] > 1u;
  v1 = v4 != 0;
  operator delete(ptr);
  return v1;
}


// Address: 0x1b0ae70 | Name: _ZNK3RBX11PackageLink16getCanAutoUpdateEv
bool __fastcall RBX::PackageLink::getCanAutoUpdate(const RBX::PackageLink *this)
{
  return *((_BYTE *)this + 188);
}


// Address: 0x1b0ae80 | Name: _ZNK3RBX11PackageLink14verifyAddChildEPKNS_8InstanceE
void __fastcall __noreturn RBX::PackageLink::verifyAddChild(
        const RBX::PackageLink *this,
        const RBX::Instance *newChild)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "PackageLink cannot have children");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1b0aed0 | Name: _ZNK3RBX11PackageLink15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::PackageLink::verifySetParent(const RBX::PackageLink *this, const RBX::Instance *newParent)
{
  __int64 *px; // rax
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::runtime_error *exception; // rbx

  if ( newParent )
  {
    if ( *((_QWORD *)this + 11) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Parent of PackageLink cannot be changed");
      goto LABEL_10;
    }
    px = (__int64 *)newParent->children.object.px;
    if ( px )
    {
      v3 = *px;
      v4 = px[1];
      if ( *px != v4 )
      {
        while ( 1 )
        {
          if ( *(_QWORD *)v3 )
          {
            v5 = *(_QWORD *)(*(_QWORD *)v3 + 24LL);
            DescriptorPtr = Class_getDescriptorPtr(this);
            if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v3 += 16;
          if ( v4 == v3 )
            return;
        }
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Package already has a PackageLink");
LABEL_10:
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
  }
}


// Address: 0x1b0afb0 | Name: _ZNK3RBX11PackageLink12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::PackageLink::askSetParent(const RBX::PackageLink *this, const RBX::Instance *parent)
{
  return 0;
}


// Address: 0x1b0afc0 | Name: _Z22Class_getDescriptorPtrPN3RBX11PackageLinkE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PackageLink *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A80F20;
  if ( !qword_2A80F20 )
  {
    if ( !(_BYTE)byte_2A81268 )
    {
      if ( __cxa_guard_acquire(&byte_2A81268) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A80F28,
          v2,
          "PackageLink",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A81260._vptr$ICreator = (int (**)(void))&off_2954388;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A80F30, &stru_2A81260);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PackageLink,true>::~ClassRegistrar,
          &unk_2A80F28,
          &dso_handle);
        __cxa_guard_release(&byte_2A81268);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A80F28;
    qword_2A80F20 = (RBX::Reflection::ClassDescriptor *)&unk_2A80F28;
  }
  return result;
}


// Address: 0x1b0b110 | Name: _Z16Class_getNamePtrPN3RBX11PackageLinkE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PackageLink *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A81270;
  if ( !qword_2A81270 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A81270 = result;
  }
  return result;
}


// Address: 0x1b0be50 | Name: _GLOBAL__sub_I_PackageLink.cpp
void __cdecl GLOBAL__sub_I_PackageLink_cpp()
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
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  __int128 v26; // [rsp+40h] [rbp-38h]

  qword_2A80CA0 = (__int64)boost::system::generic_category();
  qword_2A80CA8 = (__int64)boost::system::generic_category();
  qword_2A80CB0 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<RBX::ContentId,(RBX::Reflection::Mutability)0>::BoundProp<RBX::PackageLink>(
    &stru_2A80CB8,
    "PackageId",
    "Link",
    (RBX::ContentId *)&inputbuff.encodingTable[5].bitLength,
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor,
    &stru_2A80CB8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PackageLink *)RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_29545F8;
  v26 = (unsigned __int64)RBX::PackageLink::getVersionId;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::PackageLink::getVersionId;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::PackageLink::setVersionIdDummy;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v2 = RBX::Reflection::Type::getSingleton<long>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A80D10,
    DescriptorPtr,
    v2,
    "VersionNumber",
    "Link",
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::NotAccessible,
    0);
  stru_2A80D10._vptr$Descriptor = (int (**)(void))&off_2897F48;
  qword_2A80D60 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A80D10.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A80D10._vptr$Descriptor + 3))(&stru_2A80D10) )
    *((_BYTE *)&stru_2A80D10.security + 4) &= 0xF3u;
  stru_2A80D10._vptr$Descriptor = (int (**)(void))&off_2954538;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A80D10,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::PackageLink *)RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2954718;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::PackageLink::getPackageId;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::PackageLink::setPackageId;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v5 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A80D68,
    v3,
    v5,
    "PackageIdSerialize",
    "Link",
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  stru_2A80D68._vptr$Descriptor = (int (**)(void))&off_289ED98;
  qword_2A80DB8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A80D68.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A80D68._vptr$Descriptor + 3))(&stru_2A80D68) )
    *((_BYTE *)&stru_2A80D68.security + 4) &= 0xF3u;
  stru_2A80D68._vptr$Descriptor = (int (**)(void))&off_2954658;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor,
    &stru_2A80D68,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::PackageLink *)RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_29545F8;
  *(_OWORD *)(v7 + 8) = v26;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::PackageLink::setVersionId;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v8 = RBX::Reflection::Type::getSingleton<long>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A80DC0,
    v6,
    v8,
    "VersionIdSerialize",
    "Link",
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  stru_2A80DC0._vptr$Descriptor = (int (**)(void))&off_2897F48;
  qword_2A80E10 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A80DC0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A80DC0._vptr$Descriptor + 3))(&stru_2A80DC0) )
    *((_BYTE *)&stru_2A80DC0.security + 4) &= 0xF3u;
  stru_2A80DC0._vptr$Descriptor = (int (**)(void))&off_2954538;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A80DC0,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::PackageLink *)RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_2954838;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::PackageLink::getSymbolicLink;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::PackageLink::setSymbolicLink;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v11 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A80E18,
    v9,
    v11,
    "SymbolicLink",
    "Link",
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A80E18._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A80E68 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A80E18.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A80E18._vptr$Descriptor + 3))(&stru_2A80E18) )
    *((_BYTE *)&stru_2A80E18.security + 4) &= 0xF3u;
  stru_2A80E18._vptr$Descriptor = (int (**)(void))&off_2954778;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A80E18,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::PackageLink *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x28u);
  *(_QWORD *)v13 = &off_2954958;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::PackageLink::getAutoUpdate;
  *(_OWORD *)(v13 + 24) = (unsigned __int64)RBX::PackageLink::setAutoUpdate;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  v14 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.flags;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A80E70,
    v12,
    v14,
    "AutoUpdate",
    "Link",
    RBX::Security::Permissions::None,
    flagse,
    RBX::Security::Permissions::None,
    0);
  stru_2A80E70._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A80EC0 = (__int64)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&stru_2A80E70.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A80E70._vptr$Descriptor + 3))(&stru_2A80E70) )
    *((_BYTE *)&stru_2A80E70.security + 4) &= 0xF3u;
  stru_2A80E70._vptr$Descriptor = (int (**)(void))&off_2954898;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A80E70,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::PackageLink *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v16 = (char *)operator new(0x28u);
  *(_QWORD *)v16 = &off_2954A78;
  *(_OWORD *)(v16 + 8) = (unsigned __int64)RBX::PackageLink::getModifiedState;
  *(_OWORD *)(v16 + 24) = (unsigned __int64)RBX::PackageLink::setModifiedState;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v17 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A80EC8,
    v15,
    v17,
    "ModifiedState",
    "Link",
    RBX::Security::Permissions::None,
    flagsf,
    RBX::Security::Permissions::None,
    0);
  stru_2A80EC8._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A80F18 = (__int64)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&stru_2A80EC8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A80EC8._vptr$Descriptor + 3))(&stru_2A80EC8) )
    *((_BYTE *)&stru_2A80EC8.security + 4) &= 0xF3u;
  stru_2A80EC8._vptr$Descriptor = (int (**)(void))&off_29549B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A80EC8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


