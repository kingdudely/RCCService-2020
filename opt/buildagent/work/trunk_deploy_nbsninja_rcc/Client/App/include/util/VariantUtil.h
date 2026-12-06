// Address: 0x11f3c30 | Name: _ZN3RBX11VariantUtil8getValueINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEEbRKN5boost10shared_ptrIKNS9_9unordered13unordered_mapIS8_NS_10Reflection7VariantENS9_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_SE_EEEEEEEEPKcRT_
bool __fastcall RBX::VariantUtil::getValue<std::string>(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *table,
        const char *name,
        std::string *outValue)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // rbp
  char *v8; // r13
  size_t v9; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Type *v18; // rbp
  const RBX::Reflection::Type *v20; // rbp
  int v21; // edx
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  __int64 v25; // rax
  int v26; // ebx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  px = table->px;
  dest = 0;
  ptr = 0;
  v5 = strlen(name);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_29;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v9 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v6;
    v7 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  v8 = (char *)&dest + 1;
  if ( v5 )
LABEL_6:
    memcpy(v8, name, v6);
  v8[v6] = 0;
  if ( (dest & 1) != 0 )
  {
    v7 = (char *)ptr;
    v10 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v12 = 0;
    goto LABEL_18;
  }
  v10 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v10 )
    goto LABEL_13;
LABEL_9:
  v11 = v10 & 1;
  if ( v10 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_18;
LABEL_17:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v7;
    goto LABEL_18;
  }
  v13 = v11 - v10;
  v12 = 0;
  do
  {
    v14 = v12 ^ (*v7 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v14 ^ (v7[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v7 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  if ( v11 )
    goto LABEL_17;
LABEL_18:
  v15 = 265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24));
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u * ((21 * (v15 ^ (v15 >> 14))) ^ ((21 * (v15 ^ (v15 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v16.node_ )
    return 0;
  v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( v17 == RBX::Reflection::Type::getSingleton<void>() )
    return 0;
  v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v18 )
    return 0;
  v20 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v20 )
LABEL_29:
    RBX::throw_runtime_error("Variant cast failed");
  v25 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 4);
  v26 = LODWORD(v16.node_) + 56;
  if ( !v25 )
    v26 = 0;
  std::string::operator=((soap *)outValue, v26, v21, v22, v23, v24);
  return 1;
}


// Address: 0x11f3e90 | Name: _ZN3RBX11VariantUtil8getValueIN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEEEET_RKSP_PKc
__int64 __fastcall RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        __int64 a1,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *table,
        const char *name)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // rbp
  char *v8; // r13
  size_t v9; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Type *v18; // rbp
  const RBX::Reflection::Type *v20; // rbp
  __int64 v21; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v22; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v23; // rax
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  px = table->px;
  dest = 0;
  ptr = 0;
  v5 = strlen(name);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_31;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v9 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v6;
    v7 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  v8 = (char *)&dest + 1;
  if ( v5 )
LABEL_6:
    memcpy(v8, name, v6);
  v8[v6] = 0;
  if ( (dest & 1) != 0 )
  {
    v7 = (char *)ptr;
    v10 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v12 = 0;
    goto LABEL_18;
  }
  v10 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v10 )
    goto LABEL_13;
LABEL_9:
  v11 = v10 & 1;
  if ( v10 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_18;
LABEL_17:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v7;
    goto LABEL_18;
  }
  v13 = v11 - v10;
  v12 = 0;
  do
  {
    v14 = v12 ^ (*v7 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v14 ^ (v7[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v7 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  if ( v11 )
    goto LABEL_17;
LABEL_18:
  v15 = 265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24));
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u * ((21 * (v15 ^ (v15 >> 14))) ^ ((21 * (v15 ^ (v15 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v16.node_
    || (v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3),
        v17 == RBX::Reflection::Type::getSingleton<void>())
    || (v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v18) )
  {
    *(_OWORD *)a1 = 0;
    return a1;
  }
  v20 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v20 )
LABEL_31:
    RBX::throw_runtime_error("Variant cast failed");
  v21 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 4);
  v22 = &v16.node_->value_base_.data_.data_.align_ + 5;
  if ( !v21 )
    v22 = 0;
  *(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)a1 = *v22;
  v23 = v22[1];
  *(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)(a1 + 8) = v23;
  if ( v23 )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v23 + 8LL), 1u);
  return a1;
}


// Address: 0x11f4100 | Name: _ZN3RBX11VariantUtil13getFloatValueEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERSJ_f
float __fastcall RBX::VariantUtil::getFloatValue(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table,
        const std::string *key,
        float def)
{
  unsigned __int64 v3; // rdx
  int (**v4)(void); // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v12; // r14
  const RBX::Reflection::Variant *v13; // rbx
  float result; // xmm0_4

  table.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&table.px->table_.current_;
  v3 = (unsigned __int8)table.pn.pi_->_vptr$sp_counted_base;
  if ( (v3 & 1) == 0 )
  {
    v4 = (int (**)(void))((char *)&table.pn.pi_->_vptr$sp_counted_base + 1);
    v5 = v3 >> 1;
    if ( v5 )
      goto LABEL_3;
LABEL_7:
    v7 = 0;
    goto LABEL_12;
  }
  v4 = table.pn.pi_[1]._vptr$sp_counted_base;
  v5 = *(_QWORD *)&table.pn.pi_->use_count_;
  if ( !v5 )
    goto LABEL_7;
LABEL_3:
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v8 = v6 - v5;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*(char *)v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (*((char *)v4 + 1) + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v4 = (int (**)(void))((char *)v4 + 2);
    v8 += 2LL;
  }
  while ( v8 );
  if ( v6 )
LABEL_11:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *(char *)v4;
LABEL_12:
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &table.px->table_,
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)table.pn.pi_,
                (const std::equal_to<std::string > *)&table.px->table_.funcs_[(unsigned __int8)table.px->table_.current_]).node_;
  if ( v10.node_ )
  {
    node = v10.node_;
    v12 = (const RBX::Reflection::Type *)*((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 3);
    if ( v12 != RBX::Reflection::Type::getSingleton<void>() )
    {
      v13 = (const RBX::Reflection::Variant *)(&node->value_base_.data_.data_.align_ + 3);
      if ( v13->_type->isFloat )
        return RBX::Reflection::Variant::get<float>(v13);
    }
  }
  return result;
}


// Address: 0x11f4270 | Name: _ZN3RBX11VariantUtil13getInt64ValueERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEPKcRb
int64_t __fastcall RBX::VariantUtil::getInt64Value(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *table,
        const char *key,
        bool *valueExists)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // rbp
  char *v8; // r13
  size_t v9; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Variant *v18; // rbx
  struct _Unwind_Exception *v20; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  *valueExists = 0;
  px = table->px;
  dest = 0;
  ptr = 0;
  v5 = strlen(key);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v20 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v20);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v9 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v6;
    v7 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  v8 = (char *)&dest + 1;
  if ( v5 )
LABEL_6:
    memcpy(v8, key, v6);
  v8[v6] = 0;
  if ( (dest & 1) != 0 )
  {
    v7 = (char *)ptr;
    v10 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v12 = 0;
    goto LABEL_18;
  }
  v10 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v10 )
    goto LABEL_13;
LABEL_9:
  v11 = v10 & 1;
  if ( v10 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_18;
LABEL_17:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v7;
    goto LABEL_18;
  }
  v13 = v11 - v10;
  v12 = 0;
  do
  {
    v14 = v12 ^ (*v7 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v14 ^ (v7[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v7 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  if ( v11 )
    goto LABEL_17;
LABEL_18:
  v15 = 265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24));
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u * ((21 * (v15 ^ (v15 >> 14))) ^ ((21 * (v15 ^ (v15 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v16.node_ )
    return 0;
  v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( v17 == RBX::Reflection::Type::getSingleton<void>() )
    return 0;
  v18 = (const RBX::Reflection::Variant *)(&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( !v18->_type->isNumber )
    return 0;
  *valueExists = 1;
  return RBX::Reflection::Variant::get<long>(v18);
}


// Address: 0x11f44a0 | Name: _ZN3RBX11VariantUtil8getValueINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEET_RKN5boost10shared_ptrIKNSA_9unordered13unordered_mapIS8_NS_10Reflection7VariantENSA_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_SF_EEEEEEEEPKc
__int64 __fastcall RBX::VariantUtil::getValue<std::string>(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **a2,
        const char *a3)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v4; // r15
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // rbp
  char *v8; // r13
  size_t v9; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Type *v18; // rbp
  const RBX::Reflection::Type *v20; // rbp
  __int64 v21; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v22; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = *a2;
  dest = 0;
  ptr = 0;
  v5 = strlen(a3);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_30;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v9 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v6;
    v7 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  v8 = (char *)&dest + 1;
  if ( v5 )
LABEL_6:
    memcpy(v8, a3, v6);
  v8[v6] = 0;
  if ( (dest & 1) != 0 )
  {
    v7 = (char *)ptr;
    v10 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v12 = 0;
    goto LABEL_18;
  }
  v10 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v10 )
    goto LABEL_13;
LABEL_9:
  v11 = v10 & 1;
  if ( v10 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_18;
LABEL_17:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v7;
    goto LABEL_18;
  }
  v13 = v11 - v10;
  v12 = 0;
  do
  {
    v14 = v12 ^ (*v7 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v14 ^ (v7[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v7 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  if ( v11 )
    goto LABEL_17;
LABEL_18:
  v15 = 265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24));
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v4,
                2147483649u * ((21 * (v15 ^ (v15 >> 14))) ^ ((21 * (v15 ^ (v15 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v4->funcs_[(unsigned __int8)v4->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v16.node_
    || (v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3),
        v17 == RBX::Reflection::Type::getSingleton<void>())
    || (v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<std::string>() != v18) )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    return a1;
  }
  v20 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v20 )
LABEL_30:
    RBX::throw_runtime_error("Variant cast failed");
  v21 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 4);
  v22 = &v16.node_->value_base_.data_.data_.align_ + 5;
  if ( !v21 )
    v22 = 0;
  std::string::basic_string(a1, v22);
  return a1;
}


// Address: 0x11f4710 | Name: _ZN3RBX11VariantUtil8getValueIiEET_RKN5boost10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS3_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEPKc
int __fastcall RBX::VariantUtil::getValue<int>(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *table,
        const char *name)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r14
  size_t v3; // rax
  size_t v4; // rbx
  char *v5; // rbp
  char *v6; // r12
  size_t v7; // rbp
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rbx
  int v15; // r14d
  const RBX::Reflection::Type *v16; // rbp
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Type *v18; // rbp
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  px = table->px;
  dest = 0;
  ptr = 0;
  v3 = strlen(name);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_27;
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v7 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    ptr = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v4;
    v5 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  v6 = (char *)&dest + 1;
  if ( v3 )
LABEL_6:
    memcpy(v6, name, v4);
  v6[v4] = 0;
  if ( (dest & 1) != 0 )
  {
    v5 = (char *)ptr;
    v8 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v10 = 0;
    goto LABEL_18;
  }
  v8 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v8 )
    goto LABEL_13;
LABEL_9:
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_18;
LABEL_17:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v5;
    goto LABEL_18;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v5 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v5[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v5 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_17;
LABEL_18:
  v13 = 265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24));
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u * ((21 * (v13 ^ (v13 >> 14))) ^ ((21 * (v13 ^ (v13 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v15 = 0;
  if ( v14.node_ )
  {
    v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
    if ( v16 != RBX::Reflection::Type::getSingleton<void>() )
    {
      v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<int>() == v17 )
      {
        v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<int>() == v18 )
          return *((_DWORD *)&v14.node_->value_base_.data_.data_.align_ + 10);
LABEL_27:
        RBX::throw_runtime_error("Variant cast failed");
      }
    }
  }
  return v15;
}


// Address: 0x11f4950 | Name: _ZN3RBX11VariantUtil8getValueIN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEET_RKNS3_IKNS2_9unordered13unordered_mapINS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEES7_NS2_4hashISK_EENS4_8equal_toISK_EENS8_INS4_4pairIKSK_S7_EEEEEEEEPKc
__int64 __fastcall RBX::VariantUtil::getValue<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        __int64 a1,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *table,
        const char *name)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // rbp
  char *v8; // r13
  size_t v9; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Type *v18; // rbp
  const RBX::Reflection::Type *v20; // rbp
  __int64 v21; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v22; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v23; // rax
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  px = table->px;
  dest = 0;
  ptr = 0;
  v5 = strlen(name);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_31;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v9 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v6;
    v7 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  v8 = (char *)&dest + 1;
  if ( v5 )
LABEL_6:
    memcpy(v8, name, v6);
  v8[v6] = 0;
  if ( (dest & 1) != 0 )
  {
    v7 = (char *)ptr;
    v10 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v12 = 0;
    goto LABEL_18;
  }
  v10 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v10 )
    goto LABEL_13;
LABEL_9:
  v11 = v10 & 1;
  if ( v10 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_18;
LABEL_17:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v7;
    goto LABEL_18;
  }
  v13 = v11 - v10;
  v12 = 0;
  do
  {
    v14 = v12 ^ (*v7 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v14 ^ (v7[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v7 += 2;
    v13 += 2LL;
  }
  while ( v13 );
  if ( v11 )
    goto LABEL_17;
LABEL_18:
  v15 = 265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24));
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u * ((21 * (v15 ^ (v15 >> 14))) ^ ((21 * (v15 ^ (v15 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v16.node_
    || (v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3),
        v17 == RBX::Reflection::Type::getSingleton<void>())
    || (v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v18) )
  {
    *(_OWORD *)a1 = 0;
    return a1;
  }
  v20 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v20 )
LABEL_31:
    RBX::throw_runtime_error("Variant cast failed");
  v21 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 4);
  v22 = &v16.node_->value_base_.data_.data_.align_ + 5;
  if ( !v21 )
    v22 = 0;
  *(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)a1 = *v22;
  v23 = v22[1];
  *(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)(a1 + 8) = v23;
  if ( v23 )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v23 + 8LL), 1u);
  return a1;
}


// Address: 0x15d0730 | Name: _ZN3RBX11VariantUtil8getValueIbEET_RKN5boost10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS3_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEPKc
bool __fastcall RBX::VariantUtil::getValue<bool>(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *table,
        const char *name)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r14
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // rbp
  char *v6; // r12
  size_t v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rbx
  const RBX::Reflection::Type *v15; // rbp
  const RBX::Reflection::Type *v16; // rbp
  const RBX::Reflection::Type *v18; // rbp
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  px = table->px;
  dest = 0;
  ptr = 0;
  v3 = strlen(name);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_27;
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v7 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    ptr = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v4;
    v5 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  v6 = (char *)&dest + 1;
  if ( v3 )
LABEL_6:
    memcpy(v6, name, v4);
  v6[v4] = 0;
  if ( (dest & 1) != 0 )
  {
    v5 = (char *)ptr;
    v8 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v10 = 0;
    goto LABEL_18;
  }
  v8 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v8 )
    goto LABEL_13;
LABEL_9:
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_18;
LABEL_17:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v5;
    goto LABEL_18;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v5 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v5[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v5 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_17;
LABEL_18:
  v13 = 265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24));
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &px->table_,
                2147483649u * ((21 * (v13 ^ (v13 >> 14))) ^ ((21 * (v13 ^ (v13 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v14.node_ )
    return 0;
  v15 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
  if ( v15 == RBX::Reflection::Type::getSingleton<void>() )
    return 0;
  v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<bool>() != v16 )
    return 0;
  v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<bool>() != v18 )
LABEL_27:
    RBX::throw_runtime_error("Variant cast failed");
  return v14.node_->value_base_.data_.data_.buf[40] != 0;
}


// Address: 0x15d0970 | Name: _ZN3RBX11VariantUtil19getValueWithDefaultINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEET_RKN5boost10shared_ptrIKNSA_9unordered13unordered_mapIS8_NS_10Reflection7VariantENSA_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_SF_EEEEEEEEPKcRKS9_
__int64 __fastcall RBX::VariantUtil::getValueWithDefault<std::string>(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **a2,
        const char *a3,
        boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *a4)
{
  __int64 v6; // r14
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // r12
  size_t v8; // rax
  size_t v9; // rbx
  char *v10; // rbp
  char *v11; // r15
  size_t v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // rbx
  const RBX::Reflection::Type *v20; // rbp
  const RBX::Reflection::Type *v21; // rbp
  __int64 v22; // rdi
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v23; // rsi
  const RBX::Reflection::Type *v25; // rbp
  __int64 v26; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v27; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v30; // [rsp+20h] [rbp-38h]

  v6 = a1;
  v7 = *a2;
  dest = 0;
  ptr = 0;
  v8 = strlen(a3);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_30;
  }
  v9 = v8;
  v30 = a4;
  if ( v8 >= 0x17 )
  {
    v12 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v12);
    ptr = v11;
    *(_QWORD *)&dest = v12 | 1;
    v6 = a1;
    *((_QWORD *)&dest + 1) = v9;
    v10 = (char *)&dest + 1;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v8;
  v10 = (char *)&dest + 1;
  v11 = (char *)&dest + 1;
  if ( v8 )
LABEL_6:
    memcpy(v11, a3, v9);
  v11[v9] = 0;
  if ( (dest & 1) != 0 )
  {
    v10 = (char *)ptr;
    v13 = *((_QWORD *)&dest + 1);
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_9;
LABEL_13:
    v15 = 0;
    goto LABEL_18;
  }
  v13 = (unsigned __int64)(unsigned __int8)dest >> 1;
  if ( !v13 )
    goto LABEL_13;
LABEL_9:
  v14 = v13 & 1;
  if ( v13 == 1 )
  {
    v15 = 0;
    if ( !v14 )
      goto LABEL_18;
LABEL_17:
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v10;
    goto LABEL_18;
  }
  v16 = v14 - v13;
  v15 = 0;
  do
  {
    v17 = v15 ^ (*v10 + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v15 = v17 ^ (v10[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
    v10 += 2;
    v16 += 2LL;
  }
  while ( v16 );
  if ( v14 )
    goto LABEL_17;
LABEL_18:
  v18 = 265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24));
  v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v7,
                2147483649u * ((21 * (v18 ^ (v18 >> 14))) ^ ((21 * (v18 ^ (v18 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v7->funcs_[(unsigned __int8)v7->current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !v19.node_
    || (v20 = (const RBX::Reflection::Type *)*((_QWORD *)&v19.node_->value_base_.data_.data_.align_ + 3),
        v20 == RBX::Reflection::Type::getSingleton<void>())
    || (v21 = (const RBX::Reflection::Type *)*((_QWORD *)&v19.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<std::string>() != v21) )
  {
    v22 = v6;
    v23 = v30;
    goto LABEL_24;
  }
  v25 = (const RBX::Reflection::Type *)*((_QWORD *)&v19.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v25 )
LABEL_30:
    RBX::throw_runtime_error("Variant cast failed");
  v26 = *((_QWORD *)&v19.node_->value_base_.data_.data_.align_ + 4);
  v27 = &v19.node_->value_base_.data_.data_.align_ + 5;
  if ( !v26 )
    v27 = 0;
  v22 = v6;
  v23 = v27;
LABEL_24:
  std::string::basic_string(v22, v23);
  return v6;
}


