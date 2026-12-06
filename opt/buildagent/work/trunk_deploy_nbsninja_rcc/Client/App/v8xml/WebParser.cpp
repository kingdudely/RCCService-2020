// Address: 0x1e83f10 | Name: _ZN3RBX9WebParser23parseWebGenericResponseERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS_10Reflection7VariantE
bool __fastcall RBX::WebParser::parseWebGenericResponse(std::istream *stream, RBX::Reflection::Variant *result)
{
  bool v2; // bp
  XmlElement *root; // [rsp+0h] [rbp-78h]
  volatile signed __int32 *v5; // [rsp+8h] [rbp-70h]
  TextXmlParser v6; // [rsp+10h] [rbp-68h] BYREF

  XmlParser::XmlParser(&v6, *(std::streambuf **)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 40));
  v6._vptr$XmlParser = (int (**)(void))&off_29A1528;
  *(_OWORD *)&v6.legacyHashes.__tree_.__pair1_.__value_.__left_ = 0;
  v6.legacyHashes.__tree_.__begin_node_ = &v6.legacyHashes.__tree_.__pair1_.__value_;
  TextXmlParser::parse(&v6);
  v2 = RBX::WebParser::parseWebGenericResponse(root, result);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
    }
  }
  TextXmlParser::~TextXmlParser(&v6);
  return v2;
}


// Address: 0x1e84000 | Name: _ZN3RBX9WebParser23parseWebGenericResponseEPK10XmlElementRNS_10Reflection7VariantE
bool __fastcall RBX::WebParser::parseWebGenericResponse(const XmlElement *root, RBX::Reflection::Variant *result)
{
  const XmlTag *tag; // rax
  bool Value; // cl
  bool v4; // al
  char *v5; // rax
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> > v10; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > rhs; // [rsp+18h] [rbp-20h] BYREF

  tag = root->tag;
  if ( tag == tag_WebTable )
  {
    v5 = (char *)operator new(0x18u);
    *(_OWORD *)(v5 + 8) = 0;
    *(_QWORD *)v5 = v5 + 8;
    boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant>>::shared_ptr<std::map<std::string,RBX::Reflection::Variant>>(
      &v10,
      (std::map<std::string,RBX::Reflection::Variant> *)v5);
    if ( !RBX::WebParser::loadTable(root, v10.px) )
    {
      pi = v10.pn.pi_;
      if ( v10.pn.pi_ )
      {
        if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      return 0;
    }
    rhs = (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)v10;
    if ( v10.pn.pi_ )
      _InterlockedAdd(&v10.pn.pi_->use_count_, 1u);
    result->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>,(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>*)0>(
      &result->value,
      &rhs);
    v6 = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    v7 = v10.pn.pi_;
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    return 1;
  }
  if ( tag == tag_WebList )
  {
    boost::make_shared<std::vector<RBX::Reflection::Variant>>();
    if ( !RBX::WebParser::loadList(root, v10.px) )
    {
      if ( v10.pn.pi_ )
      {
        if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 2))(v10.pn.pi_);
          if ( !_InterlockedSub(&v10.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 3))(v10.pn.pi_);
        }
      }
      return 0;
    }
    rhs = (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)v10;
    if ( v10.pn.pi_ )
      _InterlockedAdd(&v10.pn.pi_->use_count_, 1u);
    result->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
      &result->value,
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&rhs);
    v8 = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 2))(v10.pn.pi_);
        if ( !_InterlockedSub(&v10.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10.pn.pi_->_vptr$sp_counted_base + 3))(v10.pn.pi_);
      }
    }
    return 1;
  }
  if ( tag != tag_WebValue )
    return 0;
  Value = RBX::WebParser::loadValue(root, result);
  v4 = 1;
  if ( !Value )
    return 0;
  return v4;
}


// Address: 0x1e84360 | Name: _ZN3RBX9WebParser9loadTableEPK10XmlElementRNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SD_EEEEEE
bool __fastcall RBX::WebParser::loadTable(const XmlElement *tableElement, RBX::Reflection::ValueMap *result)
{
  const XmlElement *FirstChildByTag; // rbx
  const XmlTag *v3; // r13
  const XmlTag *v4; // r14
  const XmlElement *v5; // rax
  const XmlNameValuePair *v6; // rbp
  bool v7; // bp
  const XmlElement *v8; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>,bool> v9; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v10; // r12
  char v11; // bp
  std::tuple<> __args; // [rsp+8h] [rbp-E0h] BYREF
  __int128 v14; // [rsp+10h] [rbp-D8h] BYREF
  void *ptr; // [rsp+20h] [rbp-C8h]
  XmlElement *v16; // [rsp+28h] [rbp-C0h]
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > *p_tree; // [rsp+30h] [rbp-B8h]
  std::tuple<const std::string &> v18; // [rsp+38h] [rbp-B0h] BYREF
  RBX::Reflection::Variant value; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+B0h] [rbp-38h]

  p_tree = &result->__tree_;
  v20 = __readfsqword(0x28u);
  v16 = (XmlElement *)tableElement;
  FirstChildByTag = XmlElement::findFirstChildByTag(tableElement, tag_WebEntry);
  v3 = tag_WebKey;
  v4 = tag_WebValue;
  while ( FirstChildByTag )
  {
    v14 = 0;
    ptr = 0;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v5 = XmlElement::findFirstChildByTag(FirstChildByTag, v3);
    v7 = v5
      && (v6 = &v5->XmlNameValuePair, XmlNameValuePair::isValueType<std::string>(&v5->XmlNameValuePair))
      && XmlNameValuePair::getValue(v6, (std::string *)&v14);
    v8 = XmlElement::findFirstChildByTag(FirstChildByTag, v4);
    if ( v8 && RBX::WebParser::loadValue(v8, &value) && v7 )
    {
      v18.__base_.__value_ = (const std::string *)&v14;
      v9 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
             p_tree,
             (const std::string *)&v14,
             &stru_572398,
             &v18,
             &__args);
      v10 = v9.first.__ptr_;
      v9.first.__ptr_[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)value._type;
      if ( &value != (RBX::Reflection::Variant *)&v9.first.__ptr_[7] )
      {
        v9.first.__ptr_ = v9.first.__ptr_[8].__left_;
        if ( v9.first.__ptr_ )
        {
          ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, __int128 *, _QWORD))v9.first.__ptr_[2].__left_)(
            &v10[9],
            &v14,
            *(_QWORD *)&v9.second);
          v10[8].__left_ = 0;
        }
        if ( value.value.holder )
        {
          ((void (__fastcall *)(char *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))value.value.holder->construct)(
            value.value.data,
            &v10[9],
            *(_QWORD *)&v9.second);
          v10[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)value.value.holder;
        }
      }
      FirstChildByTag = XmlElement::findNextChildWithSameTag(v16, FirstChildByTag);
      v11 = 1;
    }
    else
    {
      v11 = 0;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
    if ( (v14 & 1) != 0 )
      operator delete(ptr);
    if ( !v11 )
      return 0;
  }
  return 1;
}


// Address: 0x1e84590 | Name: _ZN3RBX9WebParser8loadListEPK10XmlElementRNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEE
bool __fastcall RBX::WebParser::loadList(const XmlElement *listElement, RBX::Reflection::ValueArray *result)
{
  const XmlElement *FirstChildByTag; // rbx
  __int64 v3; // rbp
  const rbx::implementation::type_holder *holder; // rcx
  __int64 v5; // rax
  char v6; // bp
  RBX::Reflection::Variant v8; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v9; // [rsp+70h] [rbp-38h]

  v9 = __readfsqword(0x28u);
  FirstChildByTag = XmlElement::findFirstChildByTag(listElement, tag_WebValue);
  while ( FirstChildByTag )
  {
    v8._type = RBX::Reflection::Type::getSingleton<void>();
    v8.value.holder = 0;
    if ( RBX::WebParser::loadValue(FirstChildByTag, &v8) )
    {
      v3 = *((_QWORD *)result + 1);
      if ( v3 == *((_QWORD *)result + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant const&>(
          (std::vector<RBX::Reflection::Variant> *)result,
          &v8);
      }
      else
      {
        *(_QWORD *)v3 = v8._type;
        *(_QWORD *)(v3 + 8) = 0;
        if ( v8.value.holder )
        {
          v8.value.holder->construct(v8.value.data, (char *)(v3 + 16));
          holder = v8.value.holder;
          v5 = *((_QWORD *)result + 1);
        }
        else
        {
          v5 = v3;
          holder = 0;
        }
        *(_QWORD *)(v3 + 8) = holder;
        *((_QWORD *)result + 1) = v5 + 112;
      }
      FirstChildByTag = XmlElement::findNextChildWithSameTag(listElement, FirstChildByTag);
      v6 = 1;
    }
    else
    {
      v6 = 0;
    }
    if ( v8.value.holder )
      v8.value.holder->destruct(v8.value.data);
    if ( !v6 )
      return 0;
  }
  return 1;
}


// Address: 0x1e846f0 | Name: _ZN3RBX9WebParser9loadValueEPK10XmlElementRNS_10Reflection7VariantE
bool __fastcall RBX::WebParser::loadValue(const XmlElement *valueElement, RBX::Reflection::Variant *value)
{
  char v2; // bp
  const XmlElement *FirstChildByTag; // rax
  const XmlElement *v6; // rbp
  char *v7; // rax
  volatile signed __int32 *v8; // rbx
  int v9; // r14d
  const XmlElement *v10; // rax
  const XmlElement *v11; // rbp
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  const XmlAttribute *Attribute; // rax
  unsigned __int64 v15; // rax
  char v16; // cl
  boost::detail::sp_counted_base *v17; // rdx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  const XmlElement *v22; // rax
  boost::shared_ptr<RBX::Instance> *v23; // r15
  int v24; // r12d
  boost::shared_ptr<RBX::Instance> *v25; // rbp
  volatile signed __int32 *v26; // r14
  boost::shared_ptr<RBX::Instance> *v27; // rdi
  const rbx::implementation::type_holder *v29; // rax
  int v30; // ebp
  int v31; // edx
  void *v32; // rcx
  size_t v33; // r8
  const void *v34; // r9
  const rbx::implementation::type_holder *v35; // rax
  const rbx::implementation::type_holder *v36; // rax
  const rbx::implementation::type_holder *v37; // rax
  XmlNameValuePair *v38; // rbx
  bool v39; // al
  int v40; // ebx
  unsigned __int8 v41; // r13
  unsigned __int64 v42; // rax
  char v43; // cl
  bool v44; // r15
  boost::shared_ptr<RBX::Instance> *v45; // r8
  boost::shared_ptr<RBX::Instance> *v46; // rdx
  unsigned int v47; // ebx
  unsigned __int64 v48; // r14
  boost::shared_ptr<RBX::Instance> *v49; // rbp
  const unsigned __int16 **v50; // rax
  const unsigned __int16 **v51; // rsi
  char *v52; // r12
  __int64 v53; // rbp
  boost::shared_ptr<RBX::Instance> *v54; // rdx
  unsigned __int64 v55; // rdx
  RBX::Reflection::Variant *v56; // rbp
  int v57; // edx
  void *v58; // rcx
  size_t v59; // r8
  const void *v60; // r9
  const rbx::implementation::type_holder *v61; // rax
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v63; // rax
  boost::shared_ptr<RBX::Instance> *rhs[2]; // [rsp+0h] [rbp-78h] BYREF
  void *v65; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> > v66; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  RBX::Reflection::Variant *v68; // [rsp+40h] [rbp-38h]

  FirstChildByTag = XmlElement::findFirstChildByTag(valueElement, tag_WebTable);
  if ( !FirstChildByTag )
  {
    v10 = XmlElement::findFirstChildByTag(valueElement, tag_WebList);
    if ( v10 )
    {
      v11 = v10;
      boost::make_shared<std::vector<RBX::Reflection::Variant>>();
      if ( RBX::WebParser::loadList(v11, v66.px) )
      {
        *(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> > *)rhs = v66;
        if ( v66.pn.pi_ )
          _InterlockedAdd(&v66.pn.pi_->use_count_, 1u);
        value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
          &value->value,
          (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)rhs);
        v12 = (volatile signed __int32 *)rhs[1];
        if ( rhs[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&rhs[1]->pn, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v9 = 1;
      }
      else
      {
        v9 = 0;
      }
      pi = v66.pn.pi_;
      if ( v66.pn.pi_ )
      {
        if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            goto LABEL_65;
        }
      }
      goto LABEL_66;
    }
    Attribute = XmlElement::findAttribute(valueElement, tag_WebType);
    if ( !Attribute )
    {
LABEL_112:
      v38 = &valueElement->XmlNameValuePair;
      if ( !XmlNameValuePair::isValueType<std::string>(v38) )
        goto LABEL_67;
      v66 = 0;
      ptr = 0;
      v39 = XmlNameValuePair::getValue(v38, (std::string *)&v66);
      v40 = 0;
      if ( !v39 )
        goto LABEL_147;
      v68 = value;
      std::string::basic_string(rhs, &v66);
      v41 = (unsigned __int8)rhs[0];
      v42 = (unsigned __int64)LOBYTE(rhs[0]) >> 1;
      v43 = (__int64)rhs[0] & 1;
      v44 = ((__int64)rhs[0] & 1) == 0;
      v45 = rhs[1];
      v46 = rhs[1];
      if ( ((__int64)rhs[0] & 1) == 0 )
        v46 = (boost::shared_ptr<RBX::Instance> *)((unsigned __int64)LOBYTE(rhs[0]) >> 1);
      if ( v46 )
      {
        v47 = 1;
        v48 = 0;
        v49 = rhs[1];
        v50 = __ctype_b_loc();
        v45 = v49;
        v51 = v50;
        do
        {
          v52 = (char *)rhs + 1;
          if ( !v44 )
            v52 = (char *)v65;
          v53 = (unsigned __int8)v52[v48];
          if ( ((*v51)[v53] & 0x100) != 0 )
          {
            if ( (unsigned int)(v53 + 128) <= 0x17F )
              LODWORD(v53) = (*__ctype_tolower_loc())[v53];
            v52[v48] = v53;
            v41 = (unsigned __int8)rhs[0];
            v45 = rhs[1];
          }
          v48 = v47;
          v43 = v41 & 1;
          v44 = (v41 & 1) == 0;
          v42 = v41 >> 1;
          v54 = v45;
          if ( (v41 & 1) == 0 )
            v54 = (boost::shared_ptr<RBX::Instance> *)(v41 >> 1);
          ++v47;
        }
        while ( (unsigned __int64)v54 > v48 );
      }
      v55 = (unsigned __int64)v45;
      if ( !v43 )
        v55 = v42;
      v56 = v68;
      if ( v55 == 4 )
      {
        if ( !(unsigned int)std::string::compare(rhs, 0, -1, "true", 4) )
        {
          v56->_type = RBX::Reflection::Type::getSingleton<bool>();
          if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
          {
            *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
            qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
            __cxa_guard_release(&byte_29F1F20);
          }
          holder = v56->value.holder;
          if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
          {
            v56->value.data[0] = 1;
            if ( ((__int64)rhs[0] & 1) == 0 )
              goto LABEL_146;
            goto LABEL_145;
          }
          if ( holder )
          {
            holder->destruct(v56->value.data);
            v56->value.holder = 0;
          }
          v56->value.data[0] = 1;
LABEL_161:
          v56->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
          if ( ((__int64)rhs[0] & 1) == 0 )
            goto LABEL_146;
          goto LABEL_145;
        }
        v45 = rhs[1];
        v43 = (__int64)rhs[0] & 1;
        v42 = (unsigned __int64)LOBYTE(rhs[0]) >> 1;
      }
      if ( v43 )
        v42 = (unsigned __int64)v45;
      if ( v42 != 5 || (unsigned int)std::string::compare(rhs, 0, -1, "false", 5) )
      {
        v56->_type = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v61 = v56->value.holder;
        if ( v61 == (const rbx::implementation::type_holder *)&xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)v56->value.data, (int)&v66, v57, v58, v59, v60);
          if ( ((__int64)rhs[0] & 1) == 0 )
          {
LABEL_146:
            v2 = 1;
            v40 = 1;
LABEL_147:
            if ( ((__int64)v66.px & 1) != 0 )
              operator delete(ptr);
            if ( !v40 )
              goto LABEL_67;
            return v2 & 1;
          }
        }
        else
        {
          if ( v61 )
          {
            v61->destruct(v56->value.data);
            v56->value.holder = 0;
          }
          std::string::basic_string(v56->value.data, &v66);
          v56->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
          if ( ((__int64)rhs[0] & 1) == 0 )
            goto LABEL_146;
        }
LABEL_145:
        operator delete(v65);
        goto LABEL_146;
      }
      v56->_type = RBX::Reflection::Type::getSingleton<bool>();
      if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
      {
        *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
        qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
        __cxa_guard_release(&byte_29F1F20);
      }
      v63 = v56->value.holder;
      if ( v63 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
      {
        v56->value.data[0] = 0;
        if ( ((__int64)rhs[0] & 1) == 0 )
          goto LABEL_146;
        goto LABEL_145;
      }
      if ( v63 )
      {
        v63->destruct(v56->value.data);
        v56->value.holder = 0;
      }
      v56->value.data[0] = 0;
      goto LABEL_161;
    }
    v66 = 0;
    ptr = 0;
    if ( !XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, (std::string *)&v66) )
    {
      v24 = 0;
      if ( ((__int64)v66.px & 1) == 0 )
        goto LABEL_111;
LABEL_71:
      operator delete(ptr);
      if ( v24 )
        return v2 & 1;
      goto LABEL_112;
    }
    v15 = (unsigned __int64)LOBYTE(v66.px) >> 1;
    v16 = (__int64)v66.px & 1;
    v17 = v66.pn.pi_;
    v18 = (unsigned __int64)v66.pn.pi_;
    if ( ((__int64)v66.px & 1) == 0 )
      v18 = (unsigned __int64)LOBYTE(v66.px) >> 1;
    if ( v18 == 7 )
    {
      if ( !(unsigned int)std::string::compare(&v66, 0, -1, "boolean", 7) )
      {
        if ( !XmlNameValuePair::getValue(&valueElement->XmlNameValuePair, (bool *)rhs) )
          goto LABEL_142;
        value->_type = RBX::Reflection::Type::getSingleton<bool>();
        if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
        {
          *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
          qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
          __cxa_guard_release(&byte_29F1F20);
        }
        v29 = value->value.holder;
        if ( v29 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
        {
          value->value.data[0] = (char)rhs[0];
        }
        else
        {
          if ( v29 )
          {
            v29->destruct(value->value.data);
            value->value.holder = 0;
          }
          value->value.data[0] = (char)rhs[0];
          value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
        }
        goto LABEL_103;
      }
      v17 = v66.pn.pi_;
      v16 = (__int64)v66.px & 1;
      v15 = (unsigned __int64)LOBYTE(v66.px) >> 1;
    }
    v19 = (unsigned __int64)v17;
    if ( !v16 )
      v19 = v15;
    if ( v19 != 6 )
    {
LABEL_36:
      v20 = (unsigned __int64)v17;
      if ( !v16 )
        v20 = v15;
      if ( v20 != 6 )
        goto LABEL_41;
      if ( (unsigned int)std::string::compare(&v66, 0, -1, "number", 6) )
      {
        v17 = v66.pn.pi_;
        v16 = (__int64)v66.px & 1;
        v15 = (unsigned __int64)LOBYTE(v66.px) >> 1;
LABEL_41:
        v21 = (unsigned __int64)v17;
        if ( !v16 )
          v21 = v15;
        if ( v21 != 7 )
        {
LABEL_46:
          if ( v16 )
            v15 = (unsigned __int64)v17;
          if ( v15 == 8 && !(unsigned int)std::string::compare(&v66, 0, -1, &stru_444E78, 8) )
          {
            v22 = XmlElement::findFirstChildByTag(valueElement, tag_roblox);
            if ( v22 )
            {
              *(_OWORD *)rhs = 0;
              v65 = 0;
              RBX::Serializer::loadInstancesFromText(v22, rhs);
              v23 = rhs[0];
              v24 = 0;
              if ( (boost::shared_ptr<RBX::Instance> *)((char *)rhs[1] - (char *)rhs[0]) == (boost::shared_ptr<RBX::Instance> *)word_10 )
              {
                value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
                rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>>(
                  &value->value,
                  v23);
                v24 = 1;
                v23 = rhs[0];
              }
              if ( v23 )
              {
                v25 = rhs[1];
                if ( rhs[1] == v23 )
                {
                  v27 = v23;
                }
                else
                {
                  do
                  {
                    v26 = (volatile signed __int32 *)v25[-1].pn.pi_;
                    if ( v26 )
                    {
                      if ( !_InterlockedSub(v26 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                        if ( !_InterlockedSub(v26 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
                      }
                    }
                    --v25;
                  }
                  while ( v23 != v25 );
                  v27 = rhs[0];
                }
                rhs[1] = v23;
                operator delete(v27);
              }
              v2 = 1;
              if ( v24 )
              {
                if ( ((__int64)v66.px & 1) == 0 )
                  goto LABEL_111;
                goto LABEL_71;
              }
            }
          }
LABEL_142:
          v24 = 1;
          v2 = 0;
          if ( ((__int64)v66.px & 1) == 0 )
          {
LABEL_111:
            if ( v24 )
              return v2 & 1;
            goto LABEL_112;
          }
          goto LABEL_71;
        }
        if ( (unsigned int)std::string::compare(&v66, 0, -1, "integer", 7) )
        {
          v17 = v66.pn.pi_;
          v16 = (__int64)v66.px & 1;
          v15 = (unsigned __int64)LOBYTE(v66.px) >> 1;
          goto LABEL_46;
        }
        if ( !XmlNameValuePair::getValue(&valueElement->XmlNameValuePair, (int *)rhs) )
          goto LABEL_142;
        value->_type = RBX::Reflection::Type::getSingleton<int>();
        if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
        {
          *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
          qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
          __cxa_guard_release(&byte_29F1EC8);
        }
        v37 = value->value.holder;
        if ( v37 == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
        {
          *(_DWORD *)value->value.data = rhs[0];
        }
        else
        {
          if ( v37 )
          {
            v37->destruct(value->value.data);
            value->value.holder = 0;
          }
          *(_DWORD *)value->value.data = rhs[0];
          value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
        }
        goto LABEL_103;
      }
      if ( !XmlNameValuePair::getValue(&valueElement->XmlNameValuePair, (double *)rhs) )
        goto LABEL_142;
      value->_type = RBX::Reflection::Type::getSingleton<double>();
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      v36 = value->value.holder;
      if ( v36 == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
      {
        *(boost::shared_ptr<RBX::Instance> **)value->value.data = rhs[0];
      }
      else
      {
        if ( v36 )
        {
          v36->destruct(value->value.data);
          value->value.holder = 0;
        }
        *(boost::shared_ptr<RBX::Instance> **)value->value.data = rhs[0];
        value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      }
LABEL_103:
      v2 = 1;
      v24 = 1;
      if ( ((__int64)v66.px & 1) == 0 )
        goto LABEL_111;
      goto LABEL_71;
    }
    if ( (unsigned int)std::string::compare(&v66, 0, -1, "string", 6) )
    {
      v17 = v66.pn.pi_;
      v16 = (__int64)v66.px & 1;
      v15 = (unsigned __int64)LOBYTE(v66.px) >> 1;
      goto LABEL_36;
    }
    *(_OWORD *)rhs = 0;
    v65 = 0;
    v30 = 0;
    if ( XmlNameValuePair::getValue(&valueElement->XmlNameValuePair, (std::string *)rhs) )
    {
      value->_type = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v35 = value->value.holder;
      if ( v35 != (const rbx::implementation::type_holder *)&xmmword_29F1EE8 )
      {
        if ( v35 )
        {
          v35->destruct(value->value.data);
          value->value.holder = 0;
        }
        std::string::basic_string(value->value.data, rhs);
        value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
        v30 = 1;
        if ( ((__int64)rhs[0] & 1) == 0 )
        {
LABEL_102:
          if ( !v30 )
            goto LABEL_142;
          goto LABEL_103;
        }
LABEL_101:
        operator delete(v65);
        goto LABEL_102;
      }
      v30 = 1;
      std::string::operator=((soap *)value->value.data, (int)rhs, v31, v32, v33, v34);
    }
    if ( ((__int64)rhs[0] & 1) == 0 )
      goto LABEL_102;
    goto LABEL_101;
  }
  v6 = FirstChildByTag;
  v7 = (char *)operator new(0x18u);
  *(_OWORD *)(v7 + 8) = 0;
  *(_QWORD *)v7 = v7 + 8;
  boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant>>::shared_ptr<std::map<std::string,RBX::Reflection::Variant>>(
    &v66,
    (std::map<std::string,RBX::Reflection::Variant> *)v7);
  if ( RBX::WebParser::loadTable(v6, v66.px) )
  {
    *(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> > *)rhs = v66;
    if ( v66.pn.pi_ )
      _InterlockedAdd(&v66.pn.pi_->use_count_, 1u);
    value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>,(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>*)0>(
      &value->value,
      (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *)rhs);
    v8 = (volatile signed __int32 *)rhs[1];
    if ( rhs[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&rhs[1]->pn, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  pi = v66.pn.pi_;
  if ( v66.pn.pi_ )
  {
    if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_65:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_66:
  v2 = 1;
  if ( !v9 )
LABEL_67:
    v2 = 0;
  return v2 & 1;
}


// Address: 0x1e85540 | Name: _ZN3RBX9WebParser9loadEntryEPK10XmlElementRNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS_10Reflection7VariantE
bool __fastcall RBX::WebParser::loadEntry(
        const XmlElement *entryElement,
        std::string *key,
        RBX::Reflection::Variant *value)
{
  const XmlElement *FirstChildByTag; // rax
  const XmlNameValuePair *v5; // rbp
  bool v6; // bp
  const XmlElement *v7; // rax
  bool v8; // al

  FirstChildByTag = XmlElement::findFirstChildByTag(entryElement, tag_WebKey);
  v6 = FirstChildByTag
    && (v5 = &FirstChildByTag->XmlNameValuePair,
        XmlNameValuePair::isValueType<std::string>(&FirstChildByTag->XmlNameValuePair))
    && XmlNameValuePair::getValue(v5, key);
  v7 = XmlElement::findFirstChildByTag(entryElement, tag_WebValue);
  if ( v7 )
    v8 = RBX::WebParser::loadValue(v7, value);
  else
    v8 = 0;
  return v8 && v6;
}


// Address: 0x1e855c0 | Name: _ZN3RBX31populateValueTableFromRapidJsonERKNS_4json5ValueE
RBX::Reflection::Variant *__fastcall RBX::populateValueTableFromRapidJson(
        RBX::Reflection::Variant *__return_ptr retstr,
        const RBX::json::Value *node)
{
  double v2; // xmm1_8
  int v3; // r15d
  const rbx::implementation::type_holder *holder; // rax
  __int64 v5; // r15
  const rbx::implementation::type_holder *v6; // rax
  const rbx::implementation::type_holder *v7; // rax
  char *data; // rbx
  bool v9; // bp
  const rbx::implementation::type_holder *v10; // rax
  RBX::json::MemberIterator *p_k; // r12
  RBX::json::MemberIterator *v13; // rax
  RBX::json::rjsValue *value; // rbx
  RBX::json::MemberIterator *v15; // rbp
  char *v16; // r12
  __int64 v17; // rax
  const rbx::implementation::type_holder *v18; // rax
  RBX::json::rjsValue *v19; // r13
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *str; // r15
  const rbx::implementation::type_holder *v21; // rax
  volatile signed __int32 *v22; // rbp
  volatile signed __int32 *v23; // rbp
  volatile signed __int32 *v24; // rbp
  double v25; // [rsp+8h] [rbp-100h]
  RBX::json::MemberIterator v26; // [rsp+10h] [rbp-F8h] BYREF
  RBX::json::Value k; // [rsp+18h] [rbp-F0h] BYREF
  void *ptr; // [rsp+28h] [rbp-E0h]
  RBX::json::MemberIteratorHelper v29; // [rsp+30h] [rbp-D8h] BYREF
  RBX::json::Value v30; // [rsp+38h] [rbp-D0h] BYREF
  RBX::json::MemberIterator rhs; // [rsp+48h] [rbp-C0h] BYREF
  RBX::json::Value v32; // [rsp+50h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v34; // [rsp+D0h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  retstr->_type = RBX::Reflection::Type::getSingleton<void>();
  retstr->value.holder = 0;
  if ( RBX::json::Value::is<int>(node) )
  {
    v3 = RBX::json::Value::get<int>(node, 0);
    retstr->_type = RBX::Reflection::Type::getSingleton<int>();
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    holder = retstr->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1EB0 )
    {
      *(_DWORD *)retstr->value.data = v3;
    }
    else
    {
      if ( holder )
      {
        holder->destruct(retstr->value.data);
        retstr->value.holder = 0;
      }
      *(_DWORD *)retstr->value.data = v3;
      retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
    }
    return retstr;
  }
  if ( RBX::json::Value::is<long>(node) )
  {
    v5 = RBX::json::Value::get<long>(node, 0);
    retstr->_type = RBX::Reflection::Type::getSingleton<long>();
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v6 = retstr->value.holder;
    if ( v6 == (const rbx::implementation::type_holder *)&xmmword_29F1F68 )
    {
      *(_QWORD *)retstr->value.data = v5;
    }
    else
    {
      if ( v6 )
      {
        v6->destruct(retstr->value.data);
        retstr->value.holder = 0;
      }
      *(_QWORD *)retstr->value.data = v5;
      retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
    }
    return retstr;
  }
  if ( RBX::json::Value::is<double>(node) )
  {
    v25 = RBX::json::Value::get<double>(node, v2);
    retstr->_type = RBX::Reflection::Type::getSingleton<double>();
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    v7 = retstr->value.holder;
    if ( v7 != (const rbx::implementation::type_holder *)&xmmword_29FB708 )
    {
      data = retstr->value.data;
      if ( !v7 )
      {
LABEL_18:
        *(double *)data = v25;
        retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
        return retstr;
      }
LABEL_17:
      v7->destruct(retstr->value.data);
      retstr->value.holder = 0;
      goto LABEL_18;
    }
    goto LABEL_38;
  }
  if ( RBX::json::Value::is<bool>(node) )
  {
    v9 = RBX::json::Value::get<bool>(node, 0);
    retstr->_type = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v10 = retstr->value.holder;
    if ( v10 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
    {
      retstr->value.data[0] = v9;
    }
    else
    {
      if ( v10 )
      {
        v10->destruct(retstr->value.data);
        retstr->value.holder = 0;
      }
      retstr->value.data[0] = v9;
      retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
    }
    return retstr;
  }
  if ( RBX::json::Value::is<std::string>(node) )
  {
    memset(&__x, 0, 24);
    RBX::json::Value::get(&k);
    if ( ((__int64)__x._type & 1) != 0 )
      operator delete(*(void **)__x.value.data);
    retstr->_type = RBX::Reflection::Type::getSingleton<std::string>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      &retstr->value,
      (std::string *)&k);
    if ( ((__int64)k.value & 1) != 0 )
      operator delete(ptr);
    return retstr;
  }
  if ( stru_2AB05B8.value && RBX::json::Value::isNumber(node) )
  {
    v25 = RBX::json::Value::get<double>(node, v2);
    retstr->_type = RBX::Reflection::Type::getSingleton<double>();
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    v7 = retstr->value.holder;
    if ( v7 != (const rbx::implementation::type_holder *)&xmmword_29FB708 )
    {
      data = retstr->value.data;
      if ( !v7 )
        goto LABEL_18;
      goto LABEL_17;
    }
LABEL_38:
    *(double *)retstr->value.data = v25;
    return retstr;
  }
  if ( RBX::json::Value::isObject(node) )
  {
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    v29.value = RBX::json::Value::members(node).value;
    RBX::json::MemberIteratorHelper::begin(&v29);
    RBX::json::MemberIteratorHelper::end(&v29);
    p_k = (RBX::json::MemberIterator *)&k;
    while ( RBX::json::MemberIterator::operator!=(&v26, &rhs) )
    {
      v13 = RBX::json::MemberIterator::operator*(&v26);
      v32 = RBX::json::MemberIterator::value(v13);
      RBX::populateValueTableFromRapidJson(&__x, &v32);
      value = v30.value;
      RBX::json::MemberIterator::name(p_k);
      v15 = p_k;
      v16 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)value,
                      p_k);
      *((_QWORD *)v16 + 3) = __x._type;
      if ( &__x != (RBX::Reflection::Variant *)(v16 + 24) )
      {
        v17 = *((_QWORD *)v16 + 4);
        if ( v17 )
        {
          (*(void (__fastcall **)(char *))(v17 + 16))(v16 + 40);
          *((_QWORD *)v16 + 4) = 0;
        }
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, v16 + 40);
          v18 = __x.value.holder;
          *((_QWORD *)v16 + 4) = __x.value.holder;
          if ( v18 )
          {
            v18->destruct(__x.value.data);
            __x.value.holder = 0;
          }
        }
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      if ( ((__int64)k.value & 1) != 0 )
      {
        operator delete(ptr);
        p_k = v15;
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        p_k = v15;
      }
      RBX::json::MemberIterator::operator++(&v26);
    }
    RBX::json::MemberIterator::~MemberIterator(&rhs);
    RBX::json::MemberIterator::~MemberIterator(&v26);
    *(RBX::json::Value *)&__x._type = v30;
    if ( *(_QWORD *)&v30.isDead )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v30.isDead + 8LL), 1u);
    retstr->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
      &retstr->value,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&__x);
    v22 = (volatile signed __int32 *)__x.value.holder;
    if ( __x.value.holder )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    v23 = *(volatile signed __int32 **)&v30.isDead;
    if ( *(_QWORD *)&v30.isDead )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v30.isDead + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
LABEL_81:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
  }
  else if ( RBX::json::Value::isArray(node) )
  {
    boost::make_shared<std::vector<RBX::Reflection::Variant>>();
    v32.value = (RBX::json::rjsValue *)RBX::json::Value::elements(node).value;
    v29.value = RBX::json::ArrayIteratorHelper::begin((const RBX::json::ArrayIteratorHelper *)&v32).it;
    v26.it.__ptr_.__value_ = (rapidjson110::GenericMemberIterator<true,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)RBX::json::ArrayIteratorHelper::end((const RBX::json::ArrayIteratorHelper *)&v32).it;
    while ( RBX::json::ArrayIterator::operator!=(
              (const RBX::json::ArrayIterator *)&v29,
              (const RBX::json::ArrayIterator *)&v26) )
    {
      v30 = RBX::json::ArrayIterator::operator*((const RBX::json::ArrayIterator *)&v29);
      v19 = k.value;
      RBX::populateValueTableFromRapidJson(&__x, &v30);
      str = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)v19->data_.s.str;
      if ( (unsigned __int64)str >= v19[1].data_.n.i64 )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
          (std::vector<RBX::Reflection::Variant> *)v19,
          &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)str = __x._type;
        *((_QWORD *)str + 1) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, str + 16);
          v21 = __x.value.holder;
        }
        else
        {
          v21 = 0;
        }
        *((_QWORD *)str + 1) = v21;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        v19->data_.s.str += 112;
      }
      RBX::json::ArrayIterator::operator++((RBX::json::ArrayIterator *)&v29);
    }
    *(RBX::json::Value *)&__x._type = k;
    if ( *(_QWORD *)&k.isDead )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&k.isDead + 8LL), 1u);
    retstr->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
      &retstr->value,
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&__x);
    v24 = (volatile signed __int32 *)__x.value.holder;
    if ( __x.value.holder )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    v23 = *(volatile signed __int32 **)&k.isDead;
    if ( *(_QWORD *)&k.isDead )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&k.isDead + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          goto LABEL_81;
      }
    }
  }
  return retstr;
}


// Address: 0x1e86100 | Name: _ZN3RBX9WebParser15parseJSONObjectERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS_10Reflection7VariantENS0_22JSONParseCompatibilityE
bool __fastcall RBX::WebParser::parseJSONObject(
        const std::string *rawWebResponse,
        RBX::Reflection::Variant *result,
        RBX::WebParser::JSONParseCompatibility compatiblity)
{
  bool v4; // bl
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v6; // rax
  RBX::json::Document v8; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Reflection::Variant d; // [rsp+18h] [rbp-90h] BYREF
  unsigned __int64 v10; // [rsp+88h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  RBX::json::Document::Document(&v8);
  if ( compatiblity == RBX::WebParser::JSONParseCompatibility::DatastoreLegacyNanInfSupport )
    RBX::json::parseRelaxed((RBX::json::Document *)&d, rawWebResponse);
  else
    RBX::json::parse((RBX::json::Document *)&d, rawWebResponse);
  RBX::json::Document::operator=(&v8, (RBX::json::Document *)&d);
  RBX::json::Document::~Document((RBX::json::Document *)&d);
  if ( RBX::json::Document::hasError(&v8) )
  {
    v4 = 0;
  }
  else
  {
    RBX::populateValueTableFromRapidJson(&d, &v8);
    result->_type = d._type;
    if ( &d != result )
    {
      holder = result->value.holder;
      if ( holder )
      {
        holder->destruct(result->value.data);
        result->value.holder = 0;
      }
      if ( d.value.holder )
      {
        d.value.holder->moveConstruct(d.value.data, result->value.data);
        v6 = d.value.holder;
        result->value.holder = d.value.holder;
        if ( v6 )
        {
          v6->destruct(d.value.data);
          d.value.holder = 0;
        }
      }
    }
    d._type = RBX::Reflection::Type::getSingleton<void>();
    if ( d.value.holder )
    {
      d.value.holder->destruct(d.value.data);
      d.value.holder = 0;
    }
    v4 = 1;
  }
  RBX::json::Document::~Document(&v8);
  return v4;
}


// Address: 0x1e862e0 | Name: _ZN3RBX16writeToRapidJSONERKNS_10Reflection7VariantERNS_4json6WriterENS_9WebParser15NonJSONBehaviorE
bool __fastcall RBX::writeToRapidJSON(
        const RBX::Reflection::Variant *value,
        RBX::json::Writer *writer,
        RBX::WebParser::NonJSONBehavior skip)
{
  __m128 v3; // xmm0
  const RBX::Reflection::Type *type; // rbp
  const RBX::Reflection::Type *v7; // rbp
  __m128 v8; // xmm1
  const RBX::Reflection::Type *v9; // rbp
  int64_t v10; // rax
  bool v11; // al
  const RBX::Reflection::Type *v13; // rbp
  const RBX::Reflection::Type *v14; // rbp
  const RBX::Reflection::Type *v15; // rbp
  unsigned __int64 v16; // rax
  unsigned __int8 *v17; // rcx
  unsigned __int64 v18; // rbp
  __int64 v19; // rsi
  unsigned __int8 v20; // al
  size_t v21; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer i; // r15
  unsigned __int64 next_low; // rdx
  unsigned __int8 *v24; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdx
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdx
  int v30; // ebp
  unsigned __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rsi
  const RBX::Reflection::Variant *v35; // rbx
  size_t bucket_count; // r15
  volatile signed __int32 *v37; // rbx
  void *v38[4]; // [rsp+0h] [rbp-B8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v39; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v40; // [rsp+28h] [rbp-90h]
  void *v41; // [rsp+30h] [rbp-88h]
  _OWORD d[4]; // [rsp+70h] [rbp-48h]

  type = value->_type;
  if ( type == RBX::Reflection::Type::getSingleton<void>() )
    goto LABEL_10;
  if ( value->_type->isFloat )
  {
    *(double *)v3.m128_u64 = RBX::Reflection::Variant::get<double>(value);
    v8 = _mm_and_ps((__m128)xmmword_3E49C0, v3);
    if ( dword_2AB05B0 && *(double *)v8.m128_u64 == INFINITY )
    {
      d[0] = v8;
      d[1] = v3;
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v39, -1);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v39, "SkipMode", skip);
      strcpy((char *)&v38[2] + 1, "nInf");
      HIWORD(v38[2]) = 0;
      strcpy((char *)v38, "(WebParserWriteN");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)&v39,
        (const std::string *)v38,
        dword_2AB05B0,
        0);
      if ( ((__int64)v38[0] & 1) != 0 )
        operator delete(v38[2]);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v39);
      v8.m128_u64[0] = *(_QWORD *)&d[0];
    }
    if ( skip != SkipNonJSON || *(double *)v8.m128_u64 != INFINITY )
    {
      RBX::json::Writer::double_(writer, *(double *)v8.m128_u64);
      return 1;
    }
    goto LABEL_10;
  }
  v7 = value->_type;
  if ( RBX::Reflection::Type::getSingleton<bool>() == v7 )
  {
    v11 = RBX::Reflection::Variant::get<bool>(value);
    RBX::json::Writer::bool_(writer, v11);
    return 1;
  }
  if ( value->_type->isNumber )
  {
    v10 = RBX::Reflection::Variant::get<long>(value);
    RBX::json::Writer::int64_t(writer, v10);
    return 1;
  }
  v9 = value->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == v9 )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v39, (__int64)value);
    if ( ((unsigned __int8)v39 & 1) != 0 )
    {
      v16 = (unsigned __int64)v40;
      if ( !v40 )
        goto LABEL_36;
    }
    else
    {
      v16 = (unsigned __int64)(unsigned __int8)v39 >> 1;
      if ( !v16 )
      {
LABEL_36:
        RBX::json::Writer::string(writer, (const std::string *)&v39);
LABEL_37:
        if ( ((unsigned __int8)v39 & 1) != 0 )
          operator delete(v41);
        return 1;
      }
    }
    v17 = (unsigned __int8 *)&v39 + 1;
    if ( ((unsigned __int8)v39 & 1) != 0 )
      v17 = (unsigned __int8 *)v41;
    v18 = v16 & 1;
    if ( v16 == 1 )
    {
      v19 = 0;
    }
    else
    {
      v31 = v18 - v16;
      v32 = 0;
      do
      {
        v33 = byte_6143A0[16 * v32 + 256 + byte_6143A0[*v17]];
        v34 = v17[1];
        v17 += 2;
        v20 = byte_6143A0[16 * v33 + 256 + byte_6143A0[v34]];
        v32 = v20;
        v31 += 2LL;
      }
      while ( v31 );
      v19 = 16LL * v20;
      if ( !v18 )
      {
LABEL_33:
        if ( v20 )
        {
          if ( ((unsigned __int8)v39 & 1) != 0 )
            operator delete(v41);
          return 0;
        }
        goto LABEL_36;
      }
    }
    v20 = byte_6143A0[v19 + 256 + byte_6143A0[*v17]];
    goto LABEL_33;
  }
  v13 = value->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::BinaryString>() == v13 )
  {
    RBX::Reflection::Variant::get<RBX::BinaryString>((__int64)&v39, (__int64)value);
    RBX::json::Writer::string(writer, (const std::string *)&v39);
    goto LABEL_37;
  }
  v14 = value->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v14 )
  {
    v15 = value->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v15 )
    {
      if ( skip != SkipNonJSON )
        return 0;
LABEL_10:
      RBX::json::Writer::null(writer);
      return 1;
    }
    RBX::json::Writer::startArray(writer);
    RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&v39,
      value);
    v35 = *(const RBX::Reflection::Variant **)&v39->table_.current_;
    bucket_count = v39->table_.bucket_count_;
    if ( *(_QWORD *)&v39->table_.current_ == bucket_count )
    {
LABEL_63:
      v30 = 0;
      RBX::json::Writer::endArray(writer);
    }
    else
    {
      while ( RBX::writeToRapidJSON(v35, writer, skip) )
      {
        if ( (const RBX::Reflection::Variant *)bucket_count == ++v35 )
          goto LABEL_63;
      }
      v30 = 1;
    }
    v37 = v40;
    if ( v40 )
    {
      if ( !_InterlockedSub(v40 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          goto LABEL_73;
      }
    }
    return !v30;
  }
  RBX::json::Writer::startObject(writer);
  RBX::Reflection::Variant::get<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    &v39,
    value);
  if ( v39->table_.size_ )
  {
    v21 = v39->table_.bucket_count_;
    for ( i = v39->table_.buckets_[v21].next_; i; i = i->next_ )
    {
      next_low = LOBYTE(i[2].next_);
      if ( (next_low & 1) != 0 )
      {
        next = i[3].next_;
        v24 = (unsigned __int8 *)i[4].next_;
        if ( !next )
          goto LABEL_53;
      }
      else
      {
        v24 = (unsigned __int8 *)&i[2].next_ + 1;
        next = (boost::unordered::detail::ptr_bucket::link_pointer)(next_low >> 1);
        if ( !next )
          goto LABEL_53;
      }
      v26 = (unsigned __int8)next & 1;
      if ( next == (boost::unordered::detail::ptr_bucket::link_pointer)((char *)&dword_0 + 1) )
      {
        v27 = 0;
        if ( v26 )
          goto LABEL_51;
      }
      else
      {
        v28 = v26 - (_QWORD)next;
        v27 = 0;
        do
        {
          v21 = byte_6143A0[16 * v27 + 256 + byte_6143A0[*v24]];
          v29 = v24[1];
          v24 += 2;
          LOBYTE(v21) = byte_6143A0[16 * v21 + 256 + byte_6143A0[v29]];
          v27 = (unsigned __int8)v21;
          v28 += 2;
        }
        while ( v28 );
        if ( v26 )
LABEL_51:
          LOBYTE(v21) = byte_6143A0[16 * v27 + 256 + byte_6143A0[*v24]];
      }
      if ( (_BYTE)v21 )
        goto LABEL_64;
LABEL_53:
      RBX::json::Writer::string(writer, (const std::string *)&i[2]);
      if ( !RBX::writeToRapidJSON((const RBX::Reflection::Variant *)&i[5], writer, skip) )
      {
LABEL_64:
        v30 = 1;
        goto LABEL_65;
      }
    }
  }
  v30 = 0;
  RBX::json::Writer::endObject(writer);
LABEL_65:
  v37 = v40;
  if ( v40 )
  {
    if ( !_InterlockedSub(v40 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
LABEL_73:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  return !v30;
}


// Address: 0x1e868a0 | Name: _ZN3RBX9WebParser9writeJSONERKNS_10Reflection7VariantERNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS0_15NonJSONBehaviorE
bool __fastcall RBX::WebParser::writeJSON(
        const RBX::Reflection::Variant *value,
        std::string *result,
        RBX::WebParser::NonJSONBehavior skip)
{
  bool v4; // bl
  RBX::json::Writer writer; // [rsp+8h] [rbp-50h] BYREF
  RBX::json::Writer v7; // [rsp+20h] [rbp-38h] BYREF

  RBX::json::Writer::Writer(&writer);
  if ( RBX::writeToRapidJSON(value, &writer, skip) )
  {
    RBX::json::Writer::str(&v7);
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
    *(RBX::json::Writer *)result = v7;
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  RBX::json::Writer::~Writer(&writer);
  return v4;
}


// Address: 0x1e86960 | Name: _ZN3RBX9WebParser14parseJSONTableERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERN5boost10shared_ptrIKNSA_9unordered13unordered_mapIS7_NS_10Reflection7VariantENSA_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIS8_SF_EEEEEEEENS0_22JSONParseCompatibilityE
bool __fastcall RBX::WebParser::parseJSONTable(
        const std::string *rawWebResponse,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *valueTable,
        RBX::WebParser::JSONParseCompatibility compatibility)
{
  const RBX::Reflection::Type *v4; // rbx
  bool v5; // bl
  const RBX::Reflection::Type *type; // rbx
  char *data; // rdx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v9; // rcx
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *pi; // r14
  RBX::Reflection::Variant v12; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  v12._type = RBX::Reflection::Type::getSingleton<void>();
  v12.value.holder = 0;
  if ( RBX::WebParser::parseJSONObject(rawWebResponse, &v12, compatibility)
    && (v4 = v12._type,
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v4) )
  {
    type = v12._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = v12.value.data;
    if ( !v12.value.holder )
      data = 0;
    v9 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)data;
    v10 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    valueTable->px = v9;
    pi = valueTable->pn.pi_;
    valueTable->pn.pi_ = v10;
    v5 = 1;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v12.value.holder )
    v12.value.holder->destruct(v12.value.data);
  return v5;
}


// Address: 0x1e86aa0 | Name: _ZN3RBX9WebParser14parseJSONArrayERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERN5boost10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISE_EEEEEE
bool __fastcall RBX::WebParser::parseJSONArray(
        const std::string *rawWebResponse,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *valueArray)
{
  const RBX::Reflection::Type *v2; // rbx
  bool v3; // bl
  const RBX::Reflection::Type *type; // rbx
  char *data; // rdx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v7; // rcx
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *pi; // r14
  RBX::Reflection::Variant result; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v11; // [rsp+78h] [rbp-20h]

  v11 = __readfsqword(0x28u);
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  if ( RBX::WebParser::parseJSONObject(rawWebResponse, &result, RBX::WebParser::JSONParseCompatibility::Standard)
    && (v2 = result._type,
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v2) )
  {
    type = result._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = result.value.data;
    if ( !result.value.holder )
      data = 0;
    v7 = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)data;
    v8 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
    if ( v8 )
      _InterlockedAdd(&v8->use_count_, 1u);
    valueArray->px = v7;
    pi = valueArray->pn.pi_;
    valueArray->pn.pi_ = v8;
    v3 = 1;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    v3 = 0;
  }
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
  return v3;
}


// Address: 0x1e86d00 | Name: _GLOBAL__sub_I_WebParser.cpp
void __cdecl GLOBAL__sub_I_WebParser_cpp()
{
  qword_2AB0598 = (__int64)boost::system::generic_category();
  qword_2AB05A0 = (__int64)boost::system::generic_category();
  qword_2AB05A8 = (__int64)boost::system::system_category();
  dword_2AB05B4 = FLog::RegisterInt(
                    "WebParserInfluxWriteNanInfPerMyriad",
                    &dword_2AB05B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB05B8.value = 0;
  stru_2AB05B8.name = "WebParserAddIsNumberCatchall";
  dword_2AB05C8 = FLog::RegisterFlag("WebParserAddIsNumberCatchall", &stru_2AB05B8, FastVarType::FASTVARTYPE_DYNAMIC);
}


