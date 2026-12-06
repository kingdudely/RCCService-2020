// Address: 0xee01b0 | Name: _ZN3RBX14GameConfigurer9parseArgsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameConfigurer::parseArgs(RBX::GameConfigurer *this, const std::string *args)
{
  boost::detail::sp_if_not_array<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v4; // [rsp+0h] [rbp-28h]

  v2 = boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
  pi = this->parameters.pn.pi_;
  this->parameters = v4;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        args,
        v2.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::WebParser::parseJSONTable(args, &this->parameters, RBX::WebParser::JSONParseCompatibility::Standard);
}


// Address: 0xee0260 | Name: _ZN3RBX14GameConfigurer13setParametersERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::GameConfigurer::setParameters(
        RBX::GameConfigurer *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *newParameters)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // rbx

  px = newParameters->px;
  pi = newParameters->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->parameters.px = px;
  v4 = this->parameters.pn.pi_;
  this->parameters.pn.pi_ = pi;
  if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0xee02b0 | Name: _ZN3RBX14GameConfigurer11getParamIntERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int __fastcall RBX::GameConfigurer::getParamInt(RBX::GameConfigurer *this, const std::string *key)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdi
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rax

  px = this->parameters.px;
  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
    if ( v5 )
      goto LABEL_3;
LABEL_7:
    v7 = 0;
    goto LABEL_12;
  }
  v4 = (char *)key + 1;
  v5 = v3 >> 1;
  if ( !v5 )
    goto LABEL_7;
LABEL_3:
  v6 = v5 & 1;
  if ( v5 != 1 )
  {
    v8 = v6 - v5;
    v7 = 0;
    do
    {
      v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
      v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v4 += 2;
      v8 += 2LL;
    }
    while ( v8 );
    if ( !v6 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v7 = 0;
  if ( v6 )
LABEL_11:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
LABEL_12:
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( v10.node_ )
    return RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(&v10.node_->value_base_.data_.data_.align_
                                                                               + 3));
  else
    return 0;
}


// Address: 0xee03f0 | Name: _ZN3RBX14GameConfigurer13getParamInt64ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int64_t __fastcall RBX::GameConfigurer::getParamInt64(RBX::GameConfigurer *this, const std::string *key)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdi
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rax

  px = this->parameters.px;
  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
    if ( v5 )
      goto LABEL_3;
LABEL_7:
    v7 = 0;
    goto LABEL_12;
  }
  v4 = (char *)key + 1;
  v5 = v3 >> 1;
  if ( !v5 )
    goto LABEL_7;
LABEL_3:
  v6 = v5 & 1;
  if ( v5 != 1 )
  {
    v8 = v6 - v5;
    v7 = 0;
    do
    {
      v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
      v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v4 += 2;
      v8 += 2LL;
    }
    while ( v8 );
    if ( !v6 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v7 = 0;
  if ( v6 )
LABEL_11:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
LABEL_12:
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( v10.node_ )
    return RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v10.node_->value_base_.data_.data_.align_
                                                                                + 3));
  else
    return 0;
}


// Address: 0xee0530 | Name: _ZN3RBX14GameConfigurer14getParamStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GameConfigurer::getParamString(__int64 a1, __int64 a2, char *a3)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v4; // rdi
  unsigned __int64 v5; // rcx
  char *v6; // r10
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax

  v5 = (unsigned __int8)*a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)a3 + 2);
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 )
      goto LABEL_3;
LABEL_7:
    v9 = 0;
    goto LABEL_12;
  }
  v6 = a3 + 1;
  v7 = v5 >> 1;
  if ( !v7 )
    goto LABEL_7;
LABEL_3:
  v8 = v7 & 1;
  if ( v7 != 1 )
  {
    v10 = v8 - v7;
    v9 = 0;
    do
    {
      v11 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v9 = v11 ^ (v6[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
      v6 += 2;
      v10 += 2LL;
    }
    while ( v10 );
    if ( !v8 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v9 = 0;
  if ( v8 )
LABEL_11:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
LABEL_12:
  v4 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)(a2 + 32);
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v4,
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a3,
                (const std::equal_to<std::string > *)&v4->funcs_[(unsigned __int8)v4->current_]).node_;
  if ( v12.node_ )
  {
    RBX::Reflection::Variant::get<std::string>(a1, (__int64)(&v12.node_->value_base_.data_.data_.align_ + 3));
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  return a1;
}


// Address: 0xee0680 | Name: _ZN3RBX14GameConfigurer12getParamBoolERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::GameConfigurer::getParamBool(RBX::GameConfigurer *this, const std::string *key)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdi
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rax

  px = this->parameters.px;
  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
    if ( v5 )
      goto LABEL_3;
LABEL_7:
    v7 = 0;
    goto LABEL_12;
  }
  v4 = (char *)key + 1;
  v5 = v3 >> 1;
  if ( !v5 )
    goto LABEL_7;
LABEL_3:
  v6 = v5 & 1;
  if ( v5 != 1 )
  {
    v8 = v6 - v5;
    v7 = 0;
    do
    {
      v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
      v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v4 += 2;
      v8 += 2LL;
    }
    while ( v8 );
    if ( !v6 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v7 = 0;
  if ( v6 )
LABEL_11:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
LABEL_12:
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  return v10.node_
      && RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(&v10.node_->value_base_.data_.data_.align_
                                                                              + 3));
}


// Address: 0xee07c0 | Name: _ZN3RBX14GameConfigurer12isParamExistERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::GameConfigurer::isParamExist(RBX::GameConfigurer *this, const std::string *key)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdi
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx

  px = this->parameters.px;
  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) == 0 )
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
    if ( v5 )
      goto LABEL_3;
LABEL_7:
    v7 = 0;
    return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
             &px->table_,
             2147483649u
           * ((21
             * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
              ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
               ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
             key,
             (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_ != 0;
  }
  v4 = (char *)*((_QWORD *)key + 2);
  v5 = *((_QWORD *)key + 1);
  if ( !v5 )
    goto LABEL_7;
LABEL_3:
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &px->table_,
               2147483649u
             * ((21
               * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
               key,
               (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_ != 0;
    goto LABEL_11;
  }
  v8 = v6 - v5;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v4 += 2;
    v8 += 2LL;
  }
  while ( v8 );
  if ( v6 )
LABEL_11:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
  return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           &px->table_,
           2147483649u
         * ((21
           * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
            ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
             ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
           key,
           (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_ != 0;
}


// Address: 0xee08f0 | Name: _ZN3RBX14GameConfigurer12registerPlayERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEll
void __fastcall RBX::GameConfigurer::registerPlay(
        RBX::GameConfigurer *this,
        const std::string *key,
        int64_t userId,
        int64_t placeId)
{
  bool ParamBool; // bl
  RBX::CookiesService *v7; // rax
  int v8; // r13d
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  unsigned __int64 v12; // rbx
  const char *v13; // r8
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  _QWORD v17[3]; // [rsp+0h] [rbp-A8h] BYREF
  int v18; // [rsp+18h] [rbp-90h]
  int v19; // [rsp+20h] [rbp-88h] BYREF
  void *v20; // [rsp+28h] [rbp-80h]
  void *v21; // [rsp+30h] [rbp-78h]
  void *v22; // [rsp+38h] [rbp-70h] BYREF
  void *v23; // [rsp+40h] [rbp-68h]
  void *v24; // [rsp+48h] [rbp-60h]
  void *v25; // [rsp+50h] [rbp-58h] BYREF
  __int64 v26; // [rsp+58h] [rbp-50h]
  _OWORD v27[4]; // [rsp+60h] [rbp-48h] BYREF

  strcpy((char *)&v17[2] + 1, "ed");
  HIDWORD(v17[2]) = 0;
  strcpy((char *)v17, "$CookieStoreEnab");
  ParamBool = RBX::GameConfigurer::getParamBool(this, (const std::string *)v17);
  if ( (v17[0] & 1) != 0 )
    operator delete((void *)v17[2]);
  if ( ParamBool )
  {
    v7 = RBX::ServiceProvider::create<RBX::CookiesService>((const RBX::ServiceProvider *)((char *)this->dataModel + 136));
    if ( v7 )
    {
      v8 = (int)v7;
      std::string::basic_string((char *)v27 + 8, key);
      RBX::CookiesService::GetValue(
        (unsigned int)v17,
        v8,
        (unsigned int)v27 + 8,
        v9,
        v10,
        v11,
        v17[0],
        v17[1],
        v17[2],
        v18,
        v19,
        (char)v20,
        (_DWORD)v21,
        v22,
        (char)v23,
        (_DWORD)v24,
        v25,
        v26,
        v27[0],
        *((__int64 *)&v27[0] + 1),
        *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)&v27[1]);
      if ( (v17[0] & 1) != 0 )
      {
        v12 = v17[1];
        operator delete((void *)v17[2]);
        if ( (BYTE8(v27[0]) & 1) == 0 )
          goto LABEL_10;
      }
      else
      {
        v12 = (unsigned __int64)LOBYTE(v17[0]) >> 1;
        if ( (BYTE8(v27[0]) & 1) == 0 )
        {
LABEL_10:
          if ( v12 )
            return;
          RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v19);
          if ( (v19 & 1) != 0 )
            v13 = (const char *)v21;
          else
            v13 = (char *)&v19 + 1;
          RBX::format((RBX *)v17, "{{ \"userId\" : %lld, \"placeId\" : %lld, \"os\" : \"%s\" }}", userId, placeId, v13);
          if ( (v19 & 1) != 0 )
            operator delete(v21);
          std::string::basic_string(&v25, key);
          std::string::basic_string(&v22, v17);
          RBX::CookiesService::SetValue(
            v8,
            (unsigned int)&v25,
            (unsigned int)&v22,
            v14,
            v15,
            v16,
            v17[0],
            v17[1],
            (void *)v17[2],
            v18,
            v19,
            v20,
            (char)v21,
            (_DWORD)v22,
            v23,
            (char)v24,
            (_DWORD)v25,
            v26,
            *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)v27);
          if ( ((unsigned __int8)v22 & 1) != 0 )
          {
            operator delete(v24);
            if ( ((unsigned __int8)v25 & 1) == 0 )
            {
LABEL_18:
              if ( (v17[0] & 1) == 0 )
                return;
              goto LABEL_19;
            }
          }
          else if ( ((unsigned __int8)v25 & 1) == 0 )
          {
            goto LABEL_18;
          }
          operator delete(*(void **)&v27[0]);
          if ( (v17[0] & 1) == 0 )
            return;
LABEL_19:
          operator delete((void *)v17[2]);
          return;
        }
      }
      operator delete(*((void **)&v27[1] + 1));
      goto LABEL_10;
    }
  }
}


// Address: 0xee0b20 | Name: _ZN3RBX16PlayerConfigurerC2Ev
void __fastcall RBX::PlayerConfigurer::PlayerConfigurer(RBX::PlayerConfigurer *this)
{
  *(_OWORD *)((char *)this + 8) = 0;
  *((_OWORD *)this + 2) = 0;
  *(_QWORD *)this = off_2881BD0;
  *((_BYTE *)this + 48) = 1;
  *(_QWORD *)((char *)this + 49) = 0x1000000000000LL;
  *((_BYTE *)this + 57) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_WORD *)this + 40) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_QWORD *)((char *)this + 278) = 0;
  RBX::Analytics::InfluxDb::Points::Points((RBX::PlayerConfigurer *)((char *)this + 312), -1);
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *((_QWORD *)this + 57) = 0;
}


// Address: 0xee0d00 | Name: _ZN3RBX16PlayerConfigurerD2Ev
void __fastcall RBX::PlayerConfigurer::~PlayerConfigurer(RBX::PlayerConfigurer *this)
{
  RBX::Analytics::InfluxDb::Points *v2; // r14
  const rbx::signals::connection *v3; // rbx
  const rbx::signals::connection *v4; // r12
  const rbx::signals::connection *v5; // r12
  volatile signed __int32 *v6; // rdi
  rbx::signals::connection *v7; // rdi
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rdi
  char v15; // [rsp+0h] [rbp-38h] BYREF
  char v16[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_QWORD *)this = off_2881BD0;
  v2 = (RBX::PlayerConfigurer *)((char *)this + 312);
  ptr = 0;
  v15 = 28;
  strcpy(v16, "ClientJoinFail");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::PlayerConfigurer *)((char *)this + 312),
    (const std::string *)&v15,
    dword_29FB84C,
    0);
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  v3 = (const rbx::signals::connection *)*((_QWORD *)this + 55);
  v4 = (const rbx::signals::connection *)*((_QWORD *)this + 56);
  if ( v3 != v4 )
  {
    do
      rbx::signals::connection::disconnect(v3++);
    while ( v4 != v3 );
    v3 = (const rbx::signals::connection *)*((_QWORD *)this + 55);
  }
  if ( v3 )
  {
    v5 = (const rbx::signals::connection *)*((_QWORD *)this + 56);
    if ( v5 == v3 )
    {
      v7 = (rbx::signals::connection *)v3;
    }
    else
    {
      do
      {
        v6 = (volatile signed __int32 *)&v5[-1].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
        --v5;
        if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
          operator delete((void *)v6);
      }
      while ( v3 != v5 );
      v7 = (rbx::signals::connection *)*((_QWORD *)this + 55);
    }
    *((_QWORD *)this + 56) = v3;
    operator delete(v7);
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 54);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 54);
  if ( v8 && !_InterlockedSub(v8 + 1, 1u) )
    operator delete((void *)v8);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v9 && !_InterlockedSub(v9 + 1, 1u) )
    operator delete((void *)v9);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 52);
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 52);
  if ( v10 && !_InterlockedSub(v10 + 1, 1u) )
    operator delete((void *)v10);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 51);
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 51);
  if ( v11 && !_InterlockedSub(v11 + 1, 1u) )
    operator delete((void *)v11);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 50);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  RBX::Analytics::InfluxDb::Points::~Points(v2);
  if ( (*((_BYTE *)this + 288) & 1) != 0 )
  {
    operator delete(*((void **)this + 38));
    if ( (*((_BYTE *)this + 248) & 1) == 0 )
    {
LABEL_33:
      if ( (*((_BYTE *)this + 224) & 1) == 0 )
        goto LABEL_34;
LABEL_46:
      operator delete(*((void **)this + 30));
      if ( (*((_BYTE *)this + 200) & 1) == 0 )
        goto LABEL_36;
      goto LABEL_35;
    }
  }
  else if ( (*((_BYTE *)this + 248) & 1) == 0 )
  {
    goto LABEL_33;
  }
  operator delete(*((void **)this + 33));
  if ( (*((_BYTE *)this + 224) & 1) != 0 )
    goto LABEL_46;
LABEL_34:
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
LABEL_35:
    operator delete(*((void **)this + 27));
LABEL_36:
  *(_QWORD *)this = off_2879358;
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0xee1060 | Name: _ZN3RBX16PlayerConfigurerD0Ev
void __fastcall RBX::PlayerConfigurer::~PlayerConfigurer(RBX::PlayerConfigurer *this)
{
  RBX::PlayerConfigurer::~PlayerConfigurer(this);
  operator delete(this);
}


// Address: 0xee11a0 | Name: _ZN3RBX16PlayerConfigurer12reportInfluxENS_9Analytics8InfluxDb6PointsEPKci
void __fastcall RBX::PlayerConfigurer::reportInflux(
        __int64 a1,
        RBX::Analytics::InfluxDb::Points *a2,
        const char *a3,
        int a4,
        double a5,
        double a6)
{
  int ParamInt; // eax
  const char *v9; // rdx
  size_t v10; // rax
  size_t v11; // rbp
  char *v12; // r13
  size_t v13; // rbx
  struct _Unwind_Exception *v14; // rbx
  char value[16]; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  char v17; // [rsp+20h] [rbp-48h] BYREF
  char v18[15]; // [rsp+21h] [rbp-47h] BYREF
  void *v19; // [rsp+30h] [rbp-38h]

  RBX::Analytics::InfluxDb::Points::addPoint(a2, "loaded", *(_BYTE *)(a1 + 53));
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "joined", *(_BYTE *)(a1 + 54));
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "played", *(_BYTE *)(a1 + 55));
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "waiting4char", *(_BYTE *)(a1 + 80));
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "launchmode", -1);
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "studio2rcc", *(_BYTE *)(a1 + 81));
  *(_WORD *)&value[14] = 0;
  ptr = 0;
  value[0] = 24;
  strcpy(&value[1], "DataCenterId");
  ParamInt = RBX::GameConfigurer::getParamInt((RBX::GameConfigurer *)a1, (const std::string *)value);
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "datacenter", ParamInt);
  if ( (value[0] & 1) != 0 )
    operator delete(ptr);
  v19 = 0;
  v17 = 28;
  strcpy(v18, "MachineAddress");
  RBX::GameConfigurer::getParamString((__int64)value, a1, &v17);
  if ( (value[0] & 1) != 0 )
    v9 = (const char *)ptr;
  else
    v9 = &value[1];
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "remoteaddr", v9);
  if ( (value[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v17 & 1) != 0 )
    operator delete(v19);
  RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Analytics::InfluxDb::Points::addPoint(a2, "duration", a6);
  *(_OWORD *)value = 0;
  ptr = 0;
  v10 = strlen(a3);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v14 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(value);
    if ( (value[0] & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v14);
  }
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    ptr = v12;
    *(_QWORD *)value = v13 | 1;
    *(_QWORD *)&value[8] = v11;
    goto LABEL_15;
  }
  value[0] = 2 * v10;
  v12 = &value[1];
  if ( v10 )
LABEL_15:
    memcpy(v12, a3, v11);
  v12[v11] = 0;
  RBX::Analytics::InfluxDb::Points::report(a2, (const std::string *)value, a4, 0);
  if ( (value[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0xee1430 | Name: _ZN3RBX16PlayerConfigurer15showErrorWindowERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_i
void __fastcall RBX::PlayerConfigurer::showErrorWindow(
        RBX::PlayerConfigurer *this,
        const std::string *message,
        const std::string *errorType,
        const std::string *errorCategory,
        int32_t errorCode)
{
  double v8; // xmm0_8
  double v9; // xmm0_8
  char v10; // bl
  const char *v11; // rbp
  int64_t ParamInt64; // rcx
  const char *v13; // rdx
  char v14; // bl
  const char *v15; // rbp
  const char *v16; // rcx
  const char *v17; // rdx
  int32_t v18; // ebx
  char v19; // r14
  const char *v20; // rbp
  int ParamInt; // ecx
  const char *v22; // rdx
  RBX::GuiService *v23; // rax
  int v24; // ebx
  unsigned __int64 v25; // rax
  bool v26; // bp
  int v27; // ecx
  int v28; // r8d
  int v29; // r9d
  char label[16]; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int128 v32; // [rsp+20h] [rbp-88h] BYREF
  void *v33; // [rsp+30h] [rbp-78h]
  char v34; // [rsp+38h] [rbp-70h] BYREF
  char v35[15]; // [rsp+39h] [rbp-6Fh] BYREF
  void *v36; // [rsp+48h] [rbp-60h]
  double v37; // [rsp+50h] [rbp-58h]
  const std::string *v38; // [rsp+58h] [rbp-50h]
  _BYTE v39[16]; // [rsp+60h] [rbp-48h] BYREF
  void *v40; // [rsp+70h] [rbp-38h]

  v38 = message;
  if ( !*((_BYTE *)this + 53) || !*((_BYTE *)this + 54) )
  {
    v9 = RBX::Time::now<(RBX::Time::SampleMethod)2>() - *((double *)this + 8);
    if ( *((_BYTE *)this + 53) )
    {
      if ( *((_BYTE *)this + 54) )
      {
LABEL_17:
        v10 = *(_BYTE *)errorType;
        v11 = (const char *)*((_QWORD *)errorType + 2);
        *((_QWORD *)&v32 + 1) = 0;
        v33 = 0;
        LOBYTE(v32) = 14;
        strcpy((char *)&v32 + 1, "PlaceId");
        ParamInt64 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)&v32);
        if ( (v10 & 1) == 0 )
          v11 = (char *)errorType + 1;
        RBX::format((RBX *)label, "%s_%lld", v11, ParamInt64);
        if ( (label[0] & 1) != 0 )
          v13 = (const char *)ptr;
        else
          v13 = &label[1];
        RBX::Analytics::Event::trackEvent("Game", "JoinFailurePlace", v13, 0, 0);
        if ( (label[0] & 1) != 0 )
          operator delete(ptr);
        if ( (v32 & 1) != 0 )
          operator delete(v33);
        v14 = *(_BYTE *)errorType;
        v15 = (const char *)*((_QWORD *)errorType + 2);
        v36 = 0;
        v34 = 28;
        strcpy(v35, "MachineAddress");
        RBX::GameConfigurer::getParamString((__int64)&v32, (__int64)this, &v34);
        if ( (v14 & 1) == 0 )
          v15 = (char *)errorType + 1;
        if ( (v32 & 1) != 0 )
          v16 = (const char *)v33;
        else
          v16 = (char *)&v32 + 1;
        RBX::format((RBX *)label, "%s_%s", v15, v16);
        if ( (label[0] & 1) != 0 )
          v17 = (const char *)ptr;
        else
          v17 = &label[1];
        RBX::Analytics::Event::trackEvent("Game", "JoinFailureIP", v17, 0, 0);
        if ( (label[0] & 1) != 0 )
          operator delete(ptr);
        if ( (v32 & 1) != 0 )
          operator delete(v33);
        v18 = errorCode;
        if ( (v34 & 1) != 0 )
          operator delete(v36);
        v19 = *(_BYTE *)errorType;
        v20 = (const char *)*((_QWORD *)errorType + 2);
        HIWORD(v32) = 0;
        v33 = 0;
        LOBYTE(v32) = 24;
        strcpy((char *)&v32 + 1, "DataCenterId");
        ParamInt = RBX::GameConfigurer::getParamInt((RBX::GameConfigurer *)this, (const std::string *)&v32);
        if ( (v19 & 1) == 0 )
          v20 = (char *)errorType + 1;
        RBX::format((RBX *)label, "%s_%d", v20, ParamInt);
        if ( (label[0] & 1) != 0 )
          v22 = (const char *)ptr;
        else
          v22 = &label[1];
        errorCode = v18;
        RBX::Analytics::Event::trackEvent("Game", "JoinFailureDataCenter", v22, 0, 0);
        if ( (label[0] & 1) != 0 )
          operator delete(ptr);
        if ( (v32 & 1) != 0 )
          operator delete(v33);
        RBX::Analytics::Event::trackEvent("Game", "GameJoin", "Failure", 0, 0);
        std::operator+<char>(label, "JoinFailure-", errorType);
        RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)label, 1, 0);
        goto LABEL_50;
      }
    }
    else
    {
      *((_BYTE *)this + 53) = 1;
      label[9] = 0;
      *(_WORD *)&label[10] = 0;
      *(_DWORD *)&label[12] = 0;
      ptr = 0;
      label[0] = 16;
      strcpy(&label[1], "GameLoa");
      *((_QWORD *)&v32 + 1) = 0;
      v33 = 0;
      LOBYTE(v32) = 14;
      strcpy((char *)&v32 + 1, "Failure");
      v37 = v9;
      RBX::PlayerConfigurer::reportDuration(this, (const std::string *)label, (const std::string *)&v32, v9, 0);
      if ( (v32 & 1) != 0 )
        operator delete(v33);
      if ( (label[0] & 1) != 0 )
        operator delete(ptr);
      v9 = v37;
      if ( *((_BYTE *)this + 54) )
        goto LABEL_17;
    }
    *((_BYTE *)this + 54) = 1;
    label[9] = 0;
    *(_WORD *)&label[10] = 0;
    *(_DWORD *)&label[12] = 0;
    ptr = 0;
    label[0] = 16;
    strcpy(&label[1], "GameJoi");
    RBX::PlayerConfigurer::reportDuration(this, (const std::string *)label, errorCategory, v9, 0);
    if ( (label[0] & 1) != 0 )
      operator delete(ptr);
    goto LABEL_17;
  }
  if ( *((_BYTE *)this + 55) )
    goto LABEL_52;
  v8 = RBX::Time::now<(RBX::Time::SampleMethod)2>() - *((double *)this + 9);
  *((_BYTE *)this + 55) = 1;
  *(_WORD *)&label[14] = 0;
  ptr = 0;
  label[0] = 24;
  strcpy(&label[1], "GameDuration");
  RBX::PlayerConfigurer::reportDuration(this, (const std::string *)label, errorCategory, v8, 0);
  if ( (label[0] & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(label, "GameDisconnect-", errorType);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)label, 1, 0);
LABEL_50:
  if ( (label[0] & 1) != 0 )
    operator delete(ptr);
LABEL_52:
  v23 = RBX::ServiceProvider::create<RBX::GuiService>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  if ( !v23 )
    return;
  v24 = (int)v23;
  v25 = *(unsigned __int8 *)errorType;
  if ( (v25 & 1) == 0 )
  {
    if ( v25 >> 1 != 4 )
      goto LABEL_63;
LABEL_57:
    if ( (unsigned int)std::string::compare(errorType, 0, -1, "Kick", 4) )
      goto LABEL_63;
    RBX::GuiService::getErrorMessage((RBX::GuiService *)label);
    if ( (label[0] & 1) != 0 )
    {
      if ( *(_QWORD *)&label[8] )
        goto LABEL_60;
    }
    else if ( (unsigned __int64)(unsigned __int8)label[0] >> 1 )
    {
LABEL_60:
      v26 = 0;
      if ( (label[0] & 1) == 0 )
        goto LABEL_62;
      goto LABEL_61;
    }
    v26 = (unsigned int)std::string::compare(label, 0, -1, &uri_string, 0) == 0;
    if ( (label[0] & 1) == 0 )
    {
LABEL_62:
      if ( !v26 )
        return;
      goto LABEL_63;
    }
LABEL_61:
    operator delete(ptr);
    goto LABEL_62;
  }
  if ( *((_QWORD *)errorType + 1) == 4 )
    goto LABEL_57;
LABEL_63:
  std::string::basic_string(v39, v38);
  RBX::GuiService::setErrorMessage(v24, (unsigned int)v39, errorCode, v27, v28, v29);
  if ( (v39[0] & 1) != 0 )
    operator delete(v40);
}


// Address: 0xee1b80 | Name: _ZN3RBX16PlayerConfigurer14reportDurationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_db
void __fastcall RBX::PlayerConfigurer::reportDuration(
        RBX::GameConfigurer *this,
        const std::string *category,
        const std::string *result,
        double duration,
        bool blocking)
{
  RBX::GameConfigurer *v7; // rbp
  __int64 v8; // rax
  int v9; // r14d
  _QWORD **v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v14; // ecx
  unsigned __int64 v15; // rdx
  const char *v16; // r12
  char *v17; // rsi
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  float v21; // xmm0_4
  unsigned __int64 v22; // rdx
  char *v23; // rsi
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  const char *v27; // rdx
  int ParamInt; // eax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  char v32; // cl
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // rax
  char *v36; // rsi
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  RBX::Analytics::InfluxDb::Points *p_dataModel; // rbp
  const char *v40; // rsi
  char name[16]; // [rsp+0h] [rbp-D8h] BYREF
  void *v42; // [rsp+10h] [rbp-C8h]
  _BYTE v43[16]; // [rsp+20h] [rbp-B8h] BYREF
  void *v44; // [rsp+30h] [rbp-A8h]
  double v45; // [rsp+38h] [rbp-A0h]
  _OWORD v46[5]; // [rsp+40h] [rbp-98h] BYREF
  double v47; // [rsp+98h] [rbp-40h]
  double v48; // [rsp+A0h] [rbp-38h]

  v47 = duration;
  v7 = this;
  v8 = *((_QWORD *)RBX::ServiceProvider::create<RBX::Network::Client>((const RBX::ServiceProvider *)((char *)this->dataModel + 136))
       + 9);
  v9 = -1;
  if ( v8 )
  {
    v10 = *(_QWORD ***)v8;
    if ( *(_QWORD *)(v8 + 8) != *(_QWORD *)v8 )
    {
      v11 = *v10;
      if ( *v10 )
      {
        v12 = v11[3];
        DescriptorPtr = Class_getDescriptorPtr(0);
        v14 = *(unsigned __int16 *)(v12 + 726);
        v7 = this;
        if ( v14 - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          strcpy((char *)&v46[1] + 1, "ived");
          WORD3(v46[1]) = 0;
          strcpy((char *)v46, "(Total Bytes Rec");
          (*(void (__fastcall **)(_QWORD *, _OWORD *))(*v11 + 408LL))(v11, v46);
          if ( (v46[0] & 1) != 0 )
          {
            v45 = 1.255173265572496e276;
            operator delete(*(void **)&v46[1]);
          }
          v9 = (int)1.255173265572496e276;
        }
      }
    }
  }
  std::operator+<char>((__int64)v43, (unsigned __int8 *)category, "_");
  v15 = *(unsigned __int8 *)result;
  v16 = (char *)result + 1;
  if ( (v15 & 1) != 0 )
  {
    v17 = (char *)*((_QWORD *)result + 2);
    v18 = *((_QWORD *)result + 1);
  }
  else
  {
    v18 = v15 >> 1;
    v17 = (char *)result + 1;
  }
  v19 = std::string::append(v43, v17, v18);
  v42 = *(void **)(v19 + 16);
  *(_OWORD *)name = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  v20 = std::string::append(name, "_Duration");
  v21 = 1000.0 * v47;
  *(_QWORD *)&v46[1] = *(_QWORD *)(v20 + 16);
  v46[0] = *(_OWORD *)v20;
  *(_OWORD *)v20 = 0;
  *(_QWORD *)(v20 + 16) = 0;
  v45 = v21;
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v46, 0.0, 0);
  if ( (v46[0] & 1) != 0 )
  {
    operator delete(*(void **)&v46[1]);
    if ( (name[0] & 1) == 0 )
    {
LABEL_13:
      if ( (v43[0] & 1) == 0 )
        goto LABEL_15;
      goto LABEL_14;
    }
  }
  else if ( (name[0] & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v42);
  if ( (v43[0] & 1) != 0 )
LABEL_14:
    operator delete(v44);
LABEL_15:
  std::operator+<char>((__int64)v43, (unsigned __int8 *)category, "_");
  v22 = *(unsigned __int8 *)result;
  if ( (v22 & 1) != 0 )
  {
    v23 = (char *)*((_QWORD *)result + 2);
    v24 = *((_QWORD *)result + 1);
  }
  else
  {
    v24 = v22 >> 1;
    v23 = (char *)result + 1;
  }
  v25 = std::string::append(v43, v23, v24);
  v42 = *(void **)(v25 + 16);
  *(_OWORD *)name = *(_OWORD *)v25;
  *(_OWORD *)v25 = 0;
  *(_QWORD *)(v25 + 16) = 0;
  v26 = std::string::append(name, "_BytesReceived");
  *(_QWORD *)&v46[1] = *(_QWORD *)(v26 + 16);
  v46[0] = *(_OWORD *)v26;
  *(_OWORD *)v26 = 0;
  *(_QWORD *)(v26 + 16) = 0;
  v48 = (float)v9;
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v46, 0.0, 0);
  if ( (v46[0] & 1) != 0 )
  {
    operator delete(*(void **)&v46[1]);
    if ( (name[0] & 1) == 0 )
    {
LABEL_23:
      if ( (v43[0] & 1) == 0 )
        goto LABEL_24;
      goto LABEL_28;
    }
  }
  else if ( (name[0] & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v42);
  if ( (v43[0] & 1) == 0 )
  {
LABEL_24:
    if ( dword_29FB84C <= 0 )
      goto LABEL_37;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v44);
  if ( dword_29FB84C <= 0 )
    goto LABEL_37;
LABEL_29:
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v46, -1);
  if ( (*(_BYTE *)category & 1) != 0 )
    v27 = (const char *)*((_QWORD *)category + 2);
  else
    v27 = (char *)category + 1;
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v46, "Category", v27);
  if ( (*(_BYTE *)result & 1) != 0 )
    v16 = (const char *)*((_QWORD *)result + 2);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v46, "Result", v16);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v46, "Duration", 0.0);
  *(_WORD *)&name[14] = 0;
  v42 = 0;
  name[0] = 24;
  strcpy(&name[1], "GameDuration");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v46,
    (const std::string *)name,
    dword_29FB84C,
    0);
  if ( (name[0] & 1) != 0 )
    operator delete(v42);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v46);
LABEL_37:
  *(_WORD *)&name[14] = 0;
  v42 = 0;
  name[0] = 24;
  strcpy(&name[1], "DataCenterId");
  ParamInt = RBX::GameConfigurer::getParamInt(v7, (const std::string *)name);
  RBX::format((RBX *)v46, "%d", ParamInt);
  if ( (name[0] & 1) != 0 )
    operator delete(v42);
  v29 = *(unsigned __int8 *)category;
  if ( (v29 & 1) != 0 )
  {
    if ( *((_QWORD *)category + 1) != 12 )
      goto LABEL_51;
  }
  else if ( v29 >> 1 != 12 )
  {
    goto LABEL_51;
  }
  if ( (unsigned int)std::string::compare(category, 0, -1, "GameDuration", 12) )
    goto LABEL_51;
  v30 = *(unsigned __int8 *)result;
  if ( (v30 & 1) != 0 )
  {
    if ( *((_QWORD *)result + 1) != 4 )
      goto LABEL_51;
  }
  else if ( v30 >> 1 != 4 )
  {
    goto LABEL_51;
  }
  if ( !(unsigned int)std::string::compare(result, 0, -1, "Kick", 4) )
  {
    std::operator+<char>(name, "KickByDatacenter_", v46);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)name, 0.0, 0);
    if ( (name[0] & 1) != 0 )
      operator delete(v42);
  }
LABEL_51:
  v31 = (unsigned __int64)*(unsigned __int8 *)category >> 1;
  v32 = *(_BYTE *)category & 1;
  v33 = *((_QWORD *)category + 1);
  v34 = v33;
  if ( !v32 )
    v34 = (unsigned __int64)*(unsigned __int8 *)category >> 1;
  if ( v34 != 8 )
  {
LABEL_56:
    if ( v32 )
      v31 = v33;
    if ( v31 != 8 || (unsigned int)std::string::compare(category, 0, -1, "GameLoad", 8) )
      goto LABEL_77;
    goto LABEL_60;
  }
  if ( (unsigned int)std::string::compare(category, 0, -1, "GameJoin", 8) )
  {
    v33 = *((_QWORD *)category + 1);
    v32 = *(_BYTE *)category & 1;
    v31 = (unsigned __int64)*(unsigned __int8 *)category >> 1;
    goto LABEL_56;
  }
LABEL_60:
  v35 = *(unsigned __int8 *)result;
  if ( (v35 & 1) != 0 )
  {
    if ( *((_QWORD *)result + 1) != 7 )
      goto LABEL_77;
  }
  else if ( v35 >> 1 != 7 )
  {
    goto LABEL_77;
  }
  if ( !(unsigned int)std::string::compare(result, 0, -1, "Success", 7) )
  {
    std::operator+<char>((__int64)v43, (unsigned __int8 *)category, "ByDatacenter_");
    if ( (v46[0] & 1) != 0 )
    {
      v36 = *(char **)&v46[1];
      v37 = *((_QWORD *)&v46[0] + 1);
    }
    else
    {
      v37 = (unsigned __int64)LOBYTE(v46[0]) >> 1;
      v36 = (char *)v46 + 1;
    }
    v38 = std::string::append(v43, v36, v37);
    v42 = *(void **)(v38 + 16);
    *(_OWORD *)name = *(_OWORD *)v38;
    *(_OWORD *)v38 = 0;
    *(_QWORD *)(v38 + 16) = 0;
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)name, 0.0, 0);
    if ( (name[0] & 1) != 0 )
      operator delete(v42);
    if ( (v43[0] & 1) != 0 )
      operator delete(v44);
    std::operator+<char>((__int64)name, (unsigned __int8 *)category, "BytesReceived");
    p_dataModel = (RBX::Analytics::InfluxDb::Points *)&v7[6].dataModel;
    if ( (name[0] & 1) != 0 )
      v40 = (const char *)v42;
    else
      v40 = &name[1];
    RBX::Analytics::InfluxDb::Points::addPoint(p_dataModel, v40, 0.0);
    if ( (name[0] & 1) != 0 )
      operator delete(v42);
  }
LABEL_77:
  if ( (v46[0] & 1) != 0 )
    operator delete(*(void **)&v46[1]);
}


// Address: 0xee23f0 | Name: _ZN3RBX16PlayerConfigurer11reportErrorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::PlayerConfigurer::reportError(
        RBX::PlayerConfigurer *this,
        const std::string *error,
        const std::string *msg)
{
  const char *v4; // r15
  const char *v5; // rdx
  const char *v6; // rcx
  RBX::Visit *v7; // rax
  RBX::Network::Client *v8; // rbx
  RBX::TimerService *v9; // rax
  RBX::TimerService *v10; // rbx
  boost::detail::function::vtable_base *v11; // rax
  volatile signed __int32 *v12; // r14
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  _QWORD *v17; // rbx
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v19; // rdi
  volatile signed __int32 *v20; // rdi
  volatile signed __int32 *v21; // rdi
  volatile signed __int32 *v22; // rdi
  __int64 (__fastcall ***v23)(); // rsi
  void (__fastcall *v24)(_QWORD *, _QWORD *, __int64); // rax
  boost::function0<void>_0 func; // [rsp+0h] [rbp-278h] BYREF
  void *v26; // [rsp+20h] [rbp-258h]
  char v27[8]; // [rsp+28h] [rbp-250h] BYREF
  int v28; // [rsp+30h] [rbp-248h]
  void *v29; // [rsp+38h] [rbp-240h]
  boost::detail::function::vtable_base *vtable; // [rsp+40h] [rbp-238h]
  volatile signed __int32 *obj_ptr; // [rsp+48h] [rbp-230h]
  void *v32[3]; // [rsp+50h] [rbp-228h] BYREF
  _BYTE v33[16]; // [rsp+68h] [rbp-210h] BYREF
  void *v34; // [rsp+78h] [rbp-200h]
  boost::detail::function::vtable_base *v35; // [rsp+80h] [rbp-1F8h]
  volatile signed __int32 *v36; // [rsp+88h] [rbp-1F0h]
  _BYTE v37[16]; // [rsp+90h] [rbp-1E8h] BYREF
  void *v38; // [rsp+A0h] [rbp-1D8h]
  _BYTE v39[16]; // [rsp+A8h] [rbp-1D0h] BYREF
  void *v40; // [rsp+B8h] [rbp-1C0h]
  boost::detail::function::vtable_base *v41; // [rsp+C0h] [rbp-1B8h]
  volatile signed __int32 *v42; // [rsp+C8h] [rbp-1B0h]
  _BYTE v43[16]; // [rsp+D0h] [rbp-1A8h] BYREF
  void *v44; // [rsp+E0h] [rbp-198h]
  _BYTE v45[16]; // [rsp+E8h] [rbp-190h] BYREF
  void *v46; // [rsp+F8h] [rbp-180h]
  boost::detail::function::vtable_base *v47; // [rsp+100h] [rbp-178h]
  volatile signed __int32 *v48; // [rsp+108h] [rbp-170h]
  _BYTE v49[16]; // [rsp+110h] [rbp-168h] BYREF
  void *v50; // [rsp+120h] [rbp-158h]
  _BYTE v51[16]; // [rsp+128h] [rbp-150h] BYREF
  void *v52; // [rsp+138h] [rbp-140h]
  __int128 v53; // [rsp+140h] [rbp-138h] BYREF
  void *ptr; // [rsp+150h] [rbp-128h]
  _BYTE v55[16]; // [rsp+160h] [rbp-118h] BYREF
  void *v56; // [rsp+170h] [rbp-108h]
  unsigned __int64 v57; // [rsp+178h] [rbp-100h] BYREF
  _QWORD v58[3]; // [rsp+180h] [rbp-F8h] BYREF
  RBX::TimerService *v59; // [rsp+198h] [rbp-E0h]
  _BYTE v60[16]; // [rsp+1A0h] [rbp-D8h] BYREF
  void *v61; // [rsp+1B0h] [rbp-C8h]
  _BYTE v62[16]; // [rsp+1B8h] [rbp-C0h] BYREF
  void *v63; // [rsp+1C8h] [rbp-B0h]
  __int64 v64; // [rsp+1D0h] [rbp-A8h] BYREF
  _BYTE v65[24]; // [rsp+1D8h] [rbp-A0h] BYREF
  _BYTE v66[24]; // [rsp+1F0h] [rbp-88h] BYREF
  char v67; // [rsp+208h] [rbp-70h]
  void *v68; // [rsp+218h] [rbp-60h]
  char v69; // [rsp+220h] [rbp-58h]
  void *v70; // [rsp+230h] [rbp-48h]

  v4 = (char *)error + 1;
  v5 = (char *)error + 1;
  if ( (*(_BYTE *)error & 1) != 0 )
    v5 = (const char *)*((_QWORD *)error + 2);
  if ( (*(_BYTE *)msg & 1) != 0 )
    v6 = (const char *)*((_QWORD *)msg + 2);
  else
    v6 = (char *)msg + 1;
  RBX::StandardOut::printf(MESSAGE_INFO, "***ERROR*** %s %s", v5, v6);
  if ( !*((_BYTE *)this + 48) )
  {
    v7 = RBX::ServiceProvider::create<RBX::Visit>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
    v53 = 0;
    ptr = 0;
    RBX::Visit::setUploadUrl(v7, &v53);
    if ( (v53 & 1) != 0 )
      operator delete(ptr);
  }
  v8 = RBX::ServiceProvider::create<RBX::Network::Client>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  RBX::Network::Client::reportNetworkMetricWithLoadState(v8, "Exception", 1);
  RBX::Network::Client::disconnect(v8, 3000);
  v9 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  if ( v9 )
  {
    v10 = v9;
    if ( (*(_BYTE *)error & 1) != 0 )
      v4 = (const char *)*((_QWORD *)error + 2);
    RBX::format((RBX *)v55, "Error: %s", v4);
    if ( stru_2A690D0.value )
    {
      v11 = (boost::detail::function::vtable_base *)*((_QWORD *)this + 1);
      v12 = (volatile signed __int32 *)*((_QWORD *)this + 2);
      if ( v12 )
      {
        _InterlockedAdd(v12 + 3, 1u);
        func.vtable = v11;
        func.functor.obj_ptr = (void *)v12;
        _InterlockedAdd(v12 + 3, 1u);
      }
      else
      {
        func.vtable = (boost::detail::function::vtable_base *)*((_QWORD *)this + 1);
        func.functor.obj_ptr = 0;
      }
      std::string::basic_string(&func.functor.data + 8, v55);
      std::string::basic_string(v27, msg);
      v59 = v10;
      v57 = 0;
      vtable = func.vtable;
      obj_ptr = (volatile signed __int32 *)func.functor.obj_ptr;
      if ( func.functor.obj_ptr )
        _InterlockedAdd((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u);
      std::string::basic_string(v32, &func.functor.data + 8);
      std::string::basic_string(v33, v27);
      v35 = vtable;
      v36 = obj_ptr;
      if ( obj_ptr )
        _InterlockedAdd(obj_ptr + 3, 1u);
      std::string::basic_string(v37, v32);
      std::string::basic_string(v39, v33);
      v41 = v35;
      v42 = v36;
      if ( v36 )
        _InterlockedAdd(v36 + 3, 1u);
      std::string::basic_string(v43, v37);
      std::string::basic_string(v45, v39);
      v47 = v41;
      v48 = v42;
      if ( v42 )
        _InterlockedAdd(v42 + 3, 1u);
      std::string::basic_string(v49, v43);
      std::string::basic_string(v51, v45);
      v17 = operator new(0x40u);
      *v17 = v47;
      v18 = v48;
      v17[1] = v48;
      if ( v18 )
        _InterlockedAdd(v18 + 3, 1u);
      std::string::basic_string(v17 + 2, v49);
      std::string::basic_string(v17 + 5, v51);
      v58[0] = v17;
      if ( (v51[0] & 1) != 0 )
        operator delete(v52);
      if ( (v49[0] & 1) != 0 )
        operator delete(v50);
      v19 = v48;
      if ( v48 && !_InterlockedSub(v48 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      if ( (v45[0] & 1) != 0 )
        operator delete(v46);
      if ( (v43[0] & 1) != 0 )
        operator delete(v44);
      v20 = v42;
      if ( v42 && !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      if ( (v39[0] & 1) != 0 )
        operator delete(v40);
      if ( (v37[0] & 1) != 0 )
        operator delete(v38);
      v21 = v36;
      if ( v36 && !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      v57 = (unsigned __int64)off_2881BF8;
      if ( (v33[0] & 1) != 0 )
        operator delete(v34);
      if ( ((__int64)v32[0] & 1) != 0 )
        operator delete(v32[2]);
      v22 = obj_ptr;
      if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      v23 = (__int64 (__fastcall ***)())&v57;
      RBX::TimerService::delay(v59, func, 4.0);
      if ( v57 )
      {
        if ( (v57 & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
          {
            v23 = (__int64 (__fastcall ***)())v58;
            v24(v58, v58, 2);
          }
        }
        v57 = 0;
      }
      if ( (v27[0] & 1) != 0 )
        operator delete(v29);
      if ( func.functor.type.const_qualified )
        operator delete(v26);
      if ( func.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(void *, __int64 (__fastcall ***)()))(*(_QWORD *)func.functor.obj_ptr + 24LL))(
          func.functor.obj_ptr,
          v23);
      if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall ***)()))(*(_QWORD *)v12 + 24LL))(
          v12,
          v23);
      goto LABEL_83;
    }
    std::string::basic_string(v62, v55);
    std::string::basic_string(v60, msg);
    boost::bind<void,RBX::PlayerConfigurer,std::string const&,std::string const&,std::string const&,int,RBX::PlayerConfigurer*,std::string,std::string,char const*,int>(
      (unsigned int)v66,
      (unsigned int)RBX::PlayerConfigurer::showErrorWindow,
      0,
      (_DWORD)this,
      (unsigned int)v62,
      (unsigned int)v60,
      (__int64)"Other",
      -1,
      func.vtable,
      func.functor.data,
      *((_DWORD *)&func.functor.data + 2),
      func.functor.bound_memfunc_ptr.obj_ptr,
      (_DWORD)v26,
      v27[0],
      v28,
      v29,
      (char)vtable,
      (_DWORD)obj_ptr,
      v32[0]);
    boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::PlayerConfigurer,std::string const&,std::string const&,std::string const&,int>,boost::_bi::list5<boost::_bi::value<RBX::PlayerConfigurer*>,boost::_bi::value<std::string>,boost::_bi::value<std::string>,boost::_bi::value<char const*>,boost::_bi::value<int>>>>(
      (unsigned int)&v64,
      (unsigned int)v66,
      0,
      v13,
      v14,
      v15,
      func.vtable,
      func.functor.obj_ptr,
      func.functor.type.const_qualified,
      *((_DWORD *)&func.functor.data + 4),
      v26,
      v27[0],
      v28,
      v29);
    RBX::TimerService::delay(v10, func, 4.0);
    if ( v64 )
    {
      if ( (v64 & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
          v16(v65, v65, 2);
      }
      v64 = 0;
    }
    if ( (v69 & 1) != 0 )
    {
      operator delete(v70);
      if ( (v67 & 1) == 0 )
      {
LABEL_22:
        if ( (v60[0] & 1) == 0 )
          goto LABEL_23;
        goto LABEL_81;
      }
    }
    else if ( (v67 & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete(v68);
    if ( (v60[0] & 1) == 0 )
    {
LABEL_23:
      if ( (v62[0] & 1) == 0 )
      {
LABEL_83:
        if ( (v55[0] & 1) != 0 )
          operator delete(v56);
        return;
      }
LABEL_82:
      operator delete(v63);
      goto LABEL_83;
    }
LABEL_81:
    operator delete(v61);
    if ( (v62[0] & 1) == 0 )
      goto LABEL_83;
    goto LABEL_82;
  }
}


// Address: 0xee2f90 | Name: _ZN3RBX16PlayerConfigurer13reportCounterERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
void __fastcall RBX::PlayerConfigurer::reportCounter(
        RBX::PlayerConfigurer *this,
        const std::string *counterNamesCSV,
        bool blocking)
{
  RBX::Analytics::EphemeralCounter::reportCountersCSV(counterNamesCSV, blocking);
}


// Address: 0xee2ff0 | Name: _ZN3RBX16PlayerConfigurer11reportStatsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEf
void __fastcall RBX::PlayerConfigurer::reportStats(
        RBX::PlayerConfigurer *this,
        const std::string *category,
        double a3,
        double value)
{
  RBX::Analytics::EphemeralCounter::reportStats(category, value, 0);
}


// Address: 0xee3010 | Name: _Z23periodicallyZoomExtentsN5boost8weak_ptrIN3RBX9DataModelEEENS_10shared_ptrIbEE
// local variable allocation has failed, the output may be wrong!
void __fastcall periodicallyZoomExtents(boost::weak_ptr<RBX::DataModel> dmWeak, boost::shared_ptr<bool> isWaiting)
{
  volatile signed __int32 *v2; // r12
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r15
  __int64 v6; // r8 OVERLAPPED
  RBX::TimerService *v8; // r15
  __int64 v9; // rax
  volatile signed __int32 *v10; // rax
  boost::weak_ptr<RBX::DataModel> v11; // rdx
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *px; // rbx
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<bool> > > > f; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v16[24]; // [rsp+28h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<bool> > > > v17; // [rsp+40h] [rbp-48h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)dmWeak.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(_QWORD *)dmWeak.px;
        if ( *(_QWORD *)dmWeak.px && *(_BYTE *)dmWeak.pn.pi_->_vptr$sp_counted_base )
        {
          RBX::Workspace::zoomToExtents(*(RBX::Workspace **)(v5 + 792));
          v8 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(v5 + 136));
          f.l_.a1_.t_.pn.pi_ = *(boost::detail::sp_counted_base **)dmWeak.px;
          v9 = *((_QWORD *)dmWeak.px + 1);
          f.l_.a2_.t_.px = (boost::shared_ptr<bool>::element_type *)v9;
          if ( v9 )
            _InterlockedAdd((volatile signed __int32 *)(v9 + 12), 1u);
          f.f_ = (void (*)(boost::weak_ptr<RBX::DataModel>, boost::shared_ptr<bool>))dmWeak.pn.pi_->_vptr$sp_counted_base;
          v10 = *(volatile signed __int32 **)&dmWeak.pn.pi_->use_count_;
          f.l_.a1_.t_.px = (boost::weak_ptr<RBX::DataModel>::element_type *)v10;
          if ( v10 )
            _InterlockedAdd(v10 + 2, 1u);
          v11.px = &f.l_.a1_.t_.pn;
          v11.pn.pi_ = (boost::detail::sp_counted_base *)&f;
          boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>>(
            &v17,
            periodicallyZoomExtents,
            v11,
            *(boost::shared_ptr<bool> *)&v6);
          boost::function0<void>::function0<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::shared_ptr<bool>>>>>(
            (boost::function0<void>_0 *)&f.l_.a2_.t_.pn,
            f,
            (boost::enable_if_c<true,int>::type)&v17);
          dmWeak.pn.pi_ = (boost::detail::sp_counted_base *)&f.l_.a2_.t_.pn;
          RBX::TimerService::delay(v8, *(boost::function0<void>_0 *)&f.f_, 0.5);
          if ( f.l_.a2_.t_.pn.pi_ )
          {
            if ( ((__int64)f.l_.a2_.t_.pn.pi_ & 1) == 0 )
            {
              v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)f.l_.a2_.t_.pn.pi_
                                                                     & 0xFFFFFFFFFFFFFFFELL);
              if ( v12 )
              {
                dmWeak.pn.pi_ = (boost::detail::sp_counted_base *)v16;
                v12(v16, v16, 2);
              }
            }
            f.l_.a2_.t_.pn.pi_ = 0;
          }
          pi = v17.l_.a2_.t_.pn.pi_;
          if ( v17.l_.a2_.t_.pn.pi_ )
          {
            if ( !_InterlockedSub(&v17.l_.a2_.t_.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
               + 2))(
                pi,
                dmWeak.pn.pi_);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          dmWeak.px = v17.l_.a1_.t_.pn.pi_;
          if ( v17.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v17.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
            (*(void (__fastcall **)(boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)dmWeak.px + 24LL))(
              dmWeak.px,
              dmWeak.pn.pi_);
          px = (volatile signed __int32 *)f.l_.a1_.t_.px;
          if ( f.l_.a1_.t_.px )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)f.l_.a1_.t_.px + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
                px,
                dmWeak.pn.pi_);
              if ( !_InterlockedSub(px + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
            }
          }
          dmWeak.px = f.l_.a2_.t_.px;
          if ( f.l_.a2_.t_.px && !_InterlockedSub((volatile signed __int32 *)f.l_.a2_.t_.px + 3, 1u) )
            (*(void (__fastcall **)(boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)dmWeak.px + 24LL))(
              dmWeak.px,
              dmWeak.pn.pi_);
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<bool>::element_type *))(*(_QWORD *)v2 + 16LL))(
            v2,
            dmWeak.pn.pi_,
            isWaiting.px);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0xee3340 | Name: _ZN3RBX16PlayerConfigurer11onGameCloseEv
void __fastcall RBX::PlayerConfigurer::onGameClose(RBX::PlayerConfigurer *this)
{
  double v1; // xmm0_8
  double v2; // xmm0_8
  __int64 v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // r14
  __int64 v6; // rbp
  void **v7; // rbx
  const char *v8; // rdx
  char *v9; // r14
  char v10; // bl
  char *v11; // rax
  bool v12; // zf
  const char *v13; // rbx
  const char *v14; // rsi
  char v15; // bp
  char *v16; // rax
  _QWORD *v17; // r14
  __int64 v18; // r15
  void **v19; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  char v23; // [rsp+0h] [rbp-1A8h] BYREF
  _BYTE v24[23]; // [rsp+1h] [rbp-1A7h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v25; // [rsp+20h] [rbp-188h] BYREF
  double v26; // [rsp+58h] [rbp-150h]
  char v27; // [rsp+60h] [rbp-148h] BYREF
  __int64 v28; // [rsp+61h] [rbp-147h]
  _BYTE v29[7]; // [rsp+69h] [rbp-13Fh]
  void *v30; // [rsp+70h] [rbp-138h]
  void *v31[4]; // [rsp+80h] [rbp-128h] BYREF
  char v32; // [rsp+A0h] [rbp-108h] BYREF
  char v33[7]; // [rsp+A1h] [rbp-107h] BYREF
  void *v34[2]; // [rsp+A8h] [rbp-100h]
  char v35; // [rsp+B8h] [rbp-F0h] BYREF
  char v36[7]; // [rsp+B9h] [rbp-EFh] BYREF
  void *v37[2]; // [rsp+C0h] [rbp-E8h]
  char v38; // [rsp+D0h] [rbp-D8h] BYREF
  char v39[7]; // [rsp+D1h] [rbp-D7h] BYREF
  void *v40[2]; // [rsp+D8h] [rbp-D0h]
  char v41; // [rsp+E8h] [rbp-C0h] BYREF
  char v42[7]; // [rsp+E9h] [rbp-BFh] BYREF
  void *v43[2]; // [rsp+F0h] [rbp-B8h]
  __int128 v44; // [rsp+100h] [rbp-A8h] BYREF
  void *v45; // [rsp+110h] [rbp-98h]
  _BYTE v46[8]; // [rsp+118h] [rbp-90h] BYREF
  __int128 v47; // [rsp+120h] [rbp-88h]
  int v48; // [rsp+130h] [rbp-78h]
  void *v49[2]; // [rsp+138h] [rbp-70h]
  _BYTE v50[8]; // [rsp+148h] [rbp-60h] BYREF
  __int128 v51; // [rsp+150h] [rbp-58h]
  int v52; // [rsp+160h] [rbp-48h]
  void *v53[2]; // [rsp+168h] [rbp-40h]

  v1 = RBX::Time::now<(RBX::Time::SampleMethod)2>() - *((double *)this + 8);
  if ( !*((_BYTE *)this + 51) )
  {
    HIDWORD(v25.bucket_count_) = 0;
    v25.size_ = 0;
    v25.current_ = 22;
    *(_QWORD *)v25.funcs_[0].data_.buf = 0x6E6E6F43656D6147LL;
    *(_DWORD *)((char *)&v25.bucket_count_ + 1) = (_DWORD)&unk_746365;
    *(_QWORD *)&v24[7] = 0;
    *(_QWORD *)&v24[15] = 0;
    v23 = 14;
    strcpy(v24, "Failure");
    RBX::PlayerConfigurer::reportDuration(
      (RBX::GameConfigurer *)this,
      (const std::string *)&v25,
      (const std::string *)&v23,
      v1,
      0);
    if ( (v23 & 1) != 0 )
      operator delete(*(void **)&v24[15]);
    if ( v25.current_ )
      operator delete((void *)v25.size_);
    v8 = "Failure";
    goto LABEL_82;
  }
  if ( !*((_BYTE *)this + 53) )
  {
    *((_BYTE *)this + 53) = 1;
    v25.bucket_count_ = 0;
    v25.size_ = 0;
    v25.current_ = 16;
    *(_QWORD *)v25.funcs_[0].data_.buf = 0x64616F4C656D6147LL;
    *(_OWORD *)&v24[7] = 0;
    v23 = 12;
    strcpy(v24, "Cancel");
    v26 = v1;
    RBX::PlayerConfigurer::reportDuration(
      (RBX::GameConfigurer *)this,
      (const std::string *)&v25,
      (const std::string *)&v23,
      v1,
      0);
    if ( (v23 & 1) != 0 )
      operator delete(*(void **)&v24[15]);
    if ( v25.current_ )
      operator delete((void *)v25.size_);
    v9 = (char *)this + 54;
    v1 = v26;
    if ( *((_BYTE *)this + 54) )
    {
LABEL_48:
      if ( !stru_29FB460.value )
      {
LABEL_81:
        v8 = "Cancel";
LABEL_82:
        RBX::Analytics::Event::trackEvent("Game", "GameJoin", v8, 0, 0);
        return;
      }
      v25.current_ = 0;
      *(_OWORD *)&v25.bucket_count_ = 0x10u;
      v25.mlf_ = 1.0;
      *(_OWORD *)&v25.max_load_ = 0;
      v10 = *((_BYTE *)this + 53);
      *(_WORD *)&v24[13] = 0;
      *(_QWORD *)&v24[15] = 0;
      v23 = 24;
      strcpy(v24, "loadResolved");
      v11 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v25,
                      &v23);
      v12 = v10 == 0;
      v13 = "yes";
      v14 = "yes";
      if ( v12 )
        v14 = "no";
      std::string::assign(v11 + 24, v14);
      if ( (v23 & 1) != 0 )
        operator delete(*(void **)&v24[15]);
      v15 = *v9;
      *(_WORD *)&v24[13] = 0;
      *(_QWORD *)&v24[15] = 0;
      v23 = 24;
      strcpy(v24, "joinResolved");
      v16 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v25,
                      &v23);
      if ( !v15 )
        v13 = "no";
      std::string::assign(v16 + 24, v13);
      if ( (v23 & 1) != 0 )
        operator delete(*(void **)&v24[15]);
      *(_OWORD *)v43 = 0;
      v41 = 12;
      strcpy(v42, "client");
      *(_OWORD *)v40 = 0;
      v38 = 12;
      strcpy(v39, "report");
      BYTE1(v31[2]) = 0;
      WORD1(v31[2]) = 0;
      HIDWORD(v31[2]) = 0;
      strcpy((char *)v31, " GameLoadCancele");
      v50[0] = 0;
      v51 = 0x10u;
      v52 = 1065353216;
      *(_OWORD *)v53 = 0;
      RBX::Analytics::EventIngest::setRBXEvent(&v41, &v38, v31, v50);
      v17 = v53[1];
      if ( v53[1] )
      {
        if ( *((_QWORD *)&v51 + 1) )
        {
          v18 = v51;
          v19 = (void **)*((_QWORD *)v53[1] + v51);
          do
          {
            v17[v18] = *v19;
            if ( ((_BYTE)v19[5] & 1) != 0 )
              operator delete(v19[7]);
            if ( ((_BYTE)v19[2] & 1) != 0 )
              operator delete(v19[4]);
            operator delete(v19);
            --*((_QWORD *)&v51 + 1);
            v19 = (void **)v17[v18];
          }
          while ( v19 );
          v17 = v53[1];
        }
        operator delete(v17);
        *(_OWORD *)v53 = 0;
      }
      if ( ((__int64)v31[0] & 1) != 0 )
      {
        operator delete(v31[2]);
        if ( (v38 & 1) == 0 )
        {
LABEL_69:
          if ( (v41 & 1) == 0 )
            goto LABEL_71;
          goto LABEL_70;
        }
      }
      else if ( (v38 & 1) == 0 )
      {
        goto LABEL_69;
      }
      operator delete(v40[1]);
      if ( (v41 & 1) == 0 )
      {
LABEL_71:
        buckets = v25.buckets_;
        if ( v25.buckets_ )
        {
          if ( v25.size_ )
          {
            bucket_count = v25.bucket_count_;
            next = v25.buckets_[v25.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
              if ( ((__int64)next[5].next_ & 1) != 0 )
                operator delete(next[7].next_);
              if ( ((__int64)next[2].next_ & 1) != 0 )
                operator delete(next[4].next_);
              operator delete(next);
              --v25.size_;
              next = buckets[bucket_count].next_;
            }
            while ( next );
            buckets = v25.buckets_;
          }
          operator delete(buckets);
          *(_OWORD *)&v25.max_load_ = 0;
        }
        goto LABEL_81;
      }
LABEL_70:
      operator delete(v43[1]);
      goto LABEL_71;
    }
LABEL_44:
    *((_BYTE *)this + 54) = 1;
    v25.bucket_count_ = 0;
    v25.size_ = 0;
    v25.current_ = 16;
    *(_QWORD *)v25.funcs_[0].data_.buf = 0x6E696F4A656D6147LL;
    *(_OWORD *)&v24[7] = 0;
    v23 = 12;
    strcpy(v24, "Cancel");
    RBX::PlayerConfigurer::reportDuration(
      (RBX::GameConfigurer *)this,
      (const std::string *)&v25,
      (const std::string *)&v23,
      v1,
      0);
    if ( (v23 & 1) != 0 )
      operator delete(*(void **)&v24[15]);
    if ( v25.current_ )
      operator delete((void *)v25.size_);
    goto LABEL_48;
  }
  if ( !*((_BYTE *)this + 54) )
  {
    v9 = (char *)this + 54;
    goto LABEL_44;
  }
  if ( *((_BYTE *)this + 55) )
    return;
  v2 = RBX::Time::now<(RBX::Time::SampleMethod)2>() - *((double *)this + 9);
  *((_BYTE *)this + 55) = 1;
  HIWORD(v25.bucket_count_) = 0;
  v25.size_ = 0;
  v25.current_ = 24;
  strcpy(v25.funcs_[0].data_.buf, "GameDuration");
  *(_QWORD *)&v24[7] = 0;
  *(_QWORD *)&v24[15] = 0;
  v23 = 14;
  strcpy(v24, "Success");
  v26 = v2;
  RBX::PlayerConfigurer::reportDuration(
    (RBX::GameConfigurer *)this,
    (const std::string *)&v25,
    (const std::string *)&v23,
    v2,
    0);
  if ( (v23 & 1) != 0 )
    operator delete(*(void **)&v24[15]);
  if ( v25.current_ )
    operator delete((void *)v25.size_);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v23);
  v3 = std::string::insert(&v23, 0, "GameDuration_");
  v25.size_ = *(_QWORD *)(v3 + 16);
  *(_OWORD *)&v25.current_ = *(_OWORD *)v3;
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  *((_QWORD *)&v44 + 1) = 0;
  v45 = 0;
  LOBYTE(v44) = 14;
  strcpy((char *)&v44 + 1, "Success");
  RBX::PlayerConfigurer::reportDuration(
    (RBX::GameConfigurer *)this,
    (const std::string *)&v25,
    (const std::string *)&v44,
    v26,
    0);
  if ( (v44 & 1) != 0 )
  {
    operator delete(v45);
    if ( !v25.current_ )
    {
LABEL_11:
      if ( (v23 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_12;
    }
  }
  else if ( !v25.current_ )
  {
    goto LABEL_11;
  }
  operator delete((void *)v25.size_);
  if ( (v23 & 1) != 0 )
LABEL_12:
    operator delete(*(void **)&v24[15]);
LABEL_13:
  v25.bucket_count_ = 0;
  v25.size_ = 0;
  v25.current_ = 16;
  *(_QWORD *)v25.funcs_[0].data_.buf = 0x656D61477466654CLL;
  RBX::Stats::reportGameStatus((const std::string *)&v25, 0);
  if ( v25.current_ )
    operator delete((void *)v25.size_);
  if ( !stru_29FB460.value )
    return;
  v4 = *((_QWORD *)this + 11);
  if ( v4 <= 0 || (__int64)(v4 % 0x3E8uLL) >= dword_29FB474 )
    return;
  *(_OWORD *)v37 = 0;
  v35 = 12;
  strcpy(v36, "client");
  *(_OWORD *)v34 = 0;
  v32 = 12;
  strcpy(v33, "report");
  *(_DWORD *)&v29[3] = 0;
  v30 = 0;
  v27 = 22;
  v28 = 0x7661654C656D6147LL;
  *(_DWORD *)v29 = (_DWORD)&unk_676E69;
  v46[0] = 0;
  v47 = 0x10u;
  v48 = 1065353216;
  *(_OWORD *)v49 = 0;
  RBX::Analytics::EventIngest::setRBXEvent(&v35, &v32, &v27, v46);
  v5 = v49[1];
  if ( v49[1] )
  {
    if ( *((_QWORD *)&v47 + 1) )
    {
      v6 = v47;
      v7 = (void **)*((_QWORD *)v49[1] + v47);
      do
      {
        v5[v6] = *v7;
        if ( ((_BYTE)v7[5] & 1) != 0 )
          operator delete(v7[7]);
        if ( ((_BYTE)v7[2] & 1) != 0 )
          operator delete(v7[4]);
        operator delete(v7);
        --*((_QWORD *)&v47 + 1);
        v7 = (void **)v5[v6];
      }
      while ( v7 );
      v5 = v49[1];
    }
    operator delete(v5);
    *(_OWORD *)v49 = 0;
  }
  if ( (v27 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v32 & 1) == 0 )
    {
LABEL_30:
      if ( (v35 & 1) != 0 )
        goto LABEL_92;
      return;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_30;
  }
  operator delete(v34[1]);
  if ( (v35 & 1) != 0 )
LABEL_92:
    operator delete(v37[1]);
}


// Address: 0xee3fc0 | Name: _ZN3RBX16PlayerConfigurer15onDisconnectionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbS7_i
unsigned __int64 __fastcall RBX::PlayerConfigurer::onDisconnection(
        RBX::GameConfigurer *this,
        unsigned __int8 *a2,
        char a3,
        unsigned __int8 *a4,
        size_t a5,
        const void *a6)
{
  int32_t v6; // r14d
  unsigned __int64 v9; // rax
  char v10; // al
  unsigned __int64 v11; // rax
  void *v12; // rcx
  unsigned __int64 v13; // rax
  void *v14; // rcx
  int32_t v15; // r12d
  const char *v16; // r15
  const char *v17; // r15
  size_t v18; // rax
  size_t v19; // rbp
  char *v20; // r13
  size_t v21; // rax
  size_t v22; // r13
  char *v23; // r12
  size_t v24; // r15
  size_t v25; // rbp
  size_t v26; // rax
  size_t v27; // rax
  size_t v28; // r15
  size_t v29; // rbp
  RBX::DataModel *dataModel; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v32; // rax
  const RBX::Instance *v33; // rdi
  const RBX::Instance *ConstFirstChildByName; // rbp
  RBX::Visit *v35; // rbp
  unsigned int ParamInt; // eax
  const char *v37; // rdx
  char *v38; // rsi
  unsigned __int64 v39; // rdx
  bool v40; // bl
  FLog::Channel v41; // bp
  double v42; // xmm0_8
  const char *v43; // rdx
  volatile signed __int32 *v44; // rbx
  struct _Unwind_Exception *v46; // r14
  __int128 dest; // [rsp+0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+10h] [rbp-D8h]
  RBX::HttpRequest *v49[2]; // [rsp+20h] [rbp-C8h] BYREF
  void *v50; // [rsp+30h] [rbp-B8h]
  __int128 v51; // [rsp+40h] [rbp-A8h] BYREF
  void *v52; // [rsp+50h] [rbp-98h]
  double v53; // [rsp+58h] [rbp-90h]
  __int128 v54; // [rsp+60h] [rbp-88h] BYREF
  void *v55; // [rsp+70h] [rbp-78h]
  RBX::HttpCallback cb; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v57; // [rsp+B0h] [rbp-38h]

  v6 = a5;
  v57 = __readfsqword(0x28u);
  v9 = *a2;
  if ( (v9 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_90;
  }
  else if ( !(v9 >> 1) )
  {
    goto LABEL_90;
  }
  v10 = *((_BYTE *)this + 52);
  if ( !a3 )
  {
    if ( v10 )
      goto LABEL_80;
    memset(&cb, 0, 24);
    v13 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v14 = (void *)*((_QWORD *)a4 + 1);
      if ( !v14 )
        goto LABEL_41;
    }
    else
    {
      v14 = (void *)(v13 >> 1);
      if ( !(v13 >> 1) )
        goto LABEL_41;
    }
    if ( (v13 & 1) != 0 )
    {
      if ( *((_QWORD *)a4 + 1) != 4 )
        goto LABEL_36;
    }
    else if ( (unsigned __int8)v13 >> 1 != 4 )
    {
LABEL_36:
      std::string::operator=((soap *)&cb, (int)a4, a3, v14, a5, a6);
      goto LABEL_37;
    }
    if ( (unsigned int)std::string::compare(a4, 0, -1, "none", 4) )
      goto LABEL_36;
LABEL_41:
    std::string::assign(&cb, "This game server has shut down, please reconnect");
LABEL_37:
    if ( stru_29FBA68.value )
    {
      if ( v6 == 281 )
        goto LABEL_78;
      if ( (cb.__buf_.__lx[0] & 1) != 0 )
        v17 = *(const char **)&cb.__buf_.__lx[16];
      else
        v17 = (const char *)&cb.__buf_.__lx[1];
      dest = 0;
      ptr = 0;
      v27 = strlen(v17);
      if ( v27 >= 0xFFFFFFFFFFFFFFF0LL )
      {
LABEL_135:
        v46 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
        if ( (cb.__buf_.__lx[0] & 1) != 0 )
          operator delete(*(void **)&cb.__buf_.__lx[16]);
        _Unwind_Resume(v46);
      }
      v22 = v27;
      if ( v27 >= 0x17 )
      {
        v29 = (v27 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v23 = (char *)operator new(v29);
        ptr = v23;
        *(_QWORD *)&dest = v29 | 1;
        *((_QWORD *)&dest + 1) = v22;
      }
      else
      {
        LOBYTE(dest) = 2 * v27;
        v23 = (char *)&dest + 1;
        if ( !v27 )
          goto LABEL_73;
      }
    }
    else
    {
      if ( (cb.__buf_.__lx[0] & 1) != 0 )
        v17 = *(const char **)&cb.__buf_.__lx[16];
      else
        v17 = (const char *)&cb.__buf_.__lx[1];
      dest = 0;
      ptr = 0;
      v21 = strlen(v17);
      if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_133;
      v22 = v21;
      if ( v21 >= 0x17 )
      {
        v25 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v23 = (char *)operator new(v25);
        ptr = v23;
        *(_QWORD *)&dest = v25 | 1;
        *((_QWORD *)&dest + 1) = v22;
      }
      else
      {
        LOBYTE(dest) = 2 * v21;
        v23 = (char *)&dest + 1;
        if ( !v21 )
          goto LABEL_73;
      }
    }
    memcpy(v23, v17, v22);
LABEL_73:
    v23[v22] = 0;
    *(_OWORD *)v49 = 0;
    v50 = 0;
    LOBYTE(v49[0]) = 8;
    *(_DWORD *)((char *)v49 + 1) = 1801677131;
    BYTE5(v49[0]) = 0;
    v51 = 0;
    v52 = 0;
    LOBYTE(v51) = 8;
    *(_DWORD *)((char *)&v51 + 1) = 1801677131;
    BYTE5(v51) = 0;
    RBX::PlayerConfigurer::showErrorWindow(
      (RBX::PlayerConfigurer *)this,
      (const std::string *)&dest,
      (const std::string *)v49,
      (const std::string *)&v51,
      v6);
LABEL_74:
    if ( (v51 & 1) != 0 )
    {
      operator delete(v52);
      if ( ((__int64)v49[0] & 1) == 0 )
      {
LABEL_76:
        if ( (dest & 1) == 0 )
          goto LABEL_78;
        goto LABEL_77;
      }
    }
    else if ( ((__int64)v49[0] & 1) == 0 )
    {
      goto LABEL_76;
    }
    operator delete(v50);
    if ( (dest & 1) == 0 )
    {
LABEL_78:
      if ( (cb.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&cb.__buf_.__lx[16]);
      goto LABEL_80;
    }
LABEL_77:
    operator delete(ptr);
    goto LABEL_78;
  }
  if ( !v10 )
  {
    memset(&cb, 0, 24);
    v11 = *a4;
    if ( (v11 & 1) != 0 )
    {
      v12 = (void *)*((_QWORD *)a4 + 1);
      if ( !v12 )
        goto LABEL_25;
    }
    else
    {
      v12 = (void *)(v11 >> 1);
      if ( !(v11 >> 1) )
        goto LABEL_25;
    }
    if ( (v11 & 1) != 0 )
    {
      if ( *((_QWORD *)a4 + 1) != 4 )
        goto LABEL_24;
    }
    else if ( (unsigned __int8)v11 >> 1 != 4 )
    {
LABEL_24:
      std::string::operator=((soap *)&cb, (int)a4, a3, v12, a5, a6);
LABEL_26:
      v15 = 256;
      if ( v6 > 0 )
        v15 = v6;
      if ( stru_29FBA68.value )
      {
        if ( v6 == 281 )
          goto LABEL_78;
        if ( (cb.__buf_.__lx[0] & 1) != 0 )
          v16 = *(const char **)&cb.__buf_.__lx[16];
        else
          v16 = (const char *)&cb.__buf_.__lx[1];
        dest = 0;
        ptr = 0;
        v26 = strlen(v16);
        if ( v26 < 0xFFFFFFFFFFFFFFF0LL )
        {
          v19 = v26;
          if ( v26 >= 0x17 )
          {
            v53 = *(double *)&v16;
            v28 = (v26 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v20 = (char *)operator new(v28);
            ptr = v20;
            *(_QWORD *)&dest = v28 | 1;
            *((_QWORD *)&dest + 1) = v19;
            v16 = *(const char **)&v53;
          }
          else
          {
            LOBYTE(dest) = 2 * v26;
            v20 = (char *)&dest + 1;
            if ( !v26 )
              goto LABEL_56;
          }
          goto LABEL_55;
        }
        goto LABEL_134;
      }
      if ( (cb.__buf_.__lx[0] & 1) != 0 )
        v16 = *(const char **)&cb.__buf_.__lx[16];
      else
        v16 = (const char *)&cb.__buf_.__lx[1];
      dest = 0;
      ptr = 0;
      v18 = strlen(v16);
      if ( v18 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v19 = v18;
        if ( v18 >= 0x17 )
        {
          v53 = *(double *)&v16;
          v24 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v20 = (char *)operator new(v24);
          ptr = v20;
          *(_QWORD *)&dest = v24 | 1;
          *((_QWORD *)&dest + 1) = v19;
          v16 = *(const char **)&v53;
        }
        else
        {
          LOBYTE(dest) = 2 * v18;
          v20 = (char *)&dest + 1;
          if ( !v18 )
            goto LABEL_56;
        }
LABEL_55:
        memcpy(v20, v16, v19);
LABEL_56:
        v20[v19] = 0;
        v50 = 0;
        LOBYTE(v49[0]) = 28;
        strcpy((char *)v49 + 1, "LostConnection");
        v52 = 0;
        LOBYTE(v51) = 28;
        *(_QWORD *)((char *)&v51 + 7) = 0x6E6F697463656E6ELL;
        *(_QWORD *)((char *)&v51 + 1) = 0x6E6E6F4374736F4CLL;
        HIBYTE(v51) = 0;
        RBX::PlayerConfigurer::showErrorWindow(
          (RBX::PlayerConfigurer *)this,
          (const std::string *)&dest,
          (const std::string *)v49,
          (const std::string *)&v51,
          v15);
        goto LABEL_74;
      }
      std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_133:
      std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_134:
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_135;
    }
    if ( (unsigned int)std::string::compare(a4, 0, -1, "none", 4) )
      goto LABEL_24;
LABEL_25:
    std::string::assign(
      &cb,
      "You have lost connection to the game server, please close the Window and click \"Play\" again on the game page.");
    goto LABEL_26;
  }
LABEL_80:
  dataModel = this->dataModel;
  if ( dataModel )
  {
    if ( stru_29FB880.value )
    {
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>((RBX::DataModel *)((char *)dataModel + 136))->px;
      if ( px )
        RBX::MouseService::setMouseType((RBX::MouseService *)px, RBX::MouseService::MouseType::MOUSETYPE_DEFAULT);
    }
    v32 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)((char *)this->dataModel + 136))->px;
    if ( v32 )
    {
      v33 = (const RBX::Instance *)v32[2].onDemandPtr.px;
      if ( v33 )
      {
        cb.__buf_.__lx[15] = 0;
        *(_QWORD *)&cb.__buf_.__lx[16] = 0;
        cb.__buf_.__lx[0] = 26;
        strcpy((char *)&cb.__buf_.__lx[1], "PlayerScripts");
        ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v33, (const std::string *)&cb);
        if ( (cb.__buf_.__lx[0] & 1) != 0 )
          operator delete(*(void **)&cb.__buf_.__lx[16]);
        if ( ConstFirstChildByName )
          (*((void (__fastcall **)(const RBX::Instance *))ConstFirstChildByName->_vptr$EventSource + 11))(ConstFirstChildByName);
      }
    }
  }
LABEL_90:
  if ( !*((_BYTE *)this + 48) )
  {
    v35 = RBX::ServiceProvider::create<RBX::Visit>((const RBX::ServiceProvider *)((char *)this->dataModel + 136));
    if ( RBX::Visit::hasPingThread(v35) )
    {
      v54 = 0;
      v55 = 0;
      *(_WORD *)&cb.__buf_.__lx[14] = 0;
      *(_QWORD *)&cb.__buf_.__lx[16] = 0;
      cb.__buf_.__lx[0] = 24;
      strcpy((char *)&cb.__buf_.__lx[1], "PingInterval");
      ParamInt = RBX::GameConfigurer::getParamInt(this, (const std::string *)&cb);
      RBX::Visit::setPing(v35, &v54, ParamInt);
      if ( (cb.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&cb.__buf_.__lx[16]);
      if ( (v54 & 1) != 0 )
        operator delete(v55);
    }
  }
  v49[1] = 0;
  v50 = 0;
  LOBYTE(v49[0]) = 14;
  *(RBX::HttpRequest **)((char *)v49 + 1) = (RBX::HttpRequest *)0x6C7255676E6950LL;
  RBX::GameConfigurer::getParamString((__int64)&cb, (__int64)this, (char *)v49);
  if ( (cb.__buf_.__lx[0] & 1) != 0 )
    v37 = *(const char **)&cb.__buf_.__lx[16];
  else
    v37 = (const char *)&cb.__buf_.__lx[1];
  RBX::format((RBX *)&dest, "%s&disconnect=true", v37);
  if ( (cb.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&cb.__buf_.__lx[16]);
  if ( ((__int64)v49[0] & 1) != 0 )
    operator delete(v50);
  RBX::HttpRequest::create();
  if ( (dest & 1) != 0 )
  {
    v38 = (char *)ptr;
    v39 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v39 = (unsigned __int64)(unsigned __int8)dest >> 1;
    v38 = (char *)&dest + 1;
  }
  RBX::HttpRequest::setUrl(v49[0], (boost::string_view)__PAIR128__(v39, (unsigned __int64)v38));
  RBX::HttpRequest::setPriorityUrgent(v49[0]);
  v53 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_QWORD *)cb.__buf_.__lx = &off_2881C28;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
  RBX::HttpRequest::send(v49[0], &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  v40 = RBX::HttpRequest::wait(v49[0], dword_284B068);
  if ( !v40 )
    RBX::HttpRequest::abort(v49[0]);
  if ( stru_29FBA68.value )
  {
    if ( v6 != 281 )
    {
      v41 = byte_2870CA0;
      if ( byte_2870CA0 )
      {
        v42 = (RBX::Time::now<(RBX::Time::SampleMethod)2>() - v53) * 1000.0;
        v43 = " (timeout)";
        if ( v40 )
          v43 = (const char *)&uri_string;
LABEL_121:
        FLog::FastLogFormatted(v41, "OnDisconnect http req time:%.2fms%s", v42, v43);
      }
    }
  }
  else
  {
    v41 = byte_2870CA0;
    if ( byte_2870CA0 )
    {
      v42 = (RBX::Time::now<(RBX::Time::SampleMethod)2>() - v53) * 1000.0;
      v43 = " (timeout)";
      if ( v40 )
        v43 = (const char *)&uri_string;
      goto LABEL_121;
    }
  }
  v44 = (volatile signed __int32 *)v49[1];
  if ( v49[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v49[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
      if ( !_InterlockedSub(v44 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
    }
  }
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  return __readfsqword(0x28u);
}


// Address: 0xee4c20 | Name: _ZN3RBX16PlayerConfigurer20onConnectionAcceptedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN5boost10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::PlayerConfigurer::onConnectionAccepted(
        RBX::PlayerConfigurer *this,
        const std::string *rsi0,
        const boost::shared_ptr<RBX::Instance> *replicator)
{
  boost::shared_ptr<bool>::element_type *v5; // rax
  RBX::Visit *v6; // rbx
  unsigned int ParamInt; // eax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ecx
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  void *v15; // rdi
  _QWORD *v16; // rax
  __int64 v17; // rcx
  void *v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // rcx
  void *v21; // rdi
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  RBX::TimerService *v24; // rbx
  __int64 v25; // r8 OVERLAPPED
  boost::weak_ptr<RBX::DataModel> v27; // rdx
  void *p_functor; // rsi
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v30; // rbx
  boost::detail::sp_counted_base *v31; // rdi
  boost::detail::sp_counted_base *v32; // rbx
  boost::detail::sp_counted_base *v33; // rdi
  boost::detail::sp_counted_base *v34; // rbx
  _BYTE f[48]; // [rsp+0h] [rbp-1E8h] BYREF
  RBX::PlayerConfigurer *v36; // [rsp+30h] [rbp-1B8h]
  volatile signed __int32 *v37; // [rsp+40h] [rbp-1A8h]
  boost::shared_ptr<bool> ppx; // [rsp+50h] [rbp-198h] BYREF
  void *v39[4]; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v40; // [rsp+E0h] [rbp-108h] BYREF
  void *v41; // [rsp+F0h] [rbp-F8h]
  boost::shared_ptr<bool> a1; // [rsp+100h] [rbp-E8h] BYREF
  boost::shared_ptr<bool> a2; // [rsp+110h] [rbp-D8h] BYREF
  __int128 v44; // [rsp+120h] [rbp-C8h] BYREF
  void *v45; // [rsp+130h] [rbp-B8h]
  double v46; // [rsp+140h] [rbp-A8h]
  boost::weak_ptr<RBX::DataModel> v47; // [rsp+148h] [rbp-A0h] BYREF
  boost::function0<void>_0 v48; // [rsp+158h] [rbp-90h] BYREF
  _BYTE v49[16]; // [rsp+178h] [rbp-70h] BYREF
  void *ptr; // [rsp+188h] [rbp-60h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<bool> > > > v51; // [rsp+190h] [rbp-58h] BYREF

  *((_BYTE *)this + 51) = 1;
  *(_DWORD *)&f[44] = 0;
  v36 = 0;
  f[32] = 22;
  *(_QWORD *)&f[33] = 0x6E6E6F43656D6147LL;
  *(_DWORD *)&f[41] = (_DWORD)&unk_746365;
  *(_QWORD *)&f[8] = 0;
  *(_QWORD *)&f[16] = 0;
  f[0] = 14;
  strcpy(&f[1], "Success");
  v46 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::PlayerConfigurer::reportDuration(
    (RBX::GameConfigurer *)this,
    (const std::string *)&f[32],
    (const std::string *)f,
    v46 - *((double *)this + 8),
    0);
  if ( (f[0] & 1) != 0 )
    operator delete(*(void **)&f[16]);
  if ( (f[32] & 1) != 0 )
    operator delete(v36);
  *((double *)this + 18) = v46 - *((double *)this + 12);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "ConnectTime", 0.0);
  v5 = (boost::shared_ptr<bool>::element_type *)operator new(1u);
  *v5 = 1;
  ppx.px = v5;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<bool,bool>(&ppx, v5, &ppx.pn);
  if ( !*((_BYTE *)this + 48) )
  {
    v6 = RBX::ServiceProvider::create<RBX::Visit>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
    *(_QWORD *)&f[40] = 0;
    v36 = 0;
    f[32] = 14;
    strcpy(&f[33], "PingUrl");
    RBX::GameConfigurer::getParamString((__int64)v49, (__int64)this, &f[32]);
    *(_WORD *)&f[14] = 0;
    *(_QWORD *)&f[16] = 0;
    f[0] = 24;
    strcpy(&f[1], "PingInterval");
    ParamInt = RBX::GameConfigurer::getParamInt((RBX::GameConfigurer *)this, (const std::string *)f);
    RBX::Visit::setPing(v6, v49, ParamInt);
    if ( (f[0] & 1) != 0 )
    {
      operator delete(*(void **)&f[16]);
      if ( (v49[0] & 1) == 0 )
      {
LABEL_8:
        if ( (f[32] & 1) == 0 )
          goto LABEL_10;
        goto LABEL_9;
      }
    }
    else if ( (v49[0] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(ptr);
    if ( (f[32] & 1) != 0 )
LABEL_9:
      operator delete(v36);
  }
LABEL_10:
  if ( replicator->px )
  {
    descriptor = replicator->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v10 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    pi = 0;
    px = 0;
    if ( v10 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = replicator->px;
      pi = replicator->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      else
        pi = 0;
    }
  }
  else
  {
    pi = 0;
    px = 0;
  }
  *(_OWORD *)&f[32] = (unsigned __int64)RBX::PlayerConfigurer::onDisconnection;
  v36 = this;
  rbx::signal<void ()(std::string,bool,std::string,int)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::PlayerConfigurer,std::string const&,bool,std::string,int>,boost::_bi::list5<boost::_bi::value<RBX::PlayerConfigurer*>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
    (rbx::signal<void (std::string,bool,std::string,int)> *)&px[56].guid,
    (const boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::PlayerConfigurer,const std::string &,bool,std::string,int>,boost::_bi::list5<boost::_bi::value<RBX::PlayerConfigurer *>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *)&f[32]);
  v13 = (_QWORD *)*((_QWORD *)this + 56);
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::PlayerConfigurer *)((char *)this + 440),
      (rbx::signals::connection *)f);
  }
  else
  {
    *v13 = 0;
    v14 = *(_QWORD *)f;
    if ( *(_QWORD *)f && **(_DWORD **)f )
    {
      *v13 = *(_QWORD *)f;
      _InterlockedAdd((volatile signed __int32 *)(v14 + 4), 1u);
      v13 = (_QWORD *)*((_QWORD *)this + 56);
    }
    *((_QWORD *)this + 56) = v13 + 1;
  }
  v15 = *(void **)f;
  if ( *(_QWORD *)f && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)f + 4LL), 1u) )
    operator delete(v15);
  *(_OWORD *)&f[32] = (unsigned __int64)RBX::PlayerConfigurer::onReceivedGlobals;
  v36 = this;
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer*>>>>(
    (rbx::signal<void ()> *)&px[244].RBX::GuidItem<RBX::Instance>,
    (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer *> > > *)&f[32]);
  v16 = (_QWORD *)*((_QWORD *)this + 56);
  if ( (unsigned __int64)v16 >= *((_QWORD *)this + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::PlayerConfigurer *)((char *)this + 440),
      (rbx::signals::connection *)f);
  }
  else
  {
    *v16 = 0;
    v17 = *(_QWORD *)f;
    if ( *(_QWORD *)f && **(_DWORD **)f )
    {
      *v16 = *(_QWORD *)f;
      _InterlockedAdd((volatile signed __int32 *)(v17 + 4), 1u);
      v16 = (_QWORD *)*((_QWORD *)this + 56);
    }
    *((_QWORD *)this + 56) = v16 + 1;
  }
  v18 = *(void **)f;
  if ( *(_QWORD *)f && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)f + 4LL), 1u) )
    operator delete(v18);
  a2 = ppx;
  if ( ppx.pn.pi_ )
    _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
  boost::bind<void,RBX::PlayerConfigurer,boost::shared_ptr<bool>,RBX::PlayerConfigurer*,boost::shared_ptr<bool>>(
    (boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,boost::shared_ptr<bool> >,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer *>,boost::_bi::value<boost::shared_ptr<bool> > > > *)&f[32],
    RBX::PlayerConfigurer::onGameLoaded,
    0,
    (boost::shared_ptr<bool>)__PAIR128__(&a2, (unsigned __int64)this));
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,boost::shared_ptr<bool>>,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer*>,boost::_bi::value<boost::shared_ptr<bool>>>>>(
    (rbx::signal<void ()> *)&px[244].guid,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,boost::shared_ptr<bool> >,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer *>,boost::_bi::value<boost::shared_ptr<bool> > > > *)&f[32]);
  v19 = (_QWORD *)*((_QWORD *)this + 56);
  if ( (unsigned __int64)v19 >= *((_QWORD *)this + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::PlayerConfigurer *)((char *)this + 440),
      (rbx::signals::connection *)f);
  }
  else
  {
    *v19 = 0;
    v20 = *(_QWORD *)f;
    if ( *(_QWORD *)f && **(_DWORD **)f )
    {
      *v19 = *(_QWORD *)f;
      _InterlockedAdd((volatile signed __int32 *)(v20 + 4), 1u);
      v19 = (_QWORD *)*((_QWORD *)this + 56);
    }
    *((_QWORD *)this + 56) = v19 + 1;
  }
  v21 = *(void **)f;
  if ( *(_QWORD *)f && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)f + 4LL), 1u) )
    operator delete(v21);
  v22 = v37;
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = a2.pn.pi_;
  if ( a2.pn.pi_ )
  {
    if ( !_InterlockedSub(&a2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  strcpy((char *)&v39[2] + 1, "ult");
  BYTE5(v39[2]) = 0;
  HIWORD(v39[2]) = 0;
  strcpy((char *)v39, "&ClientConnectRe");
  *((_QWORD *)&v40 + 1) = 0;
  v41 = 0;
  LOBYTE(v40) = 14;
  strcpy((char *)&v40 + 1, "Success");
  v44 = 0;
  v45 = 0;
  RBX::TeleportService::logClientGroupTeleportInfluxDB(
    (std::string *)v39,
    (std::string *)&v40,
    (std::string *)&v44,
    *(_DWORD *)f,
    *(void **)&f[8],
    f[16]);
  if ( (v44 & 1) != 0 )
  {
    operator delete(v45);
    if ( (v40 & 1) == 0 )
    {
LABEL_58:
      if ( ((__int64)v39[0] & 1) == 0 )
        goto LABEL_59;
LABEL_65:
      operator delete(v39[2]);
      if ( !pi )
        goto LABEL_66;
      goto LABEL_60;
    }
  }
  else if ( (v40 & 1) == 0 )
  {
    goto LABEL_58;
  }
  operator delete(v41);
  if ( ((__int64)v39[0] & 1) != 0 )
    goto LABEL_65;
LABEL_59:
  if ( !pi )
    goto LABEL_66;
LABEL_60:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_66:
  v24 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  RBX::weak_from<RBX::DataModel>(&v47, *((RBX::DataModel **)this + 3));
  a1 = ppx;
  if ( ppx.pn.pi_ )
    _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
  v27.px = &v47;
  v27.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>>(
    &v51,
    periodicallyZoomExtents,
    v27,
    *(boost::shared_ptr<bool> *)&v25);
  boost::function0<void>::function0<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::shared_ptr<bool>>>>>(
    &v48,
    *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<bool>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<bool> > > > *)f,
    (boost::enable_if_c<true,int>::type)&v51);
  p_functor = &v48;
  RBX::TimerService::delay(v24, *(boost::function0<void>_0 *)f, 0.0);
  if ( v48.vtable )
  {
    if ( ((__int64)v48.vtable & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v48.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
      {
        p_functor = &v48.functor;
        v29(&v48.functor, &v48.functor, 2);
      }
    }
    v48.vtable = 0;
  }
  v30 = v51.l_.a2_.t_.pn.pi_;
  if ( v51.l_.a2_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v51.l_.a2_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v30->_vptr$sp_counted_base + 2))(
        v30,
        p_functor);
      if ( !_InterlockedSub(&v30->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
    }
  }
  v31 = v51.l_.a1_.t_.pn.pi_;
  if ( v51.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v51.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v31->_vptr$sp_counted_base + 3))(v31, p_functor);
  v32 = a1.pn.pi_;
  if ( a1.pn.pi_ )
  {
    if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v32->_vptr$sp_counted_base + 2))(
        v32,
        p_functor);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  v33 = v47.pn.pi_;
  if ( v47.pn.pi_ && !_InterlockedSub(&v47.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v33->_vptr$sp_counted_base + 3))(v33, p_functor);
  v34 = ppx.pn.pi_;
  if ( ppx.pn.pi_ && !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v34->_vptr$sp_counted_base + 2))(v34, p_functor);
    if ( !_InterlockedSub(&v34->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
  }
}


// Address: 0xee5af0 | Name: _ZN3RBX16PlayerConfigurer17onReceivedGlobalsEv
void __fastcall RBX::PlayerConfigurer::onReceivedGlobals(RBX::PlayerConfigurer *this)
{
  double v1; // xmm1_8

  *((double *)this + 19) = RBX::Time::now<(RBX::Time::SampleMethod)2>() - *((double *)this + 12);
  if ( stru_2A2C6C0.value )
  {
    if ( byte_2A2C79C )
    {
      FLog::FastLog(byte_2A2C79C, "Received Globals", 0);
      if ( byte_2A2C79C )
        FLog::FastLogFormatted(byte_2A2C79C, "0, 0, 0, 0");
    }
  }
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "ReceivedGlobalsTime", v1);
}


// Address: 0xee5b80 | Name: _ZN3RBX16PlayerConfigurer12onGameLoadedEN5boost10shared_ptrIbEE
void __fastcall RBX::PlayerConfigurer::onGameLoaded(
        RBX::PlayerConfigurer *this,
        boost::shared_ptr<bool> isWaiting,
        double a3,
        double a4)
{
  __int64 v4; // rcx
  _QWORD *v5; // r15
  __int64 v6; // r13
  void **v7; // rbx
  double v8; // xmm0_8
  RBX::SimpleTimer v9; // rax
  volatile signed __int32 *v10; // rbx
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double); // rax
  RBX::SimpleTimer::Callback v12; // [rsp+0h] [rbp-F8h] BYREF
  char v13; // [rsp+28h] [rbp-D0h] BYREF
  char v14[15]; // [rsp+29h] [rbp-CFh] BYREF
  void *v15; // [rsp+38h] [rbp-C0h]
  char v16; // [rsp+40h] [rbp-B8h] BYREF
  char v17[7]; // [rsp+41h] [rbp-B7h] BYREF
  void *v18[2]; // [rsp+48h] [rbp-B0h]
  char v19; // [rsp+58h] [rbp-A0h] BYREF
  char v20[7]; // [rsp+59h] [rbp-9Fh] BYREF
  void *v21[2]; // [rsp+60h] [rbp-98h]
  __int128 v22; // [rsp+70h] [rbp-88h] BYREF
  void *ptr; // [rsp+80h] [rbp-78h]
  _BYTE v24[8]; // [rsp+88h] [rbp-70h] BYREF
  __int128 v25; // [rsp+90h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-58h]
  void *v27[2]; // [rsp+A8h] [rbp-50h]
  double v28; // [rsp+B8h] [rbp-40h]
  volatile signed __int32 *v29; // [rsp+C8h] [rbp-30h]

  **(_BYTE **)isWaiting.px = 0;
  if ( *((_BYTE *)this + 53) )
    goto LABEL_28;
  *((_BYTE *)this + 53) = 1;
  a4 = 0.0;
  *(_OWORD *)&v12.functor.obj_ptr = 0u;
  LOBYTE(v12.vtable) = 16;
  *(boost::detail::function::vtable_base **)((char *)&v12.vtable + 1) = (boost::detail::function::vtable_base *)0x64616F4C656D6147LL;
  *((_QWORD *)&v22 + 1) = 0;
  ptr = 0;
  LOBYTE(v22) = 14;
  strcpy((char *)&v22 + 1, "Success");
  v28 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::PlayerConfigurer::reportDuration(
    (RBX::GameConfigurer *)this,
    (const std::string *)&v12,
    (const std::string *)&v22,
    v28 - *((double *)this + 8),
    0);
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v12.vtable & 1) != 0 )
    operator delete(*((void **)&v12.functor.data + 1));
  if ( stru_29FB460.value )
  {
    v4 = *((_QWORD *)this + 11);
    if ( v4 > 0 && (__int64)(v4 % 0x3E8uLL) < dword_29FB474 )
    {
      *(_OWORD *)v21 = 0;
      v19 = 12;
      strcpy(v20, "client");
      *(_OWORD *)v18 = 0;
      v16 = 12;
      strcpy(v17, "report");
      v15 = 0;
      v13 = 28;
      strcpy(v14, "GameLoadSucess");
      v24[0] = 0;
      *(_QWORD *)&a4 = 16;
      v25 = 0x10u;
      v26 = 1065353216;
      *(_OWORD *)v27 = 0;
      RBX::Analytics::EventIngest::setRBXEvent(&v19, &v16, &v13, v24);
      v5 = v27[1];
      if ( v27[1] )
      {
        if ( *((_QWORD *)&v25 + 1) )
        {
          v6 = v25;
          v7 = (void **)*((_QWORD *)v27[1] + v25);
          do
          {
            v5[v6] = *v7;
            if ( ((_BYTE)v7[5] & 1) != 0 )
              operator delete(v7[7]);
            if ( ((_BYTE)v7[2] & 1) != 0 )
              operator delete(v7[4]);
            operator delete(v7);
            --*((_QWORD *)&v25 + 1);
            v7 = (void **)v5[v6];
          }
          while ( v7 );
          v5 = v27[1];
        }
        operator delete(v5);
        *(_OWORD *)v27 = 0;
      }
      if ( (v13 & 1) != 0 )
      {
        operator delete(v15);
        if ( (v16 & 1) == 0 )
        {
LABEL_21:
          if ( (v19 & 1) == 0 )
            goto LABEL_23;
          goto LABEL_22;
        }
      }
      else if ( (v16 & 1) == 0 )
      {
        goto LABEL_21;
      }
      operator delete(v18[1]);
      if ( (v19 & 1) != 0 )
LABEL_22:
        operator delete(v21[1]);
    }
  }
LABEL_23:
  *((double *)this + 20) = v28 - *((double *)this + 12);
  if ( stru_2A2C6C0.value )
  {
    if ( byte_2A2C79C )
    {
      FLog::FastLog(byte_2A2C79C, "Game Loaded", 0);
      if ( byte_2A2C79C )
        FLog::FastLogFormatted(byte_2A2C79C, "0, 0, 0, 0");
    }
  }
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "GameLoadTime", a4);
LABEL_28:
  *((_BYTE *)this + 80) = 1;
  if ( stru_29FBA80.value )
  {
    v12.vtable = (boost::detail::function::vtable_base *)((char *)&off_2881C98 + 1);
    v8 = (double)dword_284B108 / 1000.0;
    v9 = RBX::SimpleTimer::callIn(&v12, a4);
    v10 = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::SimpleTimer::Callback *, boost::detail::sp_counted_base *, double))(*(_QWORD *)v10 + 16LL))(
          v10,
          &v12,
          v9.timerData.pn.pi_,
          v8);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( v12.vtable )
    {
      if ( ((__int64)v12.vtable & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double))((unsigned __int64)v12.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v12.functor, &v12.functor, 2, v8);
      }
      v12.vtable = 0;
    }
  }
}


// Address: 0xee60b0 | Name: _ZN3RBX16PlayerConfigurer18onConnectionFailedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiS9_
void __fastcall RBX::PlayerConfigurer::onConnectionFailed(
        RBX::PlayerConfigurer *this,
        const std::string *remoteAddress,
        int errorCode,
        const std::string *errorMsg)
{
  const char *v6; // r15
  const char *v7; // rdx
  __m128i v8; // xmm1
  double v9; // xmm0_8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  float mlf; // [rsp+Ch] [rbp-16Ch]
  void *v16[4]; // [rsp+10h] [rbp-168h] BYREF
  __int128 v17; // [rsp+30h] [rbp-148h] BYREF
  void *ptr; // [rsp+40h] [rbp-138h]
  __int128 v19; // [rsp+50h] [rbp-128h] BYREF
  void *v20; // [rsp+60h] [rbp-118h]
  __int128 v21; // [rsp+70h] [rbp-108h] BYREF
  void *v22; // [rsp+80h] [rbp-F8h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v23; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v24[32]; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v25[16]; // [rsp+E0h] [rbp-98h] BYREF
  void *v26; // [rsp+F0h] [rbp-88h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > x; // [rsp+F8h] [rbp-80h] BYREF
  _BYTE v28[80]; // [rsp+128h] [rbp-50h] BYREF

  *((_BYTE *)this + 52) = 1;
  if ( dword_29FB85C <= 0 )
  {
    v6 = (char *)errorMsg + 1;
    if ( (*(_BYTE *)errorMsg & 1) != 0 )
LABEL_14:
      v6 = (const char *)*((_QWORD *)errorMsg + 2);
  }
  else
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&x, -1);
    v6 = (char *)errorMsg + 1;
    v7 = (char *)errorMsg + 1;
    if ( (*(_BYTE *)errorMsg & 1) != 0 )
      v7 = (const char *)*((_QWORD *)errorMsg + 2);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&x, "message", v7);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&x, "errorCode", errorCode);
    v23.current_ = 0;
    v8 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)x.size_, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    mlf = x.mlf_;
    v9 = floor((*(double *)_mm_shuffle_epi32(v8, 78).m128i_i64 + *(double *)v8.m128i_i64) / x.mlf_) + 1.0;
    v10 = (unsigned int)(int)v9;
    if ( v9 >= 9.223372036854776e18 )
      v10 = (unsigned int)(int)(v9 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v11 = -1;
    if ( v9 < 1.844674407370955e19 )
      v11 = v10;
    if ( v11 >= 5 )
    {
      v13 = (v11 - 1) | ((v11 - 1) >> 1) | (((v11 - 1) | ((v11 - 1) >> 1)) >> 2);
      v14 = v13 | (v13 >> 4) | ((v13 | (v13 >> 4)) >> 8);
      v12 = (v14 | (v14 >> 16) | ((v14 | (v14 >> 16)) >> 32)) + 1;
    }
    else
    {
      v12 = 4;
    }
    v23.bucket_count_ = v12;
    v23.size_ = 0;
    v23.mlf_ = mlf;
    *(_OWORD *)&v23.max_load_ = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
      &v23,
      &x);
    std::string::basic_string(v24, v28);
    v24[24] = v28[24];
    RBX::PlayerConfigurer::reportInflux(
      (__int64)this,
      (RBX::Analytics::InfluxDb::Points *)&v23,
      "Disconnect",
      dword_29FB85C,
      0.0,
      9.223372036854776e18);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v23);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&x);
    if ( (*(_BYTE *)errorMsg & 1) != 0 )
      goto LABEL_14;
  }
  RBX::format((RBX *)&x, "Failed to connect to the Game. (ID = %d: %s)", errorCode, v6);
  RBX::format((RBX *)v25, "ID%d", errorCode);
  v17 = 0;
  ptr = 0;
  strcpy((char *)&v17, "\nOther");
  RBX::PlayerConfigurer::showErrorWindow(
    this,
    (const std::string *)&x,
    (const std::string *)v25,
    (const std::string *)&v17,
    279);
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  strcpy((char *)&v16[2] + 1, "ult");
  BYTE5(v16[2]) = 0;
  HIWORD(v16[2]) = 0;
  strcpy((char *)v16, "&ClientConnectRe");
  *((_QWORD *)&v19 + 1) = 0;
  v20 = 0;
  LOBYTE(v19) = 14;
  strcpy((char *)&v19 + 1, "Failure");
  v21 = 0;
  v22 = 0;
  RBX::TeleportService::logClientGroupTeleportInfluxDB((std::string *)v16, (std::string *)&v19, (std::string *)&v21);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_19:
      if ( ((__int64)v16[0] & 1) == 0 )
        goto LABEL_20;
      goto LABEL_26;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_19;
  }
  operator delete(v20);
  if ( ((__int64)v16[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v16[2]);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_21:
    if ( !x.current_ )
      return;
    goto LABEL_22;
  }
LABEL_27:
  operator delete(v26);
  if ( !x.current_ )
    return;
LABEL_22:
  operator delete((void *)x.size_);
}


// Address: 0xee6650 | Name: _ZN3RBX16PlayerConfigurer31onConnectionRejected_deprecatedEv
void __fastcall RBX::PlayerConfigurer::onConnectionRejected_deprecated(RBX::PlayerConfigurer *this)
{
  char v1; // [rsp+0h] [rbp-68h] BYREF
  char v2[13]; // [rsp+1h] [rbp-67h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-5Ah]
  void *v4; // [rsp+10h] [rbp-58h]
  char v5; // [rsp+20h] [rbp-48h] BYREF
  char v6[13]; // [rsp+21h] [rbp-47h] BYREF
  __int16 v7; // [rsp+2Eh] [rbp-3Ah]
  void *v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  void *ptr; // [rsp+50h] [rbp-18h]

  ptr = operator new(0x30u);
  v9 = xmmword_3E4D30;
  strcpy((char *)ptr, "This game is not available. Please try another");
  v7 = 0;
  v8 = 0;
  v5 = 24;
  strcpy(v6, "WrongVersion");
  v3 = 0;
  v4 = 0;
  v1 = 24;
  strcpy(v2, "WrongVersion");
  RBX::PlayerConfigurer::showErrorWindow(
    this,
    (const std::string *)&v9,
    (const std::string *)&v5,
    (const std::string *)&v1,
    280);
  if ( (v1 & 1) != 0 )
  {
    operator delete(v4);
    if ( (v5 & 1) == 0 )
    {
LABEL_3:
      if ( (v9 & 1) == 0 )
        return;
      goto LABEL_4;
    }
  }
  else if ( (v5 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v8);
  if ( (v9 & 1) == 0 )
    return;
LABEL_4:
  operator delete(ptr);
}


// Address: 0xee67b0 | Name: _ZN3RBX16PlayerConfigurer13onPlayerIdledEd
void __fastcall RBX::PlayerConfigurer::onPlayerIdled(rbx::signals::connection *this, double a2, double timeInSeconds)
{
  __int64 v4; // rax
  RBX::Instance *v5; // rdi
  bool Key; // r14
  int v7; // ebx
  boost::mpl::if_c<false,int,unsigned int>::type v8; // edx
  char *v9; // rax
  void **v10; // rbp
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rsi
  char v13; // cl
  unsigned __int64 v14; // rcx
  std::__wrap_iter<const char *>::iterator_type v15; // rsi
  std::__wrap_iter<const char *>::iterator_type i; // rax
  unsigned __int64 v17; // rcx
  std::__wrap_iter<const char *>::iterator_type v18; // rcx
  __m128i *v19; // rdi
  unsigned __int8 v20; // cl
  char v21; // r9
  unsigned __int8 v22; // cl
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  char *v26; // r8
  __int64 v27; // r10
  __int64 v28; // rdi
  RBX::Network::Client **v29; // rax
  RBX::Network::Client *v30; // rbp
  unsigned __int64 v31; // r8
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int64 v39; // rdx
  __int64 v40; // rdi
  __int128 v41; // xmm1
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finder; // [rsp+0h] [rbp-118h]
  boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned int,char> FormatResult; // [rsp+30h] [rbp-E8h] BYREF
  boost::iterator_range<std::__wrap_iter<char *> > v44; // [rsp+50h] [rbp-C8h] BYREF
  char *FindResult; // [rsp+60h] [rbp-B8h]
  __int128 v46; // [rsp+70h] [rbp-A8h] BYREF
  boost::algorithm::detail::const_formatF<boost::iterator_range<std::__wrap_iter<const char *> > > Formatter; // [rsp+80h] [rbp-98h]
  __int128 v48; // [rsp+90h] [rbp-88h] BYREF
  void *ptr; // [rsp+A0h] [rbp-78h]
  double v50; // [rsp+A8h] [rbp-70h]
  __m128i v51; // [rsp+B0h] [rbp-68h] BYREF
  void *v52; // [rsp+C0h] [rbp-58h] BYREF
  void **v53; // [rsp+C8h] [rbp-50h]
  char *v54; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v55; // [rsp+E0h] [rbp-38h]

  v55 = __readfsqword(0x28u);
  v50 = a2;
  if ( a2 <= 1200.0 )
    return;
  if ( !stru_2A27758.value )
    goto LABEL_62;
  v44 = 0;
  FindResult = 0;
  ptr = operator new(0x20u);
  v48 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)ptr + 10, "_IDLE_DISCONNECT");
  *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)&xmmword_40B417);
  v4 = *((_QWORD *)this + 3);
  v5 = (RBX::Instance *)(v4 + 136);
  if ( !v4 )
    v5 = 0;
  Key = RBX::LocalizationService::CorescriptLocalizationGetKey(v5, (std::string *)&v48, (std::string *)&v44);
  if ( Key )
  {
    v7 = (int)v50;
    v46 = 0;
    Formatter.m_Format.m_Begin.__i = 0;
    v53 = (void **)((char *)v51.m128i_i64 + 1);
    v54 = (char *)&v52 + 6;
    v8 = (int)v50 / -60;
    if ( (int)v50 >= -59 )
      v8 = (int)v50 / 60;
    FormatResult.m_value = v8;
    FormatResult.m_finish = (char *)&v52 + 6;
    FormatResult.m_czero = 48;
    FormatResult.m_zero = 48;
    v9 = boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned int,char>::convert(&FormatResult);
    v10 = (void **)v9;
    if ( v7 <= -60 )
    {
      *(v9 - 1) = 45;
      v10 = (void **)(v9 - 1);
    }
    v53 = v10;
    v54 = (char *)&v52 + 6;
    v11 = (char *)&v52 + 6 - (char *)v10;
    if ( (v46 & 1) != 0 )
    {
      v13 = v46;
      v12 = (v46 & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v12 = 22;
      v13 = v46;
    }
    if ( v11 > v12 )
    {
      if ( (v46 & 1) != 0 )
        v14 = *((_QWORD *)&v46 + 1);
      else
        v14 = (unsigned __int64)(unsigned __int8)v46 >> 1;
      std::string::__grow_by(&v46, v12, v11 - v12, v14, 0, v14, 0);
      v13 = v46;
    }
    v15 = (char *)&v46 + 1;
    i = (char *)&v46 + 1;
    if ( (v13 & 1) != 0 )
      i = Formatter.m_Format.m_Begin.__i;
    if ( v10 == (void **)((char *)&v52 + 6) )
    {
LABEL_28:
      *i = 0;
      v20 = v46;
      if ( (v46 & 1) != 0 )
      {
        *((_QWORD *)&v46 + 1) = v11;
        v21 = 1;
      }
      else
      {
        v20 = 2 * v11;
        LOBYTE(v46) = 2 * v11;
        v11 = *((_QWORD *)&v46 + 1);
        v21 = 0;
      }
      v22 = v20 >> 1;
      if ( v21 )
        v15 = Formatter.m_Format.m_Begin.__i;
      v23 = v22;
      if ( v21 )
        v23 = v11;
      if ( ((__int64)v44.m_Begin.__i & 1) != 0 )
      {
        v24 = (__int64)FindResult;
        v25 = (unsigned __int64)v44.m_End.__i;
        if ( v44.m_End.__i )
        {
LABEL_37:
          v26 = (char *)(v24 + v25);
          v27 = -v24;
          while ( 2 )
          {
            v28 = 0;
            while ( 1 )
            {
              if ( v28 == 12 )
              {
                v26 = (char *)(12 - v27);
                goto LABEL_48;
              }
              if ( *(_BYTE *)(v24 + v28) != aRbxNumber[v28] )
                break;
              if ( v25 == ++v28 )
              {
                if ( v28 == 12 )
                  goto LABEL_48;
                break;
              }
            }
            ++v24;
            --v27;
            --v25;
            if ( (char *)v24 != v26 )
              continue;
            break;
          }
          v24 = (__int64)v26;
          goto LABEL_48;
        }
      }
      else
      {
        v25 = (unsigned __int64)LOBYTE(v44.m_Begin.__i) >> 1;
        v24 = (__int64)&v44.m_Begin.__i + 1;
        if ( v25 )
          goto LABEL_37;
      }
      v26 = (char *)v24;
LABEL_48:
      v51 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"{RBX_NUMBER}", (__m128i)(unsigned __int64)"");
      if ( (char *)v24 != v26 )
      {
        *(_QWORD *)&FormatResult.m_value = v15;
        FormatResult.m_finish = (char *)&v15[v23];
        *(_QWORD *)&Finder.m_Comp.gap0 = v52;
        Finder.m_Search = (boost::iterator_range<const char *>)_mm_load_si128(&v51);
        boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<std::__wrap_iter<char const*>>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<std::__wrap_iter<char const*>>>(
          (std::string *)&v44,
          Finder,
          (boost::algorithm::detail::const_formatF<boost::iterator_range<std::__wrap_iter<const char *> > >)__PAIR128__((unsigned __int64)&v15[v23], (unsigned __int64)v15),
          (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v26, v24),
          *(boost::iterator_range<std::__wrap_iter<const char *> > *)&FormatResult.m_value);
        v21 = v46 & 1;
      }
      if ( v21 )
        operator delete((void *)Formatter.m_Format.m_Begin.__i);
      v51 = 0;
      v52 = 0;
      v51.m128i_i8[0] = 8;
      strcpy(&v51.m128i_i8[1], "Idle");
      memset(&FormatResult, 0, sizeof(FormatResult));
      LOBYTE(FormatResult.m_value) = 8;
      strcpy((char *)&FormatResult.m_value + 1, "Idle");
      RBX::PlayerConfigurer::showErrorWindow(
        (RBX::PlayerConfigurer *)this,
        (const std::string *)&v44,
        (const std::string *)&v51,
        (const std::string *)&FormatResult,
        -1);
      if ( (FormatResult.m_value & 1) != 0 )
        operator delete(*(void **)&FormatResult.m_czero);
      if ( (v51.m128i_i8[0] & 1) != 0 )
        operator delete(v52);
      goto LABEL_56;
    }
    v17 = (unsigned __int64)v51.m128i_u64 + 21LL - (_QWORD)v10 + 1;
    if ( v17 < 0x20
      || i < (std::__wrap_iter<const char *>::iterator_type)&v52 + 6
      && (__int8 *)v10 < &v51.m128i_i8[21LL - (_QWORD)v10 + 1 + (_QWORD)i] )
    {
      v18 = i;
      goto LABEL_25;
    }
    v31 = v17 & 0xFFFFFFFFFFFFFFE0LL;
    v32 = ((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v17 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v34 = v32 - ((((v17 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v33 = 0;
      do
      {
        v35 = *(_OWORD *)&v10[v33 + 2];
        *(_OWORD *)&i[v33 * 8] = *(_OWORD *)&v10[v33];
        *(_OWORD *)&i[v33 * 8 + 16] = v35;
        v36 = *(_OWORD *)&v10[v33 + 6];
        *(_OWORD *)&i[v33 * 8 + 32] = *(_OWORD *)&v10[v33 + 4];
        *(_OWORD *)&i[v33 * 8 + 48] = v36;
        v37 = *(_OWORD *)&v10[v33 + 10];
        *(_OWORD *)&i[v33 * 8 + 64] = *(_OWORD *)&v10[v33 + 8];
        *(_OWORD *)&i[v33 * 8 + 80] = v37;
        v38 = *(_OWORD *)&v10[v33 + 14];
        *(__m128i *)&i[v33 * 8 + 96] = _mm_loadu_si128((const __m128i *)&v10[v33 + 12]);
        *(_OWORD *)&i[v33 * 8 + 112] = v38;
        v33 += 16;
        v34 += 4;
      }
      while ( v34 );
      if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_81;
    }
    else
    {
      v33 = 0;
      if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_81:
        if ( v31 == v17 )
        {
LABEL_27:
          i += v11;
          goto LABEL_28;
        }
        v18 = &i[v31];
        v10 = (void **)((char *)v10 + v31);
LABEL_25:
        v19 = 0;
        do
        {
          v19->m128i_i8[(_QWORD)v18] = v19->m128i_i8[(_QWORD)v10];
          v19 = (__m128i *)((char *)v19 + 1);
        }
        while ( &v51.m128i_i8[21LL - (_QWORD)v10 + 1] != (__int8 *)v19 );
        goto LABEL_27;
      }
    }
    v39 = v33 * 8 + 16;
    v40 = -v32;
    do
    {
      v41 = *(_OWORD *)((char *)v10 + v39);
      *(__m128i *)&i[v39 - 16] = _mm_loadu_si128((const __m128i *)((char *)v10 + v39 - 16));
      *(_OWORD *)&i[v39] = v41;
      v39 += 32;
      ++v40;
    }
    while ( v40 );
    goto LABEL_81;
  }
LABEL_56:
  if ( (v48 & 1) != 0 )
  {
    operator delete(ptr);
    if ( ((__int64)v44.m_Begin.__i & 1) == 0 )
    {
LABEL_58:
      if ( Key )
        goto LABEL_66;
      goto LABEL_62;
    }
  }
  else if ( ((__int64)v44.m_Begin.__i & 1) == 0 )
  {
    goto LABEL_58;
  }
  operator delete(FindResult);
  if ( Key )
    goto LABEL_66;
LABEL_62:
  RBX::format((RBX *)&v51, "You were disconnected for being idle %d minutes", (int)(v50 / 60.0));
  memset(&FormatResult, 0, sizeof(FormatResult));
  LOBYTE(FormatResult.m_value) = 8;
  strcpy((char *)&FormatResult.m_value + 1, "Idle");
  v44 = 0;
  FindResult = 0;
  LOBYTE(v44.m_Begin.__i) = 8;
  strcpy((char *)&v44.m_Begin.__i + 1, "Idle");
  RBX::PlayerConfigurer::showErrorWindow(
    (RBX::PlayerConfigurer *)this,
    (const std::string *)&v51,
    (const std::string *)&FormatResult,
    (const std::string *)&v44,
    278);
  if ( ((__int64)v44.m_Begin.__i & 1) == 0 )
  {
    if ( (FormatResult.m_value & 1) == 0 )
      goto LABEL_64;
LABEL_71:
    operator delete(*(void **)&FormatResult.m_czero);
    if ( (v51.m128i_i8[0] & 1) == 0 )
      goto LABEL_66;
    goto LABEL_65;
  }
  operator delete(FindResult);
  if ( (FormatResult.m_value & 1) != 0 )
    goto LABEL_71;
LABEL_64:
  if ( (v51.m128i_i8[0] & 1) != 0 )
LABEL_65:
    operator delete(v52);
LABEL_66:
  v29 = (RBX::Network::Client **)RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  v30 = *v29;
  if ( *v29 )
  {
    RBX::Network::Client::reportNetworkMetric(*v29, "DisconnectForIdling", 1);
    RBX::Network::Client::disconnect(v30, 3000);
  }
  rbx::signals::connection::disconnect(this + 52);
}


// Address: 0xee6f70 | Name: _ZN3RBX16PlayerConfigurer25getGameLocaleIdFromParamsEv
RBX::PlayerConfigurer *__fastcall RBX::PlayerConfigurer::getGameLocaleIdFromParams(
        RBX::PlayerConfigurer *this,
        __int64 a2)
{
  char v3; // [rsp+0h] [rbp-48h] BYREF
  char v4[13]; // [rsp+1h] [rbp-47h] BYREF
  __int16 v5; // [rsp+Eh] [rbp-3Ah]
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+30h] [rbp-18h]

  if ( stru_29FBA20.value )
  {
    RBX::GameConfigurer::getParamString((__int64)this, a2, (char *)&xmmword_29FB958);
    return this;
  }
  RBX::GameConfigurer::getParamString((__int64)&v7, a2, (char *)&xmmword_29FB958);
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)&v7 + 1) )
    {
LABEL_5:
      *((_QWORD *)this + 2) = v8;
      *(_OWORD *)this = v7;
      v7 = 0;
      v8 = 0;
      return this;
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v7 >> 1 )
  {
    goto LABEL_5;
  }
  v5 = 0;
  ptr = 0;
  v3 = 24;
  strcpy(v4, "RobloxLocale");
  RBX::GameConfigurer::getParamString((__int64)this, a2, &v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  if ( (v7 & 1) != 0 )
    operator delete(v8);
  return this;
}


// Address: 0xee70a0 | Name: _ZN3RBX16PlayerConfigurer9configureENS_8Security10IdentitiesEPNS_9DataModelERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPK19StartGameStatistics
void __fastcall RBX::PlayerConfigurer::configure(
        RBX::PlayerConfigurer *this,
        RBX::Security::Identities identity,
        RBX::DataModel *dm,
        const std::string *args,
        const StartGameStatistics *startProgress)
{
  char *v7; // r14
  double v8; // xmm0_8
  double v9; // xmm2_8
  double v10; // xmm1_8
  double v11; // xmm0_8
  RBX::Analytics::InfluxDb::Points *v12; // rbx
  double v13; // xmm0_8
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  double v18; // xmm0_8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  const char *v21; // rbp
  __m128i v22; // xmm1
  void *v23; // rdi
  void *v24; // rdi
  unsigned __int64 v25; // rax
  bool current; // cl
  __int64 v27; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __m128i *v29; // rax
  int v30; // edx
  void *v31; // rcx
  size_t v32; // r8
  const void *v33; // r9
  int64_t ParamInt64; // rax
  const __m128i *v35; // rax
  RBX::DataModel *v36; // rbx
  int64_t v37; // rbp
  int ParamInt; // eax
  int64_t v39; // rbx
  RBX::UserInputService *v40; // rax
  FLog::Channel v41; // bl
  const char *size; // r14
  RBX::GameConfigurer *v43; // rbp
  int64_t v44; // r13
  const char *v45; // r8
  int v46; // edx
  int v47; // ecx
  int v48; // r8d
  int v49; // r9d
  int v50; // edx
  int v51; // ecx
  int v52; // r8d
  int v53; // r9d
  double v54; // xmm0_8
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rax
  size_t v57; // rax
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  FLog::Channel v63; // cl
  boost::unordered::detail::ptr_bucket::link_pointer v64; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v65; // rsi
  size_t max_load; // rdx
  __int64 v67; // rax
  const __m128i *v68; // rax
  _BYTE *v69; // rsi
  unsigned __int64 v70; // rdx
  const char *v71; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v72; // r14
  size_t v73; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v74; // rbp
  rbx::signal<void ()> *v75; // rsi
  std::vector<rbx::signals::connection> *v76; // r13
  _QWORD *v77; // rax
  __int64 v78; // rcx
  void *v79; // rdi
  RBX::ChangeHistoryService *v80; // rax
  const char *buf; // rsi
  RBX::DataModel *v82; // rbx
  int64_t v83; // rax
  RBX::Players *v84; // rbp
  const char *v85; // rsi
  RBX::Network::Client *v86; // rbx
  _QWORD *v87; // rax
  __int64 v88; // rcx
  void *v89; // rdi
  _QWORD *v90; // rax
  __int64 v91; // rcx
  void *v92; // rdi
  int v93; // edx
  void *v94; // rcx
  size_t v95; // r8
  const void *v96; // r9
  __m128i *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  const void *v101; // r9
  _QWORD *v102; // rax
  __int64 v103; // rcx
  void *v104; // rdi
  _QWORD *v105; // rax
  volatile signed __int32 *v106; // rcx
  void *v107; // rdi
  int64_t v108; // r15
  _QWORD *v109; // rbp
  __int64 v110; // rax
  bool v111; // bp
  _QWORD *v112; // rbx
  __int64 v113; // rax
  char *v114; // rbx
  const RBX::Security::ClientUuid *v115; // r15
  char *v116; // r12
  size_t v117; // rax
  size_t v118; // rbx
  void *funcs; // r13
  _QWORD *v120; // rax
  __int64 v121; // rcx
  size_t v122; // rbp
  char *v123; // rbp
  int v124; // edx
  void *v125; // rcx
  size_t v126; // r8
  const void *v127; // r9
  __int64 v128; // rax
  const boost::shared_ptr<RBX::GlobalBasicSettings> *v129; // rax
  char *v130; // r15
  volatile signed __int32 *pi; // r12
  size_t v132; // rax
  size_t v133; // rbx
  void *v134; // rbp
  size_t v135; // r14
  char *v136; // rbp
  int v137; // edx
  void *v138; // rcx
  size_t v139; // r8
  const void *v140; // r9
  char *v141; // r15
  __int64 v142; // rax
  void *v143; // rdi
  const void *v144; // r15
  size_t v145; // rax
  void *v146; // rbp
  char *v147; // r14
  size_t v148; // rbx
  char *v149; // rbx
  RBX::GameConfigurer *v150; // r14
  RBX::DataModel *dataModel; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v152; // rbx
  __m128i *v153; // rax
  char *v154; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v155; // rsi
  char *v156; // rbx
  bool ParamBool; // r14
  _QWORD *v158; // rbp
  __int64 v159; // rax
  RBX::GameConfigurer *v160; // r14
  char *v161; // rbx
  int v162; // r15d
  _QWORD *v163; // rbp
  __int64 v164; // rax
  char *v165; // rbx
  int v166; // edx
  void *v167; // rcx
  size_t v168; // r8
  const void *v169; // r9
  __int64 v170; // rax
  const std::string *UserAgent; // r15
  char *v172; // rbp
  int v173; // edx
  void *v174; // rcx
  size_t v175; // r8
  const void *v176; // r9
  __int64 v177; // rax
  char *v178; // rbx
  char *v179; // rbx
  RBX::GameConfigurer *v180; // r14
  void *v181; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v182; // rbx
  char *v183; // rbx
  char *v184; // rbx
  int64_t v185; // r15
  _QWORD *v186; // rbp
  __int64 v187; // rax
  char *v188; // rbx
  int64_t v189; // r15
  _QWORD *v190; // rbp
  __int64 v191; // rax
  const std::string *RawJoinData; // rax
  char *v193; // rbx
  int64_t v194; // r12
  unsigned int v195; // r13d
  RBX::GameConfigurer *v196; // rbx
  unsigned int v197; // r14d
  int v198; // ebp
  bool v199; // al
  volatile signed __int32 *v200; // rbx
  RBX::GameConfigurer *v201; // r14
  bool v202; // bl
  double v203; // xmm0_8
  const char *v204; // rdx
  RBX::Visit *v205; // rax
  RBX::DataModel *v206; // rdi
  RBX::RunService *v207; // rdi
  volatile signed __int32 *v208; // rbx
  __m128i *v209; // rax
  char *v210; // rbp
  int64_t v211; // rbx
  boost::shared_ptr<RBX::GamePerfMonitor> v212; // xmm0
  volatile signed __int32 *v213; // xmm0_8
  unsigned __int64 px_low; // rax
  int v215; // eax
  char v216; // al
  unsigned __int64 v217; // rcx
  int v218; // edx
  struct _Unwind_Exception *v219; // r13
  void *dest[4]; // [rsp+0h] [rbp-3F8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > other; // [rsp+20h] [rbp-3D8h] BYREF
  _BYTE k[24]; // [rsp+50h] [rbp-3A8h] BYREF
  RBX::GameConfigurer *v223; // [rsp+68h] [rbp-390h]
  boost::shared_ptr<RBX::GamePerfMonitor> v224; // [rsp+70h] [rbp-388h] BYREF
  void *v225; // [rsp+80h] [rbp-378h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > function; // [rsp+90h] [rbp-368h] BYREF
  char v227; // [rsp+C0h] [rbp-338h]
  char v228[11]; // [rsp+C1h] [rbp-337h] BYREF
  int v229; // [rsp+CCh] [rbp-32Ch]
  void *v230; // [rsp+D0h] [rbp-328h]
  boost::shared_ptr<RBX::GamePerfMonitor> v231; // [rsp+D8h] [rbp-320h]
  void *v232; // [rsp+E8h] [rbp-310h]
  char v233; // [rsp+F0h] [rbp-308h]
  char v234[15]; // [rsp+F1h] [rbp-307h] BYREF
  void *v235; // [rsp+100h] [rbp-2F8h]
  char v236[16]; // [rsp+108h] [rbp-2F0h] BYREF
  void *v237; // [rsp+118h] [rbp-2E0h]
  char v238; // [rsp+120h] [rbp-2D8h]
  char v239[8]; // [rsp+121h] [rbp-2D7h] BYREF
  char v240[3]; // [rsp+129h] [rbp-2CFh] BYREF
  int v241; // [rsp+12Ch] [rbp-2CCh]
  void *v242; // [rsp+130h] [rbp-2C8h]
  __int128 v243; // [rsp+138h] [rbp-2C0h]
  void *v244; // [rsp+148h] [rbp-2B0h]
  char v245; // [rsp+150h] [rbp-2A8h]
  char v246[7]; // [rsp+151h] [rbp-2A7h] BYREF
  void *v247[2]; // [rsp+158h] [rbp-2A0h]
  __int128 v248; // [rsp+168h] [rbp-290h]
  void *v249; // [rsp+178h] [rbp-280h]
  __int128 v250; // [rsp+180h] [rbp-278h] BYREF
  void *v251; // [rsp+190h] [rbp-268h]
  __int128 v252; // [rsp+198h] [rbp-260h]
  void *v253; // [rsp+1A8h] [rbp-250h]
  int v254[4]; // [rsp+1B0h] [rbp-248h] BYREF
  void *v255; // [rsp+1C0h] [rbp-238h]
  double v256; // [rsp+1C8h] [rbp-230h]
  int v257[8]; // [rsp+1D0h] [rbp-228h] BYREF
  __int128 v258; // [rsp+1F0h] [rbp-208h] BYREF
  void *v259; // [rsp+200h] [rbp-1F8h]
  RBX::Network::Client *v260; // [rsp+210h] [rbp-1E8h]
  _BYTE *v261; // [rsp+218h] [rbp-1E0h]
  int v262[2]; // [rsp+220h] [rbp-1D8h] BYREF
  RBX::Players::ChatOption v263; // [rsp+228h] [rbp-1D0h] BYREF
  RBX::DataModel::CreatorType v264; // [rsp+22Ch] [rbp-1CCh] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v265; // [rsp+230h] [rbp-1C8h] BYREF
  void *v266[3]; // [rsp+260h] [rbp-198h] BYREF
  int64_t v267; // [rsp+278h] [rbp-180h] BYREF
  volatile signed __int32 *v268; // [rsp+280h] [rbp-178h]
  char v269; // [rsp+288h] [rbp-170h] BYREF
  char v270[7]; // [rsp+289h] [rbp-16Fh] BYREF
  void *v271[2]; // [rsp+290h] [rbp-168h]
  char v272; // [rsp+2A0h] [rbp-158h] BYREF
  char v273[7]; // [rsp+2A1h] [rbp-157h] BYREF
  void *v274[2]; // [rsp+2A8h] [rbp-150h]
  char v275[8]; // [rsp+2B8h] [rbp-140h] BYREF
  __int64 v276; // [rsp+2C0h] [rbp-138h]
  void *v277; // [rsp+2C8h] [rbp-130h]
  __m128i v278; // [rsp+2D0h] [rbp-128h] BYREF
  void *v279; // [rsp+2E0h] [rbp-118h]
  __int128 v280; // [rsp+2F0h] [rbp-108h] BYREF
  void *v281; // [rsp+300h] [rbp-F8h]
  RBX::ServiceProvider *v282; // [rsp+310h] [rbp-E8h]
  char v283[8]; // [rsp+318h] [rbp-E0h] BYREF
  __int64 v284; // [rsp+320h] [rbp-D8h]
  void *v285; // [rsp+328h] [rbp-D0h]
  int64_t v286; // [rsp+330h] [rbp-C8h] BYREF
  volatile signed __int32 *v287; // [rsp+338h] [rbp-C0h]
  __int128 v288; // [rsp+340h] [rbp-B8h] BYREF
  void *v289; // [rsp+350h] [rbp-A8h]
  unsigned __int8 v290[16]; // [rsp+358h] [rbp-A0h] BYREF
  void *v291; // [rsp+368h] [rbp-90h]
  unsigned __int8 v292[16]; // [rsp+370h] [rbp-88h] BYREF
  void *v293; // [rsp+380h] [rbp-78h]
  int64_t v294; // [rsp+388h] [rbp-70h] BYREF
  _BYTE v295[16]; // [rsp+390h] [rbp-68h] BYREF
  void *v296; // [rsp+3A0h] [rbp-58h]
  RBX::Security::Identity v297; // [rsp+3A8h] [rbp-50h] BYREF
  RBX::Security::Impersonator v298; // [rsp+3B8h] [rbp-40h] BYREF

  v256 = *(double *)&dm;
  v7 = (char *)this;
  v8 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((double *)this + 8) = v8;
  *((double *)this + 12) = v8;
  if ( startProgress )
  {
    v9 = *(double *)startProgress;
    if ( *(double *)startProgress != 0.0 || (v9 = *((double *)startProgress + 2), v10 = v8, v9 != 0.0) )
    {
      *((double *)this + 12) = v9;
      v10 = v9;
    }
    v223 = *(RBX::GameConfigurer **)&v8;
    v11 = *((double *)startProgress + 1);
    if ( v11 == 0.0 )
    {
      v12 = (RBX::PlayerConfigurer *)((char *)this + 312);
    }
    else
    {
      *((double *)this + 13) = v11 - v10;
      v12 = (RBX::PlayerConfigurer *)((char *)this + 312);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::PlayerConfigurer *)((char *)this + 312),
        "VideoAdFinishedTime",
        v10);
    }
    RBX::Analytics::InfluxDb::Points::addPoint(v12, "VideoAdShown", *((_BYTE *)startProgress + 188));
    *((_BYTE *)this + 284) = *((_BYTE *)startProgress + 188);
    v13 = *((double *)startProgress + 2);
    if ( v13 != 0.0 )
    {
      *((double *)this + 14) = v13 - *((double *)this + 12);
      RBX::Analytics::InfluxDb::Points::addPoint(v12, "StartGameTime", 0.0);
    }
    *((double *)this + 15) = *((double *)startProgress + 3) - *((double *)this + 12);
    RBX::Analytics::InfluxDb::Points::addPoint(v12, "PlaceLauncherStartTime", 0.0);
    v18 = *((double *)startProgress + 4);
    if ( v18 != 0.0 )
    {
      *((double *)this + 16) = v18 - *((double *)this + 12);
      RBX::Analytics::InfluxDb::Points::addPoint(v12, "FetchedJoinScriptTime", 0.0);
    }
    v19 = *((unsigned __int8 *)startProgress + 104);
    if ( (v19 & 1) != 0 )
      v20 = *((_QWORD *)startProgress + 14);
    else
      v20 = v19 >> 1;
    v8 = *(double *)&v223;
    if ( v20 )
    {
      std::string::operator=((soap *)((char *)this + 200), (_DWORD)startProgress + 104, v14, v15, v16, v17);
      if ( (*((_BYTE *)startProgress + 104) & 1) != 0 )
        v21 = (const char *)*((_QWORD *)startProgress + 15);
      else
        v21 = (char *)startProgress + 105;
      RBX::Analytics::InfluxDb::Points::addPoint(v12, "JoinRequestType", v21);
      v8 = *(double *)&v223;
    }
  }
  v22.m128i_i64[0] = *((_QWORD *)this + 12);
  *((double *)this + 17) = v8 - *(double *)v22.m128i_i64;
  if ( stru_2A2C6C0.value )
  {
    if ( byte_2A2C79C )
    {
      FLog::FastLog(byte_2A2C79C, "Step Time, HTTP B/W, RakNet B/W, Overall B/W", 0);
      if ( byte_2A2C79C )
      {
        FLog::FastLog(byte_2A2C79C, "Player Configured", 0);
        if ( byte_2A2C79C )
          FLog::FastLogFormatted(byte_2A2C79C, "0, 0, 0, 0");
      }
    }
  }
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::PlayerConfigurer *)((char *)this + 312),
    "PlayerConfigureTime",
    *(double *)v22.m128i_i64);
  *((double *)this + 3) = v256;
  if ( stru_29FB898.value && stru_29FB8B0.value )
  {
    *(_OWORD *)&function.current_ = (unsigned __int64)RBX::PlayerConfigurer::onLocalPlayerAvatarTextureComposited;
    function.size_ = (size_t)this;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer*>>>>(
      (rbx::signal<void ()> *)(*(_QWORD *)&v256 + 448LL),
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer *> > > *)&function);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 53,
           (const rbx::signals::connection *)&other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
      rbx::signals::connection::operator=(
        (rbx::signals::connection *)this + 53,
        (const rbx::signals::connection *)&other);
    }
    v23 = *(void **)&other.current_;
    if ( *(_QWORD *)&other.current_
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.current_ + 4LL), 1u) )
    {
      operator delete(v23);
    }
    *(_OWORD *)&function.current_ = (unsigned __int64)RBX::PlayerConfigurer::onLocalPlayerAvatarClusterLoaded;
    function.size_ = (size_t)v7;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer*>>>>(
      (rbx::signal<void ()> *)(*(_QWORD *)&v256 + 456LL),
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer *> > > *)&function);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)v7 + 54,
           (const rbx::signals::connection *)&other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)v7 + 54);
      rbx::signals::connection::operator=((rbx::signals::connection *)v7 + 54, (const rbx::signals::connection *)&other);
    }
    v24 = *(void **)&other.current_;
    if ( *(_QWORD *)&other.current_
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.current_ + 4LL), 1u) )
    {
      operator delete(v24);
    }
  }
  RBX::Security::Identity::Identity(&v297, identity, 0);
  RBX::Security::Impersonator::Impersonator(&v298, v297);
  if ( !stru_29FBB20.value && !stru_2A690D0.value )
    goto LABEL_43;
  v25 = *(unsigned __int8 *)args;
  if ( (v25 & 1) == 0 )
  {
    if ( !(v25 >> 1) )
      goto LABEL_44;
    goto LABEL_43;
  }
  if ( *((_QWORD *)args + 1) )
LABEL_43:
    RBX::GameConfigurer::parseArgs((RBX::GameConfigurer *)v7, args);
LABEL_44:
  HIDWORD(function.bucket_count_) = 0;
  function.size_ = 0;
  function.current_ = 22;
  *(_QWORD *)function.funcs_[0].data_.buf = 0x437972746E756F43LL;
  *(_DWORD *)((char *)&function.bucket_count_ + 1) = (_DWORD)&unk_65646F;
  RBX::GameConfigurer::getParamString((__int64)v275, (__int64)v7, (char *)&function.current_);
  if ( function.current_ )
    operator delete((void *)function.size_);
  if ( (v275[0] & 1) == 0 )
  {
    if ( !((unsigned __int64)(unsigned __int8)v275[0] >> 1) )
      goto LABEL_51;
    goto LABEL_50;
  }
  if ( v276 )
LABEL_50:
    RBX::Analytics::setLocation((const std::string *)v275);
LABEL_51:
  if ( stru_29FB9F0.value || stru_29FBA08.value )
    goto LABEL_66;
  HIWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 24;
  strcpy(other.funcs_[0].data_.buf, "RobloxLocale");
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v7, (char *)&other.current_);
  if ( other.current_ )
    operator delete((void *)other.size_);
  current = function.current_;
  if ( !function.current_ )
  {
    if ( !((unsigned __int64)function.current_ >> 1) )
      goto LABEL_64;
LABEL_58:
    v27 = *((_QWORD *)v7 + 3);
    if ( v27 )
      px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((const RBX::ServiceProvider *)(v27 + 136))->px;
    else
      px = 0;
    memset(&other, 0, 24);
    v29 = (__m128i *)operator new(0x20u);
    other.size_ = (size_t)v29;
    *(_OWORD *)&other.current_ = xmmword_3E5420;
    strcpy(&v29->m128i_i8[11], "gurer::configure");
    *v29 = _mm_loadu_si128((const __m128i *)&xmmword_45D340);
    RBX::LocalizationService::setRobloxLocaleIdWithCallsite(
      (RBX::LocalizationService *)px,
      (const std::string *)&function,
      (const std::string *)&other);
    if ( other.current_ )
      operator delete((void *)other.size_);
    current = function.current_;
    goto LABEL_64;
  }
  if ( function.bucket_count_ )
    goto LABEL_58;
LABEL_64:
  if ( current )
    operator delete((void *)function.size_);
LABEL_66:
  *(_OWORD *)&other.bucket_count_ = 0;
  other.current_ = 12;
  strcpy(other.funcs_[0].data_.buf, "GameId");
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v7, (char *)&other.current_);
  if ( (xmmword_2A1BF70 & 1) != 0 )
  {
    *(_BYTE *)qword_2A1BF80 = 0;
    *((_QWORD *)&xmmword_2A1BF70 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A1BF70) = 0;
  }
  std::string::reserve(&xmmword_2A1BF70, 0);
  qword_2A1BF80 = function.size_;
  xmmword_2A1BF70 = (__int128)_mm_load_si128((const __m128i *)&function);
  memset(&function, 0, 24);
  if ( other.current_ )
    operator delete((void *)other.size_);
  if ( stru_2A34AD8.value )
  {
    std::string::assign(*((_QWORD *)v7 + 3) + 1240LL, "Test");
  }
  else if ( stru_29FBB08.value )
  {
    std::string::operator=((soap *)(*((_QWORD *)v7 + 3) + 1240LL), (int)&xmmword_2A1BF70, v30, v31, v32, v33);
  }
  *(_OWORD *)&function.bucket_count_ = 0;
  function.current_ = 12;
  strcpy(function.funcs_[0].data_.buf, "UserId");
  ParamInt64 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)v7, (const std::string *)&function);
  RBX::Analytics::setUserId(ParamInt64);
  if ( function.current_ )
    operator delete((void *)function.size_);
  if ( stru_29FB460.value )
  {
    *(_OWORD *)&function.bucket_count_ = 0;
    function.current_ = 12;
    strcpy(function.funcs_[0].data_.buf, "UserId");
    *((_QWORD *)v7 + 11) = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)v7, (const std::string *)&function);
    if ( function.current_ )
      operator delete((void *)function.size_);
  }
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&other);
  v35 = (const __m128i *)std::string::insert(&other, 0, "GameJoinStart,GameJoinStart");
  function.size_ = v35[1].m128i_u64[0];
  *(__m128i *)&function.current_ = _mm_loadu_si128(v35);
  *v35 = 0;
  v35[1].m128i_i64[0] = 0;
  RBX::PlayerConfigurer::reportCounter((RBX::PlayerConfigurer *)&other, (const std::string *)&function, 0);
  if ( function.current_ )
    operator delete((void *)function.size_);
  if ( other.current_ )
    operator delete((void *)other.size_);
  RBX::Analytics::Event::trackEvent("Game", "GameJoin", "Start", 0, 0);
  HIDWORD(function.bucket_count_) = 0;
  function.size_ = 0;
  function.current_ = 22;
  *(_QWORD *)function.funcs_[0].data_.buf = 0x47676E696E696F4ALL;
  *(_DWORD *)((char *)&function.bucket_count_ + 1) = (_DWORD)&unk_656D61;
  RBX::Stats::reportGameStatus((const std::string *)&function, 0);
  if ( function.current_ )
    operator delete((void *)function.size_);
  HIWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 24;
  strcpy(other.funcs_[0].data_.buf, "ClientTicket");
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v7, (char *)&other.current_);
  if ( function.current_ )
  {
    v261 = v7 + 48;
    v7[48] = function.bucket_count_ == 0;
    operator delete((void *)function.size_);
    if ( !other.current_ )
      goto LABEL_91;
    goto LABEL_90;
  }
  v261 = v7 + 48;
  v7[48] = function.current_ < 2u;
  if ( other.current_ )
LABEL_90:
    operator delete((void *)other.size_);
LABEL_91:
  v7[49] = rand() % 100 == 1;
  RBX::ServiceProvider::create<RBX::Network::Client>((const RBX::ServiceProvider *)(*((_QWORD *)v7 + 3) + 136LL));
  v36 = (RBX::DataModel *)*((_QWORD *)v7 + 3);
  function.bucket_count_ = 0;
  function.size_ = 0;
  function.current_ = 14;
  *(_QWORD *)function.funcs_[0].data_.buf = 0x64496563616C50LL;
  v37 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)v7, (const std::string *)&function);
  HIWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 24;
  strcpy(other.funcs_[0].data_.buf, "DataCenterId");
  ParamInt = RBX::GameConfigurer::getParamInt((RBX::GameConfigurer *)v7, (const std::string *)&other);
  RBX::DataModel::setPlaceIdAndDataCenterId(v36, v37, ParamInt);
  if ( other.current_ )
    operator delete((void *)other.size_);
  if ( function.current_ )
    operator delete((void *)function.size_);
  RBX::GameConfigurer::getParamString((__int64)v283, (__int64)v7, (char *)&xmmword_29FB9D0);
  if ( (v283[0] & 1) != 0 )
  {
    if ( !v284 )
      goto LABEL_101;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v283[0] >> 1) )
  {
    goto LABEL_101;
  }
  memset(&function, 0, 24);
  function.current_ = 6;
  *(_DWORD *)function.funcs_[0].data_.buf = (_DWORD)&unk_646973;
  RBX::Analytics::EventIngest::addCommonArg((const std::string *)&function, (const std::string *)v283);
  if ( function.current_ )
    operator delete((void *)function.size_);
LABEL_101:
  HIDWORD(function.bucket_count_) = 0;
  function.size_ = 0;
  function.current_ = 20;
  strcpy(function.funcs_[0].data_.buf, "UniverseId");
  v39 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)v7, (const std::string *)&function);
  if ( function.current_ )
    operator delete((void *)function.size_);
  v294 = v39;
  RBX::DataModel::setUniverseId(*((RBX::DataModel **)v7 + 3), v39);
  RBX::ServiceProvider::create<RBX::HttpService>((const RBX::ServiceProvider *)(*((_QWORD *)v7 + 3) + 136LL));
  v282 = (RBX::ServiceProvider *)(*(_QWORD *)&v256 + 136LL);
  v40 = RBX::ServiceProvider::create<RBX::UserInputService>((const RBX::ServiceProvider *)(*(_QWORD *)&v256 + 136LL));
  v7[50] = RBX::UserInputService::getTouchEnabled(v40);
  v41 = byte_2870CA0;
  v223 = (RBX::GameConfigurer *)v7;
  if ( !byte_2870CA0 )
    goto LABEL_116;
  *(_OWORD *)&other.bucket_count_ = 0;
  other.current_ = 12;
  strcpy(other.funcs_[0].data_.buf, "GameId");
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v7, (char *)&other.current_);
  if ( function.current_ )
    size = (const char *)function.size_;
  else
    size = function.funcs_[0].data_.buf;
  dest[1] = 0;
  dest[2] = 0;
  LOBYTE(dest[0]) = 14;
  strcpy((char *)dest + 1, "PlaceId");
  v43 = v223;
  v44 = RBX::GameConfigurer::getParamInt64(v223, (const std::string *)dest);
  v225 = 0;
  LOBYTE(v224.px) = 28;
  strcpy((char *)&v224.px + 1, "MachineAddress");
  RBX::GameConfigurer::getParamString((__int64)k, (__int64)v43, (char *)&v224);
  if ( (k[0] & 1) != 0 )
    v45 = *(const char **)&k[16];
  else
    v45 = &k[1];
  FLog::FastLogFormatted(v41, "! Joining game '%s' place %lld at %s", size, v44, v45);
  v7 = (char *)v223;
  if ( (k[0] & 1) != 0 )
  {
    operator delete(*(void **)&k[16]);
    if ( ((__int64)v224.px & 1) == 0 )
    {
LABEL_112:
      if ( ((__int64)dest[0] & 1) == 0 )
        goto LABEL_113;
      goto LABEL_145;
    }
  }
  else if ( ((__int64)v224.px & 1) == 0 )
  {
    goto LABEL_112;
  }
  operator delete(v225);
  if ( ((__int64)dest[0] & 1) == 0 )
  {
LABEL_113:
    if ( !function.current_ )
      goto LABEL_114;
LABEL_146:
    operator delete((void *)function.size_);
    if ( !other.current_ )
      goto LABEL_116;
    goto LABEL_115;
  }
LABEL_145:
  operator delete(dest[2]);
  if ( function.current_ )
    goto LABEL_146;
LABEL_114:
  if ( other.current_ )
LABEL_115:
    operator delete((void *)other.size_);
LABEL_116:
  if ( !startProgress || !stru_29FB820.value )
    goto LABEL_224;
  *(_QWORD *)&k[8] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 14;
  strcpy(&k[1], "PlaceId");
  v267 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)v7, (const std::string *)k);
  RBX::StringConverter<long>::convertToString(dest, &v267);
  function.bucket_count_ = 0;
  function.size_ = 0;
  function.current_ = 14;
  *(_QWORD *)function.funcs_[0].data_.buf = 0x64696563616C70LL;
  *(_OWORD *)&function.mlf_ = *(_OWORD *)dest;
  function.buckets_ = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)dest[2];
  memset(dest, 0, 24);
  RBX::StringConverter<long>::convertToString(&v224, &v294);
  v229 = 0;
  v230 = 0;
  v227 = 20;
  strcpy(v228, "universeid");
  v231 = v224;
  v232 = v225;
  v224 = 0;
  v225 = 0;
  v235 = 0;
  v233 = 26;
  strcpy(v234, "referral_page");
  v234[14] = 0;
  std::string::basic_string(v236, (char *)startProgress + 192);
  RBX::StringConverter<double>::convertToString((int)v254, (_DWORD)v7 + 136, v46, v47, v48, v49, (char)dest[0]);
  strcpy(v240, "e");
  v240[2] = 0;
  v241 = 0;
  v242 = 0;
  v238 = 18;
  strcpy(v239, "join_ti");
  v243 = *(_OWORD *)v254;
  v244 = v255;
  *(_OWORD *)v254 = 0;
  v255 = 0;
  RBX::StringConverter<long>::convertToString(&v258, v7 + 88);
  *(_OWORD *)v247 = 0;
  v245 = 12;
  strcpy(v246, "userid");
  v248 = v258;
  v249 = v259;
  v258 = 0;
  v259 = 0;
  *(double *)v262 = (double)(int)RBX::Time::epochTimeMs() / 1000.0;
  RBX::StringConverter<double>::convertToString((int)v257, (int)v262, v50, v51, v52, v53, (char)dest[0]);
  v250 = 0;
  v251 = 0;
  LOBYTE(v250) = 20;
  strcpy((char *)&v250 + 1, "clienttime");
  v252 = *(_OWORD *)v257;
  v253 = *(void **)&v257[4];
  memset(v257, 0, 24);
  other.current_ = 0;
  *(_OWORD *)&other.bucket_count_ = 0x10u;
  other.mlf_ = 1.0;
  *(_OWORD *)&other.max_load_ = 0;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::insert_range_impl<std::pair<std::string const,std::string> const*>(
    &other,
    &function,
    (const std::pair<const std::string,std::string > *)&function,
    (const std::pair<const std::string,std::string > *)v254);
  if ( (v252 & 1) != 0 )
  {
    operator delete(v253);
    if ( (v250 & 1) == 0 )
    {
LABEL_120:
      if ( (v248 & 1) == 0 )
        goto LABEL_121;
      goto LABEL_150;
    }
  }
  else if ( (v250 & 1) == 0 )
  {
    goto LABEL_120;
  }
  operator delete(v251);
  if ( (v248 & 1) == 0 )
  {
LABEL_121:
    if ( (v245 & 1) == 0 )
      goto LABEL_122;
    goto LABEL_151;
  }
LABEL_150:
  operator delete(v249);
  if ( (v245 & 1) == 0 )
  {
LABEL_122:
    if ( (v243 & 1) == 0 )
      goto LABEL_123;
    goto LABEL_152;
  }
LABEL_151:
  operator delete(v247[1]);
  if ( (v243 & 1) == 0 )
  {
LABEL_123:
    if ( (v238 & 1) == 0 )
      goto LABEL_124;
    goto LABEL_153;
  }
LABEL_152:
  operator delete(v244);
  if ( (v238 & 1) == 0 )
  {
LABEL_124:
    if ( (v236[0] & 1) == 0 )
      goto LABEL_125;
    goto LABEL_154;
  }
LABEL_153:
  operator delete(v242);
  if ( (v236[0] & 1) == 0 )
  {
LABEL_125:
    if ( (v233 & 1) == 0 )
      goto LABEL_126;
    goto LABEL_155;
  }
LABEL_154:
  operator delete(v237);
  if ( (v233 & 1) == 0 )
  {
LABEL_126:
    if ( ((__int64)v231.px & 1) == 0 )
      goto LABEL_127;
    goto LABEL_156;
  }
LABEL_155:
  operator delete(v235);
  if ( ((__int64)v231.px & 1) == 0 )
  {
LABEL_127:
    if ( (v227 & 1) == 0 )
      goto LABEL_128;
    goto LABEL_157;
  }
LABEL_156:
  operator delete(v232);
  if ( (v227 & 1) == 0 )
  {
LABEL_128:
    if ( (LOBYTE(function.mlf_) & 1) == 0 )
      goto LABEL_129;
    goto LABEL_158;
  }
LABEL_157:
  operator delete(v230);
  if ( (LOBYTE(function.mlf_) & 1) == 0 )
  {
LABEL_129:
    if ( !function.current_ )
      goto LABEL_130;
    goto LABEL_159;
  }
LABEL_158:
  operator delete(function.buckets_);
  if ( !function.current_ )
  {
LABEL_130:
    if ( (v257[0] & 1) == 0 )
      goto LABEL_131;
    goto LABEL_160;
  }
LABEL_159:
  operator delete((void *)function.size_);
  if ( (v257[0] & 1) == 0 )
  {
LABEL_131:
    if ( (v258 & 1) == 0 )
      goto LABEL_132;
    goto LABEL_161;
  }
LABEL_160:
  operator delete(*(void **)&v257[4]);
  if ( (v258 & 1) == 0 )
  {
LABEL_132:
    if ( (v254[0] & 1) == 0 )
      goto LABEL_133;
    goto LABEL_162;
  }
LABEL_161:
  operator delete(v259);
  if ( (v254[0] & 1) == 0 )
  {
LABEL_133:
    if ( ((__int64)v224.px & 1) == 0 )
      goto LABEL_134;
    goto LABEL_163;
  }
LABEL_162:
  operator delete(v255);
  if ( ((__int64)v224.px & 1) == 0 )
  {
LABEL_134:
    if ( ((__int64)dest[0] & 1) == 0 )
      goto LABEL_135;
    goto LABEL_164;
  }
LABEL_163:
  operator delete(v225);
  if ( ((__int64)dest[0] & 1) == 0 )
  {
LABEL_135:
    if ( (k[0] & 1) == 0 )
      goto LABEL_137;
    goto LABEL_136;
  }
LABEL_164:
  operator delete(dest[2]);
  if ( (k[0] & 1) != 0 )
LABEL_136:
    operator delete(*(void **)&k[16]);
LABEL_137:
  *(_OWORD *)v274 = 0;
  v272 = 12;
  strcpy(v273, "client");
  *(_OWORD *)v271 = 0;
  v269 = 12;
  strcpy(v270, "report");
  strcpy((char *)&v266[2] + 1, "me");
  HIDWORD(v266[2]) = 0;
  strcpy((char *)v266, "$game_join_loadt");
  v265.current_ = 0;
  v22 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)other.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  *(float *)&v260 = other.mlf_;
  v54 = floor((*(double *)_mm_shuffle_epi32(v22, 78).m128i_i64 + *(double *)v22.m128i_i64) / other.mlf_) + 1.0;
  v22.m128i_i64[0] = 0x43E0000000000000LL;
  v55 = (unsigned int)(int)v54;
  if ( v54 >= 9.223372036854776e18 )
    v55 = (unsigned int)(int)(v54 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v56 = -1;
  if ( v54 < 1.844674407370955e19 )
    v56 = v55;
  if ( v56 >= 5 )
  {
    v58 = (v56 - 1) | ((v56 - 1) >> 1) | (((v56 - 1) | ((v56 - 1) >> 1)) >> 2);
    v59 = v58 | (v58 >> 4) | ((v58 | (v58 >> 4)) >> 8);
    v57 = (v59 | (v59 >> 16) | ((v59 | (v59 >> 16)) >> 32)) + 1;
  }
  else
  {
    v57 = 4;
  }
  v265.bucket_count_ = v57;
  v265.size_ = 0;
  LODWORD(v265.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128((unsigned int)v260));
  *(_OWORD *)&v265.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v265,
    &other);
  RBX::Analytics::EventIngest::setRBXEventStream(&v272, &v269, v266, &v265);
  buckets = v265.buckets_;
  if ( v265.buckets_ )
  {
    if ( v265.size_ )
    {
      bucket_count = v265.bucket_count_;
      next = v265.buckets_[v265.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v265.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v265.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v265.max_load_ = 0;
  }
  if ( ((__int64)v266[0] & 1) == 0 )
  {
    if ( (v269 & 1) == 0 )
      goto LABEL_179;
LABEL_207:
    operator delete(v271[1]);
    if ( (v272 & 1) == 0 )
      goto LABEL_181;
    goto LABEL_180;
  }
  operator delete(v266[2]);
  if ( (v269 & 1) != 0 )
    goto LABEL_207;
LABEL_179:
  if ( (v272 & 1) != 0 )
LABEL_180:
    operator delete(v274[1]);
LABEL_181:
  v63 = byte_284B000;
  if ( !byte_284B000 )
    goto LABEL_213;
  memset(dest, 0, 24);
  if ( !other.size_ )
    goto LABEL_204;
  v64 = other.buckets_[other.bucket_count_].next_;
  if ( !v64 )
    goto LABEL_204;
  do
  {
    std::string::basic_string(&function, &v64[2]);
    std::string::basic_string(&function.mlf_, &v64[5]);
    std::operator+<char>((__int64)v254, (unsigned __int8 *)&function, ":");
    if ( (LOBYTE(function.mlf_) & 1) != 0 )
    {
      v65 = function.buckets_;
      max_load = function.max_load_;
    }
    else
    {
      max_load = (unsigned __int64)LOBYTE(function.mlf_) >> 1;
      v65 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)((char *)&function.mlf_ + 1);
    }
    v67 = std::string::append(v254, v65, max_load);
    v225 = *(void **)(v67 + 16);
    v224 = (boost::shared_ptr<RBX::GamePerfMonitor>)_mm_loadu_si128((const __m128i *)v67);
    *(_OWORD *)v67 = 0;
    *(_QWORD *)(v67 + 16) = 0;
    v68 = (const __m128i *)std::string::append(&v224, ", ");
    *(_QWORD *)&k[16] = v68[1].m128i_i64[0];
    *(__m128i *)k = _mm_loadu_si128(v68);
    *v68 = 0;
    v68[1].m128i_i64[0] = 0;
    if ( (k[0] & 1) != 0 )
    {
      v69 = *(_BYTE **)&k[16];
      v70 = *(_QWORD *)&k[8];
    }
    else
    {
      v70 = (unsigned __int64)k[0] >> 1;
      v69 = &k[1];
    }
    std::string::append(dest, v69, v70);
    if ( (k[0] & 1) != 0 )
    {
      operator delete(*(void **)&k[16]);
      if ( ((__int64)v224.px & 1) != 0 )
        goto LABEL_186;
    }
    else if ( ((__int64)v224.px & 1) != 0 )
    {
LABEL_186:
      operator delete(v225);
      if ( (v254[0] & 1) != 0 )
        goto LABEL_187;
      goto LABEL_199;
    }
    if ( (v254[0] & 1) != 0 )
    {
LABEL_187:
      operator delete(v255);
      if ( (LOBYTE(function.mlf_) & 1) == 0 )
        goto LABEL_200;
      goto LABEL_188;
    }
LABEL_199:
    if ( (LOBYTE(function.mlf_) & 1) == 0 )
    {
LABEL_200:
      if ( !function.current_ )
        goto LABEL_202;
LABEL_201:
      operator delete((void *)function.size_);
      goto LABEL_202;
    }
LABEL_188:
    operator delete(function.buckets_);
    if ( function.current_ )
      goto LABEL_201;
LABEL_202:
    v64 = v64->next_;
  }
  while ( v64 );
  v63 = byte_284B000;
  if ( byte_284B000 )
  {
LABEL_204:
    if ( ((__int64)dest[0] & 1) != 0 )
      v71 = (const char *)dest[2];
    else
      v71 = (char *)dest + 1;
    FLog::FastLogFormatted(v63, "Report game_join_loadtime: %s", v71);
  }
  if ( ((__int64)dest[0] & 1) != 0 )
    operator delete(dest[2]);
LABEL_213:
  v72 = other.buckets_;
  if ( other.buckets_ )
  {
    if ( other.size_ )
    {
      v73 = other.bucket_count_;
      v74 = other.buckets_[other.bucket_count_].next_;
      do
      {
        v72[v73] = (boost::unordered::detail::ptr_bucket)v74->next_;
        if ( ((__int64)v74[5].next_ & 1) != 0 )
          operator delete(v74[7].next_);
        if ( ((__int64)v74[2].next_ & 1) != 0 )
          operator delete(v74[4].next_);
        operator delete(v74);
        --other.size_;
        v74 = v72[v73].next_;
      }
      while ( v74 );
      v72 = other.buckets_;
    }
    operator delete(v72);
    *(_OWORD *)&other.max_load_ = 0;
  }
  v7 = (char *)v223;
LABEL_224:
  v75 = (rbx::signal<void ()> *)(*((_QWORD *)v7 + 3) + 312LL);
  *(_OWORD *)&function.current_ = (unsigned __int64)RBX::PlayerConfigurer::onGameClose;
  function.size_ = (size_t)v7;
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer*>>>>(
    v75,
    (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer *> > > *)&function);
  v76 = (std::vector<rbx::signals::connection> *)(v7 + 440);
  v77 = (_QWORD *)*((_QWORD *)v7 + 56);
  if ( (unsigned __int64)v77 >= *((_QWORD *)v7 + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (std::vector<rbx::signals::connection> *)(v7 + 440),
      (rbx::signals::connection *)&other);
  }
  else
  {
    *v77 = 0;
    v78 = *(_QWORD *)&other.current_;
    if ( *(_QWORD *)&other.current_ && **(_DWORD **)&other.current_ )
    {
      *v77 = *(_QWORD *)&other.current_;
      _InterlockedAdd((volatile signed __int32 *)(v78 + 4), 1u);
      v77 = (_QWORD *)*((_QWORD *)v7 + 56);
    }
    *((_QWORD *)v7 + 56) = v77 + 1;
  }
  v79 = *(void **)&other.current_;
  if ( *(_QWORD *)&other.current_ && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.current_ + 4LL), 1u) )
    operator delete(v79);
  v80 = RBX::ServiceProvider::create<RBX::ChangeHistoryService>((const RBX::ServiceProvider *)(*((_QWORD *)v7 + 3)
                                                                                             + 136LL));
  RBX::ChangeHistoryService::setEnabled(v80, 0);
  RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(*((_QWORD *)v7 + 3) + 136LL));
  RBX::ServiceProvider::create<RBX::InsertService>((const RBX::ServiceProvider *)(*((_QWORD *)v7 + 3) + 136LL));
  if ( !(_BYTE)byte_29FBD78 && __cxa_guard_acquire(&byte_29FBD78) )
  {
    RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType> *)qword_29FBCC0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DataModel::CreatorType>::~EnumDesc,
      qword_29FBCC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FBD78);
    v7 = (char *)v223;
  }
  BYTE1(other.size_) = 0;
  WORD1(other.size_) = 0;
  HIDWORD(other.size_) = 0;
  other.current_ = 30;
  strcpy(other.funcs_[0].data_.buf, "CreatorTypeEnum");
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v7, (char *)&other.current_);
  if ( function.current_ )
    buf = (const char *)function.size_;
  else
    buf = function.funcs_[0].data_.buf;
  RBX::Reflection::EnumDescriptor::_convertToValue(
    (const RBX::Reflection::EnumDescriptor *)qword_29FBCC0,
    buf,
    (int *)&v264);
  if ( function.current_ )
    operator delete((void *)function.size_);
  if ( other.current_ )
    operator delete((void *)other.size_);
  v82 = (RBX::DataModel *)*((_QWORD *)v7 + 3);
  function.bucket_count_ = 25600;
  function.size_ = 0;
  function.current_ = 18;
  *(_QWORD *)function.funcs_[0].data_.buf = 0x49726F7461657243LL;
  v83 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)v7, (const std::string *)&function);
  RBX::DataModel::setCreatorID(v82, v83, v264);
  if ( function.current_ )
    operator delete((void *)function.size_);
  v84 = RBX::ServiceProvider::create<RBX::Players>((const RBX::ServiceProvider *)(*((_QWORD *)v7 + 3) + 136LL));
  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
    v7 = (char *)v223;
  }
  other.bucket_count_ = 25856;
  other.size_ = 0;
  other.current_ = 18;
  *(_QWORD *)other.funcs_[0].data_.buf = 0x6C79745374616843LL;
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v7, (char *)&other.current_);
  if ( function.current_ )
    v85 = (const char *)function.size_;
  else
    v85 = function.funcs_[0].data_.buf;
  RBX::Reflection::EnumDescriptor::_convertToValue(
    (const RBX::Reflection::EnumDescriptor *)qword_29FAEA0,
    v85,
    (int *)&v263);
  if ( function.current_ )
    operator delete((void *)function.size_);
  if ( other.current_ )
    operator delete((void *)other.size_);
  RBX::Players::setChatOption(v84, v263);
  RBX::ServiceProvider::create<RBX::Visit>((const RBX::ServiceProvider *)(*((_QWORD *)v7 + 3) + 136LL));
  HIBYTE(function.bucket_count_) = 0;
  function.size_ = 0;
  function.current_ = 26;
  strcpy(function.funcs_[0].data_.buf, "SeleniumTest1");
  other.size_ = 1953523968;
  other.current_ = 38;
  *(__m128i *)other.funcs_[0].data_.buf = _mm_loadu_si128(&xmmword_45D35C);
  RBX::PlayerConfigurer::ifSeleniumThenSetCookie(
    (RBX::PlayerConfigurer *)v7,
    (const std::string *)&function,
    (const std::string *)&other);
  if ( other.current_ )
    operator delete((void *)other.size_);
  if ( function.current_ )
    operator delete((void *)function.size_);
  v86 = RBX::ServiceProvider::create<RBX::Network::Client>(v282);
  *(_OWORD *)&function.current_ = (unsigned __int64)RBX::PlayerConfigurer::onConnectionAccepted;
  function.size_ = (size_t)v7;
  rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::PlayerConfigurer,std::string const&,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list3<boost::_bi::value<RBX::PlayerConfigurer*>,boost::arg<1>,boost::arg<2>>>>(
    (rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>)> *)v86 + 474,
    (const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::PlayerConfigurer,const std::string &,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list3<boost::_bi::value<RBX::PlayerConfigurer *>,boost::arg<1>,boost::arg<2> > > *)&function);
  v87 = (_QWORD *)*((_QWORD *)v7 + 56);
  if ( (unsigned __int64)v87 >= *((_QWORD *)v7 + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      v76,
      (rbx::signals::connection *)&other);
  }
  else
  {
    *v87 = 0;
    v88 = *(_QWORD *)&other.current_;
    if ( *(_QWORD *)&other.current_ && **(_DWORD **)&other.current_ )
    {
      *v87 = *(_QWORD *)&other.current_;
      _InterlockedAdd((volatile signed __int32 *)(v88 + 4), 1u);
      v87 = (_QWORD *)*((_QWORD *)v7 + 56);
    }
    *((_QWORD *)v7 + 56) = v87 + 1;
  }
  v89 = *(void **)&other.current_;
  if ( *(_QWORD *)&other.current_ && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.current_ + 4LL), 1u) )
    operator delete(v89);
  if ( !stru_29FB2F8.value )
  {
    *(_OWORD *)&function.current_ = (unsigned __int64)RBX::PlayerConfigurer::onConnectionRejected_deprecated;
    function.size_ = (size_t)v7;
    rbx::signal<void ()(std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer*>>>>(
      (rbx::signal<void (std::string)> *)v86 + 476,
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer *> > > *)&function);
    v120 = (_QWORD *)*((_QWORD *)v7 + 56);
    if ( (unsigned __int64)v120 >= *((_QWORD *)v7 + 57) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        v76,
        (rbx::signals::connection *)&other);
    }
    else
    {
      *v120 = 0;
      v121 = *(_QWORD *)&other.current_;
      if ( *(_QWORD *)&other.current_ && **(_DWORD **)&other.current_ )
      {
        *v120 = *(_QWORD *)&other.current_;
        _InterlockedAdd((volatile signed __int32 *)(v121 + 4), 1u);
        v120 = (_QWORD *)*((_QWORD *)v7 + 56);
      }
      *((_QWORD *)v7 + 56) = v120 + 1;
    }
    v143 = *(void **)&other.current_;
    if ( *(_QWORD *)&other.current_
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.current_ + 4LL), 1u) )
    {
      operator delete(v143);
    }
  }
  *(_OWORD *)&function.current_ = (unsigned __int64)RBX::PlayerConfigurer::onConnectionFailed;
  function.size_ = (size_t)v7;
  rbx::signal<void ()(std::string,int,std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::PlayerConfigurer,std::string const&,int,std::string const&>,boost::_bi::list4<boost::_bi::value<RBX::PlayerConfigurer*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    (rbx::signal<void (std::string,int,std::string)> *)v86 + 475,
    (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::PlayerConfigurer,const std::string &,int,const std::string &>,boost::_bi::list4<boost::_bi::value<RBX::PlayerConfigurer *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)&function);
  v90 = (_QWORD *)*((_QWORD *)v7 + 56);
  if ( (unsigned __int64)v90 >= *((_QWORD *)v7 + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      v76,
      (rbx::signals::connection *)&other);
  }
  else
  {
    *v90 = 0;
    v91 = *(_QWORD *)&other.current_;
    if ( *(_QWORD *)&other.current_ && **(_DWORD **)&other.current_ )
    {
      *v90 = *(_QWORD *)&other.current_;
      _InterlockedAdd((volatile signed __int32 *)(v91 + 4), 1u);
      v90 = (_QWORD *)*((_QWORD *)v7 + 56);
    }
    *((_QWORD *)v7 + 56) = v90 + 1;
  }
  v92 = *(void **)&other.current_;
  if ( *(_QWORD *)&other.current_ && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.current_ + 4LL), 1u) )
    operator delete(v92);
  if ( v7[81] )
    RBX::Network::Client::configureAsCloudTestClient(v86);
  HIWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 24;
  strcpy(other.funcs_[0].data_.buf, "ClientTicket");
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v7, (char *)&other.current_);
  std::string::operator=((soap *)((char *)v86 + 2928), (int)&function, v93, v94, v95, v96);
  if ( function.current_ )
    operator delete((void *)function.size_);
  if ( other.current_ )
    operator delete((void *)other.size_);
  HIBYTE(function.bucket_count_) = 0;
  function.size_ = 0;
  function.current_ = 26;
  strcpy(function.funcs_[0].data_.buf, "SeleniumTest2");
  memset(&other, 0, 24);
  v97 = (__m128i *)operator new(0x30u);
  other.size_ = (size_t)v97;
  *(_OWORD *)&other.current_ = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy(v97[1].m128i_i8, "nected to server");
  *v97 = _mm_loadu_si128((const __m128i *)&xmmword_3F6EE1);
  RBX::PlayerConfigurer::ifSeleniumThenSetCookie(
    (RBX::PlayerConfigurer *)v7,
    (const std::string *)&function,
    (const std::string *)&other);
  if ( other.current_ )
    operator delete((void *)other.size_);
  if ( function.current_ )
    operator delete((void *)function.size_);
  function.bucket_count_ = 25600;
  function.size_ = 0;
  function.current_ = 18;
  *(_QWORD *)function.funcs_[0].data_.buf = 0x496E6F6973736553LL;
  RBX::GameConfigurer::getParamString((__int64)v292, (__int64)v7, (char *)&function.current_);
  RBX::Network::Client::setGameSessionID((__int64)v86, v292, v98, v99, v100, v101);
  if ( (v292[0] & 1) != 0 )
    operator delete(v293);
  if ( function.current_ )
    operator delete((void *)function.size_);
  *(_OWORD *)&function.current_ = (unsigned __int64)RBX::PlayerConfigurer::createPlayer;
  function.size_ = (size_t)v7;
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer*>>>>(
    (rbx::signal<void ()> *)v84 + 105,
    (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::PlayerConfigurer>,boost::_bi::list1<boost::_bi::value<RBX::PlayerConfigurer *> > > *)&function);
  v102 = (_QWORD *)*((_QWORD *)v7 + 56);
  if ( (unsigned __int64)v102 >= *((_QWORD *)v7 + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      v76,
      (rbx::signals::connection *)&other);
  }
  else
  {
    *v102 = 0;
    v103 = *(_QWORD *)&other.current_;
    if ( *(_QWORD *)&other.current_ && **(_DWORD **)&other.current_ )
    {
      *v102 = *(_QWORD *)&other.current_;
      _InterlockedAdd((volatile signed __int32 *)(v103 + 4), 1u);
      v102 = (_QWORD *)*((_QWORD *)v7 + 56);
    }
    *((_QWORD *)v7 + 56) = v102 + 1;
  }
  v104 = *(void **)&other.current_;
  if ( *(_QWORD *)&other.current_ && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&other.current_ + 4LL), 1u) )
    operator delete(v104);
  function.current_ = 0;
  *(_OWORD *)&function.bucket_count_ = 0x10u;
  function.mlf_ = 1.0;
  *(_OWORD *)&function.max_load_ = 0;
  *(_OWORD *)&other.current_ = (unsigned __int64)RBX::PlayerConfigurer::connectPlayerToSignals;
  other.size_ = (size_t)v7;
  rbx::signal<void ()(boost::shared_ptr<RBX::Player>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,boost::shared_ptr<RBX::Player>>,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer*>,boost::arg<1>>>>(
    (rbx::signal<void (boost::shared_ptr<RBX::Player>)> *)v84 + 104,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,boost::shared_ptr<RBX::Player> >,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer *>,boost::arg<1> > > *)&other);
  v105 = (_QWORD *)*((_QWORD *)v7 + 56);
  if ( (unsigned __int64)v105 >= *((_QWORD *)v7 + 57) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      v76,
      (rbx::signals::connection *)dest);
  }
  else
  {
    *v105 = 0;
    v106 = (volatile signed __int32 *)dest[0];
    if ( dest[0] && *(_DWORD *)dest[0] )
    {
      *v105 = dest[0];
      _InterlockedAdd(v106 + 1, 1u);
      v105 = (_QWORD *)*((_QWORD *)v7 + 56);
    }
    *((_QWORD *)v7 + 56) = v105 + 1;
  }
  v260 = v86;
  v107 = dest[0];
  if ( dest[0] && !_InterlockedSub((volatile signed __int32 *)dest[0] + 1, 1u) )
    operator delete(v107);
  *(_OWORD *)&other.bucket_count_ = 0;
  other.current_ = 12;
  strcpy(other.funcs_[0].data_.buf, "UserId");
  v108 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)v7, (const std::string *)&other);
  if ( other.current_ )
    operator delete((void *)other.size_);
  *(_OWORD *)&other.bucket_count_ = 0;
  other.current_ = 12;
  strcpy(other.funcs_[0].data_.buf, "UserId");
  v109 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
           &other);
  v109[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    xmmword_29F1F68 = (__int128)v22;
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v110 = v109[4];
  if ( (__int128 *)v110 == &xmmword_29F1F68 )
  {
    v109[5] = v108;
    if ( other.current_ )
      goto LABEL_313;
  }
  else
  {
    if ( v110 )
    {
      (*(void (__fastcall **)(_QWORD *))(v110 + 16))(v109 + 5);
      v109[4] = 0;
    }
    v109[5] = v108;
    v109[4] = &xmmword_29F1F68;
    if ( other.current_ )
LABEL_313:
      operator delete((void *)other.size_);
  }
  v111 = (__int64)(((unsigned __int64)(RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[1]
                                     - LODWORD(RBX::TeleportService::previousPlaceId.storage.px)) << 32)
                 | (RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[0]
                  - LODWORD(RBX::TeleportService::previousPlaceId.storage.px))) > 0;
  other.size_ = 0;
  other.current_ = 28;
  strcpy(other.funcs_[0].data_.buf, "IsTeleportedIn");
  v112 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
           &other);
  v112[3] = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    xmmword_29F1F08 = (__int128)v22;
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v113 = v112[4];
  if ( (__int128 *)v113 == &xmmword_29F1F08 )
  {
    *((_BYTE *)v112 + 40) = v111;
    if ( other.current_ )
      goto LABEL_319;
  }
  else
  {
    if ( v113 )
    {
      (*(void (__fastcall **)(_QWORD *))(v113 + 16))(v112 + 5);
      v112[4] = 0;
    }
    *((_BYTE *)v112 + 40) = v111;
    v112[4] = &xmmword_29F1F08;
    if ( other.current_ )
LABEL_319:
      operator delete((void *)other.size_);
  }
  BYTE1(dest[1]) = 0;
  WORD1(dest[1]) = 0;
  HIDWORD(dest[1]) = 0;
  dest[2] = 0;
  LOBYTE(dest[0]) = 16;
  strcpy((char *)dest + 1, "UserNam");
  RBX::GameConfigurer::getParamString((__int64)&other, (__int64)v7, (char *)dest);
  k[9] = 0;
  *(_WORD *)&k[10] = 0;
  *(_DWORD *)&k[12] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 16;
  strcpy(&k[1], "UserNam");
  v114 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   k);
  *((_QWORD *)v114 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v114 + 32),
    (std::string *)&other);
  if ( (k[0] & 1) == 0 )
  {
    if ( !other.current_ )
      goto LABEL_322;
LABEL_326:
    operator delete((void *)other.size_);
    if ( ((__int64)dest[0] & 1) != 0 )
      goto LABEL_327;
LABEL_323:
    if ( !stru_29FBA38.value )
      goto LABEL_351;
LABEL_328:
    dest[0] = &loc_2076917;
    v115 = RBX::Security::ClientUuid::get();
    v116 = (char *)dest[0] - 29320172;
    memset(&other, 0, 24);
    v117 = strlen((const char *)dest[0] - 29320172);
    if ( v117 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v118 = v117;
      if ( v117 >= 0x17 )
      {
        v122 = (v117 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        funcs = operator new(v122);
        other.size_ = (size_t)funcs;
        *(_QWORD *)&other.current_ = v122 | 1;
        other.bucket_count_ = v118;
      }
      else
      {
        other.current_ = 2 * v117;
        funcs = other.funcs_;
        if ( !v117 )
          goto LABEL_343;
      }
      memcpy(funcs, v116, v118);
LABEL_343:
      *((_BYTE *)funcs + v118) = 0;
      v123 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                       (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                       &other);
      *((_QWORD *)v123 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        v22 = _mm_unpacklo_epi64(
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        *(__m128i *)&xmmword_29F1EE8 = v22;
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v128 = *((_QWORD *)v123 + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v128 == &xmmword_29F1EE8 )
      {
        std::string::operator=((soap *)(v123 + 40), (int)v115, v124, v125, v126, v127);
        if ( !other.current_ )
          goto LABEL_351;
      }
      else
      {
        if ( v128 )
        {
          (*(void (__fastcall **)(char *))(v128 + 16))(v123 + 40);
          *((_QWORD *)v123 + 4) = 0;
        }
        std::string::basic_string(v123 + 40, v115);
        *((_QWORD *)v123 + 4) = &xmmword_29F1EE8;
        if ( !other.current_ )
          goto LABEL_351;
      }
      operator delete((void *)other.size_);
      goto LABEL_351;
    }
LABEL_642:
    std::__basic_string_common<true>::__throw_length_error(&other);
LABEL_643:
    v219 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&other);
    __cxa_guard_abort(&byte_29FAF58);
    if ( (v283[0] & 1) != 0 )
      operator delete(v285);
    if ( (v275[0] & 1) != 0 )
      operator delete(v277);
    RBX::Security::Impersonator::~Impersonator(&v298);
    _Unwind_Resume(v219);
  }
  operator delete(*(void **)&k[16]);
  if ( other.current_ )
    goto LABEL_326;
LABEL_322:
  if ( ((__int64)dest[0] & 1) == 0 )
    goto LABEL_323;
LABEL_327:
  operator delete(dest[2]);
  if ( stru_29FBA38.value )
    goto LABEL_328;
LABEL_351:
  if ( stru_29FBA50.value )
  {
    v129 = RBX::GlobalBasicSettings::singleton();
    v130 = (char *)v129->px;
    pi = (volatile signed __int32 *)v129->pn.pi_;
    if ( pi )
      _InterlockedAdd(pi + 2, 1u);
    if ( v130 )
    {
      dest[0] = (char *)&loc_20502A6 + 1;
      memset(&other, 0, 24);
      v132 = strlen((const char *)&loc_20502A6 - 29514897);
      if ( v132 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_643;
      v133 = v132;
      if ( v132 >= 0x17 )
      {
        v135 = (v132 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v134 = operator new(v135);
        other.size_ = (size_t)v134;
        *(_QWORD *)&other.current_ = v135 | 1;
        other.bucket_count_ = v133;
      }
      else
      {
        other.current_ = 2 * v132;
        v134 = other.funcs_;
        if ( !v132 )
          goto LABEL_361;
      }
      memcpy(v134, (char *)&loc_20502A6 - 29514897, v133);
LABEL_361:
      *((_BYTE *)v134 + v133) = 0;
      v136 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                       (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                       &other);
      *((_QWORD *)v136 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        v22 = _mm_unpacklo_epi64(
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        *(__m128i *)&xmmword_29F1EE8 = v22;
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v141 = v130 + 240;
      v142 = *((_QWORD *)v136 + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v142 == &xmmword_29F1EE8 )
      {
        std::string::operator=((soap *)(v136 + 40), (int)v141, v137, v138, v139, v140);
        if ( !other.current_ )
          goto LABEL_373;
      }
      else
      {
        if ( v142 )
        {
          (*(void (__fastcall **)(char *))(v142 + 16))(v136 + 40);
          *((_QWORD *)v136 + 4) = 0;
        }
        std::string::basic_string(v136 + 40, v141);
        *((_QWORD *)v136 + 4) = &xmmword_29F1EE8;
        if ( !other.current_ )
          goto LABEL_373;
      }
      operator delete((void *)other.size_);
    }
LABEL_373:
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  *(double *)v262 = COERCE_DOUBLE((_UNKNOWN *)((char *)&loc_20C1D3F + 2));
  RBX::SystemUtil::osVer((RBX::SystemUtil *)&other);
  v144 = (const void *)(*(_QWORD *)v262 - 29959986LL);
  memset(dest, 0, 24);
  v145 = strlen((const char *)(*(_QWORD *)v262 - 29959986LL));
  if ( v145 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(dest);
    goto LABEL_642;
  }
  v146 = (void *)v145;
  if ( v145 >= 0x17 )
  {
    v148 = (v145 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v147 = (char *)operator new(v148);
    dest[2] = v147;
    dest[0] = (void *)(v148 | 1);
    dest[1] = v146;
    goto LABEL_382;
  }
  LOBYTE(dest[0]) = 2 * v145;
  v147 = (char *)dest + 1;
  if ( v145 )
LABEL_382:
    memcpy(v147, v144, (size_t)v146);
  *((_BYTE *)v146 + (_QWORD)v147) = 0;
  v149 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   dest);
  *((_QWORD *)v149 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v149 + 32),
    (std::string *)&other);
  v150 = v223;
  if ( ((__int64)dest[0] & 1) != 0 )
    operator delete(dest[2]);
  if ( other.current_ )
    operator delete((void *)other.size_);
  dataModel = v150->dataModel;
  if ( dataModel )
  {
    v152 = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((RBX::DataModel *)((char *)dataModel + 136))->px;
    v150 = v223;
    if ( !stru_29FB9F0.value )
    {
LABEL_392:
      RBX::PlayerConfigurer::getGameLocaleIdFromParams((RBX::PlayerConfigurer *)&other, (__int64)v150);
      v280 = 0;
      v281 = 0;
      v153 = (__m128i *)operator new(0x20u);
      v281 = v153;
      v280 = xmmword_3E5420;
      strcpy(&v153->m128i_i8[11], "gurer::configure");
      *v153 = _mm_loadu_si128((const __m128i *)&xmmword_45D340);
      RBX::LocalizationService::setGameLocaleId(
        (RBX::LocalizationService *)v152,
        (std::string *)&other,
        (std::string *)&v280);
      if ( (v280 & 1) != 0 )
        operator delete(v281);
      if ( other.current_ )
        operator delete((void *)other.size_);
      goto LABEL_396;
    }
  }
  else
  {
    v152 = 0;
    if ( !stru_29FB9F0.value )
      goto LABEL_392;
  }
  if ( stru_29FBA08.value )
    goto LABEL_392;
LABEL_396:
  RBX::LocalizationService::getInGameLocaleId((RBX::LocalizationService *)&other);
  BYTE1(dest[1]) = 0;
  WORD1(dest[1]) = 0;
  HIDWORD(dest[1]) = 0;
  dest[2] = 0;
  LOBYTE(dest[0]) = 16;
  strcpy((char *)dest + 1, "LocaleI");
  v154 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   dest);
  *((_QWORD *)v154 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v154 + 32),
    (std::string *)&other);
  if ( ((__int64)dest[0] & 1) != 0 )
  {
    operator delete(dest[2]);
    if ( other.current_ )
      goto LABEL_401;
LABEL_398:
    if ( v256 != 0.0 )
    {
LABEL_402:
      v155 = RBX::ServiceProvider::refByClass<RBX::VRService>(v282)->px;
      if ( v155 )
      {
        std::string::basic_string(&other, &v155[2].combinedSignal);
        BYTE1(dest[1]) = 0;
        WORD1(dest[1]) = 0;
        HIDWORD(dest[1]) = 0;
        dest[2] = 0;
        LOBYTE(dest[0]) = 16;
        strcpy((char *)dest + 1, "VrDevic");
        v156 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                         dest);
        *((_QWORD *)v156 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
          (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v156 + 32),
          (std::string *)&other);
        if ( ((__int64)dest[0] & 1) != 0 )
          operator delete(dest[2]);
        if ( other.current_ )
          operator delete((void *)other.size_);
      }
    }
  }
  else
  {
    if ( !other.current_ )
      goto LABEL_398;
LABEL_401:
    operator delete((void *)other.size_);
    if ( v256 != 0.0 )
      goto LABEL_402;
  }
  other.size_ = 0;
  other.current_ = 26;
  strcpy(other.funcs_[0].data_.buf, "SuperSafeChat");
  HIBYTE(other.bucket_count_) = 0;
  ParamBool = RBX::GameConfigurer::getParamBool(v150, (const std::string *)&other);
  dest[2] = 0;
  LOBYTE(dest[0]) = 26;
  strcpy((char *)dest + 1, "SuperSafeChat");
  HIBYTE(dest[1]) = 0;
  v158 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
           dest);
  v158[3] = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    xmmword_29F1F08 = (__int128)v22;
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v159 = v158[4];
  if ( (__int128 *)v159 == &xmmword_29F1F08 )
  {
    *((_BYTE *)v158 + 40) = ParamBool;
  }
  else
  {
    if ( v159 )
    {
      (*(void (__fastcall **)(_QWORD *))(v159 + 16))(v158 + 5);
      v158[4] = 0;
    }
    *((_BYTE *)v158 + 40) = ParamBool;
    v158[4] = &xmmword_29F1F08;
  }
  v160 = v223;
  if ( ((__int64)dest[0] & 1) != 0 )
    operator delete(dest[2]);
  if ( other.current_ )
    operator delete((void *)other.size_);
  dest[2] = 0;
  LOBYTE(dest[0]) = 28;
  strcpy((char *)dest + 1, "MembershipType");
  RBX::GameConfigurer::getParamString((__int64)&other, (__int64)v160, (char *)dest);
  *(_QWORD *)&k[16] = 0;
  k[0] = 28;
  strcpy(&k[1], "MembershipType");
  v161 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   k);
  *((_QWORD *)v161 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v161 + 32),
    (std::string *)&other);
  if ( (k[0] & 1) == 0 )
  {
    if ( !other.current_ )
      goto LABEL_419;
LABEL_436:
    operator delete((void *)other.size_);
    if ( ((__int64)dest[0] & 1) == 0 )
      goto LABEL_421;
LABEL_420:
    operator delete(dest[2]);
    goto LABEL_421;
  }
  operator delete(*(void **)&k[16]);
  if ( other.current_ )
    goto LABEL_436;
LABEL_419:
  if ( ((__int64)dest[0] & 1) != 0 )
    goto LABEL_420;
LABEL_421:
  HIDWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 20;
  strcpy(other.funcs_[0].data_.buf, "AccountAge");
  v162 = RBX::GameConfigurer::getParamInt(v160, (const std::string *)&other);
  HIDWORD(dest[1]) = 0;
  dest[2] = 0;
  LOBYTE(dest[0]) = 20;
  strcpy((char *)dest + 1, "AccountAge");
  v163 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
           dest);
  v163[3] = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    xmmword_29F1EB0 = (__int128)v22;
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v164 = v163[4];
  if ( (__int128 *)v164 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)v163 + 10) = v162;
    if ( ((__int64)dest[0] & 1) != 0 )
      goto LABEL_426;
  }
  else
  {
    if ( v164 )
    {
      (*(void (__fastcall **)(_QWORD *))(v164 + 16))(v163 + 5);
      v163[4] = 0;
    }
    *((_DWORD *)v163 + 10) = v162;
    v163[4] = &xmmword_29F1EB0;
    if ( ((__int64)dest[0] & 1) != 0 )
LABEL_426:
      operator delete(dest[2]);
  }
  if ( other.current_ )
    operator delete((void *)other.size_);
  other.size_ = 25856;
  other.current_ = 34;
  *(__m128i *)other.funcs_[0].data_.buf = _mm_loadu_si128(&xmmword_45D370);
  v165 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   &other);
  *((_QWORD *)v165 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    *(__m128i *)&xmmword_29F1EE8 = v22;
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v170 = *((_QWORD *)v165 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v170 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v165 + 40), (int)v275, v166, v167, v168, v169);
    if ( !other.current_ )
      goto LABEL_442;
LABEL_441:
    operator delete((void *)other.size_);
    goto LABEL_442;
  }
  if ( v170 )
  {
    (*(void (__fastcall **)(char *))(v170 + 16))(v165 + 40);
    *((_QWORD *)v165 + 4) = 0;
  }
  std::string::basic_string(v165 + 40, v275);
  *((_QWORD *)v165 + 4) = &xmmword_29F1EE8;
  if ( other.current_ )
    goto LABEL_441;
LABEL_442:
  UserAgent = RBX::Http::getUserAgent();
  HIWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 24;
  strcpy(other.funcs_[0].data_.buf, "UserAgentStr");
  v172 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   &other);
  *((_QWORD *)v172 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    *(__m128i *)&xmmword_29F1EE8 = v22;
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v177 = *((_QWORD *)v172 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v177 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v172 + 40), (int)UserAgent, v173, v174, v175, v176);
    if ( !other.current_ )
      goto LABEL_450;
    goto LABEL_449;
  }
  if ( v177 )
  {
    (*(void (__fastcall **)(char *))(v177 + 16))(v172 + 40);
    *((_QWORD *)v172 + 4) = 0;
  }
  std::string::basic_string(v172 + 40, UserAgent);
  *((_QWORD *)v172 + 4) = &xmmword_29F1EE8;
  if ( other.current_ )
LABEL_449:
    operator delete((void *)other.size_);
LABEL_450:
  if ( stru_29FBAF0.value )
  {
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&other);
    HIDWORD(dest[1]) = 0;
    dest[2] = 0;
    LOBYTE(dest[0]) = 20;
    strcpy((char *)dest + 1, "OsPlatform");
    v178 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                     dest);
    *((_QWORD *)v178 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v178 + 32),
      (std::string *)&other);
    if ( ((__int64)dest[0] & 1) != 0 )
      operator delete(dest[2]);
    if ( other.current_ )
      operator delete((void *)other.size_);
  }
  if ( stru_29FB868.value )
  {
    memset(&other, 0, 24);
    strcpy((char *)&other.current_, "\nNoOne");
    HIWORD(dest[1]) = 0;
    dest[2] = 0;
    LOBYTE(dest[0]) = 24;
    strcpy((char *)dest + 1, "GameChatType");
    v179 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                     dest);
    *((_QWORD *)v179 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v179 + 32),
      (std::string *)&other);
    goto LABEL_457;
  }
  HIWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 24;
  strcpy(other.funcs_[0].data_.buf, "GameChatType");
  v182.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &v223->parameters.px->table_,
                 0xA42512ABFBE8C267LL,
                 (const std::string *)&other,
                 (const std::equal_to<std::string > *)&v223->parameters.px->table_.funcs_[v223->parameters.px->table_.current_]).node_;
  if ( other.current_ )
    operator delete((void *)other.size_);
  if ( !v182.node_ )
  {
    other.bucket_count_ = 0;
    other.size_ = 0;
    other.current_ = 16;
    strcpy(other.funcs_[0].data_.buf, "AllUsers");
    HIWORD(dest[1]) = 0;
    dest[2] = 0;
    LOBYTE(dest[0]) = 24;
    strcpy((char *)dest + 1, "GameChatType");
    v184 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                     dest);
    *((_QWORD *)v184 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v184 + 32),
      (std::string *)&other);
LABEL_457:
    v180 = v223;
    if ( ((__int64)dest[0] & 1) != 0 )
      operator delete(dest[2]);
    if ( !other.current_ )
      goto LABEL_473;
    v181 = (void *)other.size_;
    goto LABEL_472;
  }
  HIWORD(dest[1]) = 0;
  dest[2] = 0;
  LOBYTE(dest[0]) = 24;
  strcpy((char *)dest + 1, "GameChatType");
  RBX::GameConfigurer::getParamString((__int64)&other, (__int64)v223, (char *)dest);
  *(_WORD *)&k[14] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 24;
  strcpy(&k[1], "GameChatType");
  v183 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   k);
  *((_QWORD *)v183 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v183 + 32),
    (std::string *)&other);
  v180 = v223;
  if ( (k[0] & 1) != 0 )
  {
    operator delete(*(void **)&k[16]);
    if ( other.current_ )
      goto LABEL_470;
LABEL_466:
    if ( ((__int64)dest[0] & 1) == 0 )
      goto LABEL_473;
LABEL_471:
    v181 = dest[2];
LABEL_472:
    operator delete(v181);
    goto LABEL_473;
  }
  if ( !other.current_ )
    goto LABEL_466;
LABEL_470:
  operator delete((void *)other.size_);
  if ( ((__int64)dest[0] & 1) != 0 )
    goto LABEL_471;
LABEL_473:
  HIWORD(other.size_) = 0;
  other.current_ = 42;
  *(__m128i *)other.funcs_[0].data_.buf = _mm_loadu_si128((const __m128i *)&xmmword_444CFF);
  *(size_t *)((char *)&other.bucket_count_ + 6) = 0x644965636E617261LL;
  v185 = RBX::GameConfigurer::getParamInt64(v180, (const std::string *)&other);
  HIBYTE(dest[2]) = 0;
  LOBYTE(dest[0]) = 42;
  *(__m128i *)((char *)dest + 1) = _mm_loadu_si128((const __m128i *)xmmword_453832);
  strcpy((char *)&dest[1] + 6, "aranceId");
  v186 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
           dest);
  v186[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    xmmword_29F1F68 = (__int128)v22;
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v187 = v186[4];
  if ( (__int128 *)v187 == &xmmword_29F1F68 )
  {
    v186[5] = v185;
    if ( ((__int64)dest[0] & 1) != 0 )
      goto LABEL_478;
  }
  else
  {
    if ( v187 )
    {
      (*(void (__fastcall **)(_QWORD *))(v187 + 16))(v186 + 5);
      v186[4] = 0;
    }
    v186[5] = v185;
    v186[4] = &xmmword_29F1F68;
    if ( ((__int64)dest[0] & 1) != 0 )
LABEL_478:
      operator delete(dest[2]);
  }
  if ( other.current_ )
    operator delete((void *)other.size_);
  dest[2] = (void *)1701015040;
  LOBYTE(dest[0]) = 38;
  *(__m128i *)((char *)dest + 1) = _mm_loadu_si128((const __m128i *)xmmword_480535);
  RBX::GameConfigurer::getParamString((__int64)&other, (__int64)v180, (char *)dest);
  *(_QWORD *)&k[16] = 1701015040;
  k[0] = 38;
  *(__m128i *)&k[1] = _mm_loadu_si128((const __m128i *)xmmword_480535);
  v188 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   k);
  *((_QWORD *)v188 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v188 + 32),
    (std::string *)&other);
  if ( (k[0] & 1) == 0 )
  {
    if ( !other.current_ )
      goto LABEL_483;
LABEL_515:
    operator delete((void *)other.size_);
    if ( ((__int64)dest[0] & 1) == 0 )
      goto LABEL_485;
LABEL_484:
    operator delete(dest[2]);
    goto LABEL_485;
  }
  operator delete(*(void **)&k[16]);
  if ( other.current_ )
    goto LABEL_515;
LABEL_483:
  if ( ((__int64)dest[0] & 1) != 0 )
    goto LABEL_484;
LABEL_485:
  HIWORD(other.bucket_count_) = 0;
  other.size_ = 0;
  other.current_ = 24;
  strcpy(other.funcs_[0].data_.buf, "FollowUserId");
  v189 = RBX::GameConfigurer::getParamInt64(v180, (const std::string *)&other);
  HIWORD(dest[1]) = 0;
  dest[2] = 0;
  LOBYTE(dest[0]) = 24;
  strcpy((char *)dest + 1, "FollowUserId");
  v190 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
           dest);
  v190[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    v22 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    xmmword_29F1F68 = (__int128)v22;
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v191 = v190[4];
  if ( (__int128 *)v191 == &xmmword_29F1F68 )
  {
    v190[5] = v189;
    if ( ((__int64)dest[0] & 1) != 0 )
      goto LABEL_490;
  }
  else
  {
    if ( v191 )
    {
      (*(void (__fastcall **)(_QWORD *))(v191 + 16))(v190 + 5);
      v190[4] = 0;
    }
    v190[5] = v189;
    v190[4] = &xmmword_29F1F68;
    if ( ((__int64)dest[0] & 1) != 0 )
LABEL_490:
      operator delete(dest[2]);
  }
  if ( other.current_ )
    operator delete((void *)other.size_);
  RawJoinData = RBX::TeleportService::getRawJoinData();
  std::string::basic_string(&v278, RawJoinData);
  other.size_ = (size_t)v279;
  *(__m128i *)&other.current_ = _mm_load_si128(&v278);
  v278 = 0;
  v279 = 0;
  HIDWORD(dest[1]) = 0;
  dest[2] = 0;
  LOBYTE(dest[0]) = 22;
  strcpy((char *)dest + 1, "RawJoinData");
  v193 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&function,
                   dest);
  *((_QWORD *)v193 + 3) = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::BinaryString,(RBX::BinaryString*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v193 + 32),
    (RBX::BinaryString *)&other);
  if ( ((__int64)dest[0] & 1) == 0 )
  {
    if ( !other.current_ )
      goto LABEL_495;
LABEL_518:
    operator delete((void *)other.size_);
    if ( (v278.m128i_i8[0] & 1) == 0 )
      goto LABEL_497;
LABEL_496:
    operator delete(v279);
    goto LABEL_497;
  }
  operator delete(dest[2]);
  if ( other.current_ )
    goto LABEL_518;
LABEL_495:
  if ( (v278.m128i_i8[0] & 1) != 0 )
    goto LABEL_496;
LABEL_497:
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>((boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)&function);
  *(_OWORD *)&other.bucket_count_ = 0;
  other.current_ = 12;
  strcpy(other.funcs_[0].data_.buf, "UserId");
  v194 = RBX::GameConfigurer::getParamInt64(v180, (const std::string *)&other);
  dest[2] = 0;
  LOBYTE(dest[0]) = 28;
  strcpy((char *)dest + 1, "MachineAddress");
  RBX::GameConfigurer::getParamString((__int64)v290, (__int64)v180, (char *)dest);
  *(_DWORD *)&k[12] = 0;
  *(_QWORD *)&k[16] = 0;
  k[0] = 20;
  strcpy(&k[1], "ServerPort");
  v195 = RBX::GameConfigurer::getParamInt(v180, (const std::string *)k);
  HIDWORD(v224.pn.pi_) = 0;
  v225 = 0;
  LOBYTE(v224.px) = 20;
  strcpy((char *)&v224.px + 1, "ClientPort");
  v196 = v180;
  v197 = RBX::GameConfigurer::getParamInt(v180, (const std::string *)&v224);
  HIWORD(v254[3]) = 0;
  v255 = 0;
  LOBYTE(v254[0]) = 24;
  *(_QWORD *)((char *)v254 + 1) = 0x746E654361746144LL;
  strcpy((char *)&v254[2] + 1, "erId");
  v198 = RBX::GameConfigurer::getParamInt(v196, (const std::string *)v254);
  *((_QWORD *)&v258 + 1) = 0;
  v259 = 0;
  LOBYTE(v258) = 16;
  *(_QWORD *)((char *)&v258 + 1) = 0x656D614E72657355LL;
  RBX::GameConfigurer::getParamString((__int64)v295, (__int64)v196, (char *)&v258);
  *(_QWORD *)&v257[4] = 3354880;
  LOBYTE(v257[0]) = 36;
  *(__m128i *)((char *)v257 + 1) = _mm_loadu_si128(&xmmword_3FC40C);
  v199 = RBX::GameConfigurer::getParamBool(v196, (const std::string *)v257);
  v286 = v267;
  v287 = v268;
  if ( v268 )
    _InterlockedAdd(v268 + 2, 1u);
  RBX::Network::Client::playerConnect(
    (__int64)v260,
    v194,
    v290,
    (void *)v195,
    v197,
    (const void *)0xFFFFFFFFLL,
    v198,
    (int)v295,
    v199,
    (__int64)&v286);
  v200 = v287;
  v201 = v223;
  if ( v287 )
  {
    if ( !_InterlockedSub(v287 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v200 + 16LL))(v200);
      if ( !_InterlockedSub(v200 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v200 + 24LL))(v200);
    }
  }
  if ( (v257[0] & 1) == 0 )
  {
    if ( (v295[0] & 1) == 0 )
      goto LABEL_505;
LABEL_521:
    operator delete(v296);
    if ( (v258 & 1) != 0 )
      goto LABEL_522;
LABEL_506:
    if ( (v254[0] & 1) == 0 )
      goto LABEL_507;
LABEL_523:
    operator delete(v255);
    if ( ((__int64)v224.px & 1) != 0 )
      goto LABEL_524;
LABEL_508:
    if ( (k[0] & 1) == 0 )
      goto LABEL_509;
LABEL_525:
    operator delete(*(void **)&k[16]);
    if ( (v290[0] & 1) != 0 )
      goto LABEL_526;
LABEL_510:
    if ( ((__int64)dest[0] & 1) == 0 )
      goto LABEL_511;
LABEL_527:
    operator delete(dest[2]);
    if ( other.current_ )
      goto LABEL_528;
LABEL_512:
    if ( !stru_29FB940.value )
      goto LABEL_545;
LABEL_529:
    if ( (xmmword_2AB75D0 & 1) != 0 )
    {
      if ( *((_QWORD *)&xmmword_2AB75D0 + 1) != 2 )
        goto LABEL_538;
    }
    else if ( (unsigned __int64)(unsigned __int8)xmmword_2AB75D0 >> 1 != 2 )
    {
      goto LABEL_538;
    }
    if ( (unsigned int)std::string::compare(&xmmword_2AB75D0, 0, -1, "US", 2) || !BYTE5(v201[5].parameters.pn.pi_) )
      goto LABEL_538;
    px_low = LOBYTE(v201[4].parameters.px);
    if ( (px_low & 1) != 0 )
    {
      if ( v201[4].parameters.pn.pi_ != (boost::detail::sp_counted_base *)((char *)&dword_0 + 2) )
        goto LABEL_538;
    }
    else if ( px_low >> 1 != 2 )
    {
      goto LABEL_538;
    }
    if ( !(unsigned int)std::string::compare(&v201[4].parameters, 0, -1, "4G", 2) )
    {
      v215 = dword_29FBC10;
      if ( !dword_29FBC10 )
      {
        RBX::SystemUtil::deviceName((RBX::SystemUtil *)&other);
        if ( other.current_ )
        {
          if ( other.bucket_count_ != 9 )
          {
LABEL_595:
            RBX::SystemUtil::deviceName((RBX::SystemUtil *)dest);
            if ( ((__int64)dest[0] & 1) != 0 )
            {
              if ( dest[1] != &byte_8 )
              {
LABEL_600:
                RBX::SystemUtil::deviceName((RBX::SystemUtil *)k);
                v216 = k[0] & 1;
                if ( (k[0] & 1) != 0 )
                  v217 = *(_QWORD *)&k[8];
                else
                  v217 = (unsigned __int64)k[0] >> 1;
                v218 = -1;
                if ( v217 == 13 )
                {
                  v218 = 2 * ((unsigned int)std::string::compare(k, 0, -1, "iPhone 6 Plus", 13) == 0) - 1;
                  v216 = k[0] & 1;
                }
                dword_29FBC10 = v218;
                if ( v216 )
                {
                  operator delete(*(void **)&k[16]);
                  if ( ((__int64)dest[0] & 1) == 0 )
                  {
LABEL_613:
                    if ( other.current_ )
                      goto LABEL_614;
                    goto LABEL_615;
                  }
LABEL_612:
                  operator delete(dest[2]);
                  goto LABEL_613;
                }
LABEL_611:
                if ( ((__int64)dest[0] & 1) == 0 )
                  goto LABEL_613;
                goto LABEL_612;
              }
            }
            else if ( (unsigned __int64)LOBYTE(dest[0]) >> 1 != 8 )
            {
              goto LABEL_600;
            }
            if ( (unsigned int)std::string::compare(dest, 0, -1, "iPhone 6", 8) )
              goto LABEL_600;
            dword_29FBC10 = 1;
            goto LABEL_611;
          }
        }
        else if ( (unsigned __int64)other.current_ >> 1 != 9 )
        {
          goto LABEL_595;
        }
        if ( (unsigned int)std::string::compare(&other, 0, -1, "iPhone 5S", 9) )
          goto LABEL_595;
        dword_29FBC10 = 1;
        if ( other.current_ )
LABEL_614:
          operator delete((void *)other.size_);
LABEL_615:
        v215 = dword_29FBC10;
      }
      v202 = v215 == 1;
    }
    else
    {
LABEL_538:
      v202 = 0;
    }
    v203 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    if ( v202 )
    {
      v256 = v203 - *(double *)&v201[2]._vptr$GameConfigurer;
      v204 = (xmmword_2AB7600 & 1) != 0 ? (const char *)qword_2AB7610 : (char *)&xmmword_2AB7600 + 1;
      RBX::format((RBX *)&other, "JoinTime_Case1_Attempt_%s", v204);
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&other, *(double *)v22.m128i_i64, 0);
      if ( other.current_ )
        operator delete((void *)other.size_);
    }
    goto LABEL_545;
  }
  operator delete(*(void **)&v257[4]);
  if ( (v295[0] & 1) != 0 )
    goto LABEL_521;
LABEL_505:
  if ( (v258 & 1) == 0 )
    goto LABEL_506;
LABEL_522:
  operator delete(v259);
  if ( (v254[0] & 1) != 0 )
    goto LABEL_523;
LABEL_507:
  if ( ((__int64)v224.px & 1) == 0 )
    goto LABEL_508;
LABEL_524:
  operator delete(v225);
  if ( (k[0] & 1) != 0 )
    goto LABEL_525;
LABEL_509:
  if ( (v290[0] & 1) == 0 )
    goto LABEL_510;
LABEL_526:
  operator delete(v291);
  if ( ((__int64)dest[0] & 1) != 0 )
    goto LABEL_527;
LABEL_511:
  if ( !other.current_ )
    goto LABEL_512;
LABEL_528:
  operator delete((void *)other.size_);
  if ( stru_29FB940.value )
    goto LABEL_529;
LABEL_545:
  if ( !*v261 )
  {
    v205 = RBX::ServiceProvider::create<RBX::Visit>((const RBX::ServiceProvider *)((char *)v201->dataModel + 136));
    v288 = 0;
    v289 = 0;
    RBX::Visit::setUploadUrl(v205, &v288);
    if ( (v288 & 1) != 0 )
      operator delete(v289);
  }
  v206 = v201->dataModel;
  if ( v206 )
    v207 = RBX::ServiceProvider::create<RBX::RunService>((RBX::DataModel *)((char *)v206 + 136));
  else
    v207 = 0;
  RBX::RunService::setRunState(v207, RBX::RunState::RS_RUNNING);
  v208 = v268;
  if ( v268 )
  {
    if ( !_InterlockedSub(v268 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v208 + 16LL))(v208);
      if ( !_InterlockedSub(v208 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v208 + 24LL))(v208);
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&function);
  HIBYTE(function.bucket_count_) = 0;
  function.size_ = 0;
  function.current_ = 26;
  strcpy(function.funcs_[0].data_.buf, "SeleniumTest3");
  memset(dest, 0, 24);
  v209 = (__m128i *)operator new(0x20u);
  dest[2] = v209;
  *(_OWORD *)dest = xmmword_3E5420;
  strcpy(&v209->m128i_i8[11], "y created player");
  *v209 = _mm_loadu_si128((const __m128i *)&xmmword_420335);
  RBX::PlayerConfigurer::ifSeleniumThenSetCookie(
    (RBX::PlayerConfigurer *)v201,
    (const std::string *)&function,
    (const std::string *)dest);
  if ( ((__int64)dest[0] & 1) != 0 )
    operator delete(dest[2]);
  if ( function.current_ )
    operator delete((void *)function.size_);
  if ( !stru_29FC000.value && !*v261 )
  {
    v210 = (char *)operator new(0x50u);
    dest[1] = 0;
    dest[2] = 0;
    LOBYTE(dest[0]) = 14;
    strcpy((char *)dest + 1, "BaseUrl");
    RBX::GameConfigurer::getParamString((__int64)&function, (__int64)v201, (char *)dest);
    *(_OWORD *)&k[8] = 0;
    k[0] = 12;
    strcpy(&k[1], "UserId");
    v211 = RBX::GameConfigurer::getParamInt64(v201, (const std::string *)k);
    std::string::basic_string(v210, &function);
    *((_OWORD *)v210 + 2) = 0;
    v210[24] = 12;
    strcpy(v210 + 25, "Client");
    *((_QWORD *)v210 + 6) = v211;
    v210[56] = 0;
    *((_OWORD *)v210 + 4) = 0;
    boost::shared_ptr<RBX::GamePerfMonitor>::shared_ptr<RBX::GamePerfMonitor>(&v224, (RBX::GamePerfMonitor *)v210);
    v201 = v223;
    v212 = (boost::shared_ptr<RBX::GamePerfMonitor>)_mm_loadu_si128((const __m128i *)&v223[8].boost::enable_shared_from_this<RBX::GameConfigurer>);
    v223[8].boost::enable_shared_from_this<RBX::GameConfigurer> = (boost::enable_shared_from_this<RBX::GameConfigurer>)v224;
    v224 = v212;
    v213 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v212, 78).m128i_u64[0];
    if ( v213 )
    {
      if ( !_InterlockedSub(v213 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v213 + 16LL))(v213, *(double *)&v213);
        if ( !_InterlockedSub(v213 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v213 + 24LL))(v213);
      }
    }
    if ( (k[0] & 1) == 0 )
    {
      if ( !function.current_ )
        goto LABEL_567;
LABEL_585:
      operator delete((void *)function.size_);
      if ( ((__int64)dest[0] & 1) == 0 )
        goto LABEL_569;
LABEL_568:
      operator delete(dest[2]);
      goto LABEL_569;
    }
    operator delete(*(void **)&k[16]);
    if ( function.current_ )
      goto LABEL_585;
LABEL_567:
    if ( ((__int64)dest[0] & 1) != 0 )
      goto LABEL_568;
LABEL_569:
    RBX::GamePerfMonitor::start_UNSAFE((RBX::GamePerfMonitor *)v201[8].weak_this_.px, v201->dataModel);
  }
  HIBYTE(function.bucket_count_) = 0;
  function.size_ = 0;
  function.current_ = 26;
  strcpy(function.funcs_[0].data_.buf, "SeleniumTest4");
  dest[2] = 0;
  LOBYTE(dest[0]) = 26;
  strcpy((char *)dest + 1, "Finished join");
  HIBYTE(dest[1]) = 0;
  RBX::PlayerConfigurer::ifSeleniumThenSetCookie(
    (RBX::PlayerConfigurer *)v201,
    (const std::string *)&function,
    (const std::string *)dest);
  if ( ((__int64)dest[0] & 1) != 0 )
  {
    operator delete(dest[2]);
    if ( function.current_ )
      goto LABEL_577;
LABEL_572:
    if ( (v283[0] & 1) == 0 )
      goto LABEL_573;
LABEL_578:
    operator delete(v285);
    if ( (v275[0] & 1) != 0 )
LABEL_574:
      operator delete(v277);
  }
  else
  {
    if ( !function.current_ )
      goto LABEL_572;
LABEL_577:
    operator delete((void *)function.size_);
    if ( (v283[0] & 1) != 0 )
      goto LABEL_578;
LABEL_573:
    if ( (v275[0] & 1) != 0 )
      goto LABEL_574;
  }
  RBX::Security::Impersonator::~Impersonator(&v298);
}


// Address: 0xeec9b0 | Name: _ZN3RBX16PlayerConfigurer36onLocalPlayerAvatarTextureCompositedEv
void __fastcall RBX::PlayerConfigurer::onLocalPlayerAvatarTextureComposited(RBX::PlayerConfigurer *this)
{
  RBX::PlayerConfigurer::onAvatarLoaded(this, (bool *)this + 56);
}


// Address: 0xeec9c0 | Name: _ZN3RBX16PlayerConfigurer32onLocalPlayerAvatarClusterLoadedEv
void __fastcall RBX::PlayerConfigurer::onLocalPlayerAvatarClusterLoaded(RBX::PlayerConfigurer *this)
{
  RBX::PlayerConfigurer::onAvatarLoaded(this, (bool *)this + 57);
}


// Address: 0xeec9d0 | Name: _ZN3RBX16PlayerConfigurer12createPlayerEv
void __fastcall RBX::PlayerConfigurer::createPlayer(RBX::PlayerConfigurer *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v5; // r14
  __int64 v6; // r12
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rsi
  bool v10; // al
  const char *v11; // rsi
  int ParamInt; // eax
  const char *v13; // rsi
  bool v14; // bl
  int64_t v15; // rax
  unsigned __int64 v16; // rdx
  char text[32]; // [rsp+0h] [rbp-148h] BYREF
  void *v18[4]; // [rsp+20h] [rbp-128h] BYREF
  int value[4]; // [rsp+40h] [rbp-108h] BYREF
  void *v20; // [rsp+50h] [rbp-F8h]
  RBX::Player::ChatPrivacyMode v21; // [rsp+64h] [rbp-E4h] BYREF
  int64_t ParamInt64; // [rsp+68h] [rbp-E0h] BYREF
  bool ParamBool; // [rsp+70h] [rbp-D8h]
  _OWORD v24[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int128 v25; // [rsp+98h] [rbp-B0h]
  void *v26[4]; // [rsp+A8h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+C8h] [rbp-80h]
  void *v28[4]; // [rsp+D8h] [rbp-70h] BYREF
  _BYTE v29[16]; // [rsp+F8h] [rbp-50h] BYREF
  void *v30; // [rsp+108h] [rbp-40h]
  boost::shared_ptr<RBX::Player> player; // [rsp+110h] [rbp-38h] BYREF

  px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL))->px;
  ParamInt64 = 0;
  ParamBool = 1;
  memset(v24, 0, 28);
  memset(v28, 0, sizeof(v28));
  v27 = 0;
  memset(v26, 0, sizeof(v26));
  v25 = 0;
  *(_OWORD *)&text[8] = 0;
  text[0] = 12;
  strcpy(&text[1], "UserId");
  ParamInt64 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)text);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  BYTE1(v18[1]) = 0;
  WORD1(v18[1]) = 0;
  HIDWORD(v18[1]) = 0;
  v18[2] = 0;
  LOBYTE(v18[0]) = 16;
  strcpy((char *)v18 + 1, "UserNam");
  RBX::GameConfigurer::getParamString((__int64)text, (__int64)this, (char *)v18);
  if ( (v24[0] & 1) != 0 )
  {
    **(_BYTE **)&v24[1] = 0;
    *((_QWORD *)&v24[0] + 1) = 0;
  }
  else
  {
    LOWORD(v24[0]) = 0;
  }
  std::string::reserve(v24, 0);
  *(_QWORD *)&v24[1] = *(_QWORD *)&text[16];
  v24[0] = *(_OWORD *)text;
  memset(text, 0, 24);
  if ( ((__int64)v18[0] & 1) != 0 )
    operator delete(v18[2]);
  strcpy(&text[17], "13");
  *(_DWORD *)&text[20] = 0;
  strcpy(text, "$IsUnknownOrUnde");
  ParamBool = RBX::GameConfigurer::getParamBool((RBX::GameConfigurer *)this, (const std::string *)text);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  v18[2] = 0;
  LOBYTE(v18[0]) = 26;
  strcpy((char *)v18 + 1, "AlternateName");
  HIBYTE(v18[1]) = 0;
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         *((const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)this
         + 4),
         0x4171B9144A57F684uLL,
         (const std::string *)v18,
         (const std::equal_to<std::string > *)(*((_QWORD *)this + 4) + **((unsigned __int8 **)this + 4) + 1LL)).node_ )
  {
    v20 = 0;
    LOBYTE(value[0]) = 26;
    *(_QWORD *)((char *)&value[1] + 2) = 0x656D614E6574616ELL;
    *(_QWORD *)((char *)value + 1) = 0x74616E7265746C41LL;
    HIWORD(value[3]) = 0;
    RBX::GameConfigurer::getParamString((__int64)text, (__int64)this, (char *)value);
    if ( ((__int64)v28[1] & 1) != 0 )
    {
      *(_BYTE *)v28[3] = 0;
      v28[2] = 0;
    }
    else
    {
      LOWORD(v28[1]) = 0;
    }
    std::string::reserve(&v28[1], 0);
    v28[3] = *(void **)&text[16];
    *(_OWORD *)&v28[1] = *(_OWORD *)text;
    memset(text, 0, 24);
    if ( (value[0] & 1) != 0 )
      operator delete(v20);
    if ( ((__int64)v18[0] & 1) != 0 )
      goto LABEL_19;
  }
  else
  {
    memset(text, 0, 24);
    if ( ((__int64)v28[1] & 1) != 0 )
    {
      *(_BYTE *)v28[3] = 0;
      v28[2] = 0;
    }
    else
    {
      LOWORD(v28[1]) = 0;
    }
    std::string::reserve(&v28[1], 0);
    v28[3] = *(void **)&text[16];
    *(_OWORD *)&v28[1] = *(_OWORD *)text;
    memset(text, 0, 24);
    if ( ((__int64)v18[0] & 1) != 0 )
LABEL_19:
      operator delete(v18[2]);
  }
  RBX::PlayerConfigurer::getGameLocaleIdFromParams((RBX::PlayerConfigurer *)text, (__int64)this);
  if ( ((__int64)v26[1] & 1) != 0 )
  {
    *(_BYTE *)v26[3] = 0;
    v26[2] = 0;
  }
  else
  {
    LOWORD(v26[1]) = 0;
  }
  std::string::reserve(&v26[1], 0);
  v26[3] = *(void **)&text[16];
  *(_OWORD *)&v26[1] = *(_OWORD *)text;
  RBX::Players::createLocalPlayer(
    (RBX::Players *)px,
    (const RBX::UserInfo *)&ParamInt64,
    (__int64)(((unsigned __int64)(RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[1]
                                - LODWORD(RBX::TeleportService::previousPlaceId.storage.px)) << 32)
            | (RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[0]
             - LODWORD(RBX::TeleportService::previousPlaceId.storage.px))) > 0);
  if ( *(_QWORD *)text )
  {
    v3 = *(_QWORD *)(*(_QWORD *)text + 24LL);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v5 = 0;
    v6 = 0;
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = *(_QWORD *)text;
      v5 = *(boost::detail::sp_counted_base **)&text[8];
      if ( *(_QWORD *)&text[8] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&text[8] + 8LL), 1u);
      else
        v5 = 0;
    }
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
  v7 = *(volatile signed __int32 **)&text[8];
  if ( *(_QWORD *)&text[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&text[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = *((_QWORD *)this + 3);
  if ( v8 )
  {
    v9 = RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)(v8 + 136))->px;
    if ( v9 )
    {
      std::string::basic_string(v29, &v9[2].combinedSignal);
      RBX::Player::setVRDevice((RBX::Instance *)v6);
      if ( (v29[0] & 1) != 0 )
        operator delete(v30);
    }
  }
  text[15] = 0;
  *(_QWORD *)&text[16] = 0;
  text[0] = 26;
  strcpy(&text[1], "SuperSafeChat");
  v10 = RBX::GameConfigurer::getParamBool((RBX::GameConfigurer *)this, (const std::string *)text);
  RBX::Player::setSuperSafeChat((RBX::Player *)v6, v10);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
  }
  v18[2] = 0;
  LOBYTE(v18[0]) = 28;
  strcpy((char *)v18 + 1, "MembershipType");
  RBX::GameConfigurer::getParamString((__int64)text, (__int64)this, (char *)v18);
  if ( (text[0] & 1) != 0 )
    v11 = *(const char **)&text[16];
  else
    v11 = &text[1];
  RBX::Reflection::EnumDescriptor::_convertToValue((const RBX::Reflection::EnumDescriptor *)&unk_29FAB20, v11, value);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  if ( ((__int64)v18[0] & 1) != 0 )
    operator delete(v18[2]);
  RBX::Player::setMembershipType((RBX::Player *)v6, (RBX::MembershipType)value[0]);
  *(_DWORD *)&text[12] = 0;
  *(_QWORD *)&text[16] = 0;
  text[0] = 20;
  strcpy(&text[1], "AccountAge");
  ParamInt = RBX::GameConfigurer::getParamInt((RBX::GameConfigurer *)this, (const std::string *)text);
  RBX::Player::setAccountAge((RBX::Player *)v6, ParamInt);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  HIDWORD(v18[1]) = 0;
  v18[2] = 0;
  LOBYTE(v18[0]) = 22;
  *(void **)((char *)v18 + 1) = (void *)0x437972746E756F43LL;
  *(_DWORD *)((char *)&v18[1] + 1) = (_DWORD)&unk_65646F;
  RBX::GameConfigurer::getParamString((__int64)text, (__int64)this, (char *)v18);
  RBX::Player::setCountryRegionCode((RBX::Player *)v6, (const std::string *)text);
  if ( (text[0] & 1) == 0 )
  {
    if ( ((__int64)v18[0] & 1) == 0 )
      goto LABEL_54;
LABEL_57:
    operator delete(v18[2]);
    if ( stru_29FB868.value )
      goto LABEL_55;
    goto LABEL_58;
  }
  operator delete(*(void **)&text[16]);
  if ( ((__int64)v18[0] & 1) != 0 )
    goto LABEL_57;
LABEL_54:
  if ( stru_29FB868.value )
  {
LABEL_55:
    RBX::Player::setChatPrivacyMode((RBX::Player *)v6, RBX::Player::ChatPrivacyMode::NoOne);
    goto LABEL_69;
  }
LABEL_58:
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  HIWORD(v18[1]) = 0;
  v18[2] = 0;
  LOBYTE(v18[0]) = 24;
  strcpy((char *)v18 + 1, "GameChatType");
  RBX::GameConfigurer::getParamString((__int64)text, (__int64)this, (char *)v18);
  if ( (text[0] & 1) != 0 )
    v13 = *(const char **)&text[16];
  else
    v13 = &text[1];
  v14 = RBX::Reflection::EnumDescriptor::_convertToValue(
          (const RBX::Reflection::EnumDescriptor *)qword_29FACE0,
          v13,
          (int *)&v21);
  if ( (text[0] & 1) == 0 )
  {
    if ( ((__int64)v18[0] & 1) == 0 )
      goto LABEL_64;
LABEL_67:
    operator delete(v18[2]);
    if ( v14 )
      goto LABEL_65;
    goto LABEL_68;
  }
  operator delete(*(void **)&text[16]);
  if ( ((__int64)v18[0] & 1) != 0 )
    goto LABEL_67;
LABEL_64:
  if ( v14 )
  {
LABEL_65:
    RBX::Player::setChatPrivacyMode((RBX::Player *)v6, v21);
    goto LABEL_69;
  }
LABEL_68:
  RBX::Player::setChatPrivacyMode((RBX::Player *)v6, RBX::Player::ChatPrivacyMode::AllUsers);
LABEL_69:
  text[23] = 0;
  strcpy(text, "*characterAppearanceId");
  v15 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)text);
  RBX::Player::setCharacterAppearanceId((RBX::Player *)v6, v15);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  strcpy((char *)&v18[2] + 1, "nce");
  BYTE5(v18[2]) = 0;
  HIWORD(v18[2]) = 0;
  strcpy((char *)v18, "&CharacterAppear");
  RBX::GameConfigurer::getParamString((__int64)text, (__int64)this, (char *)v18);
  RBX::Player::setCharacterAppearance((RBX::Player *)v6, (const std::string *)text);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  if ( ((__int64)v18[0] & 1) != 0 )
    operator delete(v18[2]);
  *(_WORD *)&text[14] = 0;
  *(_QWORD *)&text[16] = 0;
  text[0] = 24;
  strcpy(&text[1], "FollowUserId");
  *(_QWORD *)(v6 + 824) = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)text);
  if ( (text[0] & 1) != 0 )
    operator delete(*(void **)&text[16]);
  player.px = (boost::shared_ptr<RBX::Player>::element_type *)v6;
  player.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  RBX::PlayerConfigurer::connectPlayerToSignals(this, (boost::shared_ptr<RBX::Player>)__PAIR128__(v16, &player));
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  if ( ((__int64)v28[1] & 1) != 0 )
  {
    operator delete(v28[3]);
    if ( (v27 & 1) == 0 )
    {
LABEL_88:
      if ( ((__int64)v26[1] & 1) == 0 )
        goto LABEL_89;
      goto LABEL_95;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_88;
  }
  operator delete(v28[0]);
  if ( ((__int64)v26[1] & 1) == 0 )
  {
LABEL_89:
    if ( (v25 & 1) == 0 )
      goto LABEL_90;
    goto LABEL_96;
  }
LABEL_95:
  operator delete(v26[3]);
  if ( (v25 & 1) == 0 )
  {
LABEL_90:
    if ( (v24[0] & 1) == 0 )
      return;
    goto LABEL_91;
  }
LABEL_96:
  operator delete(v26[0]);
  if ( (v24[0] & 1) != 0 )
LABEL_91:
    operator delete(*(void **)&v24[1]);
}


// Address: 0xeed8a0 | Name: _ZN3RBX16PlayerConfigurer22connectPlayerToSignalsEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::PlayerConfigurer::connectPlayerToSignals(
        rbx::signals::connection *this,
        boost::shared_ptr<RBX::Player> player)
{
  RBX::Player **px; // r14
  rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *v4; // rsi
  void *v5; // rdi
  __m128i *v6; // rax
  int64_t ParamInt64; // rbx
  int64_t v8; // rax
  RBX::TimerService *v9; // rax
  RBX::TimerService *v10; // r15
  __int64 v11; // rax
  volatile signed __int32 *v12; // rbx
  __m128i *v13; // rax
  int v14; // ebx
  int64_t v15; // rax
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  __int64 (__fastcall ***v21)(); // rsi
  void (__fastcall *v22)(__int64 *, __int64 *, __int64); // rax
  rbx::signal<void (double)> *v23; // rsi
  void *v24; // rdi
  RBX::Player *v25; // rbx
  bool ParamBool; // al
  boost::function0<void>_0 func; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+20h] [rbp-148h]
  void *v29; // [rsp+28h] [rbp-140h] BYREF
  void *v30[2]; // [rsp+30h] [rbp-138h]
  __int128 v31; // [rsp+40h] [rbp-128h] BYREF
  void *v32; // [rsp+50h] [rbp-118h]
  int v33; // [rsp+58h] [rbp-110h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer *>,boost::arg<1> > > function; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v35[16]; // [rsp+78h] [rbp-F0h] BYREF
  void *v36; // [rsp+88h] [rbp-E0h]
  __m128i v37; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v38; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-B8h] BYREF
  volatile signed __int32 *v40; // [rsp+B8h] [rbp-B0h]
  __int64 v41; // [rsp+C8h] [rbp-A0h] BYREF
  _BYTE v42[24]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v43[16]; // [rsp+E8h] [rbp-80h] BYREF
  void *v44; // [rsp+F8h] [rbp-70h]
  __m128i v45; // [rsp+100h] [rbp-68h] BYREF
  RBX::PlayerConfigurer *v46; // [rsp+110h] [rbp-58h]
  _BYTE v47[16]; // [rsp+118h] [rbp-50h] BYREF
  void *v48; // [rsp+128h] [rbp-40h]
  __m128i v49[3]; // [rsp+130h] [rbp-38h] BYREF

  px = (RBX::Player **)player.px;
  v4 = (rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *)(*(_QWORD *)player.px + 112LL);
  function.f_ = (boost::_mfi::mf1<void,RBX::PlayerConfigurer,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::PlayerConfigurer::onPlayerChanged;
  function.l_.a1_.t_ = (RBX::PlayerConfigurer *)this;
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer*>,boost::arg<1>>>>(
    v4,
    &function);
  if ( rbx::signals::connection::operator!=(this + 51, (const rbx::signals::connection *)&func.functor.data + 1) )
  {
    rbx::signals::connection::disconnect(this + 51);
    rbx::signals::connection::operator=(this + 51, (const rbx::signals::connection *)&func.functor.data + 1);
  }
  v5 = (void *)*((_QWORD *)&func.functor.data + 1);
  if ( *((_QWORD *)&func.functor.data + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&func.functor.data + 1) + 4LL), 1u) )
  {
    operator delete(v5);
  }
  v6 = (__m128i *)operator new(0x20u);
  ptr = v6;
  *(_OWORD *)(&func.functor.data + 8) = xmmword_3E5420;
  strcpy(&v6->m128i_i8[11], "FirstTimePlayKey");
  *v6 = _mm_loadu_si128((const __m128i *)&xmmword_48A6A6);
  RBX::GameConfigurer::getParamString((__int64)&function, (__int64)this, func.functor.bound_memfunc_ptr.gap8);
  *(_OWORD *)v30 = 0;
  LOBYTE(v29) = 12;
  strcpy((char *)&v29 + 1, "UserId");
  ParamInt64 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)&v29);
  *((_QWORD *)&v31 + 1) = 0;
  v32 = 0;
  LOBYTE(v31) = 14;
  *(_QWORD *)((char *)&v31 + 1) = 0x64496563616C50LL;
  v8 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)&v31);
  RBX::GameConfigurer::registerPlay((RBX::GameConfigurer *)this, (const std::string *)&function, ParamInt64, v8);
  if ( (v31 & 1) != 0 )
  {
    operator delete(v32);
    if ( ((unsigned __int8)v29 & 1) == 0 )
    {
LABEL_8:
      if ( ((__int64)function.f_.f_ & 1) == 0 )
        goto LABEL_9;
      goto LABEL_24;
    }
  }
  else if ( ((unsigned __int8)v29 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v30[1]);
  if ( ((__int64)function.f_.f_ & 1) == 0 )
  {
LABEL_9:
    if ( !func.functor.type.const_qualified )
      goto LABEL_11;
    goto LABEL_10;
  }
LABEL_24:
  operator delete(function.l_.a1_.t_);
  if ( func.functor.type.const_qualified )
LABEL_10:
    operator delete(ptr);
LABEL_11:
  v9 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  if ( !v9 )
    goto LABEL_55;
  v10 = v9;
  if ( !stru_2A690D0.value )
  {
    v13 = (__m128i *)operator new(0x20u);
    ptr = v13;
    *(_OWORD *)(&func.functor.data + 8) = *(_OWORD *)&stru_3EB180.vtable;
    strcpy(&v13->m128i_i8[12], "iveMinutePlayKey");
    *v13 = _mm_loadu_si128((const __m128i *)&xmmword_48A6C2);
    RBX::GameConfigurer::getParamString((__int64)v43, (__int64)this, func.functor.bound_memfunc_ptr.gap8);
    *(_OWORD *)v30 = 0;
    LOBYTE(v29) = 12;
    strcpy((char *)&v29 + 1, "UserId");
    v14 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)&v29);
    *((_QWORD *)&v31 + 1) = 0;
    v32 = 0;
    LOBYTE(v31) = 14;
    *(_QWORD *)((char *)&v31 + 1) = 0x64496563616C50LL;
    v15 = RBX::GameConfigurer::getParamInt64((RBX::GameConfigurer *)this, (const std::string *)&v31);
    boost::bind<void,RBX::GameConfigurer,std::string const&,long,long,RBX::PlayerConfigurer *,std::string,long,long>(
      (unsigned int)&v45,
      (unsigned int)RBX::GameConfigurer::registerPlay,
      0,
      (_DWORD)this,
      (unsigned int)v43,
      v14,
      v15,
      func.functor.obj_ptr,
      *((void **)&func.functor.data + 1),
      *(&func.functor.data + 16),
      (_DWORD)ptr,
      v29,
      v30[0],
      (char)v30[1],
      v31,
      *((__int64 *)&v31 + 1));
    v41 = 0;
    function.f_ = (boost::_mfi::mf1<void,RBX::PlayerConfigurer,const RBX::Reflection::PropertyDescriptor *>)_mm_loadu_si128(&v45);
    function.l_.a1_.t_ = v46;
    std::string::basic_string(v35, v47);
    v37 = _mm_loadu_si128(v49);
    boost::function0<void>::assign_to<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::GameConfigurer,std::string const&,long,long>,boost::_bi::list4<boost::_bi::value<RBX::PlayerConfigurer *>,boost::_bi::value<std::string>,boost::_bi::value<long>,boost::_bi::value<long>>>>(
      (unsigned int)&v41,
      (unsigned int)&function,
      v16,
      v17,
      v18,
      v19,
      func.vtable,
      func.functor.obj_ptr,
      func.functor.type.const_qualified,
      *((_DWORD *)&func.functor.data + 4),
      ptr,
      (_DWORD)v29,
      v30[0],
      v30[1],
      v31,
      DWORD2(v31),
      (char)v32,
      v33,
      function.f_.f_);
    if ( (v35[0] & 1) != 0 )
      operator delete(v36);
    RBX::TimerService::delay(v10, func, 300.0);
    if ( v41 )
    {
      if ( (v41 & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v41 & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(v42, v42, 2);
      }
      v41 = 0;
    }
    if ( (v47[0] & 1) != 0 )
    {
      operator delete(v48);
      if ( (v31 & 1) == 0 )
      {
LABEL_35:
        if ( ((unsigned __int8)v29 & 1) == 0 )
          goto LABEL_36;
        goto LABEL_52;
      }
    }
    else if ( (v31 & 1) == 0 )
    {
      goto LABEL_35;
    }
    operator delete(v32);
    if ( ((unsigned __int8)v29 & 1) == 0 )
    {
LABEL_36:
      if ( (v43[0] & 1) == 0 )
        goto LABEL_37;
      goto LABEL_53;
    }
LABEL_52:
    operator delete(v30[1]);
    if ( (v43[0] & 1) == 0 )
    {
LABEL_37:
      if ( !func.functor.type.const_qualified )
        goto LABEL_55;
LABEL_54:
      operator delete(ptr);
      goto LABEL_55;
    }
LABEL_53:
    operator delete(v44);
    if ( !func.functor.type.const_qualified )
      goto LABEL_55;
    goto LABEL_54;
  }
  v11 = *((_QWORD *)this + 1);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v12 )
  {
    _InterlockedAdd(v12 + 3, 1u);
    _InterlockedAdd(v12 + 3, 1u);
    v38 = 0;
    _InterlockedAdd(v12 + 3, 1u);
    _InterlockedAdd(v12 + 3, 1u);
    _InterlockedAdd(v12 + 3, 1u);
    _InterlockedAdd(v12 + 3, 1u);
    v39 = v11;
    v40 = v12;
    _InterlockedAdd(v12 + 3, 1u);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    v38 = (unsigned __int64)off_2881CB8;
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
  else
  {
    v39 = *((_QWORD *)this + 1);
    v40 = 0;
    v38 = (unsigned __int64)off_2881CB8;
  }
  v21 = (__int64 (__fastcall ***)())&v38;
  RBX::TimerService::delay(v10, func, 300.0);
  if ( v38 )
  {
    if ( (v38 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
      {
        v21 = (__int64 (__fastcall ***)())&v39;
        v22(&v39, &v39, 2);
      }
    }
    v38 = 0;
  }
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall ***)()))(*(_QWORD *)v12 + 24LL))(v12, v21);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall ***)()))(*(_QWORD *)v12 + 24LL))(v12, v21);
  }
LABEL_55:
  v23 = (rbx::signal<void (double)> *)((char *)*px + 1256);
  function.f_ = (boost::_mfi::mf1<void,RBX::PlayerConfigurer,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::PlayerConfigurer::onPlayerIdled;
  function.l_.a1_.t_ = (RBX::PlayerConfigurer *)this;
  rbx::signal<void ()(double)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,double>,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer*>,boost::arg<1>>>>(
    v23,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PlayerConfigurer,double>,boost::_bi::list2<boost::_bi::value<RBX::PlayerConfigurer *>,boost::arg<1> > > *)&function);
  if ( rbx::signals::connection::operator!=(this + 52, (const rbx::signals::connection *)&func.functor.data + 1) )
  {
    rbx::signals::connection::disconnect(this + 52);
    rbx::signals::connection::operator=(this + 52, (const rbx::signals::connection *)&func.functor.data + 1);
  }
  v24 = (void *)*((_QWORD *)&func.functor.data + 1);
  if ( *((_QWORD *)&func.functor.data + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&func.functor.data + 1) + 4LL), 1u) )
  {
    operator delete(v24);
  }
  v25 = *px;
  function.l_.a1_.t_ = (RBX::PlayerConfigurer *)(&stru_3330F0 + 16);
  LOBYTE(function.f_.f_) = 36;
  *(__m128i *)((char *)&function.f_ + 1) = _mm_loadu_si128(&xmmword_3FC40C);
  ParamBool = RBX::GameConfigurer::getParamBool((RBX::GameConfigurer *)this, (const std::string *)&function);
  RBX::Player::setUnder13(v25, ParamBool);
  if ( ((__int64)function.f_.f_ & 1) != 0 )
    operator delete(function.l_.a1_.t_);
}


// Address: 0xeee180 | Name: _ZN3RBX16PlayerConfigurer15onPlayerChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::PlayerConfigurer::onPlayerChanged(
        RBX::PlayerConfigurer *this,
        const RBX::Reflection::PropertyDescriptor *propertyDescriptor)
{
  const RBX::Name *name; // rdi
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  bool v12; // cl
  RBX::Instance *Terrain; // rax
  const RBX::MegaClusterInstance *v14; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v17; // al
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  const char *v22; // rdx
  int ParamInt; // ebx
  const std::string *ParamInt64; // rax
  boost::weak_ptr<RBX::DataModel> v25; // rdi
  int64_t v26; // rcx
  boost::detail::sp_counted_base *v27; // rdi
  RBX::TimerService *v28; // rax
  RBX::TimerService *v29; // r14
  volatile signed __int32 *v30; // rax
  boost::shared_ptr<RBX::GamePerfMonitor> v31; // rdx
  void *p_functor; // rsi
  void (__fastcall *v33)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v35; // rbx
  char value[64]; // [rsp+0h] [rbp-128h] BYREF
  __int128 weakDataModel; // [rsp+40h] [rbp-E8h] BYREF
  void *v38; // [rsp+50h] [rbp-D8h]
  __int64 a1; // [rsp+60h] [rbp-C8h] BYREF
  volatile signed __int32 *v40; // [rsp+68h] [rbp-C0h]
  __int128 v41; // [rsp+70h] [rbp-B8h] BYREF
  void *v42; // [rsp+80h] [rbp-A8h]
  double v43; // [rsp+90h] [rbp-98h]
  boost::function0<void>_0 v44; // [rsp+98h] [rbp-90h] BYREF
  boost::weak_ptr<RBX::DataModel> v45; // [rsp+B8h] [rbp-70h] BYREF
  _BYTE v46[16]; // [rsp+C8h] [rbp-60h] BYREF
  void *v47; // [rsp+D8h] [rbp-50h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamePerfMonitor,bool>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GamePerfMonitor> >,boost::_bi::value<bool> > > v48; // [rsp+E0h] [rbp-48h] BYREF

  name = propertyDescriptor->name;
  v4 = *(unsigned __int8 *)name;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)name + 1) != 9 )
      return;
  }
  else if ( v4 >> 1 != 9 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(name, 0, -1, "Character", 9) )
  {
    *((_BYTE *)this + 80) = 0;
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 51);
    if ( *((_BYTE *)this + 54) )
      goto LABEL_61;
    *((_BYTE *)this + 54) = 1;
    *((_QWORD *)&weakDataModel + 1) = 0;
    v38 = 0;
    LOBYTE(weakDataModel) = 16;
    *(_QWORD *)((char *)&weakDataModel + 1) = 0x6E696F4A656D6147LL;
    *(_QWORD *)&value[8] = 0;
    *(_QWORD *)&value[16] = 0;
    value[0] = 14;
    strcpy(&value[1], "Success");
    v43 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::PlayerConfigurer::reportDuration(
      (RBX::GameConfigurer *)this,
      (const std::string *)&weakDataModel,
      (const std::string *)value,
      v43 - *((double *)this + 8),
      0);
    if ( (value[0] & 1) != 0 )
      operator delete(*(void **)&value[16]);
    if ( (weakDataModel & 1) != 0 )
      operator delete(v38);
    if ( stru_2A2C6C0.value )
    {
      if ( byte_2A2C79C )
      {
        FLog::FastLog(byte_2A2C79C, "Game Join", 0);
        if ( byte_2A2C79C )
          FLog::FastLogFormatted(byte_2A2C79C, "0, 0, 0, 0");
      }
    }
    *((double *)this + 21) = v43 - *((double *)this + 12);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "GameJoinTime", 0.0);
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)value);
    v5 = std::string::insert(value, 0, "GameJoinSuccess_");
    v38 = *(void **)(v5 + 16);
    weakDataModel = *(_OWORD *)v5;
    *(_OWORD *)v5 = 0;
    *(_QWORD *)(v5 + 16) = 0;
    if ( (value[0] & 1) != 0 )
      operator delete(*(void **)&value[16]);
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v46);
    v6 = std::string::insert(v46, 0, "GameJoinSuccess,GameJoin");
    v42 = *(void **)(v6 + 16);
    v41 = *(_OWORD *)v6;
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    v7 = std::string::append(&v41, ",");
    *(_QWORD *)&value[48] = *(_QWORD *)(v7 + 16);
    *(_OWORD *)&value[32] = *(_OWORD *)v7;
    *(_OWORD *)v7 = 0;
    *(_QWORD *)(v7 + 16) = 0;
    if ( (weakDataModel & 1) != 0 )
    {
      v8 = (char *)v38;
      v9 = *((_QWORD *)&weakDataModel + 1);
    }
    else
    {
      v9 = (unsigned __int64)(unsigned __int8)weakDataModel >> 1;
      v8 = (char *)&weakDataModel + 1;
    }
    v10 = std::string::append(&value[32], v8, v9);
    *(_QWORD *)&value[16] = *(_QWORD *)(v10 + 16);
    *(_OWORD *)value = *(_OWORD *)v10;
    *(_OWORD *)v10 = 0;
    *(_QWORD *)(v10 + 16) = 0;
    RBX::PlayerConfigurer::reportCounter((RBX::PlayerConfigurer *)&value[32], (const std::string *)value, 0);
    if ( (value[0] & 1) != 0 )
    {
      operator delete(*(void **)&value[16]);
      if ( (value[32] & 1) == 0 )
      {
LABEL_23:
        if ( (v41 & 1) == 0 )
          goto LABEL_24;
        goto LABEL_32;
      }
    }
    else if ( (value[32] & 1) == 0 )
    {
      goto LABEL_23;
    }
    operator delete(*(void **)&value[48]);
    if ( (v41 & 1) == 0 )
    {
LABEL_24:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_26;
      goto LABEL_25;
    }
LABEL_32:
    operator delete(v42);
    if ( (v46[0] & 1) == 0 )
    {
LABEL_26:
      *(_OWORD *)&value[8] = 0;
      value[0] = 12;
      strcpy(&value[1], "InGame");
      RBX::Stats::reportGameStatus((const std::string *)value, 0);
      if ( (value[0] & 1) != 0 )
        operator delete(*(void **)&value[16]);
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL))->px;
      if ( px )
        v12 = BYTE1(px[2].weak_this_.px) != 0;
      else
        v12 = 0;
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::PlayerConfigurer *)((char *)this + 312),
        "CharacterAutoSpawn",
        v12);
      Terrain = RBX::WorldRoot::getTerrain(*(const RBX::WorldRoot **)(*((_QWORD *)this + 3) + 792LL));
      v14 = (const RBX::MegaClusterInstance *)Terrain;
      v17 = Terrain
         && (descriptor = Terrain->descriptor,
             DescriptorPtr = Class_getDescriptorPtr(0),
             *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
         && RBX::MegaClusterInstance::isAllocated(v14);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "HasTerrain", v17);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::PlayerConfigurer *)((char *)this + 312),
        "StreamingEnabled",
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 792LL) + 1064LL));
      if ( (__int64)(((unsigned __int64)(RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[1]
                                       - LODWORD(RBX::TeleportService::previousPlaceId.storage.px)) << 32)
                   | (RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[0]
                    - LODWORD(RBX::TeleportService::previousPlaceId.storage.px))) > 0 )
        RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "Mode", "Teleport", 1);
      RBX::SystemUtil::getNetworkType((RBX::SystemUtil *)value);
      if ( (value[0] & 1) != 0 )
      {
        if ( !*(_QWORD *)&value[8] )
          goto LABEL_49;
      }
      else if ( !((unsigned __int64)(unsigned __int8)value[0] >> 1) )
      {
LABEL_49:
        *(_WORD *)&value[46] = 0;
        *(_QWORD *)&value[48] = 0;
        value[32] = 24;
        strcpy(&value[33], "DataCenterId");
        ParamInt = RBX::GameConfigurer::getParamInt((RBX::GameConfigurer *)this, (const std::string *)&value[32]);
        if ( (value[32] & 1) != 0 )
          operator delete(*(void **)&value[48]);
        if ( ParamInt )
        {
          *((_DWORD *)this + 68) = ParamInt;
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::PlayerConfigurer *)((char *)this + 312),
            "DataCenterId",
            ParamInt);
        }
        if ( !stru_29FB898.value || !stru_29FB8B0.value )
        {
          *(_QWORD *)&value[48] = 0;
          value[32] = 28;
          strcpy(&value[33], "ClientJoin_All");
          RBX::Analytics::InfluxDb::Points::report(
            (RBX::PlayerConfigurer *)((char *)this + 312),
            (const std::string *)&value[32],
            dword_29FB84C,
            0);
          if ( (value[32] & 1) != 0 )
            operator delete(*(void **)&value[48]);
        }
        *((double *)this + 9) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
        *((_BYTE *)this + 55) = 0;
        if ( (value[0] & 1) != 0 )
          operator delete(*(void **)&value[16]);
        if ( (weakDataModel & 1) != 0 )
          operator delete(v38);
LABEL_61:
        if ( !stru_29FC000.value )
        {
          if ( *((_QWORD *)this + 49) )
          {
            v28 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3)
                                                                                               + 136LL));
            if ( v28 )
            {
              v29 = v28;
              a1 = *((_QWORD *)this + 49);
              v30 = (volatile signed __int32 *)*((_QWORD *)this + 50);
              v40 = v30;
              if ( v30 )
                _InterlockedAdd(v30 + 2, 1u);
              v31.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
              v31.px = 0;
              boost::bind<void,RBX::GamePerfMonitor,bool,boost::shared_ptr<RBX::GamePerfMonitor>,bool>(
                &v48,
                RBX::GamePerfMonitor::setPostDiagStats,
                v31,
                1);
              boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamePerfMonitor,bool>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GamePerfMonitor>>,boost::_bi::value<bool>>>>(
                &v44,
                *(boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamePerfMonitor,bool>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::GamePerfMonitor> >,boost::_bi::value<bool> > > *)value,
                (boost::enable_if_c<true,int>::type)&v48);
              p_functor = &v44;
              RBX::TimerService::delay(v29, *(boost::function0<void>_0 *)value, 120.0);
              if ( v44.vtable )
              {
                if ( ((__int64)v44.vtable & 1) == 0 )
                {
                  v33 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v33 )
                  {
                    p_functor = &v44.functor;
                    v33(&v44.functor, &v44.functor, 2);
                  }
                }
                v44.vtable = 0;
              }
              pi = v48.l_.a1_.t_.pn.pi_;
              if ( v48.l_.a1_.t_.pn.pi_ )
              {
                if ( !_InterlockedSub(&v48.l_.a1_.t_.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))pi->_vptr$sp_counted_base + 2))(
                    pi,
                    p_functor);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
              }
              v35 = v40;
              if ( v40 )
              {
                if ( !_InterlockedSub(v40 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v35 + 16LL))(v35, p_functor);
                  if ( !_InterlockedSub(v35 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                }
              }
            }
          }
          return;
        }
        if ( *((_BYTE *)this + 48) )
          return;
        RBX::weak_from<RBX::DataModel>(&v45, *((RBX::DataModel **)this + 3));
        *(_QWORD *)&value[8] = 0;
        *(_QWORD *)&value[16] = 0;
        value[0] = 14;
        strcpy(&value[1], "BaseUrl");
        RBX::GameConfigurer::getParamString((__int64)&weakDataModel, (__int64)this, value);
        *(_OWORD *)&value[40] = 0;
        value[32] = 12;
        strcpy(&value[33], "UserId");
        ParamInt64 = (const std::string *)RBX::GameConfigurer::getParamInt64(
                                            (RBX::GameConfigurer *)this,
                                            (const std::string *)&value[32]);
        v25.px = &v45;
        v25.pn.pi_ = (boost::detail::sp_counted_base *)&weakDataModel;
        RBX::GamePerfMonitor::start(v25, ParamInt64, v26);
        if ( (value[32] & 1) != 0 )
        {
          operator delete(*(void **)&value[48]);
          if ( (weakDataModel & 1) == 0 )
          {
LABEL_65:
            if ( (value[0] & 1) == 0 )
              goto LABEL_67;
            goto LABEL_66;
          }
        }
        else if ( (weakDataModel & 1) == 0 )
        {
          goto LABEL_65;
        }
        operator delete(v38);
        if ( (value[0] & 1) == 0 )
        {
LABEL_67:
          v27 = v45.pn.pi_;
          if ( v45.pn.pi_ )
          {
            if ( !_InterlockedSub(&v45.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
          }
          return;
        }
LABEL_66:
        operator delete(*(void **)&value[16]);
        goto LABEL_67;
      }
      std::string::operator=((soap *)((char *)this + 224), (int)value, v18, v19, v20, v21);
      if ( (value[0] & 1) != 0 )
        v22 = *(const char **)&value[16];
      else
        v22 = &value[1];
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "NetworkType", v22);
      goto LABEL_49;
    }
LABEL_25:
    operator delete(v47);
    goto LABEL_26;
  }
}


// Address: 0xeeec50 | Name: _ZN3RBX16PlayerConfigurer14onAvatarLoadedERb
void __fastcall RBX::PlayerConfigurer::onAvatarLoaded(RBX::PlayerConfigurer *this, bool *hasAvatarFlag)
{
  double v2; // xmm1_8
  _BOOL8 v5; // rbp
  const char *v6; // rsi
  double v7; // xmm0_8
  RBX::Instance *v8; // rdi
  RBX::Player *LocalPlayer; // rax
  RBX::Humanoid *v10; // rax
  _BOOL8 v11; // rdx
  double *v12; // r14
  unsigned __int64 v13; // rax
  int v14; // ebp
  int v15; // ebx
  const char *v16; // rdx
  double *v17; // rdx
  __int64 v18; // rax
  const char *v19; // rdx
  double v20; // xmm0_8
  __int64 v21; // rax
  const char *v22; // rdx
  double v23; // xmm0_8
  __int64 v24; // rax
  const char *v25; // rdx
  double v26; // xmm0_8
  __int64 v27; // rax
  const char *v28; // rdx
  double v29; // xmm0_8
  __int64 v30; // rax
  const char *v31; // rdx
  double v32; // xmm0_8
  __int64 v33; // rax
  const char *v34; // rdx
  double v35; // xmm0_8
  __int64 v36; // rax
  const char *v37; // rdx
  double v38; // xmm0_8
  __int64 v39; // rax
  const char *v40; // rdx
  double v41; // xmm0_8
  __int64 v42; // rax
  const char *v43; // rdx
  __int64 v44; // rax
  const char *v45; // rdx
  const char *v46; // rbp
  const char *v47; // rcx
  double v48; // xmm0_8
  __int64 v49; // rax
  const char *v50; // rdx
  const char *v51; // rcx
  double v52; // xmm0_8
  __int64 v53; // rax
  const char *v54; // rdx
  const char *v55; // rcx
  double v56; // xmm0_8
  __int64 v57; // rax
  const char *v58; // rdx
  const char *v59; // rcx
  double v60; // xmm0_8
  __int64 v61; // rax
  const char *v62; // rdx
  const char *v63; // rcx
  double v64; // xmm0_8
  __int64 v65; // rax
  const char *v66; // rdx
  const char *v67; // rcx
  double v68; // xmm0_8
  __int64 v69; // rax
  const char *v70; // rdx
  const char *v71; // rcx
  double v72; // xmm0_8
  __int64 v73; // rax
  const char *v74; // rdx
  const char *v75; // rcx
  double v76; // xmm0_8
  __int64 v77; // rax
  const char *v78; // rdx
  __int64 v79; // rax
  const char *v80; // rdx
  double v81; // xmm0_8
  __int64 v82; // rax
  const char *v83; // rdx
  double v84; // xmm0_8
  __int64 v85; // rax
  const char *v86; // rdx
  double v87; // xmm0_8
  __int64 v88; // rax
  const char *v89; // rdx
  double v90; // xmm0_8
  __int64 v91; // rax
  const char *v92; // rdx
  double v93; // xmm0_8
  __int64 v94; // rax
  const char *v95; // rdx
  double v96; // xmm0_8
  __int64 v97; // rax
  const char *v98; // rdx
  double v99; // xmm0_8
  __int64 v100; // rax
  const char *v101; // rdx
  double v102; // xmm0_8
  __int64 v103; // rax
  const char *v104; // r15
  __int64 v105; // rax
  char *v106; // rbx
  void **v107; // rax
  void **v108; // rbp
  char *v109; // rdi
  int v110; // ebp
  int PairIntValue; // ebx
  float v112; // xmm0_4
  float v113; // xmm0_4
  double *v114; // rax
  float v115; // xmm0_4
  float v116; // xmm1_4
  char *v117; // rax
  float v118; // xmm0_4
  float v119; // xmm1_4
  float v120; // xmm0_4
  double *v121; // rax
  float v122; // xmm0_4
  char *v123; // rax
  float v124; // xmm0_4
  double *v125; // rax
  float v126; // xmm1_4
  float v127; // xmm0_4
  float v128; // xmm1_4
  double *v129; // rbx
  char *v130; // rax
  float v131; // xmm0_4
  float v132; // xmm1_4
  float v133; // xmm0_4
  double *v134; // rax
  void **v135; // rbx
  void **v136; // rax
  void **v137; // rbp
  void *v138; // rdi
  int v139; // ebp
  int v140; // ebx
  double v141; // xmm0_8
  double v142; // xmm0_8
  double v143; // xmm2_8
  double v144; // xmm0_8
  double v145; // xmm0_8
  double v146; // xmm0_8
  void **v147; // rbx
  void **v148; // rax
  void **v149; // rbp
  void *v150; // rdi
  float v151; // xmm4_4
  float v152; // xmm4_4
  float v153; // xmm4_4
  float v154; // xmm4_4
  float v155; // xmm4_4
  float v156; // xmm4_4
  float v157; // xmm4_4
  float v158; // xmm4_4
  float v159; // xmm4_4
  float v160; // xmm4_4
  float v161; // xmm4_4
  float v162; // xmm4_4
  float v163; // xmm4_4
  float v164; // xmm4_4
  float v165; // xmm4_4
  float v166; // xmm4_4
  float v167; // xmm4_4
  float v168; // xmm4_4
  float v169; // xmm4_4
  float v170; // xmm4_4
  bool v171; // bl
  bool v172; // al
  bool v173; // bp
  unsigned __int64 v174; // rax
  int v175; // eax
  char v176; // al
  unsigned __int64 v177; // rcx
  int v178; // edx
  _BYTE v179[24]; // [rsp+0h] [rbp-388h] BYREF
  char v180; // [rsp+18h] [rbp-370h]
  void *v181[2]; // [rsp+20h] [rbp-368h] BYREF
  void *ptr; // [rsp+30h] [rbp-358h]
  _QWORD v183[4]; // [rsp+40h] [rbp-348h] BYREF
  __int128 __args; // [rsp+60h] [rbp-328h] BYREF
  void *v185; // [rsp+70h] [rbp-318h]
  double v186; // [rsp+80h] [rbp-308h]
  double v187; // [rsp+88h] [rbp-300h]
  _QWORD v188[4]; // [rsp+90h] [rbp-2F8h] BYREF
  _QWORD v189[4]; // [rsp+B0h] [rbp-2D8h] BYREF
  _QWORD v190[3]; // [rsp+D0h] [rbp-2B8h] BYREF
  double v191; // [rsp+E8h] [rbp-2A0h]
  char v192; // [rsp+F0h] [rbp-298h]
  char v193[13]; // [rsp+F1h] [rbp-297h] BYREF
  __int16 v194; // [rsp+FEh] [rbp-28Ah]
  void *v195; // [rsp+100h] [rbp-288h]
  char v196; // [rsp+110h] [rbp-278h]
  char v197[13]; // [rsp+111h] [rbp-277h] BYREF
  __int16 v198; // [rsp+11Eh] [rbp-26Ah]
  void *v199; // [rsp+120h] [rbp-268h]
  void *v200[3]; // [rsp+130h] [rbp-258h] BYREF
  void *v201[3]; // [rsp+150h] [rbp-238h] BYREF
  void *v202[3]; // [rsp+170h] [rbp-218h] BYREF
  char v203; // [rsp+190h] [rbp-1F8h]
  char v204[15]; // [rsp+191h] [rbp-1F7h] BYREF
  void *v205; // [rsp+1A0h] [rbp-1E8h]
  char v206; // [rsp+1B0h] [rbp-1D8h]
  char v207[11]; // [rsp+1B1h] [rbp-1D7h] BYREF
  int v208; // [rsp+1BCh] [rbp-1CCh]
  void *v209; // [rsp+1C0h] [rbp-1C8h]
  char v210; // [rsp+1D0h] [rbp-1B8h]
  __int64 v211; // [rsp+1D1h] [rbp-1B7h]
  _BYTE v212[7]; // [rsp+1D9h] [rbp-1AFh]
  void *v213; // [rsp+1E0h] [rbp-1A8h]
  void *v214[3]; // [rsp+1F0h] [rbp-198h] BYREF
  char v215; // [rsp+208h] [rbp-180h]
  char v216[15]; // [rsp+209h] [rbp-17Fh] BYREF
  void *v217; // [rsp+218h] [rbp-170h]
  __int128 v218; // [rsp+220h] [rbp-168h]
  void *v219; // [rsp+230h] [rbp-158h]
  __int128 v220; // [rsp+240h] [rbp-148h]
  void *v221; // [rsp+250h] [rbp-138h]
  __int128 v222; // [rsp+260h] [rbp-128h]
  void *v223; // [rsp+270h] [rbp-118h]
  __int128 v224; // [rsp+280h] [rbp-108h]
  void *v225; // [rsp+290h] [rbp-F8h]
  __int128 v226; // [rsp+2A0h] [rbp-E8h]
  void *v227; // [rsp+2B0h] [rbp-D8h]
  __int128 v228; // [rsp+2C0h] [rbp-C8h]
  void *v229; // [rsp+2D0h] [rbp-B8h]
  __int128 v230; // [rsp+2E0h] [rbp-A8h]
  void *v231; // [rsp+2F0h] [rbp-98h]
  __int128 v232; // [rsp+300h] [rbp-88h]
  void *v233; // [rsp+310h] [rbp-78h]
  __int128 v234; // [rsp+320h] [rbp-68h]
  void *v235; // [rsp+330h] [rbp-58h]
  __int128 v236; // [rsp+340h] [rbp-48h] BYREF
  void *v237; // [rsp+350h] [rbp-38h]

  if ( !*hasAvatarFlag )
  {
    *hasAvatarFlag = 1;
    v186 = RBX::Time::now<(RBX::Time::SampleMethod)2>() - *((double *)this + 12);
    v5 = (bool *)((char *)this + 56) == hasAvatarFlag;
    v6 = "AvatarClusterTime";
    if ( (bool *)((char *)this + 56) == hasAvatarFlag )
      v6 = "AvatarTextureTime";
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), v6, v2);
    v7 = v186;
    *((double *)this + v5 + 22) = v186;
    if ( *((_BYTE *)this + 56) )
    {
      if ( *((_BYTE *)this + 57) )
      {
        *((double *)this + 24) = v7;
        if ( stru_2A2C6C0.value )
        {
          if ( byte_2A2C79C )
          {
            FLog::FastLog(byte_2A2C79C, "Avatar Load", 0);
            if ( byte_2A2C79C )
              FLog::FastLogFormatted(byte_2A2C79C, "0, 0, 0, 0", v186);
          }
        }
        RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "AvatarLoadTime", v2);
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 54);
        v8 = (RBX::Instance *)*((_QWORD *)this + 3);
        if ( v8 )
          v8 = (RBX::Instance *)((char *)v8 + 136);
        LocalPlayer = RBX::Players::findLocalPlayer(v8);
        if ( LocalPlayer )
        {
          v10 = RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)LocalPlayer + 20));
          if ( v10 )
          {
            v11 = *((_DWORD *)v10 + 177) != 0;
            *((_BYTE *)this + 285) = *((_DWORD *)v10 + 177) != 0;
            RBX::Analytics::InfluxDb::Points::addPoint((RBX::PlayerConfigurer *)((char *)this + 312), "AvatarR15", v11);
          }
        }
        ptr = 0;
        LOBYTE(v181[0]) = 28;
        strcpy((char *)v181 + 1, "ClientJoin_All");
        RBX::Analytics::InfluxDb::Points::report(
          (RBX::PlayerConfigurer *)((char *)this + 312),
          (const std::string *)v181,
          dword_29FB84C,
          0);
        if ( ((__int64)v181[0] & 1) != 0 )
          operator delete(ptr);
        v12 = (double *)((char *)this + 192);
        if ( !stru_29FB8C8.value || !stru_29FB898.value || !stru_29FB8B0.value )
        {
LABEL_264:
          v110 = dword_29FB914;
          if ( (xmmword_29FB920 & 1) != 0 )
          {
            if ( !*(&xmmword_29FB920 + 1) )
              goto LABEL_272;
          }
          else if ( !((unsigned __int64)xmmword_29FB920 >> 1) )
          {
            goto LABEL_272;
          }
          *(_OWORD *)v181 = 0;
          ptr = 0;
          LOWORD(v181[0]) = 11266;
          BYTE2(v181[0]) = 0;
          PairIntValue = RBX::Network::getPairIntValue(
                           (const std::string *)&xmmword_2AB75D0,
                           (const std::string *)&xmmword_29FB920,
                           (const std::string *)v181);
          if ( ((__int64)v181[0] & 1) != 0 )
            operator delete(ptr);
          if ( PairIntValue != -1 )
            v110 = PairIntValue;
LABEL_272:
          if ( rand() % 10000 >= v110 )
            goto LABEL_347;
          *(_OWORD *)v181 = 0;
          ptr = 0;
          v112 = *((double *)this + 21);
          *(float *)v179 = v112;
          std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[11],float>(
            (std::vector<std::pair<std::string,double>> *)v181,
            (const char (*)[11])"LaunchTime",
            (float *)v179);
          std::operator+<char>(v179, "LaunchTime_Country_", &xmmword_2AB75D0);
          v113 = *((double *)this + 21);
          *(float *)&__args = v113;
          v114 = (double *)v181[1];
          if ( v181[1] >= ptr )
          {
            std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,float>(
              (std::vector<std::pair<std::string,double>> *)v181,
              (std::string *)v179,
              (float *)&__args);
            if ( (v179[0] & 1) != 0 )
              operator delete(*(void **)&v179[16]);
          }
          else
          {
            *((_QWORD *)v181[1] + 2) = *(_QWORD *)&v179[16];
            *(_OWORD *)v114 = *(_OWORD *)v179;
            memset(v179, 0, sizeof(v179));
            v114[3] = v113;
            v181[1] = (char *)v181[1] + 32;
          }
          v115 = *((double *)this + 24);
          v116 = *((double *)this + 21);
          *(float *)v179 = v115 - v116;
          v117 = (char *)v181[1];
          if ( v181[1] >= ptr )
          {
            std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[18],float>(
              (std::vector<std::pair<std::string,double>> *)v181,
              (const char (*)[18])xmmword_444D80,
              (float *)v179);
          }
          else
          {
            *(_OWORD *)v181[1] = 0;
            *((_QWORD *)v117 + 2) = 0;
            strcpy(v117, "\"AssetOnlyLoadTime");
            *((double *)v117 + 3) = *(float *)v179;
            v181[1] = (char *)v181[1] + 32;
          }
          std::operator+<char>(v179, "AssetOnlyLoadTime_Country_", &xmmword_2AB75D0);
          v118 = *((double *)this + 24);
          v119 = *((double *)this + 21);
          v120 = v118 - v119;
          *(float *)&__args = v120;
          v121 = (double *)v181[1];
          if ( v181[1] >= ptr )
          {
            std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,float>(
              (std::vector<std::pair<std::string,double>> *)v181,
              (std::string *)v179,
              (float *)&__args);
            if ( (v179[0] & 1) != 0 )
              operator delete(*(void **)&v179[16]);
          }
          else
          {
            *((_QWORD *)v181[1] + 2) = *(_QWORD *)&v179[16];
            *(_OWORD *)v121 = *(_OWORD *)v179;
            memset(v179, 0, sizeof(v179));
            v121[3] = v120;
            v181[1] = (char *)v181[1] + 32;
          }
          if ( isMobile() )
          {
            v122 = *((double *)this + 21);
            *(float *)v179 = v122;
            v123 = (char *)v181[1];
            if ( v181[1] >= ptr )
            {
              std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[18],float>(
                (std::vector<std::pair<std::string,double>> *)v181,
                (const char (*)[18])xmmword_44E909,
                (float *)v179);
            }
            else
            {
              *(_OWORD *)v181[1] = 0;
              *((_QWORD *)v123 + 2) = 0;
              strcpy(v123, "\"LaunchTime_Mobile");
              *((double *)v123 + 3) = *(float *)v179;
              v181[1] = (char *)v181[1] + 32;
            }
            std::operator+<char>(v179, "LaunchTime_Mobile_Country_", &xmmword_2AB75D0);
            v124 = *((double *)this + 21);
            *(float *)&__args = v124;
            v125 = (double *)v181[1];
            if ( v181[1] >= ptr )
            {
              std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,float>(
                (std::vector<std::pair<std::string,double>> *)v181,
                (std::string *)v179,
                (float *)&__args);
              if ( (v179[0] & 1) != 0 )
                operator delete(*(void **)&v179[16]);
            }
            else
            {
              *((_QWORD *)v181[1] + 2) = *(_QWORD *)&v179[16];
              *(_OWORD *)v125 = *(_OWORD *)v179;
              memset(v179, 0, sizeof(v179));
              v125[3] = v124;
              v181[1] = (char *)v181[1] + 32;
            }
            v126 = *((double *)this + 24);
            v127 = *((double *)this + 21);
            v128 = v126 - v127;
            *(float *)v179 = v128;
            v129 = (double *)v181[1];
            if ( v181[1] >= ptr )
            {
              std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<char const(&)[25],float>(
                (std::vector<std::pair<std::string,double>> *)v181,
                (const char (*)[25])xmmword_3F139A,
                (float *)v179);
            }
            else
            {
              *(float *)&v186 = v128;
              *(_OWORD *)v181[1] = 0;
              v129[2] = 0.0;
              v130 = (char *)operator new(0x20u);
              *((_QWORD *)v129 + 2) = v130;
              *(_OWORD *)v129 = *(_OWORD *)&userJoinData.vtable;
              strcpy(v130, "AssetOnlyLoadTime_Mobile");
              v129[3] = *(float *)&v186;
              v181[1] = (char *)v181[1] + 32;
            }
            std::operator+<char>(v179, "AssetOnlyLoadTime_Mobile_Country_", &xmmword_2AB75D0);
            v131 = *((double *)this + 24);
            v132 = *((double *)this + 21);
            v133 = v131 - v132;
            *(float *)&__args = v133;
            v134 = (double *)v181[1];
            if ( v181[1] < ptr )
            {
              *((_QWORD *)v181[1] + 2) = *(_QWORD *)&v179[16];
              *(_OWORD *)v134 = *(_OWORD *)v179;
              memset(v179, 0, sizeof(v179));
              v134[3] = v133;
              v181[1] = (char *)v181[1] + 32;
              if ( !stru_29FB9A0.value )
              {
LABEL_339:
                RBX::Analytics::EphemeralCounter::bulkReportStats(
                  (const RBX::Analytics::EphemeralCounter::StatsVector *)v181,
                  0);
                v135 = (void **)v181[0];
                if ( v181[0] )
                {
                  v136 = (void **)v181[1];
                  if ( v181[1] == v181[0] )
                  {
                    v138 = v181[0];
                  }
                  else
                  {
                    do
                    {
                      v137 = v136 - 4;
                      if ( (*(_BYTE *)(v136 - 4) & 1) != 0 )
                        operator delete(*(v136 - 2));
                      v136 = v137;
                    }
                    while ( v135 != v137 );
                    v138 = v181[0];
                  }
                  v181[1] = v135;
                  operator delete(v138);
                }
LABEL_347:
                if ( !stru_29FBAB0.value )
                {
LABEL_379:
                  if ( stru_29FB8E0.value )
                  {
                    if ( byte_284AFF0 )
                    {
                      FLog::FastLog(byte_284AFF0, "======== Join Times =======", 0);
                      if ( byte_284AFF0 )
                      {
                        FLog::FastLogF(byte_284AFF0, "VideoAdFinishedTime   : %.4f", 0.0, 0.0, 0.0, v151);
                        if ( byte_284AFF0 )
                        {
                          FLog::FastLogF(byte_284AFF0, "StartGameTime         : %.4f", 0.0, 0.0, 0.0, v152);
                          if ( byte_284AFF0 )
                          {
                            FLog::FastLogF(byte_284AFF0, "PlacelauncherStartTime: %.4f", 0.0, 0.0, 0.0, v153);
                            if ( byte_284AFF0 )
                            {
                              FLog::FastLogF(byte_284AFF0, "FetchedJoinScriptTime : %.4f", 0.0, 0.0, 0.0, v154);
                              if ( byte_284AFF0 )
                              {
                                FLog::FastLogF(byte_284AFF0, "PlayerConfigureTime   : %.4f", 0.0, 0.0, 0.0, v155);
                                if ( byte_284AFF0 )
                                {
                                  FLog::FastLogF(byte_284AFF0, "ConnectTime           : %.4f", 0.0, 0.0, 0.0, v156);
                                  if ( byte_284AFF0 )
                                  {
                                    FLog::FastLogF(byte_284AFF0, "ReceivedGlobalsTime   : %.4f", 0.0, 0.0, 0.0, v157);
                                    if ( byte_284AFF0 )
                                    {
                                      FLog::FastLogF(byte_284AFF0, "GameLoadTime          : %.4f", 0.0, 0.0, 0.0, v158);
                                      if ( byte_284AFF0 )
                                      {
                                        FLog::FastLogF(
                                          byte_284AFF0,
                                          "GameJoinTime          : %.4f",
                                          0.0,
                                          0.0,
                                          0.0,
                                          v159);
                                        if ( byte_284AFF0 )
                                        {
                                          FLog::FastLogF(
                                            byte_284AFF0,
                                            "AvatarLoadTime        : %.4f",
                                            0.0,
                                            0.0,
                                            0.0,
                                            v160);
                                          if ( byte_284AFF0 )
                                          {
                                            FLog::FastLogF(
                                              byte_284AFF0,
                                              "Connect-Ava           : %.4f",
                                              0.0,
                                              0.0,
                                              0.0,
                                              v161);
                                            if ( byte_284AFF0 )
                                            {
                                              FLog::FastLog(byte_284AFF0, "======== Join Times (Delta) =======", 0);
                                              if ( byte_284AFF0 )
                                              {
                                                FLog::FastLogF(
                                                  byte_284AFF0,
                                                  "UserClickToStartGameTime        : %.4f",
                                                  0.0,
                                                  0.0,
                                                  0.0,
                                                  v162);
                                                if ( byte_284AFF0 )
                                                {
                                                  FLog::FastLogF(
                                                    byte_284AFF0,
                                                    "StartGameToPlacelauncherStart   : %.4f",
                                                    0.0,
                                                    0.0,
                                                    0.0,
                                                    v163);
                                                  if ( byte_284AFF0 )
                                                  {
                                                    FLog::FastLogF(
                                                      byte_284AFF0,
                                                      "PlacelauncherStartToJoinScript  : %.4f",
                                                      0.0,
                                                      0.0,
                                                      0.0,
                                                      v164);
                                                    if ( byte_284AFF0 )
                                                    {
                                                      FLog::FastLogF(
                                                        byte_284AFF0,
                                                        "FetchedScriptToPlayerConfTime   : %.4f",
                                                        0.0,
                                                        0.0,
                                                        0.0,
                                                        v165);
                                                      if ( byte_284AFF0 )
                                                      {
                                                        FLog::FastLogF(
                                                          byte_284AFF0,
                                                          "PlayerConfigToConnectTime       : %.4f",
                                                          0.0,
                                                          0.0,
                                                          0.0,
                                                          v166);
                                                        if ( byte_284AFF0 )
                                                        {
                                                          FLog::FastLogF(
                                                            byte_284AFF0,
                                                            "ConnectToReceivedGlobalsTime    : %.4f",
                                                            0.0,
                                                            0.0,
                                                            0.0,
                                                            v167);
                                                          if ( byte_284AFF0 )
                                                          {
                                                            FLog::FastLogF(
                                                              byte_284AFF0,
                                                              "ReceivedGlobalToGameLoadTime    : %.4f",
                                                              0.0,
                                                              0.0,
                                                              0.0,
                                                              v168);
                                                            if ( byte_284AFF0 )
                                                            {
                                                              FLog::FastLogF(
                                                                byte_284AFF0,
                                                                "GameLoadToGameJoinTime          : %.4f",
                                                                0.0,
                                                                0.0,
                                                                0.0,
                                                                v169);
                                                              if ( byte_284AFF0 )
                                                                FLog::FastLogF(
                                                                  byte_284AFF0,
                                                                  "GameJoinToAvatarLoadTime        : %.4f",
                                                                  0.0,
                                                                  0.0,
                                                                  0.0,
                                                                  v170);
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  return;
                }
                v139 = dword_29FBAC4;
                if ( (xmmword_29FBAD0 & 1) != 0 )
                {
                  if ( !*(&xmmword_29FBAD0 + 1) )
                  {
LABEL_356:
                    if ( rand() % 10000 < v139 )
                    {
                      *(_OWORD *)v181 = 0;
                      ptr = 0;
                      v141 = *((double *)this + 21) - *((double *)this + 14);
                      strcpy(&v179[17], "Time");
                      *(_WORD *)&v179[22] = 0;
                      strcpy(v179, "(AvatarReplicate");
                      generatePlaceSpecificAvatarLoadTimeStats((char *)this + 96, v181, v179, v141);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      v187 = *((double *)this + 20);
                      v186 = *((double *)this + 21);
                      __args = 0;
                      v185 = 0;
                      v185 = operator new(0x30u);
                      __args = xmmword_3EB1A0;
                      strcpy((char *)v185, "AvatarReplicatedTimeFromGameLoaded");
                      generatePlaceSpecificAvatarLoadTimeStats((char *)this + 96, v181, &__args, v186 - v187);
                      if ( (__args & 1) != 0 )
                        operator delete(v185);
                      v142 = *((double *)this + 23);
                      v143 = *((double *)this + 21);
                      v186 = *((double *)this + 22);
                      v191 = *((double *)this + 24);
                      HIBYTE(v189[2]) = 0;
                      strcpy((char *)v189, "*AvatarTextureLoadTime");
                      v187 = v143;
                      generatePlaceSpecificAvatarLoadTimeStats((char *)this + 96, v181, v189, v142 - v143);
                      v144 = v186 - v187;
                      if ( (v189[0] & 1) != 0 )
                      {
                        v186 = v186 - v187;
                        operator delete((void *)v189[2]);
                        v144 = v186;
                      }
                      strcpy((char *)&v188[2] + 1, "me");
                      HIDWORD(v188[2]) = 0;
                      strcpy((char *)v188, "$AvatarMeshLoadT");
                      generatePlaceSpecificAvatarLoadTimeStats((char *)this + 96, v181, v188, v144);
                      v145 = v191 - v187;
                      if ( (v188[0] & 1) != 0 )
                      {
                        v191 = v191 - v187;
                        operator delete((void *)v188[2]);
                        v145 = v191;
                      }
                      strcpy((char *)&v190[2] + 1, "Time");
                      HIWORD(v190[2]) = 0;
                      strcpy((char *)v190, "(AvatarAssetsLoa");
                      generatePlaceSpecificAvatarLoadTimeStats((char *)this + 96, v181, v190, v145);
                      if ( (v190[0] & 1) != 0 )
                        operator delete((void *)v190[2]);
                      v146 = *((double *)this + 24) - *((double *)this + 14);
                      strcpy((char *)&v183[2] + 1, "tal");
                      BYTE5(v183[2]) = 0;
                      HIWORD(v183[2]) = 0;
                      strcpy((char *)v183, "&AvatarLoadTimeT");
                      generatePlaceSpecificAvatarLoadTimeStats((char *)this + 96, v181, v183, v146);
                      if ( (v183[0] & 1) != 0 )
                        operator delete((void *)v183[2]);
                      v187 = *((double *)this + 20);
                      v186 = *((double *)this + 24);
                      v236 = 0;
                      v237 = 0;
                      v237 = operator new(0x20u);
                      v236 = *(_OWORD *)&stru_3EB180.vtable;
                      strcpy((char *)v237, "AvatarLoadTimeFromGameLoaded");
                      generatePlaceSpecificAvatarLoadTimeStats((char *)this + 96, v181, &v236, v186 - v187);
                      if ( (v236 & 1) != 0 )
                        operator delete(v237);
                      RBX::Analytics::EphemeralCounter::bulkReportStats(
                        (const RBX::Analytics::EphemeralCounter::StatsVector *)v181,
                        0);
                      v147 = (void **)v181[0];
                      if ( v181[0] )
                      {
                        v148 = (void **)v181[1];
                        if ( v181[1] == v181[0] )
                        {
                          v150 = v181[0];
                        }
                        else
                        {
                          do
                          {
                            v149 = v148 - 4;
                            if ( (*(_BYTE *)(v148 - 4) & 1) != 0 )
                              operator delete(*(v148 - 2));
                            v148 = v149;
                          }
                          while ( v147 != v149 );
                          v150 = v181[0];
                        }
                        v181[1] = v147;
                        operator delete(v150);
                      }
                    }
                    goto LABEL_379;
                  }
                }
                else if ( !((unsigned __int64)xmmword_29FBAD0 >> 1) )
                {
                  goto LABEL_356;
                }
                *(_OWORD *)v181 = 0;
                ptr = 0;
                LOWORD(v181[0]) = 11266;
                BYTE2(v181[0]) = 0;
                v140 = RBX::Network::getPairIntValue(
                         (const std::string *)&xmmword_2AB75D0,
                         (const std::string *)&xmmword_29FBAD0,
                         (const std::string *)v181);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( v140 != -1 )
                  v139 = v140;
                goto LABEL_356;
              }
LABEL_301:
              v208 = 0;
              v209 = 0;
              v206 = 20;
              strcpy(v207, "LaunchTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v206 & 1) != 0 )
                operator delete(v209);
              v205 = 0;
              v203 = 26;
              strcpy(v204, "StartGameTime");
              v204[14] = 0;
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v203 & 1) != 0 )
                operator delete(v205);
              strcpy((char *)&v202[2] + 1, "rt");
              HIDWORD(v202[2]) = 0;
              strcpy((char *)v202, "$PlaceLauncherSt");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( ((__int64)v202[0] & 1) != 0 )
                operator delete(v202[2]);
              HIBYTE(v201[2]) = 0;
              strcpy((char *)v201, "*FetchedJoinScriptTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( ((__int64)v201[0] & 1) != 0 )
                operator delete(v201[2]);
              strcpy((char *)&v214[2] + 1, "ime");
              BYTE5(v214[2]) = 0;
              HIWORD(v214[2]) = 0;
              strcpy((char *)v214, "&PlayerConfigure");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( ((__int64)v214[0] & 1) != 0 )
                operator delete(v214[2]);
              *(_DWORD *)&v212[3] = 0;
              v213 = 0;
              v210 = 22;
              v211 = 0x547463656E6E6F43LL;
              *(_DWORD *)v212 = (_DWORD)&unk_656D69;
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v210 & 1) != 0 )
                operator delete(v213);
              strcpy((char *)&v200[2] + 1, "me");
              HIDWORD(v200[2]) = 0;
              strcpy((char *)v200, "$ReceivedGlobasT");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( ((__int64)v200[0] & 1) != 0 )
                operator delete(v200[2]);
              v198 = 0;
              v199 = 0;
              v196 = 24;
              strcpy(v197, "GameLoadTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v196 & 1) != 0 )
                operator delete(v199);
              v194 = 0;
              v195 = 0;
              v192 = 24;
              strcpy(v193, "GameJoinTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v192 & 1) != 0 )
                operator delete(v195);
              v217 = 0;
              v215 = 28;
              strcpy(v216, "AvatarLoadTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v215 & 1) != 0 )
                operator delete(v217);
              v234 = 0;
              v235 = 0;
              v235 = operator new(0x20u);
              v234 = *(_OWORD *)&userJoinData.vtable;
              strcpy((char *)v235, "UserClickToStartGameTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v234 & 1) != 0 )
                operator delete(v235);
              v232 = 0;
              v233 = 0;
              v233 = operator new(0x30u);
              v232 = xmmword_3E8C20;
              strcpy((char *)v233, "StartGameToPlaceLauncherStartTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v232 & 1) != 0 )
                operator delete(v233);
              v230 = 0;
              v231 = 0;
              v231 = operator new(0x30u);
              v230 = xmmword_3E6A90;
              strcpy((char *)v231, "PlaceLauncherStartToFetchedScriptTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v230 & 1) != 0 )
                operator delete(v231);
              v228 = 0;
              v229 = 0;
              v229 = operator new(0x20u);
              v228 = xmmword_3E9C50;
              strcpy((char *)v229, "FetchedScriptToPlayerConfTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v228 & 1) != 0 )
                operator delete(v229);
              v226 = 0;
              v227 = 0;
              v227 = operator new(0x20u);
              v226 = xmmword_3E5070;
              strcpy((char *)v227, "PlayerConfigToConnectTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v226 & 1) != 0 )
                operator delete(v227);
              v224 = 0;
              v225 = 0;
              v225 = operator new(0x20u);
              v224 = *(_OWORD *)&stru_3EB180.vtable;
              strcpy((char *)v225, "ConnectToReceivedGlobalsTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v224 & 1) != 0 )
                operator delete(v225);
              v222 = 0;
              v223 = 0;
              v223 = operator new(0x20u);
              v222 = *(_OWORD *)&stru_3EB180.vtable;
              strcpy((char *)v223, "ReceivedGlobalToGameLoadTime");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v222 & 1) != 0 )
                operator delete(v223);
              v220 = 0;
              v221 = 0;
              v221 = operator new(0x20u);
              v220 = *(_OWORD *)&stru_3E8880.vtable;
              strcpy((char *)v221, "GameLoadToGameJoinTime_Country");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v220 & 1) != 0 )
                operator delete(v221);
              v218 = 0;
              v219 = 0;
              v219 = operator new(0x30u);
              v218 = *(_OWORD *)&stru_3E79C0.vtable;
              strcpy((char *)v219, "GameJoinToAvatarLoadTime_Country");
              ((void (__usercall *)(std::vector<std::pair<std::string,double>> *@<rdi>, _DWORD, void *, _DWORD, char))generatePlaceSpecificGameJoinAnalyticsWithLocation)(
                (std::vector<std::pair<std::string,double>> *)v181,
                *(_DWORD *)v179,
                *(void **)&v179[8],
                *(_DWORD *)&v179[16],
                v180);
              if ( (v218 & 1) != 0 )
                operator delete(v219);
              goto LABEL_339;
            }
            std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,float>(
              (std::vector<std::pair<std::string,double>> *)v181,
              (std::string *)v179,
              (float *)&__args);
            if ( (v179[0] & 1) != 0 )
              operator delete(*(void **)&v179[16]);
          }
          if ( !stru_29FB9A0.value )
            goto LABEL_339;
          goto LABEL_301;
        }
        memset(v183, 0, 24);
        v13 = *((unsigned __int8 *)this + 200);
        if ( (v13 & 1) != 0 )
        {
          if ( *((_QWORD *)this + 26) != 11 )
            goto LABEL_26;
        }
        else if ( v13 >> 1 != 11 )
        {
          goto LABEL_26;
        }
        if ( (unsigned int)std::string::compare((char *)this + 200, 0, -1, "RequestGame", 11) )
          goto LABEL_26;
        if ( (xmmword_2AB7600 & 1) != 0 )
        {
          if ( *((_QWORD *)&xmmword_2AB7600 + 1) == 6 )
          {
LABEL_187:
            if ( (unsigned int)std::string::compare(&xmmword_2AB7600, 0, -1, "189707", 6) && !stru_29FB8F8.value )
            {
LABEL_26:
              v14 = dword_29FB994;
              *(_OWORD *)v181 = 0;
              ptr = 0;
              LOWORD(v181[0]) = 11266;
              BYTE2(v181[0]) = 0;
              v15 = RBX::Network::getPairIntValue(
                      (const std::string *)&xmmword_2AB75D0,
                      (const std::string *)&from,
                      (const std::string *)v181);
              if ( ((__int64)v181[0] & 1) != 0 )
                operator delete(ptr);
              if ( v15 != -1 )
                v14 = v15;
              if ( rand() % 10000 >= v14 )
                goto LABEL_254;
              if ( (xmmword_2AB75D0 & 1) != 0 )
                v16 = (const char *)qword_2AB75E0;
              else
                v16 = (char *)&xmmword_2AB75D0 + 1;
              RBX::format((RBX *)v181, "UserClickToStartGameTime_Country_%s", v16);
              v17 = (double *)((char *)this + 112);
              v18 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  v17);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_36;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v18 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v18 + 24) = *v17;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_36:
                  v19 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_41;
                }
              }
              v19 = (const char *)qword_2AB75E0;
LABEL_41:
              RBX::format((RBX *)v181, "StartGameToPlaceLauncherStartTime_Country_%s", v19);
              v20 = *((double *)this + 15) - *((double *)this + 14);
              *(double *)v179 = v20;
              v21 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_43;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v21 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v21 + 24) = v20;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_43:
                  v22 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_48;
                }
              }
              v22 = (const char *)qword_2AB75E0;
LABEL_48:
              RBX::format((RBX *)v181, "PlaceLauncherStartToFetchedScriptTime_Country_%s", v22);
              v23 = *((double *)this + 16) - *((double *)this + 15);
              *(double *)v179 = v23;
              v24 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_50;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v24 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v24 + 24) = v23;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_50:
                  v25 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_55;
                }
              }
              v25 = (const char *)qword_2AB75E0;
LABEL_55:
              RBX::format((RBX *)v181, "FetchedScriptToPlayerConfTime_Country_%s", v25);
              v26 = *((double *)this + 17) - *((double *)this + 16);
              *(double *)v179 = v26;
              v27 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_57;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v27 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v27 + 24) = v26;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_57:
                  v28 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_62;
                }
              }
              v28 = (const char *)qword_2AB75E0;
LABEL_62:
              RBX::format((RBX *)v181, "PlayerConfigToConnectTime_Country_%s", v28);
              v29 = *((double *)this + 18) - *((double *)this + 17);
              *(double *)v179 = v29;
              v30 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_64;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v30 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v30 + 24) = v29;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_64:
                  v31 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_69;
                }
              }
              v31 = (const char *)qword_2AB75E0;
LABEL_69:
              RBX::format((RBX *)v181, "ConnectToReceivedGlobalsTime_Country_%s", v31);
              v32 = *((double *)this + 19) - *((double *)this + 18);
              *(double *)v179 = v32;
              v33 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_71;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v33 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v33 + 24) = v32;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_71:
                  v34 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_76;
                }
              }
              v34 = (const char *)qword_2AB75E0;
LABEL_76:
              RBX::format((RBX *)v181, "ReceivedGlobalToGameLoadTime_Country_%s", v34);
              v35 = *((double *)this + 20) - *((double *)this + 19);
              *(double *)v179 = v35;
              v36 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_78;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v36 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v36 + 24) = v35;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_78:
                  v37 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_83;
                }
              }
              v37 = (const char *)qword_2AB75E0;
LABEL_83:
              RBX::format((RBX *)v181, "GameLoadToGameJoinTime_Country_%s", v37);
              v38 = *((double *)this + 21) - *((double *)this + 20);
              *(double *)v179 = v38;
              v39 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_85;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v39 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v39 + 24) = v38;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_85:
                  v40 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_90;
                }
              }
              v40 = (const char *)qword_2AB75E0;
LABEL_90:
              RBX::format((RBX *)v181, "GameJoinToAvatarLoadTime_Country_%s", v40);
              v41 = *((double *)this + 24) - *((double *)this + 21);
              *(double *)v179 = v41;
              v42 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)v179);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_92;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v42 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v42 + 24) = v41;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_92:
                  v43 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_97;
                }
              }
              v43 = (const char *)qword_2AB75E0;
LABEL_97:
              RBX::format((RBX *)v181, "AvatarLoadTime_Country_%s", v43);
              v44 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v181,
                  (double *)this + 24);
                if ( ((__int64)v181[0] & 1) != 0 )
                  operator delete(ptr);
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = ptr;
                *(_OWORD *)v44 = *(_OWORD *)v181;
                *(_OWORD *)v181 = 0;
                ptr = 0;
                *(double *)(v44 + 24) = *v12;
                v183[1] += 32LL;
              }
              RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v181);
              if ( (xmmword_2AB75D0 & 1) != 0 )
                v45 = (const char *)qword_2AB75E0;
              else
                v45 = (char *)&xmmword_2AB75D0 + 1;
              v46 = (char *)v181 + 1;
              v47 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v47 = (const char *)ptr;
              RBX::format((RBX *)v179, "StartGameToPlaceLauncherStartTime_Country_%s_%s", v45, v47);
              v48 = *((double *)this + 15) - *((double *)this + 14);
              *(double *)&__args = v48;
              v49 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_108;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v49 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v49 + 24) = v48;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_108:
                  v50 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_113;
                }
              }
              v50 = (const char *)qword_2AB75E0;
LABEL_113:
              v51 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v51 = (const char *)ptr;
              RBX::format((RBX *)v179, "PlaceLauncherStartToFetchedScriptTime_Country_%s_%s", v50, v51);
              v52 = *((double *)this + 16) - *((double *)this + 15);
              *(double *)&__args = v52;
              v53 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_117;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v53 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v53 + 24) = v52;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_117:
                  v54 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_122;
                }
              }
              v54 = (const char *)qword_2AB75E0;
LABEL_122:
              v55 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v55 = (const char *)ptr;
              RBX::format((RBX *)v179, "FetchedScriptToPlayerConfTime_Country_%s_%s", v54, v55);
              v56 = *((double *)this + 17) - *((double *)this + 16);
              *(double *)&__args = v56;
              v57 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_126;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v57 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v57 + 24) = v56;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_126:
                  v58 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_131;
                }
              }
              v58 = (const char *)qword_2AB75E0;
LABEL_131:
              v59 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v59 = (const char *)ptr;
              RBX::format((RBX *)v179, "PlayerConfigToConnectTime_Country_%s_%s", v58, v59);
              v60 = *((double *)this + 18) - *((double *)this + 17);
              *(double *)&__args = v60;
              v61 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_135;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v61 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v61 + 24) = v60;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_135:
                  v62 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_140;
                }
              }
              v62 = (const char *)qword_2AB75E0;
LABEL_140:
              v63 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v63 = (const char *)ptr;
              RBX::format((RBX *)v179, "ConnectToReceivedGlobalsTime_Country_%s_%s", v62, v63);
              v64 = *((double *)this + 19) - *((double *)this + 18);
              *(double *)&__args = v64;
              v65 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_144;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v65 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v65 + 24) = v64;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_144:
                  v66 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_149;
                }
              }
              v66 = (const char *)qword_2AB75E0;
LABEL_149:
              v67 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v67 = (const char *)ptr;
              RBX::format((RBX *)v179, "ReceivedGlobalToGameLoadTime_Country_%s_%s", v66, v67);
              v68 = *((double *)this + 20) - *((double *)this + 19);
              *(double *)&__args = v68;
              v69 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_153;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v69 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v69 + 24) = v68;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_153:
                  v70 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_158;
                }
              }
              v70 = (const char *)qword_2AB75E0;
LABEL_158:
              v71 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v71 = (const char *)ptr;
              RBX::format((RBX *)v179, "GameLoadToGameJoinTime_Country_%s_%s", v70, v71);
              v72 = *((double *)this + 21) - *((double *)this + 20);
              *(double *)&__args = v72;
              v73 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_162;
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v73 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v73 + 24) = v72;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_162:
                  v74 = (char *)&xmmword_2AB75D0 + 1;
                  goto LABEL_167;
                }
              }
              v74 = (const char *)qword_2AB75E0;
LABEL_167:
              v75 = (char *)v181 + 1;
              if ( ((__int64)v181[0] & 1) != 0 )
                v75 = (const char *)ptr;
              RBX::format((RBX *)v179, "GameJoinToAvatarLoadTime_Country_%s_%s", v74, v75);
              v76 = *((double *)this + 24) - *((double *)this + 21);
              *(double *)&__args = v76;
              v77 = v183[1];
              if ( v183[1] >= v183[2] )
              {
                std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                  (std::vector<std::pair<std::string,double>> *)v183,
                  (std::string *)v179,
                  (double *)&__args);
                if ( (v179[0] & 1) != 0 )
                  operator delete(*(void **)&v179[16]);
                if ( (xmmword_2AB75D0 & 1) == 0 )
                {
LABEL_171:
                  v78 = (char *)&xmmword_2AB75D0 + 1;
                  if ( ((__int64)v181[0] & 1) == 0 )
                  {
LABEL_178:
                    RBX::format((RBX *)v179, "AvatarLoadTime_Country_%s_%s", v78, v46);
                    v79 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)this + 24);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v79 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v79 + 24) = *v12;
                      v183[1] += 32LL;
                    }
                    if ( !isMobile() )
                      goto LABEL_252;
                    if ( (xmmword_2AB75D0 & 1) != 0 )
                      v80 = (const char *)qword_2AB75E0;
                    else
                      v80 = (char *)&xmmword_2AB75D0 + 1;
                    RBX::format((RBX *)v179, "StartGameToPlaceLauncherStartTime_Country_%s_Mobile", v80);
                    v81 = *((double *)this + 15) - *((double *)this + 14);
                    *(double *)&__args = v81;
                    v82 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_193;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v82 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v82 + 24) = v81;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_193:
                        v83 = (char *)&xmmword_2AB75D0 + 1;
                        goto LABEL_198;
                      }
                    }
                    v83 = (const char *)qword_2AB75E0;
LABEL_198:
                    RBX::format((RBX *)v179, "PlaceLauncherStartToFetchedScriptTime_Country_%s_Mobile", v83);
                    v84 = *((double *)this + 16) - *((double *)this + 15);
                    *(double *)&__args = v84;
                    v85 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_200;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v85 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v85 + 24) = v84;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_200:
                        v86 = (char *)&xmmword_2AB75D0 + 1;
                        goto LABEL_205;
                      }
                    }
                    v86 = (const char *)qword_2AB75E0;
LABEL_205:
                    RBX::format((RBX *)v179, "FetchedScriptToPlayerConfTime_Country_%s_Mobile", v86);
                    v87 = *((double *)this + 17) - *((double *)this + 16);
                    *(double *)&__args = v87;
                    v88 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_207;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v88 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v88 + 24) = v87;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_207:
                        v89 = (char *)&xmmword_2AB75D0 + 1;
                        goto LABEL_212;
                      }
                    }
                    v89 = (const char *)qword_2AB75E0;
LABEL_212:
                    RBX::format((RBX *)v179, "PlayerConfigToConnectTime_Country_%s_Mobile", v89);
                    v90 = *((double *)this + 18) - *((double *)this + 17);
                    *(double *)&__args = v90;
                    v91 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_214;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v91 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v91 + 24) = v90;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_214:
                        v92 = (char *)&xmmword_2AB75D0 + 1;
                        goto LABEL_219;
                      }
                    }
                    v92 = (const char *)qword_2AB75E0;
LABEL_219:
                    RBX::format((RBX *)v179, "ConnectToReceivedGlobalsTime_Country_%s_Mobile", v92);
                    v93 = *((double *)this + 19) - *((double *)this + 18);
                    *(double *)&__args = v93;
                    v94 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_221;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v94 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v94 + 24) = v93;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_221:
                        v95 = (char *)&xmmword_2AB75D0 + 1;
                        goto LABEL_226;
                      }
                    }
                    v95 = (const char *)qword_2AB75E0;
LABEL_226:
                    RBX::format((RBX *)v179, "ReceivedGlobalToGameLoadTime_Country_%s_Mobile", v95);
                    v96 = *((double *)this + 20) - *((double *)this + 19);
                    *(double *)&__args = v96;
                    v97 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_228;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v97 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v97 + 24) = v96;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_228:
                        v98 = (char *)&xmmword_2AB75D0 + 1;
                        goto LABEL_233;
                      }
                    }
                    v98 = (const char *)qword_2AB75E0;
LABEL_233:
                    RBX::format((RBX *)v179, "GameLoadToGameJoinTime_Country_%s_Mobile", v98);
                    v99 = *((double *)this + 21) - *((double *)this + 20);
                    *(double *)&__args = v99;
                    v100 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_235;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v100 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v100 + 24) = v99;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_235:
                        v101 = (char *)&xmmword_2AB75D0 + 1;
                        goto LABEL_240;
                      }
                    }
                    v101 = (const char *)qword_2AB75E0;
LABEL_240:
                    RBX::format((RBX *)v179, "GameJoinToAvatarLoadTime_Country_%s_Mobile", v101);
                    v102 = *((double *)this + 24) - *((double *)this + 21);
                    *(double *)&__args = v102;
                    v103 = v183[1];
                    if ( v183[1] >= v183[2] )
                    {
                      std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double>(
                        (std::vector<std::pair<std::string,double>> *)v183,
                        (std::string *)v179,
                        (double *)&__args);
                      if ( (v179[0] & 1) != 0 )
                        operator delete(*(void **)&v179[16]);
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                        goto LABEL_242;
                    }
                    else
                    {
                      *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                      *(_OWORD *)v103 = *(_OWORD *)v179;
                      memset(v179, 0, sizeof(v179));
                      *(double *)(v103 + 24) = v102;
                      v183[1] += 32LL;
                      if ( (xmmword_2AB75D0 & 1) == 0 )
                      {
LABEL_242:
                        v104 = (char *)&xmmword_2AB75D0 + 1;
LABEL_247:
                        RBX::format((RBX *)v179, "AvatarLoadTime_Country_%s_Mobile", v104);
                        v105 = v183[1];
                        if ( v183[1] < v183[2] )
                        {
                          *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                          *(_OWORD *)v105 = *(_OWORD *)v179;
                          memset(v179, 0, sizeof(v179));
                          *(double *)(v105 + 24) = *v12;
                          v183[1] += 32LL;
                          if ( ((__int64)v181[0] & 1) == 0 )
                            goto LABEL_254;
                          goto LABEL_253;
                        }
                        std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
                          (std::vector<std::pair<std::string,double>> *)v183,
                          (std::string *)v179,
                          (double *)this + 24);
                        if ( (v179[0] & 1) != 0 )
                          operator delete(*(void **)&v179[16]);
LABEL_252:
                        if ( ((__int64)v181[0] & 1) == 0 )
                        {
LABEL_254:
                          v106 = (char *)v183[0];
                          if ( v183[0] != v183[1] )
                          {
                            RBX::Analytics::EphemeralCounter::bulkReportStats(
                              (const RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                              0);
                            v106 = (char *)v183[0];
                          }
                          if ( v106 )
                          {
                            v107 = (void **)v183[1];
                            if ( (char *)v183[1] == v106 )
                            {
                              v109 = v106;
                            }
                            else
                            {
                              do
                              {
                                v108 = v107 - 4;
                                if ( (*(_BYTE *)(v107 - 4) & 1) != 0 )
                                  operator delete(*(v107 - 2));
                                v107 = v108;
                              }
                              while ( v106 != (char *)v108 );
                              v109 = (char *)v183[0];
                            }
                            v183[1] = v106;
                            operator delete(v109);
                          }
                          goto LABEL_264;
                        }
LABEL_253:
                        operator delete(ptr);
                        goto LABEL_254;
                      }
                    }
                    v104 = (const char *)qword_2AB75E0;
                    goto LABEL_247;
                  }
LABEL_177:
                  v46 = (const char *)ptr;
                  goto LABEL_178;
                }
              }
              else
              {
                *(_QWORD *)(v183[1] + 16LL) = *(_QWORD *)&v179[16];
                *(_OWORD *)v77 = *(_OWORD *)v179;
                memset(v179, 0, sizeof(v179));
                *(double *)(v77 + 24) = v76;
                v183[1] += 32LL;
                if ( (xmmword_2AB75D0 & 1) == 0 )
                  goto LABEL_171;
              }
              v78 = (const char *)qword_2AB75E0;
              if ( ((__int64)v181[0] & 1) == 0 )
                goto LABEL_178;
              goto LABEL_177;
            }
LABEL_405:
            if ( *((_BYTE *)this + 284) )
              goto LABEL_26;
            if ( (xmmword_2AB75D0 & 1) != 0 )
            {
              if ( *((_QWORD *)&xmmword_2AB75D0 + 1) != 2 )
                goto LABEL_411;
            }
            else if ( (unsigned __int64)(unsigned __int8)xmmword_2AB75D0 >> 1 != 2 )
            {
LABEL_411:
              v171 = 0;
LABEL_412:
              v172 = 0;
LABEL_413:
              v173 = v172;
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "VideoAdFinishedTime",
                *((double *)this + 13),
                v171,
                v172,
                1);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "StartGameTime",
                *((double *)this + 14),
                v171,
                v173,
                1);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "PlaceLauncherStartTime",
                *((double *)this + 15),
                v171,
                v173,
                1);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "FetchedJoinScriptTime",
                *((double *)this + 16),
                v171,
                v173,
                0);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "PlayerConfigureTime",
                *((double *)this + 17),
                v171,
                v173,
                0);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "ConnectTime",
                *((double *)this + 18),
                v171,
                v173,
                0);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "ReceivedGlobalsTime",
                *((double *)this + 19),
                v171,
                v173,
                0);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "GameLoadTime",
                *((double *)this + 20),
                v171,
                v173,
                0);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "GameJoinTime",
                *((double *)this + 21),
                v171,
                v173,
                0);
              reportJoinStats(
                (RBX::Analytics::EphemeralCounter::StatsVector *)v183,
                "AvatarLoadTime",
                *v12,
                v171,
                v173,
                0);
              goto LABEL_26;
            }
            if ( (unsigned int)std::string::compare(&xmmword_2AB75D0, 0, -1, "US", 2) )
              goto LABEL_411;
            v171 = 1;
            if ( !*((_BYTE *)this + 285) )
              goto LABEL_412;
            v174 = *((unsigned __int8 *)this + 224);
            if ( (v174 & 1) != 0 )
            {
              if ( *((_QWORD *)this + 29) != 2 )
                goto LABEL_412;
            }
            else if ( v174 >> 1 != 2 )
            {
              goto LABEL_412;
            }
            if ( (unsigned int)std::string::compare((char *)this + 224, 0, -1, "4G", 2) )
              goto LABEL_412;
            v175 = dword_29FBC14;
            if ( dword_29FBC14 )
            {
LABEL_474:
              v172 = v175 == 1;
              goto LABEL_413;
            }
            RBX::SystemUtil::deviceName((RBX::SystemUtil *)v181);
            if ( ((__int64)v181[0] & 1) != 0 )
            {
              if ( v181[1] != byte_9 )
                goto LABEL_426;
            }
            else if ( (unsigned __int64)LOBYTE(v181[0]) >> 1 != 9 )
            {
              goto LABEL_426;
            }
            if ( !(unsigned int)std::string::compare(v181, 0, -1, "iPhone 5S", 9) )
            {
              dword_29FBC14 = 1;
              if ( ((__int64)v181[0] & 1) == 0 )
                goto LABEL_473;
              goto LABEL_472;
            }
LABEL_426:
            RBX::SystemUtil::deviceName((RBX::SystemUtil *)v179);
            if ( (v179[0] & 1) != 0 )
            {
              if ( *(_QWORD *)&v179[8] != 8 )
                goto LABEL_431;
            }
            else if ( (unsigned __int64)v179[0] >> 1 != 8 )
            {
              goto LABEL_431;
            }
            if ( !(unsigned int)std::string::compare(v179, 0, -1, "iPhone 6", 8) )
            {
              dword_29FBC14 = 1;
              if ( (v179[0] & 1) == 0 )
                goto LABEL_471;
              goto LABEL_458;
            }
LABEL_431:
            RBX::SystemUtil::deviceName((RBX::SystemUtil *)&__args);
            if ( (__args & 1) != 0 )
            {
              if ( *((_QWORD *)&__args + 1) != 13 )
                goto LABEL_436;
            }
            else if ( (unsigned __int64)(unsigned __int8)__args >> 1 != 13 )
            {
              goto LABEL_436;
            }
            if ( !(unsigned int)std::string::compare(&__args, 0, -1, "iPhone 6 Plus", 13) )
            {
              dword_29FBC14 = 1;
              if ( (__args & 1) == 0 )
                goto LABEL_470;
              goto LABEL_457;
            }
LABEL_436:
            RBX::SystemUtil::deviceName((RBX::SystemUtil *)v189);
            if ( (v189[0] & 1) != 0 )
            {
              if ( v189[1] != 9 )
                goto LABEL_441;
            }
            else if ( (unsigned __int64)LOBYTE(v189[0]) >> 1 != 9 )
            {
              goto LABEL_441;
            }
            if ( !(unsigned int)std::string::compare(v189, 0, -1, "iPhone 6S", 9) )
            {
              dword_29FBC14 = 1;
              if ( (v189[0] & 1) == 0 )
                goto LABEL_469;
              goto LABEL_456;
            }
LABEL_441:
            RBX::SystemUtil::deviceName((RBX::SystemUtil *)v188);
            if ( (v188[0] & 1) != 0 )
            {
              if ( v188[1] != 14 )
                goto LABEL_446;
            }
            else if ( (unsigned __int64)LOBYTE(v188[0]) >> 1 != 14 )
            {
              goto LABEL_446;
            }
            if ( !(unsigned int)std::string::compare(v188, 0, -1, "iPhone 6S Plus", 14) )
            {
              dword_29FBC14 = 1;
              goto LABEL_467;
            }
LABEL_446:
            RBX::SystemUtil::deviceName((RBX::SystemUtil *)v190);
            v176 = v190[0] & 1;
            if ( (v190[0] & 1) != 0 )
              v177 = v190[1];
            else
              v177 = (unsigned __int64)LOBYTE(v190[0]) >> 1;
            v178 = -1;
            if ( v177 == 9 )
            {
              v178 = 2 * ((unsigned int)std::string::compare(v190, 0, -1, "iPhone SE", 9) == 0) - 1;
              v176 = v190[0] & 1;
            }
            dword_29FBC14 = v178;
            if ( v176 )
            {
              operator delete((void *)v190[2]);
              if ( (v188[0] & 1) != 0 )
                goto LABEL_455;
LABEL_468:
              if ( (v189[0] & 1) == 0 )
                goto LABEL_469;
LABEL_456:
              operator delete((void *)v189[2]);
              if ( (__args & 1) != 0 )
                goto LABEL_457;
              goto LABEL_470;
            }
LABEL_467:
            if ( (v188[0] & 1) != 0 )
            {
LABEL_455:
              operator delete((void *)v188[2]);
              if ( (v189[0] & 1) != 0 )
                goto LABEL_456;
LABEL_469:
              if ( (__args & 1) == 0 )
              {
LABEL_470:
                if ( (v179[0] & 1) == 0 )
                  goto LABEL_471;
LABEL_458:
                operator delete(*(void **)&v179[16]);
                if ( ((__int64)v181[0] & 1) == 0 )
                  goto LABEL_473;
                goto LABEL_472;
              }
LABEL_457:
              operator delete(v185);
              if ( (v179[0] & 1) != 0 )
                goto LABEL_458;
LABEL_471:
              if ( ((__int64)v181[0] & 1) == 0 )
              {
LABEL_473:
                v175 = dword_29FBC14;
                goto LABEL_474;
              }
LABEL_472:
              operator delete(ptr);
              goto LABEL_473;
            }
            goto LABEL_468;
          }
        }
        else if ( (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1 == 6 )
        {
          goto LABEL_187;
        }
        if ( !stru_29FB8F8.value )
          goto LABEL_26;
        goto LABEL_405;
      }
    }
  }
}


// Address: 0xef26f0 | Name: _ZL15reportJoinStatsRNSt3__16vectorINS_4pairINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEdEENS5_IS8_EEEEPKcdbbb
void __fastcall reportJoinStats(
        RBX::Analytics::EphemeralCounter::StatsVector *stats,
        const char *name,
        double value,
        bool isUS,
        bool isCase1,
        bool isCase1Case2Only)
{
  const char *v9; // rcx
  const char *v10; // rbx
  const char *v11; // rcx

  if ( stru_29FB8F8.value && rand() % 10000 < dword_29FB90C )
  {
    if ( !isCase1Case2Only )
    {
      v9 = (xmmword_2AB7600 & 1) != 0 ? (const char *)qword_2AB7610 : (char *)&xmmword_2AB7600 + 1;
      reportJoinStats(stats, "JoinTime_World_%s_%s", name, v9, value);
      if ( isUS )
      {
        if ( (xmmword_2AB7600 & 1) != 0 )
          v10 = (const char *)qword_2AB7610;
        else
          v10 = (char *)&xmmword_2AB7600 + 1;
        reportJoinStats(stats, "JoinTime_USA_%s_%s", name, v10, value);
      }
    }
    if ( isCase1 )
    {
      if ( (xmmword_2AB7600 & 1) != 0 )
        v11 = (const char *)qword_2AB7610;
      else
        v11 = (char *)&xmmword_2AB7600 + 1;
      reportJoinStats(stats, "JoinTime_Case1_%s_%s", name, v11, value);
    }
  }
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    if ( *((_QWORD *)&xmmword_2AB7600 + 1) != 6 )
      return;
  }
  else if ( (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1 != 6 )
  {
    return;
  }
  if ( !(unsigned int)std::string::compare(&xmmword_2AB7600, 0, -1, "189707", 6) )
  {
    if ( !isCase1Case2Only )
    {
      reportJoinStats(stats, "JoinTime_World_%s", name, value);
      if ( isUS )
        reportJoinStats(stats, "JoinTime_USA_%s", name, value);
    }
    if ( isCase1 )
      reportJoinStats(stats, "JoinTime_Case1_%s", name, value);
  }
}


// Address: 0xef28b0 | Name: _ZL8isMobilev
bool __cdecl isMobile()
{
  int v0; // eax
  char v1; // al
  unsigned __int64 v2; // rcx
  int v3; // edx
  _BYTE v5[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v6; // [rsp+8h] [rbp-30h]
  void *v7; // [rsp+10h] [rbp-28h]
  _BYTE v8[8]; // [rsp+18h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+20h] [rbp-18h]
  void *ptr; // [rsp+28h] [rbp-10h]

  v0 = dword_29FBC18;
  if ( !dword_29FBC18 )
  {
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v5);
    if ( (v5[0] & 1) != 0 )
    {
      if ( v6 != 3 )
        goto LABEL_7;
    }
    else if ( (unsigned __int64)v5[0] >> 1 != 3 )
    {
      goto LABEL_7;
    }
    if ( !(unsigned int)std::string::compare(v5, 0, -1, "iOS", 3) )
    {
      dword_29FBC18 = 1;
      if ( (v5[0] & 1) == 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
LABEL_7:
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v8);
    v1 = v8[0] & 1;
    if ( (v8[0] & 1) != 0 )
      v2 = v9;
    else
      v2 = (unsigned __int64)v8[0] >> 1;
    v3 = -1;
    if ( v2 == 7 )
    {
      v3 = 2 * ((unsigned int)std::string::compare(v8, 0, -1, "Android", 7) == 0) - 1;
      v1 = v8[0] & 1;
    }
    dword_29FBC18 = v3;
    if ( v1 )
      operator delete(ptr);
    if ( (v5[0] & 1) == 0 )
      goto LABEL_16;
LABEL_15:
    operator delete(v7);
LABEL_16:
    v0 = dword_29FBC18;
  }
  return v0 == 1;
}


// Address: 0xef29e0 | Name: _ZL50generatePlaceSpecificGameJoinAnalyticsWithLocationRNSt3__16vectorINS_4pairINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEdEENS5_IS8_EEEES7_dbb
void __fastcall generatePlaceSpecificGameJoinAnalyticsWithLocation(
        std::vector<std::pair<std::string,double>> *this,
        unsigned __int8 *a2,
        char a3,
        double a4)
{
  char *v6; // rsi
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  char *v18; // rsi
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  char *v22; // rsi
  unsigned __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  char *v26; // rsi
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  char *v31; // r13
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  char *v35; // rbx
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int128 v38; // [rsp+0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+10h] [rbp-E8h]
  __int128 v40; // [rsp+20h] [rbp-D8h] BYREF
  void *v41; // [rsp+30h] [rbp-C8h]
  double __args; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v43; // [rsp+40h] [rbp-B8h] BYREF
  void *v44; // [rsp+50h] [rbp-A8h]
  __int128 v45; // [rsp+60h] [rbp-98h] BYREF
  void *v46; // [rsp+70h] [rbp-88h]
  unsigned __int8 v47; // [rsp+78h] [rbp-80h] BYREF
  char v48; // [rsp+79h] [rbp-7Fh] BYREF
  unsigned __int64 v49; // [rsp+80h] [rbp-78h]
  void *v50; // [rsp+88h] [rbp-70h]
  __int128 v51; // [rsp+90h] [rbp-68h] BYREF
  void *v52; // [rsp+A0h] [rbp-58h]
  double v53; // [rsp+A8h] [rbp-50h]
  _BYTE v54[16]; // [rsp+B0h] [rbp-48h] BYREF
  void *v55; // [rsp+C0h] [rbp-38h]

  v53 = a4;
  __args = a4;
  std::operator+<char>((__int64)&v40, a2, "_");
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v6 = (char *)qword_2AB7610;
    v7 = *((_QWORD *)&xmmword_2AB7600 + 1);
  }
  else
  {
    v7 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v6 = (char *)&xmmword_2AB7600 + 1;
  }
  v8 = std::string::append(&v40, v6, v7);
  ptr = *(void **)(v8 + 16);
  v38 = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  v9 = *((_QWORD *)this + 1);
  if ( v9 < *((_QWORD *)this + 2) )
  {
    *(_QWORD *)(v9 + 16) = ptr;
    *(_OWORD *)v9 = v38;
    v38 = 0;
    ptr = 0;
    *(double *)(v9 + 24) = v53;
    *((_QWORD *)this + 1) += 32LL;
    if ( (v40 & 1) == 0 )
      goto LABEL_11;
LABEL_10:
    operator delete(v41);
    goto LABEL_11;
  }
  std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
    this,
    (std::string *)&v38,
    &__args);
  if ( (v38 & 1) != 0 )
    operator delete(ptr);
  if ( (v40 & 1) != 0 )
    goto LABEL_10;
LABEL_11:
  std::operator+<char>((__int64)&v45, a2, "_");
  if ( (xmmword_2AB75D0 & 1) != 0 )
  {
    v10 = (char *)qword_2AB75E0;
    v11 = *((_QWORD *)&xmmword_2AB75D0 + 1);
  }
  else
  {
    v11 = (unsigned __int64)(unsigned __int8)xmmword_2AB75D0 >> 1;
    v10 = (char *)&xmmword_2AB75D0 + 1;
  }
  v12 = std::string::append(&v45, v10, v11);
  v44 = *(void **)(v12 + 16);
  v43 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  v13 = std::string::append(&v43, "_");
  v41 = *(void **)(v13 + 16);
  v40 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v14 = (char *)qword_2AB7610;
    v15 = *((_QWORD *)&xmmword_2AB7600 + 1);
  }
  else
  {
    v15 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v14 = (char *)&xmmword_2AB7600 + 1;
  }
  v16 = std::string::append(&v40, v14, v15);
  ptr = *(void **)(v16 + 16);
  v38 = *(_OWORD *)v16;
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  v17 = *((_QWORD *)this + 1);
  if ( v17 >= *((_QWORD *)this + 2) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
      this,
      (std::string *)&v38,
      &__args);
    if ( (v38 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v40 & 1) == 0 )
        goto LABEL_24;
    }
    else if ( (v40 & 1) == 0 )
    {
      goto LABEL_24;
    }
LABEL_19:
    operator delete(v41);
    if ( (v43 & 1) != 0 )
      goto LABEL_20;
LABEL_25:
    if ( (v45 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  *(_QWORD *)(v17 + 16) = ptr;
  *(_OWORD *)v17 = v38;
  v38 = 0;
  ptr = 0;
  *(double *)(v17 + 24) = __args;
  *((_QWORD *)this + 1) += 32LL;
  if ( (v40 & 1) != 0 )
    goto LABEL_19;
LABEL_24:
  if ( (v43 & 1) == 0 )
    goto LABEL_25;
LABEL_20:
  operator delete(v44);
  if ( (v45 & 1) != 0 )
LABEL_26:
    operator delete(v46);
LABEL_27:
  if ( !isMobile() )
    goto LABEL_46;
  std::operator+<char>((__int64)&v45, a2, "_Mobile_");
  if ( (xmmword_2AB75D0 & 1) != 0 )
  {
    v18 = (char *)qword_2AB75E0;
    v19 = *((_QWORD *)&xmmword_2AB75D0 + 1);
  }
  else
  {
    v19 = (unsigned __int64)(unsigned __int8)xmmword_2AB75D0 >> 1;
    v18 = (char *)&xmmword_2AB75D0 + 1;
  }
  v20 = std::string::append(&v45, v18, v19);
  v44 = *(void **)(v20 + 16);
  v43 = *(_OWORD *)v20;
  *(_OWORD *)v20 = 0;
  *(_QWORD *)(v20 + 16) = 0;
  v21 = std::string::append(&v43, "_");
  v41 = *(void **)(v21 + 16);
  v40 = *(_OWORD *)v21;
  *(_OWORD *)v21 = 0;
  *(_QWORD *)(v21 + 16) = 0;
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v22 = (char *)qword_2AB7610;
    v23 = *((_QWORD *)&xmmword_2AB7600 + 1);
  }
  else
  {
    v23 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v22 = (char *)&xmmword_2AB7600 + 1;
  }
  v24 = std::string::append(&v40, v22, v23);
  ptr = *(void **)(v24 + 16);
  v38 = *(_OWORD *)v24;
  *(_OWORD *)v24 = 0;
  *(_QWORD *)(v24 + 16) = 0;
  v25 = *((_QWORD *)this + 1);
  if ( v25 >= *((_QWORD *)this + 2) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
      this,
      (std::string *)&v38,
      &__args);
    if ( (v38 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v40 & 1) == 0 )
        goto LABEL_43;
    }
    else if ( (v40 & 1) == 0 )
    {
      goto LABEL_43;
    }
LABEL_38:
    operator delete(v41);
    if ( (v43 & 1) != 0 )
      goto LABEL_39;
LABEL_44:
    if ( (v45 & 1) == 0 )
      goto LABEL_46;
    goto LABEL_45;
  }
  *(_QWORD *)(v25 + 16) = ptr;
  *(_OWORD *)v25 = v38;
  v38 = 0;
  ptr = 0;
  *(double *)(v25 + 24) = __args;
  *((_QWORD *)this + 1) += 32LL;
  if ( (v40 & 1) != 0 )
    goto LABEL_38;
LABEL_43:
  if ( (v43 & 1) == 0 )
    goto LABEL_44;
LABEL_39:
  operator delete(v44);
  if ( (v45 & 1) != 0 )
LABEL_45:
    operator delete(v46);
LABEL_46:
  if ( !a3 )
    return;
  std::operator+<char>((__int64)v54, a2, "_");
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v47);
  if ( (v47 & 1) != 0 )
  {
    v26 = (char *)v50;
    v27 = v49;
  }
  else
  {
    v27 = (unsigned __int64)v47 >> 1;
    v26 = &v48;
  }
  v28 = std::string::append(v54, v26, v27);
  v52 = *(void **)(v28 + 16);
  v51 = *(_OWORD *)v28;
  *(_OWORD *)v28 = 0;
  *(_QWORD *)(v28 + 16) = 0;
  v29 = std::string::append(&v51, "_");
  v46 = *(void **)(v29 + 16);
  v45 = *(_OWORD *)v29;
  *(_OWORD *)v29 = 0;
  *(_QWORD *)(v29 + 16) = 0;
  if ( (xmmword_2AB75D0 & 1) != 0 )
  {
    v30 = *((_QWORD *)&xmmword_2AB75D0 + 1);
    v31 = (char *)qword_2AB75E0;
  }
  else
  {
    v30 = (unsigned __int64)(unsigned __int8)xmmword_2AB75D0 >> 1;
    v31 = (char *)&xmmword_2AB75D0 + 1;
  }
  v32 = std::string::append(&v45, v31, v30);
  v44 = *(void **)(v32 + 16);
  v43 = *(_OWORD *)v32;
  *(_OWORD *)v32 = 0;
  *(_QWORD *)(v32 + 16) = 0;
  v33 = std::string::append(&v43, "_");
  v41 = *(void **)(v33 + 16);
  v40 = *(_OWORD *)v33;
  *(_OWORD *)v33 = 0;
  *(_QWORD *)(v33 + 16) = 0;
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v34 = *((_QWORD *)&xmmword_2AB7600 + 1);
    v35 = (char *)qword_2AB7610;
  }
  else
  {
    v34 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v35 = (char *)&xmmword_2AB7600 + 1;
  }
  v36 = std::string::append(&v40, v35, v34);
  ptr = *(void **)(v36 + 16);
  v38 = *(_OWORD *)v36;
  *(_OWORD *)v36 = 0;
  *(_QWORD *)(v36 + 16) = 0;
  v37 = *((_QWORD *)this + 1);
  if ( v37 >= *((_QWORD *)this + 2) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
      this,
      (std::string *)&v38,
      &__args);
    if ( (v38 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v40 & 1) == 0 )
        goto LABEL_66;
    }
    else if ( (v40 & 1) == 0 )
    {
      goto LABEL_66;
    }
LABEL_58:
    operator delete(v41);
    if ( (v43 & 1) != 0 )
      goto LABEL_59;
    goto LABEL_67;
  }
  *(_QWORD *)(v37 + 16) = ptr;
  *(_OWORD *)v37 = v38;
  v38 = 0;
  ptr = 0;
  *(double *)(v37 + 24) = __args;
  *((_QWORD *)this + 1) += 32LL;
  if ( (v40 & 1) != 0 )
    goto LABEL_58;
LABEL_66:
  if ( (v43 & 1) != 0 )
  {
LABEL_59:
    operator delete(v44);
    if ( (v45 & 1) != 0 )
      goto LABEL_60;
    goto LABEL_68;
  }
LABEL_67:
  if ( (v45 & 1) != 0 )
  {
LABEL_60:
    operator delete(v46);
    if ( (v51 & 1) != 0 )
      goto LABEL_61;
    goto LABEL_69;
  }
LABEL_68:
  if ( (v51 & 1) != 0 )
  {
LABEL_61:
    operator delete(v52);
    if ( (v47 & 1) != 0 )
      goto LABEL_62;
LABEL_70:
    if ( (v54[0] & 1) == 0 )
      return;
    goto LABEL_71;
  }
LABEL_69:
  if ( (v47 & 1) == 0 )
    goto LABEL_70;
LABEL_62:
  operator delete(v50);
  if ( (v54[0] & 1) == 0 )
    return;
LABEL_71:
  operator delete(v55);
}


// Address: 0xef3270 | Name: _ZN3RBX16PlayerConfigurer16setIsStudioToRccEb
void __fastcall RBX::PlayerConfigurer::setIsStudioToRcc(RBX::PlayerConfigurer *this, bool isStudioToRcc)
{
  *((_BYTE *)this + 81) = isStudioToRcc;
}


// Address: 0xef3280 | Name: _ZN3RBX20CorescriptConfigurer20findLuaFilesInFolderERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN5boost10filesystem4pathERNS1_6vectorISC_NS5_ISC_EEEEb
bool __fastcall RBX::CorescriptConfigurer::findLuaFilesInFolder(
        const std::string *basePath,
        const boost::filesystem::path *dir_path,
        std::vector<boost::filesystem::path> *luaFiles,
        bool useRelativePath)
{
  _BOOL4 v4; // r12d
  const std::string *v6; // r15
  char *v7; // rax
  char v8; // cl
  char v9; // bl
  int v10; // ebx
  char *v11; // rcx
  char v12; // bl
  unsigned __int64 v13; // r13
  const std::string *v14; // rax
  unsigned __int8 *v15; // r15
  signed __int64 v16; // r13
  unsigned __int64 v17; // rbp
  signed __int64 v18; // rdx
  void *v19; // r14
  int v20; // r12d
  size_t v21; // rdx
  char *v22; // rax
  char *v23; // r14
  unsigned __int64 v24; // rax
  __int64 v25; // rdi
  signed __int64 v26; // r14
  unsigned __int64 v27; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  _BOOL4 v30; // [rsp+Ch] [rbp-CCh]
  __int128 v31; // [rsp+10h] [rbp-C8h] BYREF
  void *v32; // [rsp+20h] [rbp-B8h]
  const std::string *v33; // [rsp+30h] [rbp-A8h]
  unsigned __int64 v34; // [rsp+38h] [rbp-A0h]
  char v35; // [rsp+40h] [rbp-98h] BYREF
  char v36; // [rsp+41h] [rbp-97h] BYREF
  void *ptr; // [rsp+50h] [rbp-88h]
  boost::filesystem::directory_iterator p; // [rsp+58h] [rbp-80h] BYREF
  bool v39[4]; // [rsp+6Ch] [rbp-6Ch]
  __int128 v40; // [rsp+70h] [rbp-68h] BYREF
  void *v41; // [rsp+80h] [rbp-58h]
  void *s; // [rsp+88h] [rbp-50h]
  char *v43; // [rsp+90h] [rbp-48h]
  char *v44; // [rsp+98h] [rbp-40h]
  std::vector<boost::filesystem::path> *v45; // [rsp+A0h] [rbp-38h]

  v4 = useRelativePath;
  v6 = basePath;
  if ( (unsigned int)boost::filesystem::detail::status(dir_path, 0).m_value < boost::filesystem::file_type::regular_file )
    return 0;
  boost::filesystem::directory_iterator::directory_iterator(&p, dir_path);
  v44 = (char *)basePath + 1;
  *(_DWORD *)v39 = v4;
  v33 = basePath;
  v45 = luaFiles;
  while ( p.m_imp.px )
  {
    if ( boost::filesystem::directory_entry::m_get_status((const boost::filesystem::directory_entry *)p.m_imp.px, 0).m_value == boost::filesystem::file_type::directory_file )
    {
      boost::filesystem::path::filename((boost::filesystem::path *)&v35);
      if ( !boost::filesystem::path::compare((const boost::filesystem::path *)&v35, "..")
        || !boost::filesystem::path::compare((const boost::filesystem::path *)&v35, ".") )
      {
        goto LABEL_10;
      }
      v7 = &v36;
      v8 = v35 & 1;
      if ( (v35 & 1) != 0 )
        v7 = (char *)ptr;
      v9 = 1;
      if ( *v7 != 46 )
      {
LABEL_10:
        v8 = v35 & 1;
        v9 = 0;
      }
      if ( v8 )
        operator delete(ptr);
      if ( !v9 )
      {
        RBX::CorescriptConfigurer::findLuaFilesInFolder(
          v6,
          (const boost::filesystem::path *)p.m_imp.px,
          luaFiles,
          v39[0]);
        goto LABEL_21;
      }
    }
    if ( boost::filesystem::directory_entry::m_get_status((const boost::filesystem::directory_entry *)p.m_imp.px, 0).m_value != boost::filesystem::file_type::regular_file )
      goto LABEL_21;
    std::string::basic_string(&v35, p.m_imp.px);
    boost::filesystem::path::extension((boost::filesystem::path *)&v31);
    v10 = std::string::compare(&v31, ".lua");
    if ( (v31 & 1) != 0 )
      operator delete(v32);
    if ( v10 )
      goto LABEL_18;
    if ( v4 )
    {
      std::string::basic_string(&v31, &v35);
      v11 = (char *)&v31 + 1;
      v12 = v31 & 1;
      if ( (v31 & 1) != 0 )
        v11 = (char *)v32;
      v13 = *(unsigned __int8 *)v6;
      if ( (v13 & 1) != 0 )
      {
        v14 = v6;
        v15 = (unsigned __int8 *)*((_QWORD *)v6 + 2);
        v16 = *((_QWORD *)v14 + 1);
        if ( v16 )
          goto LABEL_27;
LABEL_41:
        v26 = 0;
        v6 = v33;
LABEL_42:
        std::string::basic_string(&v40, &v31, v26 + v16 + 1, -1, &v31);
        if ( (v31 & 1) != 0 )
        {
          *(_BYTE *)v32 = 0;
          *((_QWORD *)&v31 + 1) = 0;
        }
        else
        {
          LOWORD(v31) = 0;
        }
        std::string::reserve(&v31, 0);
        v31 = v40;
        v32 = v41;
        v24 = *((_QWORD *)&v40 + 1);
        v12 = v40 & 1;
        v17 = (unsigned __int64)(unsigned __int8)v40 >> 1;
      }
      else
      {
        v16 = v13 >> 1;
        v15 = (unsigned __int8 *)v44;
        if ( !v16 )
          goto LABEL_41;
LABEL_27:
        s = v11;
        v17 = (unsigned __int64)(unsigned __int8)v31 >> 1;
        v18 = *((_QWORD *)&v31 + 1);
        v34 = *((_QWORD *)&v31 + 1);
        if ( !v12 )
          v18 = (unsigned __int64)(unsigned __int8)v31 >> 1;
        if ( v18 < v16 )
        {
LABEL_36:
          v6 = v33;
          v24 = v34;
        }
        else
        {
          v30 = v4;
          v19 = s;
          v43 = (char *)s + v18;
          v20 = *v15;
          while ( 1 )
          {
            v21 = v18 - v16 + 1;
            if ( !v21 || (v22 = (char *)memchr(v19, v20, v21)) == 0 )
            {
LABEL_35:
              v4 = v30;
              goto LABEL_36;
            }
            v23 = v22;
            if ( !memcmp(v22, v15, v16) )
              break;
            v19 = v23 + 1;
            v18 = v43 - (_BYTE *)v19;
            if ( v43 - (_BYTE *)v19 < v16 )
              goto LABEL_35;
          }
          v4 = v30;
          v6 = v33;
          v24 = v34;
          if ( v23 != v43 )
          {
            v26 = v23 - (_BYTE *)s;
            if ( v26 != -1 )
              goto LABEL_42;
          }
        }
      }
      if ( v12 )
        v17 = v24;
      luaFiles = v45;
      if ( v17 )
      {
        std::string::basic_string(&v40, &v31);
        v27 = *((_QWORD *)luaFiles + 1);
        if ( v27 >= *((_QWORD *)luaFiles + 2) )
        {
          std::vector<boost::filesystem::path>::__push_back_slow_path<boost::filesystem::path>(
            luaFiles,
            (boost::filesystem::path *)&v40);
          if ( (v40 & 1) == 0 )
            goto LABEL_55;
        }
        else
        {
          std::string::basic_string(v27, &v40);
          *((_QWORD *)luaFiles + 1) += 24LL;
          if ( (v40 & 1) == 0 )
          {
LABEL_55:
            v12 = v31 & 1;
            goto LABEL_56;
          }
        }
        operator delete(v41);
        goto LABEL_55;
      }
LABEL_56:
      if ( !v12 )
        goto LABEL_18;
      operator delete(v32);
      if ( (v35 & 1) != 0 )
        goto LABEL_19;
      goto LABEL_21;
    }
    v25 = *((_QWORD *)luaFiles + 1);
    if ( v25 == *((_QWORD *)luaFiles + 2) )
    {
      std::vector<boost::filesystem::path>::__push_back_slow_path<boost::filesystem::path const&>(
        luaFiles,
        (const boost::filesystem::path *)&v35);
LABEL_18:
      if ( (v35 & 1) == 0 )
        goto LABEL_21;
LABEL_19:
      operator delete(ptr);
      goto LABEL_21;
    }
    std::string::basic_string(v25, &v35);
    *((_QWORD *)luaFiles + 1) += 24LL;
    if ( (v35 & 1) != 0 )
      goto LABEL_19;
LABEL_21:
    boost::filesystem::detail::directory_iterator_increment(&p, 0);
  }
  pi = p.m_imp.pn.pi_;
  if ( p.m_imp.pn.pi_ )
  {
    if ( !_InterlockedSub(&p.m_imp.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 0;
}


// Address: 0xef37a0 | Name: _ZN3RBX20CorescriptConfigurer18findModulesAndLoadERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN5boost10filesystem4pathERNSA_9unordered13unordered_mapIS7_NS_14ScriptFileInfoENSA_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIS8_SH_EEEEEE
bool __fastcall RBX::CorescriptConfigurer::findModulesAndLoad(
        const std::string *baseModulePath,
        const boost::filesystem::path *dir_path,
        boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *coreModules)
{
  void **v4; // r15
  char v5; // al
  boost::filesystem::path *v6; // rax
  const RBX::ProtectedString *v7; // rsi
  const std::string *Contents; // rax
  unsigned __int64 v9; // rcx
  const std::string *v10; // rax
  unsigned __int64 v11; // rcx
  boost::filesystem::path *v12; // rax
  boost::filesystem::path *v13; // rbx
  boost::filesystem::path *v14; // rax
  char *v15; // r13
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  int v20; // edx
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  void **v24; // rbx
  void **v25; // rbp
  void **v26; // rdi
  void *v28[2]; // [rsp+10h] [rbp-1D8h] BYREF
  __int64 v29; // [rsp+20h] [rbp-1C8h]
  _BYTE v30[16]; // [rsp+28h] [rbp-1C0h] BYREF
  void *v31; // [rsp+38h] [rbp-1B0h]
  char v32; // [rsp+40h] [rbp-1A8h]
  void *ptr; // [rsp+50h] [rbp-198h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v34; // [rsp+58h] [rbp-190h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v35; // [rsp+60h] [rbp-188h] BYREF
  _BYTE v36[16]; // [rsp+68h] [rbp-180h] BYREF
  void *v37; // [rsp+78h] [rbp-170h]
  char v38[8]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v39; // [rsp+88h] [rbp-160h]
  void *v40; // [rsp+90h] [rbp-158h]
  char v41[8]; // [rsp+98h] [rbp-150h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-148h]
  void *v43; // [rsp+A8h] [rbp-140h]
  unsigned __int8 v44; // [rsp+B0h] [rbp-138h]
  __int64 v45; // [rsp+B8h] [rbp-130h]
  void *v46; // [rsp+C0h] [rbp-128h]
  RBX::SharedString v47; // [rsp+C8h] [rbp-120h] BYREF
  RBX::SharedString v48; // [rsp+D0h] [rbp-118h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+D8h] [rbp-110h]
  _BYTE k[16]; // [rsp+E0h] [rbp-108h] BYREF
  void *v51; // [rsp+F0h] [rbp-F8h]
  _BYTE v52[16]; // [rsp+F8h] [rbp-F0h] BYREF
  void *v53; // [rsp+108h] [rbp-E0h]
  _BYTE v54[16]; // [rsp+110h] [rbp-D8h] BYREF
  void *v55; // [rsp+120h] [rbp-C8h]
  _BYTE v56[16]; // [rsp+128h] [rbp-C0h] BYREF
  void *v57; // [rsp+138h] [rbp-B0h]
  __int128 v58; // [rsp+140h] [rbp-A8h] BYREF
  void *v59; // [rsp+150h] [rbp-98h]
  void *v60; // [rsp+158h] [rbp-90h]
  char v61; // [rsp+160h] [rbp-88h]
  void *v62; // [rsp+168h] [rbp-80h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v63; // [rsp+170h] [rbp-78h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v64; // [rsp+178h] [rbp-70h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v65; // [rsp+180h] [rbp-68h] BYREF
  void *v66; // [rsp+190h] [rbp-58h]
  char v67; // [rsp+198h] [rbp-50h] BYREF
  void *v68; // [rsp+1A8h] [rbp-40h]
  unsigned __int64 v69; // [rsp+1B0h] [rbp-38h]

  p_table = &coreModules->table_;
  v69 = __readfsqword(0x28u);
  if ( (unsigned int)boost::filesystem::detail::status(dir_path, 0).m_value < boost::filesystem::file_type::regular_file )
    return 0;
  *(_OWORD *)v28 = 0;
  v29 = 0;
  RBX::CorescriptConfigurer::findLuaFilesInFolder(
    baseModulePath,
    dir_path,
    (std::vector<boost::filesystem::path> *)v28,
    1);
  v4 = (void **)v28[0];
  if ( v28[0] != v28[1] )
  {
    while ( 1 )
    {
      std::string::basic_string(v38, v4);
      v5 = v38[0] & 1;
      if ( (v38[0] & 1) != 0 )
      {
        if ( v39 )
          goto LABEL_14;
      }
      else if ( (unsigned __int64)(unsigned __int8)v38[0] >> 1 )
      {
LABEL_14:
        std::string::basic_string(v30, dir_path);
        v6 = boost::filesystem::path::operator/=((boost::filesystem::path *)v30, (const boost::filesystem::path *)v38);
        std::string::basic_string(v52, v6);
        if ( (v30[0] & 1) != 0 )
          operator delete(v31);
        RBX::CoreScript::fetchSourceForPath(&v58, v52);
        RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)v30);
        v7 = (const RBX::ProtectedString *)((char *)&v58 + 8);
        if ( !(_BYTE)v58 )
          v7 = (const RBX::ProtectedString *)v30;
        RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)v41, v7);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v35);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v34);
        if ( (v32 & 1) == 0 )
        {
          if ( (v30[0] & 1) == 0 )
            goto LABEL_20;
LABEL_28:
          operator delete(v31);
          if ( !(_BYTE)v58 )
            goto LABEL_29;
LABEL_21:
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v65);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v64);
          if ( (v61 & 1) != 0 )
            operator delete(v63.h);
          if ( (BYTE8(v58) & 1) != 0 )
            operator delete(v60);
          LOBYTE(v58) = 0;
          if ( (v52[0] & 1) == 0 )
            goto LABEL_31;
LABEL_30:
          operator delete(v53);
          goto LABEL_31;
        }
        operator delete(ptr);
        if ( (v30[0] & 1) != 0 )
          goto LABEL_28;
LABEL_20:
        if ( (_BYTE)v58 )
          goto LABEL_21;
LABEL_29:
        if ( (v52[0] & 1) != 0 )
          goto LABEL_30;
LABEL_31:
        if ( !unk_4C24D4 )
        {
          if ( (v41[0] & 1) != 0 )
          {
            if ( v42 )
              goto LABEL_49;
          }
          else if ( (unsigned __int64)(unsigned __int8)v41[0] >> 1 )
          {
            goto LABEL_49;
          }
          if ( (v44 & 1) != 0 )
          {
            if ( !v45 )
              goto LABEL_68;
            goto LABEL_49;
          }
          if ( (unsigned __int64)v44 >> 1 )
            goto LABEL_49;
          goto LABEL_68;
        }
        Contents = RBX::SharedString::getContents(&v47);
        v9 = *(unsigned __int8 *)Contents;
        if ( (v9 & 1) != 0 )
        {
          if ( !*((_QWORD *)Contents + 1) )
          {
LABEL_39:
            v10 = RBX::SharedString::getContents(&v48);
            v11 = *(unsigned __int8 *)v10;
            if ( (v11 & 1) != 0 )
            {
              if ( !*((_QWORD *)v10 + 1) )
                goto LABEL_68;
            }
            else if ( !(v11 >> 1) )
            {
              goto LABEL_68;
            }
          }
        }
        else if ( !(v9 >> 1) )
        {
          goto LABEL_39;
        }
LABEL_49:
        std::string::basic_string(v56, v38);
        v58 = 0;
        v59 = 0;
        boost::filesystem::path::replace_extension(
          (boost::filesystem::path *)v38,
          (const boost::filesystem::path *)&v58);
        if ( (v58 & 1) != 0 )
          operator delete(v59);
        std::string::basic_string(k, v38);
        std::string::basic_string(v36, dir_path);
        v12 = boost::filesystem::path::operator/=((boost::filesystem::path *)v36, (const boost::filesystem::path *)v56);
        std::string::basic_string(v54, v12);
        if ( (v36[0] & 1) != 0 )
          operator delete(v37);
        v13 = boost::filesystem::path::m_normalize((boost::filesystem::path *)v54);
        std::string::basic_string(v36, dir_path);
        v14 = boost::filesystem::path::m_normalize((boost::filesystem::path *)v36);
        RBX::ScriptFilePath::ScriptFilePath((RBX::ScriptFilePath *)v30, v13, v14);
        RBX::ScriptFileInfo::ScriptFileInfo(
          (RBX::ScriptFileInfo *)&v58,
          (const RBX::ProtectedString *)v41,
          (const RBX::ScriptFilePath *)v30);
        v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ScriptFileInfo>>,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        p_table,
                        k);
        RBX::ProtectedString::operator=((RBX::ProtectedString *)(v15 + 24), (RBX::ProtectedString *)&v58);
        std::string::operator=((soap *)(v15 + 88), (int)&v65, v16, v17, v18, v19);
        std::string::operator=((soap *)(v15 + 112), (int)&v67, v20, v21, v22, v23);
        if ( (v67 & 1) != 0 )
          operator delete(v68);
        if ( ((__int64)v65.h & 1) != 0 )
          operator delete(v66);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v64);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v63);
        if ( ((unsigned __int8)v60 & 1) != 0 )
          operator delete(v62);
        if ( (v58 & 1) != 0 )
          operator delete(v59);
        if ( (v32 & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v30[0] & 1) == 0 )
            goto LABEL_63;
        }
        else if ( (v30[0] & 1) == 0 )
        {
LABEL_63:
          if ( (v36[0] & 1) == 0 )
          {
LABEL_64:
            if ( (v54[0] & 1) == 0 )
            {
LABEL_65:
              if ( (k[0] & 1) == 0 )
              {
LABEL_66:
                if ( (v56[0] & 1) != 0 )
LABEL_67:
                  operator delete(v57);
LABEL_68:
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v48.flyweight.h);
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v47.flyweight.h);
                if ( (v44 & 1) != 0 )
                  operator delete(v46);
                if ( (v41[0] & 1) != 0 )
                  operator delete(v43);
                v5 = v38[0] & 1;
                goto LABEL_73;
              }
LABEL_8:
              operator delete(v51);
              if ( (v56[0] & 1) != 0 )
                goto LABEL_67;
              goto LABEL_68;
            }
LABEL_7:
            operator delete(v55);
            if ( (k[0] & 1) == 0 )
              goto LABEL_66;
            goto LABEL_8;
          }
LABEL_6:
          operator delete(v37);
          if ( (v54[0] & 1) == 0 )
            goto LABEL_65;
          goto LABEL_7;
        }
        operator delete(v31);
        if ( (v36[0] & 1) == 0 )
          goto LABEL_64;
        goto LABEL_6;
      }
LABEL_73:
      if ( v5 )
        operator delete(v40);
      v4 += 3;
      if ( v4 == v28[1] )
      {
        v24 = (void **)v28[0];
        if ( v28[0] )
          goto LABEL_77;
        return 0;
      }
    }
  }
  v24 = (void **)v28[0];
  if ( v28[0] )
  {
LABEL_77:
    if ( v4 == v24 )
    {
      v26 = v24;
    }
    else
    {
      do
      {
        v25 = v4 - 3;
        if ( (*(_BYTE *)(v4 - 3) & 1) != 0 )
          operator delete(*(v4 - 1));
        v4 -= 3;
      }
      while ( v24 != v25 );
      v26 = (void **)v28[0];
    }
    v28[1] = v24;
    operator delete(v26);
  }
  return 0;
}


// Address: 0xef41d0 | Name: _ZN3RBX20CorescriptConfigurer27initializeLoadedCoreModulesERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_14ScriptFileInfoENS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SB_EEEEEENS1_10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CorescriptConfigurer::initializeLoadedCoreModules(
        boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *coreModules,
        boost::shared_ptr<RBX::Instance> parent)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  RBX::DataModel *v3; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  RBX::Instance *v5; // r13
  volatile signed __int32 *v6; // r15
  __int64 v7; // rbx
  RBX::Instance ***v8; // rax
  RBX::Instance **v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v12; // rbp
  volatile signed __int32 *v13; // r14
  char v14; // r12
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // r9
  size_t v16; // rdx
  char *v17; // rsi
  __int64 v18; // rdx
  boost::shared_ptr<RBX::Folder> v19; // rax
  RBX::CoreScriptSyncService *v20; // r14
  boost::filesystem::path *v21; // rax
  char v22; // [rsp+Ch] [rbp-10Ch]
  RBX::DataModel *v23; // [rsp+10h] [rbp-108h]
  _QWORD *p_next; // [rsp+18h] [rbp-100h]
  RBX::Instance *instance; // [rsp+20h] [rbp-F8h]
  volatile signed __int32 *v26; // [rsp+28h] [rbp-F0h]
  RBX::Instance *v27; // [rsp+30h] [rbp-E8h]
  volatile signed __int32 *v28; // [rsp+38h] [rbp-E0h]
  unsigned __int8 v29; // [rsp+40h] [rbp-D8h] BYREF
  char v30; // [rsp+41h] [rbp-D7h] BYREF
  __int64 v31; // [rsp+48h] [rbp-D0h]
  void *s2; // [rsp+50h] [rbp-C8h]
  char v33[8]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-B8h]
  void *v35; // [rsp+68h] [rbp-B0h]
  __int64 v36; // [rsp+70h] [rbp-A8h]
  __int64 v37; // [rsp+78h] [rbp-A0h]
  char v38[16]; // [rsp+80h] [rbp-98h] BYREF
  void *v39; // [rsp+90h] [rbp-88h]
  RBX::ServiceProvider *v40; // [rsp+98h] [rbp-80h]
  boost::shared_ptr<RBX::Instance>::element_type *v41; // [rsp+A0h] [rbp-78h]
  char v42[16]; // [rsp+A8h] [rbp-70h] BYREF
  void *v43; // [rsp+B8h] [rbp-60h]
  char v44[16]; // [rsp+C0h] [rbp-58h] BYREF
  void *ptr; // [rsp+D0h] [rbp-48h]
  __int64 v46; // [rsp+D8h] [rbp-40h]
  __int64 v47; // [rsp+E0h] [rbp-38h]

  px = parent.px;
  if ( stru_2A0B3D8.value )
    v3 = RBX::DataModel::get((RBX::Instance *)parent.px->_vptr$EventSource);
  else
    v3 = 0;
  v23 = v3;
  if ( coreModules->table_.size_ )
  {
    next = coreModules->table_.buckets_[coreModules->table_.bucket_count_].next_;
    if ( next )
    {
      v40 = (RBX::DataModel *)((char *)v3 + 136);
      v41 = parent.px;
      do
      {
        RBX::Creatable<RBX::Instance>::create<RBX::ModuleScript>();
        p_next = &next->next_;
        std::string::basic_string(v38, &next[2]);
        v5 = (RBX::Instance *)px->_vptr$EventSource;
        v6 = (volatile signed __int32 *)px->weak_this_.px;
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        boost::filesystem::path::parent_path((boost::filesystem::path *)v33);
        if ( (v33[0] & 1) != 0 )
        {
          v7 = v34;
          operator delete(v35);
          if ( !v7 )
            goto LABEL_77;
        }
        else if ( v33[0] <= 1u )
        {
          goto LABEL_77;
        }
        boost::filesystem::path::parent_path((boost::filesystem::path *)v42);
        boost::filesystem::path::begin((boost::filesystem::path *)v33);
        boost::filesystem::path::end((boost::filesystem::path *)v44);
LABEL_17:
        if ( v36 != v46 || v37 != v47 )
        {
          std::string::basic_string(&v29, v33);
          v8 = (RBX::Instance ***)v5->children.object.px;
          if ( !v8 || (v9 = *v8, *v8 == v8[1]) )
          {
LABEL_59:
            v19 = RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
            (*((void (__fastcall **)(RBX::Instance *, unsigned __int8 *, boost::detail::sp_counted_base *))v27->_vptr$EventSource
             + 14))(
              v27,
              &v29,
              v19.pn.pi_);
            RBX::Instance::setParentInternal(v27, v5, 0);
            v5 = v27;
            if ( v28 )
              _InterlockedAdd(v28 + 2, 1u);
            if ( v6 )
            {
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
            }
            if ( v28 )
            {
              if ( !_InterlockedSub(v28 + 2, 1u) )
              {
                (*(void (__fastcall **)())(*(_QWORD *)v28 + 16LL))();
                if ( !_InterlockedSub(v28 + 3, 1u) )
                  (*(void (__fastcall **)())(*(_QWORD *)v28 + 24LL))();
              }
            }
            v6 = v28;
            goto LABEL_70;
          }
          v22 = 0;
          while ( 1 )
          {
            if ( *v9 )
            {
              descriptor = (*v9)->descriptor;
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v12 = v5;
LABEL_57:
            v9 += 2;
            v5 = v12;
            if ( v9 == *((RBX::Instance ***)v12->children.object.px + 1) )
            {
LABEL_58:
              v5 = v12;
              if ( (v22 & 1) == 0 )
                goto LABEL_59;
LABEL_70:
              if ( (v29 & 1) != 0 )
                operator delete(s2);
              boost::filesystem::path::m_path_iterator_increment((boost::filesystem::path::iterator *)v33);
              goto LABEL_17;
            }
          }
          v12 = *v9;
          v13 = (volatile signed __int32 *)v9[1];
          if ( v13 )
            _InterlockedAdd(v13 + 2, 1u);
          v14 = 1;
          if ( v12 )
          {
            h = v12->name.h.h;
            v16 = (unsigned __int64)*(unsigned __int8 *)h >> 1;
            if ( (*(_BYTE *)h & 1) != 0 )
              v16 = *((_QWORD *)h + 1);
            if ( (v29 & 1) != 0 )
            {
              if ( v16 != v31 )
                goto LABEL_44;
            }
            else if ( v16 != (unsigned __int64)v29 >> 1 )
            {
              goto LABEL_44;
            }
            v17 = &v30;
            if ( (v29 & 1) != 0 )
              v17 = (char *)s2;
            if ( (*(_BYTE *)h & 1) != 0 )
            {
              if ( v16 && memcmp(*((const void **)h + 2), v17, v16) )
                goto LABEL_44;
            }
            else if ( v16 )
            {
              v18 = 0;
              while ( *((_BYTE *)h + v18 + 1) == v17[v18] )
              {
                if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v18 )
                  goto LABEL_48;
              }
              goto LABEL_44;
            }
LABEL_48:
            if ( v13 )
              _InterlockedAdd(v13 + 2, 1u);
            if ( v6 )
            {
              v22 = 1;
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)v6 + 16LL))(v6, v17);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
            }
            else
            {
              v22 = 1;
            }
            v14 = 0;
            v6 = v13;
            if ( !v13 )
            {
LABEL_56:
              if ( !v14 )
                goto LABEL_58;
              goto LABEL_57;
            }
          }
          else
          {
LABEL_44:
            v12 = v5;
            if ( !v13 )
              goto LABEL_56;
          }
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
          goto LABEL_56;
        }
        if ( (v44[0] & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v33[0] & 1) == 0 )
            goto LABEL_75;
        }
        else if ( (v33[0] & 1) == 0 )
        {
LABEL_75:
          if ( (v42[0] & 1) != 0 )
LABEL_76:
            operator delete(v43);
          goto LABEL_77;
        }
        operator delete(v35);
        if ( (v42[0] & 1) != 0 )
          goto LABEL_76;
LABEL_77:
        boost::filesystem::path::filename((boost::filesystem::path *)v33);
        (*((void (__fastcall **)(RBX::Instance *, char *))instance->_vptr$EventSource + 14))(instance, v33);
        if ( (v33[0] & 1) != 0 )
          operator delete(v35);
        RBX::ModuleScript::setSource((RBX::ModuleScript *)instance, (const RBX::ProtectedString *)(p_next + 5));
        LOBYTE(instance[3].children.object.pn.pi_) = 1;
        if ( v23 )
        {
          if ( stru_2A0B3D8.value )
          {
            v20 = (RBX::CoreScriptSyncService *)RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>(v40)->px;
            if ( v20 )
            {
              v21 = boost::filesystem::path::m_normalize((boost::filesystem::path *)(p_next + 13));
              RBX::CoreScriptSyncService::addCoreModule_Deprecated(v20, instance, v21);
            }
          }
        }
        RBX::Instance::setParentInternal(instance, v5, 0);
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        if ( (v38[0] & 1) != 0 )
          operator delete(v39);
        px = v41;
        if ( v26 && !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)())(*(_QWORD *)v26 + 16LL))();
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)())(*(_QWORD *)v26 + 24LL))();
        }
        next = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
      }
      while ( *p_next );
    }
  }
}


// Address: 0xef49a0 | Name: _ZN3RBX20CorescriptConfigurer29initCoreScriptSyncServicePathERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_14ScriptFileInfoENS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SB_EEEEEENS1_10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CorescriptConfigurer::initCoreScriptSyncServicePath(
        boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *coreModules,
        boost::shared_ptr<RBX::Instance> parent)
{
  RBX::DataModel *v2; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  const boost::filesystem::path *v4; // r14
  const boost::filesystem::path *v5; // r15
  boost::filesystem::path *v6; // rax
  boost::filesystem::path *v7; // rax
  const boost::filesystem::path *v8; // rbx
  const boost::filesystem::path *v9; // r15
  boost::filesystem::path *v10; // r14
  boost::filesystem::path *v11; // rax
  boost::filesystem::path *v12; // rax
  boost::filesystem::path *v13; // r13
  boost::filesystem::path *v14; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer *p_next; // rbx
  boost::filesystem::path *p; // [rsp+8h] [rbp-140h] BYREF
  boost::filesystem::path *v17; // [rsp+10h] [rbp-138h]
  __int128 v18; // [rsp+20h] [rbp-128h] BYREF
  void *v19; // [rsp+30h] [rbp-118h]
  char v20[16]; // [rsp+40h] [rbp-108h] BYREF
  void *v21; // [rsp+50h] [rbp-F8h]
  RBX::CoreScriptSyncService *v22; // [rsp+58h] [rbp-F0h]
  boost::unordered::detail::ptr_bucket::link_pointer v23; // [rsp+60h] [rbp-E8h]
  _BYTE v24[16]; // [rsp+68h] [rbp-E0h] BYREF
  void *v25; // [rsp+78h] [rbp-D0h]
  char v26; // [rsp+80h] [rbp-C8h] BYREF
  void *v27; // [rsp+90h] [rbp-B8h]
  char v28; // [rsp+98h] [rbp-B0h] BYREF
  void *v29; // [rsp+A8h] [rbp-A0h]
  _BYTE v30[16]; // [rsp+B0h] [rbp-98h] BYREF
  void *v31; // [rsp+C0h] [rbp-88h]
  _BYTE v32[16]; // [rsp+C8h] [rbp-80h] BYREF
  void *ptr; // [rsp+D8h] [rbp-70h]
  _BYTE v34[16]; // [rsp+F0h] [rbp-58h] BYREF
  void *v35; // [rsp+100h] [rbp-48h]

  v2 = RBX::DataModel::get((RBX::Instance *)parent.px->_vptr$EventSource);
  v22 = RBX::ServiceProvider::create<RBX::CoreScriptSyncService>((RBX::DataModel *)((char *)v2 + 136));
  if ( coreModules->table_.size_ )
  {
    next = coreModules->table_.buckets_[coreModules->table_.bucket_count_].next_;
    if ( next )
    {
      v4 = (const boost::filesystem::path *)&v28;
      v5 = (const boost::filesystem::path *)&v26;
      do
      {
        v6 = boost::filesystem::path::m_normalize((boost::filesystem::path *)&next[13]);
        std::string::basic_string(v4, v6);
        v7 = boost::filesystem::path::m_normalize((boost::filesystem::path *)&next[16]);
        std::string::basic_string(v5, v7);
        RBX::FileSystem::erase_base_path((RBX::FileSystem *)v20, v4, v5);
        boost::filesystem::path::begin((boost::filesystem::path *)v34);
        boost::filesystem::path::end((boost::filesystem::path *)v32);
        std::vector<boost::filesystem::path>::vector<boost::filesystem::path::iterator>(&p, v34, v32);
        v23 = next;
        if ( (v32[0] & 1) != 0 )
          operator delete(ptr);
        v8 = v5;
        v9 = v4;
        if ( (v34[0] & 1) != 0 )
          operator delete(v35);
        v10 = p;
        if ( 0xAAAAAAAAAAAAAAABLL * ((v17 - p) >> 3) >= 2 )
        {
          v18 = 0;
          v19 = 0;
          boost::filesystem::path::operator/=((boost::filesystem::path *)&v18, p);
          std::string::basic_string(v30, v8);
          v11 = boost::filesystem::path::operator/=(
                  (boost::filesystem::path *)v30,
                  (const boost::filesystem::path *)&v18);
          std::string::basic_string(v24, v11);
          if ( (v30[0] & 1) != 0 )
            operator delete(v31);
          RBX::CoreScriptSyncService::addFileModuleFolderMap(
            v22,
            (const boost::filesystem::path *)v24,
            (const boost::filesystem::path *)&v18);
          if ( (v24[0] & 1) != 0 )
            operator delete(v25);
          if ( (v18 & 1) != 0 )
            operator delete(v19);
          v10 = p;
        }
        if ( v10 )
        {
          v12 = v17;
          if ( v17 == v10 )
          {
            v14 = v10;
          }
          else
          {
            do
            {
              v13 = (boost::filesystem::path *)((char *)v12 - 24);
              if ( (*((_BYTE *)v12 - 24) & 1) != 0 )
                operator delete(*((void **)v12 - 1));
              v12 = v13;
            }
            while ( v10 != v13 );
            v14 = p;
          }
          v17 = v10;
          operator delete(v14);
        }
        if ( (v20[0] & 1) != 0 )
          operator delete(v21);
        v4 = v9;
        v5 = v8;
        if ( (v26 & 1) != 0 )
          operator delete(v27);
        p_next = &v23->next_;
        if ( (v28 & 1) != 0 )
          operator delete(v29);
        next = *p_next;
      }
      while ( next );
    }
  }
}


// Address: 0xef4e00 | Name: _ZN3RBX20CorescriptConfigurer15loadCoreModulesERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_14ScriptFileInfoENS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SB_EEEEEEPNS_9DataModelE
void __fastcall RBX::CorescriptConfigurer::loadCoreModules(
        boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *coreModules,
        RBX::DataModel *dataModel)
{
  RBX::CoreGuiService *px; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  RBX::Instance *v4; // rbx
  RBX::Instance *ConstFirstChildByName; // rsi
  unsigned __int64 v6; // rdx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v9; // r13
  RBX::Instance *v10; // r12
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *v12; // r15
  boost::shared_ptr<RBX::Folder> v13; // rax
  volatile signed __int32 *v14; // rbx
  RBX::Instance *v15; // rbx
  const RBX::Reflection::ClassDescriptor *v16; // r13
  RBX::Reflection::ClassDescriptor *v17; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v19; // rbx
  RBX::Instance *v20[2]; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  RBX::Instance *v22; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v23; // [rsp+28h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> parent; // [rsp+30h] [rbp-48h] BYREF
  RBX::Instance *v25; // [rsp+40h] [rbp-38h]
  volatile signed __int32 *v26; // [rsp+48h] [rbp-30h]

  if ( dataModel )
  {
    px = (RBX::CoreGuiService *)RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((RBX::DataModel *)((char *)dataModel + 136))->px;
    if ( px )
    {
      RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui(px);
      v4 = v25;
      if ( v25 )
      {
        std::string::basic_string(v20, &MODULES_FOLDER_NAME);
        ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v4, (const std::string *)v20);
        RBX::shared_from<RBX::Instance>(&v22, ConstFirstChildByName);
        if ( v22
          && (descriptor = v22->descriptor,
              DescriptorPtr = Class_getDescriptorPtr(0),
              v6 = *((unsigned __int16 *)DescriptorPtr + 363),
              *((unsigned __int16 *)descriptor + 363) - (unsigned int)v6 <= *((unsigned __int16 *)DescriptorPtr + 364)) )
        {
          v10 = v22;
          v9 = v23;
          if ( v23 )
            _InterlockedAdd(v23 + 2, 1u);
        }
        else
        {
          v9 = 0;
          v10 = 0;
        }
        v11 = v23;
        if ( v23 )
        {
          if ( !_InterlockedSub(v23 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        if ( ((__int64)v20[0] & 1) != 0 )
          operator delete(ptr);
        if ( v10 )
        {
          v12 = (boost::detail::sp_counted_base *)v9;
        }
        else
        {
          v13 = RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
          v10 = v20[0];
          v12 = (boost::detail::sp_counted_base *)v20[1];
          *(_OWORD *)v20 = 0;
          if ( v9 )
          {
            if ( !_InterlockedSub(v9 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
                v9,
                ConstFirstChildByName,
                v13.pn.pi_);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
          }
          v14 = (volatile signed __int32 *)v20[1];
          if ( v20[1] )
          {
            if ( !_InterlockedSub(
                    (volatile signed __int32 *)&v20[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                    1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
                v14,
                ConstFirstChildByName,
                v13.pn.pi_);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
          std::string::basic_string(v20, &MODULES_FOLDER_NAME);
          (*((void (__fastcall **)(RBX::Instance *, RBX::Instance **))v10->_vptr$EventSource + 14))(v10, v20);
          if ( ((__int64)v20[0] & 1) != 0 )
            operator delete(ptr);
          v15 = v25;
          if ( v25 )
          {
            v16 = v25->descriptor;
            v17 = RBX::Instance::classDescriptor();
            if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) > *((unsigned __int16 *)v17 + 364) )
              v15 = 0;
          }
          else
          {
            v15 = 0;
          }
          RBX::Instance::setParentInternal(v10, v15, 0);
        }
        parent.px = v10;
        parent.pn.pi_ = v12;
        if ( v12 )
          _InterlockedAdd(&v12->use_count_, 1u);
        px = (RBX::CoreGuiService *)&parent;
        RBX::CorescriptConfigurer::initializeLoadedCoreModules(
          coreModules,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &parent));
        pi = parent.pn.pi_;
        if ( parent.pn.pi_ )
        {
          if ( !_InterlockedSub(&parent.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( v12 )
        {
          if ( !_InterlockedSub(&v12->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
            if ( !_InterlockedSub(&v12->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
          }
        }
      }
      v19 = v26;
      if ( v26 && !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
          v19,
          px,
          RobloxScreenGui.pn.pi_);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
  }
}


// Address: 0xef5210 | Name: _ZN3RBX20CorescriptConfigurer20getModulesFolderNameEv
RBX::CorescriptConfigurer *__fastcall RBX::CorescriptConfigurer::getModulesFolderName(RBX::CorescriptConfigurer *this)
{
  std::string::basic_string(this, &MODULES_FOLDER_NAME);
  return this;
}


// Address: 0xef5230 | Name: _ZN3RBX20CorescriptConfigurer31clientLoadCorescriptsAndModulesEv
void __fastcall RBX::CorescriptConfigurer::clientLoadCorescriptsAndModules(RBX::CorescriptConfigurer *this)
{
  __int64 v2; // rdi
  RBX::CoreGuiService *px; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  boost::shared_ptr<RBX::Folder> v5; // rax
  RBX::Instance *v6; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *v8; // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // ecx
  boost::unordered::detail::ptr_bucket::link_pointer v13; // rbp
  const boost::filesystem::path *v14; // r13
  const boost::filesystem::path *v15; // r14
  RBX::ScriptFilePath *v16; // r12
  RBX::ScriptFilePath *v17; // r15
  const boost::filesystem::path *v18; // r12
  const boost::filesystem::path *v19; // r14
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // r13
  __int8 *v23; // rcx
  unsigned __int64 v24; // r8
  int v25; // ebx
  char *v26; // rbx
  int v27; // edx
  void *v28; // rcx
  size_t v29; // r8
  const void *v30; // r9
  int v31; // edx
  void *v32; // rcx
  size_t v33; // r8
  const void *v34; // r9
  unsigned __int64 v35; // rdx
  char *v36; // rbx
  int v37; // edx
  void *v38; // rcx
  size_t v39; // r8
  const void *v40; // r9
  int v41; // edx
  void *v42; // rcx
  size_t v43; // r8
  const void *v44; // r9
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,CoreScripts::CoreScriptInfo> >,std::string,CoreScripts::CoreScriptInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v45; // rdi
  bucket *v46; // rbx
  unsigned __int8 *v47; // rax
  char *v48; // rsi
  unsigned __int64 v49; // rdx
  int v50; // edx
  void *v51; // rcx
  size_t v52; // r8
  const void *v53; // r9
  const std::string *v54; // rax
  int v55; // edx
  void *v56; // rcx
  size_t v57; // r8
  const void *v58; // r9
  void *v59; // rdi
  __int64 i; // rbx
  __int64 v61; // rdi
  RBX::CorePackages *v62; // rsi
  boost::shared_ptr<RBX::CorePackages> v63; // rax
  volatile signed __int32 *v64; // rbp
  unsigned __int64 v65; // rdx
  volatile signed __int32 *v66; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v68; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v72; // r14
  size_t v73; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v74; // rbp
  boost::detail::sp_counted_base *v75; // rbx
  volatile signed __int32 *v76; // rbx
  __int64 v77; // rax
  __m128i v78; // [rsp+0h] [rbp-258h] BYREF
  void *v79; // [rsp+10h] [rbp-248h]
  LuaVM::ScriptsMap v80; // [rsp+20h] [rbp-238h] BYREF
  __m128i v81; // [rsp+50h] [rbp-208h] BYREF
  void *v82; // [rsp+60h] [rbp-1F8h]
  char v83; // [rsp+68h] [rbp-1F0h]
  void *v84; // [rsp+78h] [rbp-1E0h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v85; // [rsp+80h] [rbp-1D8h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v86; // [rsp+88h] [rbp-1D0h] BYREF
  _BYTE v87[16]; // [rsp+98h] [rbp-1C0h] BYREF
  void *v88; // [rsp+A8h] [rbp-1B0h]
  _BYTE v89[16]; // [rsp+B0h] [rbp-1A8h] BYREF
  void *v90; // [rsp+C0h] [rbp-198h]
  char v91; // [rsp+C8h] [rbp-190h]
  void *v92; // [rsp+D8h] [rbp-180h]
  __m128i v93; // [rsp+E0h] [rbp-178h] BYREF
  void *v94; // [rsp+F0h] [rbp-168h]
  char v95; // [rsp+F8h] [rbp-160h]
  void *v96; // [rsp+108h] [rbp-150h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v97; // [rsp+110h] [rbp-148h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v98; // [rsp+118h] [rbp-140h] BYREF
  _BYTE v99[16]; // [rsp+120h] [rbp-138h] BYREF
  void *v100; // [rsp+130h] [rbp-128h]
  _BYTE v101[16]; // [rsp+138h] [rbp-120h] BYREF
  void *v102; // [rsp+148h] [rbp-110h]
  boost::shared_ptr<RBX::Instance> v103; // [rsp+150h] [rbp-108h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > > v104; // [rsp+160h] [rbp-F8h] BYREF
  _BYTE v105[16]; // [rsp+190h] [rbp-C8h] BYREF
  void *ptr; // [rsp+1A0h] [rbp-B8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > > v107; // [rsp+1A8h] [rbp-B0h] BYREF
  RBX::Instance *v108; // [rsp+1D8h] [rbp-80h]
  volatile signed __int32 *v109; // [rsp+1E0h] [rbp-78h]
  RBX::CorescriptConfigurer *v110; // [rsp+1E8h] [rbp-70h]
  boost::shared_ptr<RBX::Instance> v111; // [rsp+1F0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> v112; // [rsp+200h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> parent; // [rsp+210h] [rbp-48h] BYREF

  v2 = *((_QWORD *)this + 3);
  if ( !v2 )
    return;
  px = (RBX::CoreGuiService *)RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)(v2 + 136))->px;
  if ( !px )
    return;
  RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui(px);
  if ( v108 )
  {
    v5 = RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
    (*((void (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *, __int128 *, boost::detail::sp_counted_base *))v103.px->_vptr$EventSource
     + 14))(
      v103.px,
      &MODULES_FOLDER_NAME,
      v5.pn.pi_);
    v6 = v108;
    descriptor = v108->descriptor;
    v8 = RBX::Instance::classDescriptor();
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8 + 364) )
      v6 = 0;
    RBX::Instance::setParentInternal(v103.px, v6, 0);
    v110 = this;
    v104.current_ = 0;
    *(_OWORD *)&v104.bucket_count_ = 0x10u;
    v104.mlf_ = 1.0;
    *(_OWORD *)&v104.max_load_ = 0;
    v107.current_ = 0;
    *(_OWORD *)&v107.bucket_count_ = 0x10u;
    v107.mlf_ = 1.0;
    *(_OWORD *)&v107.max_load_ = 0;
    if ( LuaVM::canCompileScripts() )
    {
      v93 = 0;
      v94 = 0;
      if ( stru_2A11B98.value )
      {
        if ( RBX::BaseScript::hasCoreScriptReplacements() )
        {
          std::operator+<char>(&v81, &xmmword_2A0EB98, &MODULES_PATH);
          if ( (v93.m128i_i8[0] & 1) != 0 )
          {
            *(_BYTE *)v94 = 0;
            v93.m128i_i64[1] = 0;
          }
          else
          {
            v93.m128i_i16[0] = 0;
          }
LABEL_77:
          std::string::reserve(&v93, 0);
          v94 = v82;
          v93 = _mm_load_si128(&v81);
          v81 = 0;
          v82 = 0;
          goto LABEL_78;
        }
        std::operator+<char>(v89, "rbxasset://scripts/CoreScripts", &MODULES_PATH);
        std::string::basic_string(&v80, v89);
        RBX::ContentId::CorrectBackslash((std::string *)&v80);
        RBX::ContentProvider::findAsset((RBX::ContentProvider *)&v81, (const RBX::ContentId *)&v80);
        if ( (v93.m128i_i8[0] & 1) != 0 )
        {
          *(_BYTE *)v94 = 0;
          v93.m128i_i64[1] = 0;
        }
        else
        {
          v93.m128i_i16[0] = 0;
        }
        std::string::reserve(&v93, 0);
        v94 = v82;
        v93 = _mm_load_si128(&v81);
        v81 = 0;
        v82 = 0;
        if ( v80.table_.current_ )
          operator delete((void *)v80.table_.size_);
        if ( (v89[0] & 1) != 0 )
          operator delete(v90);
      }
      else
      {
        if ( RBX::BaseScript::hasCoreScriptReplacements() )
        {
          std::operator+<char>(&v81, &xmmword_2A0EB98, &MODULES_PATH);
          if ( (v93.m128i_i8[0] & 1) != 0 )
          {
            *(_BYTE *)v94 = 0;
            v93.m128i_i64[1] = 0;
          }
          else
          {
            v93.m128i_i16[0] = 0;
          }
          goto LABEL_77;
        }
        v47 = (unsigned __int8 *)RBX::ContentProvider::assetFolder();
        std::operator+<char>((__int64)&v80, v47, "scripts/CoreScripts");
        if ( (MODULES_PATH & 1) != 0 )
        {
          v48 = (char *)qword_29FBB90;
          v49 = *(&MODULES_PATH + 1);
        }
        else
        {
          v49 = (unsigned __int64)MODULES_PATH >> 1;
          v48 = (char *)&MODULES_PATH + 1;
        }
        v77 = std::string::append(&v80, v48, v49);
        v82 = *(void **)(v77 + 16);
        v81 = *(__m128i *)v77;
        *(_OWORD *)v77 = 0;
        *(_QWORD *)(v77 + 16) = 0;
        if ( (v93.m128i_i8[0] & 1) != 0 )
        {
          *(_BYTE *)v94 = 0;
          v93.m128i_i64[1] = 0;
        }
        else
        {
          v93.m128i_i16[0] = 0;
        }
        std::string::reserve(&v93, 0);
        v94 = v82;
        v93 = _mm_load_si128(&v81);
        v81 = 0;
        v82 = 0;
        if ( v80.table_.current_ )
          operator delete((void *)v80.table_.size_);
      }
LABEL_78:
      RBX::utf8_decode(&v80, &v93);
      std::string::basic_string(&v81, &v80);
      if ( v80.table_.current_ )
        operator delete((void *)v80.table_.size_);
      px = 0;
      if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)&v81, 0).m_value <= boost::filesystem::file_type::file_not_found )
      {
        if ( (v81.m128i_i8[0] & 1) != 0 )
          operator delete(v82);
        if ( (v93.m128i_i8[0] & 1) != 0 )
          operator delete(v94);
        goto LABEL_139;
      }
      RBX::CorescriptConfigurer::findModulesAndLoad(
        (const std::string *)&v81,
        (const boost::filesystem::path *)&v81,
        (boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *)&v104);
      memset(&v80, 0, 24);
      if ( !stru_2A11B98.value )
      {
        v54 = RBX::ContentProvider::assetFolder();
        std::operator+<char>(v89, v54, &LUA_PACKAGES);
        std::string::operator=((soap *)&v80, (int)v89, v55, v56, v57, v58);
        if ( (v89[0] & 1) == 0 )
          goto LABEL_98;
        v59 = v90;
        goto LABEL_97;
      }
      std::operator+<char>(v105, "rbxasset://", &LUA_PACKAGES);
      std::string::basic_string(v87, v105);
      RBX::ContentId::CorrectBackslash((std::string *)v87);
      RBX::ContentProvider::findAsset((RBX::ContentProvider *)&v78, (const RBX::ContentId *)v87);
      RBX::utf8_decode(v89, &v78);
      std::string::operator=((soap *)&v80, (int)v89, v50, v51, v52, v53);
      if ( (v89[0] & 1) != 0 )
      {
        operator delete(v90);
        if ( (v78.m128i_i8[0] & 1) == 0 )
        {
LABEL_84:
          if ( (v87[0] & 1) == 0 )
            goto LABEL_85;
          goto LABEL_95;
        }
      }
      else if ( (v78.m128i_i8[0] & 1) == 0 )
      {
        goto LABEL_84;
      }
      operator delete(v79);
      if ( (v87[0] & 1) == 0 )
      {
LABEL_85:
        if ( (v105[0] & 1) == 0 )
        {
LABEL_98:
          RBX::CorescriptConfigurer::findModulesAndLoad(
            (const std::string *)&v80,
            (const boost::filesystem::path *)&v80,
            (boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *)&v107);
          if ( RBX::BaseScript::hasCoreScriptReplacements() )
          {
            for ( i = xmmword_2A0EBC8; i != *((_QWORD *)&xmmword_2A0EBC8 + 1); i += 24 )
            {
              std::operator+<char>(v87, i, &MODULES_PATH);
              RBX::utf8_decode(&v78, v87);
              std::string::basic_string(v89, &v78);
              if ( (v78.m128i_i8[0] & 1) != 0 )
                operator delete(v79);
              if ( (v87[0] & 1) != 0 )
                operator delete(v88);
              if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v89, 0).m_value >= boost::filesystem::file_type::regular_file )
                RBX::CorescriptConfigurer::findModulesAndLoad(
                  (const std::string *)v89,
                  (const boost::filesystem::path *)v89,
                  (boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *)&v104);
              if ( (v89[0] & 1) != 0 )
                operator delete(v90);
            }
          }
          if ( v80.table_.current_ )
            operator delete((void *)v80.table_.size_);
          if ( (v81.m128i_i8[0] & 1) != 0 )
            operator delete(v82);
          if ( (v93.m128i_i8[0] & 1) != 0 )
            operator delete(v94);
LABEL_115:
          v61 = *((_QWORD *)v110 + 3);
          if ( v61 )
            v62 = RBX::ServiceProvider::create<RBX::CorePackages>((const RBX::ServiceProvider *)(v61 + 136));
          else
            v62 = 0;
          v63 = RBX::shared_from<RBX::CorePackages>(v62);
          parent = (boost::shared_ptr<RBX::Instance>)_mm_load_si128(&v93);
          v93 = 0;
          v64 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)parent, 78).m128i_u64[0];
          RBX::CorescriptConfigurer::initializeLoadedCoreModules(
            (boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *)&v107,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v63.pn.pi_, &parent));
          if ( v64 )
          {
            if ( !_InterlockedSub(v64 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
              if ( !_InterlockedSub(v64 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
            }
          }
          v66 = (volatile signed __int32 *)v93.m128i_i64[1];
          if ( v93.m128i_i64[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v93.m128i_i64[1] + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
              if ( !_InterlockedSub(v66 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
            }
          }
          if ( stru_2A0B3D8.value )
          {
            pi = v103.pn.pi_;
            v112 = v103;
            if ( v103.pn.pi_ )
              _InterlockedAdd(&v103.pn.pi_->use_count_, 1u);
            RBX::CorescriptConfigurer::initCoreScriptSyncServicePath(
              (boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *)&v104,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(v65, &v112));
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
          v68 = v103.pn.pi_;
          v111 = v103;
          if ( v103.pn.pi_ )
            _InterlockedAdd(&v103.pn.pi_->use_count_, 1u);
          px = (RBX::CoreGuiService *)&v111;
          RBX::CorescriptConfigurer::initializeLoadedCoreModules(
            (boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *)&v104,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v65, &v111));
          if ( v68 )
          {
            if ( !_InterlockedSub(&v68->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 2))(v68);
              if ( !_InterlockedSub(&v68->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 3))(v68);
            }
          }
LABEL_139:
          buckets = v107.buckets_;
          if ( v107.buckets_ )
          {
            if ( v107.size_ )
            {
              bucket_count = v107.bucket_count_;
              next = v107.buckets_[v107.bucket_count_].next_;
              do
              {
                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&next[2]);
                operator delete(next);
                --v107.size_;
                next = buckets[bucket_count].next_;
              }
              while ( next );
              buckets = v107.buckets_;
            }
            operator delete(buckets);
            *(_OWORD *)&v107.max_load_ = 0;
          }
          v72 = v104.buckets_;
          if ( v104.buckets_ )
          {
            if ( v104.size_ )
            {
              v73 = v104.bucket_count_;
              v74 = v104.buckets_[v104.bucket_count_].next_;
              do
              {
                v72[v73] = (boost::unordered::detail::ptr_bucket)v74->next_;
                std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&v74[2]);
                operator delete(v74);
                --v104.size_;
                v74 = v72[v73].next_;
              }
              while ( v74 );
              v72 = v104.buckets_;
            }
            operator delete(v72);
            *(_OWORD *)&v104.max_load_ = 0;
          }
          v75 = v103.pn.pi_;
          if ( v103.pn.pi_ )
          {
            if ( !_InterlockedSub(&v103.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 2))(v75);
              if ( !_InterlockedSub(&v75->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75->_vptr$sp_counted_base + 3))(v75);
            }
          }
          goto LABEL_155;
        }
        goto LABEL_96;
      }
LABEL_95:
      operator delete(v88);
      if ( (v105[0] & 1) == 0 )
        goto LABEL_98;
LABEL_96:
      v59 = ptr;
LABEL_97:
      operator delete(v59);
      goto LABEL_98;
    }
    LuaVM::getBytecodeCoreModules(&v80);
    if ( !v80.table_.size_
      || (v12 = (int)v80.table_.buckets_, (v13 = v80.table_.buckets_[v80.table_.bucket_count_].next_) == 0) )
    {
LABEL_56:
      v45 = v80.table_.buckets_;
      if ( v80.table_.buckets_ )
      {
        if ( v80.table_.size_ )
        {
          v46 = &v80.table_.buckets_[v80.table_.bucket_count_];
          do
            boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,CoreScripts::CoreScriptInfo>>,std::string,CoreScripts::CoreScriptInfo,boost::hash<std::string>,std::equal_to<std::string>>>::delete_node(
              &v80.table_,
              v46);
          while ( v46->next_ );
          v45 = v80.table_.buckets_;
        }
        operator delete(v45);
        *(_OWORD *)&v80.table_.max_load_ = 0;
      }
      goto LABEL_115;
    }
    v14 = (const boost::filesystem::path *)v87;
    v15 = (const boost::filesystem::path *)v105;
    v16 = (RBX::ScriptFilePath *)v89;
    while ( 1 )
    {
      RBX::Crypto::rot13((int)&v78, (_DWORD)v13 + 16, v9, v12, v10, v11, v78.m128i_i32[0], (void *)v78.m128i_i64[1]);
      RBX::ProtectedString::fromBytecode(
        (RBX::ProtectedString *)&v81,
        (std::string *)&v13[11],
        v78.m128i_i32[0],
        (void *)v78.m128i_i64[1]);
      std::string::basic_string(v14, &v13[8]);
      std::string::basic_string(v15, &v13[8]);
      RBX::ScriptFilePath::ScriptFilePath(v16, v14, v15);
      RBX::ScriptFileInfo::ScriptFileInfo((RBX::ScriptFileInfo *)&v93, (const RBX::ProtectedString *)&v81, v16);
      if ( (v91 & 1) != 0 )
      {
        operator delete(v92);
        if ( (v89[0] & 1) == 0 )
        {
LABEL_16:
          if ( (v105[0] & 1) == 0 )
            goto LABEL_18;
LABEL_17:
          operator delete(ptr);
          goto LABEL_18;
        }
      }
      else if ( (v89[0] & 1) == 0 )
      {
        goto LABEL_16;
      }
      operator delete(v90);
      if ( (v105[0] & 1) != 0 )
        goto LABEL_17;
LABEL_18:
      v17 = v16;
      if ( (v87[0] & 1) != 0 )
        operator delete(v88);
      v18 = v15;
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v86);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v85);
      if ( (v83 & 1) != 0 )
        operator delete(v84);
      v19 = v14;
      if ( (v81.m128i_i8[0] & 1) != 0 )
        operator delete(v82);
      v20 = LUA_PACKAGES;
      v21 = *(&LUA_PACKAGES + 1);
      std::operator+<char>((__int64)&v81, (unsigned __int8 *)&LUA_PACKAGES, "/");
      if ( (v20 & 1) == 0 )
        v21 = v20 >> 1;
      v22 = v21 + 1;
      if ( (v81.m128i_i8[0] & 1) != 0 )
      {
        v23 = (__int8 *)v82;
        v24 = v81.m128i_u64[1];
      }
      else
      {
        v24 = (unsigned __int64)v81.m128i_u8[0] >> 1;
        v23 = &v81.m128i_i8[1];
      }
      v25 = std::string::compare(&v78, 0, v22, v23, v24);
      v14 = v19;
      if ( (v81.m128i_i8[0] & 1) != 0 )
        operator delete(v82);
      v15 = v18;
      if ( v25 )
      {
        v16 = v17;
        v26 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ScriptFileInfo>>,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &v104,
                        &v78);
        RBX::ProtectedString::operator=((RBX::ProtectedString *)(v26 + 24), (const RBX::ProtectedString *)&v93);
        std::string::operator=((soap *)(v26 + 88), (int)v99, v27, v28, v29, v30);
        std::string::operator=((soap *)(v26 + 112), (int)v101, v31, v32, v33, v34);
      }
      else
      {
        v16 = v17;
        if ( (LUA_PACKAGES & 1) != 0 )
          v35 = *(&LUA_PACKAGES + 1);
        else
          v35 = (unsigned __int64)LUA_PACKAGES >> 1;
        std::string::basic_string(&v81, &v78, v35 + 1, -1, &v78);
        if ( (v78.m128i_i8[0] & 1) != 0 )
        {
          *(_BYTE *)v79 = 0;
          v78.m128i_i64[1] = 0;
        }
        else
        {
          v78.m128i_i16[0] = 0;
        }
        std::string::reserve(&v78, 0);
        v79 = v82;
        v78 = _mm_loadu_si128(&v81);
        v36 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ScriptFileInfo>>,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &v107,
                        &v78);
        RBX::ProtectedString::operator=((RBX::ProtectedString *)(v36 + 24), (const RBX::ProtectedString *)&v93);
        std::string::operator=((soap *)(v36 + 88), (int)v99, v37, v38, v39, v40);
        std::string::operator=((soap *)(v36 + 112), (int)v101, v41, v42, v43, v44);
      }
      if ( (v101[0] & 1) != 0 )
        operator delete(v102);
      if ( (v99[0] & 1) != 0 )
        operator delete(v100);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v98);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v97);
      if ( (v95 & 1) != 0 )
      {
        operator delete(v96);
        if ( (v93.m128i_i8[0] & 1) != 0 )
        {
LABEL_47:
          operator delete(v94);
          if ( (v78.m128i_i8[0] & 1) == 0 )
            goto LABEL_44;
LABEL_43:
          operator delete(v79);
          goto LABEL_44;
        }
      }
      else if ( (v93.m128i_i8[0] & 1) != 0 )
      {
        goto LABEL_47;
      }
      if ( (v78.m128i_i8[0] & 1) != 0 )
        goto LABEL_43;
LABEL_44:
      v13 = v13->next_;
      if ( !v13 )
        goto LABEL_56;
    }
  }
LABEL_155:
  v76 = v109;
  if ( v109 && !_InterlockedSub(v109 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v76 + 16LL))(
      v76,
      px,
      RobloxScreenGui.pn.pi_);
    if ( !_InterlockedSub(v76 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
  }
}


// Address: 0xef67b0 | Name: _ZN3RBX20CorescriptConfigurer18compileLuaPackagesEv
void __fastcall RBX::CorescriptConfigurer::compileLuaPackages(RBX::CorescriptConfigurer *this)
{
  __int64 v1; // rdi
  RBX::CorePackages *v2; // r14
  const std::string *v3; // rax
  boost::shared_ptr<RBX::Folder> v4; // rax
  const std::string *v5; // rax
  unsigned __int64 v6; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::CorePackages> v14; // rax
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v17; // r14
  size_t v18; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v19; // rbx
  boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > v20; // [rsp+0h] [rbp-138h] BYREF
  RBX::Instance *v21; // [rsp+38h] [rbp-100h]
  volatile signed __int32 *v22; // [rsp+40h] [rbp-F8h]
  boost::shared_ptr<RBX::Instance> v23; // [rsp+48h] [rbp-F0h]
  RBX::Instance *newParent; // [rsp+58h] [rbp-E0h]
  volatile signed __int32 *v25; // [rsp+60h] [rbp-D8h]
  boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > coreModules; // [rsp+68h] [rbp-D0h] BYREF
  _BYTE v27[16]; // [rsp+98h] [rbp-A0h] BYREF
  void *v28; // [rsp+A8h] [rbp-90h]
  _BYTE v29[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v30; // [rsp+C0h] [rbp-78h]
  _BYTE v31[16]; // [rsp+C8h] [rbp-70h] BYREF
  void *v32; // [rsp+D8h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> parent; // [rsp+E0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> si128; // [rsp+F0h] [rbp-48h] BYREF

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
    v2 = RBX::ServiceProvider::create<RBX::CorePackages>((const RBX::ServiceProvider *)(v1 + 136));
  else
    v2 = 0;
  coreModules.table_.current_ = 0;
  *(_OWORD *)&coreModules.table_.bucket_count_ = 0x10u;
  coreModules.table_.mlf_ = 1.0;
  *(_OWORD *)&coreModules.table_.max_load_ = 0;
  if ( LuaVM::canCompileScripts() )
  {
    v3 = RBX::ContentProvider::assetFolder();
    std::operator+<char>(&v20, v3, &LUA_PACKAGES);
    std::string::basic_string(v31, &v20);
    if ( v20.table_.current_ )
      operator delete((void *)v20.table_.size_);
    RBX::CorescriptConfigurer::findModulesAndLoad(
      (const std::string *)v31,
      (const boost::filesystem::path *)v31,
      &coreModules);
    RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
    RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
    v4 = RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
    v20.table_.bucket_count_ = 0;
    v20.table_.size_ = 0;
    v20.table_.current_ = 14;
    *(_QWORD *)v20.table_.funcs_[0].data_.buf = 0x73656C75646F6DLL;
    (*((void (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *, boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *, boost::detail::sp_counted_base *))v23.px->_vptr$EventSource
     + 14))(
      v23.px,
      &v20,
      v4.pn.pi_);
    if ( v20.table_.current_ )
      operator delete((void *)v20.table_.size_);
    memset(&v20, 0, 24);
    v20.table_.current_ = 6;
    *(_DWORD *)v20.table_.funcs_[0].data_.buf = 6513522;
    (*((void (__fastcall **)(RBX::Instance *, boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *))newParent->_vptr$EventSource
     + 14))(
      newParent,
      &v20);
    if ( v20.table_.current_ )
      operator delete((void *)v20.table_.size_);
    *(_OWORD *)&v20.table_.bucket_count_ = 0;
    v20.table_.current_ = 12;
    strcpy(v20.table_.funcs_[0].data_.buf, "hidden");
    (*((void (__fastcall **)(RBX::Instance *, boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *))v21->_vptr$EventSource
     + 14))(
      v21,
      &v20);
    if ( v20.table_.current_ )
      operator delete((void *)v20.table_.size_);
    RBX::Instance::setParentInternal(v23.px, newParent, 0);
    RBX::Instance::setParentInternal(newParent, v21, 0);
    RBX::Instance::setParentInternal(v21, v2, 0);
    v20.table_.current_ = 0;
    *(_OWORD *)&v20.table_.bucket_count_ = 0x10u;
    v20.table_.mlf_ = 1.0;
    *(_OWORD *)&v20.table_.max_load_ = 0;
    v5 = RBX::ContentProvider::assetFolder();
    std::operator+<char>(v27, v5, &LUA_HIDDEN_RCC);
    std::string::basic_string(v29, v27);
    if ( (v27[0] & 1) != 0 )
      operator delete(v28);
    RBX::CorescriptConfigurer::findModulesAndLoad((const std::string *)v29, (const boost::filesystem::path *)v29, &v20);
    pi = v23.pn.pi_;
    parent = v23;
    if ( v23.pn.pi_ )
      _InterlockedAdd(&v23.pn.pi_->use_count_, 1u);
    RBX::CorescriptConfigurer::initializeLoadedCoreModules(
      &v20,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &parent));
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( stru_29FBB38.value )
      RBX::Instance::visitDescendants<RBX::CorescriptConfigurer::compileLuaPackages(void)::$_5>(v21, &parent);
    if ( (v29[0] & 1) != 0 )
      operator delete(v30);
    buckets = v20.table_.buckets_;
    if ( v20.table_.buckets_ )
    {
      if ( v20.table_.size_ )
      {
        bucket_count = v20.table_.bucket_count_;
        next = v20.table_.buckets_[v20.table_.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&next[2]);
          operator delete(next);
          --v20.table_.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v20.table_.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v20.table_.max_load_ = 0;
    }
    v11 = v22;
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v12 = v25;
    if ( v25 )
    {
      if ( !_InterlockedSub(v25 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v13 = v23.pn.pi_;
    if ( v23.pn.pi_ )
    {
      if ( !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    if ( (v31[0] & 1) != 0 )
      operator delete(v32);
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "compileLuaPackages cannot compile scripts");
  }
  v14 = RBX::shared_from<RBX::CorePackages>(v2);
  si128 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&v20);
  *(_OWORD *)&v20.table_.current_ = 0;
  v15 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)si128, 78).m128i_u64[0];
  RBX::CorescriptConfigurer::initializeLoadedCoreModules(
    &coreModules,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v14.pn.pi_, &si128));
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = (volatile signed __int32 *)v20.table_.bucket_count_;
  if ( v20.table_.bucket_count_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v20.table_.bucket_count_ + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = coreModules.table_.buckets_;
  if ( coreModules.table_.buckets_ )
  {
    if ( coreModules.table_.size_ )
    {
      v18 = coreModules.table_.bucket_count_;
      v19 = coreModules.table_.buckets_[coreModules.table_.bucket_count_].next_;
      do
      {
        v17[v18] = (boost::unordered::detail::ptr_bucket)v19->next_;
        std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&v19[2]);
        operator delete(v19);
        --coreModules.table_.size_;
        v19 = v17[v18].next_;
      }
      while ( v19 );
      v17 = coreModules.table_.buckets_;
    }
    operator delete(v17);
  }
}


// Address: 0xef7130 | Name: _ZN3RBX20CorescriptConfigurer27compileModuleFolderFromPathENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
boost::shared_ptr<RBX::Instance>::element_type **__fastcall RBX::CorescriptConfigurer::compileModuleFolderFromPath(
        boost::shared_ptr<RBX::Instance>::element_type **a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  boost::shared_ptr<RBX::Folder> v6; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t size; // rbp
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  unsigned __int8 *v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int8 *v13; // rsi
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // bl
  char v17; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v18; // r15
  size_t v19; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v20; // rbx
  volatile signed __int32 *v21; // rbx
  const char *v22; // r15
  boost::detail::sp_counted_base *v23; // rbx
  size_t v24; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v25; // rbx
  __int64 v27; // rax
  __m128i v28; // [rsp+0h] [rbp-D8h] BYREF
  void *v29; // [rsp+10h] [rbp-C8h]
  __m128i v30; // [rsp+20h] [rbp-B8h] BYREF
  void *v31; // [rsp+30h] [rbp-A8h]
  _BYTE v32[16]; // [rsp+38h] [rbp-A0h] BYREF
  void *ptr; // [rsp+48h] [rbp-90h]
  boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > coreModules; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v35[16]; // [rsp+80h] [rbp-58h] BYREF
  void *v36; // [rsp+90h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> parent; // [rsp+98h] [rbp-40h] BYREF

  v6 = RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
  (*((void (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *, __int64, boost::detail::sp_counted_base *))(*a1)->_vptr$EventSource
   + 14))(
    *a1,
    a4,
    v6.pn.pi_);
  coreModules.table_.current_ = 0;
  *(_OWORD *)&coreModules.table_.bucket_count_ = 0x10u;
  coreModules.table_.mlf_ = 1.0;
  *(_OWORD *)&coreModules.table_.max_load_ = 0;
  if ( !LuaVM::canCompileScripts() )
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "compileModuleFolderFromPath cannot compile scripts");
    buckets = coreModules.table_.buckets_;
    if ( !coreModules.table_.buckets_ )
      return a1;
    size = coreModules.table_.size_;
    if ( coreModules.table_.size_ )
    {
      bucket_count = coreModules.table_.bucket_count_;
      next = coreModules.table_.buckets_[coreModules.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&next[2]);
        operator delete(next);
        --size;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      coreModules.table_.size_ = size;
    }
LABEL_60:
    operator delete(buckets);
    *(_OWORD *)&coreModules.table_.max_load_ = 0;
    return a1;
  }
  v28 = 0;
  v29 = 0;
  if ( stru_2A11B98.value )
  {
    if ( RBX::BaseScript::hasCoreScriptReplacements() )
    {
      std::operator+<char>(&v30, &xmmword_2A0EB98, a4);
      if ( (v28.m128i_i8[0] & 1) != 0 )
      {
        *(_BYTE *)v29 = 0;
        v28.m128i_i64[1] = 0;
      }
      else
      {
        v28.m128i_i16[0] = 0;
      }
LABEL_25:
      std::string::reserve(&v28, 0);
      v29 = v31;
      v28 = _mm_load_si128(&v30);
      v30 = 0;
      v31 = 0;
      goto LABEL_26;
    }
    std::operator+<char>(v35, "rbxasset://scripts/CoreScripts", a3);
    std::string::basic_string(v32, v35);
    RBX::ContentId::CorrectBackslash((std::string *)v32);
    RBX::ContentProvider::findAsset((RBX::ContentProvider *)&v30, (const RBX::ContentId *)v32);
    if ( (v28.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)v29 = 0;
      v28.m128i_i64[1] = 0;
    }
    else
    {
      v28.m128i_i16[0] = 0;
    }
    std::string::reserve(&v28, 0);
    v29 = v31;
    v28 = _mm_load_si128(&v30);
    v30 = 0;
    v31 = 0;
    if ( (v32[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v35[0] & 1) != 0 )
      operator delete(v36);
  }
  else
  {
    if ( RBX::BaseScript::hasCoreScriptReplacements() )
    {
      std::operator+<char>(&v30, &xmmword_2A0EB98, a3);
      if ( (v28.m128i_i8[0] & 1) != 0 )
      {
        *(_BYTE *)v29 = 0;
        v28.m128i_i64[1] = 0;
      }
      else
      {
        v28.m128i_i16[0] = 0;
      }
      goto LABEL_25;
    }
    v11 = (unsigned __int8 *)RBX::ContentProvider::assetFolder();
    std::operator+<char>((__int64)v32, v11, "scripts/CoreScripts");
    v12 = *a3;
    if ( (v12 & 1) != 0 )
    {
      v13 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
      v14 = *((_QWORD *)a3 + 1);
    }
    else
    {
      v13 = a3 + 1;
      v14 = v12 >> 1;
    }
    v27 = std::string::append(v32, v13, v14);
    v31 = *(void **)(v27 + 16);
    v30 = *(__m128i *)v27;
    *(_OWORD *)v27 = 0;
    *(_QWORD *)(v27 + 16) = 0;
    if ( (v28.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)v29 = 0;
      v28.m128i_i64[1] = 0;
    }
    else
    {
      v28.m128i_i16[0] = 0;
    }
    std::string::reserve(&v28, 0);
    v29 = v31;
    v28 = _mm_load_si128(&v30);
    v30 = 0;
    v31 = 0;
    if ( (v32[0] & 1) != 0 )
      operator delete(ptr);
  }
LABEL_26:
  RBX::utf8_decode(v32, &v28);
  std::string::basic_string(&v30, v32);
  if ( (v32[0] & 1) != 0 )
    operator delete(ptr);
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)&v30, 0).m_value <= boost::filesystem::file_type::file_not_found )
  {
    if ( (*a3 & 1) != 0 )
      v22 = (const char *)*((_QWORD *)a3 + 2);
    else
      v22 = (const char *)(a3 + 1);
    v17 = 1;
    v16 = 0;
    RBX::StandardOut::printf(MESSAGE_ERROR, "Cannot find folder (%s).", v22);
    if ( (v30.m128i_i8[0] & 1) != 0 )
    {
LABEL_30:
      operator delete(v31);
      if ( (v28.m128i_i8[0] & 1) != 0 )
        goto LABEL_31;
LABEL_48:
      if ( !v16 )
        goto LABEL_32;
      goto LABEL_49;
    }
  }
  else
  {
    RBX::CorescriptConfigurer::findModulesAndLoad(
      (const std::string *)&v30,
      (const boost::filesystem::path *)&v30,
      &coreModules);
    v16 = 1;
    v17 = 0;
    if ( (v30.m128i_i8[0] & 1) != 0 )
      goto LABEL_30;
  }
  if ( (v28.m128i_i8[0] & 1) == 0 )
    goto LABEL_48;
LABEL_31:
  operator delete(v29);
  if ( !v16 )
  {
LABEL_32:
    v18 = coreModules.table_.buckets_;
    if ( coreModules.table_.buckets_ )
    {
      if ( coreModules.table_.size_ )
      {
        v19 = coreModules.table_.bucket_count_;
        v20 = coreModules.table_.buckets_[coreModules.table_.bucket_count_].next_;
        do
        {
          v18[v19] = (boost::unordered::detail::ptr_bucket)v20->next_;
          std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&v20[2]);
          operator delete(v20);
          --coreModules.table_.size_;
          v20 = v18[v19].next_;
        }
        while ( v20 );
        v18 = coreModules.table_.buckets_;
      }
      operator delete(v18);
      *(_OWORD *)&coreModules.table_.max_load_ = 0;
    }
    if ( !v17 )
    {
      v21 = (volatile signed __int32 *)a1[1];
      if ( v21 )
      {
        if ( !_InterlockedSub(v21 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
      }
    }
    return a1;
  }
LABEL_49:
  parent.px = *a1;
  v23 = (boost::detail::sp_counted_base *)a1[1];
  parent.pn.pi_ = v23;
  if ( v23 )
    _InterlockedAdd(&v23->use_count_, 1u);
  RBX::CorescriptConfigurer::initializeLoadedCoreModules(
    &coreModules,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v15, &parent));
  if ( v23 )
  {
    if ( !_InterlockedSub(&v23->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  buckets = coreModules.table_.buckets_;
  if ( coreModules.table_.buckets_ )
  {
    if ( coreModules.table_.size_ )
    {
      v24 = coreModules.table_.bucket_count_;
      v25 = coreModules.table_.buckets_[coreModules.table_.bucket_count_].next_;
      do
      {
        buckets[v24] = (boost::unordered::detail::ptr_bucket)v25->next_;
        std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&v25[2]);
        operator delete(v25);
        --coreModules.table_.size_;
        v25 = buckets[v24].next_;
      }
      while ( v25 );
      buckets = coreModules.table_.buckets_;
    }
    goto LABEL_60;
  }
  return a1;
}


// Address: 0xef7860 | Name: _ZN3RBX20CorescriptConfigurer31serverLoadCorescriptsAndModulesEv
void __fastcall RBX::CorescriptConfigurer::serverLoadCorescriptsAndModules(RBX::CorescriptConfigurer *this)
{
  __int64 v2; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  boost::shared_ptr<RBX::Folder> v5; // rax
  RBX::Instance *v6; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *v8; // rax
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  RBX::Instance *v13; // [rsp+8h] [rbp-B0h] BYREF
  volatile signed __int32 *v14; // [rsp+10h] [rbp-A8h]
  RBX::Instance *newParent; // [rsp+18h] [rbp-A0h]
  volatile signed __int32 *v16; // [rsp+20h] [rbp-98h]
  RBX::Instance *v17; // [rsp+28h] [rbp-90h]
  volatile signed __int32 *v18; // [rsp+30h] [rbp-88h]
  _BYTE v19[16]; // [rsp+38h] [rbp-80h] BYREF
  void *v20; // [rsp+48h] [rbp-70h]
  unsigned __int8 v21[16]; // [rsp+50h] [rbp-68h] BYREF
  void *v22; // [rsp+60h] [rbp-58h]
  _BYTE v23[16]; // [rsp+68h] [rbp-50h] BYREF
  void *ptr; // [rsp+78h] [rbp-40h]
  unsigned __int8 v25[16]; // [rsp+80h] [rbp-38h] BYREF
  void *v26; // [rsp+90h] [rbp-28h]

  v2 = *((_QWORD *)this + 3);
  if ( v2
    && (px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)(v2 + 136))->px) != 0 )
  {
    RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui((RBX::CoreGuiService *)px);
    if ( v17 )
    {
      v5 = RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
      (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))newParent->_vptr$EventSource
       + 14))(
        newParent,
        &MODULES_FOLDER_NAME,
        v5.pn.pi_);
      v6 = v17;
      descriptor = v17->descriptor;
      v8 = RBX::Instance::classDescriptor();
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8 + 364) )
        v6 = 0;
      RBX::Instance::setParentInternal(newParent, v6, 0);
      std::string::basic_string(v25, &COMMON_MODULES_PATH);
      std::string::basic_string(v23, &COMMON_MODULES_FOLDER_NAME);
      RBX::CorescriptConfigurer::compileModuleFolderFromPath(
        &v13,
        (__int64)&COMMON_MODULES_FOLDER_NAME,
        v25,
        (__int64)v23);
      if ( (v23[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v25[0] & 1) != 0 )
        operator delete(v26);
      RBX::Instance::setParentInternal(v13, newParent, 0);
      v9 = v14;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      std::string::basic_string(v21, &SERVER_MODULES_PATH);
      std::string::basic_string(v19, &SERVER_MODULES_FOLDER_NAME);
      RBX::CorescriptConfigurer::compileModuleFolderFromPath(
        &v13,
        (__int64)&SERVER_MODULES_FOLDER_NAME,
        v21,
        (__int64)v19);
      if ( (v19[0] & 1) != 0 )
        operator delete(v20);
      if ( (v21[0] & 1) != 0 )
        operator delete(v22);
      RBX::Instance::setParentInternal(v13, newParent, 0);
      v10 = v14;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      RBX::CorescriptConfigurer::compileLuaPackages(this);
      v11 = v16;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
    }
    else
    {
      RBX::StandardOut::printf(MESSAGE_ERROR, "LoadCommonModules no RobloxScreenGUI.", RobloxScreenGui.pn.pi_);
    }
    v12 = v18;
    if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "LoadCommonModules no CoreGUI.");
  }
}


// Address: 0xef7c70 | Name: _ZN3RBX20CorescriptConfigurer9configureENS_8Security10IdentitiesEPNS_9DataModelERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPK19StartGameStatistics
void __fastcall RBX::CorescriptConfigurer::configure(
        RBX::CorescriptConfigurer *this,
        RBX::Security::Identities identity,
        RBX::DataModel *dm,
        const std::string *args,
        const StartGameStatistics *startProgress)
{
  *((_QWORD *)this + 3) = dm;
  RBX::GameConfigurer::parseArgs((RBX::GameConfigurer *)this, args);
  RBX::ServiceProvider::create<RBX::InsertService>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  RBX::CorescriptConfigurer::loadCoreScripts(this);
}


// Address: 0xef7ca0 | Name: _ZN3RBX20CorescriptConfigurer15loadCoreScriptsEv
void __fastcall RBX::CorescriptConfigurer::loadCoreScripts(RBX::CorescriptConfigurer *this)
{
  __int64 v2; // rax
  const RBX::Instance *v3; // rdi
  __int64 v4; // rax
  const RBX::Instance *v5; // rdi
  unsigned __int64 v6; // rax
  RBX::ScriptContext *v7; // rax
  RBX::ScriptContext *v8; // r14
  unsigned __int64 v9; // rax
  volatile signed __int32 *v10; // rbx
  void *v11; // rdi
  RBX::ScriptContext *v12; // rax
  RBX::ScriptContext *v13; // r14
  int v14; // eax
  char v15; // bp
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  char v19; // [rsp+0h] [rbp-D8h] BYREF
  char v20[15]; // [rsp+1h] [rbp-D7h] BYREF
  void *v21; // [rsp+10h] [rbp-C8h]
  void *v22[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-98h] BYREF
  void *v24; // [rsp+50h] [rbp-88h]
  __int128 v25; // [rsp+60h] [rbp-78h] BYREF
  __int128 v26; // [rsp+70h] [rbp-68h] BYREF
  __int128 v27; // [rsp+80h] [rbp-58h] BYREF
  __int128 v28; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v29[16]; // [rsp+A0h] [rbp-38h] BYREF
  void *v30; // [rsp+B0h] [rbp-28h]

  v2 = *((_QWORD *)this + 3);
  v3 = (const RBX::Instance *)(v2 + 136);
  if ( !v2 )
    v3 = 0;
  if ( RBX::Players::frontendProcessing(v3, 1) )
    RBX::CorescriptConfigurer::clientLoadCorescriptsAndModules(this);
  else
    RBX::CorescriptConfigurer::serverLoadCorescriptsAndModules(this);
  v4 = *((_QWORD *)this + 3);
  v5 = (const RBX::Instance *)(v4 + 136);
  if ( !v4 )
    v5 = 0;
  if ( RBX::Players::isCloudEdit(v5) )
    return;
  if ( byte_2A0EBE0 )
  {
    v6 = *((unsigned __int8 *)this + 56);
    if ( (v6 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 8) != 32 )
        goto LABEL_16;
    }
    else if ( v6 >> 1 != 32 )
    {
      goto LABEL_16;
    }
    if ( !(unsigned int)std::string::compare((char *)this + 56, 0, -1, "HACK_DO_NOT_START_STARTER_SCRIPT", 32) )
      return;
  }
LABEL_16:
  if ( stru_29FB838.value
    && RBX::DataModel::getStudioGameStateType(*((const RBX::DataModel **)this + 3)) == RBX::StudioGameStateType::StudioGameStateType_Edit )
  {
    return;
  }
  v7 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  if ( v7 )
  {
    v8 = v7;
    v9 = *((unsigned __int8 *)this + 56);
    if ( (v9 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 8) )
      {
LABEL_21:
        std::string::basic_string(v29, (char *)this + 56);
        v28 = 0;
        RBX::ScriptContext::addCoreScriptLocal(v8, v29, &v28);
        v10 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
        if ( *((_QWORD *)&v28 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
        if ( (v29[0] & 1) == 0 )
          return;
        v11 = v30;
LABEL_53:
        operator delete(v11);
        return;
      }
    }
    else if ( v9 >> 1 )
    {
      goto LABEL_21;
    }
  }
  v12 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)(*((_QWORD *)this + 3) + 136LL));
  if ( !v12 )
    return;
  v13 = v12;
  v14 = *((_DWORD *)this + 12);
  switch ( v14 )
  {
    case 0:
      goto LABEL_51;
    case 2:
      v15 = 1;
      break;
    case 1:
      v15 = 0;
      break;
    default:
      return;
  }
  strcpy((char *)&v22[2] + 1, "ipt");
  BYTE5(v22[2]) = 0;
  HIWORD(v22[2]) = 0;
  strcpy((char *)v22, "&ServerStarterSc");
  v27 = 0;
  RBX::ScriptContext::addCoreScriptLocal(v13, v22, &v27);
  v16 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
  if ( *((_QWORD *)&v27 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( ((__int64)v22[0] & 1) != 0 )
    operator delete(v22[2]);
  v24 = operator new(0x20u);
  v23 = xmmword_3E8C30;
  strcpy((char *)v24, "rcc/HiddenStarterScript");
  v26 = 0;
  RBX::ScriptContext::addCoreScriptHiddenLocal(v13, &v23, &v26);
  v17 = (volatile signed __int32 *)*((_QWORD *)&v26 + 1);
  if ( *((_QWORD *)&v26 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( (v23 & 1) != 0 )
    operator delete(v24);
  if ( v15 )
  {
LABEL_51:
    v21 = 0;
    v19 = 26;
    strcpy(v20, "StarterScript");
    v20[14] = 0;
    v25 = 0;
    RBX::ScriptContext::addCoreScriptLocal(v13, &v19, &v25);
    v18 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
    if ( *((_QWORD *)&v25 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    if ( (v19 & 1) != 0 )
    {
      v11 = v21;
      goto LABEL_53;
    }
  }
}


// Address: 0xef8170 | Name: _ZN3RBX20CorescriptConfigurer16buildLuaPackagesEPNS_9DataModelE
void __fastcall RBX::CorescriptConfigurer::buildLuaPackages(RBX::CorescriptConfigurer *this, RBX::DataModel *dm)
{
  *((_QWORD *)this + 3) = dm;
  RBX::CorescriptConfigurer::compileLuaPackages(this);
}


// Address: 0xef8180 | Name: _ZN3RBX20CorescriptConfigurer24setCorescriptLoadContextENS_9DataModel21CorescriptLoadContextE
void __fastcall RBX::CorescriptConfigurer::setCorescriptLoadContext(
        RBX::CorescriptConfigurer *this,
        RBX::DataModel::CorescriptLoadContext corescriptLoadContext)
{
  *((_DWORD *)this + 12) = corescriptLoadContext;
}


// Address: 0xef8190 | Name: _ZL15reportJoinStatsRNSt3__16vectorINS_4pairINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEdEENS5_IS8_EEEEPKcSD_SD_d
void __fastcall reportJoinStats(
        RBX::Analytics::EphemeralCounter::StatsVector *stats,
        const char *fmt,
        const char *name,
        const char *placeId,
        double value)
{
  unsigned __int64 v5; // rax
  __int128 v6; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  double v8; // [rsp+20h] [rbp-18h]
  double __args[2]; // [rsp+28h] [rbp-10h] BYREF

  v8 = value;
  __args[0] = value;
  RBX::format((RBX *)&v6, fmt, name, placeId);
  v5 = *((_QWORD *)stats + 1);
  if ( v5 >= *((_QWORD *)stats + 2) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
      stats,
      (std::string *)&v6,
      __args);
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v5 + 16) = ptr;
    *(_OWORD *)v5 = v6;
    v6 = 0;
    ptr = 0;
    *(double *)(v5 + 24) = v8;
    *((_QWORD *)stats + 1) += 32LL;
  }
}


// Address: 0xef8230 | Name: _ZL15reportJoinStatsRNSt3__16vectorINS_4pairINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEdEENS5_IS8_EEEEPKcSD_d
void __fastcall reportJoinStats(
        RBX::Analytics::EphemeralCounter::StatsVector *stats,
        const char *fmt,
        const char *name,
        double value)
{
  unsigned __int64 v4; // rax
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  double v7; // [rsp+20h] [rbp-18h]
  double __args[2]; // [rsp+28h] [rbp-10h] BYREF

  v7 = value;
  __args[0] = value;
  RBX::format((RBX *)&v5, fmt, name);
  v4 = *((_QWORD *)stats + 1);
  if ( v4 >= *((_QWORD *)stats + 2) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
      stats,
      (std::string *)&v5,
      __args);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v4 + 16) = ptr;
    *(_OWORD *)v4 = v5;
    v5 = 0;
    ptr = 0;
    *(double *)(v4 + 24) = v7;
    *((_QWORD *)stats + 1) += 32LL;
  }
}


// Address: 0xef82d0 | Name: _ZL40generatePlaceSpecificAvatarLoadTimeStatsRK19StartGameStatisticsRNSt3__16vectorINS2_4pairINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEdEENS8_ISB_EEEESA_d
void __fastcall generatePlaceSpecificAvatarLoadTimeStats(
        __int64 a1,
        std::vector<std::pair<std::string,double>> *a2,
        unsigned __int8 *a3,
        double a4)
{
  __int64 v6; // rdx
  const char *v7; // rsi
  __int64 v8; // rbx
  size_t v9; // rdx
  char *v10; // r12
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  char *v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int128 dest; // [rsp+0h] [rbp-D8h] BYREF
  void *v19; // [rsp+10h] [rbp-C8h]
  __int128 v20; // [rsp+20h] [rbp-B8h] BYREF
  void *v21; // [rsp+30h] [rbp-A8h]
  double __args; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+40h] [rbp-98h] BYREF
  void *v24; // [rsp+50h] [rbp-88h]
  __int128 v25; // [rsp+60h] [rbp-78h] BYREF
  void *v26; // [rsp+70h] [rbp-68h]
  double v27; // [rsp+80h] [rbp-58h]
  _BYTE v28[16]; // [rsp+88h] [rbp-50h] BYREF
  void *v29; // [rsp+98h] [rbp-40h]
  unsigned __int8 v30[16]; // [rsp+A0h] [rbp-38h] BYREF
  void *ptr; // [rsp+B0h] [rbp-28h]

  v27 = a4;
  __args = a4;
  std::string::basic_string(v30, a3);
  generatePlaceSpecificGameJoinAnalyticsWithLocation(a2, v30, 0, a4);
  if ( (v30[0] & 1) != 0 )
    operator delete(ptr);
  v6 = *(_BYTE *)(a1 + 189) == 0;
  v7 = "R15";
  if ( !*(_BYTE *)(a1 + 189) )
    v7 = "R6";
  dest = 0;
  v19 = 0;
  v8 = -v6;
  v9 = v6 ^ 3;
  LOBYTE(dest) = 2 * v9;
  v10 = (char *)&dest + 1;
  memcpy((char *)&dest + 1, v7, v9);
  *((_BYTE *)&dest + v8 + 4) = 0;
  std::operator+<char>((__int64)v28, a3, "_");
  if ( (dest & 1) != 0 )
  {
    v10 = (char *)v19;
    v11 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v11 = (unsigned __int64)(unsigned __int8)dest >> 1;
  }
  v12 = std::string::append(v28, v10, v11);
  v24 = *(void **)(v12 + 16);
  v23 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  v13 = std::string::append(&v23, "_");
  v26 = *(void **)(v13 + 16);
  v25 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  if ( (xmmword_2AB7600 & 1) != 0 )
  {
    v14 = *((_QWORD *)&xmmword_2AB7600 + 1);
    v15 = (char *)qword_2AB7610;
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
    v15 = (char *)&xmmword_2AB7600 + 1;
  }
  v16 = std::string::append(&v25, v15, v14);
  v21 = *(void **)(v16 + 16);
  v20 = *(_OWORD *)v16;
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  v17 = *((_QWORD *)a2 + 1);
  if ( v17 >= *((_QWORD *)a2 + 2) )
  {
    std::vector<std::pair<std::string,double>>::__emplace_back_slow_path<std::string,double &>(
      a2,
      (std::string *)&v20,
      &__args);
    if ( (v20 & 1) != 0 )
    {
      operator delete(v21);
      if ( (v25 & 1) != 0 )
        goto LABEL_22;
    }
    else if ( (v25 & 1) != 0 )
    {
      goto LABEL_22;
    }
LABEL_16:
    if ( (v23 & 1) != 0 )
      goto LABEL_23;
LABEL_17:
    if ( (v28[0] & 1) != 0 )
      goto LABEL_24;
LABEL_18:
    if ( (dest & 1) == 0 )
      return;
    goto LABEL_19;
  }
  *(_QWORD *)(v17 + 16) = v21;
  *(_OWORD *)v17 = v20;
  v20 = 0;
  v21 = 0;
  *(double *)(v17 + 24) = __args;
  *((_QWORD *)a2 + 1) += 32LL;
  if ( (v25 & 1) == 0 )
    goto LABEL_16;
LABEL_22:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
    goto LABEL_17;
LABEL_23:
  operator delete(v24);
  if ( (v28[0] & 1) == 0 )
    goto LABEL_18;
LABEL_24:
  operator delete(v29);
  if ( (dest & 1) == 0 )
    return;
LABEL_19:
  operator delete(v19);
}


// Address: 0xef89a0 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZN3RBX16PlayerConfigurer12onGameLoadedENS_10shared_ptrIbEEE3$_2vRNS3_11SimpleTimerEE6invokeERNS1_15function_bufferES9_
// attributes: thunk
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::PlayerConfigurer::onGameLoaded(boost::shared_ptr<bool>)::$_2,void,RBX::SimpleTimer &>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        RBX::SimpleTimer *a0)
{
  RBX::Analytics::NS1::measureCDNLatencyAndReportToPulsarBeacon();
}


// Address: 0xf06cc0 | Name: _GLOBAL__sub_I_GameConfigurer.cpp
void __cdecl GLOBAL__sub_I_GameConfigurer_cpp()
{
  qword_29FB7A0 = (__int64)boost::system::generic_category();
  qword_29FB7A8 = (__int64)boost::system::generic_category();
  qword_29FB7B0 = (__int64)boost::system::system_category();
  qword_29FB7B8 = 0x400000004LL;
  dword_29FB7C0 = 4;
  qword_29FB7C4 = 0x600000006LL;
  dword_29FB7CC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FB7D0);
  qword_29FB7F0 = -1;
  word_29FB7F8 = -1;
  xmmword_29FB800 = 0;
  qword_29FB810 = 0;
  qword_29FB810 = (__int64)operator new(0x30u);
  xmmword_29FB800 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FB810, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FB800, &dso_handle);
  dword_29FB818 = FLog::RegisterLogGroup("JoinTimeLog", &byte_284AFF0, FastVarType::FASTVARTYPE_STATIC);
  dword_29FB81C = FLog::RegisterLogGroup("GameJoinLoadTime", &byte_284B000, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB820.value = 0;
  stru_29FB820.name = "ReportGameJoinLoadTime";
  dword_29FB830 = FLog::RegisterFlag("ReportGameJoinLoadTime", &stru_29FB820, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB838.value = 0;
  stru_29FB838.name = "DontLoadCoreScriptsForEditDM";
  dword_29FB848 = FLog::RegisterFlag("DontLoadCoreScriptsForEditDM", &stru_29FB838, FastVarType::FASTVARTYPE_STATIC);
  dword_29FB850 = FLog::RegisterInt("JoinInfluxHundredthsPercentage", &dword_29FB84C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB858 = FLog::RegisterInt(
                    "JoinTimeCounters_JoinInfluxHundredthsPercentage",
                    &dword_29FB854,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB860 = FLog::RegisterInt(
                    "DisconnectInfluxHundredthsPercentage",
                    &dword_29FB85C,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29FB868.value = 0;
  stru_29FB868.name = "DebugForceChatDisabled";
  dword_29FB878 = FLog::RegisterFlag("DebugForceChatDisabled", &stru_29FB868, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB880.value = 0;
  stru_29FB880.name = "UnlockMouseIfKicked";
  dword_29FB890 = FLog::RegisterFlag("UnlockMouseIfKicked", &stru_29FB880, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB898.value = 0;
  stru_29FB898.name = "JoinTime_AvatarFastClusterSignal";
  dword_29FB8A8 = FLog::RegisterFlag("JoinTime_AvatarFastClusterSignal", &stru_29FB898, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB8B0.value = 0;
  stru_29FB8B0.name = "JoinTime_AvatarTextureCompositorSignal";
  dword_29FB8C0 = FLog::RegisterFlag(
                    "JoinTime_AvatarTextureCompositorSignal",
                    &stru_29FB8B0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29FB8C8.value = 0;
  stru_29FB8C8.name = "JoinTimeCounters";
  dword_29FB8D8 = FLog::RegisterFlag("JoinTimeCounters", &stru_29FB8C8, FastVarType::FASTVARTYPE_STATIC);
  stru_29FB8E0.value = 0;
  stru_29FB8E0.name = "LogJoinTime";
  dword_29FB8F0 = FLog::RegisterFlag("LogJoinTime", &stru_29FB8E0, FastVarType::FASTVARTYPE_STATIC);
  dword_29FB8F4 = FLog::RegisterInt("OnDisconnectHTTPTimeout", &dword_284B068, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB8F8.value = 0;
  stru_29FB8F8.name = "SendJoinTimesToDiag";
  dword_29FB908 = FLog::RegisterFlag("SendJoinTimesToDiag", &stru_29FB8F8, FastVarType::FASTVARTYPE_STATIC);
  dword_29FB910 = FLog::RegisterInt(
                    "SendJoinTimesToDiag_HundredthsPercentage",
                    &dword_29FB90C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB918 = FLog::RegisterInt(
                    "SendJoinTimeStatsToDiag_HundredthsPercentage",
                    &dword_29FB914,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29FB920 = 0;
  qword_29FB930 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FB920, &dso_handle);
  dword_29FB938 = FLog::RegisterString(
                    "SendJoinTimeStatsHundPrecCountryOverride",
                    (std::string *)&xmmword_29FB920,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB940.value = 0;
  stru_29FB940.name = "DebugSendAttemptsToDiagCase1";
  dword_29FB950 = FLog::RegisterFlag("DebugSendAttemptsToDiagCase1", &stru_29FB940, FastVarType::FASTVARTYPE_STATIC);
  xmmword_29FB958 = 0;
  qword_29FB968 = 0;
  LOBYTE(xmmword_29FB958) = 20;
  *(_QWORD *)((char *)&xmmword_29FB958 + 1) = 0x61636F4C656D6147LL;
  *(_WORD *)((char *)&xmmword_29FB958 + 9) = 25964;
  BYTE11(xmmword_29FB958) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FB958, &dso_handle);
  dword_29FB970 = FLog::RegisterString(
                    "GameLocaleIdName",
                    (std::string *)&xmmword_29FB958,
                    FastVarType::FASTVARTYPE_STATIC);
  from = 0;
  qword_29FB988 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &from, &dso_handle);
  dword_29FB990 = FLog::RegisterString(
                    "SendJoinTimeDeltasHundPrecCountryOverride",
                    (std::string *)&from,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FB998 = FLog::RegisterInt(
                    "SendJoinTimeDeltasToDiag_HundredthsPercentage",
                    &dword_29FB994,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB9A0.value = 0;
  stru_29FB9A0.name = "DebugLaunchTimeByCountryPlaceSpecific";
  dword_29FB9B0 = FLog::RegisterFlag(
                    "DebugLaunchTimeByCountryPlaceSpecific",
                    &stru_29FB9A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FB9B8.value = 0;
  stru_29FB9B8.name = "DebugLaunchTimeByCountryPlaceSpecificAddPlatform";
  dword_29FB9C8 = FLog::RegisterFlag(
                    "DebugLaunchTimeByCountryPlaceSpecificAddPlatform",
                    &stru_29FB9B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  BYTE1(qword_29FB9E0) = 73;
  WORD1(qword_29FB9E0) = 100;
  HIDWORD(qword_29FB9E0) = 0;
  strcpy((char *)&xmmword_29FB9D0, "$AnalyticsSessio");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FB9D0, &dso_handle);
  dword_29FB9E8 = FLog::RegisterString(
                    "AnalyticsSessionIdName",
                    (std::string *)&xmmword_29FB9D0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29FB9F0.value = 0;
  stru_29FB9F0.name = "IgnoreLocaleInJoinScriptData";
  dword_29FBA00 = FLog::RegisterFlag("IgnoreLocaleInJoinScriptData", &stru_29FB9F0, FastVarType::FASTVARTYPE_STATIC);
  stru_29FBA08.value = 0;
  stru_29FBA08.name = "GetGameLocaleOnlyFromJoinBlob";
  dword_29FBA18 = FLog::RegisterFlag("GetGameLocaleOnlyFromJoinBlob", &stru_29FBA08, FastVarType::FASTVARTYPE_STATIC);
  stru_29FBA20.value = 0;
  stru_29FBA20.name = "NeverUseJoinBlobRobloxLocaleEvenAsDefault";
  dword_29FBA30 = FLog::RegisterFlag(
                    "NeverUseJoinBlobRobloxLocaleEvenAsDefault",
                    &stru_29FBA20,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29FBA38.value = 0;
  stru_29FBA38.name = "CLI26327";
  dword_29FBA48 = FLog::RegisterFlag("CLI26327", &stru_29FBA38, FastVarType::FASTVARTYPE_STATIC);
  stru_29FBA50.value = 0;
  stru_29FBA50.name = "CLI26526";
  dword_29FBA60 = FLog::RegisterFlag("CLI26526", &stru_29FBA50, FastVarType::FASTVARTYPE_STATIC);
  stru_29FBA68.value = 0;
  stru_29FBA68.name = "CLI26858";
  dword_29FBA78 = FLog::RegisterFlag("CLI26858", &stru_29FBA68, FastVarType::FASTVARTYPE_STATIC);
  stru_29FBA80.value = 0;
  stru_29FBA80.name = "PlayerConfigurerDoCDNProbe2";
  dword_29FBA90 = FLog::RegisterFlag("PlayerConfigurerDoCDNProbe2", &stru_29FBA80, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBA94 = FLog::RegisterInt("PlayerConfigurerCDNProbeDelayMs", &dword_284B108, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBA98.value = 0;
  stru_29FBA98.name = "DebugDontLoadServerCoreScriptsForLuaAppInAPS";
  dword_29FBAA8 = FLog::RegisterFlag(
                    "DebugDontLoadServerCoreScriptsForLuaAppInAPS",
                    &stru_29FBA98,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29FBAB0.value = 0;
  stru_29FBAB0.name = "DebugLogAvatarLoadTimeStatsByPlace";
  dword_29FBAC0 = FLog::RegisterFlag(
                    "DebugLogAvatarLoadTimeStatsByPlace",
                    &stru_29FBAB0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBAC8 = FLog::RegisterInt(
                    "SendAvatarLoadTimeStats_HundredthsPercentage",
                    &dword_29FBAC4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29FBAD0 = 0;
  qword_29FBAE0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FBAD0, &dso_handle);
  dword_29FBAE8 = FLog::RegisterString(
                    "SendAvatarLoadTimeStatsHundPrecCountryOverride",
                    (std::string *)&xmmword_29FBAD0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBAF0.value = 0;
  stru_29FBAF0.name = "AddOSToPlayerInfoTable";
  dword_29FBB00 = FLog::RegisterFlag("AddOSToPlayerInfoTable", &stru_29FBAF0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBB08.value = 0;
  stru_29FBB08.name = "SetClientJobId";
  dword_29FBB18 = FLog::RegisterFlag("SetClientJobId", &stru_29FBB08, FastVarType::FASTVARTYPE_STATIC);
  stru_29FBB20.value = 0;
  stru_29FBB20.name = "AllowMeToParseMyOwnJoinBlob";
  dword_29FBB30 = FLog::RegisterFlag("AllowMeToParseMyOwnJoinBlob", &stru_29FBB20, FastVarType::FASTVARTYPE_STATIC);
  stru_29FBB38.value = 0;
  stru_29FBB38.name = "HideDlc";
  dword_29FBB48 = FLog::RegisterFlag("HideDlc", &stru_29FBB38, FastVarType::FASTVARTYPE_STATIC);
  LUA_PACKAGES = 0;
  qword_29FBB60 = 0;
  LUA_PACKAGES = 22;
  *(_QWORD *)((char *)&LUA_PACKAGES + 1) = 0x616B63615061754CLL;
  *(_DWORD *)((char *)&LUA_PACKAGES + 9) = (_DWORD)&unk_736567;
  __cxa_atexit((void (*)(void *))&std::string::~string, &LUA_PACKAGES, &dso_handle);
  BYTE1(qword_29FBB78) = 101;
  WORD1(qword_29FBB78) = 115;
  HIDWORD(qword_29FBB78) = 0;
  strcpy((char *)&LUA_HIDDEN_RCC, "$hidden/rcc/modu");
  __cxa_atexit((void (*)(void *))&std::string::~string, &LUA_HIDDEN_RCC, &dso_handle);
  MODULES_PATH = 0;
  qword_29FBB90 = 0;
  MODULES_PATH = 16;
  strcpy((char *)&MODULES_PATH + 1, "/Modules");
  __cxa_atexit((void (*)(void *))&std::string::~string, &MODULES_PATH, &dso_handle);
  MODULES_FOLDER_NAME = 0;
  qword_29FBBA8 = 0;
  LOBYTE(MODULES_FOLDER_NAME) = 14;
  *(_QWORD *)((char *)&MODULES_FOLDER_NAME + 1) = 0x73656C75646F4DLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &MODULES_FOLDER_NAME, &dso_handle);
  qword_29FBBC0 = 0;
  LOBYTE(COMMON_MODULES_PATH) = 30;
  *((_QWORD *)&COMMON_MODULES_PATH + 1) = 0x6E6F6D6D6F432F73LL;
  *(_QWORD *)((char *)&COMMON_MODULES_PATH + 1) = 0x73656C75646F4D2FLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &COMMON_MODULES_PATH, &dso_handle);
  xmmword_29FBBD0 = 0;
  COMMON_MODULES_FOLDER_NAME = 12;
  strcpy((char *)&dword_29FBBC9, "Common");
  __cxa_atexit((void (*)(void *))&std::string::~string, &COMMON_MODULES_FOLDER_NAME, &dso_handle);
  qword_29FBBF0 = 0;
  LOBYTE(SERVER_MODULES_PATH) = 30;
  *((_QWORD *)&SERVER_MODULES_PATH + 1) = 0x7265767265532F73LL;
  *(_QWORD *)((char *)&SERVER_MODULES_PATH + 1) = 0x73656C75646F4D2FLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &SERVER_MODULES_PATH, &dso_handle);
  xmmword_29FBC00 = 0;
  SERVER_MODULES_FOLDER_NAME = 12;
  strcpy((char *)&dword_29FBBF9, "Server");
  __cxa_atexit((void (*)(void *))&std::string::~string, &SERVER_MODULES_FOLDER_NAME, &dso_handle);
}


