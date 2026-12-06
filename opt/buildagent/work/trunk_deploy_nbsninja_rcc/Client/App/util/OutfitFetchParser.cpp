// Address: 0x11f4dc0 | Name: _ZN3RBX17OutfitFetchParser13parseScaleAllERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERfSR_SR_SR_SR_SR_
void __fastcall RBX::OutfitFetchParser::parseScaleAll(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        float *heightScale,
        float *widthScale,
        float *headScale,
        float *depthScale,
        float *bodyTypePercent,
        float *proportionScale)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > scalesTable; // [rsp+10h] [rbp-38h] BYREF

  RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    (__int64)&scalesTable,
    characterAppearanceTable,
    "scale");
  if ( scalesTable.px )
    RBX::AvatarFetchParser::parseScaleTable(
      &scalesTable,
      heightScale,
      widthScale,
      headScale,
      depthScale,
      bodyTypePercent,
      proportionScale);
  pi = scalesTable.pn.pi_;
  if ( scalesTable.pn.pi_ && !_InterlockedSub(&scalesTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x11f4ea0 | Name: j__ZN3RBX17AvatarFetchParser15parseBodyColorsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERN3G3D6Color3EST_ST_ST_ST_ST_
// attributes: thunk
void __fastcall RBX::AvatarFetchParser::parseBodyColors(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        RBX::Color3 *headColor,
        RBX::Color3 *leftArmColor,
        RBX::Color3 *rightArmColor,
        RBX::Color3 *torsoColor,
        RBX::Color3 *leftLegColor,
        RBX::Color3 *rightLegColor)
{
  _ZN3RBX17AvatarFetchParser15parseBodyColorsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERN3G3D6Color3EST_ST_ST_ST_ST_(
    characterAppearanceTable,
    headColor,
    leftArmColor,
    rightArmColor,
    torsoColor,
    leftLegColor,
    rightLegColor);
}


// Address: 0x11f4eb0 | Name: _ZN3RBX17OutfitFetchParser15parseAnimationsERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERlSR_SR_SR_SR_SR_SR_
void __fastcall RBX::OutfitFetchParser::parseAnimations(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        int64_t *assetIdWalk,
        int64_t *assetIdRun,
        int64_t *assetIdFall,
        int64_t *assetIdJump,
        int64_t *assetIdSwim,
        __int128 assetIdClimb)
{
  std::function<void (long,RBX::AssetService::AssetType)>::__base *v11; // rax
  std::function<void (long,RBX::AssetService::AssetType)> v12; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-38h]

  v13 = __readfsqword(0x28u);
  v11 = (std::function<void (long,RBX::AssetService::AssetType)>::__base *)operator new(0x40u);
  v11->_vptr$__base = (int (**)(void))&off_28A2240;
  v11[1]._vptr$__base = (int (**)(void))assetIdWalk;
  v11[2]._vptr$__base = (int (**)(void))assetIdRun;
  v11[3]._vptr$__base = (int (**)(void))assetIdFall;
  v11[4]._vptr$__base = (int (**)(void))assetIdJump;
  v11[5]._vptr$__base = (int (**)(void))assetIdSwim;
  *(_OWORD *)&v11[6]._vptr$__base = assetIdClimb;
  v12.__f_ = v11;
  RBX::OutfitFetchParser::parseEachAsset(characterAppearanceTable, &v12);
  if ( &v12 == (std::function<void (long,RBX::AssetService::AssetType)> *)v12.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (long,RBX::AssetService::AssetType)>::__base *))v12.__f_->_vptr$__base
     + 4))(v12.__f_);
  }
  else if ( v12.__f_ )
  {
    (*((void (**)(void))v12.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x11f4fa0 | Name: _ZN3RBX17OutfitFetchParser14parseEachAssetERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEERKNS5_8functionIFvlNS_12AssetService9AssetTypeEEEE
void __fastcall RBX::OutfitFetchParser::parseEachAsset(
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        const std::function<void (long,RBX::AssetService::AssetType)> *func)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // r14
  __int64 v4; // r15
  const RBX::Reflection::Type *v5; // r12
  const RBX::Reflection::Type *v6; // rbx
  const RBX::Reflection::Type *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbp
  boost::detail::sp_counted_base *v10; // rax
  int64_t Int64Value; // rbp
  int v12; // eax
  std::function<void (long,RBX::AssetService::AssetType)>::__base *f; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v15; // rbp
  volatile signed __int32 *v16; // rbx
  _QWORD *exception; // rax
  bool v18; // [rsp+2h] [rbp-76h] BYREF
  bool valueExists; // [rsp+3h] [rbp-75h] BYREF
  int v20; // [rsp+4h] [rbp-74h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > table; // [rsp+8h] [rbp-70h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v22; // [rsp+18h] [rbp-60h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v24; // [rsp+30h] [rbp-48h]
  const std::function<void (long,RBX::AssetService::AssetType)> *v25; // [rsp+38h] [rbp-40h]
  int64_t v26[7]; // [rsp+40h] [rbp-38h] BYREF

  v25 = func;
  RBX::VariantUtil::getValue<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
    (__int64)&v23,
    characterAppearanceTable,
    "assets");
  if ( v23 )
  {
    v2 = *v23;
    if ( v23[1] != *v23 )
    {
      v3 = 0;
      v4 = 16;
      do
      {
        v5 = *(const RBX::Reflection::Type **)(v2 + v4 - 16);
        if ( v5 != RBX::Reflection::Type::getSingleton<void>() )
        {
          v6 = *(const RBX::Reflection::Type **)(v2 + v4 - 16);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v6 )
          {
            v7 = *(const RBX::Reflection::Type **)(v2 + v4 - 16);
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v7 )
              RBX::throw_runtime_error("Variant cast failed");
            v8 = *(_QWORD *)(v2 + v4 - 8);
            v9 = v4 + v2;
            if ( !v8 )
              v9 = 0;
            table.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v9;
            v10 = *(boost::detail::sp_counted_base **)(v9 + 8);
            table.pn.pi_ = v10;
            if ( v10 )
              _InterlockedAdd(&v10->use_count_, 1u);
            RBX::VariantUtil::getValue<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
              (__int64)&v22,
              &table,
              (const char *)&stru_3ED900);
            if ( v22.px )
            {
              valueExists = 0;
              v18 = 0;
              Int64Value = RBX::VariantUtil::getInt64Value(&table, "id", &valueExists);
              v12 = RBX::VariantUtil::getInt64Value(&v22, "id", &v18);
              if ( valueExists && v18 )
              {
                v26[0] = Int64Value;
                v20 = v12;
                f = v25->__f_;
                if ( !f )
                {
                  exception = __cxa_allocate_exception(8u);
                  *exception = off_28852C8;
                  __cxa_throw(
                    exception,
                    (struct type_info *)&`typeinfo for'std::bad_function_call,
                    (void (*)(void *))&std::exception::~exception);
                }
                (*((void (__fastcall **)(std::function<void (long,RBX::AssetService::AssetType)>::__base *, int64_t *, int *))f->_vptr$__base
                 + 6))(
                  f,
                  v26,
                  &v20);
              }
            }
            pi = v22.pn.pi_;
            if ( v22.pn.pi_ )
            {
              if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            v15 = table.pn.pi_;
            if ( table.pn.pi_ )
            {
              if ( !_InterlockedSub(&table.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
                if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
              }
            }
          }
        }
        ++v3;
        v2 = *v23;
        v4 += 112;
      }
      while ( v3 < 0x6DB6DB6DB6DB6DB7LL * ((v23[1] - *v23) >> 4) );
    }
  }
  v16 = v24;
  if ( v24 && !_InterlockedSub(v24 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  }
}


// Address: 0x11f5400 | Name: _GLOBAL__sub_I_OutfitFetchParser.cpp
void __cdecl GLOBAL__sub_I_OutfitFetchParser_cpp()
{
  qword_2A110A8 = (__int64)boost::system::generic_category();
  qword_2A110B0 = (__int64)boost::system::generic_category();
  qword_2A110B8 = (__int64)boost::system::system_category();
}


