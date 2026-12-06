// Address: 0x15cfdb0 | Name: _ZN3RBX19GameStartInfoParser14parseMinScalesERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_SR_SR_SR_
void __fastcall RBX::GameStartInfoParser::parseMinScales(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo,
        float *heightScale,
        float *widthScale,
        float *headScale,
        float *bodyTypePercent,
        float *proportionScale)
{
  boost::detail::sp_counted_base *pi; // rbx
  float depthScale; // [rsp+Ch] [rbp-3Ch] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > scalesTable; // [rsp+10h] [rbp-38h] BYREF

  RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    (__int64)&scalesTable,
    gameStartInfo,
    "universeAvatarMinScales");
  if ( scalesTable.px )
  {
    depthScale = 0.0;
    RBX::AvatarFetchParser::parseScale(&scalesTable, heightScale, widthScale, headScale, &depthScale);
    RBX::AvatarFetchParser::parseScaleAnthro(&scalesTable, bodyTypePercent, proportionScale);
  }
  pi = scalesTable.pn.pi_;
  if ( scalesTable.pn.pi_ && !_InterlockedSub(&scalesTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x15cfea0 | Name: _ZN3RBX19GameStartInfoParser14parseMaxScalesERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_SR_SR_SR_
void __fastcall RBX::GameStartInfoParser::parseMaxScales(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo,
        float *heightScale,
        float *widthScale,
        float *headScale,
        float *bodyTypePercent,
        float *proportionScale)
{
  boost::detail::sp_counted_base *pi; // rbx
  float depthScale; // [rsp+Ch] [rbp-3Ch] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > scalesTable; // [rsp+10h] [rbp-38h] BYREF

  RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    (__int64)&scalesTable,
    gameStartInfo,
    "universeAvatarMaxScales");
  if ( scalesTable.px )
  {
    depthScale = 0.0;
    RBX::AvatarFetchParser::parseScale(&scalesTable, heightScale, widthScale, headScale, &depthScale);
    RBX::AvatarFetchParser::parseScaleAnthro(&scalesTable, bodyTypePercent, proportionScale);
  }
  pi = scalesTable.pn.pi_;
  if ( scalesTable.pn.pi_ && !_InterlockedSub(&scalesTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x15cff90 | Name: _ZN3RBX19GameStartInfoParser22parseEachAssetOverrideERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERKNS5_8functionIFvlNS_12AssetService9AssetTypeEbEEE
void __fastcall RBX::GameStartInfoParser::parseEachAssetOverride(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo,
        const std::function<void (long,RBX::AssetService::AssetType,bool)> *func)
{
  __int64 v2; // r13
  __int64 v3; // r15
  const RBX::Reflection::Type *v4; // rbp
  const RBX::Reflection::Type *v5; // rbp
  const RBX::Reflection::Type *v6; // rbp
  __int64 v7; // rcx
  boost::detail::sp_counted_base *v8; // rax
  int64_t Int64Value; // r14
  int v10; // eax
  int v11; // r12d
  bool v12; // al
  std::function<void (long,RBX::AssetService::AssetType,bool)>::__base *f; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v15; // rbx
  _QWORD *exception; // rax
  bool v17; // [rsp+1h] [rbp-67h] BYREF
  bool valueExists; // [rsp+2h] [rbp-66h] BYREF
  bool v19; // [rsp+3h] [rbp-65h] BYREF
  int v20; // [rsp+4h] [rbp-64h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+8h] [rbp-60h] BYREF
  const std::function<void (long,RBX::AssetService::AssetType,bool)> *v22; // [rsp+18h] [rbp-50h]
  __int64 *v23; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v24; // [rsp+28h] [rbp-40h]
  int64_t v25[7]; // [rsp+30h] [rbp-38h] BYREF

  v22 = func;
  RBX::VariantUtil::getValue<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
    (__int64)&v23,
    gameStartInfo,
    "universeAvatarAssetOverrides");
  if ( v23 )
  {
    v2 = *v23;
    v3 = v23[1];
    if ( *v23 != v3 )
    {
      do
      {
        v4 = *(const RBX::Reflection::Type **)v2;
        if ( v4 != RBX::Reflection::Type::getSingleton<void>() )
        {
          v5 = *(const RBX::Reflection::Type **)v2;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v5 )
          {
            v6 = *(const RBX::Reflection::Type **)v2;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v6 )
              RBX::throw_runtime_error("Variant cast failed");
            v7 = v2 + 16;
            if ( !*(_QWORD *)(v2 + 8) )
              v7 = 0;
            table.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v7;
            v8 = *(boost::detail::sp_counted_base **)(v7 + 8);
            table.pn.pi_ = v8;
            if ( v8 )
              _InterlockedAdd(&v8->use_count_, 1u);
            valueExists = 0;
            v17 = 0;
            Int64Value = RBX::VariantUtil::getInt64Value(&table, "assetID", &valueExists);
            v10 = RBX::VariantUtil::getInt64Value(&table, "assetTypeID", &v17);
            if ( valueExists )
            {
              v11 = v10;
              if ( v17 )
              {
                v12 = RBX::VariantUtil::getValue<bool>(&table, "isPlayerChoice");
                v25[0] = Int64Value;
                v20 = v11;
                v19 = v12;
                f = v22->__f_;
                if ( !f )
                {
                  exception = __cxa_allocate_exception(8u);
                  *exception = off_28852C8;
                  __cxa_throw(
                    exception,
                    (struct type_info *)&`typeinfo for'std::bad_function_call,
                    (void (*)(void *))&std::exception::~exception);
                }
                (*((void (__fastcall **)(std::function<void (long,RBX::AssetService::AssetType,bool)>::__base *, int64_t *, int *, bool *))f->_vptr$__base
                 + 6))(
                  f,
                  v25,
                  &v20,
                  &v19);
              }
            }
            pi = table.pn.pi_;
            if ( table.pn.pi_ )
            {
              if ( !_InterlockedSub(&table.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
          }
        }
        v2 += 112;
      }
      while ( v3 != v2 );
    }
  }
  v15 = v24;
  if ( v24 && !_InterlockedSub(v24 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x15d0220 | Name: _ZN3RBX19GameStartInfoParser26parseAllowCustomAnimationsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
bool __fastcall RBX::GameStartInfoParser::parseAllowCustomAnimations(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo)
{
  char *v1; // rdx
  size_t v2; // rdx
  unsigned __int8 v3; // bl
  char *p_s2; // rsi
  char v5; // bp
  __int64 v6; // rdx
  unsigned __int8 v8; // [rsp+0h] [rbp-28h] BYREF
  char s2; // [rsp+1h] [rbp-27h] BYREF
  __int64 v10; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (xmmword_2A2C5A0 & 1) != 0 )
    v1 = (char *)qword_2A2C5B0;
  else
    v1 = (char *)&xmmword_2A2C5A0 + 1;
  RBX::VariantUtil::getValueWithDefault<std::string>(&v8, gameStartInfo, v1, &xmmword_2A2C5E0);
  v2 = (unsigned __int64)xmmword_2A2C5C0 >> 1;
  if ( (xmmword_2A2C5C0 & 1) != 0 )
    v2 = *((_QWORD *)&xmmword_2A2C5C0 + 1);
  v3 = v8;
  if ( (v8 & 1) != 0 )
  {
    if ( v2 != v10 )
      goto LABEL_19;
  }
  else if ( v2 != (unsigned __int64)v8 >> 1 )
  {
    goto LABEL_19;
  }
  if ( (v8 & 1) != 0 )
    p_s2 = (char *)ptr;
  else
    p_s2 = &s2;
  if ( (xmmword_2A2C5C0 & 1) != 0 )
  {
    if ( !v2 )
    {
      v5 = 1;
      if ( (v8 & 1) == 0 )
        return v5;
      goto LABEL_24;
    }
    v5 = memcmp((const void *)qword_2A2C5D0, p_s2, v2) == 0;
  }
  else
  {
    v5 = 1;
    if ( v2 )
    {
      v6 = 0;
      while ( *((_BYTE *)&xmmword_2A2C5C0 + v6 + 1) == p_s2[v6] )
      {
        if ( (unsigned __int64)xmmword_2A2C5C0 >> 1 == ++v6 )
          goto LABEL_23;
      }
LABEL_19:
      v5 = 0;
      if ( (v8 & 1) == 0 )
        return v5;
      goto LABEL_24;
    }
  }
LABEL_23:
  if ( (v3 & 1) != 0 )
LABEL_24:
    operator delete(ptr);
  return v5;
}


// Address: 0x15d0320 | Name: _ZN3RBX19GameStartInfoParser18parseCollisionTypeERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
RBX::R15CollisionType __fastcall RBX::GameStartInfoParser::parseCollisionType(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo)
{
  RBX::R15CollisionType v1; // r14d
  const char *v2; // rsi
  bool v3; // al
  char v4; // bl
  unsigned __int64 v5; // rbp
  size_t v6; // r15
  char *v7; // rsi
  bool v8; // zf
  char *v9; // rdi
  __int64 v10; // rax
  char *v11; // rsi
  bool v12; // zf
  char *v13; // rdi
  __int64 v14; // rax
  __int128 s1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v1 = dword_2A2C4EC;
  s1 = 0;
  ptr = 0;
  if ( (xmmword_2A2C600 & 1) != 0 )
    v2 = (const char *)qword_2A2C610;
  else
    v2 = (char *)&xmmword_2A2C600 + 1;
  v3 = RBX::VariantUtil::getValue<std::string>(gameStartInfo, v2, (std::string *)&s1);
  v4 = s1;
  if ( !v3 )
    goto LABEL_41;
  v5 = (unsigned __int64)(unsigned __int8)s1 >> 1;
  v6 = v5;
  if ( (s1 & 1) != 0 )
    v6 = *((_QWORD *)&s1 + 1);
  if ( (xmmword_2A2C560 & 1) != 0 )
  {
    if ( v6 != *((_QWORD *)&xmmword_2A2C560 + 1) )
      goto LABEL_24;
  }
  else if ( v6 != (unsigned __int64)xmmword_2A2C560 >> 1 )
  {
    goto LABEL_24;
  }
  if ( (xmmword_2A2C560 & 1) != 0 )
  {
    v7 = (char *)qword_2A2C570;
    v8 = (s1 & 1) == 0;
    if ( (s1 & 1) == 0 )
      goto LABEL_11;
LABEL_18:
    v9 = (char *)ptr;
    if ( !v8 )
      goto LABEL_12;
    goto LABEL_19;
  }
  v7 = (char *)&xmmword_2A2C560 + 1;
  v8 = (s1 & 1) == 0;
  if ( (s1 & 1) != 0 )
    goto LABEL_18;
LABEL_11:
  v9 = (char *)&s1 + 1;
  if ( !v8 )
  {
LABEL_12:
    if ( !v6 || !memcmp(v9, v7, v6) )
      goto LABEL_23;
    goto LABEL_24;
  }
LABEL_19:
  if ( !v6 )
  {
LABEL_23:
    v1 = RBX::R15CollisionType::InnerBox;
    goto LABEL_24;
  }
  v10 = 0;
  while ( *((_BYTE *)&s1 + v10 + 1) == v7[v10] )
  {
    if ( v5 == ++v10 )
      goto LABEL_23;
  }
LABEL_24:
  if ( (xmmword_2A2C580 & 1) != 0 )
  {
    if ( v6 == *((_QWORD *)&xmmword_2A2C580 + 1) )
      goto LABEL_26;
  }
  else if ( v6 == (unsigned __int64)xmmword_2A2C580 >> 1 )
  {
LABEL_26:
    if ( (xmmword_2A2C580 & 1) != 0 )
    {
      v11 = (char *)qword_2A2C590;
      v12 = (v4 & 1) == 0;
      if ( (v4 & 1) == 0 )
        goto LABEL_28;
    }
    else
    {
      v11 = (char *)&xmmword_2A2C580 + 1;
      v12 = (v4 & 1) == 0;
      if ( (v4 & 1) == 0 )
      {
LABEL_28:
        v13 = (char *)&s1 + 1;
        if ( !v12 )
        {
LABEL_29:
          if ( !v6 || !memcmp(v13, v11, v6) )
            v1 = RBX::R15CollisionType::OuterBox;
          goto LABEL_42;
        }
        goto LABEL_36;
      }
    }
    v13 = (char *)ptr;
    if ( !v12 )
      goto LABEL_29;
LABEL_36:
    if ( !v6 )
      return RBX::R15CollisionType::OuterBox;
    v14 = 0;
    while ( *((_BYTE *)&s1 + v14 + 1) == v11[v14] )
    {
      if ( v5 == ++v14 )
      {
        v1 = RBX::R15CollisionType::OuterBox;
        goto LABEL_41;
      }
    }
    return v1;
  }
LABEL_41:
  if ( (v4 & 1) != 0 )
LABEL_42:
    operator delete(ptr);
  return v1;
}


// Address: 0x15d04d0 | Name: _ZN3RBX19GameStartInfoParser22parseJointPositionTypeERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
RBX::AvatarJointPositionType __fastcall RBX::GameStartInfoParser::parseJointPositionType(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo)
{
  RBX::AvatarJointPositionType v1; // r14d
  const char *v2; // rsi
  bool v3; // al
  char v4; // bl
  unsigned __int64 v5; // rbp
  size_t v6; // r15
  char *v7; // rsi
  bool v8; // zf
  char *v9; // rdi
  __int64 v10; // rax
  char *v11; // rsi
  bool v12; // zf
  char *v13; // rdi
  __int64 v14; // rax
  __int128 s1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v1 = dword_2A2C4E0;
  s1 = 0;
  ptr = 0;
  if ( (xmmword_2A2C540 & 1) != 0 )
    v2 = (const char *)qword_2A2C550;
  else
    v2 = (char *)&xmmword_2A2C540 + 1;
  v3 = RBX::VariantUtil::getValue<std::string>(gameStartInfo, v2, (std::string *)&s1);
  v4 = s1;
  if ( !v3 )
    goto LABEL_41;
  v5 = (unsigned __int64)(unsigned __int8)s1 >> 1;
  v6 = v5;
  if ( (s1 & 1) != 0 )
    v6 = *((_QWORD *)&s1 + 1);
  if ( (xmmword_2A2C520 & 1) != 0 )
  {
    if ( v6 != *((_QWORD *)&xmmword_2A2C520 + 1) )
      goto LABEL_24;
  }
  else if ( v6 != (unsigned __int64)xmmword_2A2C520 >> 1 )
  {
    goto LABEL_24;
  }
  if ( (xmmword_2A2C520 & 1) != 0 )
  {
    v7 = (char *)qword_2A2C530;
    v8 = (s1 & 1) == 0;
    if ( (s1 & 1) == 0 )
      goto LABEL_11;
LABEL_18:
    v9 = (char *)ptr;
    if ( !v8 )
      goto LABEL_12;
    goto LABEL_19;
  }
  v7 = (char *)&xmmword_2A2C520 + 1;
  v8 = (s1 & 1) == 0;
  if ( (s1 & 1) != 0 )
    goto LABEL_18;
LABEL_11:
  v9 = (char *)&s1 + 1;
  if ( !v8 )
  {
LABEL_12:
    if ( !v6 || !memcmp(v9, v7, v6) )
      goto LABEL_23;
    goto LABEL_24;
  }
LABEL_19:
  if ( !v6 )
  {
LABEL_23:
    v1 = RBX::AvatarJointPositionType::Fixed;
    goto LABEL_24;
  }
  v10 = 0;
  while ( *((_BYTE *)&s1 + v10 + 1) == v7[v10] )
  {
    if ( v5 == ++v10 )
      goto LABEL_23;
  }
LABEL_24:
  if ( (xmmword_2A2C500 & 1) != 0 )
  {
    if ( v6 == *((_QWORD *)&xmmword_2A2C500 + 1) )
      goto LABEL_26;
  }
  else if ( v6 == (unsigned __int64)xmmword_2A2C500 >> 1 )
  {
LABEL_26:
    if ( (xmmword_2A2C500 & 1) != 0 )
    {
      v11 = (char *)qword_2A2C510;
      v12 = (v4 & 1) == 0;
      if ( (v4 & 1) == 0 )
        goto LABEL_28;
    }
    else
    {
      v11 = (char *)&xmmword_2A2C500 + 1;
      v12 = (v4 & 1) == 0;
      if ( (v4 & 1) == 0 )
      {
LABEL_28:
        v13 = (char *)&s1 + 1;
        if ( !v12 )
        {
LABEL_29:
          if ( !v6 || !memcmp(v13, v11, v6) )
            v1 = RBX::AvatarJointPositionType::ArtistIntent;
          goto LABEL_42;
        }
        goto LABEL_36;
      }
    }
    v13 = (char *)ptr;
    if ( !v12 )
      goto LABEL_29;
LABEL_36:
    if ( !v6 )
      return RBX::AvatarJointPositionType::ArtistIntent;
    v14 = 0;
    while ( *((_BYTE *)&s1 + v14 + 1) == v11[v14] )
    {
      if ( v5 == ++v14 )
      {
        v1 = RBX::AvatarJointPositionType::ArtistIntent;
        goto LABEL_41;
      }
    }
    return v1;
  }
LABEL_41:
  if ( (v4 & 1) != 0 )
LABEL_42:
    operator delete(ptr);
  return v1;
}


// Address: 0x15d0680 | Name: _ZN3RBX19GameStartInfoParser19parseGameAvatarTypeERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
RBX::GameAvatarType __fastcall RBX::GameStartInfoParser::parseGameAvatarType(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo)
{
  bool v1; // al
  RBX::GameAvatarType v2; // ebx
  char v3; // bp
  char *v4; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF
  char *s1; // [rsp+10h] [rbp-18h]

  v6 = 0;
  s1 = 0;
  v1 = RBX::VariantUtil::getValue<std::string>(gameStartInfo, "gameAvatarType", (std::string *)&v6);
  v2 = RBX::GameAvatarType::PlayerChoice;
  v3 = v6;
  if ( v1 )
  {
    if ( (v6 & 1) != 0 )
      v4 = s1;
    else
      v4 = (char *)&v6 + 1;
    if ( !strcmp(v4, "MorphToR6") )
    {
      v2 = RBX::GameAvatarType::R6;
      if ( (v3 & 1) == 0 )
        return v2;
      goto LABEL_8;
    }
    v2 = (((unsigned int)strcmp(v4, "MorphToR15") | 0x200000000uLL) - 1) >> 32;
  }
  if ( (v3 & 1) != 0 )
LABEL_8:
    operator delete(s1);
  return v2;
}


// Address: 0x15d0be0 | Name: _GLOBAL__sub_I_GameStartInfoParser.cpp
void __cdecl GLOBAL__sub_I_GameStartInfoParser_cpp()
{
  qword_2A30A88 = (__int64)boost::system::generic_category();
  qword_2A30A90 = (__int64)boost::system::generic_category();
  qword_2A30A98 = (__int64)boost::system::system_category();
}


