// Address: 0x1e86d80 | Name: _ZN3RBX13WebSerializer10writeTableERKNSt3__13mapINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantENS1_4lessIS8_EENS6_INS1_4pairIKS8_SA_EEEEEE
XmlElement *__fastcall RBX::WebSerializer::writeTable(const RBX::Reflection::ValueMap *result)
{
  XmlElement *v1; // r14
  const XmlTag *v2; // rax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer begin_node; // rbx
  XmlElement *v4; // r13
  XmlElement *v5; // rax
  _QWORD *p_left; // rcx
  const RBX::Reflection::ValueMap *left; // rax
  __int64 v8; // rbx
  bool v9; // zf

  v1 = (XmlElement *)operator new(0x40u);
  v2 = tag_WebTable;
  *(_OWORD *)&v1->next = 0;
  v1->last = 0;
  v1->tag = v2;
  *(_DWORD *)v1->gap8 = 0;
  v1->attributes = 0;
  begin_node = result->__tree_.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)result->__tree_.__begin_node_ != &result->__tree_.__pair1_ )
  {
    v4 = 0;
    do
    {
      v5 = RBX::WebSerializer::writeEntry(
             (const std::string *)&begin_node[4],
             (const RBX::Reflection::Variant *)&begin_node[7]);
      if ( v5 )
      {
        if ( !v4 )
          v4 = (XmlElement *)&v1->RBX::Parent<XmlElement>;
        v4->next = v5;
        v1->last = v5;
        v4 = v5;
      }
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (const RBX::Reflection::ValueMap *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (const RBX::Reflection::ValueMap *)begin_node[2].__left_;
        if ( left->__tree_.__begin_node_ != begin_node )
        {
          v8 = (__int64)&begin_node[2];
          do
          {
            left = *(const RBX::Reflection::ValueMap **)(*(_QWORD *)v8 + 16LL);
            v9 = left->__tree_.__begin_node_ == *(std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      begin_node = (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer)left;
    }
    while ( left != (const RBX::Reflection::ValueMap *)&result->__tree_.__pair1_ );
  }
  return v1;
}


// Address: 0x1e86e60 | Name: _ZN3RBX13WebSerializer10writeEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
XmlElement *__fastcall RBX::WebSerializer::writeEntry(const std::string *key, const RBX::Reflection::Variant *value)
{
  XmlElement *v2; // rax
  XmlElement *v3; // r14
  XmlElement *v4; // r15
  const XmlTag *v5; // rax
  XmlNameValuePair *v6; // rbx
  const XmlTag *v7; // rax
  void *v8; // r12
  _BYTE v10[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v2 = RBX::WebSerializer::writeValue(value);
  if ( !v2 )
    return 0;
  v3 = v2;
  v4 = (XmlElement *)operator new(0x40u);
  v5 = tag_WebEntry;
  *(_OWORD *)&v4->next = 0;
  v4->last = 0;
  v4->tag = v5;
  *(_DWORD *)v4->gap8 = 0;
  v4->attributes = 0;
  v6 = (XmlNameValuePair *)operator new(0x40u);
  v7 = tag_WebKey;
  *(_OWORD *)&v6->tag = 0;
  v6->int64Value = 0;
  v6[1].tag = v7;
  *(_DWORD *)v6[1].gap8 = 0;
  *(_OWORD *)&v6[2].tag = 0;
  std::string::basic_string(v10, key);
  XmlNameValuePair::clearValue(v6 + 1);
  v8 = operator new(0x18u);
  std::string::basic_string(v8, v10);
  v6[1].int64Value = (int64_t)v8;
  *(_DWORD *)v6[1].gap8 = 2;
  if ( (v10[0] & 1) != 0 )
    operator delete(ptr);
  v4->first = (XmlElement *)v6;
  v6->tag = v3;
  v4->last = v3;
  return v4;
}


// Address: 0x1e86f90 | Name: _ZN3RBX13WebSerializer9writeListERKNSt3__16vectorINS_10Reflection7VariantENS1_9allocatorIS4_EEEE
XmlElement *__fastcall RBX::WebSerializer::writeList(const RBX::Reflection::ValueArray *result)
{
  XmlElement *v1; // r14
  const XmlTag *v2; // rax
  const RBX::Reflection::Variant *v3; // rbx
  const RBX::Reflection::Variant *v4; // r15
  XmlElement *v5; // r13
  XmlElement *v6; // rax

  v1 = (XmlElement *)operator new(0x40u);
  v2 = tag_WebList;
  *(_OWORD *)&v1->next = 0;
  v1->last = 0;
  v1->tag = v2;
  *(_DWORD *)v1->gap8 = 0;
  v1->attributes = 0;
  v3 = *(const RBX::Reflection::Variant **)result;
  v4 = (const RBX::Reflection::Variant *)*((_QWORD *)result + 1);
  if ( *(const RBX::Reflection::Variant **)result != v4 )
  {
    v5 = 0;
    do
    {
      v6 = RBX::WebSerializer::writeValue(v3);
      if ( v6 )
      {
        if ( !v5 )
          v5 = (XmlElement *)&v1->RBX::Parent<XmlElement>;
        v5->next = v6;
        v1->last = v6;
        v5 = v6;
      }
      ++v3;
    }
    while ( v4 != v3 );
  }
  return v1;
}


// Address: 0x1e87030 | Name: _ZN3RBX13WebSerializer10writeValueERKNS_10Reflection7VariantE
XmlElement *__fastcall RBX::WebSerializer::writeValue(const RBX::Reflection::Variant *value)
{
  XmlElement *v1; // r12
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const RBX::Reflection::Type *v6; // rbx
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  const XmlTag *v9; // rax
  const XmlTag *v10; // r15
  XmlAttribute *v11; // rbx
  _QWORD *p_first; // rax
  void *v13; // rbx
  const XmlTag *v14; // rax
  const XmlTag *v15; // r15
  XmlAttribute *v16; // rbx
  _QWORD *p_next; // rax
  void *v18; // rbx
  const XmlTag *v19; // rax
  const XmlTag *v20; // rbx
  XmlAttribute *v21; // r15
  _QWORD *v22; // rax
  const char *v23; // rsi
  XmlElement *v25; // r14
  const XmlTag *v26; // rax
  XmlAttribute *v27; // rbx
  const XmlTag *v28; // rsi
  char v29; // r15
  XmlElement *v30; // r14
  const XmlTag *v31; // rax
  XmlAttribute *v32; // rbx
  const XmlTag *v33; // rsi
  volatile signed __int32 *v34; // rbx
  const RBX::Reflection::Variant **v35; // rbp
  XmlElement *v36; // r14
  const XmlTag *v37; // rax
  const RBX::Reflection::Variant *v38; // rbx
  const RBX::Reflection::Variant *i; // rbp
  XmlElement *v40; // rax
  XmlElement **v41; // rcx
  const XmlTag *v42; // rax
  XmlAttribute *v43; // rbx
  const XmlTag *v44; // rsi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *next; // rbx
  RBX::SharedStringSet observedSharedStrings; // [rsp+8h] [rbp-A0h] BYREF
  RBX::Instance *instance; // [rsp+38h] [rbp-70h] BYREF
  volatile signed __int32 *v50; // [rsp+40h] [rbp-68h]
  _BYTE v51[16]; // [rsp+48h] [rbp-60h] BYREF
  void *v52; // [rsp+58h] [rbp-50h]
  _BYTE v53[16]; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+70h] [rbp-38h]

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<double>() == type
    || (v3 = value->_type, RBX::Reflection::Type::getSingleton<float>() == v3) )
  {
    v1 = (XmlElement *)operator new(0x40u);
    v9 = tag_WebValue;
    *(_OWORD *)&v1->next = 0;
    v1->last = 0;
    v1->tag = v9;
    *(_DWORD *)v1->gap8 = 0;
    v1->attributes = 0;
    v10 = tag_WebType;
    v11 = (XmlAttribute *)operator new(0x20u);
    v11->next = 0;
    XmlNameValuePair::XmlNameValuePair(&v11->XmlNameValuePair, v10, "number");
    p_first = &v1->attributes.first;
    if ( v1->attributes.last )
      p_first = &v1->attributes.last->next;
    *p_first = v11;
    v1->attributes.last = v11;
    RBX::Reflection::Variant::get<std::string>((__int64)v53, (__int64)value);
    XmlNameValuePair::clearValue(&v1->XmlNameValuePair);
    v13 = operator new(0x18u);
    std::string::basic_string(v13, v53);
    v1->int64Value = (int64_t)v13;
    *(_DWORD *)v1->gap8 = 2;
    if ( (v53[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v4 = value->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v4 )
    {
      v1 = (XmlElement *)operator new(0x40u);
      v14 = tag_WebValue;
      *(_OWORD *)&v1->next = 0;
      v1->last = 0;
      v1->tag = v14;
      *(_DWORD *)v1->gap8 = 0;
      v1->attributes = 0;
      v15 = tag_WebType;
      v16 = (XmlAttribute *)operator new(0x20u);
      v16->next = 0;
      XmlNameValuePair::XmlNameValuePair(&v16->XmlNameValuePair, v15, "string");
      p_next = &v1->attributes.first;
      if ( v1->attributes.last )
        p_next = &v1->attributes.last->next;
      *p_next = v16;
      v1->attributes.last = v16;
      RBX::Reflection::Variant::get<std::string>((__int64)v51, (__int64)value);
      XmlNameValuePair::clearValue(&v1->XmlNameValuePair);
      v18 = operator new(0x18u);
      std::string::basic_string(v18, v51);
      v1->int64Value = (int64_t)v18;
      *(_DWORD *)v1->gap8 = 2;
      if ( (v51[0] & 1) != 0 )
        operator delete(v52);
    }
    else
    {
      v5 = value->_type;
      if ( RBX::Reflection::Type::getSingleton<bool>() == v5 )
      {
        v1 = (XmlElement *)operator new(0x40u);
        v19 = tag_WebValue;
        *(_OWORD *)&v1->next = 0;
        v1->last = 0;
        v1->tag = v19;
        *(_DWORD *)v1->gap8 = 0;
        v1->attributes = 0;
        v20 = tag_WebType;
        v21 = (XmlAttribute *)operator new(0x20u);
        v21->next = 0;
        XmlNameValuePair::XmlNameValuePair(&v21->XmlNameValuePair, v20, "boolean");
        v22 = &v1->attributes.first;
        if ( v1->attributes.last )
          v22 = &v1->attributes.last->next;
        *v22 = v21;
        v1->attributes.last = v21;
        v23 = "false";
        if ( RBX::Reflection::Variant::get<bool>(value) )
          v23 = "true";
        XmlNameValuePair::setValue(&v1->XmlNameValuePair, v23);
      }
      else
      {
        v6 = value->_type;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v6 )
        {
          RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(&instance, value);
          if ( !instance )
            goto LABEL_48;
          observedSharedStrings.table_.current_ = 0;
          *(_OWORD *)&observedSharedStrings.table_.bucket_count_ = 0x10u;
          observedSharedStrings.table_.mlf_ = 1.0;
          *(_OWORD *)&observedSharedStrings.table_.max_load_ = 0;
          v25 = RBX::Instance::toNewXmlRoot(instance, RBX::CreatorRole::SerializationCreator, &observedSharedStrings);
          if ( v25 )
          {
            v1 = (XmlElement *)operator new(0x40u);
            v26 = tag_WebValue;
            *(_OWORD *)&v1->next = 0;
            v1->last = 0;
            v1->tag = v26;
            *(_DWORD *)v1->gap8 = 0;
            v1->attributes = 0;
            v27 = (XmlAttribute *)operator new(0x20u);
            v28 = tag_WebType;
            v27->next = 0;
            XmlNameValuePair::XmlNameValuePair(&v27->XmlNameValuePair, v28, (const char *)&stru_444E78);
            v1->attributes.first = v27;
            v1->attributes.last = v27;
            v1->first = v25;
            v1->last = v25;
            TextXmlWriter::legacy_addSharedStringsAsElementChildren(v25, &observedSharedStrings);
            v29 = 0;
          }
          else
          {
            v29 = 1;
          }
          buckets = observedSharedStrings.table_.buckets_;
          if ( observedSharedStrings.table_.buckets_ )
          {
            if ( observedSharedStrings.table_.size_ )
            {
              bucket_count = observedSharedStrings.table_.bucket_count_;
              next = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)observedSharedStrings.table_.buckets_[observedSharedStrings.table_.bucket_count_].next_;
              do
              {
                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->h;
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(next + 2);
                operator delete(next);
                --observedSharedStrings.table_.size_;
                next = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)buckets[bucket_count].next_;
              }
              while ( next );
              buckets = observedSharedStrings.table_.buckets_;
            }
            operator delete(buckets);
            *(_OWORD *)&observedSharedStrings.table_.max_load_ = 0;
          }
          if ( v29 )
LABEL_48:
            v1 = 0;
          v34 = v50;
          if ( v50 )
          {
            if ( !_InterlockedSub(v50 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
              if ( !_InterlockedSub(v34 + 3, 1u) )
                goto LABEL_52;
            }
          }
        }
        else
        {
          v7 = value->_type;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>() == v7 )
          {
            RBX::Reflection::Variant::get<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
              (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type **)&observedSharedStrings,
              value);
            v30 = RBX::WebSerializer::writeTable(*(const RBX::Reflection::ValueMap **)&observedSharedStrings.table_.current_);
            v1 = (XmlElement *)operator new(0x40u);
            v31 = tag_WebValue;
            *(_OWORD *)&v1->next = 0;
            v1->last = 0;
            v1->tag = v31;
            *(_DWORD *)v1->gap8 = 0;
            v1->attributes = 0;
            v32 = (XmlAttribute *)operator new(0x20u);
            v33 = tag_WebType;
            v32->next = 0;
            XmlNameValuePair::XmlNameValuePair(&v32->XmlNameValuePair, v33, "table");
            v1->attributes.first = v32;
            v1->attributes.last = v32;
            v1->first = v30;
            v1->last = v30;
            v34 = (volatile signed __int32 *)observedSharedStrings.table_.bucket_count_;
            if ( observedSharedStrings.table_.bucket_count_ )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(observedSharedStrings.table_.bucket_count_ + 8), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
                if ( !_InterlockedSub(v34 + 3, 1u) )
                  goto LABEL_52;
              }
            }
          }
          else
          {
            v8 = value->_type;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v8 )
              return 0;
            RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
              (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&observedSharedStrings,
              value);
            v35 = *(const RBX::Reflection::Variant ***)&observedSharedStrings.table_.current_;
            v36 = (XmlElement *)operator new(0x40u);
            v37 = tag_WebList;
            *(_OWORD *)&v36->next = 0;
            v36->last = 0;
            v36->tag = v37;
            *(_DWORD *)v36->gap8 = 0;
            v36->attributes = 0;
            v38 = *v35;
            for ( i = v35[1]; i != v38; ++v38 )
            {
              v40 = RBX::WebSerializer::writeValue(v38);
              if ( v40 )
              {
                v41 = &v36->last->RBX::Parent<XmlElement>::next;
                if ( !v41 )
                  v41 = &v36->first;
                *v41 = v40;
                v36->last = v40;
              }
            }
            v1 = (XmlElement *)operator new(0x40u);
            v42 = tag_WebValue;
            *(_OWORD *)&v1->next = 0;
            v1->last = 0;
            v1->tag = v42;
            *(_DWORD *)v1->gap8 = 0;
            v1->attributes = 0;
            v43 = (XmlAttribute *)operator new(0x20u);
            v44 = tag_WebType;
            v43->next = 0;
            XmlNameValuePair::XmlNameValuePair(&v43->XmlNameValuePair, v44, "list");
            v1->attributes.first = v43;
            v1->attributes.last = v43;
            v1->first = v36;
            v1->last = v36;
            v34 = (volatile signed __int32 *)observedSharedStrings.table_.bucket_count_;
            if ( observedSharedStrings.table_.bucket_count_ )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(observedSharedStrings.table_.bucket_count_ + 8), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
                if ( !_InterlockedSub(v34 + 3, 1u) )
LABEL_52:
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
              }
            }
          }
        }
      }
    }
  }
  return v1;
}


// Address: 0x1e87a00 | Name: _GLOBAL__sub_I_WebSerializer.cpp
void __cdecl GLOBAL__sub_I_WebSerializer_cpp()
{
  qword_2AB05D0 = (__int64)boost::system::generic_category();
  qword_2AB05D8 = (__int64)boost::system::generic_category();
  qword_2AB05E0 = (__int64)boost::system::system_category();
}


