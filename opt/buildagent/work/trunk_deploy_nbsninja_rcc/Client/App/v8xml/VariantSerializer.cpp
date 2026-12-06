// Address: 0x1e8f770 | Name: _ZN3RBX17VariantSerializer17getSerializedTypeERKNS_10Reflection4TypeE
RBX::VariantSerializer::SerializedType __fastcall RBX::VariantSerializer::getSerializedType(
        const RBX::Reflection::Type *type)
{
  unsigned __int64 reflectionType; // rax

  reflectionType = type->reflectionType;
  if ( reflectionType > 0x2D )
    return RBX::VariantSerializer::SerializedType::SerializedType_Unsupported;
  else
    return byte_5726E0[reflectionType];
}


// Address: 0x1e8f790 | Name: _ZN3RBX17VariantSerializer11isSupportedERKNS_10Reflection7VariantE
bool __fastcall RBX::VariantSerializer::isSupported(const RBX::Reflection::Variant *variant)
{
  const RBX::Reflection::Type *type; // r14
  RBX::VariantSerializer::SerializedType SerializedType; // al
  char *data; // rbx
  int v4; // ebp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  void (__fastcall **v6)(_QWORD, _QWORD); // rax
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rcx
  bool isSupported; // bp
  char *v9; // rbx
  size_t v10; // r12
  size_t bucket_count; // rbp
  __int64 v12; // r12
  void (__fastcall **v13)(__int64, char *); // rax
  const rbx::implementation::type_holder *v14; // rax
  bool v15; // bl
  __int64 v16; // rax
  int v17; // ebx
  size_t v18; // rbp
  __int64 v19; // rax
  void *v20; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > ptr; // [rsp+0h] [rbp-E8h] BYREF
  RBX::Reflection::Variant v23; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int64 v24; // [rsp+B8h] [rbp-30h]

  v24 = __readfsqword(0x28u);
  type = variant->_type;
  SerializedType = RBX::VariantSerializer::getSerializedType(variant->_type);
  if ( SerializedType == RBX::VariantSerializer::SerializedType::SerializedType_Unsupported )
    return 0;
  if ( SerializedType != RBX::VariantSerializer::SerializedType::SerializedType_Array )
  {
    if ( SerializedType != RBX::VariantSerializer::SerializedType::SerializedType_Table )
      return 1;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == type )
    {
      data = variant->value.data;
      if ( !variant->value.holder )
        data = 0;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::table_impl(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&ptr,
        *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)data);
      v4 = 0;
      if ( ptr.size_ )
      {
        next = ptr.buckets_[ptr.bucket_count_].next_;
        if ( next )
        {
          while ( 1 )
          {
            std::string::basic_string(&v23, &next[2]);
            *(boost::unordered::detail::ptr_bucket *)&v23.value.data[8] = next[5];
            *(_QWORD *)&v23.value.data[16] = 0;
            v6 = (void (__fastcall **)(_QWORD, _QWORD))next[6].next_;
            if ( v6 )
            {
              (*v6)(&next[7], &v23.value.data[24]);
              v7 = next[6].next_;
            }
            else
            {
              v7 = 0;
            }
            *(_QWORD *)&v23.value.data[16] = v7;
            isSupported = RBX::VariantSerializer::isSupported((const RBX::Reflection::Variant *)&v23.value.data[8]);
            if ( *(_QWORD *)&v23.value.data[16] )
              (*(void (__fastcall **)(char *))(*(_QWORD *)&v23.value.data[16] + 16LL))(&v23.value.data[24]);
            if ( ((__int64)v23._type & 1) != 0 )
              operator delete(*(void **)v23.value.data);
            if ( !isSupported )
              break;
            next = next->next_;
            if ( !next )
            {
              v4 = 0;
              goto LABEL_46;
            }
          }
          v4 = 1;
        }
      }
LABEL_46:
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::delete_buckets(&ptr);
      return !v4;
    }
LABEL_48:
    RBX::throw_runtime_error("Variant cast failed");
  }
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != type )
    goto LABEL_48;
  v9 = variant->value.data;
  if ( !variant->value.holder )
    v9 = 0;
  std::vector<RBX::Reflection::Variant>::vector(
    (std::vector<RBX::Reflection::Variant> *)&ptr,
    *(const std::vector<RBX::Reflection::Variant> **)v9);
  v10 = *(_QWORD *)&ptr.current_;
  bucket_count = ptr.bucket_count_;
  if ( *(_QWORD *)&ptr.current_ == ptr.bucket_count_ )
  {
    v17 = 0;
    if ( !*(_QWORD *)&ptr.current_ )
      return !v17;
    goto LABEL_36;
  }
  v12 = *(_QWORD *)&ptr.current_ + 16LL;
  while ( 1 )
  {
    v23._type = *(const RBX::Reflection::Type **)(v12 - 16);
    v23.value.holder = 0;
    v13 = *(void (__fastcall ***)(__int64, char *))(v12 - 8);
    if ( v13 )
    {
      (*v13)(v12, v23.value.data);
      v14 = *(const rbx::implementation::type_holder **)(v12 - 8);
    }
    else
    {
      v14 = 0;
    }
    v23.value.holder = v14;
    v15 = RBX::VariantSerializer::isSupported(&v23);
    if ( v23.value.holder )
      v23.value.holder->destruct(v23.value.data);
    if ( !v15 )
      break;
    v16 = v12 - 16;
    v12 += 112;
    if ( v16 + 112 == bucket_count )
    {
      v17 = 0;
      goto LABEL_35;
    }
  }
  v17 = 1;
LABEL_35:
  v10 = *(_QWORD *)&ptr.current_;
  if ( *(_QWORD *)&ptr.current_ )
  {
LABEL_36:
    v18 = ptr.bucket_count_;
    if ( ptr.bucket_count_ == v10 )
    {
      v20 = (void *)v10;
    }
    else
    {
      do
      {
        v19 = *(_QWORD *)(v18 - 104);
        if ( v19 )
          (*(void (__fastcall **)(size_t))(v19 + 16))(v18 - 96);
        v18 -= 112LL;
      }
      while ( v10 != v18 );
      v20 = *(void **)&ptr.current_;
    }
    ptr.bucket_count_ = v10;
    operator delete(v20);
  }
  return !v17;
}


// Address: 0x1e8fb20 | Name: _ZN3RBX17VariantSerializer11writeStringERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS1_12basic_stringIcS4_NS1_9allocatorIcEEEE
void __fastcall RBX::VariantSerializer::writeString(std::ostream *stream, const std::string *value)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  char *v5; // rbx
  _DWORD v6[5]; // [rsp+0h] [rbp-14h] BYREF

  v6[0] = HIDWORD(v2);
  v3 = *(unsigned __int8 *)value;
  if ( (v3 & 1) != 0 )
    LODWORD(v4) = *((_DWORD *)value + 2);
  else
    v4 = v3 >> 1;
  v6[0] = v4;
  std::ostream::write(stream, v6, 4);
  if ( (*(_BYTE *)value & 1) != 0 )
    v5 = (char *)*((_QWORD *)value + 2);
  else
    v5 = (char *)value + 1;
  std::ostream::write(stream, v5, v6[0]);
}


// Address: 0x1e8fb80 | Name: _ZN3RBX17VariantSerializer10readStringERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_12basic_stringIcS4_NS1_9allocatorIcEEEE
void __fastcall RBX::VariantSerializer::readString(std::istream *stream, std::string *value)
{
  __int64 v2; // r15
  char *v3; // rbx
  RBX *exception; // rbx
  _DWORD v5[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  std::istream::read(stream, v5, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
    goto LABEL_8;
  v2 = 0;
  std::string::resize(value, v5[0], 0);
  if ( v5[0] )
  {
    if ( (*(_BYTE *)value & 1) != 0 )
      v3 = (char *)*((_QWORD *)value + 2);
    else
      v3 = (char *)value + 1;
    std::istream::read(stream, v3, v5[0]);
    v2 = v5[0];
  }
  if ( *((_QWORD *)stream + 1) < v2 )
  {
LABEL_8:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e8fc60 | Name: _ZN3RBX17VariantSerializer12writeVector2ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D7Vector2E
void __fastcall RBX::VariantSerializer::writeVector2(std::ostream *stream, const RBX::Vector2 *value)
{
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->y, 4);
}


// Address: 0x1e8fc90 | Name: _ZN3RBX17VariantSerializer11readVector2ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D7Vector2E
void __fastcall RBX::VariantSerializer::readVector2(std::istream *stream, RBX::Vector2 *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 4);
  if ( *((_QWORD *)stream + 1) != 4 || (std::istream::read(stream, &value->y, 4), *((_QWORD *)stream + 1) != 4) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e8fd40 | Name: _ZN3RBX17VariantSerializer12writeVector3ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D7Vector3E
void __fastcall RBX::VariantSerializer::writeVector3(std::ostream *stream, const RBX::Vector3 *value)
{
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->y, 4);
  std::ostream::write(stream, &value->z, 4);
}


// Address: 0x1e8fd80 | Name: _ZN3RBX17VariantSerializer11readVector3ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D7Vector3E
void __fastcall RBX::VariantSerializer::readVector3(std::istream *stream, RBX::Vector3 *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 4);
  if ( *((_QWORD *)stream + 1) != 4
    || (std::istream::read(stream, &value->y, 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, &value->z, 4), *((_QWORD *)stream + 1) != 4) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e8fe70 | Name: _ZN3RBX17VariantSerializer12writeRegion3ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_7Region3E
void __fastcall RBX::VariantSerializer::writeRegion3(std::ostream *stream, const RBX::Region3 *value)
{
  __m128 v2; // xmm0
  __int64 v3; // [rsp+0h] [rbp-28h] BYREF
  _DWORD v4[8]; // [rsp+8h] [rbp-20h] BYREF
  RBX::Vector3 v5; // 0:kr00_12.12
  RBX::Vector3 v6; // 0:kr14_12.12

  v5 = RBX::Region3::minPos(value);
  v2.m128_i32[0] = LODWORD(v5.x);
  v2.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&v3, v2);
  v4[0] = LODWORD(v5.z);
  std::ostream::write(stream, &v3, 4);
  std::ostream::write(stream, (char *)&v3 + 4, 4);
  std::ostream::write(stream, v4, 4);
  v6 = RBX::Region3::maxPos(value);
  v2.m128_i32[0] = LODWORD(v6.x);
  v2.m128_i32[1] = LODWORD(v6.y);
  _mm_storel_ps((double *)&v3, v2);
  v4[0] = LODWORD(v6.z);
  std::ostream::write(stream, &v3, 4);
  std::ostream::write(stream, (char *)&v3 + 4, 4);
  std::ostream::write(stream, v4, 4);
}


// Address: 0x1e8ff20 | Name: _ZN3RBX17VariantSerializer11readRegion3ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_7Region3E
void __fastcall RBX::VariantSerializer::readRegion3(std::istream *stream, RBX::Region3 *value)
{
  __int128 v2; // xmm0
  RBX::Vector3 max; // [rsp+8h] [rbp-80h] BYREF
  RBX::Vector3 min; // [rsp+18h] [rbp-70h] BYREF
  RBX::Region3 v5; // [rsp+28h] [rbp-60h] BYREF

  *(_QWORD *)&min.x = 0;
  min.z = 0.0;
  *(_QWORD *)&max.x = 0;
  max.z = 0.0;
  RBX::VariantSerializer::readVector3(stream, &min);
  RBX::VariantSerializer::readVector3(stream, &max);
  RBX::Region3::Region3(&v5, &min, &max);
  value->cframe.rotation.elt[2][2] = v5.cframe.rotation.elt[2][2];
  v2 = *(_OWORD *)&v5.cframe.rotation.elt[0][0];
  *(_OWORD *)&value->cframe.rotation.elt[1][1] = *(_OWORD *)&v5.cframe.rotation.elt[1][1];
  *(_OWORD *)&value->cframe.rotation.elt[0][0] = v2;
  value->cframe.translation = v5.cframe.translation;
  value->size = v5.size;
}


// Address: 0x1e8ffd0 | Name: _ZN3RBX17VariantSerializer11writeColor3ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D6Color3E
void __fastcall RBX::VariantSerializer::writeColor3(std::ostream *stream, const RBX::Color3 *value)
{
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->g, 4);
  std::ostream::write(stream, &value->b, 4);
}


// Address: 0x1e90010 | Name: _ZN3RBX17VariantSerializer10readColor3ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D6Color3E
void __fastcall RBX::VariantSerializer::readColor3(std::istream *stream, RBX::Color3 *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 4);
  if ( *((_QWORD *)stream + 1) != 4
    || (std::istream::read(stream, &value->g, 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, &value->b, 4), *((_QWORD *)stream + 1) != 4) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e90100 | Name: _ZN3RBX17VariantSerializer9writeEnumERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_10Reflection7VariantE
void __fastcall RBX::VariantSerializer::writeEnum(std::ostream *stream, const RBX::Reflection::Variant *object)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Name *name; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int8 *v6; // rbx
  RBX *exception; // rbx
  unsigned int v8; // [rsp+8h] [rbp-20h] BYREF
  _BYTE v9[28]; // [rsp+Ch] [rbp-1Ch] BYREF

  type = object->_type;
  if ( !object->_type || !type->isEnum )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invalid enum type");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  (*((void (__fastcall **)(const RBX::Reflection::Type *, const RBX::Reflection::Variant *, _BYTE *))type->_vptr$Descriptor
   + 4))(
    object->_type,
    object,
    v9);
  name = type->name;
  v4 = *(unsigned __int8 *)name;
  if ( (v4 & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)name + 2);
  else
    v5 = v4 >> 1;
  v8 = v5;
  std::ostream::write(stream, &v8, 4);
  if ( (*(_BYTE *)name & 1) != 0 )
    v6 = (unsigned __int8 *)*((_QWORD *)name + 2);
  else
    v6 = (unsigned __int8 *)name + 1;
  std::ostream::write(stream, v6, v8);
  std::ostream::write(stream, v9, 4);
}


// Address: 0x1e901e0 | Name: _ZN3RBX17VariantSerializer8readEnumERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_10Reflection7VariantE
void __fastcall RBX::VariantSerializer::readEnum(std::istream *stream, RBX::Reflection::Variant *object)
{
  const char *v2; // rdi
  const RBX::Reflection::EnumDescriptor *v3; // rax
  RBX *exception; // r14
  unsigned int v5; // [rsp+Ch] [rbp-2Ch] BYREF
  char name[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  *(_OWORD *)name = 0;
  ptr = 0;
  RBX::VariantSerializer::readString(stream, (std::string *)name);
  std::istream::read(stream, &v5, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (name[0] & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = &name[1];
  v3 = RBX::Reflection::EnumDescriptor::inlineNameStrToEnumDescriptorLookup(v2);
  if ( v3 )
    (*(void (__fastcall **)(const RBX::Reflection::EnumDescriptor *, _QWORD, RBX::Reflection::Variant *))(*(_QWORD *)v3 + 40LL))(
      v3,
      v5,
      object);
  if ( (name[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1e902d0 | Name: _ZN3RBX17VariantSerializer11writeCFrameERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D15CoordinateFrameE
void __fastcall RBX::VariantSerializer::writeCFrame(std::ostream *stream, const RBX::CoordinateFrame *value)
{
  __int64 v2; // rax
  float *v3; // rsi
  __int64 v4; // rdx
  _WORD v5[9]; // [rsp+0h] [rbp-12h] BYREF

  v5[0] = HIWORD(v2);
  std::ostream::write(stream, &value->translation, 4);
  std::ostream::write(stream, &value->translation.y, 4);
  std::ostream::write(stream, &value->translation.z, 4);
  if ( RBX::Math::isAxisAligned(&value->rotation) )
  {
    HIBYTE(v5[0]) = RBX::Math::getOrientId(&value->rotation) + 1;
    v3 = (float *)((char *)v5 + 1);
    v4 = 1;
  }
  else
  {
    LOBYTE(v5[0]) = 0;
    std::ostream::write(stream, v5, 1);
    std::ostream::write(stream, value, 4);
    std::ostream::write(stream, &value->rotation.elt[0][1], 4);
    std::ostream::write(stream, &value->rotation.elt[0][2], 4);
    std::ostream::write(stream, value->rotation.elt[1], 4);
    std::ostream::write(stream, &value->rotation.elt[1][1], 4);
    std::ostream::write(stream, &value->rotation.elt[1][2], 4);
    std::ostream::write(stream, value->rotation.elt[2], 4);
    std::ostream::write(stream, &value->rotation.elt[2][1], 4);
    v4 = 4;
    v3 = &value->rotation.elt[2][2];
  }
  std::ostream::write(stream, v3, v4);
}


// Address: 0x1e903f0 | Name: _ZN3RBX17VariantSerializer10readCFrameERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D15CoordinateFrameE
void __fastcall RBX::VariantSerializer::readCFrame(std::istream *stream, RBX::CoordinateFrame *value)
{
  __int64 v2; // rax
  RBX *exception; // rbx
  _BYTE v4[17]; // [rsp+1h] [rbp-11h] BYREF

  v4[0] = HIBYTE(v2);
  RBX::VariantSerializer::readVector3(stream, &value->translation);
  std::istream::read(stream, v4, 1);
  if ( *((_QWORD *)stream + 1) != 1 )
    goto LABEL_13;
  if ( v4[0] )
  {
    RBX::Math::idToMatrix3(v4[0] - 1, &value->rotation);
    return;
  }
  std::istream::read(stream, value, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
    goto LABEL_13;
  std::istream::read(stream, &value->rotation.elt[0][1], 4);
  if ( *((_QWORD *)stream + 1) != 4
    || (std::istream::read(stream, &value->rotation.elt[0][2], 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, value->rotation.elt[1], 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, &value->rotation.elt[1][1], 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, &value->rotation.elt[1][2], 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, value->rotation.elt[2], 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, &value->rotation.elt[2][1], 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, &value->rotation.elt[2][2], 4), *((_QWORD *)stream + 1) != 4) )
  {
LABEL_13:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e905a0 | Name: _ZN3RBX17VariantSerializer27writeNumberSequenceKeypointERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_22NumberSequenceKeypointE
void __fastcall RBX::VariantSerializer::writeNumberSequenceKeypoint(
        std::ostream *stream,
        const RBX::NumberSequenceKeypoint *value)
{
  std::ostream::write(stream, &value->envelope, 4);
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->value, 4);
}


// Address: 0x1e905f0 | Name: _ZN3RBX17VariantSerializer26readNumberSequenceKeypointERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_22NumberSequenceKeypointE
void __fastcall RBX::VariantSerializer::readNumberSequenceKeypoint(
        std::istream *stream,
        RBX::NumberSequenceKeypoint *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, &value->envelope, 4);
  if ( *((_QWORD *)stream + 1) != 4
    || (std::istream::read(stream, value, 4), *((_QWORD *)stream + 1) != 4)
    || (std::istream::read(stream, &value->value, 4), *((_QWORD *)stream + 1) != 4) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e906e0 | Name: _ZN3RBX17VariantSerializer19writeNumberSequenceERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_14NumberSequenceE
void __fastcall RBX::VariantSerializer::writeNumberSequence(std::ostream *stream, const RBX::NumberSequence *value)
{
  const void *v2; // r15
  signed __int64 v3; // rbp
  char *v4; // rax
  char *v5; // r12
  _DWORD *v6; // rbx
  _DWORD *v7; // rbp
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v11; // [rsp+10h] [rbp-58h]
  void **v12; // [rsp+18h] [rbp-50h]
  int v13; // [rsp+24h] [rbp-44h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  int v15[14]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)ptr = 0;
  v11 = 0;
  v2 = *(const void **)value;
  v3 = *((_QWORD *)value + 1) - *(_QWORD *)value;
  if ( v3 )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * (v3 >> 2) >= 0x1555555555555556LL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v9 = v8;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v9);
    }
    v4 = (char *)operator new(v3);
    v5 = v4;
    v12 = &ptr[1];
    ptr[1] = v4;
    ptr[0] = v4;
    v11 = &v4[4 * (v3 >> 2)];
    if ( v3 > 0 )
    {
      memcpy(v4, v2, v3);
      v4 = &v5[12 * (v3 / 0xCuLL)];
      ptr[1] = v4;
    }
  }
  else
  {
    v12 = &ptr[1];
    v5 = 0;
    v4 = 0;
  }
  v13 = -1431655765 * ((unsigned __int64)(v4 - v5) >> 2);
  std::ostream::write(stream, &v13, 4);
  v6 = ptr[0];
  v7 = ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      v15[0] = v6[2];
      v14 = *(_QWORD *)v6;
      std::ostream::write(stream, v15, 4);
      std::ostream::write(stream, &v14, 4);
      std::ostream::write(stream, (char *)&v14 + 4, 4);
      v6 += 3;
    }
    while ( v7 != v6 );
    v6 = ptr[0];
  }
  if ( v6 )
  {
    *v12 = v6;
    operator delete(v6);
  }
}


// Address: 0x1e908a0 | Name: _ZN3RBX17VariantSerializer18readNumberSequenceERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_14NumberSequenceE
void __fastcall RBX::VariantSerializer::readNumberSequence(std::istream *stream, RBX::NumberSequence *value)
{
  std::istream *v2; // rbx
  void *v3; // r14
  signed __int64 v4; // r15
  char *v5; // r12
  unsigned int v6; // ebp
  __int64 v7; // r13
  char *v8; // rax
  _QWORD *v9; // r14
  void *v10; // r12
  signed __int64 v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  RBX::NumberSequenceKeypoint *v14; // rsi
  char *v15; // rbx
  RBX *exception; // r14
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  _DWORD __n[5]; // [rsp+Ch] [rbp-6Ch] BYREF
  char *v20; // [rsp+20h] [rbp-58h]
  RBX::NumberSequenceKeypoint v21; // [rsp+30h] [rbp-48h] BYREF
  std::istream *v22; // [rsp+40h] [rbp-38h]

  v2 = stream;
  std::istream::read(stream, __n, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
LABEL_26:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *(_OWORD *)&__n[1] = 0;
  v20 = 0;
  v3 = *(void **)value;
  v4 = *((_QWORD *)value + 1) - *(_QWORD *)value;
  if ( v4 )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * (v4 >> 2) > 0x1555555555555555LL )
    {
      std::__vector_base_common<true>::__throw_length_error(&__n[1]);
      v18 = v17;
      __cxa_free_exception(v3);
      _Unwind_Resume(v18);
    }
    v5 = (char *)operator new(v4);
    *(_QWORD *)&__n[3] = v5;
    *(_QWORD *)&__n[1] = v5;
    v20 = &v5[4 * (v4 >> 2)];
    if ( v4 > 0 )
    {
      memcpy(v5, v3, v4);
      *(_QWORD *)&__n[3] = &v5[12 * (v4 / 0xCuLL)];
    }
  }
  std::vector<RBX::NumberSequenceKeypoint>::reserve((std::vector<RBX::NumberSequenceKeypoint> *)&__n[1], __n[0]);
  if ( __n[0] )
  {
    v6 = 0;
    v22 = stream;
    do
    {
      *(_QWORD *)&v21.time = 0;
      v21.envelope = 0.0;
      RBX::VariantSerializer::readNumberSequenceKeypoint(v2, &v21);
      v9 = *(_QWORD **)&__n[3];
      if ( *(char **)&__n[3] == v20 )
      {
        v10 = *(void **)&__n[1];
        v11 = *(_QWORD *)&__n[3] - *(_QWORD *)&__n[1];
        v12 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*(_QWORD *)&__n[3] - *(_QWORD *)&__n[1]) >> 2);
        if ( v12 + 1 > 0x1555555555555555LL )
        {
          std::__vector_base_common<true>::__throw_length_error(&__n[1]);
          goto LABEL_26;
        }
        v7 = 0x1555555555555555LL;
        if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)&v20[-*(_QWORD *)&__n[1]] >> 2) > 0xAAAAAAAAAAAAAA9LL )
          goto LABEL_16;
        v13 = 0x5555555555555556LL * ((__int64)&v20[-*(_QWORD *)&__n[1]] >> 2);
        if ( v13 < v12 + 1 )
          v13 = v12 + 1;
        v7 = v13;
        if ( v13 )
        {
LABEL_16:
          v8 = (char *)operator new(12 * v7);
        }
        else
        {
          v7 = 0;
          v8 = 0;
        }
        v14 = (RBX::NumberSequenceKeypoint *)&v8[4 * (v11 >> 2)];
        v15 = &v8[12 * v7];
        *v14 = v21;
        if ( v11 > 0 )
          memcpy(&v14[v11 / -12], v10, v11);
        *(_QWORD *)&__n[1] = &v14[v11 / -12];
        *(_QWORD *)&__n[3] = v14 + 1;
        v20 = v15;
        v2 = v22;
        if ( v10 )
          operator delete(v10);
      }
      else
      {
        *(float *)(*(_QWORD *)&__n[3] + 8LL) = v21.envelope;
        *v9 = *(_QWORD *)&v21.time;
        *(_QWORD *)&__n[3] += 12LL;
      }
      ++v6;
    }
    while ( v6 < __n[0] );
  }
  if ( *(_QWORD *)&__n[1] )
  {
    *(_QWORD *)&__n[3] = *(_QWORD *)&__n[1];
    operator delete(*(void **)&__n[1]);
  }
}


// Address: 0x1e90bd0 | Name: _ZN3RBX17VariantSerializer26writeColorSequenceKeypointERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_21ColorSequenceKeypointE
void __fastcall RBX::VariantSerializer::writeColorSequenceKeypoint(
        std::ostream *stream,
        const RBX::ColorSequenceKeypoint *value)
{
  std::ostream::write(stream, &value->envelope, 4);
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->value, 4);
  std::ostream::write(stream, &value->value.g, 4);
  std::ostream::write(stream, &value->value.b, 4);
}


// Address: 0x1e90c40 | Name: _ZN3RBX17VariantSerializer25readColorSequenceKeypointERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_21ColorSequenceKeypointE
void __fastcall RBX::VariantSerializer::readColorSequenceKeypoint(
        std::istream *stream,
        RBX::ColorSequenceKeypoint *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, &value->envelope, 4);
  if ( *((_QWORD *)stream + 1) != 4 || (std::istream::read(stream, value, 4), *((_QWORD *)stream + 1) != 4) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::VariantSerializer::readColor3(stream, &value->value);
}


// Address: 0x1e90d00 | Name: _ZN3RBX17VariantSerializer18writeColorSequenceERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_13ColorSequenceE
void __fastcall RBX::VariantSerializer::writeColorSequence(std::ostream *stream, const RBX::ColorSequence *value)
{
  const void *v2; // r15
  signed __int64 v3; // rbx
  char *v4; // rax
  char *v5; // r13
  _DWORD *v6; // rbx
  _DWORD *v7; // r12
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v11; // [rsp+10h] [rbp-68h]
  void **v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+2Ch] [rbp-4Ch] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  int v15[14]; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)ptr = 0;
  v11 = 0;
  v2 = *(const void **)value;
  v3 = *((_QWORD *)value + 1) - *(_QWORD *)value;
  if ( v3 )
  {
    if ( 0xCCCCCCCCCCCCCCCDLL * (v3 >> 2) >= 0xCCCCCCCCCCCCCCDLL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v9 = v8;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v9);
    }
    v4 = (char *)operator new(v3);
    v5 = v4;
    v12 = &ptr[1];
    ptr[1] = v4;
    ptr[0] = v4;
    v11 = &v4[4 * (v3 >> 2)];
    if ( v3 > 0 )
    {
      memcpy(v4, v2, v3);
      v4 = &v5[20 * (v3 / 0x14uLL)];
      ptr[1] = v4;
    }
  }
  else
  {
    v12 = &ptr[1];
    v5 = 0;
    v4 = 0;
  }
  v13 = -858993459 * ((unsigned __int64)(v4 - v5) >> 2);
  std::ostream::write(stream, &v13, 4);
  v6 = ptr[0];
  v7 = ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      v15[0] = v6[4];
      v14 = *(_OWORD *)v6;
      std::ostream::write(stream, v15, 4);
      std::ostream::write(stream, &v14, 4);
      std::ostream::write(stream, (char *)&v14 + 4, 4);
      std::ostream::write(stream, (char *)&v14 + 8, 4);
      std::ostream::write(stream, (char *)&v14 + 12, 4);
      v6 += 5;
    }
    while ( v7 != v6 );
    v6 = ptr[0];
  }
  if ( v6 )
  {
    *v12 = v6;
    operator delete(v6);
  }
}


// Address: 0x1e90f00 | Name: _ZN3RBX17VariantSerializer17readColorSequenceERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_13ColorSequenceE
void __fastcall RBX::VariantSerializer::readColorSequence(std::istream *stream, RBX::ColorSequence *value)
{
  std::istream *v2; // rbx
  void *v3; // r14
  signed __int64 v4; // r15
  char *v5; // r12
  unsigned int v6; // ebp
  __int64 v7; // r13
  char *v8; // rax
  _OWORD *v9; // r14
  void *v10; // r12
  signed __int64 v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  RBX::ColorSequenceKeypoint *v14; // rsi
  char *v15; // rbx
  RBX *exception; // r14
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  _DWORD __n[5]; // [rsp+Ch] [rbp-7Ch] BYREF
  char *v20; // [rsp+20h] [rbp-68h]
  RBX::ColorSequenceKeypoint v21; // [rsp+30h] [rbp-58h] BYREF
  std::istream *v22; // [rsp+50h] [rbp-38h]

  v2 = stream;
  std::istream::read(stream, __n, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
LABEL_26:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *(_OWORD *)&__n[1] = 0;
  v20 = 0;
  v3 = *(void **)value;
  v4 = *((_QWORD *)value + 1) - *(_QWORD *)value;
  if ( v4 )
  {
    if ( 0xCCCCCCCCCCCCCCCDLL * (v4 >> 2) > 0xCCCCCCCCCCCCCCCLL )
    {
      std::__vector_base_common<true>::__throw_length_error(&__n[1]);
      v18 = v17;
      __cxa_free_exception(v3);
      _Unwind_Resume(v18);
    }
    v5 = (char *)operator new(v4);
    *(_QWORD *)&__n[3] = v5;
    *(_QWORD *)&__n[1] = v5;
    v20 = &v5[4 * (v4 >> 2)];
    if ( v4 > 0 )
    {
      memcpy(v5, v3, v4);
      *(_QWORD *)&__n[3] = &v5[20 * (v4 / 0x14uLL)];
    }
  }
  std::vector<RBX::ColorSequenceKeypoint>::reserve((std::vector<RBX::ColorSequenceKeypoint> *)&__n[1], __n[0]);
  if ( __n[0] )
  {
    v6 = 0;
    v22 = stream;
    do
    {
      memset(&v21, 0, sizeof(v21));
      RBX::VariantSerializer::readColorSequenceKeypoint(v2, &v21);
      v9 = *(_OWORD **)&__n[3];
      if ( *(char **)&__n[3] == v20 )
      {
        v10 = *(void **)&__n[1];
        v11 = *(_QWORD *)&__n[3] - *(_QWORD *)&__n[1];
        v12 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*(_QWORD *)&__n[3] - *(_QWORD *)&__n[1]) >> 2);
        if ( v12 + 1 > 0xCCCCCCCCCCCCCCCLL )
        {
          std::__vector_base_common<true>::__throw_length_error(&__n[1]);
          goto LABEL_26;
        }
        v7 = 0xCCCCCCCCCCCCCCCLL;
        if ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)&v20[-*(_QWORD *)&__n[1]] >> 2) > 0x666666666666665LL )
          goto LABEL_16;
        v13 = 0x999999999999999ALL * ((__int64)&v20[-*(_QWORD *)&__n[1]] >> 2);
        if ( v13 < v12 + 1 )
          v13 = v12 + 1;
        v7 = v13;
        if ( v13 )
        {
LABEL_16:
          v8 = (char *)operator new(20 * v7);
        }
        else
        {
          v7 = 0;
          v8 = 0;
        }
        v14 = (RBX::ColorSequenceKeypoint *)&v8[4 * (v11 >> 2)];
        v15 = &v8[20 * v7];
        *v14 = v21;
        if ( v11 > 0 )
          memcpy(&v14[v11 / -20], v10, v11);
        *(_QWORD *)&__n[1] = &v14[v11 / -20];
        *(_QWORD *)&__n[3] = v14 + 1;
        v20 = v15;
        v2 = v22;
        if ( v10 )
          operator delete(v10);
      }
      else
      {
        *(float *)(*(_QWORD *)&__n[3] + 16LL) = v21.envelope;
        *v9 = *(_OWORD *)&v21.time;
        *(_QWORD *)&__n[3] += 20LL;
      }
      ++v6;
    }
    while ( v6 < __n[0] );
  }
  if ( *(_QWORD *)&__n[1] )
  {
    *(_QWORD *)&__n[3] = *(_QWORD *)&__n[1];
    operator delete(*(void **)&__n[1]);
  }
}


// Address: 0x1e91230 | Name: _ZN3RBX17VariantSerializer23writePhysicalPropertiesERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_18PhysicalPropertiesE
void __fastcall RBX::VariantSerializer::writePhysicalProperties(
        std::ostream *stream,
        const RBX::PhysicalProperties *value)
{
  __int64 v2; // rax
  _QWORD v3[3]; // [rsp-2h] [rbp-18h] BYREF

  v3[0] = v2;
  BYTE3(v3[0]) = value->customEnabled;
  std::ostream::write(stream, (char *)v3 + 3, 1);
  if ( BYTE3(v3[0]) )
  {
    HIDWORD(v3[0]) = LODWORD(value->density);
    std::ostream::write(stream, (char *)v3 + 4, 4);
    HIDWORD(v3[0]) = LODWORD(value->friction);
    std::ostream::write(stream, (char *)v3 + 4, 4);
    HIDWORD(v3[0]) = LODWORD(value->elasticity);
    std::ostream::write(stream, (char *)v3 + 4, 4);
    HIDWORD(v3[0]) = LODWORD(value->frictionWeight);
    std::ostream::write(stream, (char *)v3 + 4, 4);
    HIDWORD(v3[0]) = LODWORD(value->elasticityWeight);
    std::ostream::write(stream, (char *)v3 + 4, 4);
  }
}


// Address: 0x1e912e0 | Name: _ZN3RBX17VariantSerializer22readPhysicalPropertiesERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_18PhysicalPropertiesE
void __fastcall RBX::VariantSerializer::readPhysicalProperties(std::istream *stream, RBX::PhysicalProperties *value)
{
  float v2; // xmm2_4
  float v3; // xmm4_4
  float v4; // xmm3_4
  float v5; // xmm6_4
  float v6; // xmm1_4
  RBX *exception; // rbx
  char v8; // [rsp+7h] [rbp-41h] BYREF
  float v9; // [rsp+8h] [rbp-40h] BYREF
  float v10; // [rsp+Ch] [rbp-3Ch] BYREF
  float v11; // [rsp+10h] [rbp-38h] BYREF
  float v12; // [rsp+14h] [rbp-34h] BYREF
  _BYTE v13[23]; // [rsp+18h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-18h]

  v14 = __readfsqword(0x28u);
  std::istream::read(stream, &v8, 1);
  if ( *((_QWORD *)stream + 1) != 1 )
    goto LABEL_10;
  if ( v8 )
  {
    std::istream::read(stream, v13, 4);
    if ( *((_QWORD *)stream + 1) == 4 )
    {
      std::istream::read(stream, &v12, 4);
      if ( *((_QWORD *)stream + 1) == 4 )
      {
        std::istream::read(stream, &v11, 4);
        if ( *((_QWORD *)stream + 1) == 4 )
        {
          std::istream::read(stream, &v10, 4);
          if ( *((_QWORD *)stream + 1) == 4 )
          {
            std::istream::read(stream, &v9, 4);
            if ( *((_QWORD *)stream + 1) == 4 )
            {
              v2 = fminf(100.0, fmaxf(0.0099999998, *(float *)v13));
              v3 = fminf(1.0, fmaxf(0.0, v11));
              v4 = fminf(2.0, fmaxf(0.0, v12));
              v5 = fminf(100.0, fmaxf(0.0, v10));
              v6 = fminf(100.0, fmaxf(0.0, v9));
              value->customEnabled = 1;
              value->density = v2;
              value->elasticity = v3;
              value->friction = v4;
              value->frictionWeight = v5;
              value->elasticityWeight = v6;
              return;
            }
          }
        }
      }
    }
LABEL_10:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  memset(&v13[3], 0, 20);
  value->customEnabled = 0;
  *(_QWORD *)&value->frictionWeight = *(_QWORD *)&v13[15];
  *(_OWORD *)(&value->customEnabled + 1) = *(_OWORD *)v13;
}


// Address: 0x1e91580 | Name: _ZN3RBX17VariantSerializer9writeUDimERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_4UDimE
void __fastcall RBX::VariantSerializer::writeUDim(std::ostream *stream, const RBX::UDim *value)
{
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->offset, 4);
}


// Address: 0x1e915b0 | Name: _ZN3RBX17VariantSerializer8readUDimERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_4UDimE
void __fastcall RBX::VariantSerializer::readUDim(std::istream *stream, RBX::UDim *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 4);
  if ( *((_QWORD *)stream + 1) != 4 || (std::istream::read(stream, &value->offset, 4), *((_QWORD *)stream + 1) != 4) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e91660 | Name: _ZN3RBX17VariantSerializer10writeUDim2ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_5UDim2E
void __fastcall RBX::VariantSerializer::writeUDim2(std::ostream *stream, const RBX::UDim2 *value)
{
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->x.offset, 4);
  std::ostream::write(stream, &value->y, 4);
  std::ostream::write(stream, &value->y.offset, 4);
}


// Address: 0x1e916c0 | Name: _ZN3RBX17VariantSerializer9readUDim2ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_5UDim2E
void __fastcall RBX::VariantSerializer::readUDim2(std::istream *stream, RBX::UDim2 *value)
{
  RBX::VariantSerializer::readUDim(stream, &value->x);
  RBX::VariantSerializer::readUDim(stream, &value->y);
}


// Address: 0x1e916f0 | Name: _ZN3RBX17VariantSerializer8writeRayERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_6RbxRayE
void __fastcall RBX::VariantSerializer::writeRay(std::ostream *stream, const RBX::Ray *value)
{
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->m_origin.y, 4);
  std::ostream::write(stream, &value->m_origin.z, 4);
  std::ostream::write(stream, &value->m_direction, 4);
  std::ostream::write(stream, &value->m_direction.y, 4);
  std::ostream::write(stream, &value->m_direction.z, 4);
}


// Address: 0x1e91770 | Name: _ZN3RBX17VariantSerializer7readRayERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_6RbxRayE
void __fastcall RBX::VariantSerializer::readRay(std::istream *stream, RBX::Ray *value)
{
  RBX::Vector3 v2; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 v3; // [rsp+10h] [rbp-38h] BYREF
  RBX::Ray v4; // [rsp+20h] [rbp-28h]

  *(_QWORD *)&v3.x = 0;
  v3.z = 0.0;
  *(_QWORD *)&v2.x = 0;
  v2.z = 0.0;
  RBX::VariantSerializer::readVector3(stream, &v3);
  RBX::VariantSerializer::readVector3(stream, &v2);
  v4.m_origin = v3;
  v4.m_direction = v2;
  *value = v4;
}


// Address: 0x1e91800 | Name: _ZN3RBX17VariantSerializer10writeFacesERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_5FacesE
void __fastcall RBX::VariantSerializer::writeFaces(std::ostream *stream, const RBX::Faces *value)
{
  std::ostream::write(stream, value, 4);
}


// Address: 0x1e91810 | Name: _ZN3RBX17VariantSerializer9readFacesERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_5FacesE
void __fastcall RBX::VariantSerializer::readFaces(std::istream *stream, RBX::Faces *value)
{
  __int64 v2; // rax
  RBX *exception; // rbx
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = v2;
  std::istream::read(stream, (char *)v4 + 4, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Faces::Faces((RBX::Faces *)v4, SHIDWORD(v4[0]));
  value->normalIdMask = v4[0];
}


// Address: 0x1e918a0 | Name: _ZN3RBX17VariantSerializer9writeAxesERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_4AxesE
void __fastcall RBX::VariantSerializer::writeAxes(std::ostream *stream, const RBX::Axes *value)
{
  std::ostream::write(stream, value, 4);
}


// Address: 0x1e918b0 | Name: _ZN3RBX17VariantSerializer8readAxesERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_4AxesE
void __fastcall RBX::VariantSerializer::readAxes(std::istream *stream, RBX::Axes *value)
{
  __int64 v2; // rax
  RBX *exception; // rbx
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = v2;
  std::istream::read(stream, (char *)v4 + 4, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Axes::Axes((RBX::Axes *)v4, SHIDWORD(v4[0]));
  value->axisMask = v4[0];
}


// Address: 0x1e91940 | Name: _ZN3RBX17VariantSerializer15writeBrickColorERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_10BrickColorE
void __fastcall RBX::VariantSerializer::writeBrickColor(std::ostream *stream, const RBX::BrickColor *value)
{
  __int64 v2; // rax
  RBX::BrickColor::Number number; // [rsp+0h] [rbp-4h] BYREF

  number = HIDWORD(v2);
  number = value->number;
  std::ostream::write(stream, &number, 4);
}


// Address: 0x1e91960 | Name: _ZN3RBX17VariantSerializer14readBrickColorERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_10BrickColorE
void __fastcall RBX::VariantSerializer::readBrickColor(std::istream *stream, RBX::BrickColor *value)
{
  __int64 v2; // rax
  RBX *exception; // rbx
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = v2;
  std::istream::read(stream, (char *)v4 + 4, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::BrickColor::BrickColor((RBX::BrickColor *)v4, SHIDWORD(v4[0]));
  value->number = v4[0];
}


// Address: 0x1e919f0 | Name: _ZN3RBX17VariantSerializer17writeVector2int16ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D12Vector2int16E
void __fastcall RBX::VariantSerializer::writeVector2int16(std::ostream *stream, const RBX::Vector2int16 *value)
{
  std::ostream::write(stream, value, 2);
  std::ostream::write(stream, &value->y, 2);
}


// Address: 0x1e91a20 | Name: _ZN3RBX17VariantSerializer16readVector2int16ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D12Vector2int16E
void __fastcall RBX::VariantSerializer::readVector2int16(std::istream *stream, RBX::Vector2int16 *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 2);
  if ( *((_QWORD *)stream + 1) != 2 || (std::istream::read(stream, &value->y, 2), *((_QWORD *)stream + 1) != 2) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e91ad0 | Name: _ZN3RBX17VariantSerializer17writeVector3int16ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D12Vector3int16E
void __fastcall RBX::VariantSerializer::writeVector3int16(std::ostream *stream, const RBX::Vector3int16 *value)
{
  std::ostream::write(stream, value, 2);
  std::ostream::write(stream, &value->y, 2);
  std::ostream::write(stream, &value->z, 2);
}


// Address: 0x1e91b10 | Name: _ZN3RBX17VariantSerializer16readVector3int16ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D12Vector3int16E
void __fastcall RBX::VariantSerializer::readVector3int16(std::istream *stream, RBX::Vector3int16 *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 2);
  if ( *((_QWORD *)stream + 1) != 2
    || (std::istream::read(stream, &value->y, 2), *((_QWORD *)stream + 1) != 2)
    || (std::istream::read(stream, &value->z, 2), *((_QWORD *)stream + 1) != 2) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e91c00 | Name: _ZN3RBX17VariantSerializer17writeRegion3int16ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_12Region3int16E
void __fastcall RBX::VariantSerializer::writeRegion3int16(std::ostream *stream, const RBX::Region3int16 *value)
{
  std::ostream::write(stream, value, 2);
  std::ostream::write(stream, &value->minPos.y, 2);
  std::ostream::write(stream, &value->minPos.z, 2);
  std::ostream::write(stream, &value->maxPos, 2);
  std::ostream::write(stream, &value->maxPos.y, 2);
  std::ostream::write(stream, &value->maxPos.z, 2);
}


// Address: 0x1e91c80 | Name: _ZN3RBX17VariantSerializer16readRegion3int16ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_12Region3int16E
void __fastcall RBX::VariantSerializer::readRegion3int16(std::istream *stream, RBX::Region3int16 *value)
{
  RBX::Vector3int16 v2; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3int16 v3; // [rsp+10h] [rbp-28h] BYREF
  RBX::Region3int16 v4; // [rsp+18h] [rbp-20h]

  *(_DWORD *)&v3.x = 0;
  v3.z = 0;
  *(_DWORD *)&v2.x = 0;
  v2.z = 0;
  RBX::VariantSerializer::readVector3int16(stream, &v3);
  RBX::VariantSerializer::readVector3int16(stream, &v2);
  v4.minPos = v3;
  v4.maxPos = v2;
  *value = v4;
}


// Address: 0x1e91d00 | Name: _ZN3RBX17VariantSerializer16writeColor3uint8ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D11Color3uint8E
void __fastcall RBX::VariantSerializer::writeColor3uint8(std::ostream *stream, const RBX::Color3uint8 *value)
{
  std::ostream::write(stream, value, 1);
  std::ostream::write(stream, &value->g, 1);
  std::ostream::write(stream, &value->b, 1);
}


// Address: 0x1e91d40 | Name: _ZN3RBX17VariantSerializer15readColor3uint8ERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D11Color3uint8E
void __fastcall RBX::VariantSerializer::readColor3uint8(std::istream *stream, RBX::Color3uint8 *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 1);
  if ( *((_QWORD *)stream + 1) != 1
    || (std::istream::read(stream, &value->g, 1), *((_QWORD *)stream + 1) != 1)
    || (std::istream::read(stream, &value->b, 1), *((_QWORD *)stream + 1) != 1) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e91e30 | Name: _ZN3RBX17VariantSerializer16writeNumberRangeERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_11NumberRangeE
void __fastcall RBX::VariantSerializer::writeNumberRange(std::ostream *stream, const RBX::NumberRange *value)
{
  std::ostream::write(stream, value, 4);
  std::ostream::write(stream, &value->max, 4);
}


// Address: 0x1e91e60 | Name: _ZN3RBX17VariantSerializer15readNumberRangeERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_11NumberRangeE
void __fastcall RBX::VariantSerializer::readNumberRange(std::istream *stream, RBX::NumberRange *value)
{
  RBX *exception; // rbx

  std::istream::read(stream, value, 4);
  if ( *((_QWORD *)stream + 1) != 4 || (std::istream::read(stream, &value->max, 4), *((_QWORD *)stream + 1) != 4) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e91f10 | Name: _ZN3RBX17VariantSerializer11writeRect2DERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN3G3D6Rect2DE
void __fastcall RBX::VariantSerializer::writeRect2D(std::ostream *stream, const RBX::Rect2D *value)
{
  __int64 v2; // rax
  _DWORD v3[5]; // [rsp+0h] [rbp-14h] BYREF

  v3[0] = HIDWORD(v2);
  v3[0] = LODWORD(value->min.x);
  std::ostream::write(stream, v3, 4);
  v3[0] = LODWORD(value->min.y);
  std::ostream::write(stream, v3, 4);
  v3[0] = LODWORD(value->max.x);
  std::ostream::write(stream, v3, 4);
  v3[0] = LODWORD(value->max.y);
  std::ostream::write(stream, v3, 4);
}


// Address: 0x1e91f90 | Name: _ZN3RBX17VariantSerializer10readRect2DERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN3G3D6Rect2DE
void __fastcall RBX::VariantSerializer::readRect2D(std::istream *stream, RBX::Rect2D *value)
{
  float v2; // xmm5_4
  float v3; // xmm2_4
  float v4; // xmm3_4
  RBX *exception; // rbx
  float v6; // [rsp+8h] [rbp-20h] BYREF
  float v7; // [rsp+Ch] [rbp-1Ch] BYREF
  float v8; // [rsp+10h] [rbp-18h] BYREF
  float v9[5]; // [rsp+14h] [rbp-14h] BYREF

  std::istream::read(stream, v9, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    goto LABEL_10;
  }
  std::istream::read(stream, &v8, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    goto LABEL_10;
  }
  std::istream::read(stream, &v7, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    goto LABEL_10;
  }
  std::istream::read(stream, &v6, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
LABEL_10:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = fminf(v6, v8);
  v3 = fmaxf(v7, v9[0]);
  v4 = fmaxf(v6, v8);
  value->min.x = fminf(v7, v9[0]);
  value->min.y = v2;
  value->max.x = v3;
  value->max.y = v4;
}


// Address: 0x1e92110 | Name: _ZN3RBX17VariantSerializer9serializeERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS_10Reflection7VariantEPKNS0_18ExpandedSerializerE
void __fastcall RBX::VariantSerializer::serialize(
        std::ostream *stream,
        const RBX::Reflection::Variant *object,
        const RBX::VariantSerializer::ExpandedSerializer *serializer)
{
  __int64 v3; // rax
  const RBX::Reflection::Type *type; // r15
  char *data; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  const RBX::Reflection::Type *v9; // r15
  char *v10; // rbx
  int v11; // eax
  const RBX::Reflection::Type *v12; // r15
  const RBX::Reflection::Type *v13; // r15
  char *v14; // rbx
  char *v15; // rsi
  __int64 v16; // rdx
  const RBX::Reflection::Type *v17; // r15
  char *v18; // rbx
  char *v19; // rbx
  const RBX::Reflection::Type *v20; // r15
  const RBX::Reflection::Type *v21; // r15
  const RBX::Reflection::Type *v22; // r15
  const RBX::Reflection::Type *v23; // r15
  char *v24; // rbx
  const RBX::Reflection::Type *v25; // r15
  char *v26; // rbx
  const RBX::Reflection::Type *v27; // r15
  const RBX::Reflection::Type *v28; // r15
  const RBX::Reflection::Type *v29; // r12
  char *v30; // rbx
  const RBX::Reflection::Type *v31; // r15
  char *v32; // rbx
  const RBX::Reflection::Type *v33; // r15
  char *v34; // rbx
  const RBX::Reflection::Type *v35; // r15
  char *v36; // rbx
  const RBX::Reflection::Type *v37; // r15
  const RBX::Reflection::Type *v38; // r15
  const RBX::Reflection::Type *v39; // r15
  const RBX::Reflection::Type *v40; // r15
  char *v41; // rbx
  const RBX::Reflection::Type *v42; // r15
  const RBX::Reflection::Type *v43; // r12
  char *v44; // rbx
  const RBX::Reflection::Type *v45; // r15
  char *v46; // rbx
  const RBX::Reflection::Type *v47; // r15
  char *v48; // rbx
  const RBX::Reflection::Type *v49; // r15
  char *v50; // rbx
  const RBX::Reflection::Type *v51; // r15
  char *v52; // rbx
  const RBX::Reflection::Type *v53; // r15
  const RBX::PhysicalProperties *v54; // rbx
  const RBX::Reflection::Type *v55; // r15
  char *v56; // rbx
  const RBX::Reflection::Type *v57; // r15
  RBX *exception; // rbx
  _QWORD v59[5]; // [rsp+0h] [rbp-28h] BYREF

  v59[0] = v3;
  HIBYTE(v59[0]) = RBX::VariantSerializer::getSerializedType(object->_type);
  if ( HIBYTE(v59[0]) )
  {
    std::ostream::write(stream, (char *)v59 + 7, 1);
    switch ( HIBYTE(v59[0]) )
    {
      case 1:
      case 0x16:
        return;
      case 2:
        type = object->_type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != type )
          goto LABEL_123;
        data = object->value.data;
        if ( !object->value.holder )
          data = 0;
        v7 = (unsigned __int8)*data;
        if ( (v7 & 1) != 0 )
          LODWORD(v8) = *((_DWORD *)data + 2);
        else
          v8 = v7 >> 1;
        LODWORD(v59[0]) = v8;
        std::ostream::write(stream, v59, 4);
        if ( (*data & 1) != 0 )
          v19 = (char *)*((_QWORD *)data + 2);
        else
          v19 = data + 1;
        v16 = LODWORD(v59[0]);
        goto LABEL_112;
      case 3:
        v28 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<bool>() != v28 )
          goto LABEL_123;
        v19 = object->value.data;
        if ( !object->value.holder )
          v19 = 0;
        goto LABEL_106;
      case 4:
        v20 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<int>() != v20 )
          goto LABEL_123;
        goto LABEL_63;
      case 5:
        v37 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<float>() != v37 )
          goto LABEL_123;
        goto LABEL_63;
      case 6:
        v39 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<double>() != v39 )
          goto LABEL_123;
        v19 = object->value.data;
        if ( !object->value.holder )
          v19 = 0;
        v16 = 8;
        goto LABEL_112;
      case 7:
        v29 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v29 )
          goto LABEL_123;
        v30 = object->value.data;
        if ( !object->value.holder )
          v30 = 0;
        RBX::VariantSerializer::serializeArray(stream, *(const RBX::Reflection::ValueArray **)v30, serializer);
        return;
      case 8:
        v43 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v43 )
          goto LABEL_123;
        v44 = object->value.data;
        if ( !object->value.holder )
          v44 = 0;
        RBX::VariantSerializer::serializeTable(stream, *(const RBX::Reflection::ValueTable **)v44, serializer);
        return;
      case 9:
        v22 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::UDim>() != v22 )
          goto LABEL_123;
        goto LABEL_108;
      case 0xA:
        v42 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::UDim2>() != v42 )
          goto LABEL_123;
        v24 = object->value.data;
        if ( !object->value.holder )
          v24 = 0;
        goto LABEL_77;
      case 0xB:
        v17 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::RbxRay>() != v17 )
          goto LABEL_123;
        v18 = object->value.data;
        if ( !object->value.holder )
          v18 = 0;
        std::ostream::write(stream, v18, 4);
        std::ostream::write(stream, v18 + 4, 4);
        std::ostream::write(stream, v18 + 8, 4);
        std::ostream::write(stream, v18 + 12, 4);
        std::ostream::write(stream, v18 + 16, 4);
        v19 = v18 + 20;
        goto LABEL_111;
      case 0xC:
        v21 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::Faces>() != v21 )
          goto LABEL_123;
        goto LABEL_63;
      case 0xD:
        v38 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::Axes>() != v38 )
          goto LABEL_123;
LABEL_63:
        v19 = object->value.data;
        if ( !object->value.holder )
          v19 = 0;
        goto LABEL_111;
      case 0xE:
        v13 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::BrickColor>() != v13 )
          goto LABEL_123;
        v14 = object->value.data;
        if ( !object->value.holder )
          v14 = 0;
        v11 = *(_DWORD *)v14;
        goto LABEL_18;
      case 0xF:
        v27 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Color3>() != v27 )
          goto LABEL_123;
        goto LABEL_52;
      case 0x10:
        v12 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v12 )
          goto LABEL_123;
        goto LABEL_108;
      case 0x11:
        v33 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != v33 )
          goto LABEL_123;
LABEL_52:
        v34 = object->value.data;
        if ( !object->value.holder )
          v34 = 0;
        std::ostream::write(stream, v34, 4);
        std::ostream::write(stream, v34 + 4, 4);
        v19 = v34 + 8;
        goto LABEL_111;
      case 0x12:
        v40 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() != v40 )
          goto LABEL_123;
        v41 = object->value.data;
        if ( !object->value.holder )
          v41 = 0;
        std::ostream::write(stream, v41, 2);
        v19 = v41 + 2;
        v16 = 2;
        goto LABEL_112;
      case 0x13:
        v49 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() != v49 )
          goto LABEL_123;
        v50 = object->value.data;
        if ( !object->value.holder )
          v50 = 0;
        std::ostream::write(stream, v50, 2);
        std::ostream::write(stream, v50 + 2, 2);
        v19 = v50 + 4;
        v16 = 2;
        goto LABEL_112;
      case 0x14:
        v35 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v35 )
          goto LABEL_123;
        v36 = object->value.data;
        if ( !object->value.holder )
          v36 = 0;
        RBX::VariantSerializer::writeCFrame(stream, (const RBX::CoordinateFrame *)v36);
        return;
      case 0x15:
        RBX::VariantSerializer::writeEnum(stream, object);
        return;
      case 0x17:
        v47 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() != v47 )
          goto LABEL_123;
        v48 = object->value.data;
        if ( !object->value.holder )
          v48 = 0;
        RBX::VariantSerializer::writeNumberSequence(stream, (const RBX::NumberSequence *)v48);
        return;
      case 0x18:
        v51 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>() != v51 )
          goto LABEL_123;
        v52 = object->value.data;
        if ( !object->value.holder )
          v52 = 0;
        std::ostream::write(stream, v52 + 8, 4);
        goto LABEL_110;
      case 0x19:
        v25 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() != v25 )
          goto LABEL_123;
        v26 = object->value.data;
        if ( !object->value.holder )
          v26 = 0;
        RBX::VariantSerializer::writeColorSequence(stream, (const RBX::ColorSequence *)v26);
        return;
      case 0x1A:
        v23 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>() != v23 )
          goto LABEL_123;
        v24 = object->value.data;
        if ( !object->value.holder )
          v24 = 0;
        std::ostream::write(stream, v24 + 16, 4);
LABEL_77:
        std::ostream::write(stream, v24, 4);
        std::ostream::write(stream, v24 + 4, 4);
        std::ostream::write(stream, v24 + 8, 4);
        v19 = v24 + 12;
        goto LABEL_111;
      case 0x1B:
        v57 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberRange>() != v57 )
          goto LABEL_123;
LABEL_108:
        v52 = object->value.data;
        if ( !object->value.holder )
          v52 = 0;
LABEL_110:
        std::ostream::write(stream, v52, 4);
        v19 = v52 + 4;
LABEL_111:
        v16 = 4;
        goto LABEL_112;
      case 0x1C:
        v9 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Rect2D>() != v9 )
          goto LABEL_123;
        v10 = object->value.data;
        if ( !object->value.holder )
          v10 = 0;
        LODWORD(v59[0]) = *(_DWORD *)v10;
        std::ostream::write(stream, v59, 4);
        LODWORD(v59[0]) = *((_DWORD *)v10 + 1);
        std::ostream::write(stream, v59, 4);
        LODWORD(v59[0]) = *((_DWORD *)v10 + 2);
        std::ostream::write(stream, v59, 4);
        v11 = *((_DWORD *)v10 + 3);
LABEL_18:
        LODWORD(v59[0]) = v11;
        v15 = (char *)v59;
        v16 = 4;
        goto LABEL_113;
      case 0x1D:
        v53 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() != v53 )
          goto LABEL_123;
        v54 = (const RBX::PhysicalProperties *)object->value.data;
        if ( !object->value.holder )
          v54 = 0;
        RBX::VariantSerializer::writePhysicalProperties(stream, v54);
        return;
      case 0x1E:
        v55 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Color3uint8>() != v55 )
          goto LABEL_123;
        v56 = object->value.data;
        if ( !object->value.holder )
          v56 = 0;
        std::ostream::write(stream, v56, 1);
        std::ostream::write(stream, v56 + 1, 1);
        v19 = v56 + 2;
LABEL_106:
        v16 = 1;
        goto LABEL_112;
      case 0x1F:
        v45 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() != v45 )
          goto LABEL_123;
        v46 = object->value.data;
        if ( !object->value.holder )
          v46 = 0;
        RBX::VariantSerializer::writeRegion3(stream, (const RBX::Region3 *)v46);
        return;
      case 0x20:
        v31 = object->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() != v31 )
LABEL_123:
          RBX::throw_runtime_error("Variant cast failed");
        v32 = object->value.data;
        if ( !object->value.holder )
          v32 = 0;
        std::ostream::write(stream, v32, 2);
        std::ostream::write(stream, v32 + 2, 2);
        std::ostream::write(stream, v32 + 4, 2);
        std::ostream::write(stream, v32 + 6, 2);
        std::ostream::write(stream, v32 + 8, 2);
        v19 = v32 + 10;
        v16 = 2;
LABEL_112:
        v15 = v19;
LABEL_113:
        std::ostream::write(stream, v15, v16);
        return;
      default:
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Unknown serialization type");
        break;
    }
  }
  else
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported serialization type");
  }
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1e92870 | Name: _ZN3RBX17VariantSerializer14serializeArrayERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS1_6vectorINS_10Reflection7VariantENS1_9allocatorIS9_EEEEPKNS0_18ExpandedSerializerE
void __fastcall RBX::VariantSerializer::serializeArray(
        std::ostream *stream,
        const RBX::Reflection::ValueArray *array,
        const RBX::VariantSerializer::ExpandedSerializer *serializer)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  void (__fastcall **v6)(__int64, char *); // rax
  const rbx::implementation::type_holder *v7; // rax
  __int64 v8; // rax
  int v9; // [rsp+Ch] [rbp-ACh] BYREF
  RBX::Reflection::Variant object; // [rsp+10h] [rbp-A8h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp-38h]

  v11 = __readfsqword(0x28u);
  v9 = -1227133513 * ((*((_QWORD *)array + 1) - *(_QWORD *)array) >> 4);
  std::ostream::write(stream, &v9, 4);
  v4 = *((_QWORD *)array + 1);
  if ( *(_QWORD *)array != v4 )
  {
    v5 = *(_QWORD *)array + 16LL;
    do
    {
      object._type = *(const RBX::Reflection::Type **)(v5 - 16);
      object.value.holder = 0;
      v6 = *(void (__fastcall ***)(__int64, char *))(v5 - 8);
      if ( v6 )
      {
        (*v6)(v5, object.value.data);
        v7 = *(const rbx::implementation::type_holder **)(v5 - 8);
      }
      else
      {
        v7 = 0;
      }
      object.value.holder = v7;
      RBX::VariantSerializer::serialize(stream, &object, serializer);
      if ( object.value.holder )
        object.value.holder->destruct(object.value.data);
      v8 = v5 - 16;
      v5 += 112;
    }
    while ( v8 + 112 != v4 );
  }
}


// Address: 0x1e929a0 | Name: _ZN3RBX17VariantSerializer14serializeTableERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKN5boost9unordered13unordered_mapINS1_12basic_stringIcS4_NS1_9allocatorIcEEEENS_10Reflection7VariantENS7_4hashISD_EENS1_8equal_toISD_EENSB_INS1_4pairIKSD_SF_EEEEEEPKNS0_18ExpandedSerializerE
void __fastcall RBX::VariantSerializer::serializeTable(
        std::ostream *stream,
        const RBX::Reflection::ValueTable *table,
        const RBX::VariantSerializer::ExpandedSerializer *serializer)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // r12
  void (__fastcall **next)(_QWORD, _QWORD); // rax
  const rbx::implementation::type_holder *v6; // rcx
  unsigned __int64 v7; // rax
  char *v8; // rsi
  unsigned int v9; // [rsp+0h] [rbp-C8h] BYREF
  int size; // [rsp+4h] [rbp-C4h] BYREF
  unsigned __int8 v11; // [rsp+8h] [rbp-C0h] BYREF
  char v12; // [rsp+9h] [rbp-BFh] BYREF
  int v13; // [rsp+10h] [rbp-B8h]
  void *ptr; // [rsp+18h] [rbp-B0h]
  RBX::Reflection::Variant object; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v16; // [rsp+90h] [rbp-38h]

  v16 = __readfsqword(0x28u);
  size = table->table_.size_;
  std::ostream::write(stream, &size, 4);
  if ( table->table_.size_ )
  {
    for ( i = table->table_.buckets_[table->table_.bucket_count_].next_; i; i = i->next_ )
    {
      std::string::basic_string(&v11, &i[2]);
      object._type = (const RBX::Reflection::Type *)i[5].next_;
      object.value.holder = 0;
      next = (void (__fastcall **)(_QWORD, _QWORD))i[6].next_;
      if ( next )
      {
        (*next)(&i[7], object.value.data);
        v6 = (const rbx::implementation::type_holder *)i[6].next_;
      }
      else
      {
        v6 = 0;
      }
      object.value.holder = v6;
      if ( (v11 & 1) != 0 )
        LODWORD(v7) = v13;
      else
        v7 = (unsigned __int64)v11 >> 1;
      v9 = v7;
      std::ostream::write(stream, &v9, 4);
      v8 = &v12;
      if ( (v11 & 1) != 0 )
        v8 = (char *)ptr;
      std::ostream::write(stream, v8, v9);
      RBX::VariantSerializer::serialize(stream, &object, serializer);
      if ( object.value.holder )
        object.value.holder->destruct(object.value.data);
      if ( (v11 & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x1e92b60 | Name: _ZN3RBX17VariantSerializer11deserializeERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_10Reflection7VariantEPKNS0_18ExpandedSerializerE
void __fastcall RBX::VariantSerializer::deserialize(
        std::istream *stream,
        RBX::Reflection::Variant *object,
        const RBX::VariantSerializer::ExpandedSerializer *serializer)
{
  float v3; // xmm1_4
  __int64 v4; // xmm2_8
  float v5; // xmm3_4
  const rbx::implementation::type_holder *holder; // rax
  __int64 v8; // rax
  const rbx::implementation::type_holder *v9; // rax
  __int128 *v10; // r15
  char *data; // rbx
  const rbx::implementation::type_holder *v12; // rax
  __int128 *v13; // r15
  const rbx::implementation::type_holder *v14; // rax
  __int128 *v15; // r15
  const rbx::implementation::type_holder *v16; // rax
  __m128i si128; // xmm0
  const rbx::implementation::type_holder *v18; // rax
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  const rbx::implementation::type_holder *v23; // rax
  const rbx::implementation::type_holder *v24; // rax
  const rbx::implementation::type_holder *v25; // rax
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  const rbx::implementation::type_holder *v28; // rax
  char *v29; // rbx
  __int64 v30; // rax
  const rbx::implementation::type_holder *v31; // rax
  __m128i v32; // xmm1
  __int128 v33; // xmm2
  char *v34; // rbx
  volatile signed __int32 *v35; // rbx
  __m128i v36; // xmm0
  const rbx::implementation::type_holder *v37; // rax
  const rbx::implementation::type_holder *v38; // rax
  const rbx::implementation::type_holder *v39; // rax
  const rbx::implementation::type_holder *v40; // rax
  __m128i v41; // xmm0
  __m128i v42; // xmm0
  RBX *exception; // rbx
  char v44; // [rsp+Fh] [rbp-F9h] BYREF
  RBX::Vector3 max; // [rsp+10h] [rbp-F8h] BYREF
  RBX::Vector3 min; // [rsp+20h] [rbp-E8h] BYREF
  RBX::Region3 rhs; // [rsp+30h] [rbp-D8h] BYREF
  RBX::Region3 value; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v49; // [rsp+E0h] [rbp-28h]
  RBX::Color3 v50; // 0:kr10_12.12

  v49 = __readfsqword(0x28u);
  std::istream::read(stream, &v44, 1);
  if ( *((_QWORD *)stream + 1) != 1 )
  {
LABEL_213:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
LABEL_212:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  switch ( v44 )
  {
    case 1:
      *(_OWORD *)&value.cframe.rotation.elt[0][0] = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
      object->_type = *(const RBX::Reflection::Type **)&value.cframe.rotation.elt[0][0];
      if ( &value != (RBX::Region3 *)object )
      {
        holder = object->value.holder;
        if ( holder )
        {
          holder->destruct(object->value.data);
          object->value.holder = 0;
          if ( *(_QWORD *)&value.cframe.rotation.elt[0][2] )
          {
            (*(void (__fastcall **)(float *, char *))(*(_QWORD *)&value.cframe.rotation.elt[0][2] + 8LL))(
              &value.cframe.rotation.elt[1][1],
              object->value.data);
            v8 = *(_QWORD *)&value.cframe.rotation.elt[0][2];
            object->value.holder = *(const rbx::implementation::type_holder **)&value.cframe.rotation.elt[0][2];
            if ( v8 )
            {
              (*(void (__fastcall **)(float *))(v8 + 16))(&value.cframe.rotation.elt[1][1]);
              *(_QWORD *)&value.cframe.rotation.elt[0][2] = 0;
            }
          }
        }
      }
      *(_QWORD *)&value.cframe.rotation.elt[0][0] = RBX::Reflection::Type::getSingleton<void>();
      if ( *(_QWORD *)&value.cframe.rotation.elt[0][2] )
      {
        (*(void (__fastcall **)(float *))(*(_QWORD *)&value.cframe.rotation.elt[0][2] + 16LL))(&value.cframe.rotation.elt[1][1]);
        *(_QWORD *)&value.cframe.rotation.elt[0][2] = 0;
      }
      return;
    case 2:
      memset(&value, 0, 24);
      RBX::VariantSerializer::readString(stream, (std::string *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v23 = object->value.holder;
      if ( v23 == (const rbx::implementation::type_holder *)&xmmword_29F1EE8 )
      {
        std::string::operator=((soap *)object->value.data, (int)&value, v19, v20, v21, v22);
        if ( (LOBYTE(value.cframe.rotation.elt[0][0]) & 1) == 0 )
          return;
        goto LABEL_159;
      }
      if ( v23 )
      {
        v23->destruct(object->value.data);
        object->value.holder = 0;
      }
      std::string::basic_string(object->value.data, &value);
      object->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
      if ( (LOBYTE(value.cframe.rotation.elt[0][0]) & 1) != 0 )
LABEL_159:
        operator delete(*(void **)&value.cframe.rotation.elt[1][1]);
      return;
    case 3:
      std::istream::read(stream, &value, 1);
      if ( *((_QWORD *)stream + 1) != 1 )
        goto LABEL_213;
      object->_type = RBX::Reflection::Type::getSingleton<bool>();
      if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
      {
        *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
        qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
        __cxa_guard_release(&byte_29F1F20);
      }
      v25 = object->value.holder;
      if ( v25 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
      {
        object->value.data[0] = LOBYTE(value.cframe.rotation.elt[0][0]);
      }
      else
      {
        if ( v25 )
        {
          v25->destruct(object->value.data);
          object->value.holder = 0;
        }
        object->value.data[0] = LOBYTE(value.cframe.rotation.elt[0][0]);
        object->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
      }
      return;
    case 4:
      std::istream::read(stream, &value, 4);
      if ( *((_QWORD *)stream + 1) != 4 )
        goto LABEL_213;
      object->_type = RBX::Reflection::Type::getSingleton<int>();
      if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
      {
        *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
        qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
        __cxa_guard_release(&byte_29F1EC8);
      }
      v14 = object->value.holder;
      v15 = (__int128 *)&xmmword_29F1EB0;
      if ( v14 == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
        goto LABEL_154;
      goto LABEL_96;
    case 5:
      std::istream::read(stream, &value, 4);
      if ( *((_QWORD *)stream + 1) != 4 )
        goto LABEL_213;
      object->_type = RBX::Reflection::Type::getSingleton<float>();
      if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
      {
        *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
        qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
        __cxa_guard_release(&byte_29FB6D0);
      }
      v14 = object->value.holder;
      v15 = (__int128 *)&xmmword_29FB6B8;
      if ( v14 == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
        goto LABEL_154;
      goto LABEL_96;
    case 6:
      std::istream::read(stream, &value, 8);
      if ( *((_QWORD *)stream + 1) != 8 )
        goto LABEL_213;
      object->_type = RBX::Reflection::Type::getSingleton<double>();
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      v12 = object->value.holder;
      v13 = (__int128 *)&xmmword_29FB708;
      if ( v12 == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
        goto LABEL_146;
      goto LABEL_142;
    case 7:
      boost::make_shared<std::vector<RBX::Reflection::Variant>>();
      RBX::VariantSerializer::deserializeArray(
        stream,
        *(RBX::Reflection::ValueArray **)&value.cframe.rotation.elt[0][0],
        serializer);
      *(_OWORD *)&rhs.cframe.rotation.elt[0][0] = *(_OWORD *)&value.cframe.rotation.elt[0][0];
      if ( *(_QWORD *)&value.cframe.rotation.elt[0][2] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&value.cframe.rotation.elt[0][2] + 8LL), 1u);
      object->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
        &object->value,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&rhs);
      v26 = *(volatile signed __int32 **)&rhs.cframe.rotation.elt[0][2];
      if ( *(_QWORD *)&rhs.cframe.rotation.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&rhs.cframe.rotation.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      v27 = *(volatile signed __int32 **)&value.cframe.rotation.elt[0][2];
      if ( *(_QWORD *)&value.cframe.rotation.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&value.cframe.rotation.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
          if ( !_InterlockedSub(v27 + 3, 1u) )
            goto LABEL_66;
        }
      }
      return;
    case 8:
      boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
      RBX::VariantSerializer::deserializeTable(
        stream,
        *(RBX::Reflection::ValueTable **)&value.cframe.rotation.elt[0][0],
        serializer);
      *(_OWORD *)&rhs.cframe.rotation.elt[0][0] = *(_OWORD *)&value.cframe.rotation.elt[0][0];
      if ( *(_QWORD *)&value.cframe.rotation.elt[0][2] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&value.cframe.rotation.elt[0][2] + 8LL), 1u);
      object->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
        &object->value,
        (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&rhs);
      v35 = *(volatile signed __int32 **)&rhs.cframe.rotation.elt[0][2];
      if ( *(_QWORD *)&rhs.cframe.rotation.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&rhs.cframe.rotation.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
          if ( !_InterlockedSub(v35 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
        }
      }
      v27 = *(volatile signed __int32 **)&value.cframe.rotation.elt[0][2];
      if ( *(_QWORD *)&value.cframe.rotation.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&value.cframe.rotation.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
          if ( !_InterlockedSub(v27 + 3, 1u) )
LABEL_66:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
        }
      }
      return;
    case 9:
      *(_QWORD *)&value.cframe.rotation.elt[0][0] = 0;
      RBX::VariantSerializer::readUDim(stream, (RBX::UDim *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::UDim>();
      if ( !(_BYTE)byte_29FE1A8 && __cxa_guard_acquire(&byte_29FE1A8) )
      {
        xmmword_29FE190 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::moveConstruct_func);
        qword_29FE1A0 = (__int64)rbx::implementation::typed_holder<RBX::UDim>::destruct_func;
        __cxa_guard_release(&byte_29FE1A8);
      }
      v12 = object->value.holder;
      v13 = &xmmword_29FE190;
      if ( v12 == (const rbx::implementation::type_holder *)&xmmword_29FE190 )
        goto LABEL_34;
      goto LABEL_142;
    case 10:
      *(_OWORD *)&value.cframe.rotation.elt[0][0] = 0;
      RBX::VariantSerializer::readUDim(stream, (RBX::UDim *)&value);
      RBX::VariantSerializer::readUDim(stream, (RBX::UDim *)&value.cframe.rotation.elt[0][2]);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
      if ( !(_BYTE)byte_29FE1C8 && __cxa_guard_acquire(&byte_29FE1C8) )
      {
        *(__m128i *)&xmmword_29FE1B0 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func);
        qword_29FE1C0 = (__int64)rbx::implementation::typed_holder<RBX::UDim2>::destruct_func;
        __cxa_guard_release(&byte_29FE1C8);
      }
      v9 = object->value.holder;
      v10 = (__int128 *)&xmmword_29FE1B0;
      if ( v9 == (const rbx::implementation::type_holder *)&xmmword_29FE1B0 )
        goto LABEL_100;
      goto LABEL_12;
    case 11:
      *(_QWORD *)&min.x = 0;
      min.z = 0.0;
      *(_QWORD *)&max.x = 0;
      max.z = 0.0;
      RBX::VariantSerializer::readVector3(stream, &min);
      RBX::VariantSerializer::readVector3(stream, &max);
      *(RBX::Vector3 *)&value.cframe.rotation.elt[0][0] = min;
      *(RBX::Vector3 *)&value.cframe.rotation.elt[1][0] = max;
      *(RBX::Vector3 *)&rhs.cframe.rotation.elt[0][0] = min;
      *(RBX::Vector3 *)&rhs.cframe.rotation.elt[1][0] = max;
      object->_type = RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
      if ( !(_BYTE)byte_29FE1E8 && __cxa_guard_acquire(&byte_29FE1E8) )
      {
        *(__m128i *)&xmmword_29FE1D0 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::moveConstruct_func);
        qword_29FE1E0 = (__int64)rbx::implementation::typed_holder<RBX::RbxRay>::destruct_func;
        __cxa_guard_release(&byte_29FE1E8);
      }
      v16 = object->value.holder;
      v10 = (__int128 *)&xmmword_29FE1D0;
      if ( v16 == (const rbx::implementation::type_holder *)&xmmword_29FE1D0 )
      {
        *(_QWORD *)&object->value.data[16] = *(_QWORD *)&rhs.cframe.rotation.elt[1][1];
        *(__m128i *)object->value.data = _mm_load_si128((const __m128i *)&rhs);
        return;
      }
      data = object->value.data;
      if ( v16 )
      {
        v16->destruct(object->value.data);
        object->value.holder = 0;
      }
      *(_QWORD *)&object->value.data[16] = *(_QWORD *)&rhs.cframe.rotation.elt[1][1];
      si128 = _mm_load_si128((const __m128i *)&rhs);
      goto LABEL_134;
    case 12:
      RBX::Faces::Faces((RBX::Faces *)&value, 0);
      RBX::VariantSerializer::readFaces(stream, (RBX::Faces *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::Faces>();
      if ( !(_BYTE)byte_29FE208 && __cxa_guard_acquire(&byte_29FE208) )
      {
        xmmword_29FE1F0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::moveConstruct_func);
        qword_29FE200 = (__int64)rbx::implementation::typed_holder<RBX::Faces>::destruct_func;
        __cxa_guard_release(&byte_29FE208);
      }
      v14 = object->value.holder;
      v15 = &xmmword_29FE1F0;
      if ( v14 == (const rbx::implementation::type_holder *)&xmmword_29FE1F0 )
        goto LABEL_154;
      goto LABEL_96;
    case 13:
      RBX::Axes::Axes((RBX::Axes *)&value, 0);
      RBX::VariantSerializer::readAxes(stream, (RBX::Axes *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::Axes>();
      if ( !(_BYTE)byte_29FE228 && __cxa_guard_acquire(&byte_29FE228) )
      {
        xmmword_29FE210 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::moveConstruct_func);
        qword_29FE220 = (__int64)rbx::implementation::typed_holder<RBX::Axes>::destruct_func;
        __cxa_guard_release(&byte_29FE228);
      }
      v14 = object->value.holder;
      v15 = &xmmword_29FE210;
      if ( v14 == (const rbx::implementation::type_holder *)&xmmword_29FE210 )
        goto LABEL_154;
      goto LABEL_96;
    case 14:
      LODWORD(value.cframe.rotation.elt[0][0]) = 194;
      RBX::VariantSerializer::readBrickColor(stream, (RBX::BrickColor *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
      if ( !(_BYTE)byte_29FE248 && __cxa_guard_acquire(&byte_29FE248) )
      {
        *(__m128i *)&xmmword_29FE230 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::moveConstruct_func);
        qword_29FE240 = (__int64)rbx::implementation::typed_holder<RBX::BrickColor>::destruct_func;
        __cxa_guard_release(&byte_29FE248);
      }
      v14 = object->value.holder;
      v15 = (__int128 *)&xmmword_29FE230;
      if ( v14 == (const rbx::implementation::type_holder *)&xmmword_29FE230 )
        goto LABEL_154;
      goto LABEL_96;
    case 15:
      *(_QWORD *)&value.cframe.rotation.elt[0][0] = 0;
      value.cframe.rotation.elt[0][2] = 0.0;
      RBX::VariantSerializer::readColor3(stream, (RBX::Color3 *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::Color3>();
      if ( !(_BYTE)byte_29F1F60 && __cxa_guard_acquire(&byte_29F1F60) )
      {
        *(__m128i *)&xmmword_29F1F48 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::moveConstruct_func);
        qword_29F1F58 = (__int64)rbx::implementation::typed_holder<G3D::Color3>::destruct_func;
        __cxa_guard_release(&byte_29F1F60);
      }
      v24 = object->value.holder;
      v13 = (__int128 *)&xmmword_29F1F48;
      if ( v24 != (const rbx::implementation::type_holder *)&xmmword_29F1F48 )
        goto LABEL_74;
      *(_QWORD *)object->value.data = *(_QWORD *)&value.cframe.rotation.elt[0][0];
      *(float *)&object->value.data[8] = value.cframe.rotation.elt[0][2];
      return;
    case 16:
      *(_QWORD *)&value.cframe.rotation.elt[0][0] = 0;
      RBX::VariantSerializer::readVector2(stream, (RBX::Vector2 *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
      if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
      {
        *(__m128i *)&xmmword_29FE270 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
        qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
        __cxa_guard_release(&byte_29FE288);
      }
      v12 = object->value.holder;
      v13 = (__int128 *)&xmmword_29FE270;
      if ( v12 != (const rbx::implementation::type_holder *)&xmmword_29FE270 )
        goto LABEL_142;
LABEL_34:
      *(_QWORD *)object->value.data = *(_QWORD *)&value.cframe.rotation.elt[0][0];
      return;
    case 17:
      *(_QWORD *)&value.cframe.rotation.elt[0][0] = 0;
      value.cframe.rotation.elt[0][2] = 0.0;
      RBX::VariantSerializer::readVector3(stream, (RBX::Vector3 *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
      if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
      {
        *(__m128i *)&xmmword_29FE290 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
        qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
        __cxa_guard_release(&byte_29FE2A8);
      }
      v24 = object->value.holder;
      v13 = (__int128 *)&xmmword_29FE290;
      if ( v24 != (const rbx::implementation::type_holder *)&xmmword_29FE290 )
        goto LABEL_74;
      goto LABEL_128;
    case 18:
      value.cframe.rotation.elt[0][0] = 0.0;
      RBX::VariantSerializer::readVector2int16(stream, (RBX::Vector2int16 *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2int16>();
      if ( !(_BYTE)byte_29FE2C8 && __cxa_guard_acquire(&byte_29FE2C8) )
      {
        xmmword_29FE2B0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::moveConstruct_func);
        qword_29FE2C0 = (__int64)rbx::implementation::typed_holder<G3D::Vector2int16>::destruct_func;
        __cxa_guard_release(&byte_29FE2C8);
      }
      v14 = object->value.holder;
      v15 = &xmmword_29FE2B0;
      if ( v14 == (const rbx::implementation::type_holder *)&xmmword_29FE2B0 )
        goto LABEL_154;
LABEL_96:
      v34 = object->value.data;
      if ( v14 )
      {
        v14->destruct(object->value.data);
        object->value.holder = 0;
      }
      goto LABEL_125;
    case 19:
      value.cframe.rotation.elt[0][0] = 0.0;
      LOWORD(value.cframe.rotation.elt[0][1]) = 0;
      RBX::VariantSerializer::readVector3int16(stream, (RBX::Vector3int16 *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3int16>();
      if ( !(_BYTE)byte_29FE2E8 && __cxa_guard_acquire(&byte_29FE2E8) )
      {
        xmmword_29FE2D0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::moveConstruct_func);
        qword_29FE2E0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3int16>::destruct_func;
        __cxa_guard_release(&byte_29FE2E8);
      }
      v38 = object->value.holder;
      v15 = &xmmword_29FE2D0;
      if ( v38 == (const rbx::implementation::type_holder *)&xmmword_29FE2D0 )
      {
        *(_WORD *)&object->value.data[4] = LOWORD(value.cframe.rotation.elt[0][1]);
LABEL_154:
        *(float *)object->value.data = value.cframe.rotation.elt[0][0];
      }
      else
      {
        v34 = object->value.data;
        if ( v38 )
        {
          v38->destruct(object->value.data);
          object->value.holder = 0;
        }
        *(_WORD *)&object->value.data[4] = LOWORD(value.cframe.rotation.elt[0][1]);
LABEL_125:
        *(float *)v34 = value.cframe.rotation.elt[0][0];
        object->value.holder = (const rbx::implementation::type_holder *)v15;
      }
      return;
    case 20:
      *(__m128i *)&value.cframe.rotation.elt[0][0] = _mm_cvtsi32_si128(0x3F800000u);
      *(_OWORD *)&value.cframe.rotation.elt[1][1] = *(_OWORD *)&value.cframe.rotation.elt[0][0];
      value.cframe.rotation.elt[2][2] = 1.0;
      *(_QWORD *)&value.cframe.translation.x = 0;
      value.cframe.translation.z = 0.0;
      RBX::VariantSerializer::readCFrame(stream, &value.cframe);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
      if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
      {
        *(__m128i *)&xmmword_29FE2F0 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
        qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
        __cxa_guard_release(&byte_29FE308);
      }
      v31 = object->value.holder;
      v10 = (__int128 *)&xmmword_29FE2F0;
      if ( v31 == (const rbx::implementation::type_holder *)&xmmword_29FE2F0 )
      {
        *(float *)&object->value.data[32] = value.cframe.rotation.elt[2][2];
        v41 = _mm_load_si128((const __m128i *)&value);
        *(__m128i *)&object->value.data[16] = _mm_load_si128((const __m128i *)&value.cframe.rotation.elt[1][1]);
        *(__m128i *)object->value.data = v41;
        *(G3D::Vector3 *)&object->value.data[36] = value.cframe.translation;
        return;
      }
      data = object->value.data;
      if ( v31 )
      {
        v31->destruct(object->value.data);
        object->value.holder = 0;
      }
      si128 = _mm_load_si128((const __m128i *)&value);
      v32 = _mm_load_si128((const __m128i *)&value.cframe.rotation.elt[1][1]);
      v33 = *(_OWORD *)&value.cframe.rotation.elt[2][2];
      goto LABEL_116;
    case 21:
      RBX::VariantSerializer::readEnum(stream, object);
      return;
    case 22:
      return;
    case 23:
      RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)&value, 0.0, v3);
      RBX::VariantSerializer::readNumberSequence(stream, (RBX::NumberSequence *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence>(
        &object->value,
        (const RBX::NumberSequence *)&value);
      goto LABEL_118;
    case 24:
      *(_QWORD *)&value.cframe.rotation.elt[0][0] = 0;
      value.cframe.rotation.elt[0][2] = 0.0;
      RBX::VariantSerializer::readNumberSequenceKeypoint(stream, (RBX::NumberSequenceKeypoint *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>();
      if ( !(_BYTE)byte_29FE3E8 && __cxa_guard_acquire(&byte_29FE3E8) )
      {
        xmmword_29FE3D0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::moveConstruct_func);
        qword_29FE3E0 = (__int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::destruct_func;
        __cxa_guard_release(&byte_29FE3E8);
      }
      v24 = object->value.holder;
      v13 = &xmmword_29FE3D0;
      if ( v24 == (const rbx::implementation::type_holder *)&xmmword_29FE3D0 )
      {
LABEL_128:
        *(float *)&object->value.data[8] = value.cframe.rotation.elt[0][2];
LABEL_146:
        *(_QWORD *)object->value.data = *(_QWORD *)&value.cframe.rotation.elt[0][0];
        return;
      }
LABEL_74:
      v29 = object->value.data;
      if ( v24 )
      {
        v24->destruct(object->value.data);
        object->value.holder = 0;
      }
      *(float *)&object->value.data[8] = value.cframe.rotation.elt[0][2];
LABEL_144:
      v30 = *(_QWORD *)&value.cframe.rotation.elt[0][0];
      goto LABEL_145;
    case 25:
      *(_QWORD *)&v50.r = v4;
      v50.b = v5;
      RBX::ColorSequence::ColorSequence(
        (RBX::ColorSequence *)&value,
        (__m128)_mm_load_si128((const __m128i *)&stru_3E5440),
        1.0,
        v50);
      RBX::VariantSerializer::readColorSequence(stream, (RBX::ColorSequence *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence>(
        &object->value,
        (const RBX::ColorSequence *)&value);
LABEL_118:
      if ( *(_QWORD *)&value.cframe.rotation.elt[0][0] )
      {
        *(_QWORD *)&value.cframe.rotation.elt[0][2] = *(_QWORD *)&value.cframe.rotation.elt[0][0];
        operator delete(*(void **)&value.cframe.rotation.elt[0][0]);
      }
      return;
    case 26:
      memset(&value, 0, 20);
      RBX::VariantSerializer::readColorSequenceKeypoint(stream, (RBX::ColorSequenceKeypoint *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>();
      if ( !(_BYTE)byte_29FE408 && __cxa_guard_acquire(&byte_29FE408) )
      {
        xmmword_29FE3F0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::moveConstruct_func);
        qword_29FE400 = (__int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::destruct_func;
        __cxa_guard_release(&byte_29FE408);
      }
      v18 = object->value.holder;
      v10 = &xmmword_29FE3F0;
      if ( v18 == (const rbx::implementation::type_holder *)&xmmword_29FE3F0 )
      {
        *(__m128i *)object->value.data = _mm_load_si128((const __m128i *)&value);
        *(float *)&object->value.data[16] = value.cframe.rotation.elt[1][1];
        return;
      }
      data = object->value.data;
      if ( v18 )
      {
        v18->destruct(object->value.data);
        object->value.holder = 0;
      }
      *(float *)&object->value.data[16] = value.cframe.rotation.elt[1][1];
      goto LABEL_40;
    case 27:
      *(_QWORD *)&value.cframe.rotation.elt[0][0] = 0;
      RBX::VariantSerializer::readNumberRange(stream, (RBX::NumberRange *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::NumberRange>();
      if ( !(_BYTE)byte_29FE3A8 && __cxa_guard_acquire(&byte_29FE3A8) )
      {
        xmmword_29FE390 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::moveConstruct_func);
        qword_29FE3A0 = (__int64)rbx::implementation::typed_holder<RBX::NumberRange>::destruct_func;
        __cxa_guard_release(&byte_29FE3A8);
      }
      v12 = object->value.holder;
      v13 = &xmmword_29FE390;
      if ( v12 == (const rbx::implementation::type_holder *)&xmmword_29FE390 )
        goto LABEL_146;
LABEL_142:
      v29 = object->value.data;
      if ( v12 )
      {
        v12->destruct(object->value.data);
        object->value.holder = 0;
      }
      goto LABEL_144;
    case 28:
      *(_OWORD *)&value.cframe.rotation.elt[0][0] = 0;
      RBX::VariantSerializer::readRect2D(stream, (RBX::Rect2D *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
      if ( !(_BYTE)byte_29FE428 && __cxa_guard_acquire(&byte_29FE428) )
      {
        xmmword_29FE410 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::moveConstruct_func);
        qword_29FE420 = (__int64)rbx::implementation::typed_holder<G3D::Rect2D>::destruct_func;
        __cxa_guard_release(&byte_29FE428);
      }
      v9 = object->value.holder;
      v10 = &xmmword_29FE410;
      if ( v9 == (const rbx::implementation::type_holder *)&xmmword_29FE410 )
      {
LABEL_100:
        *(__m128i *)object->value.data = _mm_load_si128((const __m128i *)&value);
        return;
      }
LABEL_12:
      data = object->value.data;
      if ( v9 )
      {
        v9->destruct(object->value.data);
        object->value.holder = 0;
      }
LABEL_40:
      si128 = _mm_load_si128((const __m128i *)&value);
      goto LABEL_134;
    case 29:
      LOBYTE(value.cframe.rotation.elt[0][0]) = 0;
      memset(&value.cframe.rotation.elt[0][1], 0, 20);
      RBX::VariantSerializer::readPhysicalProperties(stream, (RBX::PhysicalProperties *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
      if ( !(_BYTE)byte_29FE448 && __cxa_guard_acquire(&byte_29FE448) )
      {
        xmmword_29FE430 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::moveConstruct_func);
        qword_29FE440 = (__int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::destruct_func;
        __cxa_guard_release(&byte_29FE448);
      }
      v39 = object->value.holder;
      v10 = &xmmword_29FE430;
      if ( v39 == (const rbx::implementation::type_holder *)&xmmword_29FE430 )
      {
        *(_QWORD *)&object->value.data[16] = *(_QWORD *)&value.cframe.rotation.elt[1][1];
        *(__m128i *)object->value.data = _mm_loadu_si128((const __m128i *)&value);
        return;
      }
      data = object->value.data;
      if ( v39 )
      {
        v39->destruct(object->value.data);
        object->value.holder = 0;
      }
      *(_QWORD *)&object->value.data[16] = *(_QWORD *)&value.cframe.rotation.elt[1][1];
      si128 = _mm_loadu_si128((const __m128i *)&value);
      goto LABEL_134;
    case 30:
      LOWORD(value.cframe.rotation.elt[0][0]) = 0;
      BYTE2(value.cframe.rotation.elt[0][0]) = 0;
      RBX::VariantSerializer::readColor3uint8(stream, (RBX::Color3uint8 *)&value);
      object->_type = RBX::Reflection::Type::getSingleton<G3D::Color3uint8>();
      if ( !(_BYTE)byte_29FE268 && __cxa_guard_acquire(&byte_29FE268) )
      {
        xmmword_29FE250 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::moveConstruct_func);
        qword_29FE260 = (__int64)rbx::implementation::typed_holder<G3D::Color3uint8>::destruct_func;
        __cxa_guard_release(&byte_29FE268);
      }
      v40 = object->value.holder;
      if ( v40 == (const rbx::implementation::type_holder *)&xmmword_29FE250 )
      {
        object->value.data[2] = BYTE2(value.cframe.rotation.elt[0][0]);
        *(_WORD *)object->value.data = LOWORD(value.cframe.rotation.elt[0][0]);
      }
      else
      {
        if ( v40 )
        {
          v40->destruct(object->value.data);
          object->value.holder = 0;
        }
        object->value.data[2] = BYTE2(value.cframe.rotation.elt[0][0]);
        *(_WORD *)object->value.data = LOWORD(value.cframe.rotation.elt[0][0]);
        object->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE250;
      }
      return;
    case 31:
      RBX::Region3::Region3(&rhs);
      *(_QWORD *)&min.x = 0;
      min.z = 0.0;
      *(_QWORD *)&max.x = 0;
      max.z = 0.0;
      RBX::VariantSerializer::readVector3(stream, &min);
      RBX::VariantSerializer::readVector3(stream, &max);
      RBX::Region3::Region3(&value, &min, &max);
      rhs.cframe.rotation.elt[2][2] = value.cframe.rotation.elt[2][2];
      v36 = _mm_loadu_si128((const __m128i *)&value);
      *(__m128i *)&rhs.cframe.rotation.elt[1][1] = _mm_loadu_si128((const __m128i *)&value.cframe.rotation.elt[1][1]);
      *(__m128i *)&rhs.cframe.rotation.elt[0][0] = v36;
      rhs.cframe.translation = value.cframe.translation;
      rhs.size = value.size;
      object->_type = RBX::Reflection::Type::getSingleton<RBX::Region3>();
      if ( !(_BYTE)byte_29FE468 && __cxa_guard_acquire(&byte_29FE468) )
      {
        xmmword_29FE450 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::moveConstruct_func);
        qword_29FE460 = (__int64)rbx::implementation::typed_holder<RBX::Region3>::destruct_func;
        __cxa_guard_release(&byte_29FE468);
      }
      v37 = object->value.holder;
      v10 = &xmmword_29FE450;
      if ( v37 == (const rbx::implementation::type_holder *)&xmmword_29FE450 )
      {
        *(float *)&object->value.data[32] = rhs.cframe.rotation.elt[2][2];
        v42 = _mm_load_si128((const __m128i *)&rhs);
        *(__m128i *)&object->value.data[16] = _mm_load_si128((const __m128i *)&rhs.cframe.rotation.elt[1][1]);
        *(__m128i *)object->value.data = v42;
        *(G3D::Vector3 *)&object->value.data[36] = rhs.cframe.translation;
        *(RBX::Vector3 *)&object->value.data[48] = rhs.size;
      }
      else
      {
        data = object->value.data;
        if ( v37 )
        {
          v37->destruct(object->value.data);
          object->value.holder = 0;
        }
        *(_OWORD *)&object->value.data[44] = *(_OWORD *)&rhs.cframe.translation.z;
        si128 = _mm_load_si128((const __m128i *)&rhs);
        v32 = _mm_load_si128((const __m128i *)&rhs.cframe.rotation.elt[1][1]);
        v33 = *(_OWORD *)&rhs.cframe.rotation.elt[2][2];
LABEL_116:
        *((_OWORD *)data + 2) = v33;
        *((__m128i *)data + 1) = v32;
LABEL_134:
        *(__m128i *)data = si128;
        object->value.holder = (const rbx::implementation::type_holder *)v10;
      }
      return;
    case 32:
      min.x = 0.0;
      LOWORD(min.y) = 0;
      max.x = 0.0;
      LOWORD(max.y) = 0;
      RBX::VariantSerializer::readVector3int16(stream, (RBX::Vector3int16 *)&min);
      RBX::VariantSerializer::readVector3int16(stream, (RBX::Vector3int16 *)&max);
      LOWORD(value.cframe.rotation.elt[0][1]) = LOWORD(min.y);
      value.cframe.rotation.elt[0][0] = min.x;
      *(float *)((char *)&value.cframe.rotation.elt[0][1] + 2) = max.x;
      HIWORD(value.cframe.rotation.elt[0][2]) = LOWORD(max.y);
      *(_QWORD *)&rhs.cframe.rotation.elt[0][0] = *(_QWORD *)&value.cframe.rotation.elt[0][0];
      rhs.cframe.rotation.elt[0][2] = value.cframe.rotation.elt[0][2];
      object->_type = RBX::Reflection::Type::getSingleton<RBX::Region3int16>();
      if ( !(_BYTE)byte_29FE488 && __cxa_guard_acquire(&byte_29FE488) )
      {
        xmmword_29FE470 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::moveConstruct_func);
        qword_29FE480 = (__int64)rbx::implementation::typed_holder<RBX::Region3int16>::destruct_func;
        __cxa_guard_release(&byte_29FE488);
      }
      v28 = object->value.holder;
      v13 = &xmmword_29FE470;
      if ( v28 == (const rbx::implementation::type_holder *)&xmmword_29FE470 )
      {
        *(float *)&object->value.data[8] = rhs.cframe.rotation.elt[0][2];
        *(_QWORD *)object->value.data = *(_QWORD *)&rhs.cframe.rotation.elt[0][0];
      }
      else
      {
        v29 = object->value.data;
        if ( v28 )
        {
          v28->destruct(object->value.data);
          object->value.holder = 0;
        }
        *(float *)&object->value.data[8] = rhs.cframe.rotation.elt[0][2];
        v30 = *(_QWORD *)&rhs.cframe.rotation.elt[0][0];
LABEL_145:
        *(_QWORD *)v29 = v30;
        object->value.holder = (const rbx::implementation::type_holder *)v13;
      }
      return;
    default:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Unknown serialization type");
      goto LABEL_212;
  }
}


// Address: 0x1e94620 | Name: _ZN3RBX17VariantSerializer16deserializeArrayERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_6vectorINS_10Reflection7VariantENS1_9allocatorIS9_EEEEPKNS0_18ExpandedSerializerE
void __fastcall RBX::VariantSerializer::deserializeArray(
        std::istream *stream,
        RBX::Reflection::ValueArray *array,
        const RBX::VariantSerializer::ExpandedSerializer *serializer)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 i; // r12
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // rbx
  RBX *exception; // rbx
  _DWORD v11[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  std::istream::read(stream, v11, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = *((_QWORD *)array + 1);
  v5 = (v4 - *(_QWORD *)array) >> 4;
  if ( 0x6DB6DB6DB6DB6DB7LL * v5 < (unsigned __int64)v11[0] )
  {
    std::vector<RBX::Reflection::Variant>::__append(
      (std::vector<RBX::Reflection::Variant> *)array,
      v11[0] - 0x6DB6DB6DB6DB6DB7LL * v5);
    if ( !v11[0] )
      return;
    goto LABEL_13;
  }
  if ( 0x6DB6DB6DB6DB6DB7LL * v5 > (unsigned __int64)v11[0] )
  {
    for ( i = 112LL * v11[0] + *(_QWORD *)array; i != v4; v4 -= 112 )
    {
      v7 = *(_QWORD *)(v4 - 104);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(v7 + 16))(v4 - 96);
    }
    *((_QWORD *)array + 1) = i;
  }
  if ( v11[0] )
  {
LABEL_13:
    v8 = 0;
    v9 = 0;
    do
    {
      RBX::VariantSerializer::deserialize(stream, (RBX::Reflection::Variant *)(v8 + *(_QWORD *)array), serializer);
      ++v9;
      v8 += 112;
    }
    while ( v9 < v11[0] );
  }
}


// Address: 0x1e94750 | Name: _ZN3RBX17VariantSerializer16deserializeTableERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERN5boost9unordered13unordered_mapINS1_12basic_stringIcS4_NS1_9allocatorIcEEEENS_10Reflection7VariantENS7_4hashISD_EENS1_8equal_toISD_EENSB_INS1_4pairIKSD_SF_EEEEEEPKNS0_18ExpandedSerializerE
void __fastcall RBX::VariantSerializer::deserializeTable(
        std::istream *stream,
        RBX::Reflection::ValueTable *table,
        const RBX::VariantSerializer::ExpandedSerializer *serializer)
{
  double v5; // xmm0_8
  size_t v6; // rsi
  unsigned __int64 i; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v8; // rax
  RBX *exception; // rbp
  int v10; // [rsp+Ch] [rbp-CCh] BYREF
  __int128 k; // [rsp+10h] [rbp-C8h] BYREF
  void *ptr; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant object; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  std::istream::read(stream, &v10, 4);
  if ( *((_QWORD *)stream + 1) != 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading bytes");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = ceil((double)v10 / table->table_.mlf_);
  v6 = (unsigned int)(int)v5;
  if ( v5 >= 9.223372036854776e18 )
    v6 = (unsigned int)(int)(v5 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::rehash(
    &table->table_,
    v6);
  if ( v10 )
  {
    for ( i = 0; i < (unsigned int)v10; ++i )
    {
      k = 0;
      ptr = 0;
      RBX::VariantSerializer::readString(stream, (std::string *)&k);
      object._type = RBX::Reflection::Type::getSingleton<void>();
      object.value.holder = 0;
      RBX::VariantSerializer::deserialize(stream, &object, serializer);
      v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string,RBX::Reflection::Variant>(
             &table->table_,
             &k,
             (std::string *)&k,
             &object);
      if ( object.value.holder )
        ((void (__fastcall *)(char *, __int128 *, _QWORD))object.value.holder->destruct)(
          object.value.data,
          &k,
          *(_QWORD *)&v8.second);
      if ( (k & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x1e94e50 | Name: _GLOBAL__sub_I_VariantSerializer.cpp
void __cdecl GLOBAL__sub_I_VariantSerializer_cpp()
{
  qword_2AB0928 = (__int64)boost::system::generic_category();
  qword_2AB0930 = (__int64)boost::system::generic_category();
  qword_2AB0938 = (__int64)boost::system::system_category();
}


