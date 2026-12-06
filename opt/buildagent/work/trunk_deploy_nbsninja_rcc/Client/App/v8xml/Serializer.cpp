// Address: 0x1e7a330 | Name: _ZN3RBX10Serializer8Metadata7setBoolERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
void __fastcall RBX::Serializer::Metadata::setBool(
        RBX::Serializer::Metadata *this,
        const std::string *name,
        bool value)
{
  const char *v3; // rbx
  char *v4; // rax

  v3 = "false";
  if ( value )
    v3 = "true";
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &this->values.table_,
                 name);
  std::string::assign(v4 + 24, v3);
}


// Address: 0x1e7a360 | Name: _ZNK3RBX10Serializer8Metadata7getBoolERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
bool __fastcall RBX::Serializer::Metadata::getBool(
        const RBX::Serializer::Metadata *this,
        const std::string *name,
        bool defaultValue)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  unsigned __int64 v12; // rcx

  v4 = *(unsigned __int8 *)name;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)name + 2);
    v6 = *((_QWORD *)name + 1);
    if ( v6 )
      goto LABEL_3;
LABEL_7:
    v8 = 0;
    goto LABEL_12;
  }
  v5 = (char *)name + 1;
  v6 = v4 >> 1;
  if ( !v6 )
    goto LABEL_7;
LABEL_3:
  v7 = v6 & 1;
  if ( v6 == 1 )
  {
    v8 = 0;
    if ( !v7 )
      goto LABEL_12;
LABEL_11:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
    goto LABEL_12;
  }
  v9 = v7 - v6;
  v8 = 0;
  do
  {
    v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v5 += 2;
    v9 += 2LL;
  }
  while ( v9 );
  if ( v7 )
    goto LABEL_11;
LABEL_12:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->values.table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                name,
                (const std::equal_to<std::string > *)&this->values.table_.funcs_[(unsigned __int8)this->values.table_.current_]).node_;
  if ( v11.node_ )
  {
    v12 = (unsigned __int8)v11.node_->value_base_.data_.data_.buf[24];
    if ( (v12 & 1) != 0 )
    {
      if ( *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 4) != 4 )
        return 0;
    }
    else if ( v12 >> 1 != 4 )
    {
      return 0;
    }
    return (unsigned int)std::string::compare(&v11.node_->value_base_.data_.data_.align_ + 3, 0, -1, "true", 4) == 0;
  }
  return defaultValue;
}


// Address: 0x1e7a4e0 | Name: _ZN3RBX10Serializer21loadInstancesFromTextEPK10XmlElementRNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS4_9allocatorIS9_EEEE
void __fastcall RBX::Serializer::loadInstancesFromText(const XmlElement *root, RBX::Instances *result)
{
  RBX::Serializer::Metadata *v2; // r8
  __int64 v3; // rax
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 *v6; // rbx
  RBX::IReferenceBinder binder; // [rsp+8h] [rbp-A0h] BYREF
  char v8; // [rsp+10h] [rbp-98h]
  __int128 v9; // [rsp+18h] [rbp-90h]
  int v10; // [rsp+28h] [rbp-80h]
  __int128 v11; // [rsp+30h] [rbp-78h]
  __int128 v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+50h] [rbp-58h]
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > v14; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+70h] [rbp-38h] BYREF
  void *ptr; // [rsp+78h] [rbp-30h]
  __int64 v17; // [rsp+80h] [rbp-28h]

  v8 = 0;
  v9 = 0x10u;
  v10 = 1065353216;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
  *(_OWORD *)&v14.__pair1_.__value_.__left_ = 0;
  v14.__begin_node_ = &v14.__pair1_.__value_;
  v15 = (__int64)&v15;
  ptr = &v15;
  v17 = 0;
  loadInstancesXML(root, result, &binder, RBX::CreatorRole::ReplicationCreator, v2);
  binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
  if ( v17 )
  {
    v3 = v15;
    v4 = (__int64 *)ptr;
    v5 = *(_QWORD *)ptr;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(v15 + 8);
    **(_QWORD **)(v3 + 8) = v5;
    v17 = 0;
    if ( v4 != &v15 )
    {
      do
      {
        v6 = (__int64 *)v4[1];
        operator delete(v4);
        v4 = v6;
      }
      while ( v6 != &v15 );
    }
  }
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::destroy(
    &v14,
    (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > >::__node_pointer)v14.__pair1_.__value_.__left_);
  RBX::MergeBinder::~MergeBinder((RBX::MergeBinder *)&binder);
}


// Address: 0x1e7a670 | Name: _ZN3RBX10Serializer21loadInstancesFromTextEPK10XmlElementRNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS4_9allocatorIS9_EEEERNS0_8MetadataE
void __fastcall RBX::Serializer::loadInstancesFromText(
        const XmlElement *root,
        RBX::Instances *result,
        RBX::Serializer::Metadata *metadata)
{
  RBX::Serializer::Metadata *v3; // r8
  __int64 v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 *v7; // rbx
  RBX::IReferenceBinder binder; // [rsp+8h] [rbp-A0h] BYREF
  char v9; // [rsp+10h] [rbp-98h]
  __int128 v10; // [rsp+18h] [rbp-90h]
  int v11; // [rsp+28h] [rbp-80h]
  __int128 v12; // [rsp+30h] [rbp-78h]
  __int128 v13; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+50h] [rbp-58h]
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > v15; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h] BYREF
  void *ptr; // [rsp+78h] [rbp-30h]
  __int64 v18; // [rsp+80h] [rbp-28h]

  v9 = 0;
  v10 = 0x10u;
  v11 = 1065353216;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
  *(_OWORD *)&v15.__pair1_.__value_.__left_ = 0;
  v15.__begin_node_ = &v15.__pair1_.__value_;
  v16 = (__int64)&v16;
  ptr = &v16;
  v18 = 0;
  loadInstancesXML(root, result, &binder, (RBX::CreatorRole)metadata, v3);
  binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
  if ( v18 )
  {
    v4 = v16;
    v5 = (__int64 *)ptr;
    v6 = *(_QWORD *)ptr;
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(v16 + 8);
    **(_QWORD **)(v4 + 8) = v6;
    v18 = 0;
    if ( v5 != &v16 )
    {
      do
      {
        v7 = (__int64 *)v5[1];
        operator delete(v5);
        v5 = v7;
      }
      while ( v7 != &v16 );
    }
  }
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::destroy(
    &v15,
    (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > >::__node_pointer)v15.__pair1_.__value_.__left_);
  RBX::MergeBinder::~MergeBinder((RBX::MergeBinder *)&binder);
}


// Address: 0x1e7a800 | Name: _ZN3RBX10Serializer14newRootElementERNS0_8MetadataE
XmlElement *__fastcall RBX::Serializer::newRootElement(RBX::Serializer::Metadata *metadata)
{
  return RBX::Serializer::newRootElement(metadata);
}


// Address: 0x1e7a810 | Name: _ZN3RBX10SerializerL14newRootElementEPNS0_8MetadataE
XmlElement *__fastcall RBX::Serializer::newRootElement(RBX::Serializer::Metadata *metadata)
{
  XmlElement *v1; // r14
  const XmlTag *v2; // rax
  const XmlTag *v3; // rbx
  XmlAttribute *v4; // r12
  const XmlTag *v5; // rbp
  XmlAttribute *v6; // rbx
  const XmlTag *v7; // rbp
  XmlAttribute *v8; // r12
  const XmlTag *v9; // rbx
  _QWORD *v10; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  RBX::Parent<XmlElement> *v12; // rbx
  _QWORD *v13; // r13
  void *v14; // rbp
  _QWORD *v15; // rbp
  const XmlTag *v16; // rbx
  const RBX::Name *v17; // rax
  RBX::Parent<XmlElement> *v18; // rax
  _QWORD *v19; // rax
  const RBX::Name *v20; // rcx
  const XmlTag *v22; // [rsp+18h] [rbp-70h]
  const XmlTag *v23; // [rsp+20h] [rbp-68h]
  _BYTE v24[16]; // [rsp+28h] [rbp-60h] BYREF
  void *v25; // [rsp+38h] [rbp-50h]
  _BYTE v26[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  if ( !(_BYTE)byte_2AB0560 && __cxa_guard_acquire(&byte_2AB0560) )
  {
    qword_2AB0558 = RBX::Name::declare("xmlns:xmime");
    __cxa_guard_release(&byte_2AB0560);
  }
  v1 = (XmlElement *)operator new(0x40u);
  v2 = tag_roblox;
  *(_OWORD *)&v1->next = 0;
  v1->last = 0;
  v1->tag = v2;
  *(_DWORD *)v1->gap8 = 0;
  v1->attributes = 0;
  v3 = qword_2AB0558;
  v4 = (XmlAttribute *)operator new(0x20u);
  v4->next = 0;
  XmlNameValuePair::XmlNameValuePair(&v4->XmlNameValuePair, v3, "http://www.w3.org/2005/05/xmlmime");
  v1->attributes.first = v4;
  v1->attributes.last = v4;
  v5 = tag_xmlnsxsi;
  v6 = (XmlAttribute *)operator new(0x20u);
  v6->next = 0;
  XmlNameValuePair::XmlNameValuePair(&v6->XmlNameValuePair, v5, "http://www.w3.org/2001/XMLSchema-instance");
  v4->next = v6;
  v1->attributes.last = v6;
  v7 = tag_xsinoNamespaceSchemaLocation;
  v8 = (XmlAttribute *)operator new(0x20u);
  v8->next = 0;
  XmlNameValuePair::XmlNameValuePair(&v8->XmlNameValuePair, v7, "http://www.roblox.com/roblox.xsd");
  v6->next = v8;
  v9 = tag_version;
  v10 = operator new(0x20u);
  *v10 = 0;
  v10[1] = v9;
  *((_DWORD *)v10 + 4) = 5;
  *((_DWORD *)v10 + 6) = 4;
  v8->next = (XmlAttribute *)v10;
  v1->attributes.last = (XmlAttribute *)v10;
  if ( metadata
    && metadata->values.table_.size_
    && (next = metadata->values.table_.buckets_[metadata->values.table_.bucket_count_].next_) != 0 )
  {
    v23 = tag_Meta;
    v22 = name_name;
    v12 = 0;
    do
    {
      v13 = operator new(0x40u);
      std::string::basic_string(v26, &next[5]);
      *(_OWORD *)v13 = 0;
      v13[2] = 0;
      v13[3] = v23;
      *((_DWORD *)v13 + 8) = 2;
      v14 = operator new(0x18u);
      std::string::basic_string(v14, v26);
      v13[5] = v14;
      *((_OWORD *)v13 + 3) = 0;
      if ( (v26[0] & 1) != 0 )
        operator delete(ptr);
      std::string::basic_string(v24, &next[2]);
      XmlElement::addAttribute<std::string>((__int64)v13, (__int64)v22, (__int64)v24);
      if ( (v24[0] & 1) != 0 )
        operator delete(v25);
      if ( !v12 )
        v12 = &v1->RBX::Parent<XmlElement>;
      v12->first = (XmlElement *)v13;
      v1->last = (XmlElement *)v13;
      next = next->next_;
      v12 = (RBX::Parent<XmlElement> *)v13;
    }
    while ( next );
  }
  else
  {
    v13 = 0;
  }
  v15 = operator new(0x40u);
  v16 = tag_External;
  v17 = value_IDREF_null;
  *(_OWORD *)v15 = 0;
  v15[2] = 0;
  v15[3] = v16;
  *((_DWORD *)v15 + 8) = 1;
  v15[5] = v17;
  *((_OWORD *)v15 + 3) = 0;
  v18 = &v1->RBX::Parent<XmlElement>;
  if ( v13 )
    v18 = (RBX::Parent<XmlElement> *)v13;
  v18->first = (XmlElement *)v15;
  v19 = operator new(0x40u);
  v20 = value_IDREF_nil;
  *(_OWORD *)v19 = 0;
  v19[2] = 0;
  v19[3] = v16;
  *((_DWORD *)v19 + 8) = 1;
  v19[5] = v20;
  *((_OWORD *)v19 + 3) = 0;
  *v15 = v19;
  v1->last = (XmlElement *)v19;
  return v1;
}


// Address: 0x1e7ac00 | Name: _ZN3RBX10Serializer14newRootElementEv
XmlElement *__cdecl RBX::Serializer::newRootElement()
{
  return RBX::Serializer::newRootElement(0);
}


// Address: 0x1e7ac10 | Name: _ZN3RBX10Serializer4loadERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEPNS_9DataModelE
void __fastcall RBX::Serializer::load(std::istream *stream, RBX::DataModel *dataModel)
{
  _QWORD *v3; // rax
  RBX::Instance *v4; // rsi
  RBX::Instance *v5; // rsi
  std::runtime_error *exception; // rbx
  _QWORD v7[4]; // [rsp+8h] [rbp-20h] BYREF

  v7[1] = __readfsqword(0x28u);
  v3 = (_QWORD *)std::istream::read(stream, v7, 8);
  if ( *(_DWORD *)((char *)v3 + *(_QWORD *)(*v3 - 24LL) + 32) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Serializer::load can't read header");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::ios_base::clear((std::istream *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL)), 0);
  std::istream::seekg(stream, 0, 0);
  if ( v7[0] == 0x21786F6C626F723CLL )
  {
    v5 = (RBX::Instance *)((char *)dataModel + 136);
    if ( !dataModel )
      v5 = 0;
    RBX::SerializerBinary::deserialize(stream, v5, 0, 0);
  }
  else
  {
    v4 = (RBX::Instance *)((char *)dataModel + 136);
    if ( !dataModel )
      v4 = 0;
    if ( stru_2AB0540.value )
    {
      RBX::SerializerPugi::deserialize(stream, v4, 1);
    }
    else
    {
      loadXMLHelper(stream, v4);
      (*(void (__fastcall **)(RBX::DataModel *, _QWORD))(*(_QWORD *)dataModel + 56LL))(dataModel, 0);
    }
  }
}


// Address: 0x1e7ad40 | Name: _ZL13loadXMLHelperRNSt3__113basic_istreamIcNS_11char_traitsIcEEEEPN3RBX8InstanceE
void __fastcall loadXMLHelper(std::istream *stream, RBX::Instance *dataModel)
{
  XmlAttribute *Attribute; // rax
  const __m128i *v3; // r15
  __int64 v4; // r14
  __int64 i; // r15
  void (__fastcall ***v6)(_QWORD, __int64, __int64); // rdi
  __int64 v7; // rsi
  void (__fastcall **v8)(_QWORD, __int64, __int64); // rax
  __int64 v9; // r15
  __int64 v10; // r13
  volatile signed __int32 *v11; // r14
  __int64 v12; // rax
  __int64 *v13; // rdi
  __int64 v14; // rdx
  __int64 *v15; // r14
  volatile signed __int32 *v16; // rbx
  std::runtime_error *exception; // rbx
  std::runtime_error *v18; // rbx
  std::runtime_error *v19; // rbx
  ArchiveBinder::IDREFBinding binding; // [rsp+0h] [rbp-138h]
  int value; // [rsp+1Ch] [rbp-11Ch] BYREF
  XmlElement *root; // [rsp+20h] [rbp-118h]
  volatile signed __int32 *v23; // [rsp+28h] [rbp-110h]
  RBX::IReferenceBinder binder; // [rsp+30h] [rbp-108h] BYREF
  char v25; // [rsp+38h] [rbp-100h]
  __int128 v26; // [rsp+40h] [rbp-F8h]
  int v27; // [rsp+50h] [rbp-E8h]
  __int128 v28; // [rsp+58h] [rbp-E0h]
  __int128 v29; // [rsp+68h] [rbp-D0h]
  __int64 v30; // [rsp+78h] [rbp-C0h]
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > v31; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+98h] [rbp-A0h] BYREF
  void *ptr; // [rsp+A0h] [rbp-98h]
  __int64 v34; // [rsp+A8h] [rbp-90h]
  TextXmlParser v35; // [rsp+B0h] [rbp-88h] BYREF

  XmlParser::XmlParser(&v35, *(std::streambuf **)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 40));
  v35._vptr$XmlParser = (int (**)(void))&off_29A1528;
  *(_OWORD *)&v35.legacyHashes.__tree_.__pair1_.__value_.__left_ = 0;
  v35.legacyHashes.__tree_.__begin_node_ = &v35.legacyHashes.__tree_.__pair1_.__value_;
  TextXmlParser::parse(&v35);
  if ( root->tag != tag_roblox )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Serializer::loadXML ill-formed XML. No Roblox tag");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  Attribute = XmlElement::findAttribute(root, tag_version);
  if ( Attribute )
  {
    value = 0;
    if ( !XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, &value) )
    {
      v18 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v18, "Serializer::loadXML no version number");
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( value <= 3 )
    {
      v19 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v19, "Serializer::loadXML schemaVersionLoading<4");
      __cxa_throw(
        v19,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v25 = 0;
    v26 = 0x10u;
    v27 = 1065353216;
    v29 = 0;
    v28 = 0;
    v30 = 0;
    binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
    *(_OWORD *)&v31.__pair1_.__value_.__left_ = 0;
    v31.__begin_node_ = &v31.__pair1_.__value_;
    v32 = (__int64)&v32;
    ptr = &v32;
    v34 = 0;
    loadSharedStringsInToBinder(root, &binder);
    RBX::Instance::readChildren(dataModel, root, &binder, RBX::CreatorRole::SerializationCreator);
    v3 = (const __m128i *)ptr;
    if ( &v32 != ptr )
    {
      do
      {
        binding.idref = (const RBX::IIDREF *)v3[2].m128i_i64[0];
        *(__m128i *)&binding.valueIDREF = _mm_loadu_si128(v3 + 1);
        ArchiveBinder::resolveIDREF((ArchiveBinder *)&binder, binding);
        v3 = (const __m128i *)v3->m128i_i64[1];
      }
      while ( &v32 != (__int64 *)v3 );
    }
    v4 = *((_QWORD *)&v29 + 1);
    i = v29;
    if ( (_QWORD)v29 != *((_QWORD *)&v29 + 1) )
    {
      do
      {
        v6 = *(void (__fastcall ****)(_QWORD, __int64, __int64))i;
        v7 = *(_QWORD *)(i + 8);
        v8 = **(void (__fastcall ****)(_QWORD, __int64, __int64))i;
        v9 = i + 16;
        (*v8)(v6, v7, v9);
        i = v9 + 16;
      }
      while ( i != v4 );
      v10 = *((_QWORD *)&v29 + 1);
      for ( i = v29; i != v10; v10 -= 32 )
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
      }
    }
    *((_QWORD *)&v29 + 1) = i;
    binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
    if ( v34 )
    {
      v12 = v32;
      v13 = (__int64 *)ptr;
      v14 = *(_QWORD *)ptr;
      *(_QWORD *)(v14 + 8) = *(_QWORD *)(v32 + 8);
      **(_QWORD **)(v12 + 8) = v14;
      v34 = 0;
      if ( v13 != &v32 )
      {
        do
        {
          v15 = (__int64 *)v13[1];
          operator delete(v13);
          v13 = v15;
        }
        while ( v15 != &v32 );
      }
    }
    std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::destroy(
      &v31,
      (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > >::__node_pointer)v31.__pair1_.__value_.__left_);
    RBX::MergeBinder::~MergeBinder((RBX::MergeBinder *)&binder);
  }
  v16 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  TextXmlParser::~TextXmlParser(&v35);
}


// Address: 0x1e7b200 | Name: _ZN3RBX10Serializer13loadInstancesERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEE
void __fastcall RBX::Serializer::loadInstances(std::istream *stream, RBX::Instances *result)
{
  RBX::Serializer::loadInstances(stream, result, 0);
}


// Address: 0x1e7b210 | Name: _ZN3RBX10SerializerL13loadInstancesERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEEPNS0_8MetadataE
void __fastcall RBX::Serializer::loadInstances(
        std::istream *stream,
        RBX::Instances *result,
        RBX::Serializer::Metadata *metadata)
{
  _QWORD *v4; // rax
  RBX::Serializer::Metadata *v5; // r8
  __int64 v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 *v9; // r14
  std::runtime_error *exception; // rbx
  XmlElement *root; // [rsp+8h] [rbp-120h]
  volatile signed __int32 *v12; // [rsp+10h] [rbp-118h]
  RBX::IReferenceBinder binder; // [rsp+18h] [rbp-110h] BYREF
  char v14; // [rsp+20h] [rbp-108h]
  __int128 v15; // [rsp+28h] [rbp-100h]
  int v16; // [rsp+38h] [rbp-F0h]
  __int128 v17; // [rsp+40h] [rbp-E8h]
  __int128 v18; // [rsp+50h] [rbp-D8h]
  __int64 v19; // [rsp+60h] [rbp-C8h]
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > v20; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-A8h] BYREF
  void *ptr; // [rsp+88h] [rbp-A0h]
  __int64 v23; // [rsp+90h] [rbp-98h]
  TextXmlParser v24; // [rsp+98h] [rbp-90h] BYREF
  _QWORD v25[7]; // [rsp+F0h] [rbp-38h] BYREF

  v25[1] = __readfsqword(0x28u);
  v4 = (_QWORD *)std::istream::read(stream, v25, 8);
  if ( *(_DWORD *)((char *)v4 + *(_QWORD *)(*v4 - 24LL) + 32) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Serializer::loadInstances can't read header");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::ios_base::clear((std::istream *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL)), 0);
  std::istream::seekg(stream, 0, 0);
  if ( v25[0] == 0x21786F6C626F723CLL )
  {
    if ( metadata )
      RBX::SerializerBinary::deserialize(stream, result, metadata, 0, 0);
    else
      RBX::SerializerBinary::deserialize(stream, result, 0, 0);
  }
  else if ( stru_2AB0540.value )
  {
    RBX::SerializerPugi::deserialize(stream, result, metadata);
  }
  else
  {
    XmlParser::XmlParser(&v24, *(std::streambuf **)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 40));
    v24._vptr$XmlParser = (int (**)(void))&off_29A1528;
    *(_OWORD *)&v24.legacyHashes.__tree_.__pair1_.__value_.__left_ = 0;
    v24.legacyHashes.__tree_.__begin_node_ = &v24.legacyHashes.__tree_.__pair1_.__value_;
    TextXmlParser::parse(&v24);
    v14 = 0;
    v15 = 0x10u;
    v16 = 1065353216;
    v18 = 0;
    v17 = 0;
    v19 = 0;
    binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
    *(_OWORD *)&v20.__pair1_.__value_.__left_ = 0;
    v20.__begin_node_ = &v20.__pair1_.__value_;
    v21 = (__int64)&v21;
    ptr = &v21;
    v23 = 0;
    loadInstancesXML(root, result, &binder, (RBX::CreatorRole)metadata, v5);
    binder._vptr$IReferenceBinder = (int (**)(void))&off_29A1478;
    if ( v23 )
    {
      v6 = v21;
      v7 = (__int64 *)ptr;
      v8 = *(_QWORD *)ptr;
      *(_QWORD *)(v8 + 8) = *(_QWORD *)(v21 + 8);
      **(_QWORD **)(v6 + 8) = v8;
      v23 = 0;
      if ( v7 != &v21 )
      {
        do
        {
          v9 = (__int64 *)v7[1];
          operator delete(v7);
          v7 = v9;
        }
        while ( v9 != &v21 );
      }
    }
    std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::destroy(
      &v20,
      (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > >::__node_pointer)v20.__pair1_.__value_.__left_);
    RBX::MergeBinder::~MergeBinder((RBX::MergeBinder *)&binder);
    if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v12 + 16LL))();
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
    }
    TextXmlParser::~TextXmlParser(&v24);
  }
}


// Address: 0x1e7b5b0 | Name: j__ZN3RBX10SerializerL13loadInstancesERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEEPNS0_8MetadataE
// attributes: thunk
void __fastcall RBX::Serializer::loadInstances(
        std::istream *stream,
        RBX::Instances *result,
        RBX::Serializer::Metadata *metadata)
{
  _ZN3RBX10SerializerL13loadInstancesERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEEPNS0_8MetadataE(
    stream,
    result,
    metadata);
}


// Address: 0x1e7b5c0 | Name: _ZN3RBX10Serializer21testOnly_loadWithRootERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEPNS_8InstanceE
// attributes: thunk
void __fastcall RBX::Serializer::testOnly_loadWithRoot(std::istream *stream, RBX::Instance *instance)
{
  loadXMLHelper(stream, instance);
}


// Address: 0x1e7b5d0 | Name: _ZL16loadInstancesXMLPK10XmlElementRNSt3__16vectorIN5boost10shared_ptrIN3RBX8InstanceEEENS2_9allocatorIS8_EEEERNS6_16IReferenceBinderENS6_11CreatorRoleEPNS6_10Serializer8MetadataE
void __fastcall loadInstancesXML(
        const XmlElement *root,
        std::vector<boost::shared_ptr<RBX::Instance>> *result,
        RBX::IReferenceBinder *binder,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *creatorRole,
        RBX::Serializer::Metadata *metadata)
{
  const XmlAttribute *Attribute; // rax
  const XmlElement *FirstChildByTag; // rax
  const XmlElement *NextChildWithSameTag; // rbp
  const XmlTag *v10; // rbx
  const XmlAttribute *v11; // rax
  char *v12; // rax
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  const XmlElement *v17; // rax
  const XmlElement *v18; // rbx
  const XmlTag *v19; // r13
  const XmlAttribute *v20; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v21; // rax
  boost::detail::sp_counted_base *pi; // rcx
  const char *v23; // rdx
  boost::detail::sp_counted_base *v24; // rbp
  boost::detail::sp_counted_base *v25; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *k; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Instance> __x; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  int value[13]; // [rsp+34h] [rbp-34h] BYREF

  if ( root->tag == tag_roblox )
  {
    value[0] = 0;
    Attribute = XmlElement::findAttribute(root, tag_version);
    if ( Attribute )
    {
      if ( XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, value) && value[0] >= 4 )
      {
        if ( creatorRole )
        {
          FirstChildByTag = XmlElement::findFirstChildByTag(root, tag_Meta);
          if ( FirstChildByTag )
          {
            NextChildWithSameTag = FirstChildByTag;
            v10 = name_name;
            do
            {
              k = 0;
              __x = 0;
              ptr = 0;
              v11 = XmlElement::findAttribute(NextChildWithSameTag, v10);
              if ( v11
                && XmlNameValuePair::getValue(&v11->XmlNameValuePair, (const RBX::Name **)&k)
                && XmlNameValuePair::getValue(&NextChildWithSameTag->XmlNameValuePair, (std::string *)&__x) )
              {
                v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                creatorRole,
                                k);
                std::string::operator=((soap *)(v12 + 24), (int)&__x, v13, v14, v15, v16);
              }
              NextChildWithSameTag = XmlElement::findNextChildWithSameTag(root, NextChildWithSameTag);
              if ( ((__int64)__x.px & 1) != 0 )
                operator delete(ptr);
            }
            while ( NextChildWithSameTag );
          }
        }
        loadSharedStringsInToBinder(root, binder);
        v17 = XmlElement::findFirstChildByTag(root, tag_Item);
        if ( v17 )
        {
          v18 = v17;
          v19 = tag_class;
          do
          {
            k = 0;
            v20 = XmlElement::findAttribute(v18, v19);
            if ( v20 && XmlNameValuePair::getValue(&v20->XmlNameValuePair, (const RBX::Name **)&k) )
            {
              RBX::Creatable<RBX::Instance>::createByName(
                (__int64 *)&__x,
                (const RBX::Name *)k,
                RBX::CreatorRole::SerializationCreator);
              if ( __x.px )
              {
                RBX::Instance::read(__x.px, v18, binder, RBX::CreatorRole::SerializationCreator);
                if ( __x.px )
                {
                  v21 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)result + 1);
                  if ( v21 == *((boost::shared_ptr<RBX::Instance>::element_type ***)result + 2) )
                  {
                    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                      result,
                      &__x);
                  }
                  else
                  {
                    *v21 = __x.px;
                    pi = __x.pn.pi_;
                    v21[1] = (boost::shared_ptr<RBX::Instance>::element_type *)__x.pn.pi_;
                    if ( pi )
                    {
                      _InterlockedAdd(&pi->use_count_, 1u);
                      v21 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)result + 1);
                    }
                    *((_QWORD *)result + 1) = v21 + 2;
                  }
                }
                goto LABEL_36;
              }
              v23 = (const char *)&uri_string;
              if ( k )
              {
                if ( (*(_BYTE *)k & 1) != 0 )
                  v23 = (const char *)*((_QWORD *)k + 2);
                else
                  v23 = (char *)k + 1;
              }
              RBX::StandardOut::printf(MESSAGE_WARNING, "Unknown object class \"%s\" while reading XML", v23);
              v24 = __x.pn.pi_;
              if ( __x.pn.pi_ )
              {
                if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
                  if ( !_InterlockedSub(&v24->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
                }
              }
            }
            __x = 0;
LABEL_36:
            v25 = __x.pn.pi_;
            if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
              if ( !_InterlockedSub(&v25->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
            }
            v18 = XmlElement::findNextChildWithSameTag(root, v18);
          }
          while ( v18 );
        }
        (*((void (__fastcall **)(RBX::IReferenceBinder *))binder->_vptr$IReferenceBinder + 2))(binder);
      }
    }
  }
}


// Address: 0x1e7b980 | Name: _ZL27loadSharedStringsInToBinderPK10XmlElementRN3RBX16IReferenceBinderE
void __fastcall loadSharedStringsInToBinder(const XmlElement *root, RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // rax
  XmlElement *NextChildWithSameTag; // rcx
  std::string *v5; // r13
  const XmlElement *v6; // rax
  const XmlElement *v7; // rbp
  const XmlAttribute *Attribute; // rax
  const char *v9; // rdi
  size_t v10; // rsi
  unsigned __int64 v11; // rdx
  const char *v12; // rdi
  size_t v13; // rsi
  char *v14; // rdx
  std::string *v15; // rbx
  char v16; // r13
  __int128 v17; // [rsp+0h] [rbp-C8h] BYREF
  void *v18; // [rsp+10h] [rbp-B8h]
  const char *v19; // [rsp+18h] [rbp-B0h]
  __int128 v20; // [rsp+20h] [rbp-A8h] BYREF
  char *md5Hash; // [rsp+30h] [rbp-98h]
  char v22[16]; // [rsp+40h] [rbp-88h] BYREF
  void *v23; // [rsp+50h] [rbp-78h]
  XmlElement *node; // [rsp+58h] [rbp-70h]
  __int128 v25; // [rsp+60h] [rbp-68h] BYREF
  void *ptr; // [rsp+70h] [rbp-58h]
  XmlTag *_tag; // [rsp+78h] [rbp-50h]
  XmlElement *v28; // [rsp+80h] [rbp-48h]
  XmlTag *v29; // [rsp+88h] [rbp-40h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v30; // [rsp+90h] [rbp-38h] BYREF

  v28 = (XmlElement *)root;
  FirstChildByTag = XmlElement::findFirstChildByTag(root, tag_SharedStrings);
  if ( FirstChildByTag )
  {
    NextChildWithSameTag = (XmlElement *)FirstChildByTag;
    _tag = (XmlTag *)tag_SharedString;
    v29 = (XmlTag *)tag_md5;
    v19 = (char *)&v17 + 1;
    v5 = (std::string *)&v17;
    while ( 1 )
    {
      node = NextChildWithSameTag;
      v6 = XmlElement::findFirstChildByTag(NextChildWithSameTag, _tag);
      if ( v6 )
        break;
LABEL_31:
      NextChildWithSameTag = (XmlElement *)XmlElement::findNextChildWithSameTag(v28, node);
      if ( !NextChildWithSameTag )
        return;
    }
    v7 = v6;
    while ( 1 )
    {
      v17 = 0;
      v18 = 0;
      Attribute = XmlElement::findAttribute(v7, v29);
      if ( !Attribute || !XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, v5) )
        RBX::throw_runtime_error("Invalid shared string, missing md5");
      v20 = 0;
      md5Hash = 0;
      if ( (v17 & 1) != 0 )
      {
        v9 = (const char *)v18;
        v10 = *((_QWORD *)&v17 + 1);
      }
      else
      {
        v10 = (unsigned __int64)(unsigned __int8)v17 >> 1;
        v9 = (char *)&v17 + 1;
      }
      base64<char,std::char_traits<char>>::decode(v9, v10, (std::string *)&v20);
      if ( (v20 & 1) != 0 )
      {
        LODWORD(v11) = DWORD2(v20);
        if ( *((_QWORD *)&v20 + 1) != 16 )
          goto LABEL_35;
      }
      else
      {
        v11 = (unsigned __int64)(unsigned __int8)v20 >> 1;
        if ( v11 != 16 )
        {
LABEL_35:
          if ( (v17 & 1) != 0 )
            v19 = (const char *)v18;
          RBX::throw_runtime_error("XML deserialize shared string md5 %s has unexpected length %d", v19, v11);
        }
      }
      *(_OWORD *)v22 = 0;
      v23 = 0;
      if ( !XmlNameValuePair::getValue(&v7->XmlNameValuePair, (std::string *)v22) )
        RBX::throw_runtime_error("Invalid shared string value");
      v25 = 0;
      ptr = 0;
      if ( (v22[0] & 1) != 0 )
      {
        v12 = (const char *)v23;
        v13 = *(_QWORD *)&v22[8];
      }
      else
      {
        v13 = (unsigned __int64)(unsigned __int8)v22[0] >> 1;
        v12 = &v22[1];
      }
      base64<char,std::char_traits<char>>::decode(v12, v13, (std::string *)&v25);
      v14 = (char *)&v20 + 1;
      if ( (v20 & 1) != 0 )
        v14 = md5Hash;
      RBX::SharedString::fromContentsAndHash((__int64)&v30, (std::string *)&v25, v14);
      v15 = v5;
      v16 = (*((__int64 (__fastcall **)(RBX::IReferenceBinder *, std::string *, boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *))binder->_vptr$IReferenceBinder
             + 3))(
              binder,
              v5,
              &v30);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v30);
      if ( !v16 )
      {
        if ( (v17 & 1) != 0 )
          v19 = (const char *)v18;
        RBX::throw_runtime_error("Duplicate md5 %s in shared strings dictionary", v19);
      }
      v7 = XmlElement::findNextChildWithSameTag(node, v7);
      v5 = v15;
      if ( (v25 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v22[0] & 1) != 0 )
          goto LABEL_28;
LABEL_23:
        if ( (v20 & 1) == 0 )
          goto LABEL_24;
LABEL_29:
        operator delete(md5Hash);
        if ( (v17 & 1) == 0 )
          goto LABEL_25;
LABEL_30:
        operator delete(v18);
        if ( !v7 )
          goto LABEL_31;
      }
      else
      {
        if ( (v22[0] & 1) == 0 )
          goto LABEL_23;
LABEL_28:
        operator delete(v23);
        if ( (v20 & 1) != 0 )
          goto LABEL_29;
LABEL_24:
        if ( (v17 & 1) != 0 )
          goto LABEL_30;
LABEL_25:
        if ( !v7 )
          goto LABEL_31;
      }
    }
  }
}


// Address: 0x1e7bd40 | Name: _ZN13ArchiveBinderD2Ev
void __fastcall ArchiveBinder::~ArchiveBinder(ArchiveBinder *this)
{
  char *v2; // r15
  __int64 v3; // rax
  char *v4; // rdi
  __int64 v5; // rdx
  char *v6; // rbx

  *(_QWORD *)this = &off_29A1478;
  if ( *((_QWORD *)this + 15) )
  {
    v2 = (char *)this + 104;
    v3 = *((_QWORD *)this + 13);
    v4 = (char *)*((_QWORD *)this + 14);
    v5 = *(_QWORD *)v4;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(v3 + 8);
    **(_QWORD **)(v3 + 8) = v5;
    *((_QWORD *)this + 15) = 0;
    if ( v4 != (char *)this + 104 )
    {
      do
      {
        v6 = (char *)*((_QWORD *)v4 + 1);
        operator delete(v4);
        v4 = v6;
      }
      while ( v6 != v2 );
    }
  }
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > *)((char *)this + 80),
    *((std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > >::__node_pointer *)this
    + 11));
  RBX::MergeBinder::~MergeBinder(this);
}


// Address: 0x1e7bdc0 | Name: _ZN13ArchiveBinder11resolveRefsEv
bool __fastcall ArchiveBinder::resolveRefs(ArchiveBinder *this)
{
  __int64 v1; // rbx
  __int64 i; // r12

  v1 = *((_QWORD *)this + 14);
  for ( i = 0; (ArchiveBinder *)((char *)this + 104) != (ArchiveBinder *)v1; v1 = *(_QWORD *)(v1 + 8) )
    i += ArchiveBinder::resolveIDREF(this, *(ArchiveBinder::IDREFBinding *)(v1 + 16));
  return RBX::MergeBinder::resolveRefs(this) && i == *((_QWORD *)this + 15);
}


// Address: 0x1e7be30 | Name: _ZN13ArchiveBinderD0Ev
void __fastcall ArchiveBinder::~ArchiveBinder(ArchiveBinder *this)
{
  char *v2; // r15
  __int64 v3; // rax
  char *v4; // rdi
  __int64 v5; // rdx
  char *v6; // rbx

  *(_QWORD *)this = &off_29A1478;
  if ( *((_QWORD *)this + 15) )
  {
    v2 = (char *)this + 104;
    v3 = *((_QWORD *)this + 13);
    v4 = (char *)*((_QWORD *)this + 14);
    v5 = *(_QWORD *)v4;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(v3 + 8);
    **(_QWORD **)(v3 + 8) = v5;
    *((_QWORD *)this + 15) = 0;
    if ( v4 != (char *)this + 104 )
    {
      do
      {
        v6 = (char *)*((_QWORD *)v4 + 1);
        operator delete(v4);
        v4 = v6;
      }
      while ( v6 != v2 );
    }
  }
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > *)((char *)this + 80),
    *((std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > >::__node_pointer *)this
    + 11));
  RBX::MergeBinder::~MergeBinder(this);
  operator delete(this);
}


// Address: 0x1e7bec0 | Name: _ZN13ArchiveBinder9processIDEPK16XmlNameValuePairPN3RBX10Reflection13DescribedBaseE
bool __fastcall ArchiveBinder::processID(
        ArchiveBinder *this,
        const XmlNameValuePair *valueID,
        RBX::Reflection::DescribedBase *source)
{
  std::__tree_iterator<std::__value_type<std::string,RBX::InstanceHandle>,std::__tree_node<std::__value_type<std::string,RBX::InstanceHandle>,void *> *,long>::__iter_pointer v4; // rbx
  unsigned __int64 v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-60h] BYREF
  __int128 v9; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::Reflection::DescribedBase> target; // [rsp+30h] [rbp-38h] BYREF
  std::tuple<const std::string &> v12; // [rsp+40h] [rbp-28h] BYREF

  if ( !RBX::MergeBinder::processID(this, valueID, source) )
  {
    v9 = 0;
    ptr = 0;
    XmlNameValuePair::getValue(valueID, (std::string *)&v9);
    v12.__base_.__value_ = (const std::string *)&v9;
    v4 = std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > *)((char *)this + 80),
           (const std::string *)&v9,
           &stru_572298,
           &v12,
           &__args).first.__ptr_;
    RBX::shared_from<RBX::Reflection::DescribedBase>(&target.px, source);
    RBX::InstanceHandle::linkTo(
      (RBX::InstanceHandle *)&v4[7],
      (boost::shared_ptr<RBX::Reflection::DescribedBase>)__PAIR128__(v5, &target));
    pi = target.pn.pi_;
    if ( target.pn.pi_ )
    {
      if ( !_InterlockedSub(&target.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( source )
      RBX::Reflection::DescribedBase::setXmlId(source, (const std::string *)&v9);
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
  }
  return 1;
}


// Address: 0x1e7c000 | Name: _ZN13ArchiveBinder12processIDREFEPK16XmlNameValuePairPN3RBX10Reflection13DescribedBaseEPKNS3_6IIDREFE
bool __fastcall ArchiveBinder::processIDREF(
        ArchiveBinder *this,
        const XmlNameValuePair *valueIDREF,
        RBX::Reflection::DescribedBase *propertyOwner,
        const RBX::IIDREF *idref)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx

  if ( !RBX::MergeBinder::processIDREF(this, valueIDREF, propertyOwner, idref) )
  {
    v6 = operator new(0x28u);
    v6[2] = valueIDREF;
    v6[3] = propertyOwner;
    v6[4] = idref;
    v6[1] = (char *)this + 104;
    v7 = *((_QWORD *)this + 13);
    *v6 = v7;
    *(_QWORD *)(v7 + 8) = v6;
    *((_QWORD *)this + 13) = v6;
    ++*((_QWORD *)this + 15);
  }
  return 1;
}


// Address: 0x1e7c060 | Name: _ZN13ArchiveBinder12resolveIDREFENS_12IDREFBindingE
__int64 __fastcall ArchiveBinder::resolveIDREF(ArchiveBinder *this, ArchiveBinder::IDREFBinding binding)
{
  std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > >::iterator v2; // rax
  unsigned int v3; // ebx
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::InstanceHandle v8; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  ptr = 0;
  XmlNameValuePair::getValue(binding.valueIDREF, (std::string *)&v6);
  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,RBX::InstanceHandle>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::InstanceHandle>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::InstanceHandle> > > *)((char *)this + 80),
                (const std::string *)&v6).__ptr_;
  v3 = (_DWORD)this + 88;
  if ( v2.__ptr_ == (std::__tree_iterator<std::__value_type<std::string,RBX::InstanceHandle>,std::__tree_node<std::__value_type<std::string,RBX::InstanceHandle>,void *> *,long>::__iter_pointer)((char *)this + 88) )
  {
    RBX::InstanceHandle::InstanceHandle(&v8, 0);
    ((void (__fastcall *)(const RBX::IIDREF *, RBX::Reflection::DescribedBase *, RBX::InstanceHandle *))*binding.idref->_vptr$IIDREF)(
      binding.idref,
      binding.propertyOwner,
      &v8);
    pi = v8.target.pn.pi_;
    if ( v8.target.pn.pi_ )
    {
      if ( !_InterlockedSub(&v8.target.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v3 = 0;
    if ( (v6 & 1) != 0 )
      goto LABEL_3;
  }
  else
  {
    LOBYTE(v3) = 1;
    ((void (__fastcall *)(const RBX::IIDREF *, RBX::Reflection::DescribedBase *, std::__tree_end_node<std::__tree_node_base<void *> *> *))*binding.idref->_vptr$IIDREF)(
      binding.idref,
      binding.propertyOwner,
      &v2.__ptr_[7]);
    if ( (v6 & 1) != 0 )
LABEL_3:
      operator delete(ptr);
  }
  return v3;
}


// Address: 0x1e7c6c0 | Name: _GLOBAL__sub_I_Serializer.cpp
void __cdecl GLOBAL__sub_I_Serializer_cpp()
{
  qword_2AB0528 = (__int64)boost::system::generic_category();
  qword_2AB0530 = (__int64)boost::system::generic_category();
  qword_2AB0538 = (__int64)boost::system::system_category();
  stru_2AB0540.value = 0;
  stru_2AB0540.name = "UsePugiXmlForPlaces";
  dword_2AB0550 = FLog::RegisterFlag("UsePugiXmlForPlaces", &stru_2AB0540, FastVarType::FASTVARTYPE_DYNAMIC);
}


