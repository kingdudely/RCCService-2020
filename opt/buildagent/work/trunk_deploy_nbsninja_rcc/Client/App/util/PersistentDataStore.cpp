// Address: 0x1986360 | Name: _ZN3RBX19PersistentDataStoreC2EPKNSt3__13mapINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantENS1_4lessIS8_EENS6_INS1_4pairIKS8_SA_EEEEEEPKNS_7PlayersEi
void __fastcall RBX::PersistentDataStore::PersistentDataStore(
        RBX::PersistentDataStore *this,
        const RBX::Reflection::ValueMap *input,
        const RBX::Players *players,
        int complexityLimit)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer begin_node; // r14
  void (__fastcall **left)(_QWORD, _QWORD); // rax
  const rbx::implementation::type_holder *v7; // rax
  _QWORD *p_left; // rcx
  _QWORD *v9; // rax
  __int64 v10; // r14
  bool v11; // zf
  const RBX::DataModel *v12; // rax
  unsigned __int64 v13; // rbx
  const char *p_label; // rdx
  char v15; // [rsp+8h] [rbp-160h] BYREF
  char label; // [rsp+9h] [rbp-15Fh] BYREF
  void *v17; // [rsp+18h] [rbp-150h]
  RBX::Instance *context; // [rsp+20h] [rbp-148h]
  __int64 (__fastcall **v19)(); // [rsp+28h] [rbp-140h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-138h] BYREF
  RBX::Reflection::Variant value; // [rsp+40h] [rbp-128h] BYREF
  __int64 v22; // [rsp+120h] [rbp-48h]
  int v23; // [rsp+128h] [rbp-40h]
  unsigned __int64 v24; // [rsp+130h] [rbp-38h]

  v24 = __readfsqword(0x28u);
  p_pair1 = &this->valueMap.__tree_.__pair1_;
  *(_OWORD *)&this->valueMap.__tree_.__pair1_.__value_.__left_ = 0;
  this->valueMap.__tree_.__begin_node_ = &this->valueMap.__tree_.__pair1_.__value_;
  this->complexity = 0;
  this->complexityLimit = complexityLimit;
  if ( input )
  {
    context = (RBX::Instance *)players;
    if ( this != (RBX::PersistentDataStore *)input )
    {
      std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>>(
        &this->valueMap.__tree_,
        (std::__tree_const_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>)input->__tree_.__begin_node_,
        (std::__tree_const_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>)&input->__tree_.__pair1_);
      begin_node = this->valueMap.__tree_.__begin_node_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->valueMap.__tree_.__begin_node_ != p_pair1 )
      {
        do
        {
          std::string::basic_string(&v19, &begin_node[4]);
          value._type = (const RBX::Reflection::Type *)begin_node[7].__left_;
          value.value.holder = 0;
          left = (void (__fastcall **)(_QWORD, _QWORD))begin_node[8].__left_;
          if ( left )
          {
            (*left)(&begin_node[9], value.value.data);
            v7 = (const rbx::implementation::type_holder *)begin_node[8].__left_;
          }
          else
          {
            v7 = 0;
          }
          value.value.holder = v7;
          this->complexity += RBX::computeLimit(&value);
          if ( value.value.holder )
            value.value.holder->destruct(value.value.data);
          if ( ((unsigned __int8)v19 & 1) != 0 )
            operator delete((void *)v20[1]);
          p_left = &begin_node[1].__left_->__left_;
          if ( p_left )
          {
            do
            {
              v9 = p_left;
              p_left = (_QWORD *)*p_left;
            }
            while ( p_left );
          }
          else
          {
            v9 = &begin_node[2].__left_->__left_;
            if ( (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer)*v9 != begin_node )
            {
              v10 = (__int64)&begin_node[2];
              do
              {
                v9 = *(_QWORD **)(*(_QWORD *)v10 + 16LL);
                v11 = *v9 == *(_QWORD *)v10;
                v10 = *(_QWORD *)v10 + 16LL;
              }
              while ( !v11 );
            }
          }
          begin_node = (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer)v9;
        }
        while ( v9 != (_QWORD *)p_pair1 );
      }
    }
    if ( this->valueMap.__tree_.__pair3_.__value_ )
    {
      v12 = RBX::DataModel::get(context);
      v13 = v12
          ? ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v12 + 230) + 4LL) - (unsigned int)*((_QWORD *)v12 + 230)) << 32)
          | (**((_DWORD **)v12 + 230) - (unsigned int)*((_QWORD *)v12 + 230))
          : 0LL;
      if ( boost::thread_detail::enter_once_region(&stru_2A66718) )
      {
        v19 = (__int64 (__fastcall **)())&off_2876B38;
        *(_QWORD *)&value.value.data[72] = &off_2876B60;
        std::ios_base::init((std::ios_base *)&value.value.data[72], v20);
        v22 = 0;
        v23 = -1;
        v19 = &off_2876AC8;
        *(_QWORD *)&value.value.data[72] = off_2876AF0;
        std::streambuf::basic_streambuf(v20);
        v20[0] = &off_28753A8;
        memset(&value.value.data[32], 0, 32);
        *(_DWORD *)&value.value.data[64] = 16;
        std::ostream::operator<<(&v19, v13);
        std::stringbuf::str((__int64)&v15, (__int64)v20);
        if ( (v15 & 1) != 0 )
          p_label = (const char *)v17;
        else
          p_label = &label;
        RBX::Analytics::Event::trackEvent("Game", "DataPersistence", p_label, 0, 0);
        if ( (v15 & 1) != 0 )
          operator delete(v17);
        v19 = &off_2876AC8;
        *(_QWORD *)&value.value.data[72] = off_2876AF0;
        v20[0] = &off_28753A8;
        if ( (value.value.data[32] & 1) != 0 )
          operator delete(*(void **)&value.value.data[48]);
        std::streambuf::~streambuf();
        std::ostream::~ostream(&v19, data);
        std::ios::~ios();
        boost::thread_detail::commit_once_region(&stru_2A66718);
      }
    }
  }
}


// Address: 0x1986760 | Name: _ZN3RBX19PersistentDataStore17serializeValueMapERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS1_3mapIS7_NS_10Reflection7VariantENS1_4lessIS7_EENS5_INS1_4pairIKS7_SB_EEEEEE
bool __fastcall RBX::PersistentDataStore::serializeValueMap(
        std::string *output,
        const RBX::Reflection::ValueMap *valueMap)
{
  XmlElement *v2; // rax
  XmlElement *v3; // r12
  __int128 v5; // [rsp+0h] [rbp-1A8h] BYREF
  __int64 v6; // [rsp+10h] [rbp-198h]
  XmlWriter v7; // [rsp+18h] [rbp-190h] BYREF
  __int64 (__fastcall **stream)(); // [rsp+70h] [rbp-138h] BYREF
  _QWORD v9[8]; // [rsp+78h] [rbp-130h] BYREF
  __int128 v10; // [rsp+B8h] [rbp-F0h]
  void *ptr[2]; // [rsp+C8h] [rbp-E0h]
  int v12; // [rsp+D8h] [rbp-D0h]
  _QWORD v13[18]; // [rsp+E0h] [rbp-C8h] BYREF
  int v14; // [rsp+170h] [rbp-38h]

  v2 = RBX::WebSerializer::writeTable(valueMap);
  if ( !v2 )
    return 0;
  v3 = v2;
  v13[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v13, v9);
  v13[17] = 0;
  v14 = -1;
  stream = &off_2876AC8;
  v13[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v9);
  v9[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v10 = 0;
  v12 = 16;
  XmlWriter::XmlWriter(&v7, &stream);
  v7._vptr$XmlWriter = (int (**)(void))&off_29A14F0;
  TextXmlWriter::serialize((TextXmlWriter *)&v7, v3, 0);
  std::ostream::flush(&stream);
  std::stringbuf::str((__int64)&v5, (__int64)v9);
  if ( (*(_BYTE *)output & 1) != 0 )
  {
    **((_BYTE **)output + 2) = 0;
    *((_QWORD *)output + 1) = 0;
  }
  else
  {
    *(_WORD *)output = 0;
  }
  std::string::reserve(output, 0);
  *((_QWORD *)output + 2) = v6;
  *(_OWORD *)output = v5;
  v7._vptr$XmlWriter = (int (**)(void))&off_28DCF88;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceHandle>>,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v7.idValidationMap.table_);
  std::__tree<std::__value_type<RBX::InstanceHandle,int>,std::__map_value_compare<RBX::InstanceHandle,std::__value_type<RBX::InstanceHandle,int>,std::less<RBX::InstanceHandle>,true>,std::allocator<std::__value_type<RBX::InstanceHandle,int>>>::destroy(
    &v7.handles.__tree_,
    (std::__tree<std::__value_type<RBX::InstanceHandle,int>,std::__map_value_compare<RBX::InstanceHandle,std::__value_type<RBX::InstanceHandle,int>,std::less<RBX::InstanceHandle>,true>,std::allocator<std::__value_type<RBX::InstanceHandle,int> > >::__node_pointer)v7.handles.__tree_.__pair1_.__value_.__left_);
  stream = &off_2876AC8;
  v13[0] = off_2876AF0;
  v9[0] = &off_28753A8;
  if ( (v10 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&stream, data);
  std::ios::~ios();
  XmlElement::~XmlElement(v3);
  operator delete(v3);
  return 1;
}


// Address: 0x19869e0 | Name: _ZN3RBX19PersistentDataStore4saveERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::PersistentDataStore::save(RBX::PersistentDataStore *this, std::string *output)
{
  return RBX::PersistentDataStore::serializeValueMap(output, &this->valueMap);
}


// Address: 0x19869f0 | Name: _ZN3RBX19PersistentDataStore18setComplexityLimitEi
void __fastcall RBX::PersistentDataStore::setComplexityLimit(RBX::PersistentDataStore *this, int value)
{
  this->complexityLimit = value;
}


// Address: 0x1986a00 | Name: _ZN3RBX19PersistentDataStore9removeKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PersistentDataStore::removeKey(RBX::PersistentDataStore *this, const std::string *key)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v2; // rax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v3; // rax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &this->valueMap.__tree_.__pair1_ )
    this->complexity -= RBX::computeLimit((const RBX::Reflection::Variant *)&v2.__ptr_[7]);
  v3.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ != &this->valueMap.__tree_.__pair1_ )
    std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
      &this->valueMap.__tree_,
      (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v3.__ptr_);
}


// Address: 0x1986a50 | Name: _ZN3RBXL12computeLimitERKNS_10Reflection7VariantE
int __fastcall RBX::computeLimit(const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  const RBX::Reflection::Type *v3; // rbx
  const RBX::Reflection::Type *v4; // rbx
  int v5; // ebp
  const RBX::Reflection::Variant *v6; // rbx
  const RBX::Reflection::Variant *v7; // r14
  volatile signed __int32 *v8; // rbx
  unsigned __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // ecx
  const RBX::Reflection::Variant *v12; // rbx
  const RBX::Reflection::Variant *v13; // rbp
  const rbx::implementation::type_holder *holder; // rcx
  const RBX::Reflection::Variant *v15; // rax
  __int64 data; // rbx
  bool v17; // zf
  volatile signed __int32 *v18; // rbx
  int v20; // [rsp+Ch] [rbp-4Ch] BYREF
  _QWORD *v21; // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v22; // [rsp+18h] [rbp-40h]
  void *ptr; // [rsp+20h] [rbp-38h]
  boost::shared_ptr<RBX::Instance>::element_type *v24; // [rsp+28h] [rbp-30h] BYREF
  volatile signed __int32 *v25; // [rsp+30h] [rbp-28h]
  $A1AFEE6130E01FDF9FBFC2F9618267D8 v26; // [rsp+38h] [rbp-20h] BYREF

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v21, (__int64)value);
    if ( ((unsigned __int8)v21 & 1) != 0 )
      LODWORD(v9) = (_DWORD)v22;
    else
      v9 = (unsigned __int64)(unsigned __int8)v21 >> 1;
    v11 = (int)v9 / 100;
    v5 = 1;
    if ( v11 > 0 )
      v5 = v11;
    if ( ((unsigned __int8)v21 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v2 = value->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v2 )
    {
      RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(&v24, value);
      v5 = (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))v24->_vptr$EventSource + 15))(v24);
      v10 = v25;
      if ( v25 )
      {
        if ( !_InterlockedSub(v25 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
    }
    else
    {
      v3 = value->_type;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>() == v3 )
      {
        v20 = 1;
        RBX::Reflection::Variant::get<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(value);
        v12 = (const RBX::Reflection::Variant *)*v21;
        v13 = (const RBX::Reflection::Variant *)(v21 + 1);
        v26.capture0 = &v20;
        if ( v12 == (const RBX::Reflection::Variant *)(v21 + 1) )
        {
          v5 = 1;
        }
        else
        {
          do
          {
            RBX::computeLimit(RBX::Reflection::Variant const&)::$_2::operator()<std::pair<std::string const,RBX::Reflection::Variant> const&>(
              (const const struct __cppobj {int *capture0;} *)&v26,
              (const std::pair<const std::string,RBX::Reflection::Variant> *)&v12->value.data[16]);
            holder = v12->value.holder;
            if ( holder )
            {
              do
              {
                v15 = (const RBX::Reflection::Variant *)holder;
                holder = (const rbx::implementation::type_holder *)holder->construct;
              }
              while ( holder );
            }
            else
            {
              v15 = *(const RBX::Reflection::Variant **)v12->value.data;
              if ( (const RBX::Reflection::Variant *)v15->_type != v12 )
              {
                data = (__int64)v12->value.data;
                do
                {
                  v15 = *(const RBX::Reflection::Variant **)(*(_QWORD *)data + 16LL);
                  v17 = v15->_type == *(const RBX::Reflection::Type **)data;
                  data = *(_QWORD *)data + 16LL;
                }
                while ( !v17 );
              }
            }
            v12 = v15;
          }
          while ( v15 != v13 );
          v5 = v20;
        }
        v18 = v22;
        if ( v22 )
        {
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
      }
      else
      {
        v4 = value->_type;
        v5 = 1;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v4 )
        {
          RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
            (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&v21,
            value);
          v6 = (const RBX::Reflection::Variant *)*v21;
          v7 = (const RBX::Reflection::Variant *)v21[1];
          v5 = 1;
          if ( (const RBX::Reflection::Variant *)*v21 != v7 )
          {
            do
              v5 += RBX::computeLimit(v6++);
            while ( v7 != v6 );
          }
          v8 = v22;
          if ( v22 )
          {
            if ( !_InterlockedSub(v22 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
              if ( !_InterlockedSub(v8 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
            }
          }
        }
      }
    }
  }
  return v5;
}


// Address: 0x1986d80 | Name: _ZN3RBX19PersistentDataStore17enforceComplexityERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::PersistentDataStore::enforceComplexity(RBX::PersistentDataStore *this, const std::string *key)
{
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rax
  int v3; // eax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v4; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-20h] BYREF
  std::tuple<const std::string &> v7; // [rsp+10h] [rbp-18h] BYREF

  v7.__base_.__value_ = key;
  ptr = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          &this->valueMap.__tree_,
          key,
          &stru_52F2C6,
          &v7,
          &__args).first.__ptr_;
  v3 = this->complexity + RBX::computeLimit((const RBX::Reflection::Variant *)&ptr[7]);
  if ( v3 <= this->complexityLimit )
  {
    this->complexity = v3;
    return 1;
  }
  else
  {
    v4.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                  &this->valueMap.__tree_,
                  key).__ptr_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4.__ptr_ != &this->valueMap.__tree_.__pair1_ )
      std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
        &this->valueMap.__tree_,
        (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v4.__ptr_);
    return 0;
  }
}


// Address: 0x1986df0 | Name: _ZN3RBX19PersistentDataStore8isNumberERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::PersistentDataStore::isNumber(RBX::PersistentDataStore *this, const std::string *key)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v2; // rax
  const RBX::Reflection::Type *left; // rbx
  bool result; // al

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  result = 1;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &this->valueMap.__tree_.__pair1_ )
  {
    left = (const RBX::Reflection::Type *)v2.__ptr_[7].__left_;
    if ( RBX::Reflection::Type::getSingleton<double>() != left )
      return 0;
  }
  return result;
}


// Address: 0x1986e20 | Name: _ZN3RBX19PersistentDataStore9getNumberERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
double __fastcall RBX::PersistentDataStore::getNumber(RBX::PersistentDataStore *this, const std::string *key)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v2; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // r14
  const RBX::Reflection::Type *left; // rbx

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &this->valueMap.__tree_.__pair1_
    && (ptr = v2.__ptr_,
        left = (const RBX::Reflection::Type *)v2.__ptr_[7].__left_,
        RBX::Reflection::Type::getSingleton<double>() == left) )
  {
    return RBX::Reflection::Variant::get<double>((const RBX::Reflection::Variant *)&ptr[7]);
  }
  else
  {
    return 0.0;
  }
}


// Address: 0x1986e70 | Name: _ZN3RBX19PersistentDataStore9setNumberERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEd
__int64 __fastcall RBX::PersistentDataStore::setNumber(
        RBX::PersistentDataStore *this,
        const std::string *key,
        double a3,
        double value)
{
  unsigned int v4; // r12d
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v5; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  const RBX::Reflection::Type *left; // rbp
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v8; // rax
  double v9; // xmm0_8
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rbp
  const RBX::Reflection::Type *v11; // r15
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v12; // rax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v13; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v14; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v15; // rax
  double v16; // xmm0_8
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v17; // rax
  int v18; // eax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v19; // rax
  std::tuple<> v21; // [rsp+0h] [rbp-48h] BYREF
  double v22; // [rsp+8h] [rbp-40h]
  std::tuple<const std::string &> __args; // [rsp+10h] [rbp-38h] BYREF

  v22 = a3;
  v5.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  p_pair1 = &this->valueMap.__tree_.__pair1_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v5.__ptr_ != &this->valueMap.__tree_.__pair1_ )
  {
    left = (const RBX::Reflection::Type *)v5.__ptr_[7].__left_;
    if ( RBX::Reflection::Type::getSingleton<double>() != left )
      goto LABEL_7;
  }
  v8.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  v9 = 0.0;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v8.__ptr_ != p_pair1 )
  {
    ptr = v8.__ptr_;
    v11 = (const RBX::Reflection::Type *)v8.__ptr_[7].__left_;
    v9 = 0.0;
    if ( RBX::Reflection::Type::getSingleton<double>() == v11 )
      v9 = RBX::Reflection::Variant::get<double>((const RBX::Reflection::Variant *)&ptr[7]);
  }
  LOBYTE(v4) = 1;
  if ( v9 != v22 )
  {
LABEL_7:
    v12.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                   &this->valueMap.__tree_,
                   key).__ptr_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v12.__ptr_ != p_pair1 )
      this->complexity -= RBX::computeLimit((const RBX::Reflection::Variant *)&v12.__ptr_[7]);
    v13.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                   &this->valueMap.__tree_,
                   key).__ptr_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v13.__ptr_ != p_pair1 )
      std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
        &this->valueMap.__tree_,
        (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v13.__ptr_);
    LOBYTE(v4) = 1;
    if ( v22 != 0.0 )
    {
      __args.__base_.__value_ = key;
      v14 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              &this->valueMap.__tree_,
              key,
              &stru_52F2C6,
              &__args,
              &v21).first.__ptr_;
      v14[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<double>();
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      v15 = v14[8].__left_;
      v16 = v22;
      if ( v15 == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29FB708 )
      {
        *(double *)&v14[9].__left_ = v22;
      }
      else
      {
        if ( v15 )
        {
          ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer, double))v15->__parent_)(
            v14 + 9,
            v22);
          v16 = v22;
          v14[8].__left_ = 0;
        }
        *(double *)&v14[9].__left_ = v16;
        v14[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29FB708;
      }
      __args.__base_.__value_ = key;
      v17 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              &this->valueMap.__tree_,
              key,
              &stru_52F2C6,
              &__args,
              &v21).first.__ptr_;
      v18 = this->complexity + RBX::computeLimit((const RBX::Reflection::Variant *)&v17[7]);
      if ( v18 <= this->complexityLimit )
      {
        this->complexity = v18;
      }
      else
      {
        v19.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                       &this->valueMap.__tree_,
                       key).__ptr_;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v19.__ptr_ != p_pair1 )
          std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
            &this->valueMap.__tree_,
            (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v19.__ptr_);
        return 0;
      }
    }
  }
  return v4;
}


// Address: 0x1987090 | Name: _ZN3RBX19PersistentDataStore9getStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PersistentDataStore::getString(
        __int64 a1,
        std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > > *a2,
        const std::string *a3)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v3; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // r15
  const RBX::Reflection::Type *left; // rbx

  v3.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                a2,
                a3).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ != &a2->__pair1_
    && (ptr = v3.__ptr_,
        left = (const RBX::Reflection::Type *)v3.__ptr_[7].__left_,
        RBX::Reflection::Type::getSingleton<std::string>() == left) )
  {
    RBX::Reflection::Variant::get<std::string>(a1, (__int64)&ptr[7]);
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  return a1;
}


// Address: 0x19870f0 | Name: _ZN3RBX19PersistentDataStore9setStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
bool __fastcall RBX::PersistentDataStore::setString(
        RBX::PersistentDataStore *this,
        const std::string *key,
        const std::string *value)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v4; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r15
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v6; // rax
  unsigned __int64 v7; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // r13
  int v9; // edx
  size_t v10; // r8
  const void *v11; // r9
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v13; // rax
  int v14; // eax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v15; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-40h] BYREF
  std::tuple<const std::string &> v18; // [rsp+10h] [rbp-38h] BYREF

  v4.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  p_pair1 = &this->valueMap.__tree_.__pair1_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4.__ptr_ != &this->valueMap.__tree_.__pair1_ )
    this->complexity -= RBX::computeLimit((const RBX::Reflection::Variant *)&v4.__ptr_[7]);
  v6.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v6.__ptr_ != p_pair1 )
    std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
      &this->valueMap.__tree_,
      (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v6.__ptr_);
  v7 = *(unsigned __int8 *)value;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)value + 1) )
      goto LABEL_10;
  }
  else if ( v7 >> 1 )
  {
    goto LABEL_10;
  }
  if ( !(unsigned int)std::string::compare(value, 0, -1, &uri_string, 0) )
    return 1;
LABEL_10:
  v18.__base_.__value_ = key;
  ptr = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          &this->valueMap.__tree_,
          key,
          &stru_52F2C6,
          &v18,
          &__args).first.__ptr_;
  ptr[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  left = ptr[8].__left_;
  if ( left == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)&ptr[9], (int)value, v9, &xmmword_29F1EE8, v10, v11);
  }
  else
  {
    if ( left )
    {
      ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))left->__parent_)(ptr + 9);
      ptr[8].__left_ = 0;
    }
    std::string::basic_string(&ptr[9], value);
    ptr[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1EE8;
  }
  v18.__base_.__value_ = key;
  v13 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          &this->valueMap.__tree_,
          key,
          &stru_52F2C6,
          &v18,
          &__args).first.__ptr_;
  v14 = this->complexity + RBX::computeLimit((const RBX::Reflection::Variant *)&v13[7]);
  if ( v14 <= this->complexityLimit )
  {
    this->complexity = v14;
    return 1;
  }
  v15.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                 &this->valueMap.__tree_,
                 key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v15.__ptr_ != p_pair1 )
    std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
      &this->valueMap.__tree_,
      (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v15.__ptr_);
  return 0;
}


// Address: 0x19872e0 | Name: _ZN3RBX19PersistentDataStore10getBooleanERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::PersistentDataStore::getBoolean(RBX::PersistentDataStore *this, const std::string *key)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v2; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // r14
  const RBX::Reflection::Type *left; // rbx
  bool result; // al

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  result = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &this->valueMap.__tree_.__pair1_
        && (ptr = v2.__ptr_,
            left = (const RBX::Reflection::Type *)v2.__ptr_[7].__left_,
            RBX::Reflection::Type::getSingleton<bool>() == left)
        && RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)&ptr[7]);
  return result;
}


// Address: 0x1987330 | Name: _ZN3RBX19PersistentDataStore10setBooleanERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
bool __fastcall RBX::PersistentDataStore::setBoolean(
        RBX::PersistentDataStore *this,
        const std::string *key,
        bool value)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v4; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v6; // rax
  bool v7; // r15
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v10; // rax
  int v11; // eax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v12; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-40h] BYREF
  std::tuple<const std::string &> v15; // [rsp+10h] [rbp-38h] BYREF

  v4.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  p_pair1 = &this->valueMap.__tree_.__pair1_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4.__ptr_ != &this->valueMap.__tree_.__pair1_ )
    this->complexity -= RBX::computeLimit((const RBX::Reflection::Variant *)&v4.__ptr_[7]);
  v6.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v6.__ptr_ != p_pair1 )
    std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
      &this->valueMap.__tree_,
      (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v6.__ptr_);
  v7 = 1;
  if ( value )
  {
    v15.__base_.__value_ = key;
    ptr = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->valueMap.__tree_,
            key,
            &stru_52F2C6,
            &v15,
            &__args).first.__ptr_;
    ptr[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    left = ptr[8].__left_;
    if ( left == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1F08 )
    {
      LOBYTE(ptr[9].__left_) = value;
    }
    else
    {
      if ( left )
      {
        ((void (__fastcall *)(std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer))left->__parent_)(ptr + 9);
        ptr[8].__left_ = 0;
      }
      LOBYTE(ptr[9].__left_) = value;
      ptr[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&xmmword_29F1F08;
    }
    v15.__base_.__value_ = key;
    v10 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->valueMap.__tree_,
            key,
            &stru_52F2C6,
            &v15,
            &__args).first.__ptr_;
    v11 = this->complexity + RBX::computeLimit((const RBX::Reflection::Variant *)&v10[7]);
    if ( v11 <= this->complexityLimit )
    {
      this->complexity = v11;
    }
    else
    {
      v12.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                     &this->valueMap.__tree_,
                     key).__ptr_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v12.__ptr_ != p_pair1 )
        std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
          &this->valueMap.__tree_,
          (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v12.__ptr_);
      return 0;
    }
  }
  return v7;
}


// Address: 0x19874c0 | Name: _ZN3RBX19PersistentDataStore11getInstanceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::PersistentDataStore::getInstance(
        _OWORD *a1,
        RBX::PersistentDataStore *this,
        const std::string *key)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v3; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // r14
  const RBX::Reflection::Type *left; // rbx
  RBX::Instance *v7; // rsi
  boost::shared_ptr<RBX::Instance> v8; // rax
  volatile signed __int32 *v9; // r14
  RBX::Instance *v10; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-20h]

  v3.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ != &this->valueMap.__tree_.__pair1_
    && (ptr = v3.__ptr_,
        left = (const RBX::Reflection::Type *)v3.__ptr_[7].__left_,
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == left) )
  {
    RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(&v10, (const RBX::Reflection::Variant *)&ptr[7]);
    v7 = v10;
    v8 = RBX::Instance::clone(v10, RBX::CreatorRole::SerializationCreator);
    v9 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
          v9,
          v7,
          v8.pn.pi_);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}


// Address: 0x19875a0 | Name: _ZN3RBX19PersistentDataStore11setInstanceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::PersistentDataStore::setInstance(
        RBX::PersistentDataStore *this,
        const std::string *key,
        boost::shared_ptr<RBX::Instance> value)
{
  rbx::placement_any<RBX::Reflection::Variant::Storage> *v3; // rbp
  RBX::Instance **px; // r15
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v5; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v7; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rbp
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v9; // rax
  int v10; // eax
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::iterator v11; // rax
  boost::detail::sp_counted_base *pi; // rbx
  std::tuple<> v14; // [rsp+0h] [rbp-48h] BYREF
  std::tuple<const std::string &> __args; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Instance> rhs; // [rsp+10h] [rbp-38h] BYREF

  px = (RBX::Instance **)value.px;
  v5.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  p_pair1 = &this->valueMap.__tree_.__pair1_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v5.__ptr_ != &this->valueMap.__tree_.__pair1_ )
    this->complexity -= RBX::computeLimit((const RBX::Reflection::Variant *)&v5.__ptr_[7]);
  v7.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                &this->valueMap.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7.__ptr_ != p_pair1 )
    std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
      &this->valueMap.__tree_,
      (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v7.__ptr_);
  if ( *px )
  {
    RBX::Instance::clone(*px, RBX::CreatorRole::SerializationCreator);
    if ( rhs.px )
    {
      __args.__base_.__value_ = key;
      ptr = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              &this->valueMap.__tree_,
              key,
              &stru_52F2C6,
              &__args,
              &v14).first.__ptr_;
      ptr[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
      v3 = (rbx::placement_any<RBX::Reflection::Variant::Storage> *)&ptr[8];
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>>(v3, &rhs);
    }
    __args.__base_.__value_ = key;
    v9 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           &this->valueMap.__tree_,
           key,
           &stru_52F2C6,
           &__args,
           &v14).first.__ptr_;
    v10 = this->complexity + RBX::computeLimit((const RBX::Reflection::Variant *)&v9[7]);
    if ( v10 <= this->complexityLimit )
    {
      this->complexity = v10;
      LOBYTE(v3) = 1;
    }
    else
    {
      v11.__ptr_ = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::find<std::string>(
                     &this->valueMap.__tree_,
                     key).__ptr_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v11.__ptr_ != p_pair1 )
        std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::erase(
          &this->valueMap.__tree_,
          (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::const_iterator)v11.__ptr_);
      LODWORD(v3) = 0;
    }
    pi = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    LOBYTE(v3) = 1;
  }
  return (unsigned int)v3;
}


// Address: 0x1987730 | Name: _ZZN3RBXL12computeLimitERKNS_10Reflection7VariantEENK3$_2clIRKNSt3__14pairIKNS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEES1_EEEEDaOT_
void __fastcall RBX::computeLimit(RBX::Reflection::Variant const&)::$_2::operator()<std::pair<std::string const,RBX::Reflection::Variant> const&>(
        const const struct __cppobj {int *capture0;} *this,
        const std::pair<const std::string,RBX::Reflection::Variant> *PH1)
{
  void (__fastcall **v2)(char *, char *); // rax
  const rbx::implementation::type_holder *v3; // rax
  int *capture0; // rbx
  _BYTE v5[16]; // [rsp+8h] [rbp-A0h] BYREF
  void *ptr; // [rsp+18h] [rbp-90h]
  RBX::Reflection::Variant value; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+90h] [rbp-18h]

  v8 = __readfsqword(0x28u);
  std::string::basic_string(v5, PH1);
  value._type = (const RBX::Reflection::Type *)*((_QWORD *)PH1 + 3);
  value.value.holder = 0;
  v2 = (void (__fastcall **)(char *, char *))*((_QWORD *)PH1 + 4);
  if ( v2 )
  {
    (*v2)((char *)PH1 + 40, value.value.data);
    v3 = (const rbx::implementation::type_holder *)*((_QWORD *)PH1 + 4);
  }
  else
  {
    v3 = 0;
  }
  value.value.holder = v3;
  capture0 = this->capture0;
  *capture0 += RBX::computeLimit(&value);
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1988080 | Name: _GLOBAL__sub_I_PersistentDataStore.cpp
void __cdecl GLOBAL__sub_I_PersistentDataStore_cpp()
{
  qword_2A66700 = (__int64)boost::system::generic_category();
  qword_2A66708 = (__int64)boost::system::generic_category();
  qword_2A66710 = (__int64)boost::system::system_category();
}


