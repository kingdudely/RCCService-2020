// Address: 0x1280d70 | Name: _ZN3RBX15StringConverterINS_4GuidEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::Guid>::convertToValue(const std::string *text, RBX::Guid *value)
{
  return 0;
}


// Address: 0x1280d80 | Name: _ZN3RBX10Reflection7Variant7convertINS_4GuidEEERT_v
RBX::Guid *__fastcall RBX::Reflection::Variant::convert<RBX::Guid>(RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<RBX::Guid> *type; // r14
  RBX *exception; // r14
  const RBX::Name *tag; // rbx
  const char *v5; // rbx
  const char *v6; // rcx

  type = (RBX::Reflection::TType<RBX::Guid> *)this->_type;
  if ( !(_BYTE)byte_2A131C8 && __cxa_guard_acquire(&byte_2A131C8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A13190,
      "GuidData",
      RBX::Reflection::ReflectionType::ReflectionType_GuidData,
      0,
      0,
      0);
    stru_2A13190._vptr$Descriptor = (int (**)(void))&off_28A5518;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A13190, &dso_handle);
    __cxa_guard_release(&byte_2A131C8);
  }
  if ( type != &stru_2A13190 || !this->value.holder )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    tag = this->_type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v5 = (const char *)*((_QWORD *)tag + 2);
    else
      v5 = (char *)tag + 1;
    if ( !(_BYTE)byte_2A131C8 && __cxa_guard_acquire(&byte_2A131C8) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A13190,
        "GuidData",
        RBX::Reflection::ReflectionType::ReflectionType_GuidData,
        0,
        0,
        0);
      stru_2A13190._vptr$Descriptor = (int (**)(void))&off_28A5518;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A13190, &dso_handle);
      __cxa_guard_release(&byte_2A131C8);
    }
    if ( (*(_BYTE *)stru_2A13190.tag & 1) != 0 )
      v6 = (const char *)*((_QWORD *)stru_2A13190.tag + 2);
    else
      v6 = (char *)stru_2A13190.tag + 1;
    RBX::runtime_error(exception, "Unable to cast %s to %s", v5, v6);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return (RBX::Guid *)this->value.data;
}


// Address: 0x1280f30 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_4GuidEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Guid>()
{
  if ( !(_BYTE)byte_2A131C8 && __cxa_guard_acquire(&byte_2A131C8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A13190,
      "GuidData",
      RBX::Reflection::ReflectionType::ReflectionType_GuidData,
      0,
      0,
      0);
    stru_2A13190._vptr$Descriptor = (int (**)(void))&off_28A5518;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A13190, &dso_handle);
    __cxa_guard_release(&byte_2A131C8);
  }
  return &stru_2A13190;
}


// Address: 0x1280fd0 | Name: _ZN3RBX4Guid13generateLocalEv
RBX::Guid __cdecl RBX::Guid::generateLocal()
{
  return (RBX::Guid)((unsigned __int64)(unsigned int)_InterlockedIncrement(&nextIndex.v) << 32);
}


// Address: 0x1280ff0 | Name: _ZN3RBX4Guid20generateStandardGUIDERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Guid::generateStandardGUID(std::string *result)
{
  mpl_::true_ v1; // cl
  unsigned __int64 v2; // rax
  mpl_::true_ v3; // cl
  __int64 v4; // rbx
  int v5; // edx
  unsigned __int8 v6; // al
  __int64 v7; // r13
  __int64 v8; // r12
  char v9; // bl
  char v10; // dl
  unsigned __int8 v11; // al
  __m128i v12; // [rsp+0h] [rbp-48h]
  __m128i v13[3]; // [rsp+10h] [rbp-38h] BYREF

  v2 = boost::random::detail::generate_uniform_int<boost::random::mersenne_twister_engine<unsigned int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>,unsigned long>(
         gen.generator._eng,
         gen.generator._dist._min,
         gen.generator._dist._max,
         v1);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 == 8 )
    {
      v2 = boost::random::detail::generate_uniform_int<boost::random::mersenne_twister_engine<unsigned int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>,unsigned long>(
             gen.generator._eng,
             gen.generator._dist._min,
             gen.generator._dist._max,
             v3);
      v5 = 0;
    }
    v3.gap0 = 8 * v5;
    v12.m128i_i8[v4++] = v2 >> (8 * (unsigned __int8)v5++);
  }
  while ( v4 != 16 );
  v12.m128i_i8[8] = v12.m128i_i8[8] & 0x3F | 0x80;
  v12.m128i_i8[6] = v12.m128i_i8[6] & 0xF | 0x40;
  v13[0] = v12;
  std::string::reserve(result, 38);
  std::string::push_back(result, 123);
  v6 = _mm_load_si128(v13).m128i_u8[0];
  v7 = 0;
  v8 = 680;
  while ( 1 )
  {
    v9 = 48;
    v10 = 48;
    if ( v6 >= 0xA0u )
      v10 = 87;
    std::string::push_back(result, (unsigned int)(char)((v6 >> 4) + v10));
    v11 = v12.m128i_i8[v7] & 0xF;
    if ( v11 >= 0xAu )
      v9 = 87;
    std::string::push_back(result, (unsigned int)(char)(v11 + v9));
    if ( (v7 & 0x7FFFFFFFFFFFFFFFuLL) <= 9 && _bittest64(&v8, v7 & 0x7FFFFFFFFFFFFFFFLL) )
      std::string::push_back(result, 45);
    if ( v7 == 15 )
      break;
    v6 = v12.m128i_u8[++v7];
  }
  std::string::push_back(result, 125);
}


// Address: 0x12811a0 | Name: _ZN3RBX4Guid15generateRBXGUIDERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Guid::generateRBXGUID(std::string *result)
{
  __int128 v1; // [rsp+8h] [rbp-20h] BYREF
  __int64 v2; // [rsp+18h] [rbp-10h]

  RBX::Guid::generateStandardGUID(result);
  std::operator+<char>(&v1, "RBX", result);
  if ( (*(_BYTE *)result & 1) != 0 )
  {
    **((_BYTE **)result + 2) = 0;
    *((_QWORD *)result + 1) = 0;
  }
  else
  {
    *(_WORD *)result = 0;
  }
  std::string::reserve(result, 0);
  *((_QWORD *)result + 2) = v2;
  *(_OWORD *)result = v1;
  std::string::erase(result, 40, 1);
  std::string::erase(result, 27, 1);
  std::string::erase(result, 22, 1);
  std::string::erase(result, 17, 1);
  std::string::erase(result, 12, 1);
  std::string::erase(result, 3, 1);
}


// Address: 0x1281280 | Name: _ZN3RBX4Guid16GuidBinaryBuffer11fromRBXGUIDERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall RBX::Guid::GuidBinaryBuffer::fromRBXGUID(RBX::Guid::GuidBinaryBuffer *this, const std::string *guid)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v7; // rax
  __int64 i; // rbx
  _BYTE *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  uint8_t v14; // al
  char v15; // al
  char v16; // al

  v7 = *(unsigned __int8 *)guid;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)guid + 1) >= 0x23u )
      goto LABEL_3;
    return 0;
  }
  if ( v7 >> 1 < 0x23 )
    return 0;
LABEL_3:
  for ( i = 4; i != 36; i += 2 )
  {
    v9 = (_BYTE *)std::string::at(guid, i - 1, v2, v3, v4, v5);
    v13 = (unsigned __int8)*v9;
    v14 = 16 * *v9;
    if ( (char)v13 > 64 )
      v14 -= 112;
    this->buf[0] = v14;
    v15 = *(_BYTE *)std::string::at(guid, i, v10, v13, v11, v12);
    if ( v15 > 64 )
      v16 = (v15 & 0xDF) - 55;
    else
      v16 = v15 - 48;
    this->buf[0] += v16;
    this = (RBX::Guid::GuidBinaryBuffer *)((char *)this + 1);
  }
  return 1;
}


// Address: 0x1281320 | Name: _ZNK3RBX4Guid16GuidBinaryBuffer9toRBXGUIDERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall RBX::Guid::GuidBinaryBuffer::toRBXGUID(const RBX::Guid::GuidBinaryBuffer *this, std::string *result)
{
  __int64 i; // rax
  uint8_t v3; // cl
  _WORD v5[17]; // [rsp+0h] [rbp-38h] BYREF
  char v6; // [rsp+23h] [rbp-15h]
  unsigned __int64 v7; // [rsp+30h] [rbp-8h]

  v7 = __readfsqword(0x28u);
  qmemcpy(v5, "RBX", 3);
  for ( i = 0; i != 16; ++i )
  {
    v3 = this->buf[i];
    HIBYTE(v5[i + 1]) = a0123456789abcd_1[(unsigned __int64)v3 >> 4];
    LOBYTE(v5[i + 2]) = a0123456789abcd_1[v3 & 0xF];
  }
  v6 = 0;
  std::string::assign(result, v5);
  return 1;
}


// Address: 0x12813b0 | Name: _ZN3RBX4Guid13getRBXLogGUIDERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Guid::getRBXLogGUID(std::string *result)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9

  if ( !(_BYTE)byte_2A131F0 && __cxa_guard_acquire(&byte_2A131F0) )
  {
    ::result = 0;
    qword_2A131E8 = 0;
    RBX::Guid::generateRBXGUID((std::string *)&::result);
    std::string::erase(&::result, 8, -1);
    std::string::erase(&::result, 0, 3);
    __cxa_atexit((void (*)(void *))&std::string::~string, &::result, &dso_handle);
    __cxa_guard_release(&byte_2A131F0);
  }
  std::string::operator=((soap *)result, (int)&::result, v1, v2, v3, v4);
}


// Address: 0x1281490 | Name: _ZNK3RBX4GuideqERKS0_
bool __fastcall RBX::Guid::operator==(const RBX::Guid *this, const RBX::Guid *other)
{
  return this->index == other->index && this->scope.peerId.peerId == other->scope.peerId.peerId;
}


// Address: 0x12814d0 | Name: _ZNK3RBX4Guid14readableStringEi
RBX::Guid *__fastcall RBX::Guid::readableString(RBX::Guid *this, _DWORD *a2, int a3)
{
  size_t v4; // rbx
  int v5; // eax
  char *v6; // rdi
  size_t v7; // rax
  size_t v8; // r12
  char *v9; // r15
  size_t v10; // rbx
  char v12[64]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  if ( a3 <= 0 )
  {
    v6 = v12;
  }
  else
  {
    v4 = a3 + 1;
    v5 = snprintf(v12, v4, "%d_", *a2);
    if ( v5 <= (int)v4 )
      LODWORD(v4) = v5;
    v6 = &v12[(int)v4];
  }
  sprintf(v6, "%d", a2[1]);
  *(_OWORD *)&this->scope.peerId.peerId = 0;
  *((_QWORD *)this + 2) = 0;
  v7 = strlen(v12);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    *((_QWORD *)this + 2) = v9;
    *this = (RBX::Guid)(v10 | 1);
    *((_QWORD *)this + 1) = v8;
  }
  else
  {
    LOBYTE(this->scope.peerId.peerId) = 2 * v7;
    v9 = (char *)this + 1;
    if ( !v7 )
      goto LABEL_12;
  }
  memcpy(v9, v12, v8);
LABEL_12:
  v9[v8] = 0;
  return this;
}


// Address: 0x12815e0 | Name: _ZNK3RBX4Guid8toStringEv
RBX::Guid *__fastcall RBX::Guid::toString(RBX::Guid *this, _DWORD *a2)
{
  RBX::format((RBX *)this, "%d.%d", *a2, a2[1]);
  return this;
}


// Address: 0x1283680 | Name: _GLOBAL__sub_I_Guid.cpp
void __cdecl GLOBAL__sub_I_Guid_cpp()
{
  qword_2A13150 = (__int64)boost::system::generic_category();
  qword_2A13158 = (__int64)boost::system::generic_category();
  qword_2A13160 = (__int64)boost::system::system_category();
  boost::uuids::basic_random_generator<boost::random::mersenne_twister_engine<unsigned int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>>::basic_random_generator(&gen);
  __cxa_atexit(
    (void (*)(void *))boost::uuids::basic_random_generator<boost::random::mersenne_twister_engine<unsigned int,32ul,624ul,397ul,31ul,2567483615u,11ul,4294967295u,7ul,2636928640u,15ul,4022730752u,18ul,1812433253u>>::~basic_random_generator,
    &gen,
    &dso_handle);
  nextIndex.v = 0;
}


