// Address: 0x1e7c720 | Name: _ZN3RBX14SerializerPugi11validateDocERKN4pugi8xml_nodeE
void __fastcall RBX::SerializerPugi::validateDoc(const pugi::xml_node *root)
{
  const char *v1; // r15
  unsigned __int8 *v2; // rbx
  size_t v3; // rax
  unsigned __int64 v4; // rcx
  const pugi::char_t *v5; // rsi
  std::runtime_error *exception; // rbx
  pugi::xml_attribute v7; // [rsp+8h] [rbp-20h] BYREF

  v1 = pugi::xml_node::name(root);
  v2 = (unsigned __int8 *)tag_roblox;
  v3 = strlen(v1);
  v4 = *v2;
  if ( (v4 & 1) != 0 )
  {
    if ( v3 != *((_QWORD *)v2 + 1) )
      goto LABEL_12;
  }
  else if ( v3 != v4 >> 1 )
  {
LABEL_12:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "SerializerPugi::deserializeImpl ill-formed XML. No Roblox tag.");
    goto LABEL_15;
  }
  if ( (unsigned int)std::string::compare(v2, 0, -1, v1, v3) )
    goto LABEL_12;
  if ( (*(_BYTE *)tag_version & 1) != 0 )
    v5 = (const pugi::char_t *)*((_QWORD *)tag_version + 2);
  else
    v5 = (char *)tag_version + 1;
  v7._attr = pugi::xml_node::attribute(root, v5)._attr;
  if ( pugi::xml_attribute::operator!(&v7) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "SerializerPugi::deserializeImpl no version number.");
    goto LABEL_15;
  }
  if ( pugi::xml_attribute::as_int(&v7, 0) <= 3 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "SerializerPugi::deserializeImpl schemaVersionLoading < 4.");
LABEL_15:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e7c860 | Name: _ZN3RBX14SerializerPugi27readSharedStringsDictionaryERKN4pugi8xml_nodeER10PugiBinder
void __fastcall RBX::SerializerPugi::readSharedStringsDictionary(const pugi::xml_node *root, PugiBinder *binder)
{
  const pugi::char_t *v2; // rdx
  const pugi::char_t *v3; // r15
  pugi::xml_text *v4; // r12
  pugi::xml_node *v5; // rax
  const pugi::char_t *v6; // rdx
  pugi::xml_node *v7; // rbx
  const pugi::char_t *v8; // rsi
  pugi::xml_text *v9; // r14
  const pugi::char_t *v10; // r12
  const char *v11; // r15
  size_t v12; // rax
  size_t v13; // r13
  char *v14; // rbp
  size_t v15; // rbx
  const char *v16; // rdi
  size_t v17; // rsi
  unsigned __int64 v18; // rdx
  const char *v19; // rbp
  size_t v20; // rax
  char *v21; // rdx
  int v22; // ebx
  const char *v23; // rax
  __int128 dest; // [rsp+0h] [rbp-1A8h] BYREF
  void *v25; // [rsp+10h] [rbp-198h]
  __int128 v26; // [rsp+20h] [rbp-188h] BYREF
  char *md5Hash; // [rsp+30h] [rbp-178h]
  pugi::xml_attribute v28; // [rsp+40h] [rbp-168h] BYREF
  const char *v29; // [rsp+48h] [rbp-160h]
  const XmlTag *v30; // [rsp+50h] [rbp-158h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > > *v31; // [rsp+58h] [rbp-150h]
  const XmlTag *v32; // [rsp+60h] [rbp-148h]
  RBX::SharedString args; // [rsp+68h] [rbp-140h] BYREF
  pugi::xml_text v34[2]; // [rsp+70h] [rbp-138h] BYREF
  void *ptr; // [rsp+80h] [rbp-128h]
  const pugi::char_t *v36; // [rsp+88h] [rbp-120h]
  pugi::xml_node *v37; // [rsp+90h] [rbp-118h]
  const pugi::char_t *v38; // [rsp+98h] [rbp-110h]
  pugi::xml_named_node_iterator begin; // [rsp+A0h] [rbp-108h] BYREF
  pugi::xml_named_node_iterator end; // [rsp+C0h] [rbp-E8h] BYREF
  pugi::xml_named_node_iterator v41; // [rsp+E0h] [rbp-C8h] BYREF
  pugi::xml_named_node_iterator rhs; // [rsp+100h] [rbp-A8h] BYREF
  pugi::xml_object_range<pugi::xml_named_node_iterator> v43; // [rsp+118h] [rbp-90h] BYREF
  pugi::xml_object_range<pugi::xml_named_node_iterator> v44; // [rsp+148h] [rbp-60h] BYREF

  v31 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > > *)binder;
  if ( (*(_BYTE *)tag_SharedStrings & 1) != 0 )
    v2 = (const pugi::char_t *)*((_QWORD *)tag_SharedStrings + 2);
  else
    v2 = (char *)tag_SharedStrings + 1;
  pugi::xml_node::children(&v43, root, v2);
  begin = v43._begin;
  rhs = v43._end;
  if ( pugi::xml_named_node_iterator::operator!=(&begin, &rhs) )
  {
    v30 = tag_SharedString;
    v36 = (char *)tag_SharedString + 1;
    v32 = tag_md5;
    v38 = (char *)tag_md5 + 1;
    v29 = (char *)&dest + 1;
    v31 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v31 + 40);
    v3 = (const pugi::char_t *)&uri_string;
    v4 = v34;
    do
    {
      v5 = pugi::xml_named_node_iterator::operator*(&begin);
      v6 = v36;
      if ( (*(_BYTE *)v30 & 1) != 0 )
        v6 = (const pugi::char_t *)*((_QWORD *)v30 + 2);
      pugi::xml_node::children(&v44, v5, v6);
      v41 = v44._begin;
      end = v44._end;
      while ( pugi::xml_named_node_iterator::operator!=(&v41, &end) )
      {
        v7 = pugi::xml_named_node_iterator::operator*(&v41);
        v8 = v38;
        if ( (*(_BYTE *)v32 & 1) != 0 )
          v8 = (const pugi::char_t *)*((_QWORD *)v32 + 2);
        v9 = v4;
        v28._attr = pugi::xml_node::attribute(v7, v8)._attr;
        if ( pugi::xml_attribute::operator!(&v28) )
          RBX::throw_runtime_error("XML deserialize shared string does not have md5");
        v10 = v3;
        v11 = pugi::xml_attribute::as_string(&v28, v3);
        dest = 0;
        v25 = 0;
        v12 = strlen(v11);
        if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_41:
          v23 = pugi::xml_attribute::as_string(&v28, (const pugi::char_t *)&uri_string);
          RBX::throw_runtime_error("XML deserialize duplicate declared shared string md5 %s", v23);
        }
        v13 = v12;
        if ( v12 >= 0x17 )
        {
          v37 = v7;
          v15 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v14 = (char *)operator new(v15);
          v25 = v14;
          *(_QWORD *)&dest = v15 | 1;
          v7 = v37;
          *((_QWORD *)&dest + 1) = v13;
LABEL_19:
          memcpy(v14, v11, v13);
          goto LABEL_20;
        }
        LOBYTE(dest) = 2 * v12;
        v14 = (char *)&dest + 1;
        if ( v12 )
          goto LABEL_19;
LABEL_20:
        v14[v13] = 0;
        v26 = 0;
        md5Hash = 0;
        if ( (dest & 1) != 0 )
        {
          v16 = (const char *)v25;
          v17 = *((_QWORD *)&dest + 1);
        }
        else
        {
          v17 = (unsigned __int64)(unsigned __int8)dest >> 1;
          v16 = (char *)&dest + 1;
        }
        v3 = v10;
        v4 = v9;
        base64<char,std::char_traits<char>>::decode(v16, v17, (std::string *)&v26);
        if ( (v26 & 1) != 0 )
        {
          LODWORD(v18) = DWORD2(v26);
          if ( *((_QWORD *)&v26 + 1) != 16 )
            goto LABEL_42;
        }
        else
        {
          v18 = (unsigned __int64)(unsigned __int8)v26 >> 1;
          if ( v18 != 16 )
          {
LABEL_42:
            if ( (dest & 1) != 0 )
              v29 = (const char *)v25;
            RBX::throw_runtime_error("XML deserialize shared string md5 %s has unexpected length %d", v29, v18);
          }
        }
        v34[0] = pugi::xml_node::text(v7);
        v19 = pugi::xml_text::as_string(v9, v3);
        *(_OWORD *)&v34[0]._root = 0;
        ptr = 0;
        v20 = strlen(v19);
        base64<char,std::char_traits<char>>::decode(v19, v20, (std::string *)v9);
        v21 = (char *)&v26 + 1;
        if ( (v26 & 1) != 0 )
          v21 = md5Hash;
        RBX::SharedString::fromContentsAndHash((__int64)&args, (std::string *)v9, v21);
        v22 = *(_DWORD *)&boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::SharedString>>,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string,RBX::SharedString>(
                            v31,
                            &dest,
                            (std::string *)&dest,
                            &args).second;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&args.flyweight.h);
        if ( (v22 & 1) == 0 )
          goto LABEL_41;
        if ( ((__int64)v34[0]._root & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v26 & 1) != 0 )
          {
LABEL_35:
            operator delete(md5Hash);
            if ( (dest & 1) == 0 )
              goto LABEL_9;
            goto LABEL_36;
          }
        }
        else if ( (v26 & 1) != 0 )
        {
          goto LABEL_35;
        }
        if ( (dest & 1) == 0 )
          goto LABEL_9;
LABEL_36:
        operator delete(v25);
LABEL_9:
        pugi::xml_named_node_iterator::operator++(&v41);
      }
      pugi::xml_named_node_iterator::operator++(&begin);
    }
    while ( pugi::xml_named_node_iterator::operator!=(&begin, &rhs) );
  }
}


// Address: 0x1e7cd90 | Name: _ZN3RBX14SerializerPugi11deserializeERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEPNS_8InstanceEb
void __fastcall RBX::SerializerPugi::deserialize(std::istream *in, RBX::Instance *parent, bool validateXml)
{
  RBX::CreatorRole v4; // ecx
  PugiBinder::RefBinding *v5; // rbx
  PugiBinder::RefBinding *i; // rbp
  std::runtime_error *exception; // rbp
  pugi::xml_node root; // [rsp+18h] [rbp-170h] BYREF
  _BYTE v9[32]; // [rsp+20h] [rbp-168h] BYREF
  int v10; // [rsp+40h] [rbp-148h]
  char v11; // [rsp+48h] [rbp-140h]
  __int128 v12; // [rsp+50h] [rbp-138h]
  int v13; // [rsp+60h] [rbp-128h]
  __int128 v14; // [rsp+68h] [rbp-120h]
  __int128 v15; // [rsp+78h] [rbp-110h]
  __int64 v16; // [rsp+88h] [rbp-100h]
  pugi::xml_document v17; // [rsp+90h] [rbp-F8h] BYREF
  unsigned __int64 v18; // [rsp+160h] [rbp-28h]

  v18 = __readfsqword(0x28u);
  pugi::xml_document::xml_document(&v17);
  pugi::xml_document::load((pugi::xml_parse_result *)v9, &v17, in, 0x54u, pugi::xml_encoding::encoding_auto);
  if ( !pugi::xml_parse_result::operator bool((const pugi::xml_parse_result *)v9) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "SerializerPugi::deserializeImpl ill-formed XML.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  root._root = pugi::xml_document::document_element(&v17)._root;
  if ( validateXml )
    RBX::SerializerPugi::validateDoc(&root);
  memset(v9, 0, sizeof(v9));
  v10 = 1065353216;
  v11 = 0;
  v12 = 0x10u;
  v13 = 1065353216;
  v15 = 0;
  v14 = 0;
  v16 = 0;
  RBX::SerializerPugi::readSharedStringsDictionary(&root, (PugiBinder *)v9);
  RBX::SerializerPugi::readChildren(parent, &root, (PugiBinder *)v9, v4);
  v5 = (PugiBinder::RefBinding *)*((_QWORD *)&v15 + 1);
  for ( i = (PugiBinder::RefBinding *)v15; v5 != i; ++i )
    PugiBinder::resolveIDREF((PugiBinder *)v9, *i);
  PugiBinder::~PugiBinder((PugiBinder *)v9);
  pugi::xml_document::~xml_document(&v17);
}


// Address: 0x1e7cf80 | Name: _ZN3RBX14SerializerPugiL12readChildrenEPNS_8InstanceERKN4pugi8xml_nodeER10PugiBinderNS_11CreatorRoleE
void __fastcall RBX::SerializerPugi::readChildren(
        RBX::Instance *parent,
        const pugi::xml_node *element,
        PugiBinder *binder,
        RBX::CreatorRole creatorRole)
{
  unsigned __int8 *v4; // rbx
  pugi::xml_node *v5; // r14
  const char *v6; // r13
  size_t v7; // rax
  unsigned __int64 v8; // rcx
  const pugi::char_t *v9; // rsi
  const char *v10; // rax
  const RBX::Name *v11; // rbp
  RBX::CreatorRole v12; // ecx
  volatile signed __int32 *v13; // rbp
  const XmlTag *v14; // [rsp+8h] [rbp-80h]
  pugi::xml_attribute v15; // [rsp+10h] [rbp-78h] BYREF
  RBX::Instance *instance; // [rsp+18h] [rbp-70h] BYREF
  volatile signed __int32 *v17; // [rsp+20h] [rbp-68h]
  PugiBinder *v18; // [rsp+28h] [rbp-60h]
  const pugi::char_t *v19; // [rsp+30h] [rbp-58h]
  pugi::xml_node_iterator rhs; // [rsp+38h] [rbp-50h] BYREF
  pugi::xml_node_iterator v21; // [rsp+48h] [rbp-40h] BYREF

  v18 = binder;
  v21 = pugi::xml_node::begin(element);
  rhs = pugi::xml_node::end(element);
  if ( pugi::xml_node_iterator::operator!=(&v21, &rhs) )
  {
    v4 = (unsigned __int8 *)tag_Item;
    v14 = tag_class;
    v19 = (char *)tag_class + 1;
    do
    {
      v5 = pugi::xml_node_iterator::operator*(&v21);
      v6 = pugi::xml_node::name(v5);
      v7 = strlen(v6);
      v8 = *v4;
      if ( (v8 & 1) != 0 )
      {
        if ( v7 == *((_QWORD *)v4 + 1) )
          goto LABEL_7;
      }
      else if ( v7 == v8 >> 1 )
      {
LABEL_7:
        if ( !(unsigned int)std::string::compare(v4, 0, -1, v6, v7) )
        {
          v9 = v19;
          if ( (*(_BYTE *)v14 & 1) != 0 )
            v9 = (const pugi::char_t *)*((_QWORD *)v14 + 2);
          v15._attr = pugi::xml_node::attribute(v5, v9)._attr;
          if ( !pugi::xml_attribute::operator!(&v15) )
          {
            v10 = pugi::xml_attribute::value(&v15);
            v11 = RBX::Name::lookup(v10);
            if ( v11 != RBX::Name::getNullName() )
            {
              (*((void (__fastcall **)(RBX::Instance **, RBX::Instance *, const RBX::Name *, __int64))parent->_vptr$EventSource
               + 19))(
                &instance,
                parent,
                v11,
                1);
              if ( instance )
              {
                RBX::SerializerPugi::read(instance, v5, v18, v12);
                RBX::Instance::setParentInternal(instance, parent, 0);
              }
              v13 = v17;
              if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                if ( !_InterlockedSub(v13 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
              }
            }
          }
        }
      }
      pugi::xml_node_iterator::operator++(&v21);
    }
    while ( pugi::xml_node_iterator::operator!=(&v21, &rhs) );
  }
}


// Address: 0x1e7d1c0 | Name: _ZN3RBX14SerializerPugi11deserializeERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEPNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEEPNS_10Serializer8MetadataE
void __fastcall RBX::SerializerPugi::deserialize(
        std::istream *in,
        RBX::Instances *result,
        RBX::Serializer::Metadata *metadata)
{
  const pugi::char_t *v3; // rdx
  const pugi::char_t *v4; // rsi
  const char *v5; // r15
  const pugi::char_t *v6; // r14
  size_t v7; // rax
  pugi::xml_node_struct *v8; // r12
  pugi::char_t *v9; // r13
  size_t v10; // rbx
  char *v11; // rax
  const pugi::char_t *v12; // rdx
  const XmlTag *v13; // r14
  const pugi::char_t *v14; // r15
  const pugi::char_t *v15; // rsi
  const char *v16; // rax
  const RBX::Name *v17; // rbp
  RBX::CreatorRole v18; // ecx
  pugi::xml_attribute_struct *attr; // rcx
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rbp
  std::vector<boost::shared_ptr<RBX::Instance>> *v22; // rdx
  pugi::xml_attribute *v23; // rax
  pugi::xml_attribute_struct *v24; // rcx
  __int64 v25; // rbx
  __int64 i; // rbp
  std::runtime_error *exception; // rbp
  PugiBinder::RefBinding binding; // [rsp+0h] [rbp-258h]
  pugi::xml_attribute v29[2]; // [rsp+20h] [rbp-238h] BYREF
  pugi::xml_named_node_iterator dest; // [rsp+30h] [rbp-228h] BYREF
  pugi::xml_node root; // [rsp+48h] [rbp-210h] BYREF
  pugi::xml_node v32[2]; // [rsp+50h] [rbp-208h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+60h] [rbp-1F8h]
  const XmlTag *v34; // [rsp+68h] [rbp-1F0h]
  pugi::xml_named_node_iterator rhs; // [rsp+70h] [rbp-1E8h] BYREF
  std::vector<boost::shared_ptr<RBX::Instance>> *v36; // [rsp+90h] [rbp-1C8h]
  const pugi::char_t *v37; // [rsp+98h] [rbp-1C0h]
  pugi::xml_node element; // [rsp+A0h] [rbp-1B8h] BYREF
  pugi::xml_attribute v39; // [rsp+A8h] [rbp-1B0h] BYREF
  pugi::xml_object_range<pugi::xml_named_node_iterator> v40; // [rsp+B0h] [rbp-1A8h] BYREF
  pugi::xml_object_range<pugi::xml_named_node_iterator> v41; // [rsp+E0h] [rbp-178h] BYREF
  __int128 v42; // [rsp+110h] [rbp-148h]
  int v43; // [rsp+120h] [rbp-138h]
  __int128 v44; // [rsp+128h] [rbp-130h]
  __int128 v45; // [rsp+138h] [rbp-120h]
  __int64 v46; // [rsp+148h] [rbp-110h]
  pugi::xml_document v47; // [rsp+150h] [rbp-108h] BYREF
  unsigned __int64 v48; // [rsp+220h] [rbp-38h]

  p_table = &metadata->values.table_;
  v36 = (std::vector<boost::shared_ptr<RBX::Instance>> *)result;
  v48 = __readfsqword(0x28u);
  pugi::xml_document::xml_document(&v47);
  pugi::xml_document::load((pugi::xml_parse_result *)&v41, &v47, in, 0x54u, pugi::xml_encoding::encoding_auto);
  if ( !pugi::xml_parse_result::operator bool((const pugi::xml_parse_result *)&v41) )
  {
LABEL_52:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "SerializerPugi::deserializeImpl ill-formed XML.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  root._root = pugi::xml_document::document_element(&v47)._root;
  RBX::SerializerPugi::validateDoc(&root);
  if ( p_table )
  {
    if ( (*(_BYTE *)tag_Meta & 1) != 0 )
      v3 = (const pugi::char_t *)*((_QWORD *)tag_Meta + 2);
    else
      v3 = (char *)tag_Meta + 1;
    pugi::xml_node::children(&v41, &root, v3);
    v40._begin = v41._begin;
    rhs._name = v41._end._name;
    *(__m128i *)&rhs._wrap._root = _mm_loadu_si128((const __m128i *)&v41._end);
    v34 = name_name;
    v37 = (char *)name_name + 1;
    while ( 1 )
    {
      if ( !pugi::xml_named_node_iterator::operator!=(&v40._begin, &rhs) )
        goto LABEL_20;
      v32[0] = (pugi::xml_node)pugi::xml_named_node_iterator::operator*(&v40._begin)->_root;
      v4 = v37;
      if ( (*(_BYTE *)v34 & 1) != 0 )
        v4 = (const pugi::char_t *)*((_QWORD *)v34 + 2);
      v29[0] = pugi::xml_node::attribute(v32, v4);
      if ( pugi::xml_attribute::operator void (*)(pugi::xml_attribute***)(v29) )
        break;
LABEL_19:
      pugi::xml_named_node_iterator::operator++(&v40._begin);
    }
    v5 = pugi::xml_attribute::as_string(v29, (const pugi::char_t *)&uri_string);
    v6 = pugi::xml_node::child_value(v32);
    memset(&dest, 0, sizeof(dest));
    v7 = strlen(v5);
    if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_52;
    }
    v8 = (pugi::xml_node_struct *)v7;
    if ( v7 >= 0x17 )
    {
      v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v9 = (pugi::char_t *)operator new(v10);
      dest._name = v9;
      dest._wrap._root = (pugi::xml_node_struct *)(v10 | 1);
      dest._parent._root = v8;
    }
    else
    {
      LOBYTE(dest._wrap._root) = 2 * v7;
      v9 = (char *)&dest._wrap._root + 1;
      if ( !v7 )
      {
LABEL_17:
        *((_BYTE *)&v8->header + (_QWORD)v9) = 0;
        v11 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        p_table,
                        &dest);
        std::string::assign(v11 + 24, v6);
        if ( ((__int64)dest._wrap._root & 1) != 0 )
          operator delete((void *)dest._name);
        goto LABEL_19;
      }
    }
    memcpy(v9, v5, (size_t)v8);
    goto LABEL_17;
  }
LABEL_20:
  memset(&v41, 0, 32);
  LODWORD(v41._end._parent._root) = 1065353216;
  LOBYTE(v41._end._name) = 0;
  v42 = 0x10u;
  v43 = 1065353216;
  v45 = 0;
  v44 = 0;
  v46 = 0;
  RBX::SerializerPugi::readSharedStringsDictionary(&root, (PugiBinder *)&v41);
  if ( (*(_BYTE *)tag_Item & 1) != 0 )
    v12 = (const pugi::char_t *)*((_QWORD *)tag_Item + 2);
  else
    v12 = (char *)tag_Item + 1;
  pugi::xml_node::children(&v40, &root, v12);
  rhs = v40._begin;
  dest._name = v40._end._name;
  *(__m128i *)&dest._wrap._root = _mm_loadu_si128((const __m128i *)&v40._end);
  v13 = tag_class;
  v14 = (char *)tag_class + 1;
  while ( pugi::xml_named_node_iterator::operator!=(&rhs, &dest) )
  {
    element._root = pugi::xml_named_node_iterator::operator*(&rhs)->_root;
    v15 = v14;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v15 = (const pugi::char_t *)*((_QWORD *)v13 + 2);
    v39._attr = pugi::xml_node::attribute(&element, v15)._attr;
    if ( pugi::xml_attribute::operator!(&v39)
      || (v16 = pugi::xml_attribute::value(&v39), v17 = RBX::Name::lookup(v16), v17 == RBX::Name::getNullName()) )
    {
      *(_OWORD *)&v29[0]._attr = 0;
      goto LABEL_33;
    }
    RBX::Creatable<RBX::Instance>::createByName((__int64 *)v32, v17, RBX::CreatorRole::SerializationCreator);
    if ( v32[0]._root )
    {
      RBX::SerializerPugi::read((RBX::Instance *)v32[0]._root, &element, (PugiBinder *)&v41, v18);
      *(__m128i *)&v29[0]._attr = _mm_load_si128((const __m128i *)v32);
      *(_OWORD *)&v32[0]._root = 0;
      attr = v29[0]._attr;
      if ( !v29[0]._attr )
        goto LABEL_33;
LABEL_43:
      v22 = v36;
      v23 = (pugi::xml_attribute *)*((_QWORD *)v36 + 1);
      if ( v23 == *((pugi::xml_attribute **)v36 + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
          v36,
          (const boost::shared_ptr<RBX::Instance> *)v29);
      }
      else
      {
        v23->_attr = attr;
        v24 = v29[1]._attr;
        v23[1]._attr = (pugi::xml_attribute_struct *)v29[1];
        if ( v24 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v24->name, 1u);
          v23 = (pugi::xml_attribute *)*((_QWORD *)v22 + 1);
        }
        *((_QWORD *)v22 + 1) = v23 + 2;
      }
      goto LABEL_33;
    }
    *(_OWORD *)&v29[0]._attr = 0;
    v21 = (volatile signed __int32 *)v32[1]._root;
    if ( v32[1]._root )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v32[1]._root->name, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    attr = v29[0]._attr;
    if ( v29[0]._attr )
      goto LABEL_43;
LABEL_33:
    v20 = (volatile signed __int32 *)v29[1]._attr;
    if ( v29[1]._attr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v29[1]._attr->name, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    pugi::xml_named_node_iterator::operator++(&rhs);
  }
  v25 = *((_QWORD *)&v45 + 1);
  for ( i = v45; v25 != i; i += 24 )
  {
    binding.propertyDescriptor = *(RBX::Reflection::RefPropertyDescriptor **)(i + 16);
    *(__m128i *)&binding.valueIDREF = _mm_loadu_si128((const __m128i *)i);
    PugiBinder::resolveIDREF((PugiBinder *)&v41, binding);
  }
  PugiBinder::~PugiBinder((PugiBinder *)&v41);
  pugi::xml_document::~xml_document(&v47);
}


// Address: 0x1e7d900 | Name: _ZN3RBX14SerializerPugiL4readEPNS_8InstanceERKN4pugi8xml_nodeER10PugiBinderNS_11CreatorRoleE
void __fastcall RBX::SerializerPugi::read(
        RBX::Instance *instance,
        const pugi::xml_node *element,
        PugiBinder *binder,
        RBX::CreatorRole creatorRole)
{
  const pugi::char_t *v6; // rsi
  const char *v7; // rbx
  unsigned __int8 *v8; // rbp
  size_t v9; // rax
  unsigned __int64 v10; // rcx
  RBX::CreatorRole v11; // ecx
  unsigned __int8 *v12; // rbx
  pugi::xml_node *v13; // r14
  const char *v14; // r15
  size_t v15; // rax
  unsigned __int64 v16; // rcx
  PugiBinder *v17; // [rsp+8h] [rbp-60h]
  pugi::xml_attribute valueID; // [rsp+10h] [rbp-58h] BYREF
  pugi::xml_node_iterator rhs; // [rsp+18h] [rbp-50h] BYREF
  pugi::xml_node_iterator v20; // [rsp+28h] [rbp-40h] BYREF

  if ( (*(_BYTE *)name_referent & 1) != 0 )
    v6 = (const pugi::char_t *)*((_QWORD *)name_referent + 2);
  else
    v6 = (char *)name_referent + 1;
  valueID._attr = pugi::xml_node::attribute(element, v6)._attr;
  if ( pugi::xml_attribute::operator void (*)(pugi::xml_attribute***)(&valueID) )
    PugiBinder::announceID(binder, &valueID, instance);
  v7 = pugi::xml_node::name(element);
  v8 = (unsigned __int8 *)tag_Item;
  v9 = strlen(v7);
  v10 = *v8;
  if ( (v10 & 1) != 0 )
  {
    if ( v9 != *((_QWORD *)v8 + 1) )
      goto LABEL_11;
  }
  else if ( v9 != v10 >> 1 )
  {
LABEL_11:
    RBX::SerializerPugi::readProperty(instance, element, binder);
    return;
  }
  if ( (unsigned int)std::string::compare(v8, 0, -1, v7, v9) )
    goto LABEL_11;
  v17 = binder;
  v20 = pugi::xml_node::begin(element);
  rhs = pugi::xml_node::end(element);
  if ( pugi::xml_node_iterator::operator!=(&v20, &rhs) )
  {
    v12 = (unsigned __int8 *)tag_Properties;
    do
    {
      v13 = pugi::xml_node_iterator::operator*(&v20);
      v14 = pugi::xml_node::name(v13);
      v15 = strlen(v14);
      v16 = *v12;
      if ( (v16 & 1) != 0 )
      {
        if ( v15 == *((_QWORD *)v12 + 1) )
          goto LABEL_18;
      }
      else if ( v15 == v16 >> 1 )
      {
LABEL_18:
        if ( !(unsigned int)std::string::compare(v12, 0, -1, v14, v15) )
          RBX::SerializerPugi::readProperties(instance, v13, v17);
      }
      pugi::xml_node_iterator::operator++(&v20);
    }
    while ( pugi::xml_node_iterator::operator!=(&v20, &rhs) );
  }
  RBX::SerializerPugi::readChildren(instance, element, v17, v11);
}


// Address: 0x1e7db00 | Name: _ZN3RBX14SerializerPugiL14readPropertiesEPNS_8InstanceERKN4pugi8xml_nodeER10PugiBinder
void __fastcall RBX::SerializerPugi::readProperties(
        RBX::Instance *instance,
        const pugi::xml_node *properties,
        PugiBinder *binder)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  pugi::xml_node *v6; // rax
  pugi::xml_attribute *v7; // rbp
  const pugi::char_t *v8; // rsi
  const char *v9; // rax
  const char *v10; // rax
  const pugi::xml_attribute *v11; // r15
  pugi::xml_node *v12; // r13
  const char *v13; // rbp
  size_t v14; // rax
  unsigned __int64 v15; // rcx
  pugi::xml_node_iterator rhs; // [rsp+8h] [rbp-70h] BYREF
  pugi::xml_node_iterator v17; // [rsp+18h] [rbp-60h] BYREF
  const XmlTag *v18; // [rsp+28h] [rbp-50h]
  const pugi::char_t *v19; // [rsp+30h] [rbp-48h]
  unsigned __int8 *v20; // [rsp+38h] [rbp-40h]
  pugi::xml_attribute v21; // [rsp+40h] [rbp-38h] BYREF

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v17 = pugi::xml_node::begin(properties);
      rhs = pugi::xml_node::end(properties);
      if ( !pugi::xml_node_iterator::operator!=(&v17, &rhs) )
        return;
      v20 = (unsigned __int8 *)tag_Feature;
      v18 = name_name;
      v19 = (char *)name_name + 1;
      v7 = &v21;
      while ( 1 )
      {
        v11 = v7;
        v12 = pugi::xml_node_iterator::operator*(&v17);
        v13 = pugi::xml_node::name(v12);
        v14 = strlen(v13);
        v15 = *v20;
        if ( (v15 & 1) != 0 )
        {
          if ( v14 != *((_QWORD *)v20 + 1) )
            goto LABEL_18;
        }
        else if ( v14 != v15 >> 1 )
        {
          goto LABEL_18;
        }
        if ( (unsigned int)std::string::compare(v20, 0, -1, v13, v14) )
          goto LABEL_18;
        v8 = v19;
        if ( (*(_BYTE *)v18 & 1) != 0 )
          v8 = (const pugi::char_t *)*((_QWORD *)v18 + 2);
        v21._attr = pugi::xml_node::attribute(v12, v8)._attr;
        v7 = (pugi::xml_attribute *)v11;
        v9 = pugi::xml_attribute::value(v11);
        if ( strcmp(v9, "Part") )
        {
          v10 = pugi::xml_attribute::value(v11);
          if ( strcmp(v10, "Item") )
          {
LABEL_18:
            RBX::SerializerPugi::readProperty(instance, v12, binder);
            v7 = (pugi::xml_attribute *)v11;
            goto LABEL_19;
          }
        }
        RBX::SerializerPugi::readProperties(instance, v12, binder);
LABEL_19:
        pugi::xml_node_iterator::operator++(&v17);
        if ( !pugi::xml_node_iterator::operator!=(&v17, &rhs) )
          return;
      }
    }
  }
  v17 = pugi::xml_node::begin(properties);
  rhs = pugi::xml_node::end(properties);
  while ( pugi::xml_node_iterator::operator!=(&v17, &rhs) )
  {
    v6 = pugi::xml_node_iterator::operator*(&v17);
    RBX::SerializerPugi::readProperty(instance, v6, binder);
    pugi::xml_node_iterator::operator++(&v17);
  }
}


// Address: 0x1e7dd60 | Name: _ZN3RBX14SerializerPugiL12readPropertyEPNS_8InstanceERKN4pugi8xml_nodeER10PugiBinder
void __fastcall RBX::SerializerPugi::readProperty(
        RBX::Instance *instance,
        const pugi::xml_node *propertyElement,
        PugiBinder *binder)
{
  pugi::xml_attribute_struct *v3; // rax
  const pugi::char_t *v6; // rsi
  const char *v7; // rsi
  RBX::Reflection::MemberDescriptor *Descriptor; // rax
  RBX::Reflection::PropertyDescriptor *v9; // rbx
  pugi::xml_attribute v10[5]; // [rsp+0h] [rbp-28h] BYREF

  v10[0]._attr = v3;
  if ( (*(_BYTE *)name_name & 1) != 0 )
    v6 = (const pugi::char_t *)*((_QWORD *)name_name + 2);
  else
    v6 = (char *)name_name + 1;
  v10[0] = pugi::xml_node::attribute(propertyElement, v6);
  if ( pugi::xml_attribute::operator void (*)(pugi::xml_attribute***)(v10) )
  {
    v7 = pugi::xml_attribute::value(v10);
    Descriptor = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                   (const RBX::Reflection::MemberDescriptorContainerBase *)((char *)instance->descriptor + 40),
                   v7);
    if ( Descriptor )
    {
      v9 = (RBX::Reflection::PropertyDescriptor *)Descriptor;
      if ( !(*((unsigned __int8 (__fastcall **)(RBX::Reflection::MemberDescriptor *))Descriptor->_vptr$Descriptor + 3))(Descriptor) )
        RBX::SerializerPugi::readPropertyValue(instance, v9, propertyElement, binder);
    }
  }
}


// Address: 0x1e7ddf0 | Name: _ZN3RBX14SerializerPugiL17readPropertyValueEPNS_8InstanceERNS_10Reflection18PropertyDescriptorERKN4pugi8xml_nodeER10PugiBinder
void __fastcall RBX::SerializerPugi::readPropertyValue(
        RBX::Instance *instance,
        RBX::Reflection::PropertyDescriptor *descriptor,
        const pugi::xml_node *propertyElement,
        PugiBinder *binder)
{
  float v4; // xmm1_4
  __int64 v5; // xmm2_8
  float v6; // xmm3_4
  RBX::Instance *v10; // rbp
  const char *v11; // r13
  unsigned __int64 reflectionType; // rdx
  size_t v13; // rax
  size_t v14; // rbx
  _BYTE *v15; // r14
  size_t v16; // rax
  const RBX::Name *v17; // rbp
  const char *v18; // r14
  size_t v19; // rax
  unsigned __int64 v20; // rcx
  size_t v21; // rax
  size_t v22; // rbx
  _BYTE *v23; // r14
  size_t v24; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v25; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v26; // r14
  const pugi::char_t *v27; // rsi
  __m128 v28; // xmm0
  size_t v29; // rax
  size_t v30; // rbx
  char *v31; // r14
  bool v32; // zf
  const pugi::char_t *v33; // rsi
  const char *v34; // rsi
  size_t v35; // rax
  size_t v36; // rbx
  _BYTE *v37; // r14
  const pugi::char_t *v38; // rsi
  const pugi::char_t *v39; // rsi
  size_t v40; // rax
  size_t v41; // rbx
  _BYTE *v42; // r14
  size_t v43; // rax
  size_t v44; // rbx
  _BYTE *v45; // r14
  size_t v46; // rax
  size_t v47; // rbx
  _BYTE *v48; // r14
  size_t v49; // rax
  size_t v50; // rbx
  _BYTE *v51; // r14
  size_t v52; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v53; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v54; // r14
  const char *v55; // rsi
  size_t v56; // rax
  size_t v57; // rbx
  _BYTE *v58; // r14
  const char *v59; // r14
  size_t v60; // rax
  size_t v61; // rbp
  _BYTE *v62; // r12
  size_t v63; // rax
  const pugi::char_t *v64; // rsi
  size_t v65; // rax
  size_t v66; // rbx
  _BYTE *v67; // r14
  const pugi::char_t *v68; // rsi
  const pugi::char_t *v69; // rsi
  const pugi::char_t *v70; // rsi
  const RBX::Name *name; // rbp
  const char *v72; // r14
  size_t v73; // rax
  unsigned __int64 v74; // rcx
  const pugi::char_t *v75; // rsi
  const char *v76; // rsi
  size_t v77; // rax
  size_t v78; // rbx
  char *v79; // r14
  const pugi::char_t *v80; // rsi
  size_t v81; // rbp
  const char *v82; // rsi
  size_t v83; // rbp
  const RBX::Name *v84; // rbx
  const char *v85; // rbp
  size_t v86; // rax
  unsigned __int64 v87; // rcx
  size_t v88; // rbp
  size_t v89; // rbp
  const pugi::char_t *v90; // rsi
  const char *v91; // r14
  size_t v92; // rax
  size_t v93; // rbp
  _BYTE *v94; // r13
  size_t v95; // rbp
  const pugi::char_t *v96; // rsi
  size_t v97; // rbx
  bool v98; // al
  RBX::Instance *v99; // r13
  const pugi::char_t *v100; // rsi
  const char *v101; // r14
  size_t v102; // rax
  size_t v103; // rbp
  _BYTE *v104; // r12
  const char *v105; // r14
  size_t v106; // rax
  size_t v107; // rbp
  _BYTE *v108; // r13
  size_t v109; // rbp
  size_t v110; // rbx
  bool v111; // bl
  size_t v112; // rbx
  RBX::Instance *v113; // rbx
  const pugi::char_t *v114; // rsi
  size_t v115; // rbp
  size_t v116; // rbp
  size_t v117; // rbp
  size_t v118; // rbp
  size_t v119; // rbp
  const char *v120; // r14
  size_t v121; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v122; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v123; // r13
  size_t v124; // rbp
  size_t v125; // rbp
  size_t v126; // rbx
  const pugi::char_t *v127; // rsi
  const pugi::char_t *v128; // rsi
  int (**v129)(void); // rdi
  int (*v130)(void); // rax
  unsigned int *v131; // rdx
  const char *v132; // r14
  size_t v133; // rax
  size_t v134; // rbp
  _BYTE *v135; // r13
  size_t v136; // rbp
  bool v137; // bl
  RBX::Instance *v138; // rsi
  const char *v139; // r14
  size_t v140; // rax
  size_t v141; // rbp
  _BYTE *v142; // r12
  size_t v143; // rbx
  bool v144; // al
  RBX::Instance *v145; // r13
  const pugi::char_t *v146; // rsi
  size_t v147; // rbx
  bool v148; // bl
  size_t v149; // rbp
  std::ostreambuf_iterator<char> v150; // rcx
  const pugi::char_t *v151; // rsi
  const char *v152; // r14
  size_t v153; // rax
  size_t v154; // rbp
  _BYTE *v155; // r13
  size_t v156; // rbp
  const pugi::char_t *v157; // rsi
  size_t v158; // rbx
  const pugi::char_t *v159; // rsi
  bool v160; // bl
  const char *v161; // r14
  size_t v162; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v163; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v164; // r13
  size_t v165; // rbx
  const pugi::char_t *v166; // rsi
  bool v167; // bl
  bool v168; // bl
  size_t v169; // rbx
  const char *v170; // r14
  size_t v171; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v172; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v173; // rbx
  size_t v174; // r13
  const pugi::char_t *v175; // rsi
  const char *v176; // r14
  size_t v177; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v178; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v179; // r13
  size_t v180; // rbx
  const pugi::char_t *v181; // rsi
  const char *v182; // r14
  size_t v183; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v184; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v185; // rbx
  size_t v186; // r13
  const pugi::char_t *v187; // rsi
  const char *v188; // r14
  size_t v189; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v190; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v191; // rbx
  size_t v192; // r13
  const pugi::char_t *v193; // rsi
  const char *v194; // r14
  size_t v195; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v196; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v197; // rbx
  size_t v198; // r13
  const pugi::char_t *v199; // rsi
  const char *v200; // r14
  size_t v201; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v202; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v203; // rbx
  size_t v204; // r13
  const pugi::char_t *v205; // rsi
  const char *v206; // r14
  size_t v207; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v208; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v209; // rbx
  size_t v210; // r13
  const pugi::char_t *v211; // rsi
  const char *v212; // r14
  size_t v213; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v214; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v215; // rbx
  size_t v216; // r13
  const pugi::char_t *v217; // rsi
  const char *v218; // r14
  size_t v219; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v220; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v221; // rbx
  size_t v222; // r13
  const pugi::char_t *v223; // rsi
  const char *v224; // r14
  size_t v225; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v226; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v227; // r13
  size_t v228; // rbx
  const char *v229; // rbx
  size_t v230; // rax
  const char *v231; // r14
  size_t v232; // rax
  size_t v233; // rbp
  _BYTE *v234; // r13
  size_t v235; // rbx
  const pugi::char_t *v236; // rsi
  const char *v237; // r14
  size_t v238; // rax
  size_t v239; // rbp
  _BYTE *v240; // r13
  size_t v241; // rbx
  const pugi::char_t *v242; // rsi
  const char *v243; // r14
  size_t v244; // rax
  size_t v245; // rbp
  _BYTE *v246; // r13
  size_t v247; // rbx
  const pugi::char_t *v248; // rsi
  const char *v249; // r14
  size_t v250; // rax
  size_t v251; // rbp
  _BYTE *v252; // r13
  size_t v253; // rbx
  const pugi::char_t *v254; // rsi
  const char *v255; // r14
  size_t v256; // rax
  size_t v257; // rbp
  _BYTE *v258; // r12
  size_t v259; // rbx
  const char *v260; // r14
  size_t v261; // rax
  size_t v262; // rbp
  _BYTE *v263; // r13
  const char *v264; // r14
  size_t v265; // rax
  size_t v266; // rbp
  _BYTE *v267; // r13
  size_t v268; // rbx
  const pugi::char_t *v269; // rsi
  size_t v270; // rbx
  const pugi::char_t *v271; // rsi
  bool v272; // bl
  bool v273; // bl
  const char *v274; // r14
  size_t v275; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v276; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v277; // r12
  const char *v278; // r14
  size_t v279; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v280; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v281; // r12
  const char *v282; // r14
  size_t v283; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v284; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v285; // r13
  size_t v286; // rbx
  size_t v287; // rbx
  size_t v288; // rbx
  bool v289; // al
  const pugi::char_t *v290; // rsi
  pugi::char_t *v291; // rax
  size_t v292; // rax
  size_t v293; // rbp
  _BYTE *v294; // r14
  void *v295; // rsi
  pugi::char_t *v296; // rax
  size_t v297; // rax
  size_t v298; // rbp
  _BYTE *v299; // r14
  void *v300; // rsi
  const char *v301; // r14
  size_t v302; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v303; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v304; // r13
  const char *v305; // r14
  size_t v306; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v307; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v308; // r13
  size_t v309; // rbx
  bool v310; // al
  RBX::Instance *v311; // r13
  const pugi::char_t *v312; // rsi
  size_t v313; // rbx
  bool v314; // al
  RBX::Instance *v315; // r13
  const pugi::char_t *v316; // rsi
  const char *v317; // r14
  size_t v318; // rax
  pugi::xml_node_struct *v319; // rbp
  char *v320; // r13
  size_t v321; // rbx
  bool v322; // al
  RBX::Instance *v323; // r13
  const pugi::char_t *v324; // rsi
  size_t v325; // r13
  _BYTE *v326; // rax
  bool v327; // bl
  RBX::Instance *v328; // rbp
  size_t v329; // r13
  _BYTE *v330; // rax
  bool SharedStringByBase64Md5; // bl
  RBX::Instance *v332; // rbp
  const std::string *Contents; // rax
  const char *v334; // r14
  size_t v335; // rax
  pugi::xml_node_struct *v336; // rbp
  char *v337; // r12
  const char *v338; // r14
  size_t v339; // rax
  pugi::xml_node_struct *v340; // rbp
  char *v341; // r12
  size_t v342; // rbx
  size_t v343; // rbx
  const char *v344; // r14
  size_t v345; // rax
  size_t v346; // rbp
  char *v347; // r12
  size_t v348; // rbx
  const char *v349; // rax
  const char *v350; // rax
  const char *v351; // rax
  struct _Unwind_Exception *v352; // rax
  struct _Unwind_Exception *v353; // rbp
  RBX::SharedString v354[4]; // [rsp+0h] [rbp-238h] BYREF
  pugi::xml_node v355[2]; // [rsp+20h] [rbp-218h] BYREF
  void *h; // [rsp+30h] [rbp-208h]
  RBX::Instance *v357; // [rsp+40h] [rbp-1F8h]
  unsigned int v358; // [rsp+48h] [rbp-1F0h] BYREF
  RBX::Faces v359[4]; // [rsp+50h] [rbp-1E8h] BYREF
  void *v360; // [rsp+60h] [rbp-1D8h]
  pugi::xml_node v361; // [rsp+68h] [rbp-1D0h] BYREF
  __int128 v362; // [rsp+70h] [rbp-1C8h] BYREF
  _BYTE dest[32]; // [rsp+80h] [rbp-1B8h] BYREF
  float v364; // [rsp+A0h] [rbp-198h] BYREF
  std::ostreambuf_iterator<char> _To; // [rsp+A4h] [rbp-194h] BYREF
  float v366[7]; // [rsp+ACh] [rbp-18Ch] BYREF
  __int128 v367; // [rsp+C8h] [rbp-170h]
  void *v368[2]; // [rsp+D8h] [rbp-160h]
  int v369; // [rsp+E8h] [rbp-150h]
  _QWORD v370[18]; // [rsp+F0h] [rbp-148h] BYREF
  int v371; // [rsp+180h] [rbp-B8h]
  pugi::xml_node v372; // [rsp+190h] [rbp-A8h] BYREF
  int v373; // [rsp+198h] [rbp-A0h] BYREF
  int v374; // [rsp+19Ch] [rbp-9Ch] BYREF
  G3D::uint32 x[2]; // [rsp+1A0h] [rbp-98h] BYREF
  pugi::xml_node v376; // [rsp+1A8h] [rbp-90h] BYREF
  void *src; // [rsp+1B0h] [rbp-88h]
  int v378; // [rsp+1BCh] [rbp-7Ch] BYREF
  __int128 v379; // [rsp+1C0h] [rbp-78h] BYREF
  void *v380; // [rsp+1D0h] [rbp-68h]
  __int128 v381; // [rsp+1E0h] [rbp-58h] BYREF
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v382; // [rsp+1F0h] [rbp-48h]
  G3D::Color3 v383; // 0:kr00_12.12
  RBX::Color3 v384; // 0:kr14_12.12

  if ( (*(_BYTE *)(&descriptor->security + 1) & 8) == 0 )
    return;
  v10 = instance;
  v11 = pugi::xml_node::child_value(propertyElement);
  reflectionType = (unsigned int)descriptor->type->reflectionType;
  switch ( (int)reflectionType )
  {
    case 1:
      memset(dest, 0, 24);
      v35 = strlen(v11);
      if ( v35 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v36 = v35;
      if ( v35 >= 0x17 )
      {
        v109 = (v35 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v37 = operator new(v109);
        *(_QWORD *)&dest[16] = v37;
        *(_QWORD *)dest = v109 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v36;
      }
      else
      {
        dest[0] = 2 * v35;
        v37 = &dest[1];
        if ( !v35 )
          goto LABEL_176;
      }
      memcpy(v37, v11, v36);
LABEL_176:
      v37[v36] = 0;
      if ( RBX::StringConverter<bool>::convertToValue((const std::string *)dest, (bool *)v354) )
        goto LABEL_224;
      goto LABEL_456;
    case 2:
      memset(dest, 0, 24);
      v40 = strlen(v11);
      if ( v40 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v41 = v40;
      if ( v40 >= 0x17 )
      {
        v115 = (v40 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v42 = operator new(v115);
        *(_QWORD *)&dest[16] = v42;
        *(_QWORD *)dest = v115 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v41;
      }
      else
      {
        dest[0] = 2 * v40;
        v42 = &dest[1];
        if ( !v40 )
          goto LABEL_193;
      }
      memcpy(v42, v11, v41);
LABEL_193:
      v42[v41] = 0;
      if ( RBX::StringConverter<int>::convertToValue((const std::string *)dest, (int *)v354) )
        goto LABEL_224;
      goto LABEL_456;
    case 3:
      memset(dest, 0, 24);
      v43 = strlen(v11);
      if ( v43 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v44 = v43;
      if ( v43 >= 0x17 )
      {
        v116 = (v43 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v45 = operator new(v116);
        *(_QWORD *)&dest[16] = v45;
        *(_QWORD *)dest = v116 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v44;
      }
      else
      {
        dest[0] = 2 * v43;
        v45 = &dest[1];
        if ( !v43 )
          goto LABEL_197;
      }
      memcpy(v45, v11, v44);
LABEL_197:
      v45[v44] = 0;
      if ( RBX::StringConverter<long>::convertToValue((const std::string *)dest, (int64_t *)v354) )
        goto LABEL_224;
      goto LABEL_456;
    case 4:
      memset(dest, 0, 24);
      v56 = strlen(v11);
      if ( v56 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v57 = v56;
      if ( v56 >= 0x17 )
      {
        v124 = (v56 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v58 = operator new(v124);
        *(_QWORD *)&dest[16] = v58;
        *(_QWORD *)dest = v124 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v57;
      }
      else
      {
        dest[0] = 2 * v56;
        v58 = &dest[1];
        if ( !v56 )
          goto LABEL_223;
      }
      memcpy(v58, v11, v57);
LABEL_223:
      v58[v57] = 0;
      if ( RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)v354) )
        goto LABEL_224;
      goto LABEL_456;
    case 5:
      memset(dest, 0, 24);
      v46 = strlen(v11);
      if ( v46 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v47 = v46;
      if ( v46 >= 0x17 )
      {
        v117 = (v46 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v48 = operator new(v117);
        *(_QWORD *)&dest[16] = v48;
        *(_QWORD *)dest = v117 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v47;
      }
      else
      {
        dest[0] = 2 * v46;
        v48 = &dest[1];
        if ( !v46 )
          goto LABEL_201;
      }
      memcpy(v48, v11, v47);
LABEL_201:
      v48[v47] = 0;
      if ( RBX::StringConverter<double>::convertToValue((const std::string *)dest, (double *)v354) )
        goto LABEL_224;
      goto LABEL_456;
    case 6:
    case 7:
      memset(dest, 0, 24);
      v13 = strlen(v11);
      if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v14 = v13;
      if ( v13 >= 0x17 )
      {
        v81 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v15 = operator new(v81);
        *(_QWORD *)&dest[16] = v15;
        *(_QWORD *)dest = v81 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v14;
        goto LABEL_226;
      }
      dest[0] = 2 * v13;
      v15 = &dest[1];
      if ( v13 )
        goto LABEL_226;
      goto LABEL_227;
    case 10:
      memset(v354, 0, 24);
      if ( (*(_BYTE *)tag_Origin & 1) != 0 )
        v68 = (const pugi::char_t *)*((_QWORD *)tag_Origin + 2);
      else
        v68 = (char *)tag_Origin + 1;
      *(pugi::xml_node *)&v362 = pugi::xml_node::child(propertyElement, v68);
      if ( (*(_BYTE *)tag_Direction & 1) != 0 )
        v128 = (const pugi::char_t *)*((_QWORD *)tag_Direction + 2);
      else
        v128 = (char *)tag_Direction + 1;
      v361._root = pugi::xml_node::child(propertyElement, v128)._root;
      v355[0]._root = 0;
      LODWORD(v355[1]._root) = 0;
      *(_QWORD *)&v359[0].normalIdMask = 0;
      v359[2].normalIdMask = 0;
      if ( RBX::SerializerPugi::deserializeElement((const pugi::xml_node *)&v362, (G3D::Vector3 *)v355)
        && RBX::SerializerPugi::deserializeElement(&v361, (G3D::Vector3 *)v359) )
      {
        *(_DWORD *)&dest[8] = v355[1]._root;
        *(pugi::xml_node *)dest = v355[0];
        *(_QWORD *)&dest[12] = *(_QWORD *)&v359[0].normalIdMask;
        *(RBX::Faces *)&dest[20] = v359[2];
        v354[0] = (RBX::SharedString)v355[0]._root;
        v354[1].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)__PAIR64__(v359[0].normalIdMask, (unsigned int)v355[1]._root);
        v354[2] = *(RBX::SharedString *)&dest[16];
      }
      goto LABEL_241;
    case 11:
      *(_QWORD *)dest = 0;
      RBX::SerializerPugi::deserializeElement(propertyElement, (G3D::Vector2 *)dest);
      goto LABEL_253;
    case 12:
      *(_QWORD *)dest = 0;
      *(_DWORD *)&dest[8] = 0;
      RBX::SerializerPugi::deserializeElement(propertyElement, (G3D::Vector3 *)dest);
      goto LABEL_253;
    case 13:
      LODWORD(v372._root) = 0;
      v32 = (*(_BYTE *)tag_X & 1) == 0;
      v357 = instance;
      if ( v32 )
        v69 = (char *)tag_X + 1;
      else
        v69 = (const pugi::char_t *)*((_QWORD *)tag_X + 2);
      v355[0] = pugi::xml_node::child(propertyElement, v69);
      v132 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v133 = strlen(v132);
      if ( v133 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v134 = v133;
      if ( v133 >= 0x17 )
      {
        v143 = (v133 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v135 = operator new(v143);
        *(_QWORD *)&dest[16] = v135;
        *(_QWORD *)dest = v143 | 1;
        *(_QWORD *)&dest[8] = v134;
      }
      else
      {
        dest[0] = 2 * v133;
        v135 = &dest[1];
        if ( !v133 )
          goto LABEL_261;
      }
      memcpy(v135, v132, v134);
LABEL_261:
      v135[v134] = 0;
      v144 = RBX::StringConverter<int>::convertToValue((const std::string *)dest, (int *)&v362);
      v10 = v357;
      if ( !v144 )
      {
        v167 = 0;
        if ( (dest[0] & 1) == 0 )
          goto LABEL_568;
        goto LABEL_324;
      }
      v145 = v357;
      if ( (*(_BYTE *)tag_Y & 1) != 0 )
        v146 = (const pugi::char_t *)*((_QWORD *)tag_Y + 2);
      else
        v146 = (char *)tag_Y + 1;
      *(pugi::xml_node *)&v359[0].normalIdMask = pugi::xml_node::child(propertyElement, v146);
      v278 = pugi::xml_node::child_value((const pugi::xml_node *)v359);
      memset(v354, 0, 24);
      v279 = strlen(v278);
      if ( v279 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_703;
      v280 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v279;
      if ( v279 >= 0x17 )
      {
        v287 = (v279 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v281 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v287);
        v354[2].flyweight.h.h = v281;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v287 | 1);
        v354[1].flyweight.h.h = v280;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v279;
        v281 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v279 )
        {
LABEL_566:
          *((_BYTE *)v280 + (_QWORD)v281) = 0;
          v167 = RBX::StringConverter<int>::convertToValue((const std::string *)v354, (int *)&v361);
          v10 = v145;
          if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
          {
            operator delete(v354[2].flyweight.h.h);
            if ( (dest[0] & 1) == 0 )
            {
LABEL_568:
              if ( !v167 )
              {
LABEL_570:
                v129 = descriptor[1]._vptr$Descriptor;
                v130 = *v129;
                v131 = (unsigned int *)&v372;
                goto LABEL_690;
              }
LABEL_569:
              LOWORD(v372._root) = v362;
              WORD1(v372._root) = v361._root;
              goto LABEL_570;
            }
          }
          else if ( (dest[0] & 1) == 0 )
          {
            goto LABEL_568;
          }
LABEL_324:
          operator delete(*(void **)&dest[16]);
          if ( !v167 )
            goto LABEL_570;
          goto LABEL_569;
        }
      }
      memcpy(v281, v278, (size_t)v280);
      goto LABEL_566;
    case 14:
      *(_DWORD *)dest = 0;
      *(_WORD *)&dest[4] = 0;
      RBX::SerializerPugi::deserializeElement(propertyElement, (G3D::Vector3int16 *)dest);
      goto LABEL_253;
    case 15:
      *(_OWORD *)dest = 0;
      if ( (*(_BYTE *)tag_Min & 1) != 0 )
        v75 = (const pugi::char_t *)*((_QWORD *)tag_Min + 2);
      else
        v75 = (char *)tag_Min + 1;
      v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)pugi::xml_node::child(propertyElement, v75)._root;
      if ( (*(_BYTE *)tag_Max & 1) != 0 )
        v151 = (const pugi::char_t *)*((_QWORD *)tag_Max + 2);
      else
        v151 = (char *)tag_Max + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v151);
      *(_QWORD *)&v359[0].normalIdMask = 0;
      *(_QWORD *)&v362 = 0;
      if ( RBX::SerializerPugi::deserializeElement((const pugi::xml_node *)v354, (G3D::Vector2 *)v359)
        && RBX::SerializerPugi::deserializeElement(v355, (G3D::Vector2 *)&v362) )
      {
        *(_QWORD *)dest = __PAIR64__(
                            COERCE_UNSIGNED_INT(fminf(*(float *)&v359[1].normalIdMask, *((float *)&v362 + 1))),
                            COERCE_UNSIGNED_INT(fminf(*(float *)&v359[0].normalIdMask, *(float *)&v362)));
        *(_QWORD *)&dest[8] = __PAIR64__(
                                COERCE_UNSIGNED_INT(fmaxf(*(float *)&v359[1].normalIdMask, *((float *)&v362 + 1))),
                                COERCE_UNSIGNED_INT(fmaxf(*(float *)&v359[0].normalIdMask, *(float *)&v362)));
      }
      v129 = descriptor[1]._vptr$Descriptor;
      v130 = *v129;
      v131 = (unsigned int *)dest;
      goto LABEL_690;
    case 16:
      v364 = *(float *)&byte_58DF6C[32];
      memset(dest, 0, sizeof(dest));
      _mm_storel_ps((double *)&_To, (__m128)0LL);
      v366[0] = 0.0;
      v32 = (*(_BYTE *)tag_X & 1) == 0;
      v357 = instance;
      if ( v32 )
        v64 = (char *)tag_X + 1;
      else
        v64 = (const pugi::char_t *)*((_QWORD *)tag_X + 2);
      v355[0] = pugi::xml_node::child(propertyElement, v64);
      v120 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v121 = strlen(v120);
      if ( v121 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v122 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v121;
      if ( v121 >= 0x17 )
      {
        v126 = (v121 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v123 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v126);
        v354[2].flyweight.h.h = v123;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v126 | 1);
        v354[1].flyweight.h.h = v122;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v121;
        v123 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v121 )
          goto LABEL_230;
      }
      memcpy(v123, v120, (size_t)v122);
LABEL_230:
      *((_BYTE *)v122 + (_QWORD)v123) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&_To);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_Y & 1) != 0 )
        v127 = (const pugi::char_t *)*((_QWORD *)tag_Y + 2);
      else
        v127 = (char *)tag_Y + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v127);
      v161 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v162 = strlen(v161);
      if ( v162 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v163 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v162;
      if ( v162 >= 0x17 )
      {
        v165 = (v162 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v164 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v165);
        v354[2].flyweight.h.h = v164;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v165 | 1);
        v354[1].flyweight.h.h = v163;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v162;
        v164 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v162 )
          goto LABEL_319;
      }
      memcpy(v164, v161, (size_t)v163);
LABEL_319:
      *((_BYTE *)v163 + (_QWORD)v164) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&_To.__sbuf_ + 1);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_Z & 1) != 0 )
        v166 = (const pugi::char_t *)*((_QWORD *)tag_Z + 2);
      else
        v166 = (char *)tag_Z + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v166);
      v170 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v171 = strlen(v170);
      if ( v171 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v172 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v171;
      if ( v171 >= 0x17 )
      {
        v174 = (v171 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v173 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v174);
        v354[2].flyweight.h.h = v173;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v174 | 1);
        v354[1].flyweight.h.h = v172;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v171;
        v173 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v171 )
          goto LABEL_342;
      }
      memcpy(v173, v170, (size_t)v172);
LABEL_342:
      *((_BYTE *)v172 + (_QWORD)v173) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, v366);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R00 & 1) != 0 )
        v175 = (const pugi::char_t *)*((_QWORD *)tag_R00 + 2);
      else
        v175 = (char *)tag_R00 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v175);
      v176 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v177 = strlen(v176);
      if ( v177 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v178 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v177;
      if ( v177 >= 0x17 )
      {
        v180 = (v177 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v179 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v180);
        v354[2].flyweight.h.h = v179;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v180 | 1);
        v354[1].flyweight.h.h = v178;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v177;
        v179 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v177 )
          goto LABEL_353;
      }
      memcpy(v179, v176, (size_t)v178);
LABEL_353:
      *((_BYTE *)v178 + (_QWORD)v179) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)dest);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R01 & 1) != 0 )
        v181 = (const pugi::char_t *)*((_QWORD *)tag_R01 + 2);
      else
        v181 = (char *)tag_R01 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v181);
      v182 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v183 = strlen(v182);
      if ( v183 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v184 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v183;
      if ( v183 >= 0x17 )
      {
        v186 = (v183 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v185 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v186);
        v354[2].flyweight.h.h = v185;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v186 | 1);
        v354[1].flyweight.h.h = v184;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v183;
        v185 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v183 )
          goto LABEL_364;
      }
      memcpy(v185, v182, (size_t)v184);
LABEL_364:
      *((_BYTE *)v184 + (_QWORD)v185) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&dest[4]);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R02 & 1) != 0 )
        v187 = (const pugi::char_t *)*((_QWORD *)tag_R02 + 2);
      else
        v187 = (char *)tag_R02 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v187);
      v188 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v189 = strlen(v188);
      if ( v189 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v190 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v189;
      if ( v189 >= 0x17 )
      {
        v192 = (v189 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v191 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v192);
        v354[2].flyweight.h.h = v191;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v192 | 1);
        v354[1].flyweight.h.h = v190;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v189;
        v191 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v189 )
          goto LABEL_375;
      }
      memcpy(v191, v188, (size_t)v190);
LABEL_375:
      *((_BYTE *)v190 + (_QWORD)v191) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&dest[8]);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R10 & 1) != 0 )
        v193 = (const pugi::char_t *)*((_QWORD *)tag_R10 + 2);
      else
        v193 = (char *)tag_R10 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v193);
      v194 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v195 = strlen(v194);
      if ( v195 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v196 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v195;
      if ( v195 >= 0x17 )
      {
        v198 = (v195 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v197 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v198);
        v354[2].flyweight.h.h = v197;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v198 | 1);
        v354[1].flyweight.h.h = v196;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v195;
        v197 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v195 )
          goto LABEL_386;
      }
      memcpy(v197, v194, (size_t)v196);
LABEL_386:
      *((_BYTE *)v196 + (_QWORD)v197) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&dest[12]);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R11 & 1) != 0 )
        v199 = (const pugi::char_t *)*((_QWORD *)tag_R11 + 2);
      else
        v199 = (char *)tag_R11 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v199);
      v200 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v201 = strlen(v200);
      if ( v201 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v202 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v201;
      if ( v201 >= 0x17 )
      {
        v204 = (v201 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v203 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v204);
        v354[2].flyweight.h.h = v203;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v204 | 1);
        v354[1].flyweight.h.h = v202;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v201;
        v203 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v201 )
          goto LABEL_397;
      }
      memcpy(v203, v200, (size_t)v202);
LABEL_397:
      *((_BYTE *)v202 + (_QWORD)v203) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&dest[16]);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R12 & 1) != 0 )
        v205 = (const pugi::char_t *)*((_QWORD *)tag_R12 + 2);
      else
        v205 = (char *)tag_R12 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v205);
      v206 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v207 = strlen(v206);
      if ( v207 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v208 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v207;
      if ( v207 >= 0x17 )
      {
        v210 = (v207 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v209 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v210);
        v354[2].flyweight.h.h = v209;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v210 | 1);
        v354[1].flyweight.h.h = v208;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v207;
        v209 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v207 )
          goto LABEL_408;
      }
      memcpy(v209, v206, (size_t)v208);
LABEL_408:
      *((_BYTE *)v208 + (_QWORD)v209) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&dest[20]);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R20 & 1) != 0 )
        v211 = (const pugi::char_t *)*((_QWORD *)tag_R20 + 2);
      else
        v211 = (char *)tag_R20 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v211);
      v212 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v213 = strlen(v212);
      if ( v213 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v214 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v213;
      if ( v213 >= 0x17 )
      {
        v216 = (v213 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v215 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v216);
        v354[2].flyweight.h.h = v215;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v216 | 1);
        v354[1].flyweight.h.h = v214;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v213;
        v215 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v213 )
          goto LABEL_419;
      }
      memcpy(v215, v212, (size_t)v214);
LABEL_419:
      *((_BYTE *)v214 + (_QWORD)v215) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&dest[24]);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R21 & 1) != 0 )
        v217 = (const pugi::char_t *)*((_QWORD *)tag_R21 + 2);
      else
        v217 = (char *)tag_R21 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v217);
      v218 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v219 = strlen(v218);
      if ( v219 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v220 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v219;
      if ( v219 >= 0x17 )
      {
        v222 = (v219 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v221 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v222);
        v354[2].flyweight.h.h = v221;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v222 | 1);
        v354[1].flyweight.h.h = v220;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v219;
        v221 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v219 )
          goto LABEL_430;
      }
      memcpy(v221, v218, (size_t)v220);
LABEL_430:
      *((_BYTE *)v220 + (_QWORD)v221) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&dest[28]);
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      if ( (*(_BYTE *)tag_R22 & 1) != 0 )
        v223 = (const pugi::char_t *)*((_QWORD *)tag_R22 + 2);
      else
        v223 = (char *)tag_R22 + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v223);
      v224 = pugi::xml_node::child_value(v355);
      memset(v354, 0, 24);
      v225 = strlen(v224);
      if ( v225 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v226 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v225;
      if ( v225 >= 0x17 )
      {
        v228 = (v225 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v227 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v228);
        v354[2].flyweight.h.h = v227;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v228 | 1);
        v354[1].flyweight.h.h = v226;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v225;
        v227 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v225 )
          goto LABEL_441;
      }
      memcpy(v227, v224, (size_t)v226);
LABEL_441:
      *((_BYTE *)v226 + (_QWORD)v227) = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)v354, &v364);
      v113 = v357;
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      v129 = descriptor[1]._vptr$Descriptor;
      v130 = *v129;
      v131 = (unsigned int *)dest;
      goto LABEL_513;
    case 17:
      *(_QWORD *)&v362 = 0;
      DWORD2(v362) = 0;
      v28 = 0;
      *(_OWORD *)&v359[0].normalIdMask = 0;
      v360 = 0;
      v29 = strlen(v11);
      if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_697;
      v30 = v29;
      v357 = instance;
      if ( v29 >= 0x17 )
      {
        v95 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v31 = (char *)operator new(v95);
        v360 = v31;
        *(_QWORD *)&v359[0].normalIdMask = v95 | 1;
        *(_QWORD *)&v359[2].normalIdMask = v30;
      }
      else
      {
        LOBYTE(v359[0].normalIdMask) = 2 * v29;
        v31 = (char *)&v359[0].normalIdMask + 1;
        if ( !v29 )
          goto LABEL_149;
      }
      memcpy(v31, v11, v30);
LABEL_149:
      v31[v30] = 0;
      if ( (v359[0].normalIdMask & 1) != 0 )
      {
        if ( !*(_QWORD *)&v359[2].normalIdMask )
        {
LABEL_153:
          if ( !(unsigned int)std::string::compare(v359, 0, -1, &uri_string, 0) )
            goto LABEL_157;
        }
      }
      else if ( !((unsigned __int64)LOBYTE(v359[0].normalIdMask) >> 1) )
      {
        goto LABEL_153;
      }
      if ( RBX::StringConverter<unsigned int>::convertToValue((const std::string *)v359, x) )
      {
        v383 = G3D::Color3::fromARGB(x[0]);
        v28.m128_i32[0] = LODWORD(v383.r);
        v28.m128_i32[1] = LODWORD(v383.g);
        *(float *)&v362 = v383.r;
        DWORD1(v362) = _mm_shuffle_ps(v28, v28, 77).m128_u32[0];
        DWORD2(v362) = LODWORD(v383.b);
        v10 = v357;
        if ( (v359[0].normalIdMask & 1) == 0 )
          goto LABEL_689;
        goto LABEL_663;
      }
LABEL_157:
      if ( (*(_BYTE *)tag_R & 1) != 0 )
        v96 = (const pugi::char_t *)*((_QWORD *)tag_R + 2);
      else
        v96 = (char *)tag_R + 1;
      v361._root = pugi::xml_node::child(propertyElement, v96)._root;
      v260 = pugi::xml_node::child_value(&v361);
      memset(dest, 0, 24);
      v261 = strlen(v260);
      if ( v261 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v262 = v261;
        if ( v261 >= 0x17 )
        {
          v268 = (v261 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v263 = operator new(v268);
          *(_QWORD *)&dest[16] = v263;
          *(_QWORD *)dest = v268 | 1;
          *(_QWORD *)&dest[8] = v262;
        }
        else
        {
          dest[0] = 2 * v261;
          v263 = &dest[1];
          if ( !v261 )
          {
LABEL_526:
            v263[v262] = 0;
            v10 = v357;
            if ( !RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v374) )
            {
              v272 = 0;
              if ( (dest[0] & 1) == 0 )
                goto LABEL_661;
              goto LABEL_535;
            }
            if ( (*(_BYTE *)tag_G & 1) != 0 )
              v269 = (const pugi::char_t *)*((_QWORD *)tag_G + 2);
            else
              v269 = (char *)tag_G + 1;
            v372._root = pugi::xml_node::child(propertyElement, v269)._root;
            v301 = pugi::xml_node::child_value(&v372);
            memset(v354, 0, 24);
            v302 = strlen(v301);
            if ( v302 < 0xFFFFFFFFFFFFFFF0LL )
            {
              v303 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v302;
              if ( v302 >= 0x17 )
              {
                v309 = (v302 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                v304 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v309);
                v354[2].flyweight.h.h = v304;
                v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v309 | 1);
                v354[1].flyweight.h.h = v303;
              }
              else
              {
                LOBYTE(v354[0].flyweight.h.h) = 2 * v302;
                v304 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
                if ( !v302 )
                  goto LABEL_603;
              }
              memcpy(v304, v301, (size_t)v303);
LABEL_603:
              *((_BYTE *)v303 + (_QWORD)v304) = 0;
              v310 = RBX::StringConverter<float>::convertToValue((const std::string *)v354, (float *)&v373);
              v10 = v357;
              if ( !v310 )
              {
                v272 = 0;
                if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                  goto LABEL_660;
                goto LABEL_612;
              }
              v311 = v357;
              if ( (*(_BYTE *)tag_B & 1) != 0 )
                v312 = (const pugi::char_t *)*((_QWORD *)tag_B + 2);
              else
                v312 = (char *)tag_B + 1;
              v376._root = pugi::xml_node::child(propertyElement, v312)._root;
              v334 = pugi::xml_node::child_value(&v376);
              *(_OWORD *)&v355[0]._root = 0;
              h = 0;
              v335 = strlen(v334);
              if ( v335 < 0xFFFFFFFFFFFFFFF0LL )
              {
                v336 = (pugi::xml_node_struct *)v335;
                if ( v335 >= 0x17 )
                {
                  v342 = (v335 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v337 = (char *)operator new(v342);
                  h = v337;
                  v355[0]._root = (pugi::xml_node_struct *)(v342 | 1);
                  v355[1]._root = v336;
                }
                else
                {
                  LOBYTE(v355[0]._root) = 2 * v335;
                  v337 = (char *)&v355[0]._root + 1;
                  if ( !v335 )
                  {
LABEL_658:
                    *((_BYTE *)&v336->header + (_QWORD)v337) = 0;
                    v272 = RBX::StringConverter<float>::convertToValue((const std::string *)v355, (float *)&v358);
                    v10 = v311;
                    if ( ((__int64)v355[0]._root & 1) != 0 )
                    {
                      operator delete(h);
                      if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                      {
LABEL_660:
                        if ( (dest[0] & 1) == 0 )
                        {
LABEL_661:
                          if ( v272 )
                          {
LABEL_662:
                            *(_QWORD *)&v362 = __PAIR64__(v373, v374);
                            DWORD2(v362) = v358;
                            if ( (v359[0].normalIdMask & 1) != 0 )
LABEL_663:
                              operator delete(v360);
LABEL_689:
                            v129 = descriptor[1]._vptr$Descriptor;
                            v130 = *v129;
                            v131 = (unsigned int *)&v362;
                            goto LABEL_690;
                          }
LABEL_536:
                          if ( (v359[0].normalIdMask & 1) == 0 )
                            goto LABEL_689;
                          goto LABEL_663;
                        }
LABEL_535:
                        operator delete(*(void **)&dest[16]);
                        if ( v272 )
                          goto LABEL_662;
                        goto LABEL_536;
                      }
                    }
                    else if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                    {
                      goto LABEL_660;
                    }
LABEL_612:
                    operator delete(v354[2].flyweight.h.h);
                    if ( (dest[0] & 1) == 0 )
                      goto LABEL_661;
                    goto LABEL_535;
                  }
                }
                memcpy(v337, v334, (size_t)v336);
                goto LABEL_658;
              }
              std::__basic_string_common<true>::__throw_length_error(v355);
              goto LABEL_713;
            }
            goto LABEL_705;
          }
        }
        memcpy(v263, v260, v262);
        goto LABEL_526;
      }
      goto LABEL_700;
    case 18:
      LOWORD(v358) = 0;
      BYTE2(v358) = 0;
      *(_OWORD *)&v359[0].normalIdMask = 0;
      v360 = 0;
      v77 = strlen(v11);
      if ( v77 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_697;
      v78 = v77;
      v357 = instance;
      if ( v77 >= 0x17 )
      {
        v156 = (v77 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v79 = (char *)operator new(v156);
        v360 = v79;
        *(_QWORD *)&v359[0].normalIdMask = v156 | 1;
        v10 = v357;
        *(_QWORD *)&v359[2].normalIdMask = v78;
      }
      else
      {
        LOBYTE(v359[0].normalIdMask) = 2 * v77;
        v79 = (char *)&v359[0].normalIdMask + 1;
        if ( !v77 )
          goto LABEL_294;
      }
      memcpy(v79, v11, v78);
LABEL_294:
      v79[v78] = 0;
      if ( (v359[0].normalIdMask & 1) != 0 )
      {
        if ( !*(_QWORD *)&v359[2].normalIdMask )
        {
LABEL_298:
          if ( !(unsigned int)std::string::compare(v359, 0, -1, &uri_string, 0) )
            goto LABEL_302;
        }
      }
      else if ( !((unsigned __int64)LOBYTE(v359[0].normalIdMask) >> 1) )
      {
        goto LABEL_298;
      }
      if ( RBX::StringConverter<unsigned int>::convertToValue((const std::string *)v359, (unsigned int *)&v376) )
      {
        BYTE2(v358) = v376._root;
        LOWORD(v358) = (__int64)v376._root & 0xFF00 | ((unsigned __int64)((__int64)v376._root & 0xFF0000) >> 16);
        if ( (v359[0].normalIdMask & 1) == 0 )
          goto LABEL_542;
        goto LABEL_541;
      }
LABEL_302:
      if ( (*(_BYTE *)tag_R & 1) != 0 )
        v157 = (const pugi::char_t *)*((_QWORD *)tag_R + 2);
      else
        v157 = (char *)tag_R + 1;
      *(pugi::xml_node *)&v362 = pugi::xml_node::child(propertyElement, v157);
      v264 = pugi::xml_node::child_value((const pugi::xml_node *)&v362);
      memset(dest, 0, 24);
      v265 = strlen(v264);
      if ( v265 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_701;
      v266 = v265;
      if ( v265 >= 0x17 )
      {
        v270 = (v265 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v267 = operator new(v270);
        *(_QWORD *)&dest[16] = v267;
        *(_QWORD *)dest = v270 | 1;
        *(_QWORD *)&dest[8] = v266;
      }
      else
      {
        dest[0] = 2 * v265;
        v267 = &dest[1];
        if ( !v265 )
        {
LABEL_531:
          v267[v266] = 0;
          v10 = v357;
          if ( !RBX::StringConverter<int>::convertToValue((const std::string *)dest, (int *)x) )
          {
            v273 = 0;
            if ( (dest[0] & 1) == 0 )
              goto LABEL_669;
            goto LABEL_539;
          }
          if ( (*(_BYTE *)tag_G & 1) != 0 )
            v271 = (const pugi::char_t *)*((_QWORD *)tag_G + 2);
          else
            v271 = (char *)tag_G + 1;
          v361._root = pugi::xml_node::child(propertyElement, v271)._root;
          v305 = pugi::xml_node::child_value(&v361);
          memset(v354, 0, 24);
          v306 = strlen(v305);
          if ( v306 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_706;
          v307 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v306;
          if ( v306 >= 0x17 )
          {
            v313 = (v306 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v308 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v313);
            v354[2].flyweight.h.h = v308;
            v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v313 | 1);
            v354[1].flyweight.h.h = v307;
          }
          else
          {
            LOBYTE(v354[0].flyweight.h.h) = 2 * v306;
            v308 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
            if ( !v306 )
            {
LABEL_608:
              *((_BYTE *)v307 + (_QWORD)v308) = 0;
              v314 = RBX::StringConverter<int>::convertToValue((const std::string *)v354, &v374);
              v10 = v357;
              if ( !v314 )
              {
                v273 = 0;
                if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                  goto LABEL_668;
                goto LABEL_615;
              }
              v315 = v357;
              if ( (*(_BYTE *)tag_B & 1) != 0 )
                v316 = (const pugi::char_t *)*((_QWORD *)tag_B + 2);
              else
                v316 = (char *)tag_B + 1;
              v372._root = pugi::xml_node::child(propertyElement, v316)._root;
              v338 = pugi::xml_node::child_value(&v372);
              *(_OWORD *)&v355[0]._root = 0;
              h = 0;
              v339 = strlen(v338);
              if ( v339 >= 0xFFFFFFFFFFFFFFF0LL )
              {
LABEL_713:
                std::__basic_string_common<true>::__throw_length_error(v355);
                goto LABEL_714;
              }
              v340 = (pugi::xml_node_struct *)v339;
              if ( v339 >= 0x17 )
              {
                v343 = (v339 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                v341 = (char *)operator new(v343);
                h = v341;
                v355[0]._root = (pugi::xml_node_struct *)(v343 | 1);
                v355[1]._root = v340;
              }
              else
              {
                LOBYTE(v355[0]._root) = 2 * v339;
                v341 = (char *)&v355[0]._root + 1;
                if ( !v339 )
                {
LABEL_666:
                  *((_BYTE *)&v340->header + (_QWORD)v341) = 0;
                  v273 = RBX::StringConverter<int>::convertToValue((const std::string *)v355, &v373);
                  v10 = v315;
                  if ( ((__int64)v355[0]._root & 1) != 0 )
                  {
                    operator delete(h);
                    if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                    {
LABEL_668:
                      if ( (dest[0] & 1) == 0 )
                      {
LABEL_669:
                        if ( v273 )
                        {
LABEL_670:
                          LOBYTE(v358) = x[0];
                          BYTE1(v358) = v374;
                          BYTE2(v358) = v373;
                          if ( (v359[0].normalIdMask & 1) == 0 )
                            goto LABEL_542;
                          goto LABEL_541;
                        }
LABEL_540:
                        if ( (v359[0].normalIdMask & 1) == 0 )
                        {
LABEL_542:
                          v129 = descriptor[1]._vptr$Descriptor;
                          v130 = *v129;
                          v131 = &v358;
LABEL_690:
                          v138 = v10;
LABEL_691:
                          (*((void (__fastcall **)(int (**)(void), RBX::Instance *, unsigned int *))v130 + 5))(
                            v129,
                            v138,
                            v131);
                          return;
                        }
LABEL_541:
                        operator delete(v360);
                        goto LABEL_542;
                      }
LABEL_539:
                      operator delete(*(void **)&dest[16]);
                      if ( v273 )
                        goto LABEL_670;
                      goto LABEL_540;
                    }
                  }
                  else if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                  {
                    goto LABEL_668;
                  }
LABEL_615:
                  operator delete(v354[2].flyweight.h.h);
                  if ( (dest[0] & 1) == 0 )
                    goto LABEL_669;
                  goto LABEL_539;
                }
              }
              memcpy(v341, v338, (size_t)v340);
              goto LABEL_666;
            }
          }
          memcpy(v308, v305, (size_t)v307);
          goto LABEL_608;
        }
      }
      memcpy(v267, v264, v266);
      goto LABEL_531;
    case 19:
      *(_QWORD *)&v362 = 0;
      v32 = (*(_BYTE *)tag_S & 1) == 0;
      v357 = instance;
      if ( v32 )
        v33 = (char *)tag_S + 1;
      else
        v33 = (const pugi::char_t *)*((_QWORD *)tag_S + 2);
      v355[0] = pugi::xml_node::child(propertyElement, v33);
      v91 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v92 = strlen(v91);
      if ( v92 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v93 = v92;
      if ( v92 >= 0x17 )
      {
        v97 = (v92 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v94 = operator new(v97);
        *(_QWORD *)&dest[16] = v94;
        *(_QWORD *)dest = v97 | 1;
        *(_QWORD *)&dest[8] = v93;
      }
      else
      {
        dest[0] = 2 * v92;
        v94 = &dest[1];
        if ( !v92 )
          goto LABEL_161;
      }
      memcpy(v94, v91, v93);
LABEL_161:
      v94[v93] = 0;
      v98 = RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v361);
      v10 = v357;
      if ( !v98 )
      {
        v160 = 0;
        if ( (dest[0] & 1) == 0 )
          goto LABEL_562;
        goto LABEL_310;
      }
      v99 = v357;
      if ( (*(_BYTE *)tag_O & 1) != 0 )
        v100 = (const pugi::char_t *)*((_QWORD *)tag_O + 2);
      else
        v100 = (char *)tag_O + 1;
      *(pugi::xml_node *)&v359[0].normalIdMask = pugi::xml_node::child(propertyElement, v100);
      v274 = pugi::xml_node::child_value((const pugi::xml_node *)v359);
      memset(v354, 0, 24);
      v275 = strlen(v274);
      if ( v275 >= 0xFFFFFFFFFFFFFFF0LL )
      {
LABEL_702:
        std::__basic_string_common<true>::__throw_length_error(v354);
LABEL_703:
        std::__basic_string_common<true>::__throw_length_error(v354);
        goto LABEL_704;
      }
      v276 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v275;
      if ( v275 >= 0x17 )
      {
        v286 = (v275 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v277 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v286);
        v354[2].flyweight.h.h = v277;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v286 | 1);
        v354[1].flyweight.h.h = v276;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v275;
        v277 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v275 )
        {
LABEL_560:
          *((_BYTE *)v276 + (_QWORD)v277) = 0;
          v160 = RBX::StringConverter<int>::convertToValue((const std::string *)v354, (int *)&v372);
          v10 = v99;
          if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
          {
            operator delete(v354[2].flyweight.h.h);
            if ( (dest[0] & 1) == 0 )
            {
LABEL_562:
              if ( !v160 )
                goto LABEL_689;
              goto LABEL_563;
            }
          }
          else if ( (dest[0] & 1) == 0 )
          {
            goto LABEL_562;
          }
LABEL_310:
          operator delete(*(void **)&dest[16]);
          if ( !v160 )
            goto LABEL_689;
LABEL_563:
          *(_QWORD *)&v362 = __PAIR64__((unsigned int)v372._root, (unsigned int)v361._root);
          goto LABEL_689;
        }
      }
      memcpy(v277, v274, (size_t)v276);
      goto LABEL_560;
    case 20:
      v362 = 0;
      v32 = (*(_BYTE *)tag_XS & 1) == 0;
      v357 = instance;
      if ( v32 )
        v80 = (char *)tag_XS + 1;
      else
        v80 = (const pugi::char_t *)*((_QWORD *)tag_XS + 2);
      v361._root = pugi::xml_node::child(propertyElement, v80)._root;
      v152 = pugi::xml_node::child_value(&v361);
      memset(dest, 0, 24);
      v153 = strlen(v152);
      if ( v153 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v154 = v153;
      if ( v153 >= 0x17 )
      {
        v158 = (v153 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v155 = operator new(v158);
        *(_QWORD *)&dest[16] = v155;
        *(_QWORD *)dest = v158 | 1;
        *(_QWORD *)&dest[8] = v154;
      }
      else
      {
        dest[0] = 2 * v153;
        v155 = &dest[1];
        if ( !v153 )
          goto LABEL_306;
      }
      memcpy(v155, v152, v154);
LABEL_306:
      v155[v154] = 0;
      v10 = v357;
      if ( !RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v374) )
      {
        v168 = 0;
        if ( (dest[0] & 1) == 0 )
          goto LABEL_687;
        goto LABEL_327;
      }
      if ( (*(_BYTE *)tag_XO & 1) != 0 )
        v159 = (const pugi::char_t *)*((_QWORD *)tag_XO + 2);
      else
        v159 = (char *)tag_XO + 1;
      v372._root = pugi::xml_node::child(propertyElement, v159)._root;
      v282 = pugi::xml_node::child_value(&v372);
      memset(v354, 0, 24);
      v283 = strlen(v282);
      if ( v283 >= 0xFFFFFFFFFFFFFFF0LL )
      {
LABEL_704:
        std::__basic_string_common<true>::__throw_length_error(v354);
LABEL_705:
        std::__basic_string_common<true>::__throw_length_error(v354);
LABEL_706:
        std::__basic_string_common<true>::__throw_length_error(v354);
LABEL_707:
        std::__basic_string_common<true>::__throw_length_error(v355);
        goto LABEL_708;
      }
      v284 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v283;
      if ( v283 >= 0x17 )
      {
        v288 = (v283 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v285 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v288);
        v354[2].flyweight.h.h = v285;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v288 | 1);
        v354[1].flyweight.h.h = v284;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v283;
        v285 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v283 )
        {
LABEL_573:
          *((_BYTE *)v284 + (_QWORD)v285) = 0;
          v289 = RBX::StringConverter<int>::convertToValue((const std::string *)v354, &v373);
          v10 = v357;
          if ( !v289 )
          {
            v168 = 0;
            if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
              goto LABEL_686;
            goto LABEL_581;
          }
          if ( (*(_BYTE *)tag_YS & 1) != 0 )
            v290 = (const pugi::char_t *)*((_QWORD *)tag_YS + 2);
          else
            v290 = (char *)tag_YS + 1;
          v376._root = pugi::xml_node::child(propertyElement, v290)._root;
          v317 = pugi::xml_node::child_value(&v376);
          *(_OWORD *)&v355[0]._root = 0;
          h = 0;
          v318 = strlen(v317);
          if ( v318 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_707;
          v319 = (pugi::xml_node_struct *)v318;
          if ( v318 >= 0x17 )
          {
            v321 = (v318 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v320 = (char *)operator new(v321);
            h = v320;
            v355[0]._root = (pugi::xml_node_struct *)(v321 | 1);
            v355[1]._root = v319;
          }
          else
          {
            LOBYTE(v355[0]._root) = 2 * v318;
            v320 = (char *)&v355[0]._root + 1;
            if ( !v318 )
            {
LABEL_624:
              *((_BYTE *)&v319->header + (_QWORD)v320) = 0;
              v322 = RBX::StringConverter<float>::convertToValue((const std::string *)v355, (float *)&v358);
              v10 = v357;
              if ( !v322 )
              {
                v168 = 0;
                if ( ((__int64)v355[0]._root & 1) == 0 )
                  goto LABEL_685;
                goto LABEL_628;
              }
              v323 = v357;
              if ( (*(_BYTE *)tag_YO & 1) != 0 )
                v324 = (const pugi::char_t *)*((_QWORD *)tag_YO + 2);
              else
                v324 = (char *)tag_YO + 1;
              *(pugi::xml_node *)x = pugi::xml_node::child(propertyElement, v324);
              v344 = pugi::xml_node::child_value((const pugi::xml_node *)x);
              *(_OWORD *)&v359[0].normalIdMask = 0;
              v360 = 0;
              v345 = strlen(v344);
              if ( v345 >= 0xFFFFFFFFFFFFFFF0LL )
              {
LABEL_714:
                std::__basic_string_common<true>::__throw_length_error(v359);
                v353 = v352;
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v354[0].flyweight.h);
                _Unwind_Resume(v353);
              }
              v346 = v345;
              if ( v345 >= 0x17 )
              {
                v348 = (v345 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                v347 = (char *)operator new(v348);
                v360 = v347;
                *(_QWORD *)&v359[0].normalIdMask = v348 | 1;
                *(_QWORD *)&v359[2].normalIdMask = v346;
              }
              else
              {
                LOBYTE(v359[0].normalIdMask) = 2 * v345;
                v347 = (char *)&v359[0].normalIdMask + 1;
                if ( !v345 )
                {
LABEL_683:
                  v347[v346] = 0;
                  v168 = RBX::StringConverter<int>::convertToValue((const std::string *)v359, &v378);
                  v10 = v323;
                  if ( (v359[0].normalIdMask & 1) != 0 )
                  {
                    operator delete(v360);
                    if ( ((__int64)v355[0]._root & 1) == 0 )
                    {
LABEL_685:
                      if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                      {
LABEL_686:
                        if ( (dest[0] & 1) == 0 )
                        {
LABEL_687:
                          if ( !v168 )
                            goto LABEL_689;
LABEL_688:
                          *(_QWORD *)&v362 = __PAIR64__(v373, v374);
                          *((_QWORD *)&v362 + 1) = __PAIR64__(v378, v358);
                          goto LABEL_689;
                        }
LABEL_327:
                        operator delete(*(void **)&dest[16]);
                        if ( !v168 )
                          goto LABEL_689;
                        goto LABEL_688;
                      }
LABEL_581:
                      operator delete(v354[2].flyweight.h.h);
                      if ( (dest[0] & 1) == 0 )
                        goto LABEL_687;
                      goto LABEL_327;
                    }
                  }
                  else if ( ((__int64)v355[0]._root & 1) == 0 )
                  {
                    goto LABEL_685;
                  }
LABEL_628:
                  operator delete(h);
                  if ( ((__int64)v354[0].flyweight.h.h & 1) == 0 )
                    goto LABEL_686;
                  goto LABEL_581;
                }
              }
              memcpy(v347, v344, v346);
              goto LABEL_683;
            }
          }
          memcpy(v320, v317, (size_t)v319);
          goto LABEL_624;
        }
      }
      memcpy(v285, v282, (size_t)v284);
      goto LABEL_573;
    case 21:
      RBX::Faces::Faces(v359, 0);
      if ( (*(_BYTE *)tag_faces & 1) != 0 )
        v38 = (const pugi::char_t *)*((_QWORD *)tag_faces + 2);
      else
        v38 = (char *)tag_faces + 1;
      v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)pugi::xml_node::child(propertyElement, v38)._root;
      v101 = pugi::xml_node::child_value((const pugi::xml_node *)v354);
      memset(dest, 0, 24);
      v102 = strlen(v101);
      if ( v102 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v103 = v102;
      if ( v102 >= 0x17 )
      {
        v110 = (v102 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v104 = operator new(v110);
        *(_QWORD *)&dest[16] = v104;
        *(_QWORD *)dest = v110 | 1;
        *(_QWORD *)&dest[8] = v103;
      }
      else
      {
        dest[0] = 2 * v102;
        v104 = &dest[1];
        if ( !v102 )
          goto LABEL_180;
      }
      memcpy(v104, v101, v103);
LABEL_180:
      v104[v103] = 0;
      v111 = RBX::StringConverter<int>::convertToValue((const std::string *)dest, (int *)v355);
      v10 = instance;
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( !v111 )
        goto LABEL_271;
      RBX::Faces::Faces((RBX::Faces *)dest, (int)v355[0]._root);
      goto LABEL_270;
    case 22:
      RBX::Axes::Axes((RBX::Axes *)v359, 0);
      if ( (*(_BYTE *)tag_axes & 1) != 0 )
        v70 = (const pugi::char_t *)*((_QWORD *)tag_axes + 2);
      else
        v70 = (char *)tag_axes + 1;
      v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)pugi::xml_node::child(propertyElement, v70)._root;
      v139 = pugi::xml_node::child_value((const pugi::xml_node *)v354);
      memset(dest, 0, 24);
      v140 = strlen(v139);
      if ( v140 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v141 = v140;
      if ( v140 >= 0x17 )
      {
        v147 = (v140 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v142 = operator new(v147);
        *(_QWORD *)&dest[16] = v142;
        *(_QWORD *)dest = v147 | 1;
        *(_QWORD *)&dest[8] = v141;
      }
      else
      {
        dest[0] = 2 * v140;
        v142 = &dest[1];
        if ( !v140 )
          goto LABEL_266;
      }
      memcpy(v142, v139, v141);
LABEL_266:
      v142[v141] = 0;
      v148 = RBX::StringConverter<int>::convertToValue((const std::string *)dest, (int *)v355);
      v10 = instance;
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( v148 )
      {
        RBX::Axes::Axes((RBX::Axes *)dest, (int)v355[0]._root);
LABEL_270:
        v359[0] = *(RBX::Faces *)dest;
      }
LABEL_271:
      v129 = descriptor[1]._vptr$Descriptor;
      v130 = *v129;
      v131 = (unsigned int *)v359;
      goto LABEL_690;
    case 24:
      LODWORD(v354[1].flyweight.h.h) = 0;
      v354[0].flyweight.h.h = 0;
      if ( (*(_BYTE *)tag_Min & 1) != 0 )
        v27 = (const pugi::char_t *)*((_QWORD *)tag_Min + 2);
      else
        v27 = (char *)tag_Min + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v27);
      if ( (*(_BYTE *)tag_Max & 1) != 0 )
        v90 = (const pugi::char_t *)*((_QWORD *)tag_Max + 2);
      else
        v90 = (char *)tag_Max + 1;
      *(pugi::xml_node *)&v359[0].normalIdMask = pugi::xml_node::child(propertyElement, v90);
      LODWORD(v362) = 0;
      WORD2(v362) = 0;
      LODWORD(v361._root) = 0;
      WORD2(v361._root) = 0;
      if ( RBX::SerializerPugi::deserializeElement(v355, (G3D::Vector3int16 *)&v362)
        && RBX::SerializerPugi::deserializeElement((const pugi::xml_node *)v359, (G3D::Vector3int16 *)&v361) )
      {
        *(_WORD *)&dest[4] = WORD2(v362);
        *(_DWORD *)dest = v362;
        *(_DWORD *)&dest[6] = v361._root;
        *(_WORD *)&dest[10] = WORD2(v361._root);
        v354[0] = *(RBX::SharedString *)dest;
        LODWORD(v354[1].flyweight.h.h) = *(_DWORD *)&dest[8];
      }
LABEL_241:
      v129 = descriptor[1]._vptr$Descriptor;
      v130 = *v129;
      v131 = (unsigned int *)v354;
      goto LABEL_690;
    case 27:
      LOBYTE(v354[0].flyweight.h.h) = 0;
      memset((char *)&v354[0].flyweight.h.h + 4, 0, 20);
      LOBYTE(x[0]) = 0;
      v32 = (*(_BYTE *)tag_customPhysProp & 1) == 0;
      v357 = instance;
      if ( v32 )
        v39 = (char *)tag_customPhysProp + 1;
      else
        v39 = (const pugi::char_t *)*((_QWORD *)tag_customPhysProp + 2);
      v355[0] = pugi::xml_node::child(propertyElement, v39);
      v105 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v106 = strlen(v105);
      if ( v106 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v107 = v106;
      if ( v106 >= 0x17 )
      {
        v112 = (v106 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v108 = operator new(v112);
        *(_QWORD *)&dest[16] = v108;
        *(_QWORD *)dest = v112 | 1;
        *(_QWORD *)&dest[8] = v107;
      }
      else
      {
        dest[0] = 2 * v106;
        v108 = &dest[1];
        if ( !v106 )
          goto LABEL_186;
      }
      memcpy(v108, v105, v107);
LABEL_186:
      v108[v107] = 0;
      RBX::StringConverter<bool>::convertToValue((const std::string *)dest, (bool *)x);
      v113 = v357;
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( !LOBYTE(x[0]) )
        goto LABEL_512;
      v359[0].normalIdMask = 1065353216;
      LODWORD(v362) = 0;
      LODWORD(v361._root) = 0;
      LODWORD(v372._root) = 1065353216;
      LODWORD(v376._root) = 1065353216;
      if ( (*(_BYTE *)tag_customDensity & 1) != 0 )
        v114 = (const pugi::char_t *)*((_QWORD *)tag_customDensity + 2);
      else
        v114 = (char *)tag_customDensity + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v114);
      v231 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v232 = strlen(v231);
      if ( v232 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v233 = v232;
      if ( v232 >= 0x17 )
      {
        v235 = (v232 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v234 = operator new(v235);
        *(_QWORD *)&dest[16] = v234;
        *(_QWORD *)dest = v235 | 1;
        *(_QWORD *)&dest[8] = v233;
      }
      else
      {
        dest[0] = 2 * v232;
        v234 = &dest[1];
        if ( !v232 )
          goto LABEL_465;
      }
      memcpy(v234, v231, v233);
LABEL_465:
      v234[v233] = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v359[0].normalIdMask);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( (*(_BYTE *)tag_customFriction & 1) != 0 )
        v236 = (const pugi::char_t *)*((_QWORD *)tag_customFriction + 2);
      else
        v236 = (char *)tag_customFriction + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v236);
      v237 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v238 = strlen(v237);
      if ( v238 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v239 = v238;
      if ( v238 >= 0x17 )
      {
        v241 = (v238 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v240 = operator new(v241);
        *(_QWORD *)&dest[16] = v240;
        *(_QWORD *)dest = v241 | 1;
        *(_QWORD *)&dest[8] = v239;
      }
      else
      {
        dest[0] = 2 * v238;
        v240 = &dest[1];
        if ( !v238 )
          goto LABEL_476;
      }
      memcpy(v240, v237, v239);
LABEL_476:
      v240[v239] = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v362);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( (*(_BYTE *)tag_customElasticity & 1) != 0 )
        v242 = (const pugi::char_t *)*((_QWORD *)tag_customElasticity + 2);
      else
        v242 = (char *)tag_customElasticity + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v242);
      v243 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v244 = strlen(v243);
      if ( v244 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v245 = v244;
      if ( v244 >= 0x17 )
      {
        v247 = (v244 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v246 = operator new(v247);
        *(_QWORD *)&dest[16] = v246;
        *(_QWORD *)dest = v247 | 1;
        *(_QWORD *)&dest[8] = v245;
      }
      else
      {
        dest[0] = 2 * v244;
        v246 = &dest[1];
        if ( !v244 )
          goto LABEL_487;
      }
      memcpy(v246, v243, v245);
LABEL_487:
      v246[v245] = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v361);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( (*(_BYTE *)tag_customFrictionWeight & 1) != 0 )
        v248 = (const pugi::char_t *)*((_QWORD *)tag_customFrictionWeight + 2);
      else
        v248 = (char *)tag_customFrictionWeight + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v248);
      v249 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v250 = strlen(v249);
      if ( v250 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v251 = v250;
      if ( v250 >= 0x17 )
      {
        v253 = (v250 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v252 = operator new(v253);
        *(_QWORD *)&dest[16] = v252;
        *(_QWORD *)dest = v253 | 1;
        *(_QWORD *)&dest[8] = v251;
      }
      else
      {
        dest[0] = 2 * v250;
        v252 = &dest[1];
        if ( !v250 )
          goto LABEL_498;
      }
      memcpy(v252, v249, v251);
LABEL_498:
      v252[v251] = 0;
      RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v372);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( (*(_BYTE *)tag_customElasticityWeight & 1) != 0 )
        v254 = (const pugi::char_t *)*((_QWORD *)tag_customElasticityWeight + 2);
      else
        v254 = (char *)tag_customElasticityWeight + 1;
      v355[0] = pugi::xml_node::child(propertyElement, v254);
      v255 = pugi::xml_node::child_value(v355);
      memset(dest, 0, 24);
      v256 = strlen(v255);
      if ( v256 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v257 = v256;
        if ( v256 >= 0x17 )
        {
          v259 = (v256 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v258 = operator new(v259);
          *(_QWORD *)&dest[16] = v258;
          *(_QWORD *)dest = v259 | 1;
          *(_QWORD *)&dest[8] = v257;
        }
        else
        {
          dest[0] = 2 * v256;
          v258 = &dest[1];
          if ( !v256 )
          {
LABEL_509:
            v258[v257] = 0;
            RBX::StringConverter<float>::convertToValue((const std::string *)dest, (float *)&v376);
            v113 = v357;
            if ( (dest[0] & 1) != 0 )
              operator delete(*(void **)&dest[16]);
            LOBYTE(v354[0].flyweight.h.h) = 1;
            HIDWORD(v354[0].flyweight.h.h) = fminf(100.0, fmaxf(0.0099999998, *(float *)&v359[0].normalIdMask));
            v354[1].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)__PAIR64__(COERCE_UNSIGNED_INT(fminf(2.0, fmaxf(0.0, *(float *)&v362))), COERCE_UNSIGNED_INT(fminf(1.0, fmaxf(0.0, *(float *)&v361._root))));
            v354[2].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)__PAIR64__(COERCE_UNSIGNED_INT(fminf(100.0, fmaxf(0.0, *(float *)&v376._root))), COERCE_UNSIGNED_INT(fminf(100.0, fmaxf(0.0, *(float *)&v372._root))));
LABEL_512:
            v129 = descriptor[1]._vptr$Descriptor;
            v130 = *v129;
            v131 = (unsigned int *)v354;
LABEL_513:
            v138 = v113;
            goto LABEL_691;
          }
        }
        memcpy(v258, v255, v257);
        goto LABEL_509;
      }
LABEL_695:
      std::__basic_string_common<true>::__throw_length_error(dest);
LABEL_696:
      std::__basic_string_common<true>::__throw_length_error(v354);
LABEL_697:
      std::__basic_string_common<true>::__throw_length_error(v359);
      goto LABEL_698;
    case 28:
      memset(dest, 0, 24);
      v65 = strlen(v11);
      if ( v65 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v66 = v65;
      if ( v65 >= 0x17 )
      {
        v136 = (v65 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v67 = operator new(v136);
        *(_QWORD *)&dest[16] = v67;
        *(_QWORD *)dest = v136 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v66;
      }
      else
      {
        dest[0] = 2 * v65;
        v67 = &dest[1];
        if ( !v65 )
          goto LABEL_249;
      }
      memcpy(v67, v11, v66);
LABEL_249:
      v67[v66] = 0;
      v137 = RBX::StringConverter<int>::convertToValue((const std::string *)dest, (int *)v354);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( !v137 )
        return;
      RBX::BrickColor::BrickColor((RBX::BrickColor *)dest, (int)v354[0].flyweight.h.h);
LABEL_253:
      v129 = descriptor[1]._vptr$Descriptor;
      v130 = *v129;
      v138 = v10;
      v131 = (unsigned int *)dest;
      goto LABEL_691;
    case 29:
      if ( byte_2AB04D8 )
        FLog::FastLog(
          byte_2AB04D8,
          "Unhandled reflection type ReflectionType_SystemAddress in SerializerPugi::readPropertyValue()",
          0);
      if ( !stru_2AB0580.value )
        return;
      RBX::SerializerPugi::nodeToXml((RBX::SerializerPugi *)dest, propertyElement);
      if ( (dest[0] & 1) != 0 )
        v55 = *(const char **)&dest[16];
      else
        v55 = &dest[1];
      RBXCRASH("UnhandledReflectionType_SystemAddress", v55);
      goto LABEL_456;
    case 30:
      v357 = instance;
      name = RBX::Reflection::Type::getSingleton<RBX::SharedString>()->name;
      v72 = pugi::xml_node::name(propertyElement);
      v73 = strlen(v72);
      v74 = *(unsigned __int8 *)name;
      if ( (v74 & 1) != 0 )
      {
        if ( v73 != *((_QWORD *)name + 1) )
          goto LABEL_274;
      }
      else if ( v73 != v74 >> 1 )
      {
LABEL_274:
        v149 = strlen(v11);
        v370[0] = &off_2876B60;
        std::ios_base::init((std::ios_base *)v370, &dest[8]);
        v370[17] = 0;
        v371 = -1;
        *(_QWORD *)dest = &off_2876AC8;
        v370[0] = off_2876AF0;
        std::streambuf::basic_streambuf(&dest[8]);
        *(_QWORD *)&dest[8] = &off_28753A8;
        *(_OWORD *)v368 = 0;
        v367 = 0;
        v369 = 16;
        v150.__sbuf_ = *(std::ostreambuf_iterator<char>::streambuf_type **)((char *)*(&off_2876AC8 - 3)
                                                                          + (_QWORD)&_To.__sbuf_
                                                                          + 4);
        LODWORD(v355[0]._root) = 0;
        base64<char,std::char_traits<char>>::get<char const*,std::ostreambuf_iterator<char>,int>(
          (const base64<char,std::char_traits<char> > *)v359,
          v11,
          &v11[v149],
          v150,
          (int *)v355);
        std::stringbuf::str((__int64)&v381, (__int64)&dest[8]);
        v354[2].flyweight.h.h = v382;
        *(_OWORD *)&v354[0].flyweight.h.h = v381;
        v381 = 0;
        v382 = 0;
        (*((void (__fastcall **)(int (**)(void), RBX::Instance *, RBX::SharedString *))*descriptor[1]._vptr$Descriptor
         + 5))(
          descriptor[1]._vptr$Descriptor,
          v357,
          v354);
        if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
          operator delete(v354[2].flyweight.h.h);
        *(_QWORD *)dest = &off_2876AC8;
        v370[0] = off_2876AF0;
        *(_QWORD *)&dest[8] = &off_28753A8;
        if ( (v367 & 1) != 0 )
          operator delete(v368[0]);
        std::streambuf::~streambuf();
        std::ostream::~ostream(dest, data);
        std::ios::~ios();
        return;
      }
      if ( (unsigned int)std::string::compare(name, 0, -1, v72, v73) )
        goto LABEL_274;
      RBX::SharedString::SharedString(v354);
      v296 = (pugi::char_t *)pugi::xml_node::child_value(propertyElement);
      memset(dest, 0, 24);
      src = v296;
      v297 = strlen(v296);
      if ( v297 >= 0xFFFFFFFFFFFFFFF0LL )
      {
LABEL_709:
        std::__basic_string_common<true>::__throw_length_error(dest);
        goto LABEL_710;
      }
      v298 = v297;
      if ( v297 >= 0x17 )
      {
        v329 = (v297 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v330 = operator new(v329);
        v300 = src;
        v299 = v330;
        *(_QWORD *)&dest[16] = v330;
        *(_QWORD *)dest = v329 | 1;
        *(_QWORD *)&dest[8] = v298;
      }
      else
      {
        dest[0] = 2 * v297;
        v299 = &dest[1];
        v300 = src;
        if ( !v297 )
          goto LABEL_638;
      }
      memcpy(v299, v300, v298);
LABEL_638:
      v299[v298] = 0;
      SharedStringByBase64Md5 = PugiBinder::getSharedStringByBase64Md5(binder, (const std::string *)dest, v354);
      v332 = v357;
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( !SharedStringByBase64Md5 )
      {
        v351 = pugi::xml_node::child_value(propertyElement);
        RBX::throw_runtime_error("Unknown referenced shared string md5 %s", v351);
      }
      Contents = RBX::SharedString::getContents(v354);
      std::string::basic_string(&v379, Contents);
      *(_QWORD *)&dest[16] = v380;
      *(_OWORD *)dest = v379;
      v379 = 0;
      v380 = 0;
      (*((void (__fastcall **)(int (**)(void), RBX::Instance *, _BYTE *))*descriptor[1]._vptr$Descriptor + 5))(
        descriptor[1]._vptr$Descriptor,
        v332,
        dest);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      if ( (v379 & 1) != 0 )
        operator delete(v380);
      goto LABEL_645;
    case 32:
      LODWORD(v354[0].flyweight.h.h) = 0;
      memset(dest, 0, 24);
      v49 = strlen(v11);
      if ( v49 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v50 = v49;
      if ( v49 >= 0x17 )
      {
        v118 = (v49 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v51 = operator new(v118);
        *(_QWORD *)&dest[16] = v51;
        *(_QWORD *)dest = v118 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v50;
      }
      else
      {
        dest[0] = 2 * v49;
        v51 = &dest[1];
        if ( !v49 )
          goto LABEL_205;
      }
      memcpy(v51, v11, v50);
LABEL_205:
      v51[v50] = 0;
      RBX::StringConverter<unsigned int>::convertToValue((const std::string *)dest, (unsigned int *)v354);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      (*((void (__fastcall **)(RBX::Reflection::PropertyDescriptor *, RBX::Instance *, _QWORD))descriptor->_vptr$Descriptor
       + 19))(
        descriptor,
        v10,
        LODWORD(v354[0].flyweight.h.h));
      return;
    case 41:
      memset(v354, 0, 24);
      v24 = strlen(v11);
      if ( v24 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v25 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v24;
      if ( v24 >= 0x17 )
      {
        v89 = (v24 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v26 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v89);
        v354[2].flyweight.h.h = v26;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v89 | 1);
        v10 = instance;
        v354[1].flyweight.h.h = v25;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v24;
        v26 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v24 )
          goto LABEL_133;
      }
      memcpy(v26, v11, (size_t)v25);
LABEL_133:
      *((_BYTE *)v25 + (_QWORD)v26) = 0;
      *(_QWORD *)&v384.r = v5;
      v384.b = v6;
      RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)dest, *(__m128 *)&stru_3E5440.x, 1.0, v384);
      if ( RBX::StringConverter<RBX::ColorSequence>::convertToValue(
             (const std::string *)v354,
             (RBX::ColorSequence *)dest) )
      {
        goto LABEL_211;
      }
      goto LABEL_212;
    case 43:
      memset(dest, 0, 24);
      v21 = strlen(v11);
      if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v22 = v21;
      if ( v21 >= 0x17 )
      {
        v88 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v23 = operator new(v88);
        *(_QWORD *)&dest[16] = v23;
        *(_QWORD *)dest = v88 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v22;
      }
      else
      {
        dest[0] = 2 * v21;
        v23 = &dest[1];
        if ( !v21 )
          goto LABEL_129;
      }
      memcpy(v23, v11, v22);
LABEL_129:
      v23[v22] = 0;
      v354[0].flyweight.h.h = 0;
      if ( RBX::StringConverter<RBX::NumberRange>::convertToValue((const std::string *)dest, (RBX::NumberRange *)v354) )
LABEL_224:
        (*((void (__fastcall **)(int (**)(void), RBX::Instance *, RBX::SharedString *))*descriptor[1]._vptr$Descriptor
         + 5))(
          descriptor[1]._vptr$Descriptor,
          v10,
          v354);
      goto LABEL_456;
    case 44:
      memset(v354, 0, 24);
      v52 = strlen(v11);
      if ( v52 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_696;
      v53 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v52;
      if ( v52 >= 0x17 )
      {
        v119 = (v52 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v54 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)operator new(v119);
        v354[2].flyweight.h.h = v54;
        v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v119 | 1);
        v10 = instance;
        v354[1].flyweight.h.h = v53;
      }
      else
      {
        LOBYTE(v354[0].flyweight.h.h) = 2 * v52;
        v54 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v354[0].flyweight.h.h + 1);
        if ( !v52 )
          goto LABEL_210;
      }
      memcpy(v54, v11, (size_t)v53);
LABEL_210:
      *((_BYTE *)v53 + (_QWORD)v54) = 0;
      RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)dest, 0.0, v4);
      if ( RBX::StringConverter<RBX::NumberSequence>::convertToValue(
             (const std::string *)v354,
             (RBX::NumberSequence *)dest) )
      {
LABEL_211:
        (*((void (__fastcall **)(int (**)(void), RBX::Instance *, _BYTE *))*descriptor[1]._vptr$Descriptor + 5))(
          descriptor[1]._vptr$Descriptor,
          v10,
          dest);
      }
LABEL_212:
      if ( *(_QWORD *)dest )
      {
        *(_QWORD *)&dest[8] = *(_QWORD *)dest;
        operator delete(*(void **)dest);
      }
      if ( ((__int64)v354[0].flyweight.h.h & 1) != 0 )
        operator delete(v354[2].flyweight.h.h);
      return;
    case 48:
      *(_OWORD *)&v355[0]._root = 0;
      h = 0;
      v354[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)pugi::xml_node::child(propertyElement, "url")._root;
      v59 = pugi::xml_node::child_value((const pugi::xml_node *)v354);
      memset(dest, 0, 24);
      v60 = strlen(v59);
      if ( v60 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(dest);
LABEL_700:
        std::__basic_string_common<true>::__throw_length_error(dest);
LABEL_701:
        std::__basic_string_common<true>::__throw_length_error(dest);
        goto LABEL_702;
      }
      v61 = v60;
      if ( v60 >= 0x17 )
      {
        v169 = (v60 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v62 = operator new(v169);
        *(_QWORD *)&dest[16] = v62;
        *(_QWORD *)dest = v169 | 1;
        *(_QWORD *)&dest[8] = v61;
      }
      else
      {
        dest[0] = 2 * v60;
        v62 = &dest[1];
        if ( !v60 )
          goto LABEL_331;
      }
      memcpy(v62, v59, v61);
LABEL_331:
      v62[v61] = 0;
      std::string::basic_string(v354, dest);
      RBX::ContentId::CorrectBackslash((std::string *)v354);
      LOWORD(v355[0]._root) = 0;
      std::string::reserve(v355, 0);
      h = v354[2].flyweight.h.h;
      *(_OWORD *)&v355[0]._root = *(_OWORD *)&v354[0].flyweight.h.h;
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      (*((void (__fastcall **)(int (**)(void), RBX::Instance *, pugi::xml_node *))*descriptor[1]._vptr$Descriptor + 5))(
        descriptor[1]._vptr$Descriptor,
        instance,
        v355);
      if ( ((__int64)v355[0]._root & 1) != 0 )
        operator delete(h);
      return;
    case 50:
      PugiBinder::announceIDREF(binder, propertyElement, instance, (RBX::Reflection::RefPropertyDescriptor *)descriptor);
      return;
    case 51:
      memset(dest, 0, 24);
      v63 = strlen(v11);
      if ( v63 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v14 = v63;
      if ( v63 >= 0x17 )
      {
        v125 = (v63 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v15 = operator new(v125);
        *(_QWORD *)&dest[16] = v15;
        *(_QWORD *)dest = v125 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v14;
        goto LABEL_226;
      }
      dest[0] = 2 * v63;
      v15 = &dest[1];
      if ( v63 )
        goto LABEL_226;
      goto LABEL_227;
    case 52:
      memset(dest, 0, 24);
      v16 = strlen(v11);
      if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_695;
      v14 = v16;
      if ( v16 >= 0x17 )
      {
        v83 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v15 = operator new(v83);
        *(_QWORD *)&dest[16] = v15;
        *(_QWORD *)dest = v83 | 1;
        v10 = instance;
        *(_QWORD *)&dest[8] = v14;
      }
      else
      {
        dest[0] = 2 * v16;
        v15 = &dest[1];
        if ( !v16 )
          goto LABEL_227;
      }
LABEL_226:
      memcpy(v15, v11, v14);
LABEL_227:
      v15[v14] = 0;
      (*((void (__fastcall **)(RBX::Reflection::PropertyDescriptor *, RBX::Instance *, _BYTE *))descriptor->_vptr$Descriptor
       + 14))(
        descriptor,
        v10,
        dest);
LABEL_456:
      if ( (dest[0] & 1) != 0 )
        goto LABEL_457;
      return;
    case 53:
      if ( byte_2AB04D8 )
        FLog::FastLog(
          byte_2AB04D8,
          "Unhandled reflection type ReflectionType_EventInstance in SerializerPugi::readPropertyValue()",
          0);
      if ( !stru_2AB0580.value )
        return;
      RBX::SerializerPugi::nodeToXml((RBX::SerializerPugi *)dest, propertyElement);
      if ( (dest[0] & 1) != 0 )
        v34 = *(const char **)&dest[16];
      else
        v34 = &dest[1];
      RBXCRASH("UnhandledReflectionType_EventInstance", v34);
      goto LABEL_456;
    case 54:
      if ( byte_2AB04D8 )
        FLog::FastLog(
          byte_2AB04D8,
          "Unhandled reflection type ReflectionType_TweenInfo in SerializerPugi::readPropertyValue()",
          0);
      if ( !stru_2AB0580.value )
        return;
      RBX::SerializerPugi::nodeToXml((RBX::SerializerPugi *)dest, propertyElement);
      if ( (dest[0] & 1) != 0 )
        v76 = *(const char **)&dest[16];
      else
        v76 = &dest[1];
      RBXCRASH("UnhandledReflectionType_TweenInfo", v76);
      goto LABEL_456;
    case 57:
      RBX::Random::Random((RBX::Random *)dest);
      RBX::Random::reseed((RBX::Random *)dest);
      goto LABEL_253;
    case 59:
      v357 = instance;
      v17 = RBX::Reflection::Type::getSingleton<RBX::SharedString>()->name;
      v18 = pugi::xml_node::name(propertyElement);
      v19 = strlen(v18);
      v20 = *(unsigned __int8 *)v17;
      if ( (v20 & 1) == 0 )
      {
        if ( v19 != v20 >> 1 )
          goto LABEL_124;
LABEL_123:
        if ( (unsigned int)std::string::compare(v17, 0, -1, v18, v19) )
          goto LABEL_124;
        RBX::SharedString::SharedString(v354);
        v291 = (pugi::char_t *)pugi::xml_node::child_value(propertyElement);
        memset(dest, 0, 24);
        src = v291;
        v292 = strlen(v291);
        if ( v292 >= 0xFFFFFFFFFFFFFFF0LL )
        {
LABEL_708:
          std::__basic_string_common<true>::__throw_length_error(dest);
          goto LABEL_709;
        }
        v293 = v292;
        if ( v292 >= 0x17 )
        {
          v325 = (v292 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v326 = operator new(v325);
          v295 = src;
          v294 = v326;
          *(_QWORD *)&dest[16] = v326;
          *(_QWORD *)dest = v325 | 1;
          *(_QWORD *)&dest[8] = v293;
        }
        else
        {
          dest[0] = 2 * v292;
          v294 = &dest[1];
          v295 = src;
          if ( !v292 )
            goto LABEL_632;
        }
        memcpy(v294, v295, v293);
LABEL_632:
        v294[v293] = 0;
        v327 = PugiBinder::getSharedStringByBase64Md5(binder, (const std::string *)dest, v354);
        v328 = v357;
        if ( (dest[0] & 1) != 0 )
          operator delete(*(void **)&dest[16]);
        if ( !v327 )
        {
LABEL_710:
          v350 = pugi::xml_node::child_value(propertyElement);
          RBX::throw_runtime_error("Unknown referenced shared string md5 %s", v350);
        }
        (*((void (__fastcall **)(int (**)(void), RBX::Instance *, RBX::SharedString *))*descriptor[1]._vptr$Descriptor
         + 5))(
          descriptor[1]._vptr$Descriptor,
          v328,
          v354);
LABEL_645:
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v354[0].flyweight.h);
        return;
      }
      if ( v19 == *((_QWORD *)v17 + 1) )
        goto LABEL_123;
LABEL_124:
      v84 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>()->name;
      v85 = pugi::xml_node::name(propertyElement);
      v86 = strlen(v85);
      v87 = *(unsigned __int8 *)v84;
      if ( (v87 & 1) != 0 )
      {
        if ( v86 != *((_QWORD *)v84 + 1) )
        {
LABEL_698:
          v349 = pugi::xml_node::name(propertyElement);
          RBX::throw_runtime_error("Invalid type conversion from %s to SharedString", v349);
        }
      }
      else if ( v86 != v87 >> 1 )
      {
        goto LABEL_698;
      }
      if ( (unsigned int)std::string::compare(v84, 0, -1, v85, v86) )
        goto LABEL_698;
      v229 = pugi::xml_node::child_value(propertyElement);
      memset(dest, 0, 24);
      v230 = strlen(v229);
      base64<char,std::char_traits<char>>::decode(v229, v230, (std::string *)dest);
      RBX::SharedString::SharedString(v354, (std::string *)dest);
      (*((void (__fastcall **)(int (**)(void), RBX::Instance *, RBX::SharedString *))*descriptor[1]._vptr$Descriptor + 5))(
        descriptor[1]._vptr$Descriptor,
        v357,
        v354);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v354[0].flyweight.h);
      if ( (dest[0] & 1) != 0 )
LABEL_457:
        operator delete(*(void **)&dest[16]);
      return;
    default:
      if ( byte_2AB04D8 )
        FLog::FastLog(
          byte_2AB04D8,
          "Unknown reflection type %u in SerializerPugi::readPropertyValue()",
          (const void *)reflectionType);
      if ( !stru_2AB0580.value )
        return;
      RBX::SerializerPugi::nodeToXml((RBX::SerializerPugi *)dest, propertyElement);
      if ( (dest[0] & 1) != 0 )
        v82 = *(const char **)&dest[16];
      else
        v82 = &dest[1];
      RBXCRASH("UnknownReflectionType", v82);
      goto LABEL_456;
  }
}


// Address: 0x1e82170 | Name: _ZN3RBX14SerializerPugiL9nodeToXmlERKN4pugi8xml_nodeE
RBX::SerializerPugi *__fastcall RBX::SerializerPugi::nodeToXml(RBX::SerializerPugi *this, const pugi::xml_node *a2)
{
  __int64 (__fastcall **v3)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v4[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v5; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v7; // [rsp+68h] [rbp-D0h]
  _QWORD v8[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v9; // [rsp+100h] [rbp-38h]

  v8[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v8, v4);
  v8[17] = 0;
  v9 = -1;
  v3 = &off_2876AC8;
  v8[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v4);
  v4[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v5 = 0;
  v7 = 16;
  pugi::xml_node::print(a2, (std::ostream *)&v3, " ", 1u, pugi::xml_encoding::encoding_auto, 0);
  std::stringbuf::str((__int64)this, (__int64)v4);
  v3 = &off_2876AC8;
  v8[0] = off_2876AF0;
  v4[0] = &off_28753A8;
  if ( (v5 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v3, data);
  std::ios::~ios();
  return this;
}


// Address: 0x1e822e0 | Name: _ZN3RBX14SerializerPugiL18deserializeElementERKN4pugi8xml_nodeERN3G3D7Vector3E
bool __fastcall RBX::SerializerPugi::deserializeElement(const pugi::xml_node *propertyElement, G3D::Vector3 *value)
{
  const pugi::char_t *v3; // rsi
  const char *v4; // r12
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  const pugi::char_t *v9; // rsi
  bool v10; // bl
  const char *v12; // r12
  size_t v13; // rax
  size_t v14; // rbx
  char *v15; // r13
  size_t v16; // rbp
  const pugi::char_t *v17; // rsi
  const char *v18; // r15
  size_t v19; // rax
  size_t v20; // rbx
  char *v21; // r12
  size_t v22; // rbp
  struct _Unwind_Exception *v24; // rax
  struct _Unwind_Exception *v25; // rbx
  __int128 v26; // [rsp+0h] [rbp-B8h] BYREF
  void *v27; // [rsp+10h] [rbp-A8h]
  __int128 v28; // [rsp+20h] [rbp-98h] BYREF
  void *v29; // [rsp+30h] [rbp-88h]
  __int128 dest; // [rsp+40h] [rbp-78h] BYREF
  void *ptr; // [rsp+50h] [rbp-68h]
  float v32; // [rsp+64h] [rbp-54h] BYREF
  float v33; // [rsp+68h] [rbp-50h] BYREF
  float v34; // [rsp+6Ch] [rbp-4Ch] BYREF
  pugi::xml_node v35; // [rsp+70h] [rbp-48h] BYREF
  pugi::xml_node v36; // [rsp+78h] [rbp-40h] BYREF
  pugi::xml_node v37; // [rsp+80h] [rbp-38h] BYREF

  if ( (*(_BYTE *)tag_X & 1) != 0 )
    v3 = (const pugi::char_t *)*((_QWORD *)tag_X + 2);
  else
    v3 = (char *)tag_X + 1;
  v37._root = pugi::xml_node::child(propertyElement, v3)._root;
  v4 = pugi::xml_node::child_value(&v37);
  dest = 0;
  ptr = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_45:
    std::__basic_string_common<true>::__throw_length_error(&v28);
    goto LABEL_46;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    ptr = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  if ( v5 )
LABEL_9:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  if ( !RBX::StringConverter<float>::convertToValue((const std::string *)&dest, &v34) )
  {
    v10 = 0;
    if ( (dest & 1) == 0 )
      goto LABEL_39;
    goto LABEL_14;
  }
  if ( (*(_BYTE *)tag_Y & 1) != 0 )
    v9 = (const pugi::char_t *)*((_QWORD *)tag_Y + 2);
  else
    v9 = (char *)tag_Y + 1;
  v36._root = pugi::xml_node::child(propertyElement, v9)._root;
  v12 = pugi::xml_node::child_value(&v36);
  v28 = 0;
  v29 = 0;
  v13 = strlen(v12);
  if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_45;
  v14 = v13;
  if ( v13 >= 0x17 )
  {
    v16 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = (char *)operator new(v16);
    v29 = v15;
    *(_QWORD *)&v28 = v16 | 1;
    *((_QWORD *)&v28 + 1) = v14;
    goto LABEL_22;
  }
  LOBYTE(v28) = 2 * v13;
  v15 = (char *)&v28 + 1;
  if ( v13 )
LABEL_22:
    memcpy(v15, v12, v14);
  v15[v14] = 0;
  if ( !RBX::StringConverter<float>::convertToValue((const std::string *)&v28, &v33) )
  {
    v10 = 0;
    if ( (v28 & 1) == 0 )
      goto LABEL_38;
    goto LABEL_27;
  }
  if ( (*(_BYTE *)tag_Z & 1) != 0 )
    v17 = (const pugi::char_t *)*((_QWORD *)tag_Z + 2);
  else
    v17 = (char *)tag_Z + 1;
  v35._root = pugi::xml_node::child(propertyElement, v17)._root;
  v18 = pugi::xml_node::child_value(&v35);
  v26 = 0;
  v27 = 0;
  v19 = strlen(v18);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_46:
    std::__basic_string_common<true>::__throw_length_error(&v26);
    v25 = v24;
    if ( (v26 & 1) != 0 )
    {
      operator delete(v27);
      if ( (v28 & 1) == 0 )
      {
LABEL_48:
        if ( (dest & 1) == 0 )
          goto LABEL_49;
        goto LABEL_52;
      }
    }
    else if ( (v28 & 1) == 0 )
    {
      goto LABEL_48;
    }
    operator delete(v29);
    if ( (dest & 1) == 0 )
LABEL_49:
      _Unwind_Resume(v25);
LABEL_52:
    operator delete(ptr);
    _Unwind_Resume(v25);
  }
  v20 = v19;
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = (char *)operator new(v22);
    v27 = v21;
    *(_QWORD *)&v26 = v22 | 1;
    *((_QWORD *)&v26 + 1) = v20;
    goto LABEL_35;
  }
  LOBYTE(v26) = 2 * v19;
  v21 = (char *)&v26 + 1;
  if ( v19 )
LABEL_35:
    memcpy(v21, v18, v20);
  v21[v20] = 0;
  v10 = RBX::StringConverter<float>::convertToValue((const std::string *)&v26, &v32);
  if ( (v26 & 1) == 0 )
  {
    if ( (v28 & 1) == 0 )
      goto LABEL_38;
LABEL_27:
    operator delete(v29);
    if ( (dest & 1) == 0 )
      goto LABEL_39;
    goto LABEL_14;
  }
  operator delete(v27);
  if ( (v28 & 1) != 0 )
    goto LABEL_27;
LABEL_38:
  if ( (dest & 1) == 0 )
  {
LABEL_39:
    if ( v10 )
      goto LABEL_40;
    return 0;
  }
LABEL_14:
  operator delete(ptr);
  if ( v10 )
  {
LABEL_40:
    value->x = v34;
    value->y = v33;
    value->z = v32;
    return 1;
  }
  return 0;
}


// Address: 0x1e82680 | Name: _ZN3RBX14SerializerPugiL18deserializeElementERKN4pugi8xml_nodeERN3G3D7Vector2E
bool __fastcall RBX::SerializerPugi::deserializeElement(const pugi::xml_node *propertyElement, G3D::Vector2 *value)
{
  const pugi::char_t *v3; // rsi
  const char *v4; // r12
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  const pugi::char_t *v9; // rsi
  bool v10; // bl
  const char *v12; // r15
  size_t v13; // rax
  size_t v14; // r13
  char *v15; // r12
  size_t v16; // rbx
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbx
  __int128 v20; // [rsp+0h] [rbp-88h] BYREF
  void *v21; // [rsp+10h] [rbp-78h]
  __int128 dest; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  float v24; // [rsp+40h] [rbp-48h] BYREF
  float v25; // [rsp+44h] [rbp-44h] BYREF
  pugi::xml_node v26; // [rsp+48h] [rbp-40h] BYREF
  pugi::xml_node v27; // [rsp+50h] [rbp-38h] BYREF

  if ( (*(_BYTE *)tag_X & 1) != 0 )
    v3 = (const pugi::char_t *)*((_QWORD *)tag_X + 2);
  else
    v3 = (char *)tag_X + 1;
  v27._root = pugi::xml_node::child(propertyElement, v3)._root;
  v4 = pugi::xml_node::child_value(&v27);
  dest = 0;
  ptr = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_31;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    ptr = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  if ( v5 )
LABEL_9:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  if ( !RBX::StringConverter<float>::convertToValue((const std::string *)&dest, &v25) )
  {
    v10 = 0;
    if ( (dest & 1) == 0 )
      goto LABEL_25;
    goto LABEL_14;
  }
  if ( (*(_BYTE *)tag_Y & 1) != 0 )
    v9 = (const pugi::char_t *)*((_QWORD *)tag_Y + 2);
  else
    v9 = (char *)tag_Y + 1;
  v26._root = pugi::xml_node::child(propertyElement, v9)._root;
  v12 = pugi::xml_node::child_value(&v26);
  v20 = 0;
  v21 = 0;
  v13 = strlen(v12);
  if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_31:
    std::__basic_string_common<true>::__throw_length_error(&v20);
    v19 = v18;
    if ( (v20 & 1) != 0 )
    {
      operator delete(v21);
      if ( (dest & 1) == 0 )
LABEL_33:
        _Unwind_Resume(v19);
    }
    else if ( (dest & 1) == 0 )
    {
      goto LABEL_33;
    }
    operator delete(ptr);
    _Unwind_Resume(v19);
  }
  v14 = v13;
  if ( v13 >= 0x17 )
  {
    v16 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = (char *)operator new(v16);
    v21 = v15;
    *(_QWORD *)&v20 = v16 | 1;
    *((_QWORD *)&v20 + 1) = v14;
    goto LABEL_22;
  }
  LOBYTE(v20) = 2 * v13;
  v15 = (char *)&v20 + 1;
  if ( v13 )
LABEL_22:
    memcpy(v15, v12, v14);
  v15[v14] = 0;
  v10 = RBX::StringConverter<float>::convertToValue((const std::string *)&v20, &v24);
  if ( (v20 & 1) != 0 )
  {
    operator delete(v21);
    if ( (dest & 1) == 0 )
    {
LABEL_25:
      if ( v10 )
        goto LABEL_26;
      return 0;
    }
  }
  else if ( (dest & 1) == 0 )
  {
    goto LABEL_25;
  }
LABEL_14:
  operator delete(ptr);
  if ( v10 )
  {
LABEL_26:
    value->x = v25;
    value->y = v24;
    return 1;
  }
  return 0;
}


// Address: 0x1e828f0 | Name: _ZN3RBX14SerializerPugiL18deserializeElementERKN4pugi8xml_nodeERN3G3D12Vector3int16E
bool __fastcall RBX::SerializerPugi::deserializeElement(
        const pugi::xml_node *propertyElement,
        G3D::Vector3int16 *value)
{
  const pugi::char_t *v3; // rsi
  const char *v4; // r12
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  const pugi::char_t *v9; // rsi
  bool v10; // bl
  const char *v12; // r12
  size_t v13; // rax
  size_t v14; // rbx
  char *v15; // r13
  size_t v16; // rbp
  const pugi::char_t *v17; // rsi
  const char *v18; // r15
  size_t v19; // rax
  size_t v20; // rbx
  char *v21; // r12
  size_t v22; // rbp
  struct _Unwind_Exception *v24; // rax
  struct _Unwind_Exception *v25; // rbx
  __int128 v26; // [rsp+0h] [rbp-B8h] BYREF
  void *v27; // [rsp+10h] [rbp-A8h]
  __int128 v28; // [rsp+20h] [rbp-98h] BYREF
  void *v29; // [rsp+30h] [rbp-88h]
  __int128 dest; // [rsp+40h] [rbp-78h] BYREF
  void *ptr; // [rsp+50h] [rbp-68h]
  int v32; // [rsp+64h] [rbp-54h] BYREF
  int v33; // [rsp+68h] [rbp-50h] BYREF
  int v34; // [rsp+6Ch] [rbp-4Ch] BYREF
  pugi::xml_node v35; // [rsp+70h] [rbp-48h] BYREF
  pugi::xml_node v36; // [rsp+78h] [rbp-40h] BYREF
  pugi::xml_node v37; // [rsp+80h] [rbp-38h] BYREF

  if ( (*(_BYTE *)tag_X & 1) != 0 )
    v3 = (const pugi::char_t *)*((_QWORD *)tag_X + 2);
  else
    v3 = (char *)tag_X + 1;
  v37._root = pugi::xml_node::child(propertyElement, v3)._root;
  v4 = pugi::xml_node::child_value(&v37);
  dest = 0;
  ptr = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_45:
    std::__basic_string_common<true>::__throw_length_error(&v28);
    goto LABEL_46;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    ptr = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  if ( v5 )
LABEL_9:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  if ( !RBX::StringConverter<int>::convertToValue((const std::string *)&dest, &v34) )
  {
    v10 = 0;
    if ( (dest & 1) == 0 )
      goto LABEL_39;
    goto LABEL_14;
  }
  if ( (*(_BYTE *)tag_Y & 1) != 0 )
    v9 = (const pugi::char_t *)*((_QWORD *)tag_Y + 2);
  else
    v9 = (char *)tag_Y + 1;
  v36._root = pugi::xml_node::child(propertyElement, v9)._root;
  v12 = pugi::xml_node::child_value(&v36);
  v28 = 0;
  v29 = 0;
  v13 = strlen(v12);
  if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_45;
  v14 = v13;
  if ( v13 >= 0x17 )
  {
    v16 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = (char *)operator new(v16);
    v29 = v15;
    *(_QWORD *)&v28 = v16 | 1;
    *((_QWORD *)&v28 + 1) = v14;
    goto LABEL_22;
  }
  LOBYTE(v28) = 2 * v13;
  v15 = (char *)&v28 + 1;
  if ( v13 )
LABEL_22:
    memcpy(v15, v12, v14);
  v15[v14] = 0;
  if ( !RBX::StringConverter<int>::convertToValue((const std::string *)&v28, &v33) )
  {
    v10 = 0;
    if ( (v28 & 1) == 0 )
      goto LABEL_38;
    goto LABEL_27;
  }
  if ( (*(_BYTE *)tag_Z & 1) != 0 )
    v17 = (const pugi::char_t *)*((_QWORD *)tag_Z + 2);
  else
    v17 = (char *)tag_Z + 1;
  v35._root = pugi::xml_node::child(propertyElement, v17)._root;
  v18 = pugi::xml_node::child_value(&v35);
  v26 = 0;
  v27 = 0;
  v19 = strlen(v18);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_46:
    std::__basic_string_common<true>::__throw_length_error(&v26);
    v25 = v24;
    if ( (v26 & 1) != 0 )
    {
      operator delete(v27);
      if ( (v28 & 1) == 0 )
      {
LABEL_48:
        if ( (dest & 1) == 0 )
          goto LABEL_49;
        goto LABEL_52;
      }
    }
    else if ( (v28 & 1) == 0 )
    {
      goto LABEL_48;
    }
    operator delete(v29);
    if ( (dest & 1) == 0 )
LABEL_49:
      _Unwind_Resume(v25);
LABEL_52:
    operator delete(ptr);
    _Unwind_Resume(v25);
  }
  v20 = v19;
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = (char *)operator new(v22);
    v27 = v21;
    *(_QWORD *)&v26 = v22 | 1;
    *((_QWORD *)&v26 + 1) = v20;
    goto LABEL_35;
  }
  LOBYTE(v26) = 2 * v19;
  v21 = (char *)&v26 + 1;
  if ( v19 )
LABEL_35:
    memcpy(v21, v18, v20);
  v21[v20] = 0;
  v10 = RBX::StringConverter<int>::convertToValue((const std::string *)&v26, &v32);
  if ( (v26 & 1) == 0 )
  {
    if ( (v28 & 1) == 0 )
      goto LABEL_38;
LABEL_27:
    operator delete(v29);
    if ( (dest & 1) == 0 )
      goto LABEL_39;
    goto LABEL_14;
  }
  operator delete(v27);
  if ( (v28 & 1) != 0 )
    goto LABEL_27;
LABEL_38:
  if ( (dest & 1) == 0 )
  {
LABEL_39:
    if ( v10 )
      goto LABEL_40;
    return 0;
  }
LABEL_14:
  operator delete(ptr);
  if ( v10 )
  {
LABEL_40:
    value->x = v34;
    value->y = v33;
    value->z = v32;
    return 1;
  }
  return 0;
}


// Address: 0x1e82ca0 | Name: _ZN10PugiBinderD2Ev
void __fastcall PugiBinder::~PugiBinder(PugiBinder *this)
{
  void *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v5; // rbx
  _QWORD *v6; // r12
  _QWORD *v7; // r15
  volatile signed __int32 *v8; // rbx
  void *v9; // rdi

  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    *((_QWORD *)this + 12) = v2;
    operator delete(v2);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 7) )
    {
      v4 = *((_QWORD *)this + 6);
      v5 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v3[v4];
      do
      {
        v3[v4] = v5->h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v5 + 5);
        if ( ((__int64)v5[2].h & 1) != 0 )
          operator delete(v5[4].h);
        operator delete(v5);
        --*((_QWORD *)this + 7);
        v5 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 10);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 72) = 0;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 2);
  while ( v6 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    v8 = (volatile signed __int32 *)v7[5];
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    operator delete(v7);
  }
  v9 = *(void **)this;
  *(_QWORD *)this = 0;
  if ( v9 )
    operator delete(v9);
}


// Address: 0x1e82db0 | Name: _ZN10PugiBinder10announceIDERKN4pugi13xml_attributeEPN3RBX10Reflection13DescribedBaseE
void __fastcall PugiBinder::announceID(
        PugiBinder *this,
        const pugi::xml_attribute *valueID,
        RBX::Reflection::DescribedBase *source)
{
  const pugi::char_t *v4; // rax
  const char *v5; // r12
  const RBX::Name *v6; // rbx
  size_t v7; // rax
  unsigned __int64 v8; // rcx
  const RBX::Name *v9; // rbx
  size_t v10; // rax
  unsigned __int64 v11; // rcx
  RBX::InstanceHandle *v12; // rbx
  unsigned __int64 v13; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  size_t v15; // rax
  size_t v16; // r13
  char *v17; // r15
  size_t v18; // rbx
  void *v19; // rax
  std::unordered_map<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle>::key_type dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::Reflection::DescribedBase> target; // [rsp+20h] [rbp-38h] BYREF

  v4 = pugi::xml_attribute::value(valueID);
  if ( !*v4 )
    return;
  v5 = v4;
  v6 = value_IDREF_null;
  v7 = strlen(v4);
  v8 = *(unsigned __int8 *)v6;
  if ( (v8 & 1) != 0 )
  {
    if ( v7 != *((_QWORD *)v6 + 1) )
      goto LABEL_7;
  }
  else if ( v7 != v8 >> 1 )
  {
    goto LABEL_7;
  }
  if ( !(unsigned int)std::string::compare(v6, 0, -1, v5, v7) )
    return;
LABEL_7:
  v9 = value_IDREF_nil;
  v10 = strlen(v5);
  v11 = *(unsigned __int8 *)v9;
  if ( (v11 & 1) != 0 )
  {
    if ( v10 != *((_QWORD *)v9 + 1) )
      goto LABEL_12;
  }
  else if ( v10 != v11 >> 1 )
  {
    goto LABEL_12;
  }
  if ( !(unsigned int)std::string::compare(v9, 0, -1, v5, v10) )
    return;
LABEL_12:
  dest.ptr_ = v5;
  dest.len_ = strlen(v5);
  v12 = std::unordered_map<boost::basic_string_view<char,std::char_traits<char>>,RBX::InstanceHandle>::operator[](
          (std::unordered_map<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle> *)this,
          &dest);
  RBX::shared_from<RBX::Reflection::DescribedBase>(&target.px, source);
  RBX::InstanceHandle::linkTo(v12, (boost::shared_ptr<RBX::Reflection::DescribedBase>)__PAIR128__(v13, &target));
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
  {
    dest = 0;
    ptr = 0;
    v15 = strlen(v5);
    if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      sub_D9C950(v19);
    }
    v16 = v15;
    if ( v15 >= 0x17 )
    {
      v18 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v17 = (char *)operator new(v18);
      ptr = v17;
      dest.ptr_ = (const char *)(v18 | 1);
      dest.len_ = v16;
    }
    else
    {
      LOBYTE(dest.ptr_) = 2 * v15;
      v17 = (char *)&dest.ptr_ + 1;
      if ( !v15 )
      {
LABEL_23:
        v17[v16] = 0;
        RBX::Reflection::DescribedBase::setXmlId(source, (const std::string *)&dest);
        if ( ((__int64)dest.ptr_ & 1) != 0 )
          operator delete(ptr);
        return;
      }
    }
    memcpy(v17, v5, v16);
    goto LABEL_23;
  }
}


// Address: 0x1e83750 | Name: _ZN10PugiBinder26getSharedStringByBase64Md5ERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPN3RBX12SharedStringE
bool __fastcall PugiBinder::getSharedStringByBase64Md5(
        PugiBinder *this,
        const std::string *base64Md5,
        RBX::SharedString *out)
{
  unsigned __int64 v4; // rax
  char *v5; // r15
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  volatile signed __int32 *v13; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v16; // [rsp+8h] [rbp-20h] BYREF

  v4 = *(unsigned __int8 *)base64Md5;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)base64Md5 + 2);
    v6 = *((_QWORD *)base64Md5 + 1);
  }
  else
  {
    v5 = (char *)base64Md5 + 1;
    v6 = v4 >> 1;
  }
  if ( v6 )
  {
    v7 = v6 & 1;
    if ( v6 == 1 )
    {
      v8 = 0;
    }
    else
    {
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
      if ( !v7 )
        goto LABEL_12;
    }
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
  }
  else
  {
    v8 = 0;
  }
LABEL_12:
  v11 = ~v8 + (v8 << 21);
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::SharedString>>,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 40),
                2147483649u
              * ((21 * ((265 * (v11 ^ (v11 >> 24))) ^ ((265 * (v11 ^ (v11 >> 24))) >> 14)))
               ^ ((21 * ((265 * (v11 ^ (v11 >> 24))) ^ ((265 * (v11 ^ (v11 >> 24))) >> 14))) >> 28)),
                base64Md5,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 40) + 41).node_;
  if ( v12.node_ )
  {
    v13 = (volatile signed __int32 *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3);
    _InterlockedExchangeAdd(v13 + 10, 1u);
    h = out->flyweight.h.h;
    out->flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v13;
    v16.h = h;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v16);
    return 1;
  }
  else
  {
    return 0;
  }
}


// Address: 0x1e838b0 | Name: _ZN10PugiBinder13announceIDREFERKN4pugi8xml_nodeEPN3RBX10Reflection13DescribedBaseEPNS5_21RefPropertyDescriptorE
void __fastcall PugiBinder::announceIDREF(
        PugiBinder *this,
        const pugi::xml_node *valueIDREF,
        RBX::Reflection::DescribedBase *propertyOwner,
        RBX::Reflection::RefPropertyDescriptor *propertyDescriptor)
{
  const char *v7; // rax
  const char *v8; // rbx
  const RBX::Name *v9; // rbp
  size_t v10; // rax
  unsigned __int64 v11; // rcx
  const RBX::Name *v12; // rbp
  size_t v13; // rax
  unsigned __int64 v14; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  char *v16; // r13
  char *v17; // rax
  char *v18; // rdi
  __int64 v19; // rcx
  _BYTE *v20; // rsi
  signed __int64 v21; // r13
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  char *v25; // rax
  __int64 v26; // rdx
  const char **v27; // rdi
  char *v28; // r14
  void *v29; // rax
  __int64 v30; // [rsp+8h] [rbp-50h]
  RBX::Reflection::RefPropertyDescriptor *v31; // [rsp+10h] [rbp-48h]
  RBX::InstanceHandle handle; // [rsp+18h] [rbp-40h] BYREF

  v7 = pugi::xml_node::child_value(valueIDREF);
  if ( *v7 )
  {
    v8 = v7;
    v9 = value_IDREF_null;
    v10 = strlen(v7);
    v11 = *(unsigned __int8 *)v9;
    if ( (v11 & 1) != 0 )
    {
      if ( v10 != *((_QWORD *)v9 + 1) )
      {
LABEL_7:
        v12 = value_IDREF_nil;
        v13 = strlen(v8);
        v14 = *(unsigned __int8 *)v12;
        if ( (v14 & 1) != 0 )
        {
          if ( v13 != *((_QWORD *)v12 + 1) )
          {
LABEL_16:
            v16 = (char *)*((_QWORD *)this + 12);
            v17 = (char *)*((_QWORD *)this + 13);
            if ( v16 == v17 )
            {
              v31 = propertyDescriptor;
              v18 = (char *)this + 88;
              v19 = 0xAAAAAAAAAAAAAAALL;
              v20 = (_BYTE *)*((_QWORD *)this + 11);
              v21 = v16 - v20;
              v22 = 0xAAAAAAAAAAAAAAABLL * (v21 >> 3);
              if ( v22 + 1 > 0xAAAAAAAAAAAAAAALL )
              {
                std::__vector_base_common<true>::__throw_length_error(v18);
                sub_D9C950(v29);
              }
              v23 = 0xAAAAAAAAAAAAAAABLL * ((v17 - v20) >> 3);
              if ( v23 > 0x555555555555554LL )
                goto LABEL_24;
              v24 = 2 * v23;
              if ( v24 < v22 + 1 )
                v24 = v22 + 1;
              v19 = v24;
              if ( v24 )
              {
LABEL_24:
                v30 = v19;
                v25 = (char *)operator new(24 * v19);
                v26 = v30;
              }
              else
              {
                v26 = 0;
                v25 = 0;
              }
              v27 = (const char **)&v25[8 * (v21 >> 3)];
              v28 = &v25[24 * v26];
              *v27 = v8;
              v27[1] = (const char *)propertyOwner;
              v27[2] = (const char *)v31;
              if ( v21 > 0 )
                memcpy(&v27[3 * (v21 / -24)], v20, v21);
              *((_QWORD *)this + 11) = &v27[3 * (v21 / -24)];
              *((_QWORD *)this + 12) = v27 + 3;
              *((_QWORD *)this + 13) = v28;
              if ( v20 )
                operator delete(v20);
            }
            else
            {
              *(_QWORD *)v16 = v8;
              *((_QWORD *)v16 + 1) = propertyOwner;
              *((_QWORD *)v16 + 2) = propertyDescriptor;
              *((_QWORD *)this + 12) += 24LL;
            }
            return;
          }
        }
        else if ( v13 != v14 >> 1 )
        {
          goto LABEL_16;
        }
        if ( !(unsigned int)std::string::compare(v12, 0, -1, v8, v13) )
          return;
        goto LABEL_16;
      }
    }
    else if ( v10 != v11 >> 1 )
    {
      goto LABEL_7;
    }
    if ( (unsigned int)std::string::compare(v9, 0, -1, v8, v10) )
      goto LABEL_7;
  }
  RBX::InstanceHandle::InstanceHandle(&handle, 0);
  PugiBinder::resolve(this, propertyDescriptor, propertyOwner, &handle);
  pi = handle.target.pn.pi_;
  if ( handle.target.pn.pi_ )
  {
    if ( !_InterlockedSub(&handle.target.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1e83b80 | Name: _ZNK10PugiBinder7resolveEPN3RBX10Reflection21RefPropertyDescriptorEPNS1_13DescribedBaseERKNS0_14InstanceHandleE
void __fastcall PugiBinder::resolve(
        const PugiBinder *this,
        RBX::Reflection::RefPropertyDescriptor *propertyDescriptor,
        RBX::Reflection::DescribedBase *propertyOwner,
        const RBX::InstanceHandle *handle)
{
  boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rbx

  px = handle->target.px;
  pi = handle->target.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  (*((void (__fastcall **)(RBX::Reflection::RefPropertyDescriptor *, RBX::Reflection::DescribedBase *, boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *))propertyDescriptor->_vptr$Descriptor
   + 19))(
    propertyDescriptor,
    propertyOwner,
    px);
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1e83c20 | Name: _ZN10PugiBinder12resolveIDREFENS_10RefBindingE
char __fastcall PugiBinder::resolveIDREF(
        std::__hash_table<std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle>,std::__unordered_map_hasher<boost::basic_string_view<char,std::char_traits<char> >,std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle>,std::hash<boost::string_view>,true>,std::__unordered_map_equal<boost::basic_string_view<char,std::char_traits<char> >,std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle>,std::equal_to<boost::basic_string_view<char,std::char_traits<char> > >,true>,std::allocator<std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle> > > *this,
        PugiBinder::RefBinding binding)
{
  std::__hash_table<std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle>,std::__unordered_map_hasher<boost::basic_string_view<char,std::char_traits<char> >,std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle>,std::hash<boost::string_view>,true>,std::__unordered_map_equal<boost::basic_string_view<char,std::char_traits<char> >,std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle>,std::equal_to<boost::basic_string_view<char,std::char_traits<char> > >,true>,std::allocator<std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char> >,RBX::InstanceHandle> > >::iterator v2; // rax
  volatile signed __int32 *len; // rbx
  boost::basic_string_view<char,std::char_traits<char> > __k; // [rsp+8h] [rbp-30h] BYREF

  __k.ptr_ = binding.valueIDREF;
  __k.len_ = strlen(binding.valueIDREF);
  v2.__node_ = std::__hash_table<std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char>>,RBX::InstanceHandle>,std::__unordered_map_hasher<boost::basic_string_view<char,std::char_traits<char>>,std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char>>,RBX::InstanceHandle>,std::hash<boost::basic_string_view<char,std::char_traits<char>>>,true>,std::__unordered_map_equal<boost::basic_string_view<char,std::char_traits<char>>,std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char>>,RBX::InstanceHandle>,std::equal_to<boost::basic_string_view<char,std::char_traits<char>>>,true>,std::allocator<std::__hash_value_type<boost::basic_string_view<char,std::char_traits<char>>,RBX::InstanceHandle>>>::find<boost::basic_string_view<char,std::char_traits<char>>>(
                 this,
                 &__k).__node_;
  if ( v2.__node_ )
  {
    PugiBinder::resolve(
      (const PugiBinder *)this,
      binding.propertyDescriptor,
      binding.propertyOwner,
      (const RBX::InstanceHandle *)&v2.__node_[4]);
    return 1;
  }
  else
  {
    RBX::InstanceHandle::InstanceHandle((RBX::InstanceHandle *)&__k, 0);
    PugiBinder::resolve(
      (const PugiBinder *)this,
      binding.propertyDescriptor,
      binding.propertyOwner,
      (const RBX::InstanceHandle *)&__k);
    len = (volatile signed __int32 *)__k.len_;
    if ( __k.len_ && !_InterlockedSub((volatile signed __int32 *)(__k.len_ + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)len + 16LL))(len);
      if ( !_InterlockedSub(len + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)len + 24LL))(len);
    }
    return 0;
  }
}


// Address: 0x1e83eb0 | Name: _GLOBAL__sub_I_SerializerPugi.cpp
void __cdecl GLOBAL__sub_I_SerializerPugi_cpp()
{
  qword_2AB0568 = (__int64)boost::system::generic_category();
  qword_2AB0570 = (__int64)boost::system::generic_category();
  qword_2AB0578 = (__int64)boost::system::system_category();
  stru_2AB0580.value = 0;
  stru_2AB0580.name = "PugiCrashOnUnhandledXml";
  dword_2AB0590 = FLog::RegisterFlag("PugiCrashOnUnhandledXml", &stru_2AB0580, FastVarType::FASTVARTYPE_DYNAMIC);
}


