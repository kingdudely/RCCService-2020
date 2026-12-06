// Address: 0x11f1690 | Name: _ZN3RBX17AvatarFetchParser11parseUseR15ERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERb
bool __fastcall RBX::AvatarFetchParser::parseUseR15(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        bool *useR15)
{
  bool v2; // bl
  bool v4; // al
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  if ( RBX::VariantUtil::getValue<std::string>(characterAppearanceTable, "resolvedAvatarType", (std::string *)&v5) )
  {
    if ( !(unsigned int)std::string::compare(&v5, "R6") )
    {
      v4 = 0;
    }
    else
    {
      if ( (unsigned int)std::string::compare(&v5, "R15") )
      {
        RBX::StandardOut::print(
          MESSAGE_WARNING,
          "AvatarFetchParser::parseUseR15: Unknown resolvedAvatarType in avatar-fetch response",
          RBX::StudioGameStateType::NumStudioGameStateTypes);
        goto LABEL_6;
      }
      v4 = 1;
    }
    *useR15 = v4;
    v2 = 1;
    if ( (v5 & 1) == 0 )
      return v2;
    goto LABEL_7;
  }
  RBX::StandardOut::print(
    MESSAGE_WARNING,
    "AvatarFetchParser::parseUseR15: No resolvedAvatarType found in avatar-fetch response",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
LABEL_6:
  v2 = 0;
  if ( (v5 & 1) != 0 )
LABEL_7:
    operator delete(ptr);
  return v2;
}


// Address: 0x11f1760 | Name: _ZN3RBX17AvatarFetchParser13parseScaleAllERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_SR_SR_SR_SR_
__int64 __fastcall RBX::AvatarFetchParser::parseScaleAll(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        float *heightScale,
        float *widthScale,
        float *headScale,
        float *depthScale,
        float *bodyTypePercent,
        float *proportionScale)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v13[3]; // [rsp+0h] [rbp-38h] BYREF

  RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    characterAppearanceTable,
    "scales");
  if ( v13[0].px )
  {
    RBX::AvatarFetchParser::parseScale(v13, heightScale, widthScale, headScale, depthScale);
    *bodyTypePercent = fminf(1.0, fmaxf(0.0, (float)dword_2A6316C / 100.0));
    *proportionScale = fminf(1.0, fmaxf(0.0, (float)dword_2A63174 / 100.0));
    LOBYTE(widthScale) = 1;
    RBX::AvatarFetchParser::parseScaleAnthro(v13, bodyTypePercent, proportionScale);
  }
  else
  {
    LODWORD(widthScale) = 0;
  }
  pi = v13[0].pn.pi_;
  if ( v13[0].pn.pi_ )
  {
    if ( !_InterlockedSub(&v13[0].pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (unsigned int)widthScale;
}


// Address: 0x11f18a0 | Name: _ZN3RBX17AvatarFetchParser15parseScaleTableERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_SR_SR_SR_SR_
void __fastcall RBX::AvatarFetchParser::parseScaleTable(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *scalesTable,
        float *heightScale,
        float *widthScale,
        float *headScale,
        float *depthScale,
        float *bodyTypePercent,
        float *proportionScale)
{
  RBX::AvatarFetchParser::parseScale(scalesTable, heightScale, widthScale, headScale, depthScale);
  *bodyTypePercent = fminf(1.0, fmaxf(0.0, (float)dword_2A6316C / 100.0));
  *proportionScale = fminf(1.0, fmaxf(0.0, (float)dword_2A63174 / 100.0));
  RBX::AvatarFetchParser::parseScaleAnthro(scalesTable, bodyTypePercent, proportionScale);
}


// Address: 0x11f1920 | Name: _ZN3RBX17AvatarFetchParser10parseScaleERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_SR_SR_
void __fastcall RBX::AvatarFetchParser::parseScale(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *scalesTable,
        float *heightScale,
        float *widthScale,
        float *headScale,
        float *depthScale)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v11; // rdi
  const std::string *v12; // rdx
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v15; // rdi
  const std::string *v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v19; // rdi
  const std::string *v20; // rdx
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v23; // rdi
  boost::detail::sp_counted_base *v24; // rbx
  _BYTE v25[24]; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v26; // [rsp+18h] [rbp-70h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v27; // [rsp+28h] [rbp-60h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v28; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+48h] [rbp-40h] BYREF

  table.px = scalesTable->px;
  pi = scalesTable->pn.pi_;
  table.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_OWORD *)&v25[8] = 0;
  v25[0] = 12;
  strcpy(&v25[1], "height");
  v11.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&table;
  v11.pn.pi_ = (boost::detail::sp_counted_base *)v25;
  *heightScale = RBX::VariantUtil::getFloatValue(v11, (const std::string *)widthScale, 1.0);
  if ( (v25[0] & 1) != 0 )
    operator delete(*(void **)&v25[16]);
  v13 = table.pn.pi_;
  if ( table.pn.pi_ )
  {
    if ( !_InterlockedSub(&table.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v28.px = scalesTable->px;
  v14 = scalesTable->pn.pi_;
  v28.pn.pi_ = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  memset(v25, 0, sizeof(v25));
  strcpy(v25, "\nwidth");
  v15.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v28;
  v15.pn.pi_ = (boost::detail::sp_counted_base *)v25;
  *widthScale = RBX::VariantUtil::getFloatValue(v15, v12, 1.0);
  if ( (v25[0] & 1) != 0 )
    operator delete(*(void **)&v25[16]);
  v17 = v28.pn.pi_;
  if ( v28.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v27.px = scalesTable->px;
  v18 = scalesTable->pn.pi_;
  v27.pn.pi_ = v18;
  if ( v18 )
    _InterlockedAdd(&v18->use_count_, 1u);
  memset(v25, 0, sizeof(v25));
  v25[0] = 8;
  strcpy(&v25[1], "head");
  v19.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v27;
  v19.pn.pi_ = (boost::detail::sp_counted_base *)v25;
  *headScale = RBX::VariantUtil::getFloatValue(v19, v16, 1.0);
  if ( (v25[0] & 1) != 0 )
    operator delete(*(void **)&v25[16]);
  v21 = v27.pn.pi_;
  if ( v27.pn.pi_ )
  {
    if ( !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v26.px = scalesTable->px;
  v22 = scalesTable->pn.pi_;
  v26.pn.pi_ = v22;
  if ( v22 )
    _InterlockedAdd(&v22->use_count_, 1u);
  memset(v25, 0, sizeof(v25));
  strcpy(v25, "\ndepth");
  v23.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v26;
  v23.pn.pi_ = (boost::detail::sp_counted_base *)v25;
  *depthScale = RBX::VariantUtil::getFloatValue(v23, v20, 1.0);
  if ( (v25[0] & 1) != 0 )
    operator delete(*(void **)&v25[16]);
  v24 = v26.pn.pi_;
  if ( v26.pn.pi_ && !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
    if ( !_InterlockedSub(&v24->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
  }
}


// Address: 0x11f1d00 | Name: _ZN3RBX17AvatarFetchParser16parseScaleAnthroERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_
void __fastcall RBX::AvatarFetchParser::parseScaleAnthro(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *scalesTable,
        float *bodyTypePercent,
        float *proportionScale)
{
  boost::detail::sp_counted_base *pi; // rax
  float v7; // xmm0_4
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v8; // rdi
  const std::string *v9; // rdx
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v12; // rdi
  boost::detail::sp_counted_base *v13; // rbx
  char v14; // [rsp+0h] [rbp-58h] BYREF
  char v15[11]; // [rsp+1h] [rbp-57h] BYREF
  int v16; // [rsp+Ch] [rbp-4Ch]
  void *ptr; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v18; // [rsp+20h] [rbp-38h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+30h] [rbp-28h] BYREF

  table.px = scalesTable->px;
  pi = scalesTable->pn.pi_;
  table.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v15[8] = 0;
  *(_WORD *)&v15[9] = 0;
  v16 = 0;
  ptr = 0;
  v14 = 16;
  strcpy(v15, "bodyTyp");
  v7 = *bodyTypePercent;
  v8.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&table;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)&v14;
  *bodyTypePercent = RBX::VariantUtil::getFloatValue(v8, (const std::string *)proportionScale, v7);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  v10 = table.pn.pi_;
  if ( table.pn.pi_ )
  {
    if ( !_InterlockedSub(&table.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v18.px = scalesTable->px;
  v11 = scalesTable->pn.pi_;
  v18.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  v16 = 0;
  ptr = 0;
  v14 = 20;
  strcpy(v15, "proportion");
  v12.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v18;
  v12.pn.pi_ = (boost::detail::sp_counted_base *)&v14;
  *proportionScale = RBX::VariantUtil::getFloatValue(v12, v9, *proportionScale);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  v13 = v18.pn.pi_;
  if ( v18.pn.pi_ && !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0x11f1ef0 | Name: _ZN3RBX17AvatarFetchParser20parseThumbnailScalesERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_SR_SR_SR_SR_
__int64 __fastcall RBX::AvatarFetchParser::parseThumbnailScales(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        float *heightScale,
        float *widthScale,
        float *headScale,
        float *depthScale,
        float *bodyTypePercent,
        float *proportionScale)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v12; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v13; // rdi
  const std::string *v14; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v16; // rdi
  const std::string *v17; // rdx
  boost::detail::sp_counted_base *v18; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v19; // rdi
  const std::string *v20; // rdx
  boost::detail::sp_counted_base *v21; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v22; // rdi
  const std::string *v23; // rdx
  boost::detail::sp_counted_base *v24; // rbx
  unsigned int v25; // ebp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v26; // rdi
  const std::string *v27; // rdx
  boost::detail::sp_counted_base *v28; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v29; // rdi
  boost::detail::sp_counted_base *v30; // rbx
  boost::detail::sp_counted_base *v31; // rbx
  _BYTE v33[24]; // [rsp+0h] [rbp-B8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v34; // [rsp+18h] [rbp-A0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v35; // [rsp+28h] [rbp-90h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v36; // [rsp+38h] [rbp-80h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v37; // [rsp+48h] [rbp-70h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v38; // [rsp+58h] [rbp-60h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v39; // [rsp+68h] [rbp-50h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+78h] [rbp-40h] BYREF

  v12 = RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
          characterAppearanceTable,
          "scales");
  if ( v34.px )
  {
    table = v34;
    if ( v34.pn.pi_ )
      _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
    *(_OWORD *)&v33[8] = 0;
    v33[0] = 12;
    strcpy(&v33[1], "Height");
    v13.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&table;
    v13.pn.pi_ = (boost::detail::sp_counted_base *)v33;
    *heightScale = RBX::VariantUtil::getFloatValue(v13, (const std::string *)v12.pn.pi_, 1.0);
    if ( (v33[0] & 1) != 0 )
      operator delete(*(void **)&v33[16]);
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
    v39 = v34;
    if ( v34.pn.pi_ )
      _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
    memset(v33, 0, sizeof(v33));
    strcpy(v33, "\nWidth");
    v16.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v39;
    v16.pn.pi_ = (boost::detail::sp_counted_base *)v33;
    *widthScale = RBX::VariantUtil::getFloatValue(v16, v14, 1.0);
    if ( (v33[0] & 1) != 0 )
      operator delete(*(void **)&v33[16]);
    v18 = v39.pn.pi_;
    if ( v39.pn.pi_ )
    {
      if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    v38 = v34;
    if ( v34.pn.pi_ )
      _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
    memset(v33, 0, sizeof(v33));
    v33[0] = 8;
    strcpy(&v33[1], "Head");
    v19.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v38;
    v19.pn.pi_ = (boost::detail::sp_counted_base *)v33;
    *headScale = RBX::VariantUtil::getFloatValue(v19, v17, 1.0);
    if ( (v33[0] & 1) != 0 )
      operator delete(*(void **)&v33[16]);
    v21 = v38.pn.pi_;
    if ( v38.pn.pi_ )
    {
      if ( !_InterlockedSub(&v38.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
    v37 = v34;
    if ( v34.pn.pi_ )
      _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
    memset(v33, 0, sizeof(v33));
    strcpy(v33, "\nDepth");
    v22.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v37;
    v22.pn.pi_ = (boost::detail::sp_counted_base *)v33;
    *depthScale = RBX::VariantUtil::getFloatValue(v22, v20, 1.0);
    if ( (v33[0] & 1) != 0 )
      operator delete(*(void **)&v33[16]);
    v24 = v37.pn.pi_;
    if ( v37.pn.pi_ )
    {
      if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    v25 = (unsigned int)proportionScale;
    *bodyTypePercent = fminf(1.0, fmaxf(0.0, (float)dword_2A6316C / 100.0));
    *proportionScale = fminf(1.0, fmaxf(0.0, (float)dword_2A63174 / 100.0));
    v36 = v34;
    if ( v34.pn.pi_ )
      _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
    v33[9] = 0;
    *(_WORD *)&v33[10] = 0;
    *(_DWORD *)&v33[12] = 0;
    *(_QWORD *)&v33[16] = 0;
    v33[0] = 16;
    strcpy(&v33[1], "BodyTyp");
    v26.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v36;
    v26.pn.pi_ = (boost::detail::sp_counted_base *)v33;
    *bodyTypePercent = RBX::VariantUtil::getFloatValue(v26, v23, *bodyTypePercent);
    if ( (v33[0] & 1) != 0 )
      operator delete(*(void **)&v33[16]);
    v28 = v36.pn.pi_;
    if ( v36.pn.pi_ )
    {
      if ( !_InterlockedSub(&v36.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
        if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
      }
    }
    v35 = v34;
    if ( v34.pn.pi_ )
      _InterlockedAdd(&v34.pn.pi_->use_count_, 1u);
    *(_DWORD *)&v33[12] = 0;
    *(_QWORD *)&v33[16] = 0;
    v33[0] = 20;
    strcpy(&v33[1], "Proportion");
    v29.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v35;
    v29.pn.pi_ = (boost::detail::sp_counted_base *)v33;
    *proportionScale = RBX::VariantUtil::getFloatValue(v29, v27, *proportionScale);
    if ( (v33[0] & 1) != 0 )
      operator delete(*(void **)&v33[16]);
    v30 = v35.pn.pi_;
    LOBYTE(v25) = 1;
    if ( v35.pn.pi_ )
    {
      if ( !_InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
        if ( !_InterlockedSub(&v30->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
      }
    }
  }
  else
  {
    v25 = 0;
  }
  v31 = v34.pn.pi_;
  if ( v34.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  return v25;
}


// Address: 0x11f25d0 | Name: _ZN3RBX17AvatarFetchParser15parseBodyColorsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERN3G3D6Color3EST_ST_ST_ST_ST_
__int64 __fastcall RBX::AvatarFetchParser::parseBodyColors(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        RBX::Color3 *headColor,
        RBX::Color3 *leftArmColor,
        RBX::Color3 *rightArmColor,
        RBX::Color3 *torsoColor,
        RBX::Color3 *leftLegColor,
        RBX::Color3 *rightLegColor)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v11; // rbp
  void *v12; // rbx
  __m128 v13; // xmm0
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v27; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+8h] [rbp-E0h] BYREF
  RBX::BrickColor v30[4]; // [rsp+18h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+28h] [rbp-C0h]
  __int128 v32; // [rsp+38h] [rbp-B0h]
  __int128 v33; // [rsp+48h] [rbp-A0h]
  __int128 v34; // [rsp+58h] [rbp-90h]
  __int128 v35; // [rsp+68h] [rbp-80h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v36; // [rsp+78h] [rbp-70h]
  boost::detail::sp_counted_base *v37; // [rsp+80h] [rbp-68h]
  G3D::Color3 v38; // 0:kr00_12.12
  G3D::Color3 v39; // 0:kr14_12.12
  G3D::Color3 v40; // 0:kr20_12.12
  G3D::Color3 v41; // 0:kr34_12.12
  G3D::Color3 v42; // 0:kr40_12.12
  G3D::Color3 v43; // 0:kr54_12.12

  RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    characterAppearanceTable,
    "bodyColors");
  v11 = v36;
  if ( v36 )
  {
    *(_QWORD *)&v30[0].number = "headColorId";
    *(_QWORD *)&v30[2].number = headColor;
    *(_QWORD *)&v31 = "leftArmColorId";
    *((_QWORD *)&v31 + 1) = leftArmColor;
    *(_QWORD *)&v32 = "rightArmColorId";
    *((_QWORD *)&v32 + 1) = rightArmColor;
    *(_QWORD *)&v33 = "torsoColorId";
    *((_QWORD *)&v33 + 1) = torsoColor;
    *(_QWORD *)&v34 = "leftLegColorId";
    *((_QWORD *)&v34 + 1) = leftLegColor;
    *(_QWORD *)&v35 = "rightLegColorId";
    *((_QWORD *)&v35 + 1) = rightLegColor;
    v12 = operator new(0x60u);
    *(_OWORD *)v12 = *(_OWORD *)&v30[0].number;
    *((_OWORD *)v12 + 1) = v31;
    *((_OWORD *)v12 + 2) = v32;
    *((_OWORD *)v12 + 3) = v33;
    *((_OWORD *)v12 + 4) = v34;
    v13.m128_u64[1] = *((_QWORD *)&v35 + 1);
    *((_OWORD *)v12 + 5) = v35;
    table.px = v11;
    table.pn.pi_ = v37;
    if ( v37 )
      _InterlockedAdd(&v37->use_count_, 1u);
    v14 = RBX::VariantUtil::getValue<int>(&table, *(const char **)v12);
    if ( v14 )
    {
      RBX::BrickColor::BrickColor(v30, v14);
      v38 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v38.r);
      v13.m128_i32[1] = LODWORD(v38.g);
      v15 = *((_QWORD *)v12 + 1);
      *(float *)v15 = v38.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v15 + 4) = v13.m128_i32[0];
      *(float *)(v15 + 8) = v38.b;
    }
    v16 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 2));
    if ( v16 )
    {
      RBX::BrickColor::BrickColor(v30, v16);
      v39 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v39.r);
      v13.m128_i32[1] = LODWORD(v39.g);
      v17 = *((_QWORD *)v12 + 3);
      *(float *)v17 = v39.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v17 + 4) = v13.m128_i32[0];
      *(float *)(v17 + 8) = v39.b;
    }
    v18 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 4));
    if ( v18 )
    {
      RBX::BrickColor::BrickColor(v30, v18);
      v40 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v40.r);
      v13.m128_i32[1] = LODWORD(v40.g);
      v19 = *((_QWORD *)v12 + 5);
      *(float *)v19 = v40.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v19 + 4) = v13.m128_i32[0];
      *(float *)(v19 + 8) = v40.b;
    }
    v20 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 6));
    if ( v20 )
    {
      RBX::BrickColor::BrickColor(v30, v20);
      v41 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v41.r);
      v13.m128_i32[1] = LODWORD(v41.g);
      v21 = *((_QWORD *)v12 + 7);
      *(float *)v21 = v41.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v21 + 4) = v13.m128_i32[0];
      *(float *)(v21 + 8) = v41.b;
    }
    v22 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 8));
    if ( v22 )
    {
      RBX::BrickColor::BrickColor(v30, v22);
      v42 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v42.r);
      v13.m128_i32[1] = LODWORD(v42.g);
      v23 = *((_QWORD *)v12 + 9);
      *(float *)v23 = v42.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v23 + 4) = v13.m128_i32[0];
      *(float *)(v23 + 8) = v42.b;
    }
    v24 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 10));
    if ( v24 )
    {
      RBX::BrickColor::BrickColor(v30, v24);
      v43 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v43.r);
      v13.m128_i32[1] = LODWORD(v43.g);
      v25 = *((_QWORD *)v12 + 11);
      *(float *)v25 = v43.r;
      *(_DWORD *)(v25 + 4) = _mm_shuffle_ps(v13, v13, 77).m128_u32[0];
      *(float *)(v25 + 8) = v43.b;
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
    operator delete(v12);
    LOBYTE(pi) = 1;
  }
  else
  {
    LODWORD(pi) = 0;
  }
  v27 = (volatile signed __int32 *)v37;
  if ( v37 )
  {
    if ( !_InterlockedSub(&v37->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  return (unsigned int)pi;
}


// Address: 0x11f2970 | Name: _ZN3RBX17AvatarFetchParser24parseThumbnailBodyColorsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERN3G3D6Color3EST_ST_ST_ST_ST_
__int64 __fastcall RBX::AvatarFetchParser::parseThumbnailBodyColors(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        RBX::Color3 *headColor,
        RBX::Color3 *leftArmColor,
        RBX::Color3 *rightArmColor,
        RBX::Color3 *torsoColor,
        RBX::Color3 *leftLegColor,
        RBX::Color3 *rightLegColor)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v11; // rbp
  void *v12; // rbx
  __m128 v13; // xmm0
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v27; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+8h] [rbp-E0h] BYREF
  RBX::BrickColor v30[4]; // [rsp+18h] [rbp-D0h] BYREF
  __int128 v31; // [rsp+28h] [rbp-C0h]
  __int128 v32; // [rsp+38h] [rbp-B0h]
  __int128 v33; // [rsp+48h] [rbp-A0h]
  __int128 v34; // [rsp+58h] [rbp-90h]
  __int128 v35; // [rsp+68h] [rbp-80h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v36; // [rsp+78h] [rbp-70h]
  boost::detail::sp_counted_base *v37; // [rsp+80h] [rbp-68h]
  G3D::Color3 v38; // 0:kr00_12.12
  G3D::Color3 v39; // 0:kr14_12.12
  G3D::Color3 v40; // 0:kr20_12.12
  G3D::Color3 v41; // 0:kr34_12.12
  G3D::Color3 v42; // 0:kr40_12.12
  G3D::Color3 v43; // 0:kr54_12.12

  RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    characterAppearanceTable,
    "bodyColors");
  v11 = v36;
  if ( v36 )
  {
    *(_QWORD *)&v30[0].number = "HeadColor";
    *(_QWORD *)&v30[2].number = headColor;
    *(_QWORD *)&v31 = "LeftArmColor";
    *((_QWORD *)&v31 + 1) = leftArmColor;
    *(_QWORD *)&v32 = "RightArmColor";
    *((_QWORD *)&v32 + 1) = rightArmColor;
    *(_QWORD *)&v33 = "TorsoColor";
    *((_QWORD *)&v33 + 1) = torsoColor;
    *(_QWORD *)&v34 = "LeftLegColor";
    *((_QWORD *)&v34 + 1) = leftLegColor;
    *(_QWORD *)&v35 = "RightLegColor";
    *((_QWORD *)&v35 + 1) = rightLegColor;
    v12 = operator new(0x60u);
    *(_OWORD *)v12 = *(_OWORD *)&v30[0].number;
    *((_OWORD *)v12 + 1) = v31;
    *((_OWORD *)v12 + 2) = v32;
    *((_OWORD *)v12 + 3) = v33;
    *((_OWORD *)v12 + 4) = v34;
    v13.m128_u64[1] = *((_QWORD *)&v35 + 1);
    *((_OWORD *)v12 + 5) = v35;
    table.px = v11;
    table.pn.pi_ = v37;
    if ( v37 )
      _InterlockedAdd(&v37->use_count_, 1u);
    v14 = RBX::VariantUtil::getValue<int>(&table, *(const char **)v12);
    if ( v14 )
    {
      RBX::BrickColor::BrickColor(v30, v14);
      v38 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v38.r);
      v13.m128_i32[1] = LODWORD(v38.g);
      v15 = *((_QWORD *)v12 + 1);
      *(float *)v15 = v38.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v15 + 4) = v13.m128_i32[0];
      *(float *)(v15 + 8) = v38.b;
    }
    v16 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 2));
    if ( v16 )
    {
      RBX::BrickColor::BrickColor(v30, v16);
      v39 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v39.r);
      v13.m128_i32[1] = LODWORD(v39.g);
      v17 = *((_QWORD *)v12 + 3);
      *(float *)v17 = v39.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v17 + 4) = v13.m128_i32[0];
      *(float *)(v17 + 8) = v39.b;
    }
    v18 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 4));
    if ( v18 )
    {
      RBX::BrickColor::BrickColor(v30, v18);
      v40 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v40.r);
      v13.m128_i32[1] = LODWORD(v40.g);
      v19 = *((_QWORD *)v12 + 5);
      *(float *)v19 = v40.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v19 + 4) = v13.m128_i32[0];
      *(float *)(v19 + 8) = v40.b;
    }
    v20 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 6));
    if ( v20 )
    {
      RBX::BrickColor::BrickColor(v30, v20);
      v41 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v41.r);
      v13.m128_i32[1] = LODWORD(v41.g);
      v21 = *((_QWORD *)v12 + 7);
      *(float *)v21 = v41.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v21 + 4) = v13.m128_i32[0];
      *(float *)(v21 + 8) = v41.b;
    }
    v22 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 8));
    if ( v22 )
    {
      RBX::BrickColor::BrickColor(v30, v22);
      v42 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v42.r);
      v13.m128_i32[1] = LODWORD(v42.g);
      v23 = *((_QWORD *)v12 + 9);
      *(float *)v23 = v42.r;
      v13 = _mm_shuffle_ps(v13, v13, 77);
      *(_DWORD *)(v23 + 4) = v13.m128_i32[0];
      *(float *)(v23 + 8) = v42.b;
    }
    v24 = RBX::VariantUtil::getValue<int>(&table, *((const char **)v12 + 10));
    if ( v24 )
    {
      RBX::BrickColor::BrickColor(v30, v24);
      v43 = RBX::BrickColor::color3(v30);
      v13.m128_i32[0] = LODWORD(v43.r);
      v13.m128_i32[1] = LODWORD(v43.g);
      v25 = *((_QWORD *)v12 + 11);
      *(float *)v25 = v43.r;
      *(_DWORD *)(v25 + 4) = _mm_shuffle_ps(v13, v13, 77).m128_u32[0];
      *(float *)(v25 + 8) = v43.b;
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
    operator delete(v12);
    LOBYTE(pi) = 1;
  }
  else
  {
    LODWORD(pi) = 0;
  }
  v27 = (volatile signed __int32 *)v37;
  if ( v37 )
  {
    if ( !_InterlockedSub(&v37->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  return (unsigned int)pi;
}


// Address: 0x11f2d10 | Name: _ZN3RBX17AvatarFetchParser15parseAnimationsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERlSR_SR_SR_SR_SR_SR_
void __fastcall RBX::AvatarFetchParser::parseAnimations(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        int64_t *assetIdWalk,
        int64_t *assetIdRun,
        int64_t *assetIdFall,
        int64_t *assetIdJump,
        int64_t *assetIdSwim,
        int64_t *assetIdClimb,
        int64_t *assetIdIdle)
{
  char *v13; // rsi
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v14; // rax
  int64_t Int64Value; // rax
  int64_t v16; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool valueExists; // [rsp+Fh] [rbp-A9h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+10h] [rbp-A8h] BYREF
  const char *v20; // [rsp+20h] [rbp-98h]
  int64_t *v21; // [rsp+28h] [rbp-90h]
  const char *v22; // [rsp+30h] [rbp-88h]
  int64_t *v23; // [rsp+38h] [rbp-80h]
  const char *v24; // [rsp+40h] [rbp-78h]
  int64_t *v25; // [rsp+48h] [rbp-70h]
  const char *v26; // [rsp+50h] [rbp-68h]
  int64_t *v27; // [rsp+58h] [rbp-60h]
  const char *v28; // [rsp+60h] [rbp-58h]
  int64_t *v29; // [rsp+68h] [rbp-50h]
  char *key; // [rsp+70h] [rbp-48h]
  int64_t *v31; // [rsp+78h] [rbp-40h]
  char *v32; // [rsp+80h] [rbp-38h]
  int64_t *v33; // [rsp+88h] [rbp-30h]

  v13 = (char *)characterAppearanceTable;
  v14 = RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
          characterAppearanceTable,
          "animationAssetIds");
  if ( table.px )
  {
    v20 = "walk";
    v21 = assetIdWalk;
    v22 = "run";
    v23 = assetIdRun;
    v24 = "fall";
    v25 = assetIdFall;
    v26 = "jump";
    v27 = assetIdJump;
    v28 = "swim";
    v29 = assetIdSwim;
    key = "climb";
    v31 = assetIdClimb;
    v32 = "idle";
    v33 = assetIdIdle;
    valueExists = 0;
    *assetIdWalk = RBX::VariantUtil::getInt64Value(&table, "walk", &valueExists);
    valueExists = 0;
    *assetIdRun = RBX::VariantUtil::getInt64Value(&table, "run", &valueExists);
    valueExists = 0;
    *assetIdFall = RBX::VariantUtil::getInt64Value(&table, "fall", &valueExists);
    valueExists = 0;
    *assetIdJump = RBX::VariantUtil::getInt64Value(&table, "jump", &valueExists);
    valueExists = 0;
    Int64Value = RBX::VariantUtil::getInt64Value(&table, "swim", &valueExists);
    *v29 = Int64Value;
    valueExists = 0;
    v16 = RBX::VariantUtil::getInt64Value(&table, key, &valueExists);
    *v31 = v16;
    valueExists = 0;
    v13 = v32;
    v14.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)RBX::VariantUtil::getInt64Value(&table, v32, &valueExists);
    *v33 = (int64_t)v14.px;
  }
  pi = table.pn.pi_;
  if ( table.pn.pi_ && !_InterlockedSub(&table.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, char *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      v13,
      v14.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x11f2f40 | Name: _ZN3RBX17AvatarFetchParser11parseEmotesERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERNS4_ISB_NS5_3setIlNS5_4lessIlEENS9_IlEEEESF_SH_NS9_INSI_ISJ_SV_EEEEEERNS4_IiSB_NSE_IiEENSG_IiEENS9_INSI_IKiSB_EEEEEERi
void __fastcall RBX::AvatarFetchParser::parseEmotes(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > *emotesMap,
        boost::unordered::unordered_map<int,std::string,boost::hash<int>,std::equal_to<int>,std::allocator<std::pair<const int,std::string > > > *equippedEmotes,
        int *numberEmotesLoaded)
{
  const char *p_first; // rsi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r14
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rbx
  __int64 v13; // rcx
  boost::detail::sp_counted_base *v14; // rax
  int64_t Int64Value; // rbx
  int v16; // r13d
  boost::detail::sp_counted_base *pi; // rbx
  unsigned __int8 *v18; // r14
  unsigned __int64 v19; // rcx
  char *v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::set<long> > > >::node_pointer node; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v28; // r13
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v29; // r12
  __int64 v30; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v31; // rcx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v32; // rcx
  std::__tree<long> *v33; // rax
  std::__tree_node_base<void *> *v34; // rax
  __int64 v35; // rcx
  char *v36; // rax
  int v37; // edx
  void *v38; // rcx
  size_t v39; // r8
  const void *v40; // r9
  void **v41; // rbx
  void **v42; // rax
  void **v43; // rbp
  void **v44; // rdi
  volatile signed __int32 *v45; // rbx
  bool valueExists; // [rsp+Fh] [rbp-D9h] BYREF
  void *v47[2]; // [rsp+10h] [rbp-D8h] BYREF
  void *v48; // [rsp+20h] [rbp-C8h]
  int *v49; // [rsp+30h] [rbp-B8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+38h] [rbp-B0h]
  char v51[8]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+48h] [rbp-A0h]
  void *ptr; // [rsp+50h] [rbp-98h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+58h] [rbp-90h] BYREF
  __int64 __first; // [rsp+68h] [rbp-80h] BYREF
  __int128 __last; // [rsp+70h] [rbp-78h] BYREF
  void *v57; // [rsp+80h] [rbp-68h]
  int v58; // [rsp+88h] [rbp-60h]
  __int64 v59; // [rsp+90h] [rbp-58h]
  unsigned __int8 *v60; // [rsp+98h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,std::string > >,int,std::string,boost::hash<int>,std::equal_to<int> > > *v61; // [rsp+A0h] [rbp-48h]
  __int64 *v62; // [rsp+A8h] [rbp-40h]
  volatile signed __int32 *v63; // [rsp+B0h] [rbp-38h]

  p_table = &emotesMap->table_;
  p_first = (const char *)characterAppearanceTable;
  v7 = RBX::VariantUtil::getValue<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
         characterAppearanceTable,
         "emotes");
  if ( !v62 )
    goto LABEL_79;
  v61 = &equippedEmotes->table_;
  *(_OWORD *)v47 = 0;
  v48 = 0;
  v8 = *v62;
  v9 = v62[1];
  if ( *v62 == v9 )
    goto LABEL_68;
  v49 = numberEmotesLoaded;
  do
  {
    v10 = *(const RBX::Reflection::Type **)v8;
    if ( v10 == RBX::Reflection::Type::getSingleton<void>() )
      goto LABEL_6;
    v11 = *(const RBX::Reflection::Type **)v8;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v11 )
      goto LABEL_6;
    v12 = *(const RBX::Reflection::Type **)v8;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v12 )
      RBX::throw_runtime_error("Variant cast failed");
    v13 = v8 + 16;
    if ( !*(_QWORD *)(v8 + 8) )
      v13 = 0;
    table.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v13;
    v14 = *(boost::detail::sp_counted_base **)(v13 + 8);
    table.pn.pi_ = v14;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    valueExists = 0;
    Int64Value = RBX::VariantUtil::getInt64Value(&table, "assetId", &valueExists);
    RBX::VariantUtil::getValue<std::string>(v51, &table, "assetName");
    p_first = "position";
    v16 = RBX::VariantUtil::getValue<int>(&table, "position");
    if ( !valueExists )
      goto LABEL_20;
    if ( (v51[0] & 1) == 0 )
    {
      if ( !((unsigned __int64)(unsigned __int8)v51[0] >> 1) )
        goto LABEL_20;
LABEL_16:
      __first = Int64Value;
      p_first = v51;
      std::string::basic_string(&__last, v51);
      v58 = v16;
      v7.px = v47[1];
      if ( v47[1] >= v48 )
      {
        p_first = (const char *)&__first;
        std::vector<RBX::EmoteInfo>::__push_back_slow_path<RBX::EmoteInfo>(
          (std::vector<RBX::EmoteInfo> *)v47,
          (RBX::EmoteInfo *)&__first);
        if ( (__last & 1) != 0 )
          operator delete(v57);
        if ( (v51[0] & 1) == 0 )
        {
LABEL_30:
          pi = table.pn.pi_;
          if ( table.pn.pi_ )
          {
            if ( !_InterlockedSub(&table.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                goto LABEL_25;
            }
          }
          goto LABEL_6;
        }
      }
      else
      {
        *(_QWORD *)v47[1] = __first;
        *((_QWORD *)v7.px + 3) = v57;
        *(_OWORD *)((char *)v7.px + 8) = __last;
        __last = 0;
        v57 = 0;
        *((_DWORD *)v7.px + 8) = v58;
        v47[1] = (char *)v47[1] + 40;
        if ( (v51[0] & 1) == 0 )
          goto LABEL_30;
      }
      operator delete(ptr);
      goto LABEL_30;
    }
    if ( v52 )
      goto LABEL_16;
LABEL_20:
    if ( (v51[0] & 1) != 0 )
      operator delete(ptr);
    pi = table.pn.pi_;
    if ( table.pn.pi_ )
    {
      if ( !_InterlockedSub(&table.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_25:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
LABEL_6:
    v8 += 112;
  }
  while ( v9 != v8 );
  v18 = (unsigned __int8 *)v47[0];
  v60 = (unsigned __int8 *)v47[1];
  if ( v47[0] == v47[1] )
    goto LABEL_67;
  v59 = 2147483649LL;
  while ( 2 )
  {
    v19 = v18[8];
    if ( (v19 & 1) != 0 )
    {
      v20 = (char *)*((_QWORD *)v18 + 3);
      v21 = *((_QWORD *)v18 + 2);
    }
    else
    {
      v20 = (char *)(v18 + 9);
      v21 = v19 >> 1;
    }
    if ( !v21 )
    {
      v23 = 0;
      goto LABEL_48;
    }
    v22 = v21 & 1;
    if ( v21 == 1 )
    {
      v23 = 0;
      if ( !v22 )
        goto LABEL_48;
LABEL_47:
      v23 ^= (v23 << 6) + 2654435769u + (v23 >> 2) + *v20;
      goto LABEL_48;
    }
    v24 = v22 - v21;
    v23 = 0;
    do
    {
      v25 = v23 ^ (*v20 + (v23 >> 2) + (v23 << 6) + 2654435769u);
      v23 = v25 ^ (v20[1] + (v25 >> 2) + (v25 << 6) + 2654435769u);
      v20 += 2;
      v24 += 2LL;
    }
    while ( v24 );
    if ( v22 )
      goto LABEL_47;
LABEL_48:
    v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  p_table,
                  v59
                * ((21
                  * ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24)))
                   ^ ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24)))
                    ^ ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24))) >> 14))) >> 28)),
                  (const std::string *)(v18 + 8),
                  (const std::equal_to<std::string > *)&p_table->funcs_[(unsigned __int8)p_table->current_]).node_;
    node = v26.node_;
    if ( !v26.node_ )
    {
      __first = *(_QWORD *)v18;
      v33 = (std::__tree<long> *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                   p_table,
                                   v18 + 8);
      std::__tree<long>::__assign_unique<long const*>(v33 + 1, &__first, (const __int64 *)&__last);
      goto LABEL_66;
    }
    v28 = &v26.node_->value_base_.data_.data_.align_ + 4;
    v29 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 4);
    if ( !v29 )
    {
      v29 = &v26.node_->value_base_.data_.data_.align_ + 4;
      if ( !*(_QWORD *)v28 )
        goto LABEL_63;
      goto LABEL_66;
    }
    v30 = *(_QWORD *)v18;
    while ( 2 )
    {
      v31 = v29[4];
      if ( v30 >= *(_QWORD *)&v31 )
      {
        if ( *(_QWORD *)&v31 >= v30
          || (v28 = v29 + 1,
              (v32 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)v29[1]) == 0) )
        {
          if ( *v28 )
            goto LABEL_66;
          goto LABEL_63;
        }
        goto LABEL_51;
      }
      v32 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)*v29;
      v28 = v29;
      if ( *v29 )
      {
LABEL_51:
        v29 = v32;
        continue;
      }
      break;
    }
    v28 = v29;
    if ( *v29 )
      goto LABEL_66;
LABEL_63:
    v34 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v34[1].__left_ = *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v18;
    *(_OWORD *)&v34->__left_ = 0;
    v34->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v29;
    *v28 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type)v34;
    v35 = **((_QWORD **)&node->value_base_.data_.data_.align_ + 3);
    if ( v35 )
    {
      *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) = v35;
      v34 = (std::__tree_node_base<void *> *)*v28;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)&node->value_base_.data_.data_.align_ + 4),
      v34);
    ++*((_QWORD *)&node->value_base_.data_.data_.align_ + 5);
LABEL_66:
    v36 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,std::string>>,int,std::string,boost::hash<int>,std::equal_to<int>>>::operator[](
                    v61,
                    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,std::string > >,int,std::string,boost::hash<int>,std::equal_to<int> > >::key_type *)v18
                  + 8);
    p_first = (const char *)(v18 + 8);
    std::string::operator=((soap *)(v36 + 8), (_DWORD)v18 + 8, v37, v38, v39, v40);
    v18 += 40;
    if ( v18 != v60 )
      continue;
    break;
  }
LABEL_67:
  numberEmotesLoaded = v49;
LABEL_68:
  if ( stru_2A11090.value )
  {
    v41 = (void **)v47[0];
    *numberEmotesLoaded = -858993459 * ((unsigned __int64)((char *)v47[1] - (char *)v47[0]) >> 3);
    if ( !v41 )
      goto LABEL_79;
LABEL_72:
    v42 = (void **)v47[1];
    if ( v47[1] == v41 )
    {
      v44 = v41;
    }
    else
    {
      do
      {
        v43 = v42 - 5;
        if ( (*(_BYTE *)(v42 - 4) & 1) != 0 )
          operator delete(*(v42 - 2));
        v42 = v43;
      }
      while ( v41 != v43 );
      v44 = (void **)v47[0];
    }
    v47[1] = v41;
    operator delete(v44);
  }
  else
  {
    v41 = (void **)v47[0];
    if ( v47[0] )
      goto LABEL_72;
  }
LABEL_79:
  v45 = v63;
  if ( v63 && !_InterlockedSub(v63 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v45 + 16LL))(
      v45,
      p_first,
      v7.pn.pi_);
    if ( !_InterlockedSub(v45 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
  }
}


// Address: 0x11f3670 | Name: _ZN3RBX17AvatarFetchParser18parseEachAnimationERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERKNS5_8functionIFvlEEE
void __fastcall RBX::AvatarFetchParser::parseEachAnimation(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        const std::function<void (long)>_0 *func)
{
  const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v3; // rsi
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v4; // rax
  __int64 *i; // rbx
  std::function<void (long)>::__base *f; // rdi
  _QWORD *exception; // rax
  _QWORD *v8; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v9; // [rsp+10h] [rbp-28h]
  _QWORD v10[4]; // [rsp+18h] [rbp-20h] BYREF

  v3 = characterAppearanceTable;
  v4 = RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
         characterAppearanceTable,
         "animationAssetIds");
  if ( v8 )
  {
    if ( v8[2] )
    {
      for ( i = *(__int64 **)(v8[5] + 8LL * v8[1]); i; i = (__int64 *)*i )
      {
        if ( *(_BYTE *)(i[5] + 53) )
        {
          v10[0] = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(i + 5));
          f = func->__f_;
          if ( !f )
          {
            exception = __cxa_allocate_exception(8u);
            *exception = off_28852C8;
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::bad_function_call,
              (void (*)(void *))&std::exception::~exception);
          }
          v3 = (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)v10;
          (*((void (__fastcall **)(std::function<void (long)>::__base *, _QWORD *))f->_vptr$__base + 6))(f, v10);
        }
      }
    }
  }
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
      v9,
      v3,
      v4.pn.pi_);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v9 + 24LL))();
  }
}


// Address: 0x11f37a0 | Name: _ZN3RBX17AvatarFetchParser18parseEachAccessoryERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERKNS5_8functionIFvlNS_12AssetService9AssetTypeEEEE
void __fastcall RBX::AvatarFetchParser::parseEachAccessory(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        const std::function<void (long,RBX::AssetService::AssetType)> *func)
{
  const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v2; // rsi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v3; // rax
  __int64 v4; // rbp
  unsigned __int64 v5; // r13
  __int64 v6; // r12
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  const RBX::Reflection::Type *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbp
  boost::detail::sp_counted_base *v12; // rax
  int64_t Int64Value; // r14
  std::function<void (long,RBX::AssetService::AssetType)>::__base *f; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v16; // rbx
  _QWORD *exception; // rax
  bool v18; // [rsp+2h] [rbp-66h] BYREF
  bool valueExists; // [rsp+3h] [rbp-65h] BYREF
  int px; // [rsp+4h] [rbp-64h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+8h] [rbp-60h] BYREF
  __int64 *v22; // [rsp+18h] [rbp-50h]
  volatile signed __int32 *v23; // [rsp+20h] [rbp-48h]
  const std::function<void (long,RBX::AssetService::AssetType)> *v24; // [rsp+28h] [rbp-40h]
  _QWORD v25[7]; // [rsp+30h] [rbp-38h] BYREF

  v24 = func;
  v2 = characterAppearanceTable;
  v3 = RBX::VariantUtil::getValue<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
         characterAppearanceTable,
         "assetAndAssetTypeIds");
  if ( v22 )
  {
    v4 = *v22;
    if ( v22[1] != *v22 )
    {
      v5 = 0;
      v6 = 16;
      do
      {
        v7 = *(const RBX::Reflection::Type **)(v4 + v6 - 16);
        if ( v7 != RBX::Reflection::Type::getSingleton<void>() )
        {
          v8 = *(const RBX::Reflection::Type **)(v4 + v6 - 16);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v8 )
          {
            v9 = *(const RBX::Reflection::Type **)(v4 + v6 - 16);
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v9 )
              RBX::throw_runtime_error("Variant cast failed");
            v10 = *(_QWORD *)(v4 + v6 - 8);
            v11 = v6 + v4;
            if ( !v10 )
              v11 = 0;
            table.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v11;
            v12 = *(boost::detail::sp_counted_base **)(v11 + 8);
            table.pn.pi_ = v12;
            if ( v12 )
              _InterlockedAdd(&v12->use_count_, 1u);
            valueExists = 0;
            v18 = 0;
            Int64Value = RBX::VariantUtil::getInt64Value(&table, "assetId", &valueExists);
            v2 = (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)"assetTypeId";
            LODWORD(v3.px) = RBX::VariantUtil::getInt64Value(&table, "assetTypeId", &v18);
            if ( valueExists && v18 )
            {
              v25[0] = Int64Value;
              px = (int)v3.px;
              f = v24->__f_;
              if ( !f )
              {
                exception = __cxa_allocate_exception(8u);
                *exception = off_28852C8;
                __cxa_throw(
                  exception,
                  (struct type_info *)&`typeinfo for'std::bad_function_call,
                  (void (*)(void *))&std::exception::~exception);
              }
              v2 = (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)v25;
              (*((void (__fastcall **)(std::function<void (long,RBX::AssetService::AssetType)>::__base *, _QWORD *, int *))f->_vptr$__base
               + 6))(
                f,
                v25,
                &px);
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
        ++v5;
        v4 = *v22;
        v6 += 112;
      }
      while ( v5 < 0x6DB6DB6DB6DB6DB7LL * ((v22[1] - *v22) >> 4) );
    }
  }
  v16 = v23;
  if ( v23 && !_InterlockedSub(v23 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
      v16,
      v2,
      v3.pn.pi_);
    if ( !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  }
}


// Address: 0x11f3a50 | Name: _ZN3RBX17AvatarFetchParser24parseAccessoryVersionIdsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERKNS5_8functionIFvlEEE
void __fastcall RBX::AvatarFetchParser::parseAccessoryVersionIds(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        const std::function<void (long)>_0 *func)
{
  const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v3; // rsi
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rbx
  const rbx::implementation::type_holder *v7; // rax
  std::function<void (long)>::__base *f; // rdi
  __int64 v9; // rax
  _QWORD *exception; // rax
  _QWORD *v11; // [rsp+8h] [rbp-C0h]
  volatile signed __int32 *v12; // [rsp+10h] [rbp-B8h]
  __int64 v13; // [rsp+18h] [rbp-B0h] BYREF
  RBX::Reflection::Variant v14; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  v3 = characterAppearanceTable;
  v4 = RBX::VariantUtil::getValue<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
         characterAppearanceTable,
         "accessoryVersionIds");
  if ( v11 )
  {
    v5 = v11[1];
    if ( *v11 != v5 )
    {
      v6 = *v11 + 16LL;
      do
      {
        v14._type = *(const RBX::Reflection::Type **)(v6 - 16);
        v14.value.holder = 0;
        v4.px = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)(v6 - 8);
        if ( v4.px )
        {
          (*(void (__fastcall **)(__int64, char *, boost::detail::sp_counted_base *))v4.px)(
            v6,
            v14.value.data,
            v4.pn.pi_);
          v7 = *(const rbx::implementation::type_holder **)(v6 - 8);
        }
        else
        {
          v7 = 0;
        }
        v14.value.holder = v7;
        v13 = RBX::Reflection::Variant::get<long>(&v14);
        f = func->__f_;
        if ( !f )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
        v3 = (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&v13;
        (*((void (__fastcall **)(std::function<void (long)>::__base *, __int64 *))f->_vptr$__base + 6))(f, &v13);
        if ( v14.value.holder )
          v14.value.holder->destruct(v14.value.data);
        v9 = v6 - 16;
        v6 += 112;
      }
      while ( v9 + 112 != v5 );
    }
  }
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
      v12,
      v3,
      v4.pn.pi_);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
  }
}


// Address: 0x11f4d60 | Name: _GLOBAL__sub_I_AvatarFetchParser.cpp
void __cdecl GLOBAL__sub_I_AvatarFetchParser_cpp()
{
  qword_2A11078 = (__int64)boost::system::generic_category();
  qword_2A11080 = (__int64)boost::system::generic_category();
  qword_2A11088 = (__int64)boost::system::system_category();
  stru_2A11090.value = 0;
  stru_2A11090.name = "SetNumberEmotesLoaded";
  dword_2A110A0 = FLog::RegisterFlag("SetNumberEmotesLoaded", &stru_2A11090, FastVarType::FASTVARTYPE_DYNAMIC);
}


